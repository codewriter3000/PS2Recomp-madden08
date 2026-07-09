#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0039FC20
// Address: 0x39fc20 - 0x3a0900
void sub_0039FC20_0x39fc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039FC20_0x39fc20");
#endif

    switch (ctx->pc) {
        case 0x39fc20u: goto label_39fc20;
        case 0x39fc24u: goto label_39fc24;
        case 0x39fc28u: goto label_39fc28;
        case 0x39fc2cu: goto label_39fc2c;
        case 0x39fc30u: goto label_39fc30;
        case 0x39fc34u: goto label_39fc34;
        case 0x39fc38u: goto label_39fc38;
        case 0x39fc3cu: goto label_39fc3c;
        case 0x39fc40u: goto label_39fc40;
        case 0x39fc44u: goto label_39fc44;
        case 0x39fc48u: goto label_39fc48;
        case 0x39fc4cu: goto label_39fc4c;
        case 0x39fc50u: goto label_39fc50;
        case 0x39fc54u: goto label_39fc54;
        case 0x39fc58u: goto label_39fc58;
        case 0x39fc5cu: goto label_39fc5c;
        case 0x39fc60u: goto label_39fc60;
        case 0x39fc64u: goto label_39fc64;
        case 0x39fc68u: goto label_39fc68;
        case 0x39fc6cu: goto label_39fc6c;
        case 0x39fc70u: goto label_39fc70;
        case 0x39fc74u: goto label_39fc74;
        case 0x39fc78u: goto label_39fc78;
        case 0x39fc7cu: goto label_39fc7c;
        case 0x39fc80u: goto label_39fc80;
        case 0x39fc84u: goto label_39fc84;
        case 0x39fc88u: goto label_39fc88;
        case 0x39fc8cu: goto label_39fc8c;
        case 0x39fc90u: goto label_39fc90;
        case 0x39fc94u: goto label_39fc94;
        case 0x39fc98u: goto label_39fc98;
        case 0x39fc9cu: goto label_39fc9c;
        case 0x39fca0u: goto label_39fca0;
        case 0x39fca4u: goto label_39fca4;
        case 0x39fca8u: goto label_39fca8;
        case 0x39fcacu: goto label_39fcac;
        case 0x39fcb0u: goto label_39fcb0;
        case 0x39fcb4u: goto label_39fcb4;
        case 0x39fcb8u: goto label_39fcb8;
        case 0x39fcbcu: goto label_39fcbc;
        case 0x39fcc0u: goto label_39fcc0;
        case 0x39fcc4u: goto label_39fcc4;
        case 0x39fcc8u: goto label_39fcc8;
        case 0x39fcccu: goto label_39fccc;
        case 0x39fcd0u: goto label_39fcd0;
        case 0x39fcd4u: goto label_39fcd4;
        case 0x39fcd8u: goto label_39fcd8;
        case 0x39fcdcu: goto label_39fcdc;
        case 0x39fce0u: goto label_39fce0;
        case 0x39fce4u: goto label_39fce4;
        case 0x39fce8u: goto label_39fce8;
        case 0x39fcecu: goto label_39fcec;
        case 0x39fcf0u: goto label_39fcf0;
        case 0x39fcf4u: goto label_39fcf4;
        case 0x39fcf8u: goto label_39fcf8;
        case 0x39fcfcu: goto label_39fcfc;
        case 0x39fd00u: goto label_39fd00;
        case 0x39fd04u: goto label_39fd04;
        case 0x39fd08u: goto label_39fd08;
        case 0x39fd0cu: goto label_39fd0c;
        case 0x39fd10u: goto label_39fd10;
        case 0x39fd14u: goto label_39fd14;
        case 0x39fd18u: goto label_39fd18;
        case 0x39fd1cu: goto label_39fd1c;
        case 0x39fd20u: goto label_39fd20;
        case 0x39fd24u: goto label_39fd24;
        case 0x39fd28u: goto label_39fd28;
        case 0x39fd2cu: goto label_39fd2c;
        case 0x39fd30u: goto label_39fd30;
        case 0x39fd34u: goto label_39fd34;
        case 0x39fd38u: goto label_39fd38;
        case 0x39fd3cu: goto label_39fd3c;
        case 0x39fd40u: goto label_39fd40;
        case 0x39fd44u: goto label_39fd44;
        case 0x39fd48u: goto label_39fd48;
        case 0x39fd4cu: goto label_39fd4c;
        case 0x39fd50u: goto label_39fd50;
        case 0x39fd54u: goto label_39fd54;
        case 0x39fd58u: goto label_39fd58;
        case 0x39fd5cu: goto label_39fd5c;
        case 0x39fd60u: goto label_39fd60;
        case 0x39fd64u: goto label_39fd64;
        case 0x39fd68u: goto label_39fd68;
        case 0x39fd6cu: goto label_39fd6c;
        case 0x39fd70u: goto label_39fd70;
        case 0x39fd74u: goto label_39fd74;
        case 0x39fd78u: goto label_39fd78;
        case 0x39fd7cu: goto label_39fd7c;
        case 0x39fd80u: goto label_39fd80;
        case 0x39fd84u: goto label_39fd84;
        case 0x39fd88u: goto label_39fd88;
        case 0x39fd8cu: goto label_39fd8c;
        case 0x39fd90u: goto label_39fd90;
        case 0x39fd94u: goto label_39fd94;
        case 0x39fd98u: goto label_39fd98;
        case 0x39fd9cu: goto label_39fd9c;
        case 0x39fda0u: goto label_39fda0;
        case 0x39fda4u: goto label_39fda4;
        case 0x39fda8u: goto label_39fda8;
        case 0x39fdacu: goto label_39fdac;
        case 0x39fdb0u: goto label_39fdb0;
        case 0x39fdb4u: goto label_39fdb4;
        case 0x39fdb8u: goto label_39fdb8;
        case 0x39fdbcu: goto label_39fdbc;
        case 0x39fdc0u: goto label_39fdc0;
        case 0x39fdc4u: goto label_39fdc4;
        case 0x39fdc8u: goto label_39fdc8;
        case 0x39fdccu: goto label_39fdcc;
        case 0x39fdd0u: goto label_39fdd0;
        case 0x39fdd4u: goto label_39fdd4;
        case 0x39fdd8u: goto label_39fdd8;
        case 0x39fddcu: goto label_39fddc;
        case 0x39fde0u: goto label_39fde0;
        case 0x39fde4u: goto label_39fde4;
        case 0x39fde8u: goto label_39fde8;
        case 0x39fdecu: goto label_39fdec;
        case 0x39fdf0u: goto label_39fdf0;
        case 0x39fdf4u: goto label_39fdf4;
        case 0x39fdf8u: goto label_39fdf8;
        case 0x39fdfcu: goto label_39fdfc;
        case 0x39fe00u: goto label_39fe00;
        case 0x39fe04u: goto label_39fe04;
        case 0x39fe08u: goto label_39fe08;
        case 0x39fe0cu: goto label_39fe0c;
        case 0x39fe10u: goto label_39fe10;
        case 0x39fe14u: goto label_39fe14;
        case 0x39fe18u: goto label_39fe18;
        case 0x39fe1cu: goto label_39fe1c;
        case 0x39fe20u: goto label_39fe20;
        case 0x39fe24u: goto label_39fe24;
        case 0x39fe28u: goto label_39fe28;
        case 0x39fe2cu: goto label_39fe2c;
        case 0x39fe30u: goto label_39fe30;
        case 0x39fe34u: goto label_39fe34;
        case 0x39fe38u: goto label_39fe38;
        case 0x39fe3cu: goto label_39fe3c;
        case 0x39fe40u: goto label_39fe40;
        case 0x39fe44u: goto label_39fe44;
        case 0x39fe48u: goto label_39fe48;
        case 0x39fe4cu: goto label_39fe4c;
        case 0x39fe50u: goto label_39fe50;
        case 0x39fe54u: goto label_39fe54;
        case 0x39fe58u: goto label_39fe58;
        case 0x39fe5cu: goto label_39fe5c;
        case 0x39fe60u: goto label_39fe60;
        case 0x39fe64u: goto label_39fe64;
        case 0x39fe68u: goto label_39fe68;
        case 0x39fe6cu: goto label_39fe6c;
        case 0x39fe70u: goto label_39fe70;
        case 0x39fe74u: goto label_39fe74;
        case 0x39fe78u: goto label_39fe78;
        case 0x39fe7cu: goto label_39fe7c;
        case 0x39fe80u: goto label_39fe80;
        case 0x39fe84u: goto label_39fe84;
        case 0x39fe88u: goto label_39fe88;
        case 0x39fe8cu: goto label_39fe8c;
        case 0x39fe90u: goto label_39fe90;
        case 0x39fe94u: goto label_39fe94;
        case 0x39fe98u: goto label_39fe98;
        case 0x39fe9cu: goto label_39fe9c;
        case 0x39fea0u: goto label_39fea0;
        case 0x39fea4u: goto label_39fea4;
        case 0x39fea8u: goto label_39fea8;
        case 0x39feacu: goto label_39feac;
        case 0x39feb0u: goto label_39feb0;
        case 0x39feb4u: goto label_39feb4;
        case 0x39feb8u: goto label_39feb8;
        case 0x39febcu: goto label_39febc;
        case 0x39fec0u: goto label_39fec0;
        case 0x39fec4u: goto label_39fec4;
        case 0x39fec8u: goto label_39fec8;
        case 0x39feccu: goto label_39fecc;
        case 0x39fed0u: goto label_39fed0;
        case 0x39fed4u: goto label_39fed4;
        case 0x39fed8u: goto label_39fed8;
        case 0x39fedcu: goto label_39fedc;
        case 0x39fee0u: goto label_39fee0;
        case 0x39fee4u: goto label_39fee4;
        case 0x39fee8u: goto label_39fee8;
        case 0x39feecu: goto label_39feec;
        case 0x39fef0u: goto label_39fef0;
        case 0x39fef4u: goto label_39fef4;
        case 0x39fef8u: goto label_39fef8;
        case 0x39fefcu: goto label_39fefc;
        case 0x39ff00u: goto label_39ff00;
        case 0x39ff04u: goto label_39ff04;
        case 0x39ff08u: goto label_39ff08;
        case 0x39ff0cu: goto label_39ff0c;
        case 0x39ff10u: goto label_39ff10;
        case 0x39ff14u: goto label_39ff14;
        case 0x39ff18u: goto label_39ff18;
        case 0x39ff1cu: goto label_39ff1c;
        case 0x39ff20u: goto label_39ff20;
        case 0x39ff24u: goto label_39ff24;
        case 0x39ff28u: goto label_39ff28;
        case 0x39ff2cu: goto label_39ff2c;
        case 0x39ff30u: goto label_39ff30;
        case 0x39ff34u: goto label_39ff34;
        case 0x39ff38u: goto label_39ff38;
        case 0x39ff3cu: goto label_39ff3c;
        case 0x39ff40u: goto label_39ff40;
        case 0x39ff44u: goto label_39ff44;
        case 0x39ff48u: goto label_39ff48;
        case 0x39ff4cu: goto label_39ff4c;
        case 0x39ff50u: goto label_39ff50;
        case 0x39ff54u: goto label_39ff54;
        case 0x39ff58u: goto label_39ff58;
        case 0x39ff5cu: goto label_39ff5c;
        case 0x39ff60u: goto label_39ff60;
        case 0x39ff64u: goto label_39ff64;
        case 0x39ff68u: goto label_39ff68;
        case 0x39ff6cu: goto label_39ff6c;
        case 0x39ff70u: goto label_39ff70;
        case 0x39ff74u: goto label_39ff74;
        case 0x39ff78u: goto label_39ff78;
        case 0x39ff7cu: goto label_39ff7c;
        case 0x39ff80u: goto label_39ff80;
        case 0x39ff84u: goto label_39ff84;
        case 0x39ff88u: goto label_39ff88;
        case 0x39ff8cu: goto label_39ff8c;
        case 0x39ff90u: goto label_39ff90;
        case 0x39ff94u: goto label_39ff94;
        case 0x39ff98u: goto label_39ff98;
        case 0x39ff9cu: goto label_39ff9c;
        case 0x39ffa0u: goto label_39ffa0;
        case 0x39ffa4u: goto label_39ffa4;
        case 0x39ffa8u: goto label_39ffa8;
        case 0x39ffacu: goto label_39ffac;
        case 0x39ffb0u: goto label_39ffb0;
        case 0x39ffb4u: goto label_39ffb4;
        case 0x39ffb8u: goto label_39ffb8;
        case 0x39ffbcu: goto label_39ffbc;
        case 0x39ffc0u: goto label_39ffc0;
        case 0x39ffc4u: goto label_39ffc4;
        case 0x39ffc8u: goto label_39ffc8;
        case 0x39ffccu: goto label_39ffcc;
        case 0x39ffd0u: goto label_39ffd0;
        case 0x39ffd4u: goto label_39ffd4;
        case 0x39ffd8u: goto label_39ffd8;
        case 0x39ffdcu: goto label_39ffdc;
        case 0x39ffe0u: goto label_39ffe0;
        case 0x39ffe4u: goto label_39ffe4;
        case 0x39ffe8u: goto label_39ffe8;
        case 0x39ffecu: goto label_39ffec;
        case 0x39fff0u: goto label_39fff0;
        case 0x39fff4u: goto label_39fff4;
        case 0x39fff8u: goto label_39fff8;
        case 0x39fffcu: goto label_39fffc;
        case 0x3a0000u: goto label_3a0000;
        case 0x3a0004u: goto label_3a0004;
        case 0x3a0008u: goto label_3a0008;
        case 0x3a000cu: goto label_3a000c;
        case 0x3a0010u: goto label_3a0010;
        case 0x3a0014u: goto label_3a0014;
        case 0x3a0018u: goto label_3a0018;
        case 0x3a001cu: goto label_3a001c;
        case 0x3a0020u: goto label_3a0020;
        case 0x3a0024u: goto label_3a0024;
        case 0x3a0028u: goto label_3a0028;
        case 0x3a002cu: goto label_3a002c;
        case 0x3a0030u: goto label_3a0030;
        case 0x3a0034u: goto label_3a0034;
        case 0x3a0038u: goto label_3a0038;
        case 0x3a003cu: goto label_3a003c;
        case 0x3a0040u: goto label_3a0040;
        case 0x3a0044u: goto label_3a0044;
        case 0x3a0048u: goto label_3a0048;
        case 0x3a004cu: goto label_3a004c;
        case 0x3a0050u: goto label_3a0050;
        case 0x3a0054u: goto label_3a0054;
        case 0x3a0058u: goto label_3a0058;
        case 0x3a005cu: goto label_3a005c;
        case 0x3a0060u: goto label_3a0060;
        case 0x3a0064u: goto label_3a0064;
        case 0x3a0068u: goto label_3a0068;
        case 0x3a006cu: goto label_3a006c;
        case 0x3a0070u: goto label_3a0070;
        case 0x3a0074u: goto label_3a0074;
        case 0x3a0078u: goto label_3a0078;
        case 0x3a007cu: goto label_3a007c;
        case 0x3a0080u: goto label_3a0080;
        case 0x3a0084u: goto label_3a0084;
        case 0x3a0088u: goto label_3a0088;
        case 0x3a008cu: goto label_3a008c;
        case 0x3a0090u: goto label_3a0090;
        case 0x3a0094u: goto label_3a0094;
        case 0x3a0098u: goto label_3a0098;
        case 0x3a009cu: goto label_3a009c;
        case 0x3a00a0u: goto label_3a00a0;
        case 0x3a00a4u: goto label_3a00a4;
        case 0x3a00a8u: goto label_3a00a8;
        case 0x3a00acu: goto label_3a00ac;
        case 0x3a00b0u: goto label_3a00b0;
        case 0x3a00b4u: goto label_3a00b4;
        case 0x3a00b8u: goto label_3a00b8;
        case 0x3a00bcu: goto label_3a00bc;
        case 0x3a00c0u: goto label_3a00c0;
        case 0x3a00c4u: goto label_3a00c4;
        case 0x3a00c8u: goto label_3a00c8;
        case 0x3a00ccu: goto label_3a00cc;
        case 0x3a00d0u: goto label_3a00d0;
        case 0x3a00d4u: goto label_3a00d4;
        case 0x3a00d8u: goto label_3a00d8;
        case 0x3a00dcu: goto label_3a00dc;
        case 0x3a00e0u: goto label_3a00e0;
        case 0x3a00e4u: goto label_3a00e4;
        case 0x3a00e8u: goto label_3a00e8;
        case 0x3a00ecu: goto label_3a00ec;
        case 0x3a00f0u: goto label_3a00f0;
        case 0x3a00f4u: goto label_3a00f4;
        case 0x3a00f8u: goto label_3a00f8;
        case 0x3a00fcu: goto label_3a00fc;
        case 0x3a0100u: goto label_3a0100;
        case 0x3a0104u: goto label_3a0104;
        case 0x3a0108u: goto label_3a0108;
        case 0x3a010cu: goto label_3a010c;
        case 0x3a0110u: goto label_3a0110;
        case 0x3a0114u: goto label_3a0114;
        case 0x3a0118u: goto label_3a0118;
        case 0x3a011cu: goto label_3a011c;
        case 0x3a0120u: goto label_3a0120;
        case 0x3a0124u: goto label_3a0124;
        case 0x3a0128u: goto label_3a0128;
        case 0x3a012cu: goto label_3a012c;
        case 0x3a0130u: goto label_3a0130;
        case 0x3a0134u: goto label_3a0134;
        case 0x3a0138u: goto label_3a0138;
        case 0x3a013cu: goto label_3a013c;
        case 0x3a0140u: goto label_3a0140;
        case 0x3a0144u: goto label_3a0144;
        case 0x3a0148u: goto label_3a0148;
        case 0x3a014cu: goto label_3a014c;
        case 0x3a0150u: goto label_3a0150;
        case 0x3a0154u: goto label_3a0154;
        case 0x3a0158u: goto label_3a0158;
        case 0x3a015cu: goto label_3a015c;
        case 0x3a0160u: goto label_3a0160;
        case 0x3a0164u: goto label_3a0164;
        case 0x3a0168u: goto label_3a0168;
        case 0x3a016cu: goto label_3a016c;
        case 0x3a0170u: goto label_3a0170;
        case 0x3a0174u: goto label_3a0174;
        case 0x3a0178u: goto label_3a0178;
        case 0x3a017cu: goto label_3a017c;
        case 0x3a0180u: goto label_3a0180;
        case 0x3a0184u: goto label_3a0184;
        case 0x3a0188u: goto label_3a0188;
        case 0x3a018cu: goto label_3a018c;
        case 0x3a0190u: goto label_3a0190;
        case 0x3a0194u: goto label_3a0194;
        case 0x3a0198u: goto label_3a0198;
        case 0x3a019cu: goto label_3a019c;
        case 0x3a01a0u: goto label_3a01a0;
        case 0x3a01a4u: goto label_3a01a4;
        case 0x3a01a8u: goto label_3a01a8;
        case 0x3a01acu: goto label_3a01ac;
        case 0x3a01b0u: goto label_3a01b0;
        case 0x3a01b4u: goto label_3a01b4;
        case 0x3a01b8u: goto label_3a01b8;
        case 0x3a01bcu: goto label_3a01bc;
        case 0x3a01c0u: goto label_3a01c0;
        case 0x3a01c4u: goto label_3a01c4;
        case 0x3a01c8u: goto label_3a01c8;
        case 0x3a01ccu: goto label_3a01cc;
        case 0x3a01d0u: goto label_3a01d0;
        case 0x3a01d4u: goto label_3a01d4;
        case 0x3a01d8u: goto label_3a01d8;
        case 0x3a01dcu: goto label_3a01dc;
        case 0x3a01e0u: goto label_3a01e0;
        case 0x3a01e4u: goto label_3a01e4;
        case 0x3a01e8u: goto label_3a01e8;
        case 0x3a01ecu: goto label_3a01ec;
        case 0x3a01f0u: goto label_3a01f0;
        case 0x3a01f4u: goto label_3a01f4;
        case 0x3a01f8u: goto label_3a01f8;
        case 0x3a01fcu: goto label_3a01fc;
        case 0x3a0200u: goto label_3a0200;
        case 0x3a0204u: goto label_3a0204;
        case 0x3a0208u: goto label_3a0208;
        case 0x3a020cu: goto label_3a020c;
        case 0x3a0210u: goto label_3a0210;
        case 0x3a0214u: goto label_3a0214;
        case 0x3a0218u: goto label_3a0218;
        case 0x3a021cu: goto label_3a021c;
        case 0x3a0220u: goto label_3a0220;
        case 0x3a0224u: goto label_3a0224;
        case 0x3a0228u: goto label_3a0228;
        case 0x3a022cu: goto label_3a022c;
        case 0x3a0230u: goto label_3a0230;
        case 0x3a0234u: goto label_3a0234;
        case 0x3a0238u: goto label_3a0238;
        case 0x3a023cu: goto label_3a023c;
        case 0x3a0240u: goto label_3a0240;
        case 0x3a0244u: goto label_3a0244;
        case 0x3a0248u: goto label_3a0248;
        case 0x3a024cu: goto label_3a024c;
        case 0x3a0250u: goto label_3a0250;
        case 0x3a0254u: goto label_3a0254;
        case 0x3a0258u: goto label_3a0258;
        case 0x3a025cu: goto label_3a025c;
        case 0x3a0260u: goto label_3a0260;
        case 0x3a0264u: goto label_3a0264;
        case 0x3a0268u: goto label_3a0268;
        case 0x3a026cu: goto label_3a026c;
        case 0x3a0270u: goto label_3a0270;
        case 0x3a0274u: goto label_3a0274;
        case 0x3a0278u: goto label_3a0278;
        case 0x3a027cu: goto label_3a027c;
        case 0x3a0280u: goto label_3a0280;
        case 0x3a0284u: goto label_3a0284;
        case 0x3a0288u: goto label_3a0288;
        case 0x3a028cu: goto label_3a028c;
        case 0x3a0290u: goto label_3a0290;
        case 0x3a0294u: goto label_3a0294;
        case 0x3a0298u: goto label_3a0298;
        case 0x3a029cu: goto label_3a029c;
        case 0x3a02a0u: goto label_3a02a0;
        case 0x3a02a4u: goto label_3a02a4;
        case 0x3a02a8u: goto label_3a02a8;
        case 0x3a02acu: goto label_3a02ac;
        case 0x3a02b0u: goto label_3a02b0;
        case 0x3a02b4u: goto label_3a02b4;
        case 0x3a02b8u: goto label_3a02b8;
        case 0x3a02bcu: goto label_3a02bc;
        case 0x3a02c0u: goto label_3a02c0;
        case 0x3a02c4u: goto label_3a02c4;
        case 0x3a02c8u: goto label_3a02c8;
        case 0x3a02ccu: goto label_3a02cc;
        case 0x3a02d0u: goto label_3a02d0;
        case 0x3a02d4u: goto label_3a02d4;
        case 0x3a02d8u: goto label_3a02d8;
        case 0x3a02dcu: goto label_3a02dc;
        case 0x3a02e0u: goto label_3a02e0;
        case 0x3a02e4u: goto label_3a02e4;
        case 0x3a02e8u: goto label_3a02e8;
        case 0x3a02ecu: goto label_3a02ec;
        case 0x3a02f0u: goto label_3a02f0;
        case 0x3a02f4u: goto label_3a02f4;
        case 0x3a02f8u: goto label_3a02f8;
        case 0x3a02fcu: goto label_3a02fc;
        case 0x3a0300u: goto label_3a0300;
        case 0x3a0304u: goto label_3a0304;
        case 0x3a0308u: goto label_3a0308;
        case 0x3a030cu: goto label_3a030c;
        case 0x3a0310u: goto label_3a0310;
        case 0x3a0314u: goto label_3a0314;
        case 0x3a0318u: goto label_3a0318;
        case 0x3a031cu: goto label_3a031c;
        case 0x3a0320u: goto label_3a0320;
        case 0x3a0324u: goto label_3a0324;
        case 0x3a0328u: goto label_3a0328;
        case 0x3a032cu: goto label_3a032c;
        case 0x3a0330u: goto label_3a0330;
        case 0x3a0334u: goto label_3a0334;
        case 0x3a0338u: goto label_3a0338;
        case 0x3a033cu: goto label_3a033c;
        case 0x3a0340u: goto label_3a0340;
        case 0x3a0344u: goto label_3a0344;
        case 0x3a0348u: goto label_3a0348;
        case 0x3a034cu: goto label_3a034c;
        case 0x3a0350u: goto label_3a0350;
        case 0x3a0354u: goto label_3a0354;
        case 0x3a0358u: goto label_3a0358;
        case 0x3a035cu: goto label_3a035c;
        case 0x3a0360u: goto label_3a0360;
        case 0x3a0364u: goto label_3a0364;
        case 0x3a0368u: goto label_3a0368;
        case 0x3a036cu: goto label_3a036c;
        case 0x3a0370u: goto label_3a0370;
        case 0x3a0374u: goto label_3a0374;
        case 0x3a0378u: goto label_3a0378;
        case 0x3a037cu: goto label_3a037c;
        case 0x3a0380u: goto label_3a0380;
        case 0x3a0384u: goto label_3a0384;
        case 0x3a0388u: goto label_3a0388;
        case 0x3a038cu: goto label_3a038c;
        case 0x3a0390u: goto label_3a0390;
        case 0x3a0394u: goto label_3a0394;
        case 0x3a0398u: goto label_3a0398;
        case 0x3a039cu: goto label_3a039c;
        case 0x3a03a0u: goto label_3a03a0;
        case 0x3a03a4u: goto label_3a03a4;
        case 0x3a03a8u: goto label_3a03a8;
        case 0x3a03acu: goto label_3a03ac;
        case 0x3a03b0u: goto label_3a03b0;
        case 0x3a03b4u: goto label_3a03b4;
        case 0x3a03b8u: goto label_3a03b8;
        case 0x3a03bcu: goto label_3a03bc;
        case 0x3a03c0u: goto label_3a03c0;
        case 0x3a03c4u: goto label_3a03c4;
        case 0x3a03c8u: goto label_3a03c8;
        case 0x3a03ccu: goto label_3a03cc;
        case 0x3a03d0u: goto label_3a03d0;
        case 0x3a03d4u: goto label_3a03d4;
        case 0x3a03d8u: goto label_3a03d8;
        case 0x3a03dcu: goto label_3a03dc;
        case 0x3a03e0u: goto label_3a03e0;
        case 0x3a03e4u: goto label_3a03e4;
        case 0x3a03e8u: goto label_3a03e8;
        case 0x3a03ecu: goto label_3a03ec;
        case 0x3a03f0u: goto label_3a03f0;
        case 0x3a03f4u: goto label_3a03f4;
        case 0x3a03f8u: goto label_3a03f8;
        case 0x3a03fcu: goto label_3a03fc;
        case 0x3a0400u: goto label_3a0400;
        case 0x3a0404u: goto label_3a0404;
        case 0x3a0408u: goto label_3a0408;
        case 0x3a040cu: goto label_3a040c;
        case 0x3a0410u: goto label_3a0410;
        case 0x3a0414u: goto label_3a0414;
        case 0x3a0418u: goto label_3a0418;
        case 0x3a041cu: goto label_3a041c;
        case 0x3a0420u: goto label_3a0420;
        case 0x3a0424u: goto label_3a0424;
        case 0x3a0428u: goto label_3a0428;
        case 0x3a042cu: goto label_3a042c;
        case 0x3a0430u: goto label_3a0430;
        case 0x3a0434u: goto label_3a0434;
        case 0x3a0438u: goto label_3a0438;
        case 0x3a043cu: goto label_3a043c;
        case 0x3a0440u: goto label_3a0440;
        case 0x3a0444u: goto label_3a0444;
        case 0x3a0448u: goto label_3a0448;
        case 0x3a044cu: goto label_3a044c;
        case 0x3a0450u: goto label_3a0450;
        case 0x3a0454u: goto label_3a0454;
        case 0x3a0458u: goto label_3a0458;
        case 0x3a045cu: goto label_3a045c;
        case 0x3a0460u: goto label_3a0460;
        case 0x3a0464u: goto label_3a0464;
        case 0x3a0468u: goto label_3a0468;
        case 0x3a046cu: goto label_3a046c;
        case 0x3a0470u: goto label_3a0470;
        case 0x3a0474u: goto label_3a0474;
        case 0x3a0478u: goto label_3a0478;
        case 0x3a047cu: goto label_3a047c;
        case 0x3a0480u: goto label_3a0480;
        case 0x3a0484u: goto label_3a0484;
        case 0x3a0488u: goto label_3a0488;
        case 0x3a048cu: goto label_3a048c;
        case 0x3a0490u: goto label_3a0490;
        case 0x3a0494u: goto label_3a0494;
        case 0x3a0498u: goto label_3a0498;
        case 0x3a049cu: goto label_3a049c;
        case 0x3a04a0u: goto label_3a04a0;
        case 0x3a04a4u: goto label_3a04a4;
        case 0x3a04a8u: goto label_3a04a8;
        case 0x3a04acu: goto label_3a04ac;
        case 0x3a04b0u: goto label_3a04b0;
        case 0x3a04b4u: goto label_3a04b4;
        case 0x3a04b8u: goto label_3a04b8;
        case 0x3a04bcu: goto label_3a04bc;
        case 0x3a04c0u: goto label_3a04c0;
        case 0x3a04c4u: goto label_3a04c4;
        case 0x3a04c8u: goto label_3a04c8;
        case 0x3a04ccu: goto label_3a04cc;
        case 0x3a04d0u: goto label_3a04d0;
        case 0x3a04d4u: goto label_3a04d4;
        case 0x3a04d8u: goto label_3a04d8;
        case 0x3a04dcu: goto label_3a04dc;
        case 0x3a04e0u: goto label_3a04e0;
        case 0x3a04e4u: goto label_3a04e4;
        case 0x3a04e8u: goto label_3a04e8;
        case 0x3a04ecu: goto label_3a04ec;
        case 0x3a04f0u: goto label_3a04f0;
        case 0x3a04f4u: goto label_3a04f4;
        case 0x3a04f8u: goto label_3a04f8;
        case 0x3a04fcu: goto label_3a04fc;
        case 0x3a0500u: goto label_3a0500;
        case 0x3a0504u: goto label_3a0504;
        case 0x3a0508u: goto label_3a0508;
        case 0x3a050cu: goto label_3a050c;
        case 0x3a0510u: goto label_3a0510;
        case 0x3a0514u: goto label_3a0514;
        case 0x3a0518u: goto label_3a0518;
        case 0x3a051cu: goto label_3a051c;
        case 0x3a0520u: goto label_3a0520;
        case 0x3a0524u: goto label_3a0524;
        case 0x3a0528u: goto label_3a0528;
        case 0x3a052cu: goto label_3a052c;
        case 0x3a0530u: goto label_3a0530;
        case 0x3a0534u: goto label_3a0534;
        case 0x3a0538u: goto label_3a0538;
        case 0x3a053cu: goto label_3a053c;
        case 0x3a0540u: goto label_3a0540;
        case 0x3a0544u: goto label_3a0544;
        case 0x3a0548u: goto label_3a0548;
        case 0x3a054cu: goto label_3a054c;
        case 0x3a0550u: goto label_3a0550;
        case 0x3a0554u: goto label_3a0554;
        case 0x3a0558u: goto label_3a0558;
        case 0x3a055cu: goto label_3a055c;
        case 0x3a0560u: goto label_3a0560;
        case 0x3a0564u: goto label_3a0564;
        case 0x3a0568u: goto label_3a0568;
        case 0x3a056cu: goto label_3a056c;
        case 0x3a0570u: goto label_3a0570;
        case 0x3a0574u: goto label_3a0574;
        case 0x3a0578u: goto label_3a0578;
        case 0x3a057cu: goto label_3a057c;
        case 0x3a0580u: goto label_3a0580;
        case 0x3a0584u: goto label_3a0584;
        case 0x3a0588u: goto label_3a0588;
        case 0x3a058cu: goto label_3a058c;
        case 0x3a0590u: goto label_3a0590;
        case 0x3a0594u: goto label_3a0594;
        case 0x3a0598u: goto label_3a0598;
        case 0x3a059cu: goto label_3a059c;
        case 0x3a05a0u: goto label_3a05a0;
        case 0x3a05a4u: goto label_3a05a4;
        case 0x3a05a8u: goto label_3a05a8;
        case 0x3a05acu: goto label_3a05ac;
        case 0x3a05b0u: goto label_3a05b0;
        case 0x3a05b4u: goto label_3a05b4;
        case 0x3a05b8u: goto label_3a05b8;
        case 0x3a05bcu: goto label_3a05bc;
        case 0x3a05c0u: goto label_3a05c0;
        case 0x3a05c4u: goto label_3a05c4;
        case 0x3a05c8u: goto label_3a05c8;
        case 0x3a05ccu: goto label_3a05cc;
        case 0x3a05d0u: goto label_3a05d0;
        case 0x3a05d4u: goto label_3a05d4;
        case 0x3a05d8u: goto label_3a05d8;
        case 0x3a05dcu: goto label_3a05dc;
        case 0x3a05e0u: goto label_3a05e0;
        case 0x3a05e4u: goto label_3a05e4;
        case 0x3a05e8u: goto label_3a05e8;
        case 0x3a05ecu: goto label_3a05ec;
        case 0x3a05f0u: goto label_3a05f0;
        case 0x3a05f4u: goto label_3a05f4;
        case 0x3a05f8u: goto label_3a05f8;
        case 0x3a05fcu: goto label_3a05fc;
        case 0x3a0600u: goto label_3a0600;
        case 0x3a0604u: goto label_3a0604;
        case 0x3a0608u: goto label_3a0608;
        case 0x3a060cu: goto label_3a060c;
        case 0x3a0610u: goto label_3a0610;
        case 0x3a0614u: goto label_3a0614;
        case 0x3a0618u: goto label_3a0618;
        case 0x3a061cu: goto label_3a061c;
        case 0x3a0620u: goto label_3a0620;
        case 0x3a0624u: goto label_3a0624;
        case 0x3a0628u: goto label_3a0628;
        case 0x3a062cu: goto label_3a062c;
        case 0x3a0630u: goto label_3a0630;
        case 0x3a0634u: goto label_3a0634;
        case 0x3a0638u: goto label_3a0638;
        case 0x3a063cu: goto label_3a063c;
        case 0x3a0640u: goto label_3a0640;
        case 0x3a0644u: goto label_3a0644;
        case 0x3a0648u: goto label_3a0648;
        case 0x3a064cu: goto label_3a064c;
        case 0x3a0650u: goto label_3a0650;
        case 0x3a0654u: goto label_3a0654;
        case 0x3a0658u: goto label_3a0658;
        case 0x3a065cu: goto label_3a065c;
        case 0x3a0660u: goto label_3a0660;
        case 0x3a0664u: goto label_3a0664;
        case 0x3a0668u: goto label_3a0668;
        case 0x3a066cu: goto label_3a066c;
        case 0x3a0670u: goto label_3a0670;
        case 0x3a0674u: goto label_3a0674;
        case 0x3a0678u: goto label_3a0678;
        case 0x3a067cu: goto label_3a067c;
        case 0x3a0680u: goto label_3a0680;
        case 0x3a0684u: goto label_3a0684;
        case 0x3a0688u: goto label_3a0688;
        case 0x3a068cu: goto label_3a068c;
        case 0x3a0690u: goto label_3a0690;
        case 0x3a0694u: goto label_3a0694;
        case 0x3a0698u: goto label_3a0698;
        case 0x3a069cu: goto label_3a069c;
        case 0x3a06a0u: goto label_3a06a0;
        case 0x3a06a4u: goto label_3a06a4;
        case 0x3a06a8u: goto label_3a06a8;
        case 0x3a06acu: goto label_3a06ac;
        case 0x3a06b0u: goto label_3a06b0;
        case 0x3a06b4u: goto label_3a06b4;
        case 0x3a06b8u: goto label_3a06b8;
        case 0x3a06bcu: goto label_3a06bc;
        case 0x3a06c0u: goto label_3a06c0;
        case 0x3a06c4u: goto label_3a06c4;
        case 0x3a06c8u: goto label_3a06c8;
        case 0x3a06ccu: goto label_3a06cc;
        case 0x3a06d0u: goto label_3a06d0;
        case 0x3a06d4u: goto label_3a06d4;
        case 0x3a06d8u: goto label_3a06d8;
        case 0x3a06dcu: goto label_3a06dc;
        case 0x3a06e0u: goto label_3a06e0;
        case 0x3a06e4u: goto label_3a06e4;
        case 0x3a06e8u: goto label_3a06e8;
        case 0x3a06ecu: goto label_3a06ec;
        case 0x3a06f0u: goto label_3a06f0;
        case 0x3a06f4u: goto label_3a06f4;
        case 0x3a06f8u: goto label_3a06f8;
        case 0x3a06fcu: goto label_3a06fc;
        case 0x3a0700u: goto label_3a0700;
        case 0x3a0704u: goto label_3a0704;
        case 0x3a0708u: goto label_3a0708;
        case 0x3a070cu: goto label_3a070c;
        case 0x3a0710u: goto label_3a0710;
        case 0x3a0714u: goto label_3a0714;
        case 0x3a0718u: goto label_3a0718;
        case 0x3a071cu: goto label_3a071c;
        case 0x3a0720u: goto label_3a0720;
        case 0x3a0724u: goto label_3a0724;
        case 0x3a0728u: goto label_3a0728;
        case 0x3a072cu: goto label_3a072c;
        case 0x3a0730u: goto label_3a0730;
        case 0x3a0734u: goto label_3a0734;
        case 0x3a0738u: goto label_3a0738;
        case 0x3a073cu: goto label_3a073c;
        case 0x3a0740u: goto label_3a0740;
        case 0x3a0744u: goto label_3a0744;
        case 0x3a0748u: goto label_3a0748;
        case 0x3a074cu: goto label_3a074c;
        case 0x3a0750u: goto label_3a0750;
        case 0x3a0754u: goto label_3a0754;
        case 0x3a0758u: goto label_3a0758;
        case 0x3a075cu: goto label_3a075c;
        case 0x3a0760u: goto label_3a0760;
        case 0x3a0764u: goto label_3a0764;
        case 0x3a0768u: goto label_3a0768;
        case 0x3a076cu: goto label_3a076c;
        case 0x3a0770u: goto label_3a0770;
        case 0x3a0774u: goto label_3a0774;
        case 0x3a0778u: goto label_3a0778;
        case 0x3a077cu: goto label_3a077c;
        case 0x3a0780u: goto label_3a0780;
        case 0x3a0784u: goto label_3a0784;
        case 0x3a0788u: goto label_3a0788;
        case 0x3a078cu: goto label_3a078c;
        case 0x3a0790u: goto label_3a0790;
        case 0x3a0794u: goto label_3a0794;
        case 0x3a0798u: goto label_3a0798;
        case 0x3a079cu: goto label_3a079c;
        case 0x3a07a0u: goto label_3a07a0;
        case 0x3a07a4u: goto label_3a07a4;
        case 0x3a07a8u: goto label_3a07a8;
        case 0x3a07acu: goto label_3a07ac;
        case 0x3a07b0u: goto label_3a07b0;
        case 0x3a07b4u: goto label_3a07b4;
        case 0x3a07b8u: goto label_3a07b8;
        case 0x3a07bcu: goto label_3a07bc;
        case 0x3a07c0u: goto label_3a07c0;
        case 0x3a07c4u: goto label_3a07c4;
        case 0x3a07c8u: goto label_3a07c8;
        case 0x3a07ccu: goto label_3a07cc;
        case 0x3a07d0u: goto label_3a07d0;
        case 0x3a07d4u: goto label_3a07d4;
        case 0x3a07d8u: goto label_3a07d8;
        case 0x3a07dcu: goto label_3a07dc;
        case 0x3a07e0u: goto label_3a07e0;
        case 0x3a07e4u: goto label_3a07e4;
        case 0x3a07e8u: goto label_3a07e8;
        case 0x3a07ecu: goto label_3a07ec;
        case 0x3a07f0u: goto label_3a07f0;
        case 0x3a07f4u: goto label_3a07f4;
        case 0x3a07f8u: goto label_3a07f8;
        case 0x3a07fcu: goto label_3a07fc;
        case 0x3a0800u: goto label_3a0800;
        case 0x3a0804u: goto label_3a0804;
        case 0x3a0808u: goto label_3a0808;
        case 0x3a080cu: goto label_3a080c;
        case 0x3a0810u: goto label_3a0810;
        case 0x3a0814u: goto label_3a0814;
        case 0x3a0818u: goto label_3a0818;
        case 0x3a081cu: goto label_3a081c;
        case 0x3a0820u: goto label_3a0820;
        case 0x3a0824u: goto label_3a0824;
        case 0x3a0828u: goto label_3a0828;
        case 0x3a082cu: goto label_3a082c;
        case 0x3a0830u: goto label_3a0830;
        case 0x3a0834u: goto label_3a0834;
        case 0x3a0838u: goto label_3a0838;
        case 0x3a083cu: goto label_3a083c;
        case 0x3a0840u: goto label_3a0840;
        case 0x3a0844u: goto label_3a0844;
        case 0x3a0848u: goto label_3a0848;
        case 0x3a084cu: goto label_3a084c;
        case 0x3a0850u: goto label_3a0850;
        case 0x3a0854u: goto label_3a0854;
        case 0x3a0858u: goto label_3a0858;
        case 0x3a085cu: goto label_3a085c;
        case 0x3a0860u: goto label_3a0860;
        case 0x3a0864u: goto label_3a0864;
        case 0x3a0868u: goto label_3a0868;
        case 0x3a086cu: goto label_3a086c;
        case 0x3a0870u: goto label_3a0870;
        case 0x3a0874u: goto label_3a0874;
        case 0x3a0878u: goto label_3a0878;
        case 0x3a087cu: goto label_3a087c;
        case 0x3a0880u: goto label_3a0880;
        case 0x3a0884u: goto label_3a0884;
        case 0x3a0888u: goto label_3a0888;
        case 0x3a088cu: goto label_3a088c;
        case 0x3a0890u: goto label_3a0890;
        case 0x3a0894u: goto label_3a0894;
        case 0x3a0898u: goto label_3a0898;
        case 0x3a089cu: goto label_3a089c;
        case 0x3a08a0u: goto label_3a08a0;
        case 0x3a08a4u: goto label_3a08a4;
        case 0x3a08a8u: goto label_3a08a8;
        case 0x3a08acu: goto label_3a08ac;
        case 0x3a08b0u: goto label_3a08b0;
        case 0x3a08b4u: goto label_3a08b4;
        case 0x3a08b8u: goto label_3a08b8;
        case 0x3a08bcu: goto label_3a08bc;
        case 0x3a08c0u: goto label_3a08c0;
        case 0x3a08c4u: goto label_3a08c4;
        case 0x3a08c8u: goto label_3a08c8;
        case 0x3a08ccu: goto label_3a08cc;
        case 0x3a08d0u: goto label_3a08d0;
        case 0x3a08d4u: goto label_3a08d4;
        case 0x3a08d8u: goto label_3a08d8;
        case 0x3a08dcu: goto label_3a08dc;
        case 0x3a08e0u: goto label_3a08e0;
        case 0x3a08e4u: goto label_3a08e4;
        case 0x3a08e8u: goto label_3a08e8;
        case 0x3a08ecu: goto label_3a08ec;
        case 0x3a08f0u: goto label_3a08f0;
        case 0x3a08f4u: goto label_3a08f4;
        case 0x3a08f8u: goto label_3a08f8;
        case 0x3a08fcu: goto label_3a08fc;
        default: break;
    }

    ctx->pc = 0x39fc20u;

