# CityShift Development Log · 개발 일지

[English](#english) · [한국어](#한국어)

## English

[Back to the game overview](README.md#english)

### V10.7 · Pigeon flight and character motion

Pigeons tuck their feet on takeoff, alternate wingbeats with short glides, and bank into turns while keeping their heads steady. Each bird has its own rhythm. Cats tuck their paws during jumps, dogs ease into a resting pose, and citizens raise their phones more smoothly.

### V10.6 · A place to hide in plain sight

Players, bots and street pigeons can share the wires between the plaza traffic lights. Fly up with **Q**, stop over a free spot and hold **F**. Release **F** to descend. Nearby gunfire scatters resting NPC pigeons.

### V10.5 · Six ways to use Q

Pigeons can fly for six seconds and shake off distant NPC pursuers. Citizens can walk with their phones while holding **F**. Dogs track moving opponents, cats can break the scent trail, taxis briefly stop nearby pursuers with a horn blast, and parked scooters can lose a tail.

### V10.4 · Health and armor

The HUD shows your role’s current and maximum health, armor and recent damage. Armor absorbs damage first. A short trail shows how much you lost, and a warning appears at low health.

*Development builds. Windows gameplay and multi-PC LAN testing are still pending.*

### V10.3 · A plaza full of toys

A scalloped collar of feathers, a curled tail and a small bell give the pigeon, dog and cat distinct silhouettes. The taxi keeps its yellow checker pattern on a rounded body. The scooter pairs a mint deck with coral grips. The city keeps its detailed façades and paving.

[See all six roles](Gallery/README.md#english)

Five simulated rounds and an eight-client loopback test passed outside the engine. A Windows Unreal build, in-game frame rates and play across separate PCs remain unverified.

### V10.2 · Recognizable from behind

A bob with a flower clip, a ponytail with a bow and twin buns bring the cast to six looks. In practice, press 2 for a citizen and C to cycle through local previews. Matches assign looks automatically.

### V10.1 · Two dots and a round face

Three citizens traded detailed faces for dot eyes, colored caps and backpacks. The arms trail each step slightly.

### V10.0 · Three faces in the crowd

Swept hair and glasses, freckles and a scarf, a beard and a ribbed beanie give each citizen a distinct profile. Bag straps, collars and sneakers help distinguish them from behind. [Compare the models](Gallery/README.md#english)

### V9.9 · Animals and citizens

The dog gained a new muzzle and tail shape. The cat gained grey stripes. The three citizens received new facial contours and hairstyles.

### V9.8 · A rainy evening

After a shower, shop lights now reflect in patches of water between rough paving stones. Two overlapping mountain ridges frame the far end of the main road. We also tuned the sense of speed during movement separately from image clarity while aiming.

### V9.6–9.7 · Blending in

“Am I blending in right now?” That question came up during playtesting. The HUD now distinguishes between walking, waiting, and staying in place. Players can also match the pace of a nearby group.

### V9.4–9.5 · The sights and sounds of the street

We improved the view when aiming as a taxi so the car body no longer gets in the way. We also built an intersection scene where cars stop and pedestrians cross as the lights change. Pigeons and pedestrians on the same street react differently to a gunshot.

### V9.0–9.3 · Characters and lighting

We softened the angular features of pedestrians and adjusted their arm and leg movements for a more natural walk. Cats no longer tip forward when they stop. At dusk and at night, we adjusted the lighting to help players distinguish characters from the edges of the road.

### Early experiments through V8 · From a flock to a city

The original idea was to spot a player hiding in a flock of pigeons. Moving the game into a city gave us a chance to explore how different roles use the same space. A bench can shelter a small animal while forcing a pedestrian to take the long way around.

---

## 한국어

[게임 소개로 돌아가기](README.md#한국어)

### V10.7 · 비둘기 비행과 캐릭터 모션

비둘기는 이륙하면 발을 접고, 날갯짓 사이에 잠깐씩 활공한다. 선회할 때는 몸을 기울이고 머리는 안정적으로 유지한다. 무리가 동시에 날아도 각자 다른 박자로 날개를 친다. 고양이가 점프할 때 발을 접는 동작, 강아지가 멈추며 고개를 숙이는 동작, 시민이 휴대폰을 드는 동작도 다듬었다.

### V10.6 · 전깃줄에 섞여 숨기

플레이어, 봇, 거리의 NPC 비둘기가 광장 신호등 사이 전깃줄을 함께 쓴다. **Q**로 날아 빈자리 위에서 멈춘 뒤 **F**를 누르고 있으면 앉는다. 손을 떼면 내려온다. 근처에서 총소리가 나면 쉬던 NPC 비둘기가 흩어진다.

### V10.5 · 역할별 Q 활용법

비둘기는 6초간 날아 멀어진 NPC의 추격을 끊는다. 시민은 **F**를 누르고 걸어도 휴대폰 위장을 유지한다. 강아지는 움직이는 상대의 위치를 추적하고, 고양이는 도약으로 냄새 추적을 끊는다. 택시는 경적으로 가까운 추격 NPC를 잠시 멈추고, 킥보드는 주차 위장으로 추격을 피한다.

### V10.4 · 체력과 방어구

내 역할의 현재 체력과 최대 체력, 방어구를 한곳에 표시한다. 피격 시 방어구가 먼저 줄어들고, 막대에 남는 잔상으로 방금 잃은 양을 볼 수 있다. 체력이 낮아지면 경고가 뜬다.

*개발 중인 버전으로 Windows 실플레이와 여러 PC를 연결한 LAN 검증이 남아 있다.*

### V10.3 · 인형들이 모인 광장

비둘기의 둥근 목깃, 강아지의 말린 꼬리, 고양이의 줄무늬와 방울로 각 동물을 구분했다. 택시는 둥근 노란 차체와 체크무늬를, 킥보드는 민트색 발판과 코랄색 손잡이를 썼다. 기존 도시의 건물과 노면 질감은 유지했다.

[여섯 역할의 사진 보기](Gallery/README.md#한국어)

엔진 외부에서 5라운드 시뮬레이션과 한 컴퓨터에서 실행한 8인 통신 테스트를 통과했다. Windows 언리얼 빌드와 실제 프레임, 여러 PC 간 연결은 아직 확인하지 않았다.

### V10.2 · 뒷모습으로 구분하는 시민

꽃핀 단발, 리본 포니테일, 양쪽 묶음 머리를 추가했다. 연습에서는 2번으로 시민을 고르고 C키로 여섯 외형을 미리 볼 수 있다. 실전에서는 자동으로 배정된다.

### V10.1 · 점눈 두 개와 둥근 얼굴

시민 세 명의 얼굴을 단순화하고 모자와 가방에 색을 넣었다. 팔은 걸음보다 조금 늦게 따라오도록 조정했다.

### V10.0 · 시민 세 명의 인상

안경과 옆으로 넘긴 머리, 주근깨와 목도리, 수염과 골지 비니로 세 사람을 구분했다. 뒤에서 봐도 가방끈과 옷깃, 운동화가 눈에 들어오도록 다듬었다. [이전 버전과 비교하기](Gallery/README.md#한국어)

### V9.9 · 동물과 시민

강아지의 얼굴과 꼬리를 다듬고 고양이에 회색 줄무늬를 더했다. 시민은 얼굴 윤곽과 머리 모양을 바꿨다.

### V9.8 · 비 오는 저녁

비가 그친 뒤 상점 불빛이 비치는 곳과 보도블록의 거친 부분이 구분되도록 노면을 다듬었다. 큰길 끝에는 두 겹의 산 능선을 더했다. 이동할 때의 속도감과 조준할 때의 선명함도 따로 조정했다.

### V9.6–9.7 · 무리에 섞이는 감각

“지금 위장이 되고 있는 걸까?”라는 플레이 피드백을 바탕으로 걷기와 기다리기, 제자리에 머무는 상태를 화면에서 구분했다. 가까운 무리와 발맞춰 움직이는 행동을 추가했다.

### V9.4–9.5 · 거리의 움직임과 소리

택시로 조준할 때 차체가 시야를 가리는 문제를 개선했다. 교차로에서 신호에 따라 차량이 멈추고 보행자가 건너는 장면도 만들었다. 같은 거리에서 총소리를 들은 비둘기와 시민이 서로 다르게 반응한다.

### V9.0–9.3 · 캐릭터와 조명

각진 시민의 인상을 부드럽게 바꾸고 걸을 때 팔과 다리가 자연스럽게 이어지도록 다듬었다. 고양이가 멈추는 순간 앞으로 기우는 자세도 수정했다. 노을과 밤에는 길 가장자리와 캐릭터가 구분되도록 밝기를 조정했다.

### 초기 실험부터 V8까지 · 비둘기에서 도시로

첫 아이디어는 비둘기 떼에 숨은 플레이어를 찾는 놀이였다. 무대를 도시로 넓히면서 같은 벤치도 작은 동물에게는 피난처가 되고 시민에게는 돌아가야 할 장애물이 됐다. 역할에 따라 같은 공간을 다르게 이용하는 재미를 실험했다.


[↑ English](#english)
