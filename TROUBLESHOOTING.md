# 플레이 피드백에서 회귀 테스트까지

[프로젝트 소개](README.md)

## 택시로 조준하면 화면을 차체가 가린다

카메라가 차량 가까이 이동하면서 차체가 조준선에 겹쳤다. 플레이 중인 본인의 택시만 숨기는 조건을 따로 뒀다. 버튼을 놓아도 줌이 충분히 풀릴 때까지 숨김을 유지한다.

`Source/Yeondu/Shot94.h` · V9.8 L4–6

```cpp
inline bool hideCab(int index,int slot,int kind,bool live,bool held,float zoom){
 return live && index==slot && kind==3 && (held||zoom>.08f);
}
```

**재검사** · 가까운 벤치 옆에서 조준을 반복한다. 자신의 차체가 조준점을 가리지 않는지, 맞은편 택시는 계속 보이는지, 줌 해제 후 차체가 돌아오는지 확인한다.

## 사람이 벤치를 통과하고 낮은 총알은 막힌다

이동 반경과 광선의 높이를 구분해 [벤치 충돌 계산](CoreCode/Bench.md)을 나눴다. 비둘기가 좌판 아래로 들어가는 동안 추격자는 돌아가야 한다. 좌판 아래 빈 공간과 다리를 번갈아 겨냥하면 탄도 차이를 확인할 수 있다.

## 고양이가 멈출 때 앞으로 기운다

정지 자세의 숙임을 강아지에만 적용하도록 제한했다. 고양이는 걷다가 멈추는 순간과 F를 누른 채 쉴 때를 옆에서 비교한다.

`Source/Yeondu/Scene92.h` · V9.8 L3–5

```cpp
inline float RestDip(int kind,bool resting,float wave){
    return kind==2 && resting ? 6.f+5.f*wave : 0.f;
}
```

## 위장이 작동하는지 알기 어렵다

HUD에서 이동, 대기, 정지 상태를 구분한 뒤 V9.7에서 동기화 대상을 찾으면 GROUP SYNC를 표시했다. 같은 종류의 NPC가 없을 때와 나란히 걷는 상황을 비교하고 사격과 대시로 표시가 해제되는지 확인한다.