label_39fc20:
    // 0x39fc20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x39fc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39fc24:
    // 0x39fc24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x39fc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39fc28:
    // 0x39fc28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x39fc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_39fc2c:
    // 0x39fc2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39fc2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39fc30:
    // 0x39fc30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x39fc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_39fc34:
    // 0x39fc34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x39fc34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_39fc38:
    // 0x39fc38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39fc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39fc3c:
    // 0x39fc3c: 0xc0e7ef8  jal         func_39FBE0
label_39fc40:
    if (ctx->pc == 0x39FC40u) {
        ctx->pc = 0x39FC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FC3Cu;
        // 0x39fc40: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FC44u;
        goto label_39fc44;
    }
    ctx->pc = 0x39FC3Cu;
    SET_GPR_U32(ctx, 31, 0x39FC44u);
    ctx->pc = 0x39FC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FC3Cu;
    // 0x39fc40: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FBE0u, 0x39FC3Cu, 0x39FC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FC44u;
label_39fc44:
    // 0x39fc44: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_39fc48:
    if (ctx->pc == 0x39FC48u) {
        ctx->pc = 0x39FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FC44u;
        // 0x39fc48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FC4Cu;
        goto label_39fc4c;
    }
    ctx->pc = 0x39FC44u;
    {
        const bool branch_taken_0x39fc44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FC44u;
        // 0x39fc48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fc44) {
            ctx->pc = 0x39FC70u;
            goto label_39fc70;
        }
    }
    ctx->pc = 0x39FC4Cu;
label_39fc4c:
    // 0x39fc4c: 0x6420009  bltzl       $s2, . + 4 + (0x9 << 2)
