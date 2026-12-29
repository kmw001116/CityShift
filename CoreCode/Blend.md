# F 위장과 무리 이동

[기술 설계](../TECHNICAL.md) · [홈](../README.md)

정면의 NPC가 갑자기 멈추는 순간에도 플레이어 혼자 계속 걸으면 정체가 드러난다. 같은 역할의 NPC를 고른 뒤 그 NPC가 실제로 이동한 속도와 진행 방향을 읽는다.

`Source/Yeondu/Round.h` · V9.8 L515–527

```cpp
const bool blend=(c.keys&2)&&!(c.keys&9)&&a.dash<=0;
a.mode=blend?(v>0?1:3):0;
if(!blend){a.perch=false;a.sit=false;a.mimic=0;}
if(blend&&v>0&&a.lift<=5){
 int peer=blendPeer(i);
 if(peer>=0){
  const auto& n=u[peer];
  float delta=atan2f(sinf(n.a-b.a),cosf(n.a-b.a));
  b.a+=limit(delta,-dt*1.5f,dt*1.5f);
  v=limit(observed[peer],0,Rate[k]*1.35f);
  float ahead=(n.x-b.x)*cosf(b.a)+(n.y-b.y)*sinf(b.a);
  if(ahead>0&&distance2({b.x,b.y},{n.x,n.y})<sq(k==3?390.f:Pad[k]*2+35.f))v=0;
  a.mode=v>1?5:2;
```

- F를 누르고 이동할 때만 동기화를 시도한다. 사격과 대시 입력은 위장을 해제한다.
- 각도 차이는 ±π 경계를 고려해 계산한다. 프레임당 최대 회전량은 1.5 × dt 라디안이다.
- 속도는 역할별 기준의 1.35배를 넘지 않는다. 앞사람이 너무 가까우면 대기 모드로 전환한다.
- 대상이 없을 때의 동작은 아래 범위 밖의 코드에서 처리한다.

## 봇의 판단



`Source/Yeondu/Round.h` · V9.8 L93–93

```cpp
bool concealed(int i) const {const auto& a=stats[i];return a.mode>0&&a.mode!=4&&a.noise<=0&&a.dash<=0&&a.run<=0&&a.hold<=.45f;}
```

위장 상태라도 소음, 대시, 탈출 진행, 도장 획득 진행도에 따라 은폐 조건이 깨진다. 봇은 최근 소음 단서가 없을 때 430cm보다 먼 은폐 대상을 건너뛰고, 가까운 은폐 대상의 공격 판단 타이머는 보통의 35% 속도로 줄인다. 이미 오발로 추격 중인 NPC의 표적을 지우는 기능은 없다.

코드는 V9.8 원본의 일부다. 주변 자료형과 호출부는 생략했다.
