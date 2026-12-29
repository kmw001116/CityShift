# 벤치 아래를 통과하는 조건

[기술 설계](../TECHNICAL.md) · [홈](../README.md)

벤치 전체를 한 덩어리로 막으면 낮은 탄도까지 차단된다. 이동 판정과 광선 판정이 서로 다른 수준의 세부 형상을 사용하도록 구성했다.

`Source/Yeondu/StreetNav.h` · V9.8 L17–17

```cpp
inline bool fitsBelow(float r){return r<=30;}
```


`Source/Yeondu/StreetNav.h` · V9.8 L53–60

```cpp
if(!bench(o)||(walking&&!fitsBelow(r))){test(o,0,o.h);continue;}
for(int i=0;i<4;i++)test(foot(o,i),0,46);
if(walking)continue;
test({o.x-.5f,o.y,27,100,49},45,49);
for(int i=0;i<4;i++)test({o.x+28,o.y,2.5f,100,100},57.5f+i*11,66.5f+i*11);
for(int sign=-1;sign<=1;sign+=2){
 test({o.x,o.y+sign*78,28.5f,3,45},39,45);
 test({o.x+32,o.y+sign*78,2,3,98},44,98);
```

| 상황 | 검사하는 부분 |
| --- | --- |
| 시민처럼 이동 반경이 30cm보다 큰 경우 | 벤치 전체 |
| 비둘기처럼 반경이 30cm 이하인 경우 | 다리 네 개 |
| 탄도나 카메라 광선 | 다리, 좌판, 등받이, 지지대의 높이 구간 |

좌판 아래를 지나도 다리와 교차하면 막힌다. 반경은 통과 가능성을 판단하는 근사치라서 새 캐릭터를 넣을 때는 실제 키와 폭도 확인해야 한다.

코드는 V9.8 원본의 일부다. 주변 자료형과 호출부는 생략했다.