label_39fc50:
    if (ctx->pc == 0x39FC50u) {
        ctx->pc = 0x39FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FC4Cu;
        // 0x39fc50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FC54u;
        goto label_39fc54;
    }
    ctx->pc = 0x39FC4Cu;
    {
        const bool branch_taken_0x39fc4c = (GPR_S32(ctx, 18) < 0);
        if (branch_taken_0x39fc4c) {
            ctx->pc = 0x39FC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39FC4Cu;
            // 0x39fc50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39FC74u;
            goto label_39fc74;
        }
    }
    ctx->pc = 0x39FC54u;
label_39fc54:
    // 0x39fc54: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x39fc54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39fc58:
    // 0x39fc58: 0xc0e3836  jal         func_38E0D8
label_39fc5c:
    if (ctx->pc == 0x39FC5Cu) {
        ctx->pc = 0x39FC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FC58u;
        // 0x39fc5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FC60u;
        goto label_39fc60;
    }
    ctx->pc = 0x39FC58u;
    SET_GPR_U32(ctx, 31, 0x39FC60u);
    ctx->pc = 0x39FC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FC58u;
    // 0x39fc5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E0D8u, 0x39FC58u, 0x39FC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FC60u;
label_39fc60:
    // 0x39fc60: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x39fc60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_39fc64:
    // 0x39fc64: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_39fc68:
    if (ctx->pc == 0x39FC68u) {
        ctx->pc = 0x39FC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FC64u;
        // 0x39fc68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FC6Cu;
        goto label_39fc6c;
    }
    ctx->pc = 0x39FC64u;
    {
        const bool branch_taken_0x39fc64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FC64u;
        // 0x39fc68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fc64) {
            ctx->pc = 0x39FC70u;
            goto label_39fc70;
        }
    }
    ctx->pc = 0x39FC6Cu;
label_39fc6c:
    // 0x39fc6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x39fc6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39fc70:
    // 0x39fc70: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39fc70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39fc74:
    // 0x39fc74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x39fc74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39fc78:
    // 0x39fc78: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x39fc78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39fc7c:
    // 0x39fc7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39fc7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39fc80:
    // 0x39fc80: 0x3e00008  jr          $ra
label_39fc84:
    if (ctx->pc == 0x39FC84u) {
        ctx->pc = 0x39FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FC80u;
        // 0x39fc84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FC88u;
        goto label_39fc88;
    }
    ctx->pc = 0x39FC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FC80u;
        // 0x39fc84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FC88u;
label_39fc88:
    // 0x39fc88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39fc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39fc8c:
    // 0x39fc8c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39fc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39fc90:
    // 0x39fc90: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39fc90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39fc94:
    // 0x39fc94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39fc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39fc98:
    // 0x39fc98: 0xaf823ca0  sw          $v0, 0x3CA0($gp)
    ctx->pc = 0x39fc98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15520), GPR_U32(ctx, 2));
label_39fc9c:
    // 0x39fc9c: 0xc0e9538  jal         func_3A54E0
label_39fca0:
    if (ctx->pc == 0x39FCA0u) {
        ctx->pc = 0x39FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FC9Cu;
        // 0x39fca0: 0x24a54e90  addiu       $a1, $a1, 0x4E90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FCA4u;
        goto label_39fca4;
    }
    ctx->pc = 0x39FC9Cu;
    SET_GPR_U32(ctx, 31, 0x39FCA4u);
    ctx->pc = 0x39FCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FC9Cu;
    // 0x39fca0: 0x24a54e90  addiu       $a1, $a1, 0x4E90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39FC9Cu, 0x39FCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FCA4u;
label_39fca4:
    // 0x39fca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39fca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39fca8:
    // 0x39fca8: 0x3e00008  jr          $ra
label_39fcac:
    if (ctx->pc == 0x39FCACu) {
        ctx->pc = 0x39FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FCA8u;
        // 0x39fcac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FCB0u;
        goto label_39fcb0;
    }
    ctx->pc = 0x39FCA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FCA8u;
        // 0x39fcac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FCA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FCB0u;
label_39fcb0:
    // 0x39fcb0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x39fcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_39fcb4:
    // 0x39fcb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39fcb8:
    // 0x39fcb8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x39fcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_39fcbc:
    // 0x39fcbc: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x39fcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_39fcc0:
    // 0x39fcc0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x39fcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_39fcc4:
    // 0x39fcc4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x39fcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_39fcc8:
    // 0x39fcc8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39fccc:
    if (ctx->pc == 0x39FCCCu) {
        ctx->pc = 0x39FCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FCC8u;
        // 0x39fccc: 0xffbf00a0  sd          $ra, 0xA0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FCD0u;
        goto label_39fcd0;
    }
    ctx->pc = 0x39FCC8u;
    {
        const bool branch_taken_0x39fcc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FCC8u;
        // 0x39fccc: 0xffbf00a0  sd          $ra, 0xA0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fcc8) {
            ctx->pc = 0x39FCE0u;
            goto label_39fce0;
        }
    }
    ctx->pc = 0x39FCD0u;
label_39fcd0:
    // 0x39fcd0: 0xc0e94f0  jal         func_3A53C0
label_39fcd4:
    if (ctx->pc == 0x39FCD4u) {
        ctx->pc = 0x39FCD8u;
        goto label_39fcd8;
    }
    ctx->pc = 0x39FCD0u;
    SET_GPR_U32(ctx, 31, 0x39FCD8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FCD0u, 0x39FCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FCD8u;
label_39fcd8:
    // 0x39fcd8: 0x10000021  b           . + 4 + (0x21 << 2)
label_39fcdc:
    if (ctx->pc == 0x39FCDCu) {
        ctx->pc = 0x39FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FCD8u;
        // 0x39fcdc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FCE0u;
        goto label_39fce0;
    }
    ctx->pc = 0x39FCD8u;
    {
        const bool branch_taken_0x39fcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FCD8u;
        // 0x39fcdc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fcd8) {
            ctx->pc = 0x39FD60u;
            goto label_39fd60;
        }
    }
    ctx->pc = 0x39FCE0u;
label_39fce0:
    // 0x39fce0: 0x8f933ca0  lw          $s3, 0x3CA0($gp)
    ctx->pc = 0x39fce0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_39fce4:
    // 0x39fce4: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x39fce4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39fce8:
    // 0x39fce8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39fce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39fcec:
    // 0x39fcec: 0xc0e36a6  jal         func_38DA98
label_39fcf0:
    if (ctx->pc == 0x39FCF0u) {
        ctx->pc = 0x39FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FCECu;
        // 0x39fcf0: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FCF4u;
        goto label_39fcf4;
    }
    ctx->pc = 0x39FCECu;
    SET_GPR_U32(ctx, 31, 0x39FCF4u);
    ctx->pc = 0x39FCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FCECu;
    // 0x39fcf0: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DA98u, 0x39FCECu, 0x39FCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FCF4u;
label_39fcf4:
    // 0x39fcf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39fcf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39fcf8:
    // 0x39fcf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x39fcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39fcfc:
    // 0x39fcfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39fcfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39fd00:
    // 0x39fd00: 0xc1eb53a  jal         func_7AD4E8
label_39fd04:
    if (ctx->pc == 0x39FD04u) {
        ctx->pc = 0x39FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD00u;
        // 0x39fd04: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FD08u;
        goto label_39fd08;
    }
    ctx->pc = 0x39FD00u;
    SET_GPR_U32(ctx, 31, 0x39FD08u);
    ctx->pc = 0x39FD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FD00u;
    // 0x39fd04: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39FD00u, 0x39FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FD08u;
label_39fd08:
    // 0x39fd08: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x39fd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_39fd0c:
    // 0x39fd0c: 0xc0eafda  jal         func_3ABF68
label_39fd10:
    if (ctx->pc == 0x39FD10u) {
        ctx->pc = 0x39FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD0Cu;
        // 0x39fd10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FD14u;
        goto label_39fd14;
    }
    ctx->pc = 0x39FD0Cu;
    SET_GPR_U32(ctx, 31, 0x39FD14u);
    ctx->pc = 0x39FD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FD0Cu;
    // 0x39fd10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39FD0Cu, 0x39FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FD14u;
label_39fd14:
    // 0x39fd14: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_39fd18:
    if (ctx->pc == 0x39FD18u) {
        ctx->pc = 0x39FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD14u;
        // 0x39fd18: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FD1Cu;
        goto label_39fd1c;
    }
    ctx->pc = 0x39FD14u;
    {
        const bool branch_taken_0x39fd14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD14u;
        // 0x39fd18: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fd14) {
            ctx->pc = 0x39FD58u;
            goto label_39fd58;
        }
    }
    ctx->pc = 0x39FD1Cu;
label_39fd1c:
    // 0x39fd1c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x39fd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_39fd20:
    // 0x39fd20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39fd20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39fd24:
    // 0x39fd24: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x39fd24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39fd28:
    // 0x39fd28: 0xc0e36a8  jal         func_38DAA0
label_39fd2c:
    if (ctx->pc == 0x39FD2Cu) {
        ctx->pc = 0x39FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD28u;
        // 0x39fd2c: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FD30u;
        goto label_39fd30;
    }
    ctx->pc = 0x39FD28u;
    SET_GPR_U32(ctx, 31, 0x39FD30u);
    ctx->pc = 0x39FD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FD28u;
    // 0x39fd2c: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DAA0u, 0x39FD28u, 0x39FD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FD30u;
label_39fd30:
    // 0x39fd30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39fd30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39fd34:
    // 0x39fd34: 0xafb20090  sw          $s2, 0x90($sp)
    ctx->pc = 0x39fd34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 18));
label_39fd38:
    // 0x39fd38: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x39fd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_39fd3c:
    // 0x39fd3c: 0xc0eafe8  jal         func_3ABFA0
label_39fd40:
    if (ctx->pc == 0x39FD40u) {
        ctx->pc = 0x39FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD3Cu;
        // 0x39fd40: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FD44u;
        goto label_39fd44;
    }
    ctx->pc = 0x39FD3Cu;
    SET_GPR_U32(ctx, 31, 0x39FD44u);
    ctx->pc = 0x39FD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FD3Cu;
    // 0x39fd40: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39FD3Cu, 0x39FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FD44u;
label_39fd44:
    // 0x39fd44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39fd44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_39fd48:
    // 0x39fd48: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39fd48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_39fd4c:
    // 0x39fd4c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
label_39fd50:
    if (ctx->pc == 0x39FD50u) {
        ctx->pc = 0x39FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD4Cu;
        // 0x39fd50: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FD54u;
        goto label_39fd54;
    }
    ctx->pc = 0x39FD4Cu;
    {
        const bool branch_taken_0x39fd4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39fd4c) {
            ctx->pc = 0x39FD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39FD4Cu;
            // 0x39fd50: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39FD20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39fd20;
        }
    }
    ctx->pc = 0x39FD54u;
label_39fd54:
    // 0x39fd54: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x39fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_39fd58:
    // 0x39fd58: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39fd58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39fd5c:
    // 0x39fd5c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x39fd5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_39fd60:
    // 0x39fd60: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x39fd60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_39fd64:
    // 0x39fd64: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x39fd64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_39fd68:
    // 0x39fd68: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x39fd68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_39fd6c:
    // 0x39fd6c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x39fd6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_39fd70:
    // 0x39fd70: 0x3e00008  jr          $ra
label_39fd74:
    if (ctx->pc == 0x39FD74u) {
        ctx->pc = 0x39FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD70u;
        // 0x39fd74: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FD78u;
        goto label_39fd78;
    }
    ctx->pc = 0x39FD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD70u;
        // 0x39fd74: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FD78u;
label_39fd78:
    // 0x39fd78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39fd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39fd7c:
    // 0x39fd7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39fd80:
    // 0x39fd80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39fd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39fd84:
    // 0x39fd84: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39fd88:
    if (ctx->pc == 0x39FD88u) {
        ctx->pc = 0x39FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD84u;
        // 0x39fd88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FD8Cu;
        goto label_39fd8c;
    }
    ctx->pc = 0x39FD84u;
    {
        const bool branch_taken_0x39fd84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD84u;
        // 0x39fd88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fd84) {
            ctx->pc = 0x39FDC4u;
            goto label_39fdc4;
        }
    }
    ctx->pc = 0x39FD8Cu;
label_39fd8c:
    // 0x39fd8c: 0xc117170  jal         func_45C5C0
label_39fd90:
    if (ctx->pc == 0x39FD90u) {
        ctx->pc = 0x39FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD8Cu;
        // 0x39fd90: 0x8f903ca0  lw          $s0, 0x3CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FD94u;
        goto label_39fd94;
    }
    ctx->pc = 0x39FD8Cu;
    SET_GPR_U32(ctx, 31, 0x39FD94u);
    ctx->pc = 0x39FD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FD8Cu;
    // 0x39fd90: 0x8f903ca0  lw          $s0, 0x3CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39FD8Cu, 0x39FD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FD94u;
label_39fd94:
    // 0x39fd94: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39fd94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39fd98:
    // 0x39fd98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39fd98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39fd9c:
    // 0x39fd9c: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x39fd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_39fda0:
    // 0x39fda0: 0xc115ce6  jal         func_457398
label_39fda4:
    if (ctx->pc == 0x39FDA4u) {
        ctx->pc = 0x39FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FDA0u;
        // 0x39fda4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FDA8u;
        goto label_39fda8;
    }
    ctx->pc = 0x39FDA0u;
    SET_GPR_U32(ctx, 31, 0x39FDA8u);
    ctx->pc = 0x39FDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FDA0u;
    // 0x39fda4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39FDA0u, 0x39FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FDA8u;
label_39fda8:
    // 0x39fda8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39fda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39fdac:
    // 0x39fdac: 0xc0e359a  jal         func_38D668
label_39fdb0:
    if (ctx->pc == 0x39FDB0u) {
        ctx->pc = 0x39FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FDACu;
        // 0x39fdb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FDB4u;
        goto label_39fdb4;
    }
    ctx->pc = 0x39FDACu;
    SET_GPR_U32(ctx, 31, 0x39FDB4u);
    ctx->pc = 0x39FDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FDACu;
    // 0x39fdb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D668u, 0x39FDACu, 0x39FDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FDB4u;
label_39fdb4:
    // 0x39fdb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39fdb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39fdb8:
    // 0x39fdb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39fdb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39fdbc:
    // 0x39fdbc: 0xc0e3d10  jal         func_38F440
label_39fdc0:
    if (ctx->pc == 0x39FDC0u) {
        ctx->pc = 0x39FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FDBCu;
        // 0x39fdc0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FDC4u;
        goto label_39fdc4;
    }
    ctx->pc = 0x39FDBCu;
    SET_GPR_U32(ctx, 31, 0x39FDC4u);
    ctx->pc = 0x39FDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FDBCu;
    // 0x39fdc0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39FDBCu, 0x39FDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FDC4u;
label_39fdc4:
    // 0x39fdc4: 0xc0e94f0  jal         func_3A53C0
label_39fdc8:
    if (ctx->pc == 0x39FDC8u) {
        ctx->pc = 0x39FDCCu;
        goto label_39fdcc;
    }
    ctx->pc = 0x39FDC4u;
    SET_GPR_U32(ctx, 31, 0x39FDCCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FDC4u, 0x39FDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FDCCu;
label_39fdcc:
    // 0x39fdcc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39fdccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39fdd0:
    // 0x39fdd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39fdd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39fdd4:
    // 0x39fdd4: 0x3e00008  jr          $ra
label_39fdd8:
    if (ctx->pc == 0x39FDD8u) {
        ctx->pc = 0x39FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FDD4u;
        // 0x39fdd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FDDCu;
        goto label_39fddc;
    }
    ctx->pc = 0x39FDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FDD4u;
        // 0x39fdd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FDDCu;
label_39fddc:
    // 0x39fddc: 0x0  nop
    ctx->pc = 0x39fddcu;
    // NOP
label_39fde0:
    // 0x39fde0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39fde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39fde4:
    // 0x39fde4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39fde8:
    // 0x39fde8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39fdec:
    if (ctx->pc == 0x39FDECu) {
        ctx->pc = 0x39FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FDE8u;
        // 0x39fdec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FDF0u;
        goto label_39fdf0;
    }
    ctx->pc = 0x39FDE8u;
    {
        const bool branch_taken_0x39fde8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FDE8u;
        // 0x39fdec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fde8) {
            ctx->pc = 0x39FDF8u;
            goto label_39fdf8;
        }
    }
    ctx->pc = 0x39FDF0u;
label_39fdf0:
    // 0x39fdf0: 0xc0e7ee2  jal         func_39FB88
label_39fdf4:
    if (ctx->pc == 0x39FDF4u) {
        ctx->pc = 0x39FDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FDF0u;
        // 0x39fdf4: 0x8f843ca0  lw          $a0, 0x3CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FDF8u;
        goto label_39fdf8;
    }
    ctx->pc = 0x39FDF0u;
    SET_GPR_U32(ctx, 31, 0x39FDF8u);
    ctx->pc = 0x39FDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FDF0u;
    // 0x39fdf4: 0x8f843ca0  lw          $a0, 0x3CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FB88u, 0x39FDF0u, 0x39FDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FDF8u;
label_39fdf8:
    // 0x39fdf8: 0xc0e94f0  jal         func_3A53C0
label_39fdfc:
    if (ctx->pc == 0x39FDFCu) {
        ctx->pc = 0x39FE00u;
        goto label_39fe00;
    }
    ctx->pc = 0x39FDF8u;
    SET_GPR_U32(ctx, 31, 0x39FE00u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FDF8u, 0x39FE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FE00u;
label_39fe00:
    // 0x39fe00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39fe00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39fe04:
    // 0x39fe04: 0x3e00008  jr          $ra
label_39fe08:
    if (ctx->pc == 0x39FE08u) {
        ctx->pc = 0x39FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE04u;
        // 0x39fe08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FE0Cu;
        goto label_39fe0c;
    }
    ctx->pc = 0x39FE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE04u;
        // 0x39fe08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FE0Cu;
label_39fe0c:
    // 0x39fe0c: 0x0  nop
    ctx->pc = 0x39fe0cu;
    // NOP
label_39fe10:
    // 0x39fe10: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x39fe10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_39fe14:
    // 0x39fe14: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fe14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39fe18:
    // 0x39fe18: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x39fe18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_39fe1c:
    // 0x39fe1c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x39fe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_39fe20:
    // 0x39fe20: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x39fe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_39fe24:
    // 0x39fe24: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39fe28:
    if (ctx->pc == 0x39FE28u) {
        ctx->pc = 0x39FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE24u;
        // 0x39fe28: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FE2Cu;
        goto label_39fe2c;
    }
    ctx->pc = 0x39FE24u;
    {
        const bool branch_taken_0x39fe24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE24u;
        // 0x39fe28: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fe24) {
            ctx->pc = 0x39FE3Cu;
            goto label_39fe3c;
        }
    }
    ctx->pc = 0x39FE2Cu;
label_39fe2c:
    // 0x39fe2c: 0xc0e94f0  jal         func_3A53C0
label_39fe30:
    if (ctx->pc == 0x39FE30u) {
        ctx->pc = 0x39FE34u;
        goto label_39fe34;
    }
    ctx->pc = 0x39FE2Cu;
    SET_GPR_U32(ctx, 31, 0x39FE34u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FE2Cu, 0x39FE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FE34u;
label_39fe34:
    // 0x39fe34: 0x10000023  b           . + 4 + (0x23 << 2)
label_39fe38:
    if (ctx->pc == 0x39FE38u) {
        ctx->pc = 0x39FE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE34u;
        // 0x39fe38: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FE3Cu;
        goto label_39fe3c;
    }
    ctx->pc = 0x39FE34u;
    {
        const bool branch_taken_0x39fe34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE34u;
        // 0x39fe38: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fe34) {
            ctx->pc = 0x39FEC4u;
            goto label_39fec4;
        }
    }
    ctx->pc = 0x39FE3Cu;
label_39fe3c:
    // 0x39fe3c: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x39fe3cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_39fe40:
    // 0x39fe40: 0xc0e94b8  jal         func_3A52E0
label_39fe44:
    if (ctx->pc == 0x39FE44u) {
        ctx->pc = 0x39FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE40u;
        // 0x39fe44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FE48u;
        goto label_39fe48;
    }
    ctx->pc = 0x39FE40u;
    SET_GPR_U32(ctx, 31, 0x39FE48u);
    ctx->pc = 0x39FE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FE40u;
    // 0x39fe44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FE40u, 0x39FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FE48u;
label_39fe48:
    // 0x39fe48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39fe48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39fe4c:
    // 0x39fe4c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x39fe4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_39fe50:
    // 0x39fe50: 0xc0e37f4  jal         func_38DFD0
label_39fe54:
    if (ctx->pc == 0x39FE54u) {
        ctx->pc = 0x39FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE50u;
        // 0x39fe54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FE58u;
        goto label_39fe58;
    }
    ctx->pc = 0x39FE50u;
    SET_GPR_U32(ctx, 31, 0x39FE58u);
    ctx->pc = 0x39FE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FE50u;
    // 0x39fe54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x39FE50u, 0x39FE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FE58u;
label_39fe58:
    // 0x39fe58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39fe58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39fe5c:
    // 0x39fe5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39fe5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39fe60:
    // 0x39fe60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39fe60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39fe64:
    // 0x39fe64: 0xc0e7f08  jal         func_39FC20
label_39fe68:
    if (ctx->pc == 0x39FE68u) {
        ctx->pc = 0x39FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE64u;
        // 0x39fe68: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FE6Cu;
        goto label_39fe6c;
    }
    ctx->pc = 0x39FE64u;
    SET_GPR_U32(ctx, 31, 0x39FE6Cu);
    ctx->pc = 0x39FE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FE64u;
    // 0x39fe68: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    goto label_39fc20;
    ctx->pc = 0x39FE6Cu;
label_39fe6c:
    // 0x39fe6c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39fe70:
    if (ctx->pc == 0x39FE70u) {
        ctx->pc = 0x39FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE6Cu;
        // 0x39fe70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FE74u;
        goto label_39fe74;
    }
    ctx->pc = 0x39FE6Cu;
    {
        const bool branch_taken_0x39fe6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE6Cu;
        // 0x39fe70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fe6c) {
            ctx->pc = 0x39FEACu;
            goto label_39feac;
        }
    }
    ctx->pc = 0x39FE74u;
label_39fe74:
    // 0x39fe74: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39fe78:
    // 0x39fe78: 0xc1eb53a  jal         func_7AD4E8
label_39fe7c:
    if (ctx->pc == 0x39FE7Cu) {
        ctx->pc = 0x39FE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE78u;
        // 0x39fe7c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FE80u;
        goto label_39fe80;
    }
    ctx->pc = 0x39FE78u;
    SET_GPR_U32(ctx, 31, 0x39FE80u);
    ctx->pc = 0x39FE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FE78u;
    // 0x39fe7c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39FE78u, 0x39FE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FE80u;
