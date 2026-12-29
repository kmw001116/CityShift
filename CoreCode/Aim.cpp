// 택시 조준 시야 | CityShift V9.8 발췌

// Source/Yeondu/Shot94.h L4-6
inline bool hideCab(int index,int slot,int kind,bool live,bool held,float zoom){
 return live && index==slot && kind==3 && (held||zoom>.08f);
}
