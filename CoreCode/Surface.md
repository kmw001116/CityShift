# 젖은 노면의 세 가지 단서

[기술 설계](../TECHNICAL.md) · [홈](../README.md)

같은 강우량에서도 바닥 전체가 균일하게 반사되면 재질 차이를 알아보기 어렵다. 오프라인 생성 단계에서 서로 다른 크기의 노이즈와 원본 포장 이미지의 밝기 차이를 합친다.

`Art/District98.py` · V9.8 L8–18

```python
N=2048
def field(size):
    a=Image.fromarray(rng.normal(size=(size,size)).astype('f')).resize((N,N),Image.Resampling.BICUBIC)
    return np.asarray(a)
albedo=np.asarray(Image.open(base/'Paving.jpg').convert('L').resize((N,N)),dtype='f')/255
relief=np.clip((maximum_filter(albedo,3)-albedo-.014)*4,0,.42)
basin=field(43)+.48*field(115)+.19*field(242)+.08*field(778)
water=np.clip((basin-.81)*2.4,0,1)
wear=np.clip(.92+field(22)*.085+field(230)*.025,.72,1)
mask=np.stack([water,wear,1-gaussian_filter(relief,.6)],axis=2)
Image.fromarray(np.uint8(np.round(255*np.power(mask,1/2.2)))).save(base/'Basin98.png')
```

| 채널 | 용도 |
| --- | --- |
| R | 물이 고일 위치를 정하고 비가 오면 해당 위치의 거칠기를 낮춘다. |
| G | 마모에 따른 밝기 변화를 더한다. |
| B | 포장 틈새의 차폐 정도를 조정한다. |

출력은 2048×2048 PNG 한 장이다. 실제 유체가 흐르는 시뮬레이션과 달리 물이 고이는 위치는 고정된다. 다음 비교에서는 같은 카메라와 시간대를 유지하고 강우 상태만 바꿔 본다.

코드는 V9.8 원본의 일부다. 주변 자료형과 호출부는 생략했다.