label_39fe80:
    // 0x39fe80: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x39fe80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_39fe84:
    // 0x39fe84: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x39fe84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39fe88:
    // 0x39fe88: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x39fe88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_39fe8c:
    // 0x39fe8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39fe8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39fe90:
    // 0x39fe90: 0xc0e36be  jal         func_38DAF8
label_39fe94:
    if (ctx->pc == 0x39FE94u) {
        ctx->pc = 0x39FE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE90u;
        // 0x39fe94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FE98u;
        goto label_39fe98;
    }
    ctx->pc = 0x39FE90u;
    SET_GPR_U32(ctx, 31, 0x39FE98u);
    ctx->pc = 0x39FE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FE90u;
    // 0x39fe94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DAF8u, 0x39FE90u, 0x39FE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FE98u;
label_39fe98:
    // 0x39fe98: 0xc0e9520  jal         func_3A5480
label_39fe9c:
    if (ctx->pc == 0x39FE9Cu) {
        ctx->pc = 0x39FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE98u;
        // 0x39fe9c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FEA0u;
        goto label_39fea0;
    }
    ctx->pc = 0x39FE98u;
    SET_GPR_U32(ctx, 31, 0x39FEA0u);
    ctx->pc = 0x39FE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FE98u;
    // 0x39fe9c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39FE98u, 0x39FEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FEA0u;
label_39fea0:
    // 0x39fea0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39fea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39fea4:
    // 0x39fea4: 0x10000005  b           . + 4 + (0x5 << 2)
label_39fea8:
    if (ctx->pc == 0x39FEA8u) {
        ctx->pc = 0x39FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FEA4u;
        // 0x39fea8: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FEACu;
        goto label_39feac;
    }
    ctx->pc = 0x39FEA4u;
    {
        const bool branch_taken_0x39fea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FEA4u;
        // 0x39fea8: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fea4) {
            ctx->pc = 0x39FEBCu;
            goto label_39febc;
        }
    }
    ctx->pc = 0x39FEACu;
label_39feac:
    // 0x39feac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x39feacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_39feb0:
    // 0x39feb0: 0xc0e9520  jal         func_3A5480
label_39feb4:
    if (ctx->pc == 0x39FEB4u) {
        ctx->pc = 0x39FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FEB0u;
        // 0x39feb4: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FEB8u;
        goto label_39feb8;
    }
    ctx->pc = 0x39FEB0u;
    SET_GPR_U32(ctx, 31, 0x39FEB8u);
    ctx->pc = 0x39FEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FEB0u;
    // 0x39feb4: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39FEB0u, 0x39FEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FEB8u;
label_39feb8:
    // 0x39feb8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39feb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39febc:
    // 0x39febc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x39febcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_39fec0:
    // 0x39fec0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x39fec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_39fec4:
    // 0x39fec4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x39fec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_39fec8:
    // 0x39fec8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x39fec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_39fecc:
    // 0x39fecc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x39feccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_39fed0:
    // 0x39fed0: 0x3e00008  jr          $ra
label_39fed4:
    if (ctx->pc == 0x39FED4u) {
        ctx->pc = 0x39FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FED0u;
        // 0x39fed4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FED8u;
        goto label_39fed8;
    }
    ctx->pc = 0x39FED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FED0u;
        // 0x39fed4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FED8u;
label_39fed8:
    // 0x39fed8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x39fed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_39fedc:
    // 0x39fedc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39fee0:
    // 0x39fee0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x39fee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_39fee4:
    // 0x39fee4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x39fee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_39fee8:
    // 0x39fee8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39feec:
    if (ctx->pc == 0x39FEECu) {
        ctx->pc = 0x39FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FEE8u;
        // 0x39feec: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FEF0u;
        goto label_39fef0;
    }
    ctx->pc = 0x39FEE8u;
    {
        const bool branch_taken_0x39fee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FEE8u;
        // 0x39feec: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fee8) {
            ctx->pc = 0x39FF00u;
            goto label_39ff00;
        }
    }
    ctx->pc = 0x39FEF0u;
label_39fef0:
    // 0x39fef0: 0xc0e94f0  jal         func_3A53C0
label_39fef4:
    if (ctx->pc == 0x39FEF4u) {
        ctx->pc = 0x39FEF8u;
        goto label_39fef8;
    }
    ctx->pc = 0x39FEF0u;
    SET_GPR_U32(ctx, 31, 0x39FEF8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FEF0u, 0x39FEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FEF8u;
label_39fef8:
    // 0x39fef8: 0x10000025  b           . + 4 + (0x25 << 2)
label_39fefc:
    if (ctx->pc == 0x39FEFCu) {
        ctx->pc = 0x39FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FEF8u;
        // 0x39fefc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FF00u;
        goto label_39ff00;
    }
    ctx->pc = 0x39FEF8u;
    {
        const bool branch_taken_0x39fef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FEF8u;
        // 0x39fefc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fef8) {
            ctx->pc = 0x39FF90u;
            goto label_39ff90;
        }
    }
    ctx->pc = 0x39FF00u;
label_39ff00:
    // 0x39ff00: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x39ff00u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_39ff04:
    // 0x39ff04: 0xc0e94b8  jal         func_3A52E0
label_39ff08:
    if (ctx->pc == 0x39FF08u) {
        ctx->pc = 0x39FF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF04u;
        // 0x39ff08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FF0Cu;
        goto label_39ff0c;
    }
    ctx->pc = 0x39FF04u;
    SET_GPR_U32(ctx, 31, 0x39FF0Cu);
    ctx->pc = 0x39FF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF04u;
    // 0x39ff08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FF04u, 0x39FF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF0Cu;
label_39ff0c:
    // 0x39ff0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39ff0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ff10:
    // 0x39ff10: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x39ff10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_39ff14:
    // 0x39ff14: 0xc0e37f4  jal         func_38DFD0
label_39ff18:
    if (ctx->pc == 0x39FF18u) {
        ctx->pc = 0x39FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF14u;
        // 0x39ff18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FF1Cu;
        goto label_39ff1c;
    }
    ctx->pc = 0x39FF14u;
    SET_GPR_U32(ctx, 31, 0x39FF1Cu);
    ctx->pc = 0x39FF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF14u;
    // 0x39ff18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x39FF14u, 0x39FF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF1Cu;
label_39ff1c:
    // 0x39ff1c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39ff1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ff20:
    // 0x39ff20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39ff20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39ff24:
    // 0x39ff24: 0xc0e7f08  jal         func_39FC20
label_39ff28:
    if (ctx->pc == 0x39FF28u) {
        ctx->pc = 0x39FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF24u;
        // 0x39ff28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FF2Cu;
        goto label_39ff2c;
    }
    ctx->pc = 0x39FF24u;
    SET_GPR_U32(ctx, 31, 0x39FF2Cu);
    ctx->pc = 0x39FF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF24u;
    // 0x39ff28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    goto label_39fc20;
    ctx->pc = 0x39FF2Cu;
label_39ff2c:
    // 0x39ff2c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_39ff30:
    if (ctx->pc == 0x39FF30u) {
        ctx->pc = 0x39FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF2Cu;
        // 0x39ff30: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FF34u;
        goto label_39ff34;
    }
    ctx->pc = 0x39FF2Cu;
    {
        const bool branch_taken_0x39ff2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF2Cu;
        // 0x39ff30: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ff2c) {
            ctx->pc = 0x39FF78u;
            goto label_39ff78;
        }
    }
    ctx->pc = 0x39FF34u;
label_39ff34:
    // 0x39ff34: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39ff34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39ff38:
    // 0x39ff38: 0xc1eb53a  jal         func_7AD4E8
label_39ff3c:
    if (ctx->pc == 0x39FF3Cu) {
        ctx->pc = 0x39FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF38u;
        // 0x39ff3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FF40u;
        goto label_39ff40;
    }
    ctx->pc = 0x39FF38u;
    SET_GPR_U32(ctx, 31, 0x39FF40u);
    ctx->pc = 0x39FF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF38u;
    // 0x39ff3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39FF38u, 0x39FF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF40u;
label_39ff40:
    // 0x39ff40: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x39ff40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_39ff44:
    // 0x39ff44: 0xc0e37f4  jal         func_38DFD0
label_39ff48:
    if (ctx->pc == 0x39FF48u) {
        ctx->pc = 0x39FF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF44u;
        // 0x39ff48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FF4Cu;
        goto label_39ff4c;
    }
    ctx->pc = 0x39FF44u;
    SET_GPR_U32(ctx, 31, 0x39FF4Cu);
    ctx->pc = 0x39FF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF44u;
    // 0x39ff48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x39FF44u, 0x39FF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF4Cu;
label_39ff4c:
    // 0x39ff4c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x39ff4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_39ff50:
    // 0x39ff50: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x39ff50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39ff54:
    // 0x39ff54: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x39ff54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_39ff58:
    // 0x39ff58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39ff58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39ff5c:
    // 0x39ff5c: 0xc0e36d4  jal         func_38DB50
label_39ff60:
    if (ctx->pc == 0x39FF60u) {
        ctx->pc = 0x39FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF5Cu;
        // 0x39ff60: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FF64u;
        goto label_39ff64;
    }
    ctx->pc = 0x39FF5Cu;
    SET_GPR_U32(ctx, 31, 0x39FF64u);
    ctx->pc = 0x39FF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF5Cu;
    // 0x39ff60: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DB50u, 0x39FF5Cu, 0x39FF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF64u;
label_39ff64:
    // 0x39ff64: 0xc0e9520  jal         func_3A5480
label_39ff68:
    if (ctx->pc == 0x39FF68u) {
        ctx->pc = 0x39FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF64u;
        // 0x39ff68: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FF6Cu;
        goto label_39ff6c;
    }
    ctx->pc = 0x39FF64u;
    SET_GPR_U32(ctx, 31, 0x39FF6Cu);
    ctx->pc = 0x39FF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF64u;
    // 0x39ff68: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39FF64u, 0x39FF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF6Cu;
label_39ff6c:
    // 0x39ff6c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39ff6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39ff70:
    // 0x39ff70: 0x10000005  b           . + 4 + (0x5 << 2)
label_39ff74:
    if (ctx->pc == 0x39FF74u) {
        ctx->pc = 0x39FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF70u;
        // 0x39ff74: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FF78u;
        goto label_39ff78;
    }
    ctx->pc = 0x39FF70u;
    {
        const bool branch_taken_0x39ff70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF70u;
        // 0x39ff74: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ff70) {
            ctx->pc = 0x39FF88u;
            goto label_39ff88;
        }
    }
    ctx->pc = 0x39FF78u;
label_39ff78:
    // 0x39ff78: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x39ff78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_39ff7c:
    // 0x39ff7c: 0xc0e9520  jal         func_3A5480
label_39ff80:
    if (ctx->pc == 0x39FF80u) {
        ctx->pc = 0x39FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF7Cu;
        // 0x39ff80: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FF84u;
        goto label_39ff84;
    }
    ctx->pc = 0x39FF7Cu;
    SET_GPR_U32(ctx, 31, 0x39FF84u);
    ctx->pc = 0x39FF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF7Cu;
    // 0x39ff80: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39FF7Cu, 0x39FF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF84u;
label_39ff84:
    // 0x39ff84: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39ff84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39ff88:
    // 0x39ff88: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x39ff88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_39ff8c:
    // 0x39ff8c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x39ff8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_39ff90:
    // 0x39ff90: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x39ff90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_39ff94:
    // 0x39ff94: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x39ff94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_39ff98:
    // 0x39ff98: 0x3e00008  jr          $ra
label_39ff9c:
    if (ctx->pc == 0x39FF9Cu) {
        ctx->pc = 0x39FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF98u;
        // 0x39ff9c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FFA0u;
        goto label_39ffa0;
    }
    ctx->pc = 0x39FF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF98u;
        // 0x39ff9c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FFA0u;
label_39ffa0:
    // 0x39ffa0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x39ffa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_39ffa4:
    // 0x39ffa4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ffa8:
    // 0x39ffa8: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x39ffa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
label_39ffac:
    // 0x39ffac: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x39ffacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
label_39ffb0:
    // 0x39ffb0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39ffb4:
    if (ctx->pc == 0x39FFB4u) {
        ctx->pc = 0x39FFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FFB0u;
        // 0x39ffb4: 0xffbf0120  sd          $ra, 0x120($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FFB8u;
        goto label_39ffb8;
    }
    ctx->pc = 0x39FFB0u;
    {
        const bool branch_taken_0x39ffb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FFB0u;
        // 0x39ffb4: 0xffbf0120  sd          $ra, 0x120($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ffb0) {
            ctx->pc = 0x39FFC8u;
            goto label_39ffc8;
        }
    }
    ctx->pc = 0x39FFB8u;
label_39ffb8:
    // 0x39ffb8: 0xc0e94f0  jal         func_3A53C0
label_39ffbc:
    if (ctx->pc == 0x39FFBCu) {
        ctx->pc = 0x39FFC0u;
        goto label_39ffc0;
    }
    ctx->pc = 0x39FFB8u;
    SET_GPR_U32(ctx, 31, 0x39FFC0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FFB8u, 0x39FFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FFC0u;
label_39ffc0:
    // 0x39ffc0: 0x10000025  b           . + 4 + (0x25 << 2)
label_39ffc4:
    if (ctx->pc == 0x39FFC4u) {
        ctx->pc = 0x39FFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FFC0u;
        // 0x39ffc4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FFC8u;
        goto label_39ffc8;
    }
    ctx->pc = 0x39FFC0u;
    {
        const bool branch_taken_0x39ffc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FFC0u;
        // 0x39ffc4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ffc0) {
            ctx->pc = 0x3A0058u;
            goto label_3a0058;
        }
    }
    ctx->pc = 0x39FFC8u;
label_39ffc8:
    // 0x39ffc8: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x39ffc8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_39ffcc:
    // 0x39ffcc: 0xc0e94b8  jal         func_3A52E0
label_39ffd0:
    if (ctx->pc == 0x39FFD0u) {
        ctx->pc = 0x39FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FFCCu;
        // 0x39ffd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FFD4u;
        goto label_39ffd4;
    }
    ctx->pc = 0x39FFCCu;
    SET_GPR_U32(ctx, 31, 0x39FFD4u);
    ctx->pc = 0x39FFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FFCCu;
    // 0x39ffd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FFCCu, 0x39FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FFD4u;
label_39ffd4:
    // 0x39ffd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39ffd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ffd8:
    // 0x39ffd8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x39ffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_39ffdc:
    // 0x39ffdc: 0xc0e37f4  jal         func_38DFD0
label_39ffe0:
    if (ctx->pc == 0x39FFE0u) {
        ctx->pc = 0x39FFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FFDCu;
        // 0x39ffe0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FFE4u;
        goto label_39ffe4;
    }
    ctx->pc = 0x39FFDCu;
    SET_GPR_U32(ctx, 31, 0x39FFE4u);
    ctx->pc = 0x39FFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FFDCu;
    // 0x39ffe0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x39FFDCu, 0x39FFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FFE4u;
label_39ffe4:
    // 0x39ffe4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39ffe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ffe8:
    // 0x39ffe8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39ffe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39ffec:
    // 0x39ffec: 0xc0e7f08  jal         func_39FC20
label_39fff0:
    if (ctx->pc == 0x39FFF0u) {
        ctx->pc = 0x39FFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FFECu;
        // 0x39fff0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FFF4u;
        goto label_39fff4;
    }
    ctx->pc = 0x39FFECu;
    SET_GPR_U32(ctx, 31, 0x39FFF4u);
    ctx->pc = 0x39FFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FFECu;
    // 0x39fff0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    goto label_39fc20;
    ctx->pc = 0x39FFF4u;
label_39fff4:
    // 0x39fff4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_39fff8:
    if (ctx->pc == 0x39FFF8u) {
        ctx->pc = 0x39FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FFF4u;
        // 0x39fff8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FFFCu;
        goto label_39fffc;
    }
    ctx->pc = 0x39FFF4u;
    {
        const bool branch_taken_0x39fff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FFF4u;
        // 0x39fff8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fff4) {
            ctx->pc = 0x3A0040u;
            goto label_3a0040;
        }
    }
    ctx->pc = 0x39FFFCu;
label_39fffc:
    // 0x39fffc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39fffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a0000:
    // 0x3a0000: 0xc1eb53a  jal         func_7AD4E8
label_3a0004:
    if (ctx->pc == 0x3A0004u) {
        ctx->pc = 0x3A0004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0000u;
        // 0x3a0004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0008u;
        goto label_3a0008;
    }
    ctx->pc = 0x3A0000u;
    SET_GPR_U32(ctx, 31, 0x3A0008u);
    ctx->pc = 0x3A0004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0000u;
    // 0x3a0004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A0000u, 0x3A0008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0008u;
label_3a0008:
    // 0x3a0008: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a000c:
    // 0x3a000c: 0xc0e37f4  jal         func_38DFD0
label_3a0010:
    if (ctx->pc == 0x3A0010u) {
        ctx->pc = 0x3A0010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A000Cu;
        // 0x3a0010: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0014u;
        goto label_3a0014;
    }
    ctx->pc = 0x3A000Cu;
    SET_GPR_U32(ctx, 31, 0x3A0014u);
    ctx->pc = 0x3A0010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A000Cu;
    // 0x3a0010: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A000Cu, 0x3A0014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0014u;
label_3a0014:
    // 0x3a0014: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a0018:
    // 0x3a0018: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x3a0018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a001c:
    // 0x3a001c: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x3a001cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3a0020:
    // 0x3a0020: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a0020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a0024:
    // 0x3a0024: 0xc0e3806  jal         func_38E018
label_3a0028:
    if (ctx->pc == 0x3A0028u) {
        ctx->pc = 0x3A0028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0024u;
        // 0x3a0028: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A002Cu;
        goto label_3a002c;
    }
    ctx->pc = 0x3A0024u;
    SET_GPR_U32(ctx, 31, 0x3A002Cu);
    ctx->pc = 0x3A0028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0024u;
    // 0x3a0028: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E018u, 0x3A0024u, 0x3A002Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A002Cu;
label_3a002c:
    // 0x3a002c: 0xc0e9520  jal         func_3A5480
label_3a0030:
    if (ctx->pc == 0x3A0030u) {
        ctx->pc = 0x3A0030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A002Cu;
        // 0x3a0030: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0034u;
        goto label_3a0034;
    }
    ctx->pc = 0x3A002Cu;
    SET_GPR_U32(ctx, 31, 0x3A0034u);
    ctx->pc = 0x3A0030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A002Cu;
    // 0x3a0030: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A002Cu, 0x3A0034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0034u;
label_3a0034:
    // 0x3a0034: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a0034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a0038:
    // 0x3a0038: 0x10000005  b           . + 4 + (0x5 << 2)
label_3a003c:
    if (ctx->pc == 0x3A003Cu) {
        ctx->pc = 0x3A003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0038u;
        // 0x3a003c: 0xafa20110  sw          $v0, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0040u;
        goto label_3a0040;
    }
    ctx->pc = 0x3A0038u;
    {
        const bool branch_taken_0x3a0038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0038u;
        // 0x3a003c: 0xafa20110  sw          $v0, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0038) {
            ctx->pc = 0x3A0050u;
            goto label_3a0050;
        }
    }
    ctx->pc = 0x3A0040u;
label_3a0040:
    // 0x3a0040: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a0040u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_3a0044:
    // 0x3a0044: 0xc0e9520  jal         func_3A5480
label_3a0048:
    if (ctx->pc == 0x3A0048u) {
        ctx->pc = 0x3A0048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0044u;
        // 0x3a0048: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A004Cu;
        goto label_3a004c;
    }
    ctx->pc = 0x3A0044u;
    SET_GPR_U32(ctx, 31, 0x3A004Cu);
    ctx->pc = 0x3A0048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0044u;
    // 0x3a0048: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A0044u, 0x3A004Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A004Cu;
label_3a004c:
    // 0x3a004c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a004cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a0050:
    // 0x3a0050: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a0050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0054:
    // 0x3a0054: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x3a0054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_3a0058:
    // 0x3a0058: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x3a0058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_3a005c:
    // 0x3a005c: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x3a005cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_3a0060:
    // 0x3a0060: 0x3e00008  jr          $ra
label_3a0064:
    if (ctx->pc == 0x3A0064u) {
        ctx->pc = 0x3A0064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0060u;
        // 0x3a0064: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0068u;
        goto label_3a0068;
    }
    ctx->pc = 0x3A0060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0060u;
        // 0x3a0064: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0068u;
label_3a0068:
    // 0x3a0068: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3a0068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_3a006c:
    // 0x3a006c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a006cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0070:
    // 0x3a0070: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3a0070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_3a0074:
    // 0x3a0074: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3a0074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_3a0078:
    // 0x3a0078: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a007c:
    if (ctx->pc == 0x3A007Cu) {
        ctx->pc = 0x3A007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0078u;
        // 0x3a007c: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0080u;
        goto label_3a0080;
    }
    ctx->pc = 0x3A0078u;
    {
        const bool branch_taken_0x3a0078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0078u;
        // 0x3a007c: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0078) {
            ctx->pc = 0x3A0090u;
            goto label_3a0090;
        }
    }
    ctx->pc = 0x3A0080u;
label_3a0080:
    // 0x3a0080: 0xc0e94f0  jal         func_3A53C0
label_3a0084:
    if (ctx->pc == 0x3A0084u) {
        ctx->pc = 0x3A0088u;
        goto label_3a0088;
    }
    ctx->pc = 0x3A0080u;
    SET_GPR_U32(ctx, 31, 0x3A0088u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0080u, 0x3A0088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0088u;
label_3a0088:
    // 0x3a0088: 0x10000025  b           . + 4 + (0x25 << 2)
label_3a008c:
    if (ctx->pc == 0x3A008Cu) {
        ctx->pc = 0x3A008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0088u;
        // 0x3a008c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0090u;
        goto label_3a0090;
    }
    ctx->pc = 0x3A0088u;
    {
        const bool branch_taken_0x3a0088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0088u;
        // 0x3a008c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0088) {
            ctx->pc = 0x3A0120u;
            goto label_3a0120;
        }
    }
    ctx->pc = 0x3A0090u;
label_3a0090:
    // 0x3a0090: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x3a0090u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_3a0094:
    // 0x3a0094: 0xc0e94b8  jal         func_3A52E0
label_3a0098:
    if (ctx->pc == 0x3A0098u) {
        ctx->pc = 0x3A0098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0094u;
        // 0x3a0098: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A009Cu;
        goto label_3a009c;
    }
    ctx->pc = 0x3A0094u;
    SET_GPR_U32(ctx, 31, 0x3A009Cu);
    ctx->pc = 0x3A0098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0094u;
    // 0x3a0098: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A0094u, 0x3A009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A009Cu;
label_3a009c:
    // 0x3a009c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a009cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a00a0:
    // 0x3a00a0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a00a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a00a4:
    // 0x3a00a4: 0xc0e37f4  jal         func_38DFD0
