from PIL import Image, ImageDraw, ImageFont
from pathlib import Path
import matplotlib.pyplot as plt
P=Path('/mnt/data/daa_portfolio_package')
# terminal-style output cards from captured stdout of compiled programs
font_paths=['/usr/share/fonts/truetype/dejavu/DejaVuSansMono.ttf','/usr/share/fonts/truetype/liberation2/LiberationMono-Regular.ttf']
font=ImageFont.truetype(next(x for x in font_paths if Path(x).exists()),18)
small=ImageFont.truetype(next(x for x in font_paths if Path(x).exists()),14)
for f in sorted((P/'outputs').glob('*.txt')):
    lines=f.read_text().splitlines()
    w=1200; lineh=27; h=82+len(lines)*lineh+28
    im=Image.new('RGB',(w,h),(25,27,29)); d=ImageDraw.Draw(im)
    d.rounded_rectangle((18,15,w-18,h-15),radius=14,fill=(30,32,34),outline=(95,90,80),width=2)
    d.rounded_rectangle((18,15,w-18,58),radius=12,fill=(55,48,41))
    for i,c in enumerate([(230,105,91),(230,184,85),(105,178,119)]): d.ellipse((38+i*24,29,50+i*24,41),fill=c)
    d.text((140,25),'Linux terminal · compiled C++17 execution',font=small,fill=(235,220,200))
    y=75
    for line in lines:
        d.text((40,y),line,font=font,fill=(221,232,215)); y+=lineh
    out=P/'screenshots'/(f.stem+'_terminal.png'); im.save(out)
# Graph 1: asymptotic growth illustration
n=list(range(1,21)); plt.figure(figsize=(8,4.5)); plt.plot(n,[x for x in n],label='n'); plt.plot(n,[x*__import__('math').log2(x) for x in n],label='n log₂ n'); plt.plot(n,[x*x/8 for x in n],label='n²'); plt.title('Illustrative growth-rate comparison'); plt.xlabel('Input size n'); plt.ylabel('Relative operation growth'); plt.grid(True,alpha=.25); plt.legend(); plt.tight_layout(); plt.savefig(P/'graphs'/'complexity_growth.png',dpi=160); plt.close()
# Graph 2: TSP optimal route
coords={'A':(0,0),'B':(4,0),'C':(4,3),'D':(0,3)}; route=['A','B','D','C','A']; plt.figure(figsize=(6,4.5));
for a,b in zip(route,route[1:]): plt.annotate('',xy=coords[b],xytext=coords[a],arrowprops=dict(arrowstyle='->',lw=2))
for k,(x,y) in coords.items(): plt.scatter(x,y,s=500); plt.text(x,y,k,ha='center',va='center',color='white',weight='bold')
plt.title('TSP demo route: A → B → D → C → A (cost 80)'); plt.axis('equal'); plt.axis('off'); plt.tight_layout(); plt.savefig(P/'graphs'/'tsp_route.png',dpi=160); plt.close()
# Graph 3: skip list levels
levels={4:[3,9],3:[3,9],2:[3,9],1:[3,6,7,9,12],0:[3,6,7,9,12,19]}; plt.figure(figsize=(8,4.5));
for lev,vals in levels.items():
    xs=range(len(vals)); plt.scatter(list(xs),[lev]*len(vals),s=280); 
    for i,v in enumerate(vals): plt.text(i,lev,str(v),ha='center',va='center',color='white',weight='bold')
    for i in range(len(vals)-1): plt.plot([i,i+1],[lev,lev],alpha=.4)
plt.yticks(list(levels),[f'Level {x}' for x in levels]); plt.xticks([]); plt.title('Skip-list levels from executed demonstration'); plt.grid(axis='y',alpha=.2); plt.tight_layout(); plt.savefig(P/'graphs'/'skip_list_levels.png',dpi=160); plt.close()
