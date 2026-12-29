// 벤치 아래 이동과 탄도 | CityShift V9.8 발췌

// Source/Yeondu/StreetNav.h L17-17
inline bool fitsBelow(float r){return r<=30;}

// Source/Yeondu/StreetNav.h L42-70
inline float fraction(Point a,Point b,float r,float za=0,float zb=0,bool walking=false){
 float closest=1;
 auto test=[&](Rect shape,float base,float cap){
  float lo=0,hi=closest;
  if(slab(a.x-shape.x,b.x-a.x,shape.dx+r,lo,hi)&&slab(a.y-shape.y,b.y-a.y,shape.dy+r,lo,hi)&&
   (walking||slab(za-(cap+base)*.5f,zb-za,(cap-base)*.5f+r,lo,hi)))closest=lo;
 };
 for(auto& o:Blocks){
  if(walking&&o.h<za)continue;
  if((a.x>o.x+o.dx+r&&b.x>o.x+o.dx+r)||(a.x<o.x-o.dx-r&&b.x<o.x-o.dx-r)||
   (a.y>o.y+o.dy+r&&b.y>o.y+o.dy+r)||(a.y<o.y-o.dy-r&&b.y<o.y-o.dy-r))continue;
  if(!bench(o)||(walking&&!fitsBelow(r))){test(o,0,o.h);continue;}
  for(int i=0;i<4;i++)test(foot(o,i),0,46);
  if(walking)continue;
  test({o.x-.5f,o.y,27,100,49},45,49);
  for(int i=0;i<4;i++)test({o.x+28,o.y,2.5f,100,100},57.5f+i*11,66.5f+i*11);
  for(int sign=-1;sign<=1;sign+=2){
   test({o.x,o.y+sign*78,28.5f,3,45},39,45);
   test({o.x+32,o.y+sign*78,2,3,98},44,98);
  }
 }
 if(!walking){
  test({-2290,-4960,132,197,249},238,249);
  test({2350,4960,132,197,249},238,249);
  test({-5430,2180,467,415,308},298,308);
  test({5420,-2190,467,415,308},298,308);
 }
 return closest;
}