label_3a00a8:
    if (ctx->pc == 0x3A00A8u) {
        ctx->pc = 0x3A00A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A00A4u;
        // 0x3a00a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A00ACu;
        goto label_3a00ac;
    }
    ctx->pc = 0x3A00A4u;
    SET_GPR_U32(ctx, 31, 0x3A00ACu);
    ctx->pc = 0x3A00A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A00A4u;
    // 0x3a00a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A00A4u, 0x3A00ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A00ACu;
label_3a00ac:
    // 0x3a00ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a00acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a00b0:
    // 0x3a00b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a00b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a00b4:
    // 0x3a00b4: 0xc0e7f08  jal         func_39FC20
label_3a00b8:
    if (ctx->pc == 0x3A00B8u) {
        ctx->pc = 0x3A00B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A00B4u;
        // 0x3a00b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A00BCu;
        goto label_3a00bc;
    }
    ctx->pc = 0x3A00B4u;
    SET_GPR_U32(ctx, 31, 0x3A00BCu);
    ctx->pc = 0x3A00B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A00B4u;
    // 0x3a00b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    goto label_39fc20;
    ctx->pc = 0x3A00BCu;
label_3a00bc:
    // 0x3a00bc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3a00c0:
    if (ctx->pc == 0x3A00C0u) {
        ctx->pc = 0x3A00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A00BCu;
        // 0x3a00c0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A00C4u;
        goto label_3a00c4;
    }
    ctx->pc = 0x3A00BCu;
    {
        const bool branch_taken_0x3a00bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A00BCu;
        // 0x3a00c0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a00bc) {
            ctx->pc = 0x3A0108u;
            goto label_3a0108;
        }
    }
    ctx->pc = 0x3A00C4u;
label_3a00c4:
    // 0x3a00c4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a00c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a00c8:
    // 0x3a00c8: 0xc1eb53a  jal         func_7AD4E8
label_3a00cc:
    if (ctx->pc == 0x3A00CCu) {
        ctx->pc = 0x3A00CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A00C8u;
        // 0x3a00cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A00D0u;
        goto label_3a00d0;
    }
    ctx->pc = 0x3A00C8u;
    SET_GPR_U32(ctx, 31, 0x3A00D0u);
    ctx->pc = 0x3A00CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A00C8u;
    // 0x3a00cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A00C8u, 0x3A00D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A00D0u;
label_3a00d0:
    // 0x3a00d0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a00d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a00d4:
    // 0x3a00d4: 0xc0e37f4  jal         func_38DFD0
label_3a00d8:
    if (ctx->pc == 0x3A00D8u) {
        ctx->pc = 0x3A00D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A00D4u;
        // 0x3a00d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A00DCu;
        goto label_3a00dc;
    }
    ctx->pc = 0x3A00D4u;
    SET_GPR_U32(ctx, 31, 0x3A00DCu);
    ctx->pc = 0x3A00D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A00D4u;
    // 0x3a00d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A00D4u, 0x3A00DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A00DCu;
label_3a00dc:
    // 0x3a00dc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a00dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a00e0:
    // 0x3a00e0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x3a00e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a00e4:
    // 0x3a00e4: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x3a00e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3a00e8:
    // 0x3a00e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a00e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a00ec:
    // 0x3a00ec: 0xc0e3742  jal         func_38DD08
label_3a00f0:
    if (ctx->pc == 0x3A00F0u) {
        ctx->pc = 0x3A00F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A00ECu;
        // 0x3a00f0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A00F4u;
        goto label_3a00f4;
    }
    ctx->pc = 0x3A00ECu;
    SET_GPR_U32(ctx, 31, 0x3A00F4u);
    ctx->pc = 0x3A00F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A00ECu;
    // 0x3a00f0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DD08u, 0x3A00ECu, 0x3A00F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A00F4u;
label_3a00f4:
    // 0x3a00f4: 0xc0e9520  jal         func_3A5480
label_3a00f8:
    if (ctx->pc == 0x3A00F8u) {
        ctx->pc = 0x3A00F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A00F4u;
        // 0x3a00f8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A00FCu;
        goto label_3a00fc;
    }
    ctx->pc = 0x3A00F4u;
    SET_GPR_U32(ctx, 31, 0x3A00FCu);
    ctx->pc = 0x3A00F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A00F4u;
    // 0x3a00f8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A00F4u, 0x3A00FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A00FCu;
label_3a00fc:
    // 0x3a00fc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a00fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a0100:
    // 0x3a0100: 0x10000005  b           . + 4 + (0x5 << 2)
label_3a0104:
    if (ctx->pc == 0x3A0104u) {
        ctx->pc = 0x3A0104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0100u;
        // 0x3a0104: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0108u;
        goto label_3a0108;
    }
    ctx->pc = 0x3A0100u;
    {
        const bool branch_taken_0x3a0100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0100u;
        // 0x3a0104: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0100) {
            ctx->pc = 0x3A0118u;
            goto label_3a0118;
        }
    }
    ctx->pc = 0x3A0108u;
label_3a0108:
    // 0x3a0108: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a0108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_3a010c:
    // 0x3a010c: 0xc0e9520  jal         func_3A5480
label_3a0110:
    if (ctx->pc == 0x3A0110u) {
        ctx->pc = 0x3A0110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A010Cu;
        // 0x3a0110: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0114u;
        goto label_3a0114;
    }
    ctx->pc = 0x3A010Cu;
    SET_GPR_U32(ctx, 31, 0x3A0114u);
    ctx->pc = 0x3A0110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A010Cu;
    // 0x3a0110: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A010Cu, 0x3A0114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0114u;
label_3a0114:
    // 0x3a0114: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a0114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a0118:
    // 0x3a0118: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a0118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a011c:
    // 0x3a011c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3a011cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3a0120:
    // 0x3a0120: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3a0120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3a0124:
    // 0x3a0124: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3a0124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_3a0128:
    // 0x3a0128: 0x3e00008  jr          $ra
label_3a012c:
    if (ctx->pc == 0x3A012Cu) {
        ctx->pc = 0x3A012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0128u;
        // 0x3a012c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0130u;
        goto label_3a0130;
    }
    ctx->pc = 0x3A0128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0128u;
        // 0x3a012c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0130u;
label_3a0130:
    // 0x3a0130: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3a0130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_3a0134:
    // 0x3a0134: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0138:
    // 0x3a0138: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3a0138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_3a013c:
    // 0x3a013c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3a013cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_3a0140:
    // 0x3a0140: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a0144:
    if (ctx->pc == 0x3A0144u) {
        ctx->pc = 0x3A0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0140u;
        // 0x3a0144: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0148u;
        goto label_3a0148;
    }
    ctx->pc = 0x3A0140u;
    {
        const bool branch_taken_0x3a0140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0140u;
        // 0x3a0144: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0140) {
            ctx->pc = 0x3A0158u;
            goto label_3a0158;
        }
    }
    ctx->pc = 0x3A0148u;
label_3a0148:
    // 0x3a0148: 0xc0e94f0  jal         func_3A53C0
label_3a014c:
    if (ctx->pc == 0x3A014Cu) {
        ctx->pc = 0x3A0150u;
        goto label_3a0150;
    }
    ctx->pc = 0x3A0148u;
    SET_GPR_U32(ctx, 31, 0x3A0150u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0148u, 0x3A0150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0150u;
label_3a0150:
    // 0x3a0150: 0x10000025  b           . + 4 + (0x25 << 2)
label_3a0154:
    if (ctx->pc == 0x3A0154u) {
        ctx->pc = 0x3A0154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0150u;
        // 0x3a0154: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0158u;
        goto label_3a0158;
    }
    ctx->pc = 0x3A0150u;
    {
        const bool branch_taken_0x3a0150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0150u;
        // 0x3a0154: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0150) {
            ctx->pc = 0x3A01E8u;
            goto label_3a01e8;
        }
    }
    ctx->pc = 0x3A0158u;
label_3a0158:
    // 0x3a0158: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x3a0158u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_3a015c:
    // 0x3a015c: 0xc0e94b8  jal         func_3A52E0
label_3a0160:
    if (ctx->pc == 0x3A0160u) {
        ctx->pc = 0x3A0160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A015Cu;
        // 0x3a0160: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0164u;
        goto label_3a0164;
    }
    ctx->pc = 0x3A015Cu;
    SET_GPR_U32(ctx, 31, 0x3A0164u);
    ctx->pc = 0x3A0160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A015Cu;
    // 0x3a0160: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A015Cu, 0x3A0164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0164u;
label_3a0164:
    // 0x3a0164: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a0164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0168:
    // 0x3a0168: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a016c:
    // 0x3a016c: 0xc0e37f4  jal         func_38DFD0
label_3a0170:
    if (ctx->pc == 0x3A0170u) {
        ctx->pc = 0x3A0170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A016Cu;
        // 0x3a0170: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0174u;
        goto label_3a0174;
    }
    ctx->pc = 0x3A016Cu;
    SET_GPR_U32(ctx, 31, 0x3A0174u);
    ctx->pc = 0x3A0170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A016Cu;
    // 0x3a0170: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A016Cu, 0x3A0174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0174u;
label_3a0174:
    // 0x3a0174: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a0174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0178:
    // 0x3a0178: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a0178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a017c:
    // 0x3a017c: 0xc0e7f08  jal         func_39FC20
label_3a0180:
    if (ctx->pc == 0x3A0180u) {
        ctx->pc = 0x3A0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A017Cu;
        // 0x3a0180: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0184u;
        goto label_3a0184;
    }
    ctx->pc = 0x3A017Cu;
    SET_GPR_U32(ctx, 31, 0x3A0184u);
    ctx->pc = 0x3A0180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A017Cu;
    // 0x3a0180: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    goto label_39fc20;
    ctx->pc = 0x3A0184u;
label_3a0184:
    // 0x3a0184: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3a0188:
    if (ctx->pc == 0x3A0188u) {
        ctx->pc = 0x3A0188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0184u;
        // 0x3a0188: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A018Cu;
        goto label_3a018c;
    }
    ctx->pc = 0x3A0184u;
    {
        const bool branch_taken_0x3a0184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0184u;
        // 0x3a0188: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0184) {
            ctx->pc = 0x3A01D0u;
            goto label_3a01d0;
        }
    }
    ctx->pc = 0x3A018Cu;
label_3a018c:
    // 0x3a018c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a018cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a0190:
    // 0x3a0190: 0xc1eb53a  jal         func_7AD4E8
label_3a0194:
    if (ctx->pc == 0x3A0194u) {
        ctx->pc = 0x3A0194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0190u;
        // 0x3a0194: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0198u;
        goto label_3a0198;
    }
    ctx->pc = 0x3A0190u;
    SET_GPR_U32(ctx, 31, 0x3A0198u);
    ctx->pc = 0x3A0194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0190u;
    // 0x3a0194: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A0190u, 0x3A0198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0198u;
label_3a0198:
    // 0x3a0198: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a019c:
    // 0x3a019c: 0xc0e37f4  jal         func_38DFD0
label_3a01a0:
    if (ctx->pc == 0x3A01A0u) {
        ctx->pc = 0x3A01A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A019Cu;
        // 0x3a01a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A01A4u;
        goto label_3a01a4;
    }
    ctx->pc = 0x3A019Cu;
    SET_GPR_U32(ctx, 31, 0x3A01A4u);
    ctx->pc = 0x3A01A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A019Cu;
    // 0x3a01a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A019Cu, 0x3A01A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A01A4u;
label_3a01a4:
    // 0x3a01a4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a01a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a01a8:
    // 0x3a01a8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x3a01a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a01ac:
    // 0x3a01ac: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x3a01acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3a01b0:
    // 0x3a01b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a01b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a01b4:
    // 0x3a01b4: 0xc0e3704  jal         func_38DC10
label_3a01b8:
    if (ctx->pc == 0x3A01B8u) {
        ctx->pc = 0x3A01B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A01B4u;
        // 0x3a01b8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A01BCu;
        goto label_3a01bc;
    }
    ctx->pc = 0x3A01B4u;
    SET_GPR_U32(ctx, 31, 0x3A01BCu);
    ctx->pc = 0x3A01B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A01B4u;
    // 0x3a01b8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DC10u, 0x3A01B4u, 0x3A01BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A01BCu;
label_3a01bc:
    // 0x3a01bc: 0xc0e9520  jal         func_3A5480
label_3a01c0:
    if (ctx->pc == 0x3A01C0u) {
        ctx->pc = 0x3A01C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A01BCu;
        // 0x3a01c0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A01C4u;
        goto label_3a01c4;
    }
    ctx->pc = 0x3A01BCu;
    SET_GPR_U32(ctx, 31, 0x3A01C4u);
    ctx->pc = 0x3A01C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A01BCu;
    // 0x3a01c0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A01BCu, 0x3A01C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A01C4u;
label_3a01c4:
    // 0x3a01c4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a01c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a01c8:
    // 0x3a01c8: 0x10000005  b           . + 4 + (0x5 << 2)
label_3a01cc:
    if (ctx->pc == 0x3A01CCu) {
        ctx->pc = 0x3A01CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A01C8u;
        // 0x3a01cc: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A01D0u;
        goto label_3a01d0;
    }
    ctx->pc = 0x3A01C8u;
    {
        const bool branch_taken_0x3a01c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A01CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A01C8u;
        // 0x3a01cc: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a01c8) {
            ctx->pc = 0x3A01E0u;
            goto label_3a01e0;
        }
    }
    ctx->pc = 0x3A01D0u;
label_3a01d0:
    // 0x3a01d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a01d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_3a01d4:
    // 0x3a01d4: 0xc0e9520  jal         func_3A5480
label_3a01d8:
    if (ctx->pc == 0x3A01D8u) {
        ctx->pc = 0x3A01D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A01D4u;
        // 0x3a01d8: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A01DCu;
        goto label_3a01dc;
    }
    ctx->pc = 0x3A01D4u;
    SET_GPR_U32(ctx, 31, 0x3A01DCu);
    ctx->pc = 0x3A01D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A01D4u;
    // 0x3a01d8: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A01D4u, 0x3A01DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A01DCu;
label_3a01dc:
    // 0x3a01dc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a01dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a01e0:
    // 0x3a01e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a01e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a01e4:
    // 0x3a01e4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3a01e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3a01e8:
    // 0x3a01e8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3a01e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3a01ec:
    // 0x3a01ec: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3a01ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_3a01f0:
    // 0x3a01f0: 0x3e00008  jr          $ra
label_3a01f4:
    if (ctx->pc == 0x3A01F4u) {
        ctx->pc = 0x3A01F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A01F0u;
        // 0x3a01f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A01F8u;
        goto label_3a01f8;
    }
    ctx->pc = 0x3A01F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A01F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A01F0u;
        // 0x3a01f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A01F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A01F8u;
label_3a01f8:
    // 0x3a01f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a01f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a01fc:
    // 0x3a01fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a01fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0200:
    // 0x3a0200: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a0200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a0204:
    // 0x3a0204: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a0204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a0208:
    // 0x3a0208: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a020c:
    if (ctx->pc == 0x3A020Cu) {
        ctx->pc = 0x3A020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0208u;
        // 0x3a020c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0210u;
        goto label_3a0210;
    }
    ctx->pc = 0x3A0208u;
    {
        const bool branch_taken_0x3a0208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0208u;
        // 0x3a020c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0208) {
            ctx->pc = 0x3A0220u;
            goto label_3a0220;
        }
    }
    ctx->pc = 0x3A0210u;
label_3a0210:
    // 0x3a0210: 0xc0e94f0  jal         func_3A53C0
label_3a0214:
    if (ctx->pc == 0x3A0214u) {
        ctx->pc = 0x3A0218u;
        goto label_3a0218;
    }
    ctx->pc = 0x3A0210u;
    SET_GPR_U32(ctx, 31, 0x3A0218u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0210u, 0x3A0218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0218u;
label_3a0218:
    // 0x3a0218: 0x10000018  b           . + 4 + (0x18 << 2)
label_3a021c:
    if (ctx->pc == 0x3A021Cu) {
        ctx->pc = 0x3A021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0218u;
        // 0x3a021c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0220u;
        goto label_3a0220;
    }
    ctx->pc = 0x3A0218u;
    {
        const bool branch_taken_0x3a0218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0218u;
        // 0x3a021c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0218) {
            ctx->pc = 0x3A027Cu;
            goto label_3a027c;
        }
    }
    ctx->pc = 0x3A0220u;
label_3a0220:
    // 0x3a0220: 0xc0e94b8  jal         func_3A52E0
label_3a0224:
    if (ctx->pc == 0x3A0224u) {
        ctx->pc = 0x3A0224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0220u;
        // 0x3a0224: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0228u;
        goto label_3a0228;
    }
    ctx->pc = 0x3A0220u;
    SET_GPR_U32(ctx, 31, 0x3A0228u);
    ctx->pc = 0x3A0224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0220u;
    // 0x3a0224: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A0220u, 0x3A0228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0228u;
label_3a0228:
    // 0x3a0228: 0x8f903ca0  lw          $s0, 0x3CA0($gp)
    ctx->pc = 0x3a0228u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_3a022c:
    // 0x3a022c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a022cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0230:
    // 0x3a0230: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a0230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a0234:
    // 0x3a0234: 0xc0e37f4  jal         func_38DFD0
label_3a0238:
    if (ctx->pc == 0x3A0238u) {
        ctx->pc = 0x3A0238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0234u;
        // 0x3a0238: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A023Cu;
        goto label_3a023c;
    }
    ctx->pc = 0x3A0234u;
    SET_GPR_U32(ctx, 31, 0x3A023Cu);
    ctx->pc = 0x3A0238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0234u;
    // 0x3a0238: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A0234u, 0x3A023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A023Cu;
label_3a023c:
    // 0x3a023c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a023cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0240:
    // 0x3a0240: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a0240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a0244:
    // 0x3a0244: 0xc0e7f08  jal         func_39FC20
label_3a0248:
    if (ctx->pc == 0x3A0248u) {
        ctx->pc = 0x3A0248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0244u;
        // 0x3a0248: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A024Cu;
        goto label_3a024c;
    }
    ctx->pc = 0x3A0244u;
    SET_GPR_U32(ctx, 31, 0x3A024Cu);
    ctx->pc = 0x3A0248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0244u;
    // 0x3a0248: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    goto label_39fc20;
    ctx->pc = 0x3A024Cu;
label_3a024c:
    // 0x3a024c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a0250:
    if (ctx->pc == 0x3A0250u) {
        ctx->pc = 0x3A0250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A024Cu;
        // 0x3a0250: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0254u;
        goto label_3a0254;
    }
    ctx->pc = 0x3A024Cu;
    {
        const bool branch_taken_0x3a024c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A024Cu;
        // 0x3a0250: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a024c) {
            ctx->pc = 0x3A0270u;
            goto label_3a0270;
        }
    }
    ctx->pc = 0x3A0254u;
label_3a0254:
    // 0x3a0254: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a0254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a0258:
    // 0x3a0258: 0xc0e37f4  jal         func_38DFD0
label_3a025c:
    if (ctx->pc == 0x3A025Cu) {
        ctx->pc = 0x3A025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0258u;
        // 0x3a025c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0260u;
        goto label_3a0260;
    }
    ctx->pc = 0x3A0258u;
    SET_GPR_U32(ctx, 31, 0x3A0260u);
    ctx->pc = 0x3A025Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0258u;
    // 0x3a025c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A0258u, 0x3A0260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0260u;
label_3a0260:
    // 0x3a0260: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a0260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a0264:
    // 0x3a0264: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a0264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a0268:
    // 0x3a0268: 0xc0e3768  jal         func_38DDA0
label_3a026c:
    if (ctx->pc == 0x3A026Cu) {
        ctx->pc = 0x3A026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0268u;
        // 0x3a026c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0270u;
        goto label_3a0270;
    }
    ctx->pc = 0x3A0268u;
    SET_GPR_U32(ctx, 31, 0x3A0270u);
    ctx->pc = 0x3A026Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0268u;
    // 0x3a026c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DDA0u, 0x3A0268u, 0x3A0270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0270u;
label_3a0270:
    // 0x3a0270: 0xc0e9506  jal         func_3A5418
label_3a0274:
    if (ctx->pc == 0x3A0274u) {
        ctx->pc = 0x3A0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0270u;
        // 0x3a0274: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0278u;
        goto label_3a0278;
    }
    ctx->pc = 0x3A0270u;
    SET_GPR_U32(ctx, 31, 0x3A0278u);
    ctx->pc = 0x3A0274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0270u;
    // 0x3a0274: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A0270u, 0x3A0278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0278u;
label_3a0278:
    // 0x3a0278: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a0278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a027c:
    // 0x3a027c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a027cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a0280:
    // 0x3a0280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0284:
    // 0x3a0284: 0x3e00008  jr          $ra
label_3a0288:
    if (ctx->pc == 0x3A0288u) {
        ctx->pc = 0x3A0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0284u;
        // 0x3a0288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A028Cu;
        goto label_3a028c;
    }
    ctx->pc = 0x3A0284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0284u;
        // 0x3a0288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A028Cu;
label_3a028c:
    // 0x3a028c: 0x0  nop
    ctx->pc = 0x3a028cu;
    // NOP
label_3a0290:
    // 0x3a0290: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a0290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3a0294:
    // 0x3a0294: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0298:
    // 0x3a0298: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a0298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3a029c:
    // 0x3a029c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3a029cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3a02a0:
    // 0x3a02a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3a02a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3a02a4:
    // 0x3a02a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a02a8:
    if (ctx->pc == 0x3A02A8u) {
        ctx->pc = 0x3A02A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A02A4u;
        // 0x3a02a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A02ACu;
        goto label_3a02ac;
    }
    ctx->pc = 0x3A02A4u;
    {
        const bool branch_taken_0x3a02a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A02A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A02A4u;
        // 0x3a02a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a02a4) {
            ctx->pc = 0x3A02BCu;
            goto label_3a02bc;
        }
    }
    ctx->pc = 0x3A02ACu;
label_3a02ac:
    // 0x3a02ac: 0xc0e94f0  jal         func_3A53C0
label_3a02b0:
    if (ctx->pc == 0x3A02B0u) {
        ctx->pc = 0x3A02B4u;
        goto label_3a02b4;
    }
    ctx->pc = 0x3A02ACu;
    SET_GPR_U32(ctx, 31, 0x3A02B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A02ACu, 0x3A02B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A02B4u;
label_3a02b4:
    // 0x3a02b4: 0x10000017  b           . + 4 + (0x17 << 2)
label_3a02b8:
    if (ctx->pc == 0x3A02B8u) {
        ctx->pc = 0x3A02B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A02B4u;
        // 0x3a02b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A02BCu;
        goto label_3a02bc;
    }
    ctx->pc = 0x3A02B4u;
    {
        const bool branch_taken_0x3a02b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A02B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A02B4u;
        // 0x3a02b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a02b4) {
            ctx->pc = 0x3A0314u;
            goto label_3a0314;
        }
    }
    ctx->pc = 0x3A02BCu;
