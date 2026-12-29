// 상태 전송량 제한 | CityShift V9.8 발췌

// Source/Yeondu/StreetWire.h L4-10
constexpr bool wide(int j){
 return j==0||(j>=30&&j<54)||(j>=54&&j<102&&((j-54)%6==3||(j-54)%6==4))||
        (j>=202&&j<210)||(j>=234&&j<250)||(j>=258&&j<274);
}
constexpr int packetSize(){int n=Count*8;for(int j=0;j<Length-Base;j++)n+=wide(j)?2:1;return n;}
constexpr int Bytes=packetSize();
static_assert(Bytes<=1050,"packet budget");
