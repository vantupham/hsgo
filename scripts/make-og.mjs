// Tạo ảnh chia sẻ mạng xã hội (public/og.png, 1200×630) và icon iOS (public/apple-touch-icon.png, 180×180).
// Chạy tay khi cần đổi ảnh: node scripts/make-og.mjs — kết quả được commit, không chạy lúc build.
import sharp from 'sharp';

const font = "'Helvetica Neue', Arial, sans-serif";
const og = `<svg xmlns="http://www.w3.org/2000/svg" width="1200" height="630" viewBox="0 0 1200 630">
  <defs>
    <linearGradient id="g" x1="0" y1="0" x2="1" y2="1"><stop offset="0" stop-color="#f7f8fb"/><stop offset="1" stop-color="#e0e7ff"/></linearGradient>
  </defs>
  <rect width="1200" height="630" fill="url(#g)"/>
  <rect x="80" y="80" width="96" height="96" rx="24" fill="#4f46e5"/>
  <text x="128" y="143" font-family="${font}" font-size="40" font-weight="700" fill="#fff" text-anchor="middle">HS</text>
  <text x="200" y="146" font-family="${font}" font-size="52" font-weight="700" fill="#0f172a">HSGO</text>
  <text x="80" y="300" font-family="${font}" font-size="68" font-weight="700" fill="#0f172a">Luyện thi HSG Tin học THPT</text>
  <text x="80" y="390" font-family="${font}" font-size="68" font-weight="700" fill="#4f46e5">từng bước, từng subtask</text>
  <text x="80" y="480" font-family="${font}" font-size="34" fill="#4b5568">Viết C++, chấm ngay trên trình duyệt · 14 chủ đề · thi thử 120 phút</text>
  <g font-family="'Menlo', monospace" font-size="26" fill="#4b5568">
    <rect x="80" y="530" width="330" height="48" rx="12" fill="#fff" stroke="#e2e7ef"/>
    <text x="104" y="563">freopen("BAI.INP")</text>
  </g>
</svg>`;

const icon = `<svg xmlns="http://www.w3.org/2000/svg" width="180" height="180" viewBox="0 0 180 180">
  <rect width="180" height="180" fill="#4f46e5"/>
  <text x="90" y="116" font-family="${font}" font-size="72" font-weight="700" fill="#fff" text-anchor="middle">HS</text>
</svg>`;

await sharp(Buffer.from(og)).png({ compressionLevel: 9, palette: true }).toFile('public/og.png');
await sharp(Buffer.from(icon)).png({ compressionLevel: 9 }).toFile('public/apple-touch-icon.png');
console.log('Đã tạo public/og.png và public/apple-touch-icon.png');