label_3a02bc:
    // 0x3a02bc: 0xc0e94b8  jal         func_3A52E0
label_3a02c0:
    if (ctx->pc == 0x3A02C0u) {
        ctx->pc = 0x3A02C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A02BCu;
        // 0x3a02c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A02C4u;
        goto label_3a02c4;
    }
    ctx->pc = 0x3A02BCu;
    SET_GPR_U32(ctx, 31, 0x3A02C4u);
    ctx->pc = 0x3A02C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A02BCu;
    // 0x3a02c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A02BCu, 0x3A02C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A02C4u;
label_3a02c4:
    // 0x3a02c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a02c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a02c8:
    // 0x3a02c8: 0xc0e94b8  jal         func_3A52E0
label_3a02cc:
    if (ctx->pc == 0x3A02CCu) {
        ctx->pc = 0x3A02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A02C8u;
        // 0x3a02cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A02D0u;
        goto label_3a02d0;
    }
    ctx->pc = 0x3A02C8u;
    SET_GPR_U32(ctx, 31, 0x3A02D0u);
    ctx->pc = 0x3A02CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A02C8u;
    // 0x3a02cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A02C8u, 0x3A02D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A02D0u;
label_3a02d0:
    // 0x3a02d0: 0x8f903ca0  lw          $s0, 0x3CA0($gp)
    ctx->pc = 0x3a02d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_3a02d4:
    // 0x3a02d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a02d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a02d8:
    // 0x3a02d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3a02d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a02dc:
    // 0x3a02dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3a02dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a02e0:
    // 0x3a02e0: 0xc0e7f08  jal         func_39FC20
label_3a02e4:
    if (ctx->pc == 0x3A02E4u) {
        ctx->pc = 0x3A02E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A02E0u;
        // 0x3a02e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A02E8u;
        goto label_3a02e8;
    }
    ctx->pc = 0x3A02E0u;
    SET_GPR_U32(ctx, 31, 0x3A02E8u);
    ctx->pc = 0x3A02E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A02E0u;
    // 0x3a02e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    goto label_39fc20;
    ctx->pc = 0x3A02E8u;
label_3a02e8:
    // 0x3a02e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3a02ec:
    if (ctx->pc == 0x3A02ECu) {
        ctx->pc = 0x3A02ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A02E8u;
        // 0x3a02ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A02F0u;
        goto label_3a02f0;
    }
    ctx->pc = 0x3A02E8u;
    {
        const bool branch_taken_0x3a02e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A02ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A02E8u;
        // 0x3a02ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a02e8) {
            ctx->pc = 0x3A0304u;
            goto label_3a0304;
        }
    }
    ctx->pc = 0x3A02F0u;
label_3a02f0:
    // 0x3a02f0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a02f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a02f4:
    // 0x3a02f4: 0xc0e382a  jal         func_38E0A8
label_3a02f8:
    if (ctx->pc == 0x3A02F8u) {
        ctx->pc = 0x3A02F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A02F4u;
        // 0x3a02f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A02FCu;
        goto label_3a02fc;
    }
    ctx->pc = 0x3A02F4u;
    SET_GPR_U32(ctx, 31, 0x3A02FCu);
    ctx->pc = 0x3A02F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A02F4u;
    // 0x3a02f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E0A8u, 0x3A02F4u, 0x3A02FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A02FCu;
label_3a02fc:
    // 0x3a02fc: 0x10000002  b           . + 4 + (0x2 << 2)
label_3a0300:
    if (ctx->pc == 0x3A0300u) {
        ctx->pc = 0x3A0304u;
        goto label_3a0304;
    }
    ctx->pc = 0x3A02FCu;
    {
        const bool branch_taken_0x3a02fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a02fc) {
            ctx->pc = 0x3A0308u;
            goto label_3a0308;
        }
    }
    ctx->pc = 0x3A0304u;
label_3a0304:
    // 0x3a0304: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3a0304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3a0308:
    // 0x3a0308: 0xc0e9506  jal         func_3A5418
label_3a030c:
    if (ctx->pc == 0x3A030Cu) {
        ctx->pc = 0x3A030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0308u;
        // 0x3a030c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0310u;
        goto label_3a0310;
    }
    ctx->pc = 0x3A0308u;
    SET_GPR_U32(ctx, 31, 0x3A0310u);
    ctx->pc = 0x3A030Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0308u;
    // 0x3a030c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A0308u, 0x3A0310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0310u;
label_3a0310:
    // 0x3a0310: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a0310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a0314:
    // 0x3a0314: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3a0314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a0318:
    // 0x3a0318: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3a0318u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a031c:
    // 0x3a031c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a031cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0320:
    // 0x3a0320: 0x3e00008  jr          $ra
label_3a0324:
    if (ctx->pc == 0x3A0324u) {
        ctx->pc = 0x3A0324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0320u;
        // 0x3a0324: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0328u;
        goto label_3a0328;
    }
    ctx->pc = 0x3A0320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0320u;
        // 0x3a0324: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0328u;
label_3a0328:
    // 0x3a0328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a032c:
    // 0x3a032c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a032cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0330:
    // 0x3a0330: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a0334:
    if (ctx->pc == 0x3A0334u) {
        ctx->pc = 0x3A0334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0330u;
        // 0x3a0334: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0338u;
        goto label_3a0338;
    }
    ctx->pc = 0x3A0330u;
    {
        const bool branch_taken_0x3a0330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0330u;
        // 0x3a0334: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0330) {
            ctx->pc = 0x3A0354u;
            goto label_3a0354;
        }
    }
    ctx->pc = 0x3A0338u;
label_3a0338:
    // 0x3a0338: 0x8f823ca0  lw          $v0, 0x3CA0($gp)
    ctx->pc = 0x3a0338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_3a033c:
    // 0x3a033c: 0xc0e384e  jal         func_38E138
label_3a0340:
    if (ctx->pc == 0x3A0340u) {
        ctx->pc = 0x3A0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A033Cu;
        // 0x3a0340: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0344u;
        goto label_3a0344;
    }
    ctx->pc = 0x3A033Cu;
    SET_GPR_U32(ctx, 31, 0x3A0344u);
    ctx->pc = 0x3A0340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A033Cu;
    // 0x3a0340: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E138u, 0x3A033Cu, 0x3A0344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0344u;
label_3a0344:
    // 0x3a0344: 0xc0e9506  jal         func_3A5418
label_3a0348:
    if (ctx->pc == 0x3A0348u) {
        ctx->pc = 0x3A0348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0344u;
        // 0x3a0348: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A034Cu;
        goto label_3a034c;
    }
    ctx->pc = 0x3A0344u;
    SET_GPR_U32(ctx, 31, 0x3A034Cu);
    ctx->pc = 0x3A0348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0344u;
    // 0x3a0348: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A0344u, 0x3A034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A034Cu;
label_3a034c:
    // 0x3a034c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a0350:
    if (ctx->pc == 0x3A0350u) {
        ctx->pc = 0x3A0350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A034Cu;
        // 0x3a0350: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0354u;
        goto label_3a0354;
    }
    ctx->pc = 0x3A034Cu;
    {
        const bool branch_taken_0x3a034c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A034Cu;
        // 0x3a0350: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a034c) {
            ctx->pc = 0x3A0360u;
            goto label_3a0360;
        }
    }
    ctx->pc = 0x3A0354u;
label_3a0354:
    // 0x3a0354: 0xc0e94f0  jal         func_3A53C0
label_3a0358:
    if (ctx->pc == 0x3A0358u) {
        ctx->pc = 0x3A035Cu;
        goto label_3a035c;
    }
    ctx->pc = 0x3A0354u;
    SET_GPR_U32(ctx, 31, 0x3A035Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0354u, 0x3A035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A035Cu;
label_3a035c:
    // 0x3a035c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a035cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0360:
    // 0x3a0360: 0x3e00008  jr          $ra
label_3a0364:
    if (ctx->pc == 0x3A0364u) {
        ctx->pc = 0x3A0364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0360u;
        // 0x3a0364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0368u;
        goto label_3a0368;
    }
    ctx->pc = 0x3A0360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0360u;
        // 0x3a0364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0368u;
label_3a0368:
    // 0x3a0368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a036c:
    // 0x3a036c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a036cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0370:
    // 0x3a0370: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a0374:
    if (ctx->pc == 0x3A0374u) {
        ctx->pc = 0x3A0374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0370u;
        // 0x3a0374: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0378u;
        goto label_3a0378;
    }
    ctx->pc = 0x3A0370u;
    {
        const bool branch_taken_0x3a0370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0370u;
        // 0x3a0374: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0370) {
            ctx->pc = 0x3A03A0u;
            goto label_3a03a0;
        }
    }
    ctx->pc = 0x3A0378u;
label_3a0378:
    // 0x3a0378: 0xc0e94b8  jal         func_3A52E0
label_3a037c:
    if (ctx->pc == 0x3A037Cu) {
        ctx->pc = 0x3A037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0378u;
        // 0x3a037c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0380u;
        goto label_3a0380;
    }
    ctx->pc = 0x3A0378u;
    SET_GPR_U32(ctx, 31, 0x3A0380u);
    ctx->pc = 0x3A037Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0378u;
    // 0x3a037c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A0378u, 0x3A0380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0380u;
label_3a0380:
    // 0x3a0380: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a0380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0384:
    // 0x3a0384: 0x8f823ca0  lw          $v0, 0x3CA0($gp)
    ctx->pc = 0x3a0384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_3a0388:
    // 0x3a0388: 0xc0e37f4  jal         func_38DFD0
label_3a038c:
    if (ctx->pc == 0x3A038Cu) {
        ctx->pc = 0x3A038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0388u;
        // 0x3a038c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0390u;
        goto label_3a0390;
    }
    ctx->pc = 0x3A0388u;
    SET_GPR_U32(ctx, 31, 0x3A0390u);
    ctx->pc = 0x3A038Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0388u;
    // 0x3a038c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A0388u, 0x3A0390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0390u;
label_3a0390:
    // 0x3a0390: 0xc0e9506  jal         func_3A5418
label_3a0394:
    if (ctx->pc == 0x3A0394u) {
        ctx->pc = 0x3A0394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0390u;
        // 0x3a0394: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0398u;
        goto label_3a0398;
    }
    ctx->pc = 0x3A0390u;
    SET_GPR_U32(ctx, 31, 0x3A0398u);
    ctx->pc = 0x3A0394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0390u;
    // 0x3a0394: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A0390u, 0x3A0398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0398u;
label_3a0398:
    // 0x3a0398: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a039c:
    if (ctx->pc == 0x3A039Cu) {
        ctx->pc = 0x3A039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0398u;
        // 0x3a039c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A03A0u;
        goto label_3a03a0;
    }
    ctx->pc = 0x3A0398u;
    {
        const bool branch_taken_0x3a0398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0398u;
        // 0x3a039c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0398) {
            ctx->pc = 0x3A03ACu;
            goto label_3a03ac;
        }
    }
    ctx->pc = 0x3A03A0u;
label_3a03a0:
    // 0x3a03a0: 0xc0e94f0  jal         func_3A53C0
label_3a03a4:
    if (ctx->pc == 0x3A03A4u) {
        ctx->pc = 0x3A03A8u;
        goto label_3a03a8;
    }
    ctx->pc = 0x3A03A0u;
    SET_GPR_U32(ctx, 31, 0x3A03A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A03A0u, 0x3A03A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A03A8u;
label_3a03a8:
    // 0x3a03a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a03a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a03ac:
    // 0x3a03ac: 0x3e00008  jr          $ra
label_3a03b0:
    if (ctx->pc == 0x3A03B0u) {
        ctx->pc = 0x3A03B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A03ACu;
        // 0x3a03b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A03B4u;
        goto label_3a03b4;
    }
    ctx->pc = 0x3A03ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A03B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A03ACu;
        // 0x3a03b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A03ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A03B4u;
label_3a03b4:
    // 0x3a03b4: 0x0  nop
    ctx->pc = 0x3a03b4u;
    // NOP
label_3a03b8:
    // 0x3a03b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a03b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a03bc:
    // 0x3a03bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a03bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a03c0:
    // 0x3a03c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a03c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a03c4:
    // 0x3a03c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a03c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a03c8:
    // 0x3a03c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a03cc:
    if (ctx->pc == 0x3A03CCu) {
        ctx->pc = 0x3A03CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A03C8u;
        // 0x3a03cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A03D0u;
        goto label_3a03d0;
    }
    ctx->pc = 0x3A03C8u;
    {
        const bool branch_taken_0x3a03c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A03CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A03C8u;
        // 0x3a03cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a03c8) {
            ctx->pc = 0x3A03E0u;
            goto label_3a03e0;
        }
    }
    ctx->pc = 0x3A03D0u;
label_3a03d0:
    // 0x3a03d0: 0xc0e94f0  jal         func_3A53C0
label_3a03d4:
    if (ctx->pc == 0x3A03D4u) {
        ctx->pc = 0x3A03D8u;
        goto label_3a03d8;
    }
    ctx->pc = 0x3A03D0u;
    SET_GPR_U32(ctx, 31, 0x3A03D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A03D0u, 0x3A03D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A03D8u;
label_3a03d8:
    // 0x3a03d8: 0x10000010  b           . + 4 + (0x10 << 2)
label_3a03dc:
    if (ctx->pc == 0x3A03DCu) {
        ctx->pc = 0x3A03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A03D8u;
        // 0x3a03dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A03E0u;
        goto label_3a03e0;
    }
    ctx->pc = 0x3A03D8u;
    {
        const bool branch_taken_0x3a03d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A03D8u;
        // 0x3a03dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a03d8) {
            ctx->pc = 0x3A041Cu;
            goto label_3a041c;
        }
    }
    ctx->pc = 0x3A03E0u;
label_3a03e0:
    // 0x3a03e0: 0xc0e94b8  jal         func_3A52E0
label_3a03e4:
    if (ctx->pc == 0x3A03E4u) {
        ctx->pc = 0x3A03E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A03E0u;
        // 0x3a03e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A03E8u;
        goto label_3a03e8;
    }
    ctx->pc = 0x3A03E0u;
    SET_GPR_U32(ctx, 31, 0x3A03E8u);
    ctx->pc = 0x3A03E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A03E0u;
    // 0x3a03e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A03E0u, 0x3A03E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A03E8u;
label_3a03e8:
    // 0x3a03e8: 0x8f903ca0  lw          $s0, 0x3CA0($gp)
    ctx->pc = 0x3a03e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_3a03ec:
    // 0x3a03ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a03ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a03f0:
    // 0x3a03f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a03f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a03f4:
    // 0x3a03f4: 0xc0e7ef8  jal         func_39FBE0
label_3a03f8:
    if (ctx->pc == 0x3A03F8u) {
        ctx->pc = 0x3A03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A03F4u;
        // 0x3a03f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A03FCu;
        goto label_3a03fc;
    }
    ctx->pc = 0x3A03F4u;
    SET_GPR_U32(ctx, 31, 0x3A03FCu);
    ctx->pc = 0x3A03F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A03F4u;
    // 0x3a03f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FBE0u, 0x3A03F4u, 0x3A03FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A03FCu;
label_3a03fc:
    // 0x3a03fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a0400:
    if (ctx->pc == 0x3A0400u) {
        ctx->pc = 0x3A0400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A03FCu;
        // 0x3a0400: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0404u;
        goto label_3a0404;
    }
    ctx->pc = 0x3A03FCu;
    {
        const bool branch_taken_0x3a03fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A03FCu;
        // 0x3a0400: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a03fc) {
            ctx->pc = 0x3A0410u;
            goto label_3a0410;
        }
    }
    ctx->pc = 0x3A0404u;
label_3a0404:
    // 0x3a0404: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a0404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a0408:
    // 0x3a0408: 0xc0e3836  jal         func_38E0D8
label_3a040c:
    if (ctx->pc == 0x3A040Cu) {
        ctx->pc = 0x3A040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0408u;
        // 0x3a040c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0410u;
        goto label_3a0410;
    }
    ctx->pc = 0x3A0408u;
    SET_GPR_U32(ctx, 31, 0x3A0410u);
    ctx->pc = 0x3A040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0408u;
    // 0x3a040c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E0D8u, 0x3A0408u, 0x3A0410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0410u;
label_3a0410:
    // 0x3a0410: 0xc0e9506  jal         func_3A5418
label_3a0414:
    if (ctx->pc == 0x3A0414u) {
        ctx->pc = 0x3A0414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0410u;
        // 0x3a0414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0418u;
        goto label_3a0418;
    }
    ctx->pc = 0x3A0410u;
    SET_GPR_U32(ctx, 31, 0x3A0418u);
    ctx->pc = 0x3A0414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0410u;
    // 0x3a0414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A0410u, 0x3A0418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0418u;
label_3a0418:
    // 0x3a0418: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a0418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a041c:
    // 0x3a041c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a041cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a0420:
    // 0x3a0420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0424:
    // 0x3a0424: 0x3e00008  jr          $ra
label_3a0428:
    if (ctx->pc == 0x3A0428u) {
        ctx->pc = 0x3A0428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0424u;
        // 0x3a0428: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A042Cu;
        goto label_3a042c;
    }
    ctx->pc = 0x3A0424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0424u;
        // 0x3a0428: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A042Cu;
label_3a042c:
    // 0x3a042c: 0x0  nop
    ctx->pc = 0x3a042cu;
    // NOP
label_3a0430:
    // 0x3a0430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a0430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a0434:
    // 0x3a0434: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0438:
    // 0x3a0438: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a0438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a043c:
    // 0x3a043c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a043cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a0440:
    // 0x3a0440: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a0444:
    if (ctx->pc == 0x3A0444u) {
        ctx->pc = 0x3A0444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0440u;
        // 0x3a0444: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0448u;
        goto label_3a0448;
    }
    ctx->pc = 0x3A0440u;
    {
        const bool branch_taken_0x3a0440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0440u;
        // 0x3a0444: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0440) {
            ctx->pc = 0x3A0478u;
            goto label_3a0478;
        }
    }
    ctx->pc = 0x3A0448u;
label_3a0448:
    // 0x3a0448: 0xc0e94b8  jal         func_3A52E0
label_3a044c:
    if (ctx->pc == 0x3A044Cu) {
        ctx->pc = 0x3A044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0448u;
        // 0x3a044c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0450u;
        goto label_3a0450;
    }
    ctx->pc = 0x3A0448u;
    SET_GPR_U32(ctx, 31, 0x3A0450u);
    ctx->pc = 0x3A044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0448u;
    // 0x3a044c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A0448u, 0x3A0450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0450u;
label_3a0450:
    // 0x3a0450: 0x8f903ca0  lw          $s0, 0x3CA0($gp)
    ctx->pc = 0x3a0450u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_3a0454:
    // 0x3a0454: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a0454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0458:
    // 0x3a0458: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a0458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a045c:
    // 0x3a045c: 0xc0e7ef8  jal         func_39FBE0
label_3a0460:
    if (ctx->pc == 0x3A0460u) {
        ctx->pc = 0x3A0460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A045Cu;
        // 0x3a0460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0464u;
        goto label_3a0464;
    }
    ctx->pc = 0x3A045Cu;
    SET_GPR_U32(ctx, 31, 0x3A0464u);
    ctx->pc = 0x3A0460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A045Cu;
    // 0x3a0460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FBE0u, 0x3A045Cu, 0x3A0464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0464u;
label_3a0464:
    // 0x3a0464: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a0468:
    if (ctx->pc == 0x3A0468u) {
        ctx->pc = 0x3A046Cu;
        goto label_3a046c;
    }
    ctx->pc = 0x3A0464u;
    {
        const bool branch_taken_0x3a0464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a0464) {
            ctx->pc = 0x3A0478u;
            goto label_3a0478;
        }
    }
    ctx->pc = 0x3A046Cu;
label_3a046c:
    // 0x3a046c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a046cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a0470:
    // 0x3a0470: 0xc0e3840  jal         func_38E100
label_3a0474:
    if (ctx->pc == 0x3A0474u) {
        ctx->pc = 0x3A0474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0470u;
        // 0x3a0474: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0478u;
        goto label_3a0478;
    }
    ctx->pc = 0x3A0470u;
    SET_GPR_U32(ctx, 31, 0x3A0478u);
    ctx->pc = 0x3A0474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0470u;
    // 0x3a0474: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E100u, 0x3A0470u, 0x3A0478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0478u;
label_3a0478:
    // 0x3a0478: 0xc0e94f0  jal         func_3A53C0
label_3a047c:
    if (ctx->pc == 0x3A047Cu) {
        ctx->pc = 0x3A0480u;
        goto label_3a0480;
    }
    ctx->pc = 0x3A0478u;
    SET_GPR_U32(ctx, 31, 0x3A0480u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0478u, 0x3A0480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0480u;
label_3a0480:
    // 0x3a0480: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a0480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a0484:
    // 0x3a0484: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a0484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a0488:
    // 0x3a0488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a048c:
    // 0x3a048c: 0x3e00008  jr          $ra
label_3a0490:
    if (ctx->pc == 0x3A0490u) {
        ctx->pc = 0x3A0490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A048Cu;
        // 0x3a0490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0494u;
        goto label_3a0494;
    }
    ctx->pc = 0x3A048Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A048Cu;
        // 0x3a0490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A048Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0494u;
label_3a0494:
    // 0x3a0494: 0x0  nop
    ctx->pc = 0x3a0494u;
    // NOP
label_3a0498:
    // 0x3a0498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a0498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a049c:
    // 0x3a049c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a049cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a04a0:
    // 0x3a04a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a04a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a04a4:
    // 0x3a04a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a04a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a04a8:
    // 0x3a04a8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3a04ac:
    if (ctx->pc == 0x3A04ACu) {
        ctx->pc = 0x3A04ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A04A8u;
        // 0x3a04ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A04B0u;
        goto label_3a04b0;
    }
    ctx->pc = 0x3A04A8u;
    {
        const bool branch_taken_0x3a04a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A04ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A04A8u;
        // 0x3a04ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a04a8) {
            ctx->pc = 0x3A04F8u;
            goto label_3a04f8;
        }
    }
    ctx->pc = 0x3A04B0u;
label_3a04b0:
    // 0x3a04b0: 0xc0e94b8  jal         func_3A52E0
label_3a04b4:
    if (ctx->pc == 0x3A04B4u) {
        ctx->pc = 0x3A04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A04B0u;
        // 0x3a04b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A04B8u;
        goto label_3a04b8;
    }
    ctx->pc = 0x3A04B0u;
    SET_GPR_U32(ctx, 31, 0x3A04B8u);
    ctx->pc = 0x3A04B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A04B0u;
    // 0x3a04b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A04B0u, 0x3A04B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A04B8u;
label_3a04b8:
    // 0x3a04b8: 0x8f903ca0  lw          $s0, 0x3CA0($gp)
    ctx->pc = 0x3a04b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_3a04bc:
    // 0x3a04bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a04bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a04c0:
    // 0x3a04c0: 0xc0e384e  jal         func_38E138
