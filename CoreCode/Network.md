# 입력과 상태 복제

[기술 설계](../TECHNICAL.md) · [홈](../README.md)

역할 선택과 수시로 갱신되는 입력을 분리했다.

`Source/Yeondu/SquareMode.h` · V9.8 L56–61

```cpp
UFUNCTION(Server,Unreliable)
void Command(float Forward,float Side,float Yaw,float Pitch,int32 Buttons,int32 Serial,int32 Taps,int32 Epoch);
UFUNCTION(Server,Reliable)
void Choose(int32 SelectedRole);
UFUNCTION(Client,Unreliable)
void Snapshot(int32 MySlot,int32 Players,int32 Phase,int32 Epoch,int32 Serial,const TArray<uint8>& Packed);
```

클라이언트는 이동과 시점, 버튼 상태를 서버에 전달한다. 역할 선택에는 Reliable RPC를 쓴다. 입력과 스냅샷은 Unreliable RPC로 전달하며, 순서 번호와 라운드 구분값을 함께 사용한다.


`Source/Yeondu/StreetWire.h` · V9.8 L4–10

```cpp
constexpr bool wide(int j){
 return j==0||(j>=30&&j<54)||(j>=54&&j<102&&((j-54)%6==3||(j-54)%6==4))||
        (j>=202&&j<210)||(j>=234&&j<250)||(j>=258&&j<274);
}
constexpr int packetSize(){int n=Count*8;for(int j=0;j<Length-Base;j++)n+=wide(j)?2:1;return n;}
constexpr int Bytes=packetSize();
static_assert(Bytes<=1050,"packet budget");
```

80개 엔티티에 각각 8바이트를 쓰면 640바이트다. 나머지 상태는 필드별로 1바이트 또는 2바이트를 할당한다. V9.8의 테스트 스냅샷은 1,050바이트로 상한에 도달했다. 이는 게임 상태 데이터의 크기이며 RPC와 네트워크 헤더는 별도다. 다음 필드를 추가할 때는 정밀도와 갱신 빈도를 먼저 검토해야 한다.

코드는 V9.8 원본의 일부다. 주변 자료형과 호출부는 생략했다.
