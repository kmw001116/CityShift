# 노면 물고임과 마모 | CityShift V9.8 발췌

# Art/District98.py L1-18
"""Generate two ridgelines and macro-scale surface masks. No UE dependencies."""
from pathlib import Path
import numpy as np
from PIL import Image
from scipy.ndimage import gaussian_filter,maximum_filter
base=Path(__file__).resolve().parents[1]/'Content'
rng=np.random.default_rng(980)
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