label_3a04c4:
    if (ctx->pc == 0x3A04C4u) {
        ctx->pc = 0x3A04C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A04C0u;
        // 0x3a04c4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A04C8u;
        goto label_3a04c8;
    }
    ctx->pc = 0x3A04C0u;
    SET_GPR_U32(ctx, 31, 0x3A04C8u);
    ctx->pc = 0x3A04C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A04C0u;
    // 0x3a04c4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E138u, 0x3A04C0u, 0x3A04C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A04C8u;
label_3a04c8:
    // 0x3a04c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a04c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a04cc:
    // 0x3a04cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a04ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a04d0:
    // 0x3a04d0: 0xc0e7f08  jal         func_39FC20
label_3a04d4:
    if (ctx->pc == 0x3A04D4u) {
        ctx->pc = 0x3A04D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A04D0u;
        // 0x3a04d4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A04D8u;
        goto label_3a04d8;
    }
    ctx->pc = 0x3A04D0u;
    SET_GPR_U32(ctx, 31, 0x3A04D8u);
    ctx->pc = 0x3A04D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A04D0u;
    // 0x3a04d4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    goto label_39fc20;
    ctx->pc = 0x3A04D8u;
label_3a04d8:
    // 0x3a04d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a04dc:
    if (ctx->pc == 0x3A04DCu) {
        ctx->pc = 0x3A04E0u;
        goto label_3a04e0;
    }
    ctx->pc = 0x3A04D8u;
    {
        const bool branch_taken_0x3a04d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a04d8) {
            ctx->pc = 0x3A04F8u;
            goto label_3a04f8;
        }
    }
    ctx->pc = 0x3A04E0u;
label_3a04e0:
    // 0x3a04e0: 0xc0e384e  jal         func_38E138
label_3a04e4:
    if (ctx->pc == 0x3A04E4u) {
        ctx->pc = 0x3A04E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A04E0u;
        // 0x3a04e4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A04E8u;
        goto label_3a04e8;
    }
    ctx->pc = 0x3A04E0u;
    SET_GPR_U32(ctx, 31, 0x3A04E8u);
    ctx->pc = 0x3A04E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A04E0u;
    // 0x3a04e4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E138u, 0x3A04E0u, 0x3A04E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A04E8u;
label_3a04e8:
    // 0x3a04e8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a04e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a04ec:
    // 0x3a04ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a04ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a04f0:
    // 0x3a04f0: 0xc0e356c  jal         func_38D5B0
label_3a04f4:
    if (ctx->pc == 0x3A04F4u) {
        ctx->pc = 0x3A04F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A04F0u;
        // 0x3a04f4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A04F8u;
        goto label_3a04f8;
    }
    ctx->pc = 0x3A04F0u;
    SET_GPR_U32(ctx, 31, 0x3A04F8u);
    ctx->pc = 0x3A04F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A04F0u;
    // 0x3a04f4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D5B0u, 0x3A04F0u, 0x3A04F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A04F8u;
label_3a04f8:
    // 0x3a04f8: 0xc0e94f0  jal         func_3A53C0
label_3a04fc:
    if (ctx->pc == 0x3A04FCu) {
        ctx->pc = 0x3A0500u;
        goto label_3a0500;
    }
    ctx->pc = 0x3A04F8u;
    SET_GPR_U32(ctx, 31, 0x3A0500u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A04F8u, 0x3A0500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0500u;
label_3a0500:
    // 0x3a0500: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a0500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a0504:
    // 0x3a0504: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a0504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a0508:
    // 0x3a0508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a050c:
    // 0x3a050c: 0x3e00008  jr          $ra
label_3a0510:
    if (ctx->pc == 0x3A0510u) {
        ctx->pc = 0x3A0510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A050Cu;
        // 0x3a0510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0514u;
        goto label_3a0514;
    }
    ctx->pc = 0x3A050Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A050Cu;
        // 0x3a0510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A050Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0514u;
label_3a0514:
    // 0x3a0514: 0x0  nop
    ctx->pc = 0x3a0514u;
    // NOP
label_3a0518:
    // 0x3a0518: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a0518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3a051c:
    // 0x3a051c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a051cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0520:
    // 0x3a0520: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a0520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3a0524:
    // 0x3a0524: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3a0524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3a0528:
    // 0x3a0528: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3a0528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3a052c:
    // 0x3a052c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_3a0530:
    if (ctx->pc == 0x3A0530u) {
        ctx->pc = 0x3A0530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A052Cu;
        // 0x3a0530: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0534u;
        goto label_3a0534;
    }
    ctx->pc = 0x3A052Cu;
    {
        const bool branch_taken_0x3a052c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A052Cu;
        // 0x3a0530: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a052c) {
            ctx->pc = 0x3A0594u;
            goto label_3a0594;
        }
    }
    ctx->pc = 0x3A0534u;
label_3a0534:
    // 0x3a0534: 0xc0e94d2  jal         func_3A5348
label_3a0538:
    if (ctx->pc == 0x3A0538u) {
        ctx->pc = 0x3A0538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0534u;
        // 0x3a0538: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A053Cu;
        goto label_3a053c;
    }
    ctx->pc = 0x3A0534u;
    SET_GPR_U32(ctx, 31, 0x3A053Cu);
    ctx->pc = 0x3A0538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0534u;
    // 0x3a0538: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A0534u, 0x3A053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A053Cu;
label_3a053c:
    // 0x3a053c: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x3a053cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_3a0540:
    // 0x3a0540: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a0540u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0544:
    // 0x3a0544: 0xc0e384e  jal         func_38E138
label_3a0548:
    if (ctx->pc == 0x3A0548u) {
        ctx->pc = 0x3A0548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0544u;
        // 0x3a0548: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A054Cu;
        goto label_3a054c;
    }
    ctx->pc = 0x3A0544u;
    SET_GPR_U32(ctx, 31, 0x3A054Cu);
    ctx->pc = 0x3A0548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0544u;
    // 0x3a0548: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E138u, 0x3A0544u, 0x3A054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A054Cu;
label_3a054c:
    // 0x3a054c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a054cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a0550:
    // 0x3a0550: 0xc0e384e  jal         func_38E138
label_3a0554:
    if (ctx->pc == 0x3A0554u) {
        ctx->pc = 0x3A0554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0550u;
        // 0x3a0554: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0558u;
        goto label_3a0558;
    }
    ctx->pc = 0x3A0550u;
    SET_GPR_U32(ctx, 31, 0x3A0558u);
    ctx->pc = 0x3A0554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0550u;
    // 0x3a0554: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E138u, 0x3A0550u, 0x3A0558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0558u;
label_3a0558:
    // 0x3a0558: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a055c:
    // 0x3a055c: 0xc0e37f4  jal         func_38DFD0
label_3a0560:
    if (ctx->pc == 0x3A0560u) {
        ctx->pc = 0x3A0560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A055Cu;
        // 0x3a0560: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0564u;
        goto label_3a0564;
    }
    ctx->pc = 0x3A055Cu;
    SET_GPR_U32(ctx, 31, 0x3A0564u);
    ctx->pc = 0x3A0560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A055Cu;
    // 0x3a0560: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A055Cu, 0x3A0564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0564u;
label_3a0564:
    // 0x3a0564: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a0564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a0568:
    // 0x3a0568: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a0568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a056c:
    // 0x3a056c: 0xc0e7f08  jal         func_39FC20
label_3a0570:
    if (ctx->pc == 0x3A0570u) {
        ctx->pc = 0x3A0570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A056Cu;
        // 0x3a0570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0574u;
        goto label_3a0574;
    }
    ctx->pc = 0x3A056Cu;
    SET_GPR_U32(ctx, 31, 0x3A0574u);
    ctx->pc = 0x3A0570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A056Cu;
    // 0x3a0570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    goto label_39fc20;
    ctx->pc = 0x3A0574u;
label_3a0574:
    // 0x3a0574: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a0578:
    if (ctx->pc == 0x3A0578u) {
        ctx->pc = 0x3A057Cu;
        goto label_3a057c;
    }
    ctx->pc = 0x3A0574u;
    {
        const bool branch_taken_0x3a0574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a0574) {
            ctx->pc = 0x3A0594u;
            goto label_3a0594;
        }
    }
    ctx->pc = 0x3A057Cu;
label_3a057c:
    // 0x3a057c: 0xc1eb99e  jal         func_7AE678
label_3a0580:
    if (ctx->pc == 0x3A0580u) {
        ctx->pc = 0x3A0580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A057Cu;
        // 0x3a0580: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0584u;
        goto label_3a0584;
    }
    ctx->pc = 0x3A057Cu;
    SET_GPR_U32(ctx, 31, 0x3A0584u);
    ctx->pc = 0x3A0580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A057Cu;
    // 0x3a0580: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3A057Cu, 0x3A0584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0584u;
label_3a0584:
    // 0x3a0584: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a0584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a0588:
    // 0x3a0588: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a058c:
    // 0x3a058c: 0xc0e3774  jal         func_38DDD0
label_3a0590:
    if (ctx->pc == 0x3A0590u) {
        ctx->pc = 0x3A0590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A058Cu;
        // 0x3a0590: 0x242280b  movn        $a1, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0594u;
        goto label_3a0594;
    }
    ctx->pc = 0x3A058Cu;
    SET_GPR_U32(ctx, 31, 0x3A0594u);
    ctx->pc = 0x3A0590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A058Cu;
    // 0x3a0590: 0x242280b  movn        $a1, $s2, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DDD0u, 0x3A058Cu, 0x3A0594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0594u;
label_3a0594:
    // 0x3a0594: 0xc0e94f0  jal         func_3A53C0
label_3a0598:
    if (ctx->pc == 0x3A0598u) {
        ctx->pc = 0x3A059Cu;
        goto label_3a059c;
    }
    ctx->pc = 0x3A0594u;
    SET_GPR_U32(ctx, 31, 0x3A059Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0594u, 0x3A059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A059Cu;
label_3a059c:
    // 0x3a059c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a059cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a05a0:
    // 0x3a05a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3a05a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a05a4:
    // 0x3a05a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3a05a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a05a8:
    // 0x3a05a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a05a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a05ac:
    // 0x3a05ac: 0x3e00008  jr          $ra
label_3a05b0:
    if (ctx->pc == 0x3A05B0u) {
        ctx->pc = 0x3A05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A05ACu;
        // 0x3a05b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A05B4u;
        goto label_3a05b4;
    }
    ctx->pc = 0x3A05ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A05ACu;
        // 0x3a05b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A05ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A05B4u;
label_3a05b4:
    // 0x3a05b4: 0x0  nop
    ctx->pc = 0x3a05b4u;
    // NOP
label_3a05b8:
    // 0x3a05b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a05b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a05bc:
    // 0x3a05bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a05bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a05c0:
    // 0x3a05c0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a05c4:
    if (ctx->pc == 0x3A05C4u) {
        ctx->pc = 0x3A05C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A05C0u;
        // 0x3a05c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A05C8u;
        goto label_3a05c8;
    }
    ctx->pc = 0x3A05C0u;
    {
        const bool branch_taken_0x3a05c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A05C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A05C0u;
        // 0x3a05c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a05c0) {
            ctx->pc = 0x3A05E4u;
            goto label_3a05e4;
        }
    }
    ctx->pc = 0x3A05C8u;
label_3a05c8:
    // 0x3a05c8: 0x8f823ca0  lw          $v0, 0x3CA0($gp)
    ctx->pc = 0x3a05c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_3a05cc:
    // 0x3a05cc: 0xc0e36a6  jal         func_38DA98
label_3a05d0:
    if (ctx->pc == 0x3A05D0u) {
        ctx->pc = 0x3A05D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A05CCu;
        // 0x3a05d0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A05D4u;
        goto label_3a05d4;
    }
    ctx->pc = 0x3A05CCu;
    SET_GPR_U32(ctx, 31, 0x3A05D4u);
    ctx->pc = 0x3A05D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A05CCu;
    // 0x3a05d0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DA98u, 0x3A05CCu, 0x3A05D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A05D4u;
label_3a05d4:
    // 0x3a05d4: 0xc0e9506  jal         func_3A5418
label_3a05d8:
    if (ctx->pc == 0x3A05D8u) {
        ctx->pc = 0x3A05D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A05D4u;
        // 0x3a05d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A05DCu;
        goto label_3a05dc;
    }
    ctx->pc = 0x3A05D4u;
    SET_GPR_U32(ctx, 31, 0x3A05DCu);
    ctx->pc = 0x3A05D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A05D4u;
    // 0x3a05d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A05D4u, 0x3A05DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A05DCu;
label_3a05dc:
    // 0x3a05dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a05e0:
    if (ctx->pc == 0x3A05E0u) {
        ctx->pc = 0x3A05E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A05DCu;
        // 0x3a05e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A05E4u;
        goto label_3a05e4;
    }
    ctx->pc = 0x3A05DCu;
    {
        const bool branch_taken_0x3a05dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A05E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A05DCu;
        // 0x3a05e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a05dc) {
            ctx->pc = 0x3A05F0u;
            goto label_3a05f0;
        }
    }
    ctx->pc = 0x3A05E4u;
label_3a05e4:
    // 0x3a05e4: 0xc0e94f0  jal         func_3A53C0
label_3a05e8:
    if (ctx->pc == 0x3A05E8u) {
        ctx->pc = 0x3A05ECu;
        goto label_3a05ec;
    }
    ctx->pc = 0x3A05E4u;
    SET_GPR_U32(ctx, 31, 0x3A05ECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A05E4u, 0x3A05ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A05ECu;
label_3a05ec:
    // 0x3a05ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a05ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a05f0:
    // 0x3a05f0: 0x3e00008  jr          $ra
label_3a05f4:
    if (ctx->pc == 0x3A05F4u) {
        ctx->pc = 0x3A05F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A05F0u;
        // 0x3a05f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A05F8u;
        goto label_3a05f8;
    }
    ctx->pc = 0x3A05F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A05F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A05F0u;
        // 0x3a05f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A05F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A05F8u;
label_3a05f8:
    // 0x3a05f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3a05f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_3a05fc:
    // 0x3a05fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a05fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0600:
    // 0x3a0600: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3a0600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_3a0604:
    // 0x3a0604: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3a0604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_3a0608:
    // 0x3a0608: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a060c:
    if (ctx->pc == 0x3A060Cu) {
        ctx->pc = 0x3A060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0608u;
        // 0x3a060c: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0610u;
        goto label_3a0610;
    }
    ctx->pc = 0x3A0608u;
    {
        const bool branch_taken_0x3a0608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0608u;
        // 0x3a060c: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0608) {
            ctx->pc = 0x3A0620u;
            goto label_3a0620;
        }
    }
    ctx->pc = 0x3A0610u;
label_3a0610:
    // 0x3a0610: 0xc0e94f0  jal         func_3A53C0
label_3a0614:
    if (ctx->pc == 0x3A0614u) {
        ctx->pc = 0x3A0618u;
        goto label_3a0618;
    }
    ctx->pc = 0x3A0610u;
    SET_GPR_U32(ctx, 31, 0x3A0618u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0610u, 0x3A0618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0618u;
label_3a0618:
    // 0x3a0618: 0x1000001d  b           . + 4 + (0x1D << 2)
label_3a061c:
    if (ctx->pc == 0x3A061Cu) {
        ctx->pc = 0x3A061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0618u;
        // 0x3a061c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0620u;
        goto label_3a0620;
    }
    ctx->pc = 0x3A0618u;
    {
        const bool branch_taken_0x3a0618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0618u;
        // 0x3a061c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0618) {
            ctx->pc = 0x3A0690u;
            goto label_3a0690;
        }
    }
    ctx->pc = 0x3A0620u;
label_3a0620:
    // 0x3a0620: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x3a0620u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_3a0624:
    // 0x3a0624: 0xc0e94b8  jal         func_3A52E0
label_3a0628:
    if (ctx->pc == 0x3A0628u) {
        ctx->pc = 0x3A0628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0624u;
        // 0x3a0628: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A062Cu;
        goto label_3a062c;
    }
    ctx->pc = 0x3A0624u;
    SET_GPR_U32(ctx, 31, 0x3A062Cu);
    ctx->pc = 0x3A0628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0624u;
    // 0x3a0628: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A0624u, 0x3A062Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A062Cu;
label_3a062c:
    // 0x3a062c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a062cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0630:
    // 0x3a0630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a0630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a0634:
    // 0x3a0634: 0xc0e7ef8  jal         func_39FBE0
label_3a0638:
    if (ctx->pc == 0x3A0638u) {
        ctx->pc = 0x3A0638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0634u;
        // 0x3a0638: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A063Cu;
        goto label_3a063c;
    }
    ctx->pc = 0x3A0634u;
    SET_GPR_U32(ctx, 31, 0x3A063Cu);
    ctx->pc = 0x3A0638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0634u;
    // 0x3a0638: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FBE0u, 0x3A0634u, 0x3A063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A063Cu;
label_3a063c:
    // 0x3a063c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a0640:
    if (ctx->pc == 0x3A0640u) {
        ctx->pc = 0x3A0640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A063Cu;
        // 0x3a0640: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0644u;
        goto label_3a0644;
    }
    ctx->pc = 0x3A063Cu;
    {
        const bool branch_taken_0x3a063c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A063Cu;
        // 0x3a0640: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a063c) {
            ctx->pc = 0x3A0678u;
            goto label_3a0678;
        }
    }
    ctx->pc = 0x3A0644u;
label_3a0644:
    // 0x3a0644: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a0644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a0648:
    // 0x3a0648: 0xc1eb53a  jal         func_7AD4E8
label_3a064c:
    if (ctx->pc == 0x3A064Cu) {
        ctx->pc = 0x3A064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0648u;
        // 0x3a064c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0650u;
        goto label_3a0650;
    }
    ctx->pc = 0x3A0648u;
    SET_GPR_U32(ctx, 31, 0x3A0650u);
    ctx->pc = 0x3A064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0648u;
    // 0x3a064c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A0648u, 0x3A0650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0650u;
label_3a0650:
    // 0x3a0650: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a0654:
    // 0x3a0654: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x3a0654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3a0658:
    // 0x3a0658: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a0658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a065c:
    // 0x3a065c: 0xc0e3850  jal         func_38E140
label_3a0660:
    if (ctx->pc == 0x3A0660u) {
        ctx->pc = 0x3A0660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A065Cu;
        // 0x3a0660: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0664u;
        goto label_3a0664;
    }
    ctx->pc = 0x3A065Cu;
    SET_GPR_U32(ctx, 31, 0x3A0664u);
    ctx->pc = 0x3A0660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A065Cu;
    // 0x3a0660: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E140u, 0x3A065Cu, 0x3A0664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0664u;
label_3a0664:
    // 0x3a0664: 0xc0e9520  jal         func_3A5480
label_3a0668:
    if (ctx->pc == 0x3A0668u) {
        ctx->pc = 0x3A0668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0664u;
        // 0x3a0668: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A066Cu;
        goto label_3a066c;
    }
    ctx->pc = 0x3A0664u;
    SET_GPR_U32(ctx, 31, 0x3A066Cu);
    ctx->pc = 0x3A0668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0664u;
    // 0x3a0668: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A0664u, 0x3A066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A066Cu;
label_3a066c:
    // 0x3a066c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a066cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a0670:
    // 0x3a0670: 0x10000005  b           . + 4 + (0x5 << 2)
label_3a0674:
    if (ctx->pc == 0x3A0674u) {
        ctx->pc = 0x3A0674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0670u;
        // 0x3a0674: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0678u;
        goto label_3a0678;
    }
    ctx->pc = 0x3A0670u;
    {
        const bool branch_taken_0x3a0670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0670u;
        // 0x3a0674: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0670) {
            ctx->pc = 0x3A0688u;
            goto label_3a0688;
        }
    }
    ctx->pc = 0x3A0678u;
label_3a0678:
    // 0x3a0678: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a0678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_3a067c:
    // 0x3a067c: 0xc0e9520  jal         func_3A5480
label_3a0680:
    if (ctx->pc == 0x3A0680u) {
        ctx->pc = 0x3A0680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A067Cu;
        // 0x3a0680: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0684u;
        goto label_3a0684;
    }
    ctx->pc = 0x3A067Cu;
    SET_GPR_U32(ctx, 31, 0x3A0684u);
    ctx->pc = 0x3A0680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A067Cu;
    // 0x3a0680: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A067Cu, 0x3A0684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0684u;
label_3a0684:
    // 0x3a0684: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a0684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a0688:
    // 0x3a0688: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a0688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a068c:
    // 0x3a068c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3a068cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3a0690:
    // 0x3a0690: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3a0690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3a0694:
    // 0x3a0694: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3a0694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_3a0698:
    // 0x3a0698: 0x3e00008  jr          $ra
label_3a069c:
    if (ctx->pc == 0x3A069Cu) {
        ctx->pc = 0x3A069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0698u;
        // 0x3a069c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A06A0u;
        goto label_3a06a0;
    }
    ctx->pc = 0x3A0698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0698u;
        // 0x3a069c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A06A0u;
label_3a06a0:
    // 0x3a06a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3a06a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_3a06a4:
    // 0x3a06a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a06a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a06a8:
    // 0x3a06a8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3a06a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_3a06ac:
    // 0x3a06ac: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3a06acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_3a06b0:
    // 0x3a06b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a06b4:
    if (ctx->pc == 0x3A06B4u) {
        ctx->pc = 0x3A06B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A06B0u;
        // 0x3a06b4: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A06B8u;
        goto label_3a06b8;
    }
    ctx->pc = 0x3A06B0u;
    {
        const bool branch_taken_0x3a06b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A06B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A06B0u;
        // 0x3a06b4: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a06b0) {
            ctx->pc = 0x3A06C8u;
            goto label_3a06c8;
        }
    }
    ctx->pc = 0x3A06B8u;
label_3a06b8:
    // 0x3a06b8: 0xc0e94f0  jal         func_3A53C0
label_3a06bc:
    if (ctx->pc == 0x3A06BCu) {
        ctx->pc = 0x3A06C0u;
        goto label_3a06c0;
    }
    ctx->pc = 0x3A06B8u;
    SET_GPR_U32(ctx, 31, 0x3A06C0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A06B8u, 0x3A06C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A06C0u;
label_3a06c0:
    // 0x3a06c0: 0x1000001d  b           . + 4 + (0x1D << 2)
label_3a06c4:
    if (ctx->pc == 0x3A06C4u) {
        ctx->pc = 0x3A06C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A06C0u;
        // 0x3a06c4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A06C8u;
        goto label_3a06c8;
    }
    ctx->pc = 0x3A06C0u;
    {
        const bool branch_taken_0x3a06c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A06C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A06C0u;
        // 0x3a06c4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a06c0) {
            ctx->pc = 0x3A0738u;
            goto label_3a0738;
        }
    }
    ctx->pc = 0x3A06C8u;
label_3a06c8:
    // 0x3a06c8: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x3a06c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
