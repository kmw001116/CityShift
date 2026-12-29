// F 위장과 군중 이동 | CityShift V9.8 발췌

// Source/Yeondu/Round.h L93-93
 bool concealed(int i) const {const auto& a=stats[i];return a.mode>0&&a.mode!=4&&a.noise<=0&&a.dash<=0&&a.run<=0&&a.hold<=.45f;}

// Source/Yeondu/Round.h L515-534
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
     }else if(k!=3){
      if(a.mimic<=0)a.mimic=1.5f+rand01()*1.15f;
      if(a.mimic<.65f){v=0;a.mode=2;}
      a.mimic-=dt;
     }
     if(k==3&&stopLine(b,b.a)){v=0;a.mode=2;}
    }
