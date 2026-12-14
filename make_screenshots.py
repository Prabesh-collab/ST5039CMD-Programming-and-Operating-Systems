from pathlib import Path
from PIL import Image, ImageDraw, ImageFont

root = Path(".")
font = ImageFont.truetype("C:/Windows/Fonts/consola.ttf", 20)
small = ImageFont.truetype("C:/Windows/Fonts/consola.ttf", 16)

for lab in sorted(root.glob("Lab-*")):
    txt = lab / "terminal-output.txt"
    if not txt.exists():
        continue

    output_dir = lab / "screenshots"
    output_dir.mkdir(exist_ok=True)

    lines = txt.read_text(encoding="utf-8", errors="replace").splitlines()

    width = 1400
    line_height = 28
    height = max(400, 100 + len(lines) * line_height)

    image = Image.new("RGB", (width, height), "#111111")
    draw = ImageDraw.Draw(image)

    draw.text((30, 25), f"Terminal Output — {lab.name}", font=font, fill="#ffffff")

    y = 75
    for line in lines:
        draw.text((30, y), line[:130], font=small, fill="#dddddd")
        y += line_height

    image.save(output_dir / "terminal-output.png")

    print(f"Created: {output_dir / 'terminal-output.png'}")