label_3a06cc:
    // 0x3a06cc: 0xc0e94b8  jal         func_3A52E0
label_3a06d0:
    if (ctx->pc == 0x3A06D0u) {
        ctx->pc = 0x3A06D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A06CCu;
        // 0x3a06d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A06D4u;
        goto label_3a06d4;
    }
    ctx->pc = 0x3A06CCu;
    SET_GPR_U32(ctx, 31, 0x3A06D4u);
    ctx->pc = 0x3A06D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A06CCu;
    // 0x3a06d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A06CCu, 0x3A06D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A06D4u;
label_3a06d4:
    // 0x3a06d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a06d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a06d8:
    // 0x3a06d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a06d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a06dc:
    // 0x3a06dc: 0xc0e7ef8  jal         func_39FBE0
label_3a06e0:
    if (ctx->pc == 0x3A06E0u) {
        ctx->pc = 0x3A06E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A06DCu;
        // 0x3a06e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A06E4u;
        goto label_3a06e4;
    }
    ctx->pc = 0x3A06DCu;
    SET_GPR_U32(ctx, 31, 0x3A06E4u);
    ctx->pc = 0x3A06E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A06DCu;
    // 0x3a06e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FBE0u, 0x3A06DCu, 0x3A06E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A06E4u;
label_3a06e4:
    // 0x3a06e4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a06e8:
    if (ctx->pc == 0x3A06E8u) {
        ctx->pc = 0x3A06E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A06E4u;
        // 0x3a06e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A06ECu;
        goto label_3a06ec;
    }
    ctx->pc = 0x3A06E4u;
    {
        const bool branch_taken_0x3a06e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A06E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A06E4u;
        // 0x3a06e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a06e4) {
            ctx->pc = 0x3A0720u;
            goto label_3a0720;
        }
    }
    ctx->pc = 0x3A06ECu;
label_3a06ec:
    // 0x3a06ec: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a06ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a06f0:
    // 0x3a06f0: 0xc1eb53a  jal         func_7AD4E8
label_3a06f4:
    if (ctx->pc == 0x3A06F4u) {
        ctx->pc = 0x3A06F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A06F0u;
        // 0x3a06f4: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A06F8u;
        goto label_3a06f8;
    }
    ctx->pc = 0x3A06F0u;
    SET_GPR_U32(ctx, 31, 0x3A06F8u);
    ctx->pc = 0x3A06F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A06F0u;
    // 0x3a06f4: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A06F0u, 0x3A06F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A06F8u;
label_3a06f8:
    // 0x3a06f8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a06f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3a06fc:
    // 0x3a06fc: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x3a06fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3a0700:
    // 0x3a0700: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a0700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a0704:
    // 0x3a0704: 0xc0e36ee  jal         func_38DBB8
label_3a0708:
    if (ctx->pc == 0x3A0708u) {
        ctx->pc = 0x3A0708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0704u;
        // 0x3a0708: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A070Cu;
        goto label_3a070c;
    }
    ctx->pc = 0x3A0704u;
    SET_GPR_U32(ctx, 31, 0x3A070Cu);
    ctx->pc = 0x3A0708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0704u;
    // 0x3a0708: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DBB8u, 0x3A0704u, 0x3A070Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A070Cu;
label_3a070c:
    // 0x3a070c: 0xc0e9520  jal         func_3A5480
label_3a0710:
    if (ctx->pc == 0x3A0710u) {
        ctx->pc = 0x3A0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A070Cu;
        // 0x3a0710: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0714u;
        goto label_3a0714;
    }
    ctx->pc = 0x3A070Cu;
    SET_GPR_U32(ctx, 31, 0x3A0714u);
    ctx->pc = 0x3A0710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A070Cu;
    // 0x3a0710: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A070Cu, 0x3A0714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0714u;
label_3a0714:
    // 0x3a0714: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a0714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a0718:
    // 0x3a0718: 0x10000005  b           . + 4 + (0x5 << 2)
label_3a071c:
    if (ctx->pc == 0x3A071Cu) {
        ctx->pc = 0x3A071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0718u;
        // 0x3a071c: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0720u;
        goto label_3a0720;
    }
    ctx->pc = 0x3A0718u;
    {
        const bool branch_taken_0x3a0718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0718u;
        // 0x3a071c: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0718) {
            ctx->pc = 0x3A0730u;
            goto label_3a0730;
        }
    }
    ctx->pc = 0x3A0720u;
label_3a0720:
    // 0x3a0720: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a0720u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_3a0724:
    // 0x3a0724: 0xc0e9520  jal         func_3A5480
label_3a0728:
    if (ctx->pc == 0x3A0728u) {
        ctx->pc = 0x3A0728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0724u;
        // 0x3a0728: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A072Cu;
        goto label_3a072c;
    }
    ctx->pc = 0x3A0724u;
    SET_GPR_U32(ctx, 31, 0x3A072Cu);
    ctx->pc = 0x3A0728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0724u;
    // 0x3a0728: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A0724u, 0x3A072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A072Cu;
label_3a072c:
    // 0x3a072c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a072cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a0730:
    // 0x3a0730: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a0730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0734:
    // 0x3a0734: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3a0734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3a0738:
    // 0x3a0738: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3a0738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3a073c:
    // 0x3a073c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3a073cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_3a0740:
    // 0x3a0740: 0x3e00008  jr          $ra
label_3a0744:
    if (ctx->pc == 0x3A0744u) {
        ctx->pc = 0x3A0744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0740u;
        // 0x3a0744: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0748u;
        goto label_3a0748;
    }
    ctx->pc = 0x3A0740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0740u;
        // 0x3a0744: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0748u;
label_3a0748:
    // 0x3a0748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a074c:
    // 0x3a074c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a074cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a0750:
    // 0x3a0750: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a0750u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a0754:
    // 0x3a0754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a0754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a0758:
    // 0x3a0758: 0xaf823cd8  sw          $v0, 0x3CD8($gp)
    ctx->pc = 0x3a0758u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15576), GPR_U32(ctx, 2));
label_3a075c:
    // 0x3a075c: 0xc0e9538  jal         func_3A54E0
label_3a0760:
    if (ctx->pc == 0x3A0760u) {
        ctx->pc = 0x3A0760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A075Cu;
        // 0x3a0760: 0x24a54ff0  addiu       $a1, $a1, 0x4FF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20464));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0764u;
        goto label_3a0764;
    }
    ctx->pc = 0x3A075Cu;
    SET_GPR_U32(ctx, 31, 0x3A0764u);
    ctx->pc = 0x3A0760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A075Cu;
    // 0x3a0760: 0x24a54ff0  addiu       $a1, $a1, 0x4FF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A075Cu, 0x3A0764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0764u;
label_3a0764:
    // 0x3a0764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0768:
    // 0x3a0768: 0x3e00008  jr          $ra
label_3a076c:
    if (ctx->pc == 0x3A076Cu) {
        ctx->pc = 0x3A076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0768u;
        // 0x3a076c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0770u;
        goto label_3a0770;
    }
    ctx->pc = 0x3A0768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0768u;
        // 0x3a076c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0770u;
label_3a0770:
    // 0x3a0770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a0770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a0774:
    // 0x3a0774: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0778:
    // 0x3a0778: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a0778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a077c:
    // 0x3a077c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3a0780:
    if (ctx->pc == 0x3A0780u) {
        ctx->pc = 0x3A0780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A077Cu;
        // 0x3a0780: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0784u;
        goto label_3a0784;
    }
    ctx->pc = 0x3A077Cu;
    {
        const bool branch_taken_0x3a077c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A077Cu;
        // 0x3a0780: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a077c) {
            ctx->pc = 0x3A07BCu;
            goto label_3a07bc;
        }
    }
    ctx->pc = 0x3A0784u;
label_3a0784:
    // 0x3a0784: 0xc117170  jal         func_45C5C0
label_3a0788:
    if (ctx->pc == 0x3A0788u) {
        ctx->pc = 0x3A0788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0784u;
        // 0x3a0788: 0x8f903cd8  lw          $s0, 0x3CD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A078Cu;
        goto label_3a078c;
    }
    ctx->pc = 0x3A0784u;
    SET_GPR_U32(ctx, 31, 0x3A078Cu);
    ctx->pc = 0x3A0788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0784u;
    // 0x3a0788: 0x8f903cd8  lw          $s0, 0x3CD8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A0784u, 0x3A078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A078Cu;
label_3a078c:
    // 0x3a078c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a078cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0790:
    // 0x3a0790: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a0790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a0794:
    // 0x3a0794: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3a0794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3a0798:
    // 0x3a0798: 0xc115ce6  jal         func_457398
label_3a079c:
    if (ctx->pc == 0x3A079Cu) {
        ctx->pc = 0x3A079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0798u;
        // 0x3a079c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A07A0u;
        goto label_3a07a0;
    }
    ctx->pc = 0x3A0798u;
    SET_GPR_U32(ctx, 31, 0x3A07A0u);
    ctx->pc = 0x3A079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0798u;
    // 0x3a079c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A0798u, 0x3A07A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A07A0u;
label_3a07a0:
    // 0x3a07a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a07a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a07a4:
    // 0x3a07a4: 0xc0e2fa4  jal         func_38BE90
label_3a07a8:
    if (ctx->pc == 0x3A07A8u) {
        ctx->pc = 0x3A07A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A07A4u;
        // 0x3a07a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A07ACu;
        goto label_3a07ac;
    }
    ctx->pc = 0x3A07A4u;
    SET_GPR_U32(ctx, 31, 0x3A07ACu);
    ctx->pc = 0x3A07A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A07A4u;
    // 0x3a07a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BE90u, 0x3A07A4u, 0x3A07ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A07ACu;
label_3a07ac:
    // 0x3a07ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a07acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a07b0:
    // 0x3a07b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a07b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a07b4:
    // 0x3a07b4: 0xc0e3d10  jal         func_38F440
label_3a07b8:
    if (ctx->pc == 0x3A07B8u) {
        ctx->pc = 0x3A07B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A07B4u;
        // 0x3a07b8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A07BCu;
        goto label_3a07bc;
    }
    ctx->pc = 0x3A07B4u;
    SET_GPR_U32(ctx, 31, 0x3A07BCu);
    ctx->pc = 0x3A07B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A07B4u;
    // 0x3a07b8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A07B4u, 0x3A07BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A07BCu;
label_3a07bc:
    // 0x3a07bc: 0xc0e94f0  jal         func_3A53C0
label_3a07c0:
    if (ctx->pc == 0x3A07C0u) {
        ctx->pc = 0x3A07C4u;
        goto label_3a07c4;
    }
    ctx->pc = 0x3A07BCu;
    SET_GPR_U32(ctx, 31, 0x3A07C4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A07BCu, 0x3A07C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A07C4u;
label_3a07c4:
    // 0x3a07c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a07c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a07c8:
    // 0x3a07c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a07c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a07cc:
    // 0x3a07cc: 0x3e00008  jr          $ra
label_3a07d0:
    if (ctx->pc == 0x3A07D0u) {
        ctx->pc = 0x3A07D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A07CCu;
        // 0x3a07d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A07D4u;
        goto label_3a07d4;
    }
    ctx->pc = 0x3A07CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A07D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A07CCu;
        // 0x3a07d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A07CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A07D4u;
label_3a07d4:
    // 0x3a07d4: 0x0  nop
    ctx->pc = 0x3a07d4u;
    // NOP
label_3a07d8:
    // 0x3a07d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a07d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a07dc:
    // 0x3a07dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a07dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a07e0:
    // 0x3a07e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a07e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a07e4:
    // 0x3a07e4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a07e8:
    if (ctx->pc == 0x3A07E8u) {
        ctx->pc = 0x3A07E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A07E4u;
        // 0x3a07e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A07ECu;
        goto label_3a07ec;
    }
    ctx->pc = 0x3A07E4u;
    {
        const bool branch_taken_0x3a07e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A07E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A07E4u;
        // 0x3a07e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a07e4) {
            ctx->pc = 0x3A0820u;
            goto label_3a0820;
        }
    }
    ctx->pc = 0x3A07ECu;
label_3a07ec:
    // 0x3a07ec: 0x8f903cd8  lw          $s0, 0x3CD8($gp)
    ctx->pc = 0x3a07ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15576)));
label_3a07f0:
    // 0x3a07f0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3a07f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a07f4:
    // 0x3a07f4: 0xc0e3d18  jal         func_38F460
label_3a07f8:
    if (ctx->pc == 0x3A07F8u) {
        ctx->pc = 0x3A07F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A07F4u;
        // 0x3a07f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A07FCu;
        goto label_3a07fc;
    }
    ctx->pc = 0x3A07F4u;
    SET_GPR_U32(ctx, 31, 0x3A07FCu);
    ctx->pc = 0x3A07F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A07F4u;
    // 0x3a07f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A07F4u, 0x3A07FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A07FCu;
label_3a07fc:
    // 0x3a07fc: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a07fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a0800:
    // 0x3a0800: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a0804:
    if (ctx->pc == 0x3A0804u) {
        ctx->pc = 0x3A0804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0800u;
        // 0x3a0804: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0808u;
        goto label_3a0808;
    }
    ctx->pc = 0x3A0800u;
    {
        const bool branch_taken_0x3a0800 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0800u;
        // 0x3a0804: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0800) {
            ctx->pc = 0x3A081Cu;
            goto label_3a081c;
        }
    }
    ctx->pc = 0x3A0808u;
label_3a0808:
    // 0x3a0808: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a0808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a080c:
    // 0x3a080c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a080cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a0810:
    // 0x3a0810: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a0810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a0814:
    // 0x3a0814: 0x60f809  jalr        $v1
label_3a0818:
    if (ctx->pc == 0x3A0818u) {
        ctx->pc = 0x3A0818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0814u;
        // 0x3a0818: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A081Cu;
        goto label_3a081c;
    }
    ctx->pc = 0x3A0814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A081Cu);
        ctx->pc = 0x3A0818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0814u;
        // 0x3a0818: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0814u, 0x3A081Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A081Cu;
label_3a081c:
    // 0x3a081c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a081cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a0820:
    // 0x3a0820: 0xc0e94f0  jal         func_3A53C0
label_3a0824:
    if (ctx->pc == 0x3A0824u) {
        ctx->pc = 0x3A0828u;
        goto label_3a0828;
    }
    ctx->pc = 0x3A0820u;
    SET_GPR_U32(ctx, 31, 0x3A0828u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0820u, 0x3A0828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0828u;
label_3a0828:
    // 0x3a0828: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a0828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a082c:
    // 0x3a082c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a082cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0830:
    // 0x3a0830: 0x3e00008  jr          $ra
label_3a0834:
    if (ctx->pc == 0x3A0834u) {
        ctx->pc = 0x3A0834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0830u;
        // 0x3a0834: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0838u;
        goto label_3a0838;
    }
    ctx->pc = 0x3A0830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0830u;
        // 0x3a0834: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0838u;
label_3a0838:
    // 0x3a0838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a083c:
    // 0x3a083c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a083cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0840:
    // 0x3a0840: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a0844:
    if (ctx->pc == 0x3A0844u) {
        ctx->pc = 0x3A0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0840u;
        // 0x3a0844: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0848u;
        goto label_3a0848;
    }
    ctx->pc = 0x3A0840u;
    {
        const bool branch_taken_0x3a0840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0840u;
        // 0x3a0844: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0840) {
            ctx->pc = 0x3A0854u;
            goto label_3a0854;
        }
    }
    ctx->pc = 0x3A0848u;
label_3a0848:
    // 0x3a0848: 0x8f823cd8  lw          $v0, 0x3CD8($gp)
    ctx->pc = 0x3a0848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15576)));
label_3a084c:
    // 0x3a084c: 0xc0e2fe2  jal         func_38BF88
label_3a0850:
    if (ctx->pc == 0x3A0850u) {
        ctx->pc = 0x3A0850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A084Cu;
        // 0x3a0850: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0854u;
        goto label_3a0854;
    }
    ctx->pc = 0x3A084Cu;
    SET_GPR_U32(ctx, 31, 0x3A0854u);
    ctx->pc = 0x3A0850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A084Cu;
    // 0x3a0850: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BF88u, 0x3A084Cu, 0x3A0854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0854u;
label_3a0854:
    // 0x3a0854: 0xc0e94f0  jal         func_3A53C0
label_3a0858:
    if (ctx->pc == 0x3A0858u) {
        ctx->pc = 0x3A085Cu;
        goto label_3a085c;
    }
    ctx->pc = 0x3A0854u;
    SET_GPR_U32(ctx, 31, 0x3A085Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0854u, 0x3A085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A085Cu;
label_3a085c:
    // 0x3a085c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a085cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0860:
    // 0x3a0860: 0x3e00008  jr          $ra
label_3a0864:
    if (ctx->pc == 0x3A0864u) {
        ctx->pc = 0x3A0864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0860u;
        // 0x3a0864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0868u;
        goto label_3a0868;
    }
    ctx->pc = 0x3A0860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0860u;
        // 0x3a0864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0868u;
label_3a0868:
    // 0x3a0868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a086c:
    // 0x3a086c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a086cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a0870:
    // 0x3a0870: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a0870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a0874:
    // 0x3a0874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a0874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a0878:
    // 0x3a0878: 0xaf823d10  sw          $v0, 0x3D10($gp)
    ctx->pc = 0x3a0878u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15632), GPR_U32(ctx, 2));
label_3a087c:
    // 0x3a087c: 0xc0e9538  jal         func_3A54E0
label_3a0880:
    if (ctx->pc == 0x3A0880u) {
        ctx->pc = 0x3A0880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A087Cu;
        // 0x3a0880: 0x24a55090  addiu       $a1, $a1, 0x5090 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20624));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0884u;
        goto label_3a0884;
    }
    ctx->pc = 0x3A087Cu;
    SET_GPR_U32(ctx, 31, 0x3A0884u);
    ctx->pc = 0x3A0880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A087Cu;
    // 0x3a0880: 0x24a55090  addiu       $a1, $a1, 0x5090 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A087Cu, 0x3A0884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0884u;
label_3a0884:
    // 0x3a0884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0888:
    // 0x3a0888: 0x3e00008  jr          $ra
label_3a088c:
    if (ctx->pc == 0x3A088Cu) {
        ctx->pc = 0x3A088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0888u;
        // 0x3a088c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0890u;
        goto label_3a0890;
    }
    ctx->pc = 0x3A0888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0888u;
        // 0x3a088c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0890u;
label_3a0890:
    // 0x3a0890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a0890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a0894:
    // 0x3a0894: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0898:
    // 0x3a0898: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a0898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a089c:
    // 0x3a089c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a089cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a08a0:
    // 0x3a08a0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3a08a4:
    if (ctx->pc == 0x3A08A4u) {
        ctx->pc = 0x3A08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A08A0u;
        // 0x3a08a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A08A8u;
        goto label_3a08a8;
    }
    ctx->pc = 0x3A08A0u;
    {
        const bool branch_taken_0x3a08a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A08A0u;
        // 0x3a08a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a08a0) {
            ctx->pc = 0x3A08E0u;
            goto label_3a08e0;
        }
    }
    ctx->pc = 0x3A08A8u;
label_3a08a8:
    // 0x3a08a8: 0xc0e94d2  jal         func_3A5348
label_3a08ac:
    if (ctx->pc == 0x3A08ACu) {
        ctx->pc = 0x3A08ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A08A8u;
        // 0x3a08ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A08B0u;
        goto label_3a08b0;
    }
    ctx->pc = 0x3A08A8u;
    SET_GPR_U32(ctx, 31, 0x3A08B0u);
    ctx->pc = 0x3A08ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A08A8u;
    // 0x3a08ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A08A8u, 0x3A08B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A08B0u;
label_3a08b0:
    // 0x3a08b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a08b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a08b4:
    // 0x3a08b4: 0xc0e94d2  jal         func_3A5348
label_3a08b8:
    if (ctx->pc == 0x3A08B8u) {
        ctx->pc = 0x3A08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A08B4u;
        // 0x3a08b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A08BCu;
        goto label_3a08bc;
    }
    ctx->pc = 0x3A08B4u;
    SET_GPR_U32(ctx, 31, 0x3A08BCu);
    ctx->pc = 0x3A08B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A08B4u;
    // 0x3a08b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A08B4u, 0x3A08BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A08BCu;
label_3a08bc:
    // 0x3a08bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a08bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a08c0:
    // 0x3a08c0: 0xc0e94d2  jal         func_3A5348
label_3a08c4:
    if (ctx->pc == 0x3A08C4u) {
        ctx->pc = 0x3A08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A08C0u;
        // 0x3a08c4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A08C8u;
        goto label_3a08c8;
    }
    ctx->pc = 0x3A08C0u;
    SET_GPR_U32(ctx, 31, 0x3A08C8u);
    ctx->pc = 0x3A08C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A08C0u;
    // 0x3a08c4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A08C0u, 0x3A08C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A08C8u;
label_3a08c8:
    // 0x3a08c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a08c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a08cc:
    // 0x3a08cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a08ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a08d0:
    // 0x3a08d0: 0x8f823d10  lw          $v0, 0x3D10($gp)
    ctx->pc = 0x3a08d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15632)));
label_3a08d4:
    // 0x3a08d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a08d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a08d8:
    // 0x3a08d8: 0xc0e5638  jal         func_3958E0
label_3a08dc:
    if (ctx->pc == 0x3A08DCu) {
        ctx->pc = 0x3A08DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A08D8u;
        // 0x3a08dc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A08E0u;
        goto label_3a08e0;
    }
    ctx->pc = 0x3A08D8u;
    SET_GPR_U32(ctx, 31, 0x3A08E0u);
    ctx->pc = 0x3A08DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A08D8u;
    // 0x3a08dc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3958E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3958E0u, 0x3A08D8u, 0x3A08E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A08E0u;
label_3a08e0:
    // 0x3a08e0: 0xc0e94f0  jal         func_3A53C0
label_3a08e4:
    if (ctx->pc == 0x3A08E4u) {
        ctx->pc = 0x3A08E8u;
        goto label_3a08e8;
    }
    ctx->pc = 0x3A08E0u;
    SET_GPR_U32(ctx, 31, 0x3A08E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A08E0u, 0x3A08E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A08E8u;
label_3a08e8:
    // 0x3a08e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a08e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a08ec:
    // 0x3a08ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a08ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a08f0:
    // 0x3a08f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a08f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a08f4:
    // 0x3a08f4: 0x3e00008  jr          $ra
label_3a08f8:
    if (ctx->pc == 0x3A08F8u) {
        ctx->pc = 0x3A08F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A08F4u;
        // 0x3a08f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A08FCu;
        goto label_3a08fc;
    }
    ctx->pc = 0x3A08F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A08F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A08F4u;
        // 0x3a08f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A08F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A08FCu;
label_3a08fc:
    // 0x3a08fc: 0x0  nop
    ctx->pc = 0x3a08fcu;
    // NOP
}
