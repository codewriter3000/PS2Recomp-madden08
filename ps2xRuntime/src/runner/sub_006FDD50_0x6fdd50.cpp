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

// Function: sub_006FDD50
// Address: 0x6fdd50 - 0x6fecb0
void sub_006FDD50_0x6fdd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FDD50_0x6fdd50");
#endif

    switch (ctx->pc) {
        case 0x6fdd50u: goto label_6fdd50;
        case 0x6fdd54u: goto label_6fdd54;
        case 0x6fdd58u: goto label_6fdd58;
        case 0x6fdd5cu: goto label_6fdd5c;
        case 0x6fdd60u: goto label_6fdd60;
        case 0x6fdd64u: goto label_6fdd64;
        case 0x6fdd68u: goto label_6fdd68;
        case 0x6fdd6cu: goto label_6fdd6c;
        case 0x6fdd70u: goto label_6fdd70;
        case 0x6fdd74u: goto label_6fdd74;
        case 0x6fdd78u: goto label_6fdd78;
        case 0x6fdd7cu: goto label_6fdd7c;
        case 0x6fdd80u: goto label_6fdd80;
        case 0x6fdd84u: goto label_6fdd84;
        case 0x6fdd88u: goto label_6fdd88;
        case 0x6fdd8cu: goto label_6fdd8c;
        case 0x6fdd90u: goto label_6fdd90;
        case 0x6fdd94u: goto label_6fdd94;
        case 0x6fdd98u: goto label_6fdd98;
        case 0x6fdd9cu: goto label_6fdd9c;
        case 0x6fdda0u: goto label_6fdda0;
        case 0x6fdda4u: goto label_6fdda4;
        case 0x6fdda8u: goto label_6fdda8;
        case 0x6fddacu: goto label_6fddac;
        case 0x6fddb0u: goto label_6fddb0;
        case 0x6fddb4u: goto label_6fddb4;
        case 0x6fddb8u: goto label_6fddb8;
        case 0x6fddbcu: goto label_6fddbc;
        case 0x6fddc0u: goto label_6fddc0;
        case 0x6fddc4u: goto label_6fddc4;
        case 0x6fddc8u: goto label_6fddc8;
        case 0x6fddccu: goto label_6fddcc;
        case 0x6fddd0u: goto label_6fddd0;
        case 0x6fddd4u: goto label_6fddd4;
        case 0x6fddd8u: goto label_6fddd8;
        case 0x6fdddcu: goto label_6fdddc;
        case 0x6fdde0u: goto label_6fdde0;
        case 0x6fdde4u: goto label_6fdde4;
        case 0x6fdde8u: goto label_6fdde8;
        case 0x6fddecu: goto label_6fddec;
        case 0x6fddf0u: goto label_6fddf0;
        case 0x6fddf4u: goto label_6fddf4;
        case 0x6fddf8u: goto label_6fddf8;
        case 0x6fddfcu: goto label_6fddfc;
        case 0x6fde00u: goto label_6fde00;
        case 0x6fde04u: goto label_6fde04;
        case 0x6fde08u: goto label_6fde08;
        case 0x6fde0cu: goto label_6fde0c;
        case 0x6fde10u: goto label_6fde10;
        case 0x6fde14u: goto label_6fde14;
        case 0x6fde18u: goto label_6fde18;
        case 0x6fde1cu: goto label_6fde1c;
        case 0x6fde20u: goto label_6fde20;
        case 0x6fde24u: goto label_6fde24;
        case 0x6fde28u: goto label_6fde28;
        case 0x6fde2cu: goto label_6fde2c;
        case 0x6fde30u: goto label_6fde30;
        case 0x6fde34u: goto label_6fde34;
        case 0x6fde38u: goto label_6fde38;
        case 0x6fde3cu: goto label_6fde3c;
        case 0x6fde40u: goto label_6fde40;
        case 0x6fde44u: goto label_6fde44;
        case 0x6fde48u: goto label_6fde48;
        case 0x6fde4cu: goto label_6fde4c;
        case 0x6fde50u: goto label_6fde50;
        case 0x6fde54u: goto label_6fde54;
        case 0x6fde58u: goto label_6fde58;
        case 0x6fde5cu: goto label_6fde5c;
        case 0x6fde60u: goto label_6fde60;
        case 0x6fde64u: goto label_6fde64;
        case 0x6fde68u: goto label_6fde68;
        case 0x6fde6cu: goto label_6fde6c;
        case 0x6fde70u: goto label_6fde70;
        case 0x6fde74u: goto label_6fde74;
        case 0x6fde78u: goto label_6fde78;
        case 0x6fde7cu: goto label_6fde7c;
        case 0x6fde80u: goto label_6fde80;
        case 0x6fde84u: goto label_6fde84;
        case 0x6fde88u: goto label_6fde88;
        case 0x6fde8cu: goto label_6fde8c;
        case 0x6fde90u: goto label_6fde90;
        case 0x6fde94u: goto label_6fde94;
        case 0x6fde98u: goto label_6fde98;
        case 0x6fde9cu: goto label_6fde9c;
        case 0x6fdea0u: goto label_6fdea0;
        case 0x6fdea4u: goto label_6fdea4;
        case 0x6fdea8u: goto label_6fdea8;
        case 0x6fdeacu: goto label_6fdeac;
        case 0x6fdeb0u: goto label_6fdeb0;
        case 0x6fdeb4u: goto label_6fdeb4;
        case 0x6fdeb8u: goto label_6fdeb8;
        case 0x6fdebcu: goto label_6fdebc;
        case 0x6fdec0u: goto label_6fdec0;
        case 0x6fdec4u: goto label_6fdec4;
        case 0x6fdec8u: goto label_6fdec8;
        case 0x6fdeccu: goto label_6fdecc;
        case 0x6fded0u: goto label_6fded0;
        case 0x6fded4u: goto label_6fded4;
        case 0x6fded8u: goto label_6fded8;
        case 0x6fdedcu: goto label_6fdedc;
        case 0x6fdee0u: goto label_6fdee0;
        case 0x6fdee4u: goto label_6fdee4;
        case 0x6fdee8u: goto label_6fdee8;
        case 0x6fdeecu: goto label_6fdeec;
        case 0x6fdef0u: goto label_6fdef0;
        case 0x6fdef4u: goto label_6fdef4;
        case 0x6fdef8u: goto label_6fdef8;
        case 0x6fdefcu: goto label_6fdefc;
        case 0x6fdf00u: goto label_6fdf00;
        case 0x6fdf04u: goto label_6fdf04;
        case 0x6fdf08u: goto label_6fdf08;
        case 0x6fdf0cu: goto label_6fdf0c;
        case 0x6fdf10u: goto label_6fdf10;
        case 0x6fdf14u: goto label_6fdf14;
        case 0x6fdf18u: goto label_6fdf18;
        case 0x6fdf1cu: goto label_6fdf1c;
        case 0x6fdf20u: goto label_6fdf20;
        case 0x6fdf24u: goto label_6fdf24;
        case 0x6fdf28u: goto label_6fdf28;
        case 0x6fdf2cu: goto label_6fdf2c;
        case 0x6fdf30u: goto label_6fdf30;
        case 0x6fdf34u: goto label_6fdf34;
        case 0x6fdf38u: goto label_6fdf38;
        case 0x6fdf3cu: goto label_6fdf3c;
        case 0x6fdf40u: goto label_6fdf40;
        case 0x6fdf44u: goto label_6fdf44;
        case 0x6fdf48u: goto label_6fdf48;
        case 0x6fdf4cu: goto label_6fdf4c;
        case 0x6fdf50u: goto label_6fdf50;
        case 0x6fdf54u: goto label_6fdf54;
        case 0x6fdf58u: goto label_6fdf58;
        case 0x6fdf5cu: goto label_6fdf5c;
        case 0x6fdf60u: goto label_6fdf60;
        case 0x6fdf64u: goto label_6fdf64;
        case 0x6fdf68u: goto label_6fdf68;
        case 0x6fdf6cu: goto label_6fdf6c;
        case 0x6fdf70u: goto label_6fdf70;
        case 0x6fdf74u: goto label_6fdf74;
        case 0x6fdf78u: goto label_6fdf78;
        case 0x6fdf7cu: goto label_6fdf7c;
        case 0x6fdf80u: goto label_6fdf80;
        case 0x6fdf84u: goto label_6fdf84;
        case 0x6fdf88u: goto label_6fdf88;
        case 0x6fdf8cu: goto label_6fdf8c;
        case 0x6fdf90u: goto label_6fdf90;
        case 0x6fdf94u: goto label_6fdf94;
        case 0x6fdf98u: goto label_6fdf98;
        case 0x6fdf9cu: goto label_6fdf9c;
        case 0x6fdfa0u: goto label_6fdfa0;
        case 0x6fdfa4u: goto label_6fdfa4;
        case 0x6fdfa8u: goto label_6fdfa8;
        case 0x6fdfacu: goto label_6fdfac;
        case 0x6fdfb0u: goto label_6fdfb0;
        case 0x6fdfb4u: goto label_6fdfb4;
        case 0x6fdfb8u: goto label_6fdfb8;
        case 0x6fdfbcu: goto label_6fdfbc;
        case 0x6fdfc0u: goto label_6fdfc0;
        case 0x6fdfc4u: goto label_6fdfc4;
        case 0x6fdfc8u: goto label_6fdfc8;
        case 0x6fdfccu: goto label_6fdfcc;
        case 0x6fdfd0u: goto label_6fdfd0;
        case 0x6fdfd4u: goto label_6fdfd4;
        case 0x6fdfd8u: goto label_6fdfd8;
        case 0x6fdfdcu: goto label_6fdfdc;
        case 0x6fdfe0u: goto label_6fdfe0;
        case 0x6fdfe4u: goto label_6fdfe4;
        case 0x6fdfe8u: goto label_6fdfe8;
        case 0x6fdfecu: goto label_6fdfec;
        case 0x6fdff0u: goto label_6fdff0;
        case 0x6fdff4u: goto label_6fdff4;
        case 0x6fdff8u: goto label_6fdff8;
        case 0x6fdffcu: goto label_6fdffc;
        case 0x6fe000u: goto label_6fe000;
        case 0x6fe004u: goto label_6fe004;
        case 0x6fe008u: goto label_6fe008;
        case 0x6fe00cu: goto label_6fe00c;
        case 0x6fe010u: goto label_6fe010;
        case 0x6fe014u: goto label_6fe014;
        case 0x6fe018u: goto label_6fe018;
        case 0x6fe01cu: goto label_6fe01c;
        case 0x6fe020u: goto label_6fe020;
        case 0x6fe024u: goto label_6fe024;
        case 0x6fe028u: goto label_6fe028;
        case 0x6fe02cu: goto label_6fe02c;
        case 0x6fe030u: goto label_6fe030;
        case 0x6fe034u: goto label_6fe034;
        case 0x6fe038u: goto label_6fe038;
        case 0x6fe03cu: goto label_6fe03c;
        case 0x6fe040u: goto label_6fe040;
        case 0x6fe044u: goto label_6fe044;
        case 0x6fe048u: goto label_6fe048;
        case 0x6fe04cu: goto label_6fe04c;
        case 0x6fe050u: goto label_6fe050;
        case 0x6fe054u: goto label_6fe054;
        case 0x6fe058u: goto label_6fe058;
        case 0x6fe05cu: goto label_6fe05c;
        case 0x6fe060u: goto label_6fe060;
        case 0x6fe064u: goto label_6fe064;
        case 0x6fe068u: goto label_6fe068;
        case 0x6fe06cu: goto label_6fe06c;
        case 0x6fe070u: goto label_6fe070;
        case 0x6fe074u: goto label_6fe074;
        case 0x6fe078u: goto label_6fe078;
        case 0x6fe07cu: goto label_6fe07c;
        case 0x6fe080u: goto label_6fe080;
        case 0x6fe084u: goto label_6fe084;
        case 0x6fe088u: goto label_6fe088;
        case 0x6fe08cu: goto label_6fe08c;
        case 0x6fe090u: goto label_6fe090;
        case 0x6fe094u: goto label_6fe094;
        case 0x6fe098u: goto label_6fe098;
        case 0x6fe09cu: goto label_6fe09c;
        case 0x6fe0a0u: goto label_6fe0a0;
        case 0x6fe0a4u: goto label_6fe0a4;
        case 0x6fe0a8u: goto label_6fe0a8;
        case 0x6fe0acu: goto label_6fe0ac;
        case 0x6fe0b0u: goto label_6fe0b0;
        case 0x6fe0b4u: goto label_6fe0b4;
        case 0x6fe0b8u: goto label_6fe0b8;
        case 0x6fe0bcu: goto label_6fe0bc;
        case 0x6fe0c0u: goto label_6fe0c0;
        case 0x6fe0c4u: goto label_6fe0c4;
        case 0x6fe0c8u: goto label_6fe0c8;
        case 0x6fe0ccu: goto label_6fe0cc;
        case 0x6fe0d0u: goto label_6fe0d0;
        case 0x6fe0d4u: goto label_6fe0d4;
        case 0x6fe0d8u: goto label_6fe0d8;
        case 0x6fe0dcu: goto label_6fe0dc;
        case 0x6fe0e0u: goto label_6fe0e0;
        case 0x6fe0e4u: goto label_6fe0e4;
        case 0x6fe0e8u: goto label_6fe0e8;
        case 0x6fe0ecu: goto label_6fe0ec;
        case 0x6fe0f0u: goto label_6fe0f0;
        case 0x6fe0f4u: goto label_6fe0f4;
        case 0x6fe0f8u: goto label_6fe0f8;
        case 0x6fe0fcu: goto label_6fe0fc;
        case 0x6fe100u: goto label_6fe100;
        case 0x6fe104u: goto label_6fe104;
        case 0x6fe108u: goto label_6fe108;
        case 0x6fe10cu: goto label_6fe10c;
        case 0x6fe110u: goto label_6fe110;
        case 0x6fe114u: goto label_6fe114;
        case 0x6fe118u: goto label_6fe118;
        case 0x6fe11cu: goto label_6fe11c;
        case 0x6fe120u: goto label_6fe120;
        case 0x6fe124u: goto label_6fe124;
        case 0x6fe128u: goto label_6fe128;
        case 0x6fe12cu: goto label_6fe12c;
        case 0x6fe130u: goto label_6fe130;
        case 0x6fe134u: goto label_6fe134;
        case 0x6fe138u: goto label_6fe138;
        case 0x6fe13cu: goto label_6fe13c;
        case 0x6fe140u: goto label_6fe140;
        case 0x6fe144u: goto label_6fe144;
        case 0x6fe148u: goto label_6fe148;
        case 0x6fe14cu: goto label_6fe14c;
        case 0x6fe150u: goto label_6fe150;
        case 0x6fe154u: goto label_6fe154;
        case 0x6fe158u: goto label_6fe158;
        case 0x6fe15cu: goto label_6fe15c;
        case 0x6fe160u: goto label_6fe160;
        case 0x6fe164u: goto label_6fe164;
        case 0x6fe168u: goto label_6fe168;
        case 0x6fe16cu: goto label_6fe16c;
        case 0x6fe170u: goto label_6fe170;
        case 0x6fe174u: goto label_6fe174;
        case 0x6fe178u: goto label_6fe178;
        case 0x6fe17cu: goto label_6fe17c;
        case 0x6fe180u: goto label_6fe180;
        case 0x6fe184u: goto label_6fe184;
        case 0x6fe188u: goto label_6fe188;
        case 0x6fe18cu: goto label_6fe18c;
        case 0x6fe190u: goto label_6fe190;
        case 0x6fe194u: goto label_6fe194;
        case 0x6fe198u: goto label_6fe198;
        case 0x6fe19cu: goto label_6fe19c;
        case 0x6fe1a0u: goto label_6fe1a0;
        case 0x6fe1a4u: goto label_6fe1a4;
        case 0x6fe1a8u: goto label_6fe1a8;
        case 0x6fe1acu: goto label_6fe1ac;
        case 0x6fe1b0u: goto label_6fe1b0;
        case 0x6fe1b4u: goto label_6fe1b4;
        case 0x6fe1b8u: goto label_6fe1b8;
        case 0x6fe1bcu: goto label_6fe1bc;
        case 0x6fe1c0u: goto label_6fe1c0;
        case 0x6fe1c4u: goto label_6fe1c4;
        case 0x6fe1c8u: goto label_6fe1c8;
        case 0x6fe1ccu: goto label_6fe1cc;
        case 0x6fe1d0u: goto label_6fe1d0;
        case 0x6fe1d4u: goto label_6fe1d4;
        case 0x6fe1d8u: goto label_6fe1d8;
        case 0x6fe1dcu: goto label_6fe1dc;
        case 0x6fe1e0u: goto label_6fe1e0;
        case 0x6fe1e4u: goto label_6fe1e4;
        case 0x6fe1e8u: goto label_6fe1e8;
        case 0x6fe1ecu: goto label_6fe1ec;
        case 0x6fe1f0u: goto label_6fe1f0;
        case 0x6fe1f4u: goto label_6fe1f4;
        case 0x6fe1f8u: goto label_6fe1f8;
        case 0x6fe1fcu: goto label_6fe1fc;
        case 0x6fe200u: goto label_6fe200;
        case 0x6fe204u: goto label_6fe204;
        case 0x6fe208u: goto label_6fe208;
        case 0x6fe20cu: goto label_6fe20c;
        case 0x6fe210u: goto label_6fe210;
        case 0x6fe214u: goto label_6fe214;
        case 0x6fe218u: goto label_6fe218;
        case 0x6fe21cu: goto label_6fe21c;
        case 0x6fe220u: goto label_6fe220;
        case 0x6fe224u: goto label_6fe224;
        case 0x6fe228u: goto label_6fe228;
        case 0x6fe22cu: goto label_6fe22c;
        case 0x6fe230u: goto label_6fe230;
        case 0x6fe234u: goto label_6fe234;
        case 0x6fe238u: goto label_6fe238;
        case 0x6fe23cu: goto label_6fe23c;
        case 0x6fe240u: goto label_6fe240;
        case 0x6fe244u: goto label_6fe244;
        case 0x6fe248u: goto label_6fe248;
        case 0x6fe24cu: goto label_6fe24c;
        case 0x6fe250u: goto label_6fe250;
        case 0x6fe254u: goto label_6fe254;
        case 0x6fe258u: goto label_6fe258;
        case 0x6fe25cu: goto label_6fe25c;
        case 0x6fe260u: goto label_6fe260;
        case 0x6fe264u: goto label_6fe264;
        case 0x6fe268u: goto label_6fe268;
        case 0x6fe26cu: goto label_6fe26c;
        case 0x6fe270u: goto label_6fe270;
        case 0x6fe274u: goto label_6fe274;
        case 0x6fe278u: goto label_6fe278;
        case 0x6fe27cu: goto label_6fe27c;
        case 0x6fe280u: goto label_6fe280;
        case 0x6fe284u: goto label_6fe284;
        case 0x6fe288u: goto label_6fe288;
        case 0x6fe28cu: goto label_6fe28c;
        case 0x6fe290u: goto label_6fe290;
        case 0x6fe294u: goto label_6fe294;
        case 0x6fe298u: goto label_6fe298;
        case 0x6fe29cu: goto label_6fe29c;
        case 0x6fe2a0u: goto label_6fe2a0;
        case 0x6fe2a4u: goto label_6fe2a4;
        case 0x6fe2a8u: goto label_6fe2a8;
        case 0x6fe2acu: goto label_6fe2ac;
        case 0x6fe2b0u: goto label_6fe2b0;
        case 0x6fe2b4u: goto label_6fe2b4;
        case 0x6fe2b8u: goto label_6fe2b8;
        case 0x6fe2bcu: goto label_6fe2bc;
        case 0x6fe2c0u: goto label_6fe2c0;
        case 0x6fe2c4u: goto label_6fe2c4;
        case 0x6fe2c8u: goto label_6fe2c8;
        case 0x6fe2ccu: goto label_6fe2cc;
        case 0x6fe2d0u: goto label_6fe2d0;
        case 0x6fe2d4u: goto label_6fe2d4;
        case 0x6fe2d8u: goto label_6fe2d8;
        case 0x6fe2dcu: goto label_6fe2dc;
        case 0x6fe2e0u: goto label_6fe2e0;
        case 0x6fe2e4u: goto label_6fe2e4;
        case 0x6fe2e8u: goto label_6fe2e8;
        case 0x6fe2ecu: goto label_6fe2ec;
        case 0x6fe2f0u: goto label_6fe2f0;
        case 0x6fe2f4u: goto label_6fe2f4;
        case 0x6fe2f8u: goto label_6fe2f8;
        case 0x6fe2fcu: goto label_6fe2fc;
        case 0x6fe300u: goto label_6fe300;
        case 0x6fe304u: goto label_6fe304;
        case 0x6fe308u: goto label_6fe308;
        case 0x6fe30cu: goto label_6fe30c;
        case 0x6fe310u: goto label_6fe310;
        case 0x6fe314u: goto label_6fe314;
        case 0x6fe318u: goto label_6fe318;
        case 0x6fe31cu: goto label_6fe31c;
        case 0x6fe320u: goto label_6fe320;
        case 0x6fe324u: goto label_6fe324;
        case 0x6fe328u: goto label_6fe328;
        case 0x6fe32cu: goto label_6fe32c;
        case 0x6fe330u: goto label_6fe330;
        case 0x6fe334u: goto label_6fe334;
        case 0x6fe338u: goto label_6fe338;
        case 0x6fe33cu: goto label_6fe33c;
        case 0x6fe340u: goto label_6fe340;
        case 0x6fe344u: goto label_6fe344;
        case 0x6fe348u: goto label_6fe348;
        case 0x6fe34cu: goto label_6fe34c;
        case 0x6fe350u: goto label_6fe350;
        case 0x6fe354u: goto label_6fe354;
        case 0x6fe358u: goto label_6fe358;
        case 0x6fe35cu: goto label_6fe35c;
        case 0x6fe360u: goto label_6fe360;
        case 0x6fe364u: goto label_6fe364;
        case 0x6fe368u: goto label_6fe368;
        case 0x6fe36cu: goto label_6fe36c;
        case 0x6fe370u: goto label_6fe370;
        case 0x6fe374u: goto label_6fe374;
        case 0x6fe378u: goto label_6fe378;
        case 0x6fe37cu: goto label_6fe37c;
        case 0x6fe380u: goto label_6fe380;
        case 0x6fe384u: goto label_6fe384;
        case 0x6fe388u: goto label_6fe388;
        case 0x6fe38cu: goto label_6fe38c;
        case 0x6fe390u: goto label_6fe390;
        case 0x6fe394u: goto label_6fe394;
        case 0x6fe398u: goto label_6fe398;
        case 0x6fe39cu: goto label_6fe39c;
        case 0x6fe3a0u: goto label_6fe3a0;
        case 0x6fe3a4u: goto label_6fe3a4;
        case 0x6fe3a8u: goto label_6fe3a8;
        case 0x6fe3acu: goto label_6fe3ac;
        case 0x6fe3b0u: goto label_6fe3b0;
        case 0x6fe3b4u: goto label_6fe3b4;
        case 0x6fe3b8u: goto label_6fe3b8;
        case 0x6fe3bcu: goto label_6fe3bc;
        case 0x6fe3c0u: goto label_6fe3c0;
        case 0x6fe3c4u: goto label_6fe3c4;
        case 0x6fe3c8u: goto label_6fe3c8;
        case 0x6fe3ccu: goto label_6fe3cc;
        case 0x6fe3d0u: goto label_6fe3d0;
        case 0x6fe3d4u: goto label_6fe3d4;
        case 0x6fe3d8u: goto label_6fe3d8;
        case 0x6fe3dcu: goto label_6fe3dc;
        case 0x6fe3e0u: goto label_6fe3e0;
        case 0x6fe3e4u: goto label_6fe3e4;
        case 0x6fe3e8u: goto label_6fe3e8;
        case 0x6fe3ecu: goto label_6fe3ec;
        case 0x6fe3f0u: goto label_6fe3f0;
        case 0x6fe3f4u: goto label_6fe3f4;
        case 0x6fe3f8u: goto label_6fe3f8;
        case 0x6fe3fcu: goto label_6fe3fc;
        case 0x6fe400u: goto label_6fe400;
        case 0x6fe404u: goto label_6fe404;
        case 0x6fe408u: goto label_6fe408;
        case 0x6fe40cu: goto label_6fe40c;
        case 0x6fe410u: goto label_6fe410;
        case 0x6fe414u: goto label_6fe414;
        case 0x6fe418u: goto label_6fe418;
        case 0x6fe41cu: goto label_6fe41c;
        case 0x6fe420u: goto label_6fe420;
        case 0x6fe424u: goto label_6fe424;
        case 0x6fe428u: goto label_6fe428;
        case 0x6fe42cu: goto label_6fe42c;
        case 0x6fe430u: goto label_6fe430;
        case 0x6fe434u: goto label_6fe434;
        case 0x6fe438u: goto label_6fe438;
        case 0x6fe43cu: goto label_6fe43c;
        case 0x6fe440u: goto label_6fe440;
        case 0x6fe444u: goto label_6fe444;
        case 0x6fe448u: goto label_6fe448;
        case 0x6fe44cu: goto label_6fe44c;
        case 0x6fe450u: goto label_6fe450;
        case 0x6fe454u: goto label_6fe454;
        case 0x6fe458u: goto label_6fe458;
        case 0x6fe45cu: goto label_6fe45c;
        case 0x6fe460u: goto label_6fe460;
        case 0x6fe464u: goto label_6fe464;
        case 0x6fe468u: goto label_6fe468;
        case 0x6fe46cu: goto label_6fe46c;
        case 0x6fe470u: goto label_6fe470;
        case 0x6fe474u: goto label_6fe474;
        case 0x6fe478u: goto label_6fe478;
        case 0x6fe47cu: goto label_6fe47c;
        case 0x6fe480u: goto label_6fe480;
        case 0x6fe484u: goto label_6fe484;
        case 0x6fe488u: goto label_6fe488;
        case 0x6fe48cu: goto label_6fe48c;
        case 0x6fe490u: goto label_6fe490;
        case 0x6fe494u: goto label_6fe494;
        case 0x6fe498u: goto label_6fe498;
        case 0x6fe49cu: goto label_6fe49c;
        case 0x6fe4a0u: goto label_6fe4a0;
        case 0x6fe4a4u: goto label_6fe4a4;
        case 0x6fe4a8u: goto label_6fe4a8;
        case 0x6fe4acu: goto label_6fe4ac;
        case 0x6fe4b0u: goto label_6fe4b0;
        case 0x6fe4b4u: goto label_6fe4b4;
        case 0x6fe4b8u: goto label_6fe4b8;
        case 0x6fe4bcu: goto label_6fe4bc;
        case 0x6fe4c0u: goto label_6fe4c0;
        case 0x6fe4c4u: goto label_6fe4c4;
        case 0x6fe4c8u: goto label_6fe4c8;
        case 0x6fe4ccu: goto label_6fe4cc;
        case 0x6fe4d0u: goto label_6fe4d0;
        case 0x6fe4d4u: goto label_6fe4d4;
        case 0x6fe4d8u: goto label_6fe4d8;
        case 0x6fe4dcu: goto label_6fe4dc;
        case 0x6fe4e0u: goto label_6fe4e0;
        case 0x6fe4e4u: goto label_6fe4e4;
        case 0x6fe4e8u: goto label_6fe4e8;
        case 0x6fe4ecu: goto label_6fe4ec;
        case 0x6fe4f0u: goto label_6fe4f0;
        case 0x6fe4f4u: goto label_6fe4f4;
        case 0x6fe4f8u: goto label_6fe4f8;
        case 0x6fe4fcu: goto label_6fe4fc;
        case 0x6fe500u: goto label_6fe500;
        case 0x6fe504u: goto label_6fe504;
        case 0x6fe508u: goto label_6fe508;
        case 0x6fe50cu: goto label_6fe50c;
        case 0x6fe510u: goto label_6fe510;
        case 0x6fe514u: goto label_6fe514;
        case 0x6fe518u: goto label_6fe518;
        case 0x6fe51cu: goto label_6fe51c;
        case 0x6fe520u: goto label_6fe520;
        case 0x6fe524u: goto label_6fe524;
        case 0x6fe528u: goto label_6fe528;
        case 0x6fe52cu: goto label_6fe52c;
        case 0x6fe530u: goto label_6fe530;
        case 0x6fe534u: goto label_6fe534;
        case 0x6fe538u: goto label_6fe538;
        case 0x6fe53cu: goto label_6fe53c;
        case 0x6fe540u: goto label_6fe540;
        case 0x6fe544u: goto label_6fe544;
        case 0x6fe548u: goto label_6fe548;
        case 0x6fe54cu: goto label_6fe54c;
        case 0x6fe550u: goto label_6fe550;
        case 0x6fe554u: goto label_6fe554;
        case 0x6fe558u: goto label_6fe558;
        case 0x6fe55cu: goto label_6fe55c;
        case 0x6fe560u: goto label_6fe560;
        case 0x6fe564u: goto label_6fe564;
        case 0x6fe568u: goto label_6fe568;
        case 0x6fe56cu: goto label_6fe56c;
        case 0x6fe570u: goto label_6fe570;
        case 0x6fe574u: goto label_6fe574;
        case 0x6fe578u: goto label_6fe578;
        case 0x6fe57cu: goto label_6fe57c;
        case 0x6fe580u: goto label_6fe580;
        case 0x6fe584u: goto label_6fe584;
        case 0x6fe588u: goto label_6fe588;
        case 0x6fe58cu: goto label_6fe58c;
        case 0x6fe590u: goto label_6fe590;
        case 0x6fe594u: goto label_6fe594;
        case 0x6fe598u: goto label_6fe598;
        case 0x6fe59cu: goto label_6fe59c;
        case 0x6fe5a0u: goto label_6fe5a0;
        case 0x6fe5a4u: goto label_6fe5a4;
        case 0x6fe5a8u: goto label_6fe5a8;
        case 0x6fe5acu: goto label_6fe5ac;
        case 0x6fe5b0u: goto label_6fe5b0;
        case 0x6fe5b4u: goto label_6fe5b4;
        case 0x6fe5b8u: goto label_6fe5b8;
        case 0x6fe5bcu: goto label_6fe5bc;
        case 0x6fe5c0u: goto label_6fe5c0;
        case 0x6fe5c4u: goto label_6fe5c4;
        case 0x6fe5c8u: goto label_6fe5c8;
        case 0x6fe5ccu: goto label_6fe5cc;
        case 0x6fe5d0u: goto label_6fe5d0;
        case 0x6fe5d4u: goto label_6fe5d4;
        case 0x6fe5d8u: goto label_6fe5d8;
        case 0x6fe5dcu: goto label_6fe5dc;
        case 0x6fe5e0u: goto label_6fe5e0;
        case 0x6fe5e4u: goto label_6fe5e4;
        case 0x6fe5e8u: goto label_6fe5e8;
        case 0x6fe5ecu: goto label_6fe5ec;
        case 0x6fe5f0u: goto label_6fe5f0;
        case 0x6fe5f4u: goto label_6fe5f4;
        case 0x6fe5f8u: goto label_6fe5f8;
        case 0x6fe5fcu: goto label_6fe5fc;
        case 0x6fe600u: goto label_6fe600;
        case 0x6fe604u: goto label_6fe604;
        case 0x6fe608u: goto label_6fe608;
        case 0x6fe60cu: goto label_6fe60c;
        case 0x6fe610u: goto label_6fe610;
        case 0x6fe614u: goto label_6fe614;
        case 0x6fe618u: goto label_6fe618;
        case 0x6fe61cu: goto label_6fe61c;
        case 0x6fe620u: goto label_6fe620;
        case 0x6fe624u: goto label_6fe624;
        case 0x6fe628u: goto label_6fe628;
        case 0x6fe62cu: goto label_6fe62c;
        case 0x6fe630u: goto label_6fe630;
        case 0x6fe634u: goto label_6fe634;
        case 0x6fe638u: goto label_6fe638;
        case 0x6fe63cu: goto label_6fe63c;
        case 0x6fe640u: goto label_6fe640;
        case 0x6fe644u: goto label_6fe644;
        case 0x6fe648u: goto label_6fe648;
        case 0x6fe64cu: goto label_6fe64c;
        case 0x6fe650u: goto label_6fe650;
        case 0x6fe654u: goto label_6fe654;
        case 0x6fe658u: goto label_6fe658;
        case 0x6fe65cu: goto label_6fe65c;
        case 0x6fe660u: goto label_6fe660;
        case 0x6fe664u: goto label_6fe664;
        case 0x6fe668u: goto label_6fe668;
        case 0x6fe66cu: goto label_6fe66c;
        case 0x6fe670u: goto label_6fe670;
        case 0x6fe674u: goto label_6fe674;
        case 0x6fe678u: goto label_6fe678;
        case 0x6fe67cu: goto label_6fe67c;
        case 0x6fe680u: goto label_6fe680;
        case 0x6fe684u: goto label_6fe684;
        case 0x6fe688u: goto label_6fe688;
        case 0x6fe68cu: goto label_6fe68c;
        case 0x6fe690u: goto label_6fe690;
        case 0x6fe694u: goto label_6fe694;
        case 0x6fe698u: goto label_6fe698;
        case 0x6fe69cu: goto label_6fe69c;
        case 0x6fe6a0u: goto label_6fe6a0;
        case 0x6fe6a4u: goto label_6fe6a4;
        case 0x6fe6a8u: goto label_6fe6a8;
        case 0x6fe6acu: goto label_6fe6ac;
        case 0x6fe6b0u: goto label_6fe6b0;
        case 0x6fe6b4u: goto label_6fe6b4;
        case 0x6fe6b8u: goto label_6fe6b8;
        case 0x6fe6bcu: goto label_6fe6bc;
        case 0x6fe6c0u: goto label_6fe6c0;
        case 0x6fe6c4u: goto label_6fe6c4;
        case 0x6fe6c8u: goto label_6fe6c8;
        case 0x6fe6ccu: goto label_6fe6cc;
        case 0x6fe6d0u: goto label_6fe6d0;
        case 0x6fe6d4u: goto label_6fe6d4;
        case 0x6fe6d8u: goto label_6fe6d8;
        case 0x6fe6dcu: goto label_6fe6dc;
        case 0x6fe6e0u: goto label_6fe6e0;
        case 0x6fe6e4u: goto label_6fe6e4;
        case 0x6fe6e8u: goto label_6fe6e8;
        case 0x6fe6ecu: goto label_6fe6ec;
        case 0x6fe6f0u: goto label_6fe6f0;
        case 0x6fe6f4u: goto label_6fe6f4;
        case 0x6fe6f8u: goto label_6fe6f8;
        case 0x6fe6fcu: goto label_6fe6fc;
        case 0x6fe700u: goto label_6fe700;
        case 0x6fe704u: goto label_6fe704;
        case 0x6fe708u: goto label_6fe708;
        case 0x6fe70cu: goto label_6fe70c;
        case 0x6fe710u: goto label_6fe710;
        case 0x6fe714u: goto label_6fe714;
        case 0x6fe718u: goto label_6fe718;
        case 0x6fe71cu: goto label_6fe71c;
        case 0x6fe720u: goto label_6fe720;
        case 0x6fe724u: goto label_6fe724;
        case 0x6fe728u: goto label_6fe728;
        case 0x6fe72cu: goto label_6fe72c;
        case 0x6fe730u: goto label_6fe730;
        case 0x6fe734u: goto label_6fe734;
        case 0x6fe738u: goto label_6fe738;
        case 0x6fe73cu: goto label_6fe73c;
        case 0x6fe740u: goto label_6fe740;
        case 0x6fe744u: goto label_6fe744;
        case 0x6fe748u: goto label_6fe748;
        case 0x6fe74cu: goto label_6fe74c;
        case 0x6fe750u: goto label_6fe750;
        case 0x6fe754u: goto label_6fe754;
        case 0x6fe758u: goto label_6fe758;
        case 0x6fe75cu: goto label_6fe75c;
        case 0x6fe760u: goto label_6fe760;
        case 0x6fe764u: goto label_6fe764;
        case 0x6fe768u: goto label_6fe768;
        case 0x6fe76cu: goto label_6fe76c;
        case 0x6fe770u: goto label_6fe770;
        case 0x6fe774u: goto label_6fe774;
        case 0x6fe778u: goto label_6fe778;
        case 0x6fe77cu: goto label_6fe77c;
        case 0x6fe780u: goto label_6fe780;
        case 0x6fe784u: goto label_6fe784;
        case 0x6fe788u: goto label_6fe788;
        case 0x6fe78cu: goto label_6fe78c;
        case 0x6fe790u: goto label_6fe790;
        case 0x6fe794u: goto label_6fe794;
        case 0x6fe798u: goto label_6fe798;
        case 0x6fe79cu: goto label_6fe79c;
        case 0x6fe7a0u: goto label_6fe7a0;
        case 0x6fe7a4u: goto label_6fe7a4;
        case 0x6fe7a8u: goto label_6fe7a8;
        case 0x6fe7acu: goto label_6fe7ac;
        case 0x6fe7b0u: goto label_6fe7b0;
        case 0x6fe7b4u: goto label_6fe7b4;
        case 0x6fe7b8u: goto label_6fe7b8;
        case 0x6fe7bcu: goto label_6fe7bc;
        case 0x6fe7c0u: goto label_6fe7c0;
        case 0x6fe7c4u: goto label_6fe7c4;
        case 0x6fe7c8u: goto label_6fe7c8;
        case 0x6fe7ccu: goto label_6fe7cc;
        case 0x6fe7d0u: goto label_6fe7d0;
        case 0x6fe7d4u: goto label_6fe7d4;
        case 0x6fe7d8u: goto label_6fe7d8;
        case 0x6fe7dcu: goto label_6fe7dc;
        case 0x6fe7e0u: goto label_6fe7e0;
        case 0x6fe7e4u: goto label_6fe7e4;
        case 0x6fe7e8u: goto label_6fe7e8;
        case 0x6fe7ecu: goto label_6fe7ec;
        case 0x6fe7f0u: goto label_6fe7f0;
        case 0x6fe7f4u: goto label_6fe7f4;
        case 0x6fe7f8u: goto label_6fe7f8;
        case 0x6fe7fcu: goto label_6fe7fc;
        case 0x6fe800u: goto label_6fe800;
        case 0x6fe804u: goto label_6fe804;
        case 0x6fe808u: goto label_6fe808;
        case 0x6fe80cu: goto label_6fe80c;
        case 0x6fe810u: goto label_6fe810;
        case 0x6fe814u: goto label_6fe814;
        case 0x6fe818u: goto label_6fe818;
        case 0x6fe81cu: goto label_6fe81c;
        case 0x6fe820u: goto label_6fe820;
        case 0x6fe824u: goto label_6fe824;
        case 0x6fe828u: goto label_6fe828;
        case 0x6fe82cu: goto label_6fe82c;
        case 0x6fe830u: goto label_6fe830;
        case 0x6fe834u: goto label_6fe834;
        case 0x6fe838u: goto label_6fe838;
        case 0x6fe83cu: goto label_6fe83c;
        case 0x6fe840u: goto label_6fe840;
        case 0x6fe844u: goto label_6fe844;
        case 0x6fe848u: goto label_6fe848;
        case 0x6fe84cu: goto label_6fe84c;
        case 0x6fe850u: goto label_6fe850;
        case 0x6fe854u: goto label_6fe854;
        case 0x6fe858u: goto label_6fe858;
        case 0x6fe85cu: goto label_6fe85c;
        case 0x6fe860u: goto label_6fe860;
        case 0x6fe864u: goto label_6fe864;
        case 0x6fe868u: goto label_6fe868;
        case 0x6fe86cu: goto label_6fe86c;
        case 0x6fe870u: goto label_6fe870;
        case 0x6fe874u: goto label_6fe874;
        case 0x6fe878u: goto label_6fe878;
        case 0x6fe87cu: goto label_6fe87c;
        case 0x6fe880u: goto label_6fe880;
        case 0x6fe884u: goto label_6fe884;
        case 0x6fe888u: goto label_6fe888;
        case 0x6fe88cu: goto label_6fe88c;
        case 0x6fe890u: goto label_6fe890;
        case 0x6fe894u: goto label_6fe894;
        case 0x6fe898u: goto label_6fe898;
        case 0x6fe89cu: goto label_6fe89c;
        case 0x6fe8a0u: goto label_6fe8a0;
        case 0x6fe8a4u: goto label_6fe8a4;
        case 0x6fe8a8u: goto label_6fe8a8;
        case 0x6fe8acu: goto label_6fe8ac;
        case 0x6fe8b0u: goto label_6fe8b0;
        case 0x6fe8b4u: goto label_6fe8b4;
        case 0x6fe8b8u: goto label_6fe8b8;
        case 0x6fe8bcu: goto label_6fe8bc;
        case 0x6fe8c0u: goto label_6fe8c0;
        case 0x6fe8c4u: goto label_6fe8c4;
        case 0x6fe8c8u: goto label_6fe8c8;
        case 0x6fe8ccu: goto label_6fe8cc;
        case 0x6fe8d0u: goto label_6fe8d0;
        case 0x6fe8d4u: goto label_6fe8d4;
        case 0x6fe8d8u: goto label_6fe8d8;
        case 0x6fe8dcu: goto label_6fe8dc;
        case 0x6fe8e0u: goto label_6fe8e0;
        case 0x6fe8e4u: goto label_6fe8e4;
        case 0x6fe8e8u: goto label_6fe8e8;
        case 0x6fe8ecu: goto label_6fe8ec;
        case 0x6fe8f0u: goto label_6fe8f0;
        case 0x6fe8f4u: goto label_6fe8f4;
        case 0x6fe8f8u: goto label_6fe8f8;
        case 0x6fe8fcu: goto label_6fe8fc;
        case 0x6fe900u: goto label_6fe900;
        case 0x6fe904u: goto label_6fe904;
        case 0x6fe908u: goto label_6fe908;
        case 0x6fe90cu: goto label_6fe90c;
        case 0x6fe910u: goto label_6fe910;
        case 0x6fe914u: goto label_6fe914;
        case 0x6fe918u: goto label_6fe918;
        case 0x6fe91cu: goto label_6fe91c;
        case 0x6fe920u: goto label_6fe920;
        case 0x6fe924u: goto label_6fe924;
        case 0x6fe928u: goto label_6fe928;
        case 0x6fe92cu: goto label_6fe92c;
        case 0x6fe930u: goto label_6fe930;
        case 0x6fe934u: goto label_6fe934;
        case 0x6fe938u: goto label_6fe938;
        case 0x6fe93cu: goto label_6fe93c;
        case 0x6fe940u: goto label_6fe940;
        case 0x6fe944u: goto label_6fe944;
        case 0x6fe948u: goto label_6fe948;
        case 0x6fe94cu: goto label_6fe94c;
        case 0x6fe950u: goto label_6fe950;
        case 0x6fe954u: goto label_6fe954;
        case 0x6fe958u: goto label_6fe958;
        case 0x6fe95cu: goto label_6fe95c;
        case 0x6fe960u: goto label_6fe960;
        case 0x6fe964u: goto label_6fe964;
        case 0x6fe968u: goto label_6fe968;
        case 0x6fe96cu: goto label_6fe96c;
        case 0x6fe970u: goto label_6fe970;
        case 0x6fe974u: goto label_6fe974;
        case 0x6fe978u: goto label_6fe978;
        case 0x6fe97cu: goto label_6fe97c;
        case 0x6fe980u: goto label_6fe980;
        case 0x6fe984u: goto label_6fe984;
        case 0x6fe988u: goto label_6fe988;
        case 0x6fe98cu: goto label_6fe98c;
        case 0x6fe990u: goto label_6fe990;
        case 0x6fe994u: goto label_6fe994;
        case 0x6fe998u: goto label_6fe998;
        case 0x6fe99cu: goto label_6fe99c;
        case 0x6fe9a0u: goto label_6fe9a0;
        case 0x6fe9a4u: goto label_6fe9a4;
        case 0x6fe9a8u: goto label_6fe9a8;
        case 0x6fe9acu: goto label_6fe9ac;
        case 0x6fe9b0u: goto label_6fe9b0;
        case 0x6fe9b4u: goto label_6fe9b4;
        case 0x6fe9b8u: goto label_6fe9b8;
        case 0x6fe9bcu: goto label_6fe9bc;
        case 0x6fe9c0u: goto label_6fe9c0;
        case 0x6fe9c4u: goto label_6fe9c4;
        case 0x6fe9c8u: goto label_6fe9c8;
        case 0x6fe9ccu: goto label_6fe9cc;
        case 0x6fe9d0u: goto label_6fe9d0;
        case 0x6fe9d4u: goto label_6fe9d4;
        case 0x6fe9d8u: goto label_6fe9d8;
        case 0x6fe9dcu: goto label_6fe9dc;
        case 0x6fe9e0u: goto label_6fe9e0;
        case 0x6fe9e4u: goto label_6fe9e4;
        case 0x6fe9e8u: goto label_6fe9e8;
        case 0x6fe9ecu: goto label_6fe9ec;
        case 0x6fe9f0u: goto label_6fe9f0;
        case 0x6fe9f4u: goto label_6fe9f4;
        case 0x6fe9f8u: goto label_6fe9f8;
        case 0x6fe9fcu: goto label_6fe9fc;
        case 0x6fea00u: goto label_6fea00;
        case 0x6fea04u: goto label_6fea04;
        case 0x6fea08u: goto label_6fea08;
        case 0x6fea0cu: goto label_6fea0c;
        case 0x6fea10u: goto label_6fea10;
        case 0x6fea14u: goto label_6fea14;
        case 0x6fea18u: goto label_6fea18;
        case 0x6fea1cu: goto label_6fea1c;
        case 0x6fea20u: goto label_6fea20;
        case 0x6fea24u: goto label_6fea24;
        case 0x6fea28u: goto label_6fea28;
        case 0x6fea2cu: goto label_6fea2c;
        case 0x6fea30u: goto label_6fea30;
        case 0x6fea34u: goto label_6fea34;
        case 0x6fea38u: goto label_6fea38;
        case 0x6fea3cu: goto label_6fea3c;
        case 0x6fea40u: goto label_6fea40;
        case 0x6fea44u: goto label_6fea44;
        case 0x6fea48u: goto label_6fea48;
        case 0x6fea4cu: goto label_6fea4c;
        case 0x6fea50u: goto label_6fea50;
        case 0x6fea54u: goto label_6fea54;
        case 0x6fea58u: goto label_6fea58;
        case 0x6fea5cu: goto label_6fea5c;
        case 0x6fea60u: goto label_6fea60;
        case 0x6fea64u: goto label_6fea64;
        case 0x6fea68u: goto label_6fea68;
        case 0x6fea6cu: goto label_6fea6c;
        case 0x6fea70u: goto label_6fea70;
        case 0x6fea74u: goto label_6fea74;
        case 0x6fea78u: goto label_6fea78;
        case 0x6fea7cu: goto label_6fea7c;
        case 0x6fea80u: goto label_6fea80;
        case 0x6fea84u: goto label_6fea84;
        case 0x6fea88u: goto label_6fea88;
        case 0x6fea8cu: goto label_6fea8c;
        case 0x6fea90u: goto label_6fea90;
        case 0x6fea94u: goto label_6fea94;
        case 0x6fea98u: goto label_6fea98;
        case 0x6fea9cu: goto label_6fea9c;
        case 0x6feaa0u: goto label_6feaa0;
        case 0x6feaa4u: goto label_6feaa4;
        case 0x6feaa8u: goto label_6feaa8;
        case 0x6feaacu: goto label_6feaac;
        case 0x6feab0u: goto label_6feab0;
        case 0x6feab4u: goto label_6feab4;
        case 0x6feab8u: goto label_6feab8;
        case 0x6feabcu: goto label_6feabc;
        case 0x6feac0u: goto label_6feac0;
        case 0x6feac4u: goto label_6feac4;
        case 0x6feac8u: goto label_6feac8;
        case 0x6feaccu: goto label_6feacc;
        case 0x6fead0u: goto label_6fead0;
        case 0x6fead4u: goto label_6fead4;
        case 0x6fead8u: goto label_6fead8;
        case 0x6feadcu: goto label_6feadc;
        case 0x6feae0u: goto label_6feae0;
        case 0x6feae4u: goto label_6feae4;
        case 0x6feae8u: goto label_6feae8;
        case 0x6feaecu: goto label_6feaec;
        case 0x6feaf0u: goto label_6feaf0;
        case 0x6feaf4u: goto label_6feaf4;
        case 0x6feaf8u: goto label_6feaf8;
        case 0x6feafcu: goto label_6feafc;
        case 0x6feb00u: goto label_6feb00;
        case 0x6feb04u: goto label_6feb04;
        case 0x6feb08u: goto label_6feb08;
        case 0x6feb0cu: goto label_6feb0c;
        case 0x6feb10u: goto label_6feb10;
        case 0x6feb14u: goto label_6feb14;
        case 0x6feb18u: goto label_6feb18;
        case 0x6feb1cu: goto label_6feb1c;
        case 0x6feb20u: goto label_6feb20;
        case 0x6feb24u: goto label_6feb24;
        case 0x6feb28u: goto label_6feb28;
        case 0x6feb2cu: goto label_6feb2c;
        case 0x6feb30u: goto label_6feb30;
        case 0x6feb34u: goto label_6feb34;
        case 0x6feb38u: goto label_6feb38;
        case 0x6feb3cu: goto label_6feb3c;
        case 0x6feb40u: goto label_6feb40;
        case 0x6feb44u: goto label_6feb44;
        case 0x6feb48u: goto label_6feb48;
        case 0x6feb4cu: goto label_6feb4c;
        case 0x6feb50u: goto label_6feb50;
        case 0x6feb54u: goto label_6feb54;
        case 0x6feb58u: goto label_6feb58;
        case 0x6feb5cu: goto label_6feb5c;
        case 0x6feb60u: goto label_6feb60;
        case 0x6feb64u: goto label_6feb64;
        case 0x6feb68u: goto label_6feb68;
        case 0x6feb6cu: goto label_6feb6c;
        case 0x6feb70u: goto label_6feb70;
        case 0x6feb74u: goto label_6feb74;
        case 0x6feb78u: goto label_6feb78;
        case 0x6feb7cu: goto label_6feb7c;
        case 0x6feb80u: goto label_6feb80;
        case 0x6feb84u: goto label_6feb84;
        case 0x6feb88u: goto label_6feb88;
        case 0x6feb8cu: goto label_6feb8c;
        case 0x6feb90u: goto label_6feb90;
        case 0x6feb94u: goto label_6feb94;
        case 0x6feb98u: goto label_6feb98;
        case 0x6feb9cu: goto label_6feb9c;
        case 0x6feba0u: goto label_6feba0;
        case 0x6feba4u: goto label_6feba4;
        case 0x6feba8u: goto label_6feba8;
        case 0x6febacu: goto label_6febac;
        case 0x6febb0u: goto label_6febb0;
        case 0x6febb4u: goto label_6febb4;
        case 0x6febb8u: goto label_6febb8;
        case 0x6febbcu: goto label_6febbc;
        case 0x6febc0u: goto label_6febc0;
        case 0x6febc4u: goto label_6febc4;
        case 0x6febc8u: goto label_6febc8;
        case 0x6febccu: goto label_6febcc;
        case 0x6febd0u: goto label_6febd0;
        case 0x6febd4u: goto label_6febd4;
        case 0x6febd8u: goto label_6febd8;
        case 0x6febdcu: goto label_6febdc;
        case 0x6febe0u: goto label_6febe0;
        case 0x6febe4u: goto label_6febe4;
        case 0x6febe8u: goto label_6febe8;
        case 0x6febecu: goto label_6febec;
        case 0x6febf0u: goto label_6febf0;
        case 0x6febf4u: goto label_6febf4;
        case 0x6febf8u: goto label_6febf8;
        case 0x6febfcu: goto label_6febfc;
        case 0x6fec00u: goto label_6fec00;
        case 0x6fec04u: goto label_6fec04;
        case 0x6fec08u: goto label_6fec08;
        case 0x6fec0cu: goto label_6fec0c;
        case 0x6fec10u: goto label_6fec10;
        case 0x6fec14u: goto label_6fec14;
        case 0x6fec18u: goto label_6fec18;
        case 0x6fec1cu: goto label_6fec1c;
        case 0x6fec20u: goto label_6fec20;
        case 0x6fec24u: goto label_6fec24;
        case 0x6fec28u: goto label_6fec28;
        case 0x6fec2cu: goto label_6fec2c;
        case 0x6fec30u: goto label_6fec30;
        case 0x6fec34u: goto label_6fec34;
        case 0x6fec38u: goto label_6fec38;
        case 0x6fec3cu: goto label_6fec3c;
        case 0x6fec40u: goto label_6fec40;
        case 0x6fec44u: goto label_6fec44;
        case 0x6fec48u: goto label_6fec48;
        case 0x6fec4cu: goto label_6fec4c;
        case 0x6fec50u: goto label_6fec50;
        case 0x6fec54u: goto label_6fec54;
        case 0x6fec58u: goto label_6fec58;
        case 0x6fec5cu: goto label_6fec5c;
        case 0x6fec60u: goto label_6fec60;
        case 0x6fec64u: goto label_6fec64;
        case 0x6fec68u: goto label_6fec68;
        case 0x6fec6cu: goto label_6fec6c;
        case 0x6fec70u: goto label_6fec70;
        case 0x6fec74u: goto label_6fec74;
        case 0x6fec78u: goto label_6fec78;
        case 0x6fec7cu: goto label_6fec7c;
        case 0x6fec80u: goto label_6fec80;
        case 0x6fec84u: goto label_6fec84;
        case 0x6fec88u: goto label_6fec88;
        case 0x6fec8cu: goto label_6fec8c;
        case 0x6fec90u: goto label_6fec90;
        case 0x6fec94u: goto label_6fec94;
        case 0x6fec98u: goto label_6fec98;
        case 0x6fec9cu: goto label_6fec9c;
        case 0x6feca0u: goto label_6feca0;
        case 0x6feca4u: goto label_6feca4;
        case 0x6feca8u: goto label_6feca8;
        case 0x6fecacu: goto label_6fecac;
        default: break;
    }

    ctx->pc = 0x6fdd50u;

label_6fdd50:
    // 0x6fdd50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fdd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_6fdd54:
    // 0x6fdd54: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6fdd54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
label_6fdd58:
    // 0x6fdd58: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fdd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_6fdd5c:
    // 0x6fdd5c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6fdd5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_6fdd60:
    // 0x6fdd60: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fdd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_6fdd64:
    // 0x6fdd64: 0x24c7e028  addiu       $a3, $a2, -0x1FD8
    ctx->pc = 0x6fdd64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959144));
label_6fdd68:
    // 0x6fdd68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6fdd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_6fdd6c:
    // 0x6fdd6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6fdd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6fdd70:
    // 0x6fdd70: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6fdd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_6fdd74:
    // 0x6fdd74: 0x14850011  bne         $a0, $a1, . + 4 + (0x11 << 2)
label_6fdd78:
    if (ctx->pc == 0x6FDD78u) {
        ctx->pc = 0x6FDD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDD74u;
        // 0x6fdd78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDD7Cu;
        goto label_6fdd7c;
    }
    ctx->pc = 0x6FDD74u;
    {
        const bool branch_taken_0x6fdd74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x6FDD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDD74u;
        // 0x6fdd78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdd74) {
            ctx->pc = 0x6FDDBCu;
            goto label_6fddbc;
        }
    }
    ctx->pc = 0x6FDD7Cu;
label_6fdd7c:
    // 0x6fdd7c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fdd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_6fdd80:
    // 0x6fdd80: 0x24448328  addiu       $a0, $v0, -0x7CD8
    ctx->pc = 0x6fdd80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935336));
label_6fdd84:
    // 0x6fdd84: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x6fdd84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_6fdd88:
    // 0x6fdd88: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
label_6fdd8c:
    if (ctx->pc == 0x6FDD8Cu) {
        ctx->pc = 0x6FDD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDD88u;
        // 0x6fdd8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDD90u;
        goto label_6fdd90;
    }
    ctx->pc = 0x6FDD88u;
    {
        const bool branch_taken_0x6fdd88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x6FDD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDD88u;
        // 0x6fdd8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdd88) {
            ctx->pc = 0x6FDD9Cu;
            goto label_6fdd9c;
        }
    }
    ctx->pc = 0x6FDD90u;
label_6fdd90:
    // 0x6fdd90: 0x94d2e028  lhu         $s2, -0x1FD8($a2)
    ctx->pc = 0x6fdd90u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294959144)));
label_6fdd94:
    // 0x6fdd94: 0x10000003  b           . + 4 + (0x3 << 2)
label_6fdd98:
    if (ctx->pc == 0x6FDD98u) {
        ctx->pc = 0x6FDD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDD94u;
        // 0x6fdd98: 0x94f30002  lhu         $s3, 0x2($a3) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDD9Cu;
        goto label_6fdd9c;
    }
    ctx->pc = 0x6FDD94u;
    {
        const bool branch_taken_0x6fdd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDD94u;
        // 0x6fdd98: 0x94f30002  lhu         $s3, 0x2($a3) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdd94) {
            ctx->pc = 0x6FDDA4u;
            goto label_6fdda4;
        }
    }
    ctx->pc = 0x6FDD9Cu;
label_6fdd9c:
    // 0x6fdd9c: 0x94f20002  lhu         $s2, 0x2($a3)
    ctx->pc = 0x6fdd9cu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
label_6fdda0:
    // 0x6fdda0: 0x94d3e028  lhu         $s3, -0x1FD8($a2)
    ctx->pc = 0x6fdda0u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294959144)));
label_6fdda4:
    // 0x6fdda4: 0xae128328  sw          $s2, -0x7CD8($s0)
    ctx->pc = 0x6fdda4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294935336), GPR_U32(ctx, 18));
label_6fdda8:
    // 0x6fdda8: 0x26038328  addiu       $v1, $s0, -0x7CD8
    ctx->pc = 0x6fdda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935336));
label_6fddac:
    // 0x6fddac: 0x8c710004  lw          $s1, 0x4($v1)
    ctx->pc = 0x6fddacu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_6fddb0:
    // 0x6fddb0: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x6fddb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
label_6fddb4:
    // 0x6fddb4: 0x1000000e  b           . + 4 + (0xE << 2)
label_6fddb8:
    if (ctx->pc == 0x6FDDB8u) {
        ctx->pc = 0x6FDDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDDB4u;
        // 0x6fddb8: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDDBCu;
        goto label_6fddbc;
    }
    ctx->pc = 0x6FDDB4u;
    {
        const bool branch_taken_0x6fddb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDDB4u;
        // 0x6fddb8: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fddb4) {
            ctx->pc = 0x6FDDF0u;
            goto label_6fddf0;
        }
    }
    ctx->pc = 0x6FDDBCu;
label_6fddbc:
    // 0x6fddbc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_6fddc0:
    // 0x6fddc0: 0x24448328  addiu       $a0, $v0, -0x7CD8
    ctx->pc = 0x6fddc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935336));
label_6fddc4:
    // 0x6fddc4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x6fddc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_6fddc8:
    // 0x6fddc8: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
label_6fddcc:
    if (ctx->pc == 0x6FDDCCu) {
        ctx->pc = 0x6FDDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDDC8u;
        // 0x6fddcc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDDD0u;
        goto label_6fddd0;
    }
    ctx->pc = 0x6FDDC8u;
    {
        const bool branch_taken_0x6fddc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x6FDDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDDC8u;
        // 0x6fddcc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fddc8) {
            ctx->pc = 0x6FDDDCu;
            goto label_6fdddc;
        }
    }
    ctx->pc = 0x6FDDD0u;
label_6fddd0:
    // 0x6fddd0: 0x94d3e028  lhu         $s3, -0x1FD8($a2)
    ctx->pc = 0x6fddd0u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294959144)));
label_6fddd4:
    // 0x6fddd4: 0x10000003  b           . + 4 + (0x3 << 2)
label_6fddd8:
    if (ctx->pc == 0x6FDDD8u) {
        ctx->pc = 0x6FDDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDDD4u;
        // 0x6fddd8: 0x94f20002  lhu         $s2, 0x2($a3) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDDDCu;
        goto label_6fdddc;
    }
    ctx->pc = 0x6FDDD4u;
    {
        const bool branch_taken_0x6fddd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDDD4u;
        // 0x6fddd8: 0x94f20002  lhu         $s2, 0x2($a3) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fddd4) {
            ctx->pc = 0x6FDDE4u;
            goto label_6fdde4;
        }
    }
    ctx->pc = 0x6FDDDCu;
label_6fdddc:
    // 0x6fdddc: 0x94d2e028  lhu         $s2, -0x1FD8($a2)
    ctx->pc = 0x6fdddcu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294959144)));
label_6fdde0:
    // 0x6fdde0: 0x94f30002  lhu         $s3, 0x2($a3)
    ctx->pc = 0x6fdde0u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
label_6fdde4:
    // 0x6fdde4: 0x26028328  addiu       $v0, $s0, -0x7CD8
    ctx->pc = 0x6fdde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935336));
label_6fdde8:
    // 0x6fdde8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x6fdde8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_6fddec:
    // 0x6fddec: 0x38710001  xori        $s1, $v1, 0x1
    ctx->pc = 0x6fddecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_6fddf0:
    // 0x6fddf0: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x6fddf0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_6fddf4:
    // 0x6fddf4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6fddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_6fddf8:
    // 0x6fddf8: 0x504300bd  beql        $v0, $v1, . + 4 + (0xBD << 2)
label_6fddfc:
    if (ctx->pc == 0x6FDDFCu) {
        ctx->pc = 0x6FDDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDDF8u;
        // 0x6fddfc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDE00u;
        goto label_6fde00;
    }
    ctx->pc = 0x6FDDF8u;
    {
        const bool branch_taken_0x6fddf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6fddf8) {
            ctx->pc = 0x6FDDFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FDDF8u;
            // 0x6fddfc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FE0F0u;
            goto label_6fe0f0;
        }
    }
    ctx->pc = 0x6FDE00u;
label_6fde00:
    // 0x6fde00: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x6fde00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
label_6fde04:
    // 0x6fde04: 0x104300b9  beq         $v0, $v1, . + 4 + (0xB9 << 2)
label_6fde08:
    if (ctx->pc == 0x6FDE08u) {
        ctx->pc = 0x6FDE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDE04u;
        // 0x6fde08: 0x26108328  addiu       $s0, $s0, -0x7CD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDE0Cu;
        goto label_6fde0c;
    }
    ctx->pc = 0x6FDE04u;
    {
        const bool branch_taken_0x6fde04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6FDE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDE04u;
        // 0x6fde08: 0x26108328  addiu       $s0, $s0, -0x7CD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fde04) {
            ctx->pc = 0x6FE0ECu;
            goto label_6fe0ec;
        }
    }
    ctx->pc = 0x6FDE0Cu;
label_6fde0c:
    // 0x6fde0c: 0xc17840e  jal         func_5E1038
label_6fde10:
    if (ctx->pc == 0x6FDE10u) {
        ctx->pc = 0x6FDE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDE0Cu;
        // 0x6fde10: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDE14u;
        goto label_6fde14;
    }
    ctx->pc = 0x6FDE0Cu;
    SET_GPR_U32(ctx, 31, 0x6FDE14u);
    ctx->pc = 0x6FDE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDE0Cu;
    // 0x6fde10: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x6FDE0Cu, 0x6FDE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDE14u;
label_6fde14:
    // 0x6fde14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6fde14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fde18:
    // 0x6fde18: 0x0  nop
    ctx->pc = 0x6fde18u;
    // NOP
label_6fde1c:
    // 0x6fde1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fde1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6fde20:
    // 0x6fde20: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x6fde20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_6fde24:
    // 0x6fde24: 0xc17840e  jal         func_5E1038
label_6fde28:
    if (ctx->pc == 0x6FDE28u) {
        ctx->pc = 0x6FDE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDE24u;
        // 0x6fde28: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDE2Cu;
        goto label_6fde2c;
    }
    ctx->pc = 0x6FDE24u;
    SET_GPR_U32(ctx, 31, 0x6FDE2Cu);
    ctx->pc = 0x6FDE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDE24u;
    // 0x6fde28: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x6FDE24u, 0x6FDE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDE2Cu;
label_6fde2c:
    // 0x6fde2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6fde2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fde30:
    // 0x6fde30: 0x0  nop
    ctx->pc = 0x6fde30u;
    // NOP
label_6fde34:
    // 0x6fde34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fde34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6fde38:
    // 0x6fde38: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x6fde38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
label_6fde3c:
    // 0x6fde3c: 0x3c06796f  lui         $a2, 0x796F
    ctx->pc = 0x6fde3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31087 << 16));
label_6fde40:
    // 0x6fde40: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x6fde40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
label_6fde44:
    // 0x6fde44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fde44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fde48:
    // 0x6fde48: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x6fde48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
label_6fde4c:
    // 0x6fde4c: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x6fde4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_6fde50:
    // 0x6fde50: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x6fde50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
label_6fde54:
    // 0x6fde54: 0xc1bf5d8  jal         func_6FD760
label_6fde58:
    if (ctx->pc == 0x6FDE58u) {
        ctx->pc = 0x6FDE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDE54u;
        // 0x6fde58: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDE5Cu;
        goto label_6fde5c;
    }
    ctx->pc = 0x6FDE54u;
    SET_GPR_U32(ctx, 31, 0x6FDE5Cu);
    ctx->pc = 0x6FDE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDE54u;
    // 0x6fde58: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD760u, 0x6FDE54u, 0x6FDE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDE5Cu;
label_6fde5c:
    // 0x6fde5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6fde5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fde60:
    // 0x6fde60: 0x0  nop
    ctx->pc = 0x6fde60u;
    // NOP
label_6fde64:
    // 0x6fde64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fde64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6fde68:
    // 0x6fde68: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x6fde68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
label_6fde6c:
    // 0x6fde6c: 0x3c06796f  lui         $a2, 0x796F
    ctx->pc = 0x6fde6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31087 << 16));
label_6fde70:
    // 0x6fde70: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x6fde70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
label_6fde74:
    // 0x6fde74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fde74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fde78:
    // 0x6fde78: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x6fde78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
label_6fde7c:
    // 0x6fde7c: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x6fde7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_6fde80:
    // 0x6fde80: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x6fde80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
label_6fde84:
    // 0x6fde84: 0xc1bf5d8  jal         func_6FD760
label_6fde88:
    if (ctx->pc == 0x6FDE88u) {
        ctx->pc = 0x6FDE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDE84u;
        // 0x6fde88: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDE8Cu;
        goto label_6fde8c;
    }
    ctx->pc = 0x6FDE84u;
    SET_GPR_U32(ctx, 31, 0x6FDE8Cu);
    ctx->pc = 0x6FDE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDE84u;
    // 0x6fde88: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD760u, 0x6FDE84u, 0x6FDE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDE8Cu;
label_6fde8c:
    // 0x6fde8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6fde8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fde90:
    // 0x6fde90: 0x0  nop
    ctx->pc = 0x6fde90u;
    // NOP
label_6fde94:
    // 0x6fde94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fde94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6fde98:
    // 0x6fde98: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x6fde98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
label_6fde9c:
    // 0x6fde9c: 0x3c06726f  lui         $a2, 0x726F
    ctx->pc = 0x6fde9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29295 << 16));
label_6fdea0:
    // 0x6fdea0: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x6fdea0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
label_6fdea4:
    // 0x6fdea4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fdea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fdea8:
    // 0x6fdea8: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x6fdea8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
label_6fdeac:
    // 0x6fdeac: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x6fdeacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_6fdeb0:
    // 0x6fdeb0: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x6fdeb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
label_6fdeb4:
    // 0x6fdeb4: 0xc1bf5d8  jal         func_6FD760
label_6fdeb8:
    if (ctx->pc == 0x6FDEB8u) {
        ctx->pc = 0x6FDEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDEB4u;
        // 0x6fdeb8: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDEBCu;
        goto label_6fdebc;
    }
    ctx->pc = 0x6FDEB4u;
    SET_GPR_U32(ctx, 31, 0x6FDEBCu);
    ctx->pc = 0x6FDEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDEB4u;
    // 0x6fdeb8: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD760u, 0x6FDEB4u, 0x6FDEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDEBCu;
label_6fdebc:
    // 0x6fdebc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6fdebcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fdec0:
    // 0x6fdec0: 0x0  nop
    ctx->pc = 0x6fdec0u;
    // NOP
label_6fdec4:
    // 0x6fdec4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fdec4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6fdec8:
    // 0x6fdec8: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x6fdec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
label_6fdecc:
    // 0x6fdecc: 0x3c06706f  lui         $a2, 0x706F
    ctx->pc = 0x6fdeccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28783 << 16));
label_6fded0:
    // 0x6fded0: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x6fded0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
label_6fded4:
    // 0x6fded4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fded4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fded8:
    // 0x6fded8: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x6fded8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
label_6fdedc:
    // 0x6fdedc: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x6fdedcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_6fdee0:
    // 0x6fdee0: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x6fdee0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
label_6fdee4:
    // 0x6fdee4: 0xc1bf5d8  jal         func_6FD760
label_6fdee8:
    if (ctx->pc == 0x6FDEE8u) {
        ctx->pc = 0x6FDEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDEE4u;
        // 0x6fdee8: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDEECu;
        goto label_6fdeec;
    }
    ctx->pc = 0x6FDEE4u;
    SET_GPR_U32(ctx, 31, 0x6FDEECu);
    ctx->pc = 0x6FDEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDEE4u;
    // 0x6fdee8: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD760u, 0x6FDEE4u, 0x6FDEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDEECu;
label_6fdeec:
    // 0x6fdeec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6fdeecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fdef0:
    // 0x6fdef0: 0x0  nop
    ctx->pc = 0x6fdef0u;
    // NOP
label_6fdef4:
    // 0x6fdef4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fdef4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6fdef8:
    // 0x6fdef8: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x6fdef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
label_6fdefc:
    // 0x6fdefc: 0x3c064650  lui         $a2, 0x4650
    ctx->pc = 0x6fdefcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18000 << 16));
label_6fdf00:
    // 0x6fdf00: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x6fdf00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
label_6fdf04:
    // 0x6fdf04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fdf04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fdf08:
    // 0x6fdf08: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x6fdf08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
label_6fdf0c:
    // 0x6fdf0c: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x6fdf0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_6fdf10:
    // 0x6fdf10: 0x34c65354  ori         $a2, $a2, 0x5354
    ctx->pc = 0x6fdf10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21332);
label_6fdf14:
    // 0x6fdf14: 0xc1bf5d8  jal         func_6FD760
label_6fdf18:
    if (ctx->pc == 0x6FDF18u) {
        ctx->pc = 0x6FDF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDF14u;
        // 0x6fdf18: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDF1Cu;
        goto label_6fdf1c;
    }
    ctx->pc = 0x6FDF14u;
    SET_GPR_U32(ctx, 31, 0x6FDF1Cu);
    ctx->pc = 0x6FDF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDF14u;
    // 0x6fdf18: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD760u, 0x6FDF14u, 0x6FDF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDF1Cu;
label_6fdf1c:
    // 0x6fdf1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6fdf1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fdf20:
    // 0x6fdf20: 0x0  nop
    ctx->pc = 0x6fdf20u;
    // NOP
label_6fdf24:
    // 0x6fdf24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fdf24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6fdf28:
    // 0x6fdf28: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x6fdf28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
label_6fdf2c:
    // 0x6fdf2c: 0x3c064150  lui         $a2, 0x4150
    ctx->pc = 0x6fdf2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16720 << 16));
label_6fdf30:
    // 0x6fdf30: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x6fdf30u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
label_6fdf34:
    // 0x6fdf34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fdf34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fdf38:
    // 0x6fdf38: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x6fdf38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
label_6fdf3c:
    // 0x6fdf3c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x6fdf3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_6fdf40:
    // 0x6fdf40: 0x34c65354  ori         $a2, $a2, 0x5354
    ctx->pc = 0x6fdf40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21332);
label_6fdf44:
    // 0x6fdf44: 0xc1bf5d8  jal         func_6FD760
label_6fdf48:
    if (ctx->pc == 0x6FDF48u) {
        ctx->pc = 0x6FDF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDF44u;
        // 0x6fdf48: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDF4Cu;
        goto label_6fdf4c;
    }
    ctx->pc = 0x6FDF44u;
    SET_GPR_U32(ctx, 31, 0x6FDF4Cu);
    ctx->pc = 0x6FDF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDF44u;
    // 0x6fdf48: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD760u, 0x6FDF44u, 0x6FDF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDF4Cu;
label_6fdf4c:
    // 0x6fdf4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6fdf4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fdf50:
    // 0x6fdf50: 0x0  nop
    ctx->pc = 0x6fdf50u;
    // NOP
label_6fdf54:
    // 0x6fdf54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fdf54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6fdf58:
    // 0x6fdf58: 0x3c054553  lui         $a1, 0x4553
    ctx->pc = 0x6fdf58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17747 << 16));
label_6fdf5c:
    // 0x6fdf5c: 0x3c06796f  lui         $a2, 0x796F
    ctx->pc = 0x6fdf5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31087 << 16));
label_6fdf60:
    // 0x6fdf60: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x6fdf60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
label_6fdf64:
    // 0x6fdf64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fdf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fdf68:
    // 0x6fdf68: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x6fdf68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
label_6fdf6c:
    // 0x6fdf6c: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x6fdf6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_6fdf70:
    // 0x6fdf70: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x6fdf70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
label_6fdf74:
    // 0x6fdf74: 0xc1bf5d8  jal         func_6FD760
label_6fdf78:
    if (ctx->pc == 0x6FDF78u) {
        ctx->pc = 0x6FDF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDF74u;
        // 0x6fdf78: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDF7Cu;
        goto label_6fdf7c;
    }
    ctx->pc = 0x6FDF74u;
    SET_GPR_U32(ctx, 31, 0x6FDF7Cu);
    ctx->pc = 0x6FDF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDF74u;
    // 0x6fdf78: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD760u, 0x6FDF74u, 0x6FDF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDF7Cu;
label_6fdf7c:
    // 0x6fdf7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6fdf7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fdf80:
    // 0x6fdf80: 0x0  nop
    ctx->pc = 0x6fdf80u;
    // NOP
label_6fdf84:
    // 0x6fdf84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fdf84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6fdf88:
    // 0x6fdf88: 0x3c054553  lui         $a1, 0x4553
    ctx->pc = 0x6fdf88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17747 << 16));
label_6fdf8c:
    // 0x6fdf8c: 0x3c067964  lui         $a2, 0x7964
    ctx->pc = 0x6fdf8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31076 << 16));
label_6fdf90:
    // 0x6fdf90: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x6fdf90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
label_6fdf94:
    // 0x6fdf94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fdf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fdf98:
    // 0x6fdf98: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x6fdf98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
label_6fdf9c:
    // 0x6fdf9c: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x6fdf9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_6fdfa0:
    // 0x6fdfa0: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x6fdfa0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
label_6fdfa4:
    // 0x6fdfa4: 0xc1bf5d8  jal         func_6FD760
label_6fdfa8:
    if (ctx->pc == 0x6FDFA8u) {
        ctx->pc = 0x6FDFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDFA4u;
        // 0x6fdfa8: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDFACu;
        goto label_6fdfac;
    }
    ctx->pc = 0x6FDFA4u;
    SET_GPR_U32(ctx, 31, 0x6FDFACu);
    ctx->pc = 0x6FDFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDFA4u;
    // 0x6fdfa8: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD760u, 0x6FDFA4u, 0x6FDFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDFACu;
label_6fdfac:
    // 0x6fdfac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6fdfacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fdfb0:
    // 0x6fdfb0: 0x0  nop
    ctx->pc = 0x6fdfb0u;
    // NOP
label_6fdfb4:
    // 0x6fdfb4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fdfb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6fdfb8:
    // 0x6fdfb8: 0x3c054553  lui         $a1, 0x4553
    ctx->pc = 0x6fdfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17747 << 16));
label_6fdfbc:
    // 0x6fdfbc: 0x3c067064  lui         $a2, 0x7064
    ctx->pc = 0x6fdfbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28772 << 16));
label_6fdfc0:
    // 0x6fdfc0: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x6fdfc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
label_6fdfc4:
    // 0x6fdfc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fdfc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fdfc8:
    // 0x6fdfc8: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x6fdfc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
label_6fdfcc:
    // 0x6fdfcc: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x6fdfccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_6fdfd0:
    // 0x6fdfd0: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x6fdfd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
label_6fdfd4:
    // 0x6fdfd4: 0xc1bf5d8  jal         func_6FD760
label_6fdfd8:
    if (ctx->pc == 0x6FDFD8u) {
        ctx->pc = 0x6FDFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDFD4u;
        // 0x6fdfd8: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FDFDCu;
        goto label_6fdfdc;
    }
    ctx->pc = 0x6FDFD4u;
    SET_GPR_U32(ctx, 31, 0x6FDFDCu);
    ctx->pc = 0x6FDFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDFD4u;
    // 0x6fdfd8: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD760u, 0x6FDFD4u, 0x6FDFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDFDCu;
label_6fdfdc:
    // 0x6fdfdc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6fdfdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_6fdfe0:
    // 0x6fdfe0: 0x0  nop
    ctx->pc = 0x6fdfe0u;
    // NOP
label_6fdfe4:
    // 0x6fdfe4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6fdfe4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_6fdfe8:
    // 0x6fdfe8: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x6fdfe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_6fdfec:
    // 0x6fdfec: 0x3c054553  lui         $a1, 0x4553
    ctx->pc = 0x6fdfecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17747 << 16));
label_6fdff0:
    // 0x6fdff0: 0x3c06726f  lui         $a2, 0x726F
    ctx->pc = 0x6fdff0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29295 << 16));
label_6fdff4:
    // 0x6fdff4: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x6fdff4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
label_6fdff8:
    // 0x6fdff8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fdff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fdffc:
    // 0x6fdffc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x6fdffcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_6fe000:
    // 0x6fe000: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x6fe000u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
label_6fe004:
    // 0x6fe004: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x6fe004u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
label_6fe008:
    // 0x6fe008: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x6fe008u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
label_6fe00c:
    // 0x6fe00c: 0xc1bf5d8  jal         func_6FD760
label_6fe010:
    if (ctx->pc == 0x6FE010u) {
        ctx->pc = 0x6FE010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE00Cu;
        // 0x6fe010: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE014u;
        goto label_6fe014;
    }
    ctx->pc = 0x6FE00Cu;
    SET_GPR_U32(ctx, 31, 0x6FE014u);
    ctx->pc = 0x6FE010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FE00Cu;
    // 0x6fe010: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD760u, 0x6FE00Cu, 0x6FE014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FE014u;
label_6fe014:
    // 0x6fe014: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6fe014u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fe018:
    // 0x6fe018: 0x0  nop
    ctx->pc = 0x6fe018u;
    // NOP
label_6fe01c:
    // 0x6fe01c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fe01cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6fe020:
    // 0x6fe020: 0x3c054553  lui         $a1, 0x4553
    ctx->pc = 0x6fe020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17747 << 16));
label_6fe024:
    // 0x6fe024: 0x3c06706f  lui         $a2, 0x706F
    ctx->pc = 0x6fe024u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28783 << 16));
label_6fe028:
    // 0x6fe028: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x6fe028u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
label_6fe02c:
    // 0x6fe02c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fe02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fe030:
    // 0x6fe030: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x6fe030u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
label_6fe034:
    // 0x6fe034: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x6fe034u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_6fe038:
    // 0x6fe038: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x6fe038u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
label_6fe03c:
    // 0x6fe03c: 0xc1bf5d8  jal         func_6FD760
label_6fe040:
    if (ctx->pc == 0x6FE040u) {
        ctx->pc = 0x6FE040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE03Cu;
        // 0x6fe040: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE044u;
        goto label_6fe044;
    }
    ctx->pc = 0x6FE03Cu;
    SET_GPR_U32(ctx, 31, 0x6FE044u);
    ctx->pc = 0x6FE040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FE03Cu;
    // 0x6fe040: 0x34e74754  ori         $a3, $a3, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD760u, 0x6FE03Cu, 0x6FE044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FE044u;
label_6fe044:
    // 0x6fe044: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6fe044u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fe048:
    // 0x6fe048: 0x0  nop
    ctx->pc = 0x6fe048u;
    // NOP
label_6fe04c:
    // 0x6fe04c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6fe04cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6fe050:
    // 0x6fe050: 0xc1b1426  jal         func_6C5098
label_6fe054:
    if (ctx->pc == 0x6FE054u) {
        ctx->pc = 0x6FE054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE050u;
        // 0x6fe054: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE058u;
        goto label_6fe058;
    }
    ctx->pc = 0x6FE050u;
    SET_GPR_U32(ctx, 31, 0x6FE058u);
    ctx->pc = 0x6FE054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FE050u;
    // 0x6fe054: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6FE050u, 0x6FE058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FE058u;
label_6fe058:
    // 0x6fe058: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_6fe05c:
    if (ctx->pc == 0x6FE05Cu) {
        ctx->pc = 0x6FE05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE058u;
        // 0x6fe05c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE060u;
        goto label_6fe060;
    }
    ctx->pc = 0x6FE058u;
    {
        const bool branch_taken_0x6fe058 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6FE05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE058u;
        // 0x6fe05c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe058) {
            ctx->pc = 0x6FE074u;
            goto label_6fe074;
        }
    }
    ctx->pc = 0x6FE060u;
label_6fe060:
    // 0x6fe060: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6fe060u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_6fe064:
    // 0x6fe064: 0x0  nop
    ctx->pc = 0x6fe064u;
    // NOP
label_6fe068:
    // 0x6fe068: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6fe068u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_6fe06c:
    // 0x6fe06c: 0x10000007  b           . + 4 + (0x7 << 2)
label_6fe070:
    if (ctx->pc == 0x6FE070u) {
        ctx->pc = 0x6FE074u;
        goto label_6fe074;
    }
    ctx->pc = 0x6FE06Cu;
    {
        const bool branch_taken_0x6fe06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fe06c) {
            ctx->pc = 0x6FE08Cu;
            goto label_6fe08c;
        }
    }
    ctx->pc = 0x6FE074u;
label_6fe074:
    // 0x6fe074: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6fe074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_6fe078:
    // 0x6fe078: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6fe078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_6fe07c:
    // 0x6fe07c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6fe07cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_6fe080:
    // 0x6fe080: 0x0  nop
    ctx->pc = 0x6fe080u;
    // NOP
label_6fe084:
    // 0x6fe084: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6fe084u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_6fe088:
    // 0x6fe088: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6fe088u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6fe08c:
    // 0x6fe08c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6fe08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_6fe090:
    // 0x6fe090: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6fe090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_6fe094:
    // 0x6fe094: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6fe094u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fe098:
    // 0x6fe098: 0x46030880  add.s       $f2, $f1, $f3
    ctx->pc = 0x6fe098u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
label_6fe09c:
    // 0x6fe09c: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x6fe09cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6fe0a0:
    // 0x6fe0a0: 0x0  nop
    ctx->pc = 0x6fe0a0u;
    // NOP
label_6fe0a4:
    // 0x6fe0a4: 0x45010012  bc1t        . + 4 + (0x12 << 2)
label_6fe0a8:
    if (ctx->pc == 0x6FE0A8u) {
        ctx->pc = 0x6FE0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE0A4u;
        // 0x6fe0a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE0ACu;
        goto label_6fe0ac;
    }
    ctx->pc = 0x6FE0A4u;
    {
        const bool branch_taken_0x6fe0a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6FE0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE0A4u;
        // 0x6fe0a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe0a4) {
            ctx->pc = 0x6FE0F0u;
            goto label_6fe0f0;
        }
    }
    ctx->pc = 0x6FE0ACu;
label_6fe0ac:
    // 0x6fe0ac: 0x0  nop
    ctx->pc = 0x6fe0acu;
    // NOP
label_6fe0b0:
    // 0x6fe0b0: 0x0  nop
    ctx->pc = 0x6fe0b0u;
    // NOP
label_6fe0b4:
    // 0x6fe0b4: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x6fe0b4u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[2] = ctx->f[3] / ctx->f[2];
label_6fe0b8:
    // 0x6fe0b8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fe0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_6fe0bc:
    // 0x6fe0bc: 0x24428328  addiu       $v0, $v0, -0x7CD8
    ctx->pc = 0x6fe0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935336));
label_6fe0c0:
    // 0x6fe0c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fe0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fe0c4:
    // 0x6fe0c4: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x6fe0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_6fe0c8:
    // 0x6fe0c8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x6fe0c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_6fe0cc:
    // 0x6fe0cc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6fe0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_6fe0d0:
    // 0x6fe0d0: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x6fe0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_6fe0d4:
    // 0x6fe0d4: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x6fe0d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_6fe0d8:
    // 0x6fe0d8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x6fe0d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_6fe0dc:
    // 0x6fe0dc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6fe0dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_6fe0e0:
    // 0x6fe0e0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x6fe0e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_6fe0e4:
    // 0x6fe0e4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_6fe0e8:
    if (ctx->pc == 0x6FE0E8u) {
        ctx->pc = 0x6FE0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE0E4u;
        // 0x6fe0e8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE0ECu;
        goto label_6fe0ec;
    }
    ctx->pc = 0x6FE0E4u;
    {
        const bool branch_taken_0x6fe0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FE0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE0E4u;
        // 0x6fe0e8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe0e4) {
            ctx->pc = 0x6FE0C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fe0c8;
        }
    }
    ctx->pc = 0x6FE0ECu;
label_6fe0ec:
    // 0x6fe0ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fe0ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6fe0f0:
    // 0x6fe0f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fe0f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6fe0f4:
    // 0x6fe0f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6fe0f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6fe0f8:
    // 0x6fe0f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6fe0f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6fe0fc:
    // 0x6fe0fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe0fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe100:
    // 0x6fe100: 0x3e00008  jr          $ra
label_6fe104:
    if (ctx->pc == 0x6FE104u) {
        ctx->pc = 0x6FE104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE100u;
        // 0x6fe104: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE108u;
        goto label_6fe108;
    }
    ctx->pc = 0x6FE100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE100u;
        // 0x6fe104: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE108u;
label_6fe108:
    // 0x6fe108: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6fe108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_6fe10c:
    // 0x6fe10c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe110:
    // 0x6fe110: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6fe110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_6fe114:
    // 0x6fe114: 0x2442e088  addiu       $v0, $v0, -0x1F78
    ctx->pc = 0x6fe114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959240));
label_6fe118:
    // 0x6fe118: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6fe118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_6fe11c:
    // 0x6fe11c: 0x24500018  addiu       $s0, $v0, 0x18
    ctx->pc = 0x6fe11cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_6fe120:
    // 0x6fe120: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6fe120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_6fe124:
    // 0x6fe124: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x6fe124u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_6fe128:
    // 0x6fe128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe12c:
    // 0x6fe12c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x6fe12cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6fe130:
    // 0x6fe130: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6fe130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6fe134:
    // 0x6fe134: 0x0  nop
    ctx->pc = 0x6fe134u;
    // NOP
label_6fe138:
    // 0x6fe138: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6fe138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_6fe13c:
    // 0x6fe13c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x6fe13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_6fe140:
    // 0x6fe140: 0x40f809  jalr        $v0
label_6fe144:
    if (ctx->pc == 0x6FE144u) {
        ctx->pc = 0x6FE144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE140u;
        // 0x6fe144: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE148u;
        goto label_6fe148;
    }
    ctx->pc = 0x6FE140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE148u);
        ctx->pc = 0x6FE144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE140u;
        // 0x6fe144: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE140u, 0x6FE148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE148u;
label_6fe148:
    // 0x6fe148: 0x0  nop
    ctx->pc = 0x6fe148u;
    // NOP
label_6fe14c:
    // 0x6fe14c: 0x5632fffa  bnel        $s1, $s2, . + 4 + (-0x6 << 2)
label_6fe150:
    if (ctx->pc == 0x6FE150u) {
        ctx->pc = 0x6FE150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE14Cu;
        // 0x6fe150: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE154u;
        goto label_6fe154;
    }
    ctx->pc = 0x6FE14Cu;
    {
        const bool branch_taken_0x6fe14c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x6fe14c) {
            ctx->pc = 0x6FE150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FE14Cu;
            // 0x6fe150: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FE138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fe138;
        }
    }
    ctx->pc = 0x6FE154u;
label_6fe154:
    // 0x6fe154: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6fe154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6fe158:
    // 0x6fe158: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6fe158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6fe15c:
    // 0x6fe15c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6fe15cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6fe160:
    // 0x6fe160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe164:
    // 0x6fe164: 0xaf80c848  sw          $zero, -0x37B8($gp)
    ctx->pc = 0x6fe164u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953032), GPR_U32(ctx, 0));
label_6fe168:
    // 0x6fe168: 0x3e00008  jr          $ra
label_6fe16c:
    if (ctx->pc == 0x6FE16Cu) {
        ctx->pc = 0x6FE16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE168u;
        // 0x6fe16c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE170u;
        goto label_6fe170;
    }
    ctx->pc = 0x6FE168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE168u;
        // 0x6fe16c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE170u;
label_6fe170:
    // 0x6fe170: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6fe170u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6fe174:
    // 0x6fe174: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x6fe174u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
label_6fe178:
    // 0x6fe178: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6fe17c:
    if (ctx->pc == 0x6FE17Cu) {
        ctx->pc = 0x6FE17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE178u;
        // 0x6fe17c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE180u;
        goto label_6fe180;
    }
    ctx->pc = 0x6FE178u;
    {
        const bool branch_taken_0x6fe178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE178u;
        // 0x6fe17c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe178) {
            ctx->pc = 0x6FE1A4u;
            goto label_6fe1a4;
        }
    }
    ctx->pc = 0x6FE180u;
label_6fe180:
    // 0x6fe180: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe184:
    // 0x6fe184: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe188:
    // 0x6fe188: 0x2442e088  addiu       $v0, $v0, -0x1F78
    ctx->pc = 0x6fe188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959240));
label_6fe18c:
    // 0x6fe18c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe190:
    // 0x6fe190: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe194:
    // 0x6fe194: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x6fe194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_6fe198:
    // 0x6fe198: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6fe198u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_6fe19c:
    // 0x6fe19c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6fe19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_6fe1a0:
    // 0x6fe1a0: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x6fe1a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_6fe1a4:
    // 0x6fe1a4: 0x3e00008  jr          $ra
label_6fe1a8:
    if (ctx->pc == 0x6FE1A8u) {
        ctx->pc = 0x6FE1ACu;
        goto label_6fe1ac;
    }
    ctx->pc = 0x6FE1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE1ACu;
label_6fe1ac:
    // 0x6fe1ac: 0x0  nop
    ctx->pc = 0x6fe1acu;
    // NOP
label_6fe1b0:
    // 0x6fe1b0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe1b4:
    // 0x6fe1b4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6fe1b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_6fe1b8:
    // 0x6fe1b8: 0x2442e088  addiu       $v0, $v0, -0x1F78
    ctx->pc = 0x6fe1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959240));
label_6fe1bc:
    // 0x6fe1bc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6fe1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_6fe1c0:
    // 0x6fe1c0: 0x24430018  addiu       $v1, $v0, 0x18
    ctx->pc = 0x6fe1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_6fe1c4:
    // 0x6fe1c4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6fe1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6fe1c8:
    // 0x6fe1c8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6fe1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe1cc:
    // 0x6fe1cc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x6fe1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_6fe1d0:
    // 0x6fe1d0: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x6fe1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_6fe1d4:
    // 0x6fe1d4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6fe1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_6fe1d8:
    // 0x6fe1d8: 0x0  nop
    ctx->pc = 0x6fe1d8u;
    // NOP
label_6fe1dc:
    // 0x6fe1dc: 0x1486fffa  bne         $a0, $a2, . + 4 + (-0x6 << 2)
label_6fe1e0:
    if (ctx->pc == 0x6FE1E0u) {
        ctx->pc = 0x6FE1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE1DCu;
        // 0x6fe1e0: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE1E4u;
        goto label_6fe1e4;
    }
    ctx->pc = 0x6FE1DCu;
    {
        const bool branch_taken_0x6fe1dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x6FE1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE1DCu;
        // 0x6fe1e0: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe1dc) {
            ctx->pc = 0x6FE1C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fe1c8;
        }
    }
    ctx->pc = 0x6FE1E4u;
label_6fe1e4:
    // 0x6fe1e4: 0x3e00008  jr          $ra
label_6fe1e8:
    if (ctx->pc == 0x6FE1E8u) {
        ctx->pc = 0x6FE1ECu;
        goto label_6fe1ec;
    }
    ctx->pc = 0x6FE1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE1ECu;
label_6fe1ec:
    // 0x6fe1ec: 0x0  nop
    ctx->pc = 0x6fe1ecu;
    // NOP
label_6fe1f0:
    // 0x6fe1f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe1f4:
    // 0x6fe1f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe1f8:
    // 0x6fe1f8: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6fe1f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6fe1fc:
    // 0x6fe1fc: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x6fe1fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
label_6fe200:
    // 0x6fe200: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_6fe204:
    if (ctx->pc == 0x6FE204u) {
        ctx->pc = 0x6FE204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE200u;
        // 0x6fe204: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE208u;
        goto label_6fe208;
    }
    ctx->pc = 0x6FE200u;
    {
        const bool branch_taken_0x6fe200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE200u;
        // 0x6fe204: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe200) {
            ctx->pc = 0x6FE230u;
            goto label_6fe230;
        }
    }
    ctx->pc = 0x6FE208u;
label_6fe208:
    // 0x6fe208: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe20c:
    // 0x6fe20c: 0x2442e088  addiu       $v0, $v0, -0x1F78
    ctx->pc = 0x6fe20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959240));
label_6fe210:
    // 0x6fe210: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe214:
    // 0x6fe214: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe218:
    // 0x6fe218: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x6fe218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_6fe21c:
    // 0x6fe21c: 0x40f809  jalr        $v0
label_6fe220:
    if (ctx->pc == 0x6FE220u) {
        ctx->pc = 0x6FE224u;
        goto label_6fe224;
    }
    ctx->pc = 0x6FE21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE224u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE21Cu, 0x6FE224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE224u;
label_6fe224:
    // 0x6fe224: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe224u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe228:
    // 0x6fe228: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
label_6fe22c:
    if (ctx->pc == 0x6FE22Cu) {
        ctx->pc = 0x6FE22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE228u;
        // 0x6fe22c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE230u;
        goto label_6fe230;
    }
    ctx->pc = 0x6FE228u;
    {
        const bool branch_taken_0x6fe228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FE22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE228u;
        // 0x6fe22c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe228) {
            ctx->pc = 0x6FE234u;
            goto label_6fe234;
        }
    }
    ctx->pc = 0x6FE230u;
label_6fe230:
    // 0x6fe230: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fe230u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fe234:
    // 0x6fe234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe238:
    // 0x6fe238: 0x3e00008  jr          $ra
label_6fe23c:
    if (ctx->pc == 0x6FE23Cu) {
        ctx->pc = 0x6FE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE238u;
        // 0x6fe23c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE240u;
        goto label_6fe240;
    }
    ctx->pc = 0x6FE238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE238u;
        // 0x6fe23c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE240u;
label_6fe240:
    // 0x6fe240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe244:
    // 0x6fe244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe248:
    // 0x6fe248: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6fe248u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6fe24c:
    // 0x6fe24c: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x6fe24cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
label_6fe250:
    // 0x6fe250: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_6fe254:
    if (ctx->pc == 0x6FE254u) {
        ctx->pc = 0x6FE254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE250u;
        // 0x6fe254: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE258u;
        goto label_6fe258;
    }
    ctx->pc = 0x6FE250u;
    {
        const bool branch_taken_0x6fe250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE250u;
        // 0x6fe254: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe250) {
            ctx->pc = 0x6FE274u;
            goto label_6fe274;
        }
    }
    ctx->pc = 0x6FE258u;
label_6fe258:
    // 0x6fe258: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe25c:
    // 0x6fe25c: 0x2442e088  addiu       $v0, $v0, -0x1F78
    ctx->pc = 0x6fe25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959240));
label_6fe260:
    // 0x6fe260: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe264:
    // 0x6fe264: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe268:
    // 0x6fe268: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x6fe268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_6fe26c:
    // 0x6fe26c: 0x40f809  jalr        $v0
label_6fe270:
    if (ctx->pc == 0x6FE270u) {
        ctx->pc = 0x6FE274u;
        goto label_6fe274;
    }
    ctx->pc = 0x6FE26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE274u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE26Cu, 0x6FE274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE274u;
label_6fe274:
    // 0x6fe274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe278:
    // 0x6fe278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fe278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6fe27c:
    // 0x6fe27c: 0x3e00008  jr          $ra
label_6fe280:
    if (ctx->pc == 0x6FE280u) {
        ctx->pc = 0x6FE280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE27Cu;
        // 0x6fe280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE284u;
        goto label_6fe284;
    }
    ctx->pc = 0x6FE27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE27Cu;
        // 0x6fe280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE284u;
label_6fe284:
    // 0x6fe284: 0x0  nop
    ctx->pc = 0x6fe284u;
    // NOP
label_6fe288:
    // 0x6fe288: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fe288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_6fe28c:
    // 0x6fe28c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6fe28cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_6fe290:
    // 0x6fe290: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x6fe290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_6fe294:
    // 0x6fe294: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fe294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_6fe298:
    // 0x6fe298: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x6fe298u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
label_6fe29c:
    // 0x6fe29c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe29cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe2a0:
    // 0x6fe2a0: 0xa082000d  sb          $v0, 0xD($a0)
    ctx->pc = 0x6fe2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 2));
label_6fe2a4:
    // 0x6fe2a4: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x6fe2a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
label_6fe2a8:
    // 0x6fe2a8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_6fe2ac:
    if (ctx->pc == 0x6FE2ACu) {
        ctx->pc = 0x6FE2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE2A8u;
        // 0x6fe2ac: 0xaf83c848  sw          $v1, -0x37B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953032), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE2B0u;
        goto label_6fe2b0;
    }
    ctx->pc = 0x6FE2A8u;
    {
        const bool branch_taken_0x6fe2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE2A8u;
        // 0x6fe2ac: 0xaf83c848  sw          $v1, -0x37B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953032), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe2a8) {
            ctx->pc = 0x6FE2E4u;
            goto label_6fe2e4;
        }
    }
    ctx->pc = 0x6FE2B0u;
label_6fe2b0:
    // 0x6fe2b0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe2b4:
    // 0x6fe2b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe2b8:
    // 0x6fe2b8: 0x2442e088  addiu       $v0, $v0, -0x1F78
    ctx->pc = 0x6fe2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959240));
label_6fe2bc:
    // 0x6fe2bc: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6fe2bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_6fe2c0:
    // 0x6fe2c0: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6fe2c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_6fe2c4:
    // 0x6fe2c4: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6fe2c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6fe2c8:
    // 0x6fe2c8: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6fe2c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6fe2cc:
    // 0x6fe2cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe2d0:
    // 0x6fe2d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe2d4:
    // 0x6fe2d4: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x6fe2d4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6fe2d8:
    // 0x6fe2d8: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x6fe2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_6fe2dc:
    // 0x6fe2dc: 0x40f809  jalr        $v0
label_6fe2e0:
    if (ctx->pc == 0x6FE2E0u) {
        ctx->pc = 0x6FE2E4u;
        goto label_6fe2e4;
    }
    ctx->pc = 0x6FE2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE2E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE2DCu, 0x6FE2E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE2E4u;
label_6fe2e4:
    // 0x6fe2e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fe2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_6fe2e8:
    // 0x6fe2e8: 0x3e00008  jr          $ra
label_6fe2ec:
    if (ctx->pc == 0x6FE2ECu) {
        ctx->pc = 0x6FE2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE2E8u;
        // 0x6fe2ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE2F0u;
        goto label_6fe2f0;
    }
    ctx->pc = 0x6FE2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE2E8u;
        // 0x6fe2ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE2F0u;
label_6fe2f0:
    // 0x6fe2f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe2f4:
    // 0x6fe2f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe2f8:
    // 0x6fe2f8: 0xc1bd6da  jal         func_6F5B68
label_6fe2fc:
    if (ctx->pc == 0x6FE2FCu) {
        ctx->pc = 0x6FE300u;
        goto label_6fe300;
    }
    ctx->pc = 0x6FE2F8u;
    SET_GPR_U32(ctx, 31, 0x6FE300u);
    ctx->pc = 0x6F5B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B68u, 0x6FE2F8u, 0x6FE300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FE300u;
label_6fe300:
    // 0x6fe300: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe300u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe304:
    // 0x6fe304: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fe304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe308:
    // 0x6fe308: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe30c:
    if (ctx->pc == 0x6FE30Cu) {
        ctx->pc = 0x6FE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE308u;
        // 0x6fe30c: 0xaf83c848  sw          $v1, -0x37B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953032), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE310u;
        goto label_6fe310;
    }
    ctx->pc = 0x6FE308u;
    {
        const bool branch_taken_0x6fe308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE308u;
        // 0x6fe30c: 0xaf83c848  sw          $v1, -0x37B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953032), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe308) {
            ctx->pc = 0x6FE330u;
            goto label_6fe330;
        }
    }
    ctx->pc = 0x6FE310u;
label_6fe310:
    // 0x6fe310: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe314:
    // 0x6fe314: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe314u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe318:
    // 0x6fe318: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe31c:
    // 0x6fe31c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe320:
    // 0x6fe320: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe324:
    // 0x6fe324: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6fe324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_6fe328:
    // 0x6fe328: 0x40f809  jalr        $v0
label_6fe32c:
    if (ctx->pc == 0x6FE32Cu) {
        ctx->pc = 0x6FE330u;
        goto label_6fe330;
    }
    ctx->pc = 0x6FE328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE330u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE328u, 0x6FE330u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE330u;
label_6fe330:
    // 0x6fe330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe334:
    // 0x6fe334: 0x3e00008  jr          $ra
label_6fe338:
    if (ctx->pc == 0x6FE338u) {
        ctx->pc = 0x6FE338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE334u;
        // 0x6fe338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE33Cu;
        goto label_6fe33c;
    }
    ctx->pc = 0x6FE334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE334u;
        // 0x6fe338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE33Cu;
label_6fe33c:
    // 0x6fe33c: 0x0  nop
    ctx->pc = 0x6fe33cu;
    // NOP
label_6fe340:
    // 0x6fe340: 0x8f83c848  lw          $v1, -0x37B8($gp)
    ctx->pc = 0x6fe340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe344:
    // 0x6fe344: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe344u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe348:
    // 0x6fe348: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fe348u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe34c:
    // 0x6fe34c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe350:
    if (ctx->pc == 0x6FE350u) {
        ctx->pc = 0x6FE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE34Cu;
        // 0x6fe350: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE354u;
        goto label_6fe354;
    }
    ctx->pc = 0x6FE34Cu;
    {
        const bool branch_taken_0x6fe34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE34Cu;
        // 0x6fe350: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe34c) {
            ctx->pc = 0x6FE374u;
            goto label_6fe374;
        }
    }
    ctx->pc = 0x6FE354u;
label_6fe354:
    // 0x6fe354: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe358:
    // 0x6fe358: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe35c:
    // 0x6fe35c: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe360:
    // 0x6fe360: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe364:
    // 0x6fe364: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe368:
    // 0x6fe368: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x6fe368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_6fe36c:
    // 0x6fe36c: 0x40f809  jalr        $v0
label_6fe370:
    if (ctx->pc == 0x6FE370u) {
        ctx->pc = 0x6FE374u;
        goto label_6fe374;
    }
    ctx->pc = 0x6FE36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE374u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE36Cu, 0x6FE374u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE374u;
label_6fe374:
    // 0x6fe374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe378:
    // 0x6fe378: 0x3e00008  jr          $ra
label_6fe37c:
    if (ctx->pc == 0x6FE37Cu) {
        ctx->pc = 0x6FE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE378u;
        // 0x6fe37c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE380u;
        goto label_6fe380;
    }
    ctx->pc = 0x6FE378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE378u;
        // 0x6fe37c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE380u;
label_6fe380:
    // 0x6fe380: 0x8f83c848  lw          $v1, -0x37B8($gp)
    ctx->pc = 0x6fe380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe384:
    // 0x6fe384: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe384u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe388:
    // 0x6fe388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe38c:
    // 0x6fe38c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fe38cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe390:
    // 0x6fe390: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6fe394:
    if (ctx->pc == 0x6FE394u) {
        ctx->pc = 0x6FE394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE390u;
        // 0x6fe394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE398u;
        goto label_6fe398;
    }
    ctx->pc = 0x6FE390u;
    {
        const bool branch_taken_0x6fe390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE390u;
        // 0x6fe394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe390) {
            ctx->pc = 0x6FE3BCu;
            goto label_6fe3bc;
        }
    }
    ctx->pc = 0x6FE398u;
label_6fe398:
    // 0x6fe398: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe39c:
    // 0x6fe39c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe39cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe3a0:
    // 0x6fe3a0: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe3a4:
    // 0x6fe3a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe3a8:
    // 0x6fe3a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe3ac:
    // 0x6fe3ac: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6fe3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_6fe3b0:
    // 0x6fe3b0: 0x40f809  jalr        $v0
label_6fe3b4:
    if (ctx->pc == 0x6FE3B4u) {
        ctx->pc = 0x6FE3B8u;
        goto label_6fe3b8;
    }
    ctx->pc = 0x6FE3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE3B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE3B0u, 0x6FE3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE3B8u;
label_6fe3b8:
    // 0x6fe3b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6fe3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe3bc:
    // 0x6fe3bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe3bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe3c0:
    // 0x6fe3c0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6fe3c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6fe3c4:
    // 0x6fe3c4: 0x3e00008  jr          $ra
label_6fe3c8:
    if (ctx->pc == 0x6FE3C8u) {
        ctx->pc = 0x6FE3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE3C4u;
        // 0x6fe3c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE3CCu;
        goto label_6fe3cc;
    }
    ctx->pc = 0x6FE3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE3C4u;
        // 0x6fe3c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE3CCu;
label_6fe3cc:
    // 0x6fe3cc: 0x0  nop
    ctx->pc = 0x6fe3ccu;
    // NOP
label_6fe3d0:
    // 0x6fe3d0: 0x8f83c848  lw          $v1, -0x37B8($gp)
    ctx->pc = 0x6fe3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe3d4:
    // 0x6fe3d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe3d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe3d8:
    // 0x6fe3d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe3dc:
    // 0x6fe3dc: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fe3dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe3e0:
    // 0x6fe3e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6fe3e4:
    if (ctx->pc == 0x6FE3E4u) {
        ctx->pc = 0x6FE3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE3E0u;
        // 0x6fe3e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE3E8u;
        goto label_6fe3e8;
    }
    ctx->pc = 0x6FE3E0u;
    {
        const bool branch_taken_0x6fe3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE3E0u;
        // 0x6fe3e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe3e0) {
            ctx->pc = 0x6FE40Cu;
            goto label_6fe40c;
        }
    }
    ctx->pc = 0x6FE3E8u;
label_6fe3e8:
    // 0x6fe3e8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe3ec:
    // 0x6fe3ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe3f0:
    // 0x6fe3f0: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe3f4:
    // 0x6fe3f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe3f8:
    // 0x6fe3f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe3fc:
    // 0x6fe3fc: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x6fe3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_6fe400:
    // 0x6fe400: 0x40f809  jalr        $v0
label_6fe404:
    if (ctx->pc == 0x6FE404u) {
        ctx->pc = 0x6FE408u;
        goto label_6fe408;
    }
    ctx->pc = 0x6FE400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE408u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE400u, 0x6FE408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE408u;
label_6fe408:
    // 0x6fe408: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6fe408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe40c:
    // 0x6fe40c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe410:
    // 0x6fe410: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6fe410u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6fe414:
    // 0x6fe414: 0x3e00008  jr          $ra
label_6fe418:
    if (ctx->pc == 0x6FE418u) {
        ctx->pc = 0x6FE418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE414u;
        // 0x6fe418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE41Cu;
        goto label_6fe41c;
    }
    ctx->pc = 0x6FE414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE414u;
        // 0x6fe418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE41Cu;
label_6fe41c:
    // 0x6fe41c: 0x0  nop
    ctx->pc = 0x6fe41cu;
    // NOP
label_6fe420:
    // 0x6fe420: 0x8f83c848  lw          $v1, -0x37B8($gp)
    ctx->pc = 0x6fe420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe424:
    // 0x6fe424: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe424u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe428:
    // 0x6fe428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe42c:
    // 0x6fe42c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fe42cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe430:
    // 0x6fe430: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe434:
    if (ctx->pc == 0x6FE434u) {
        ctx->pc = 0x6FE434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE430u;
        // 0x6fe434: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE438u;
        goto label_6fe438;
    }
    ctx->pc = 0x6FE430u;
    {
        const bool branch_taken_0x6fe430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE430u;
        // 0x6fe434: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe430) {
            ctx->pc = 0x6FE458u;
            goto label_6fe458;
        }
    }
    ctx->pc = 0x6FE438u;
label_6fe438:
    // 0x6fe438: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe43c:
    // 0x6fe43c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe43cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe440:
    // 0x6fe440: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe444:
    // 0x6fe444: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe448:
    // 0x6fe448: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6fe448u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe44c:
    // 0x6fe44c: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x6fe44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_6fe450:
    // 0x6fe450: 0x40f809  jalr        $v0
label_6fe454:
    if (ctx->pc == 0x6FE454u) {
        ctx->pc = 0x6FE458u;
        goto label_6fe458;
    }
    ctx->pc = 0x6FE450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE458u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE450u, 0x6FE458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE458u;
label_6fe458:
    // 0x6fe458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe45c:
    // 0x6fe45c: 0x3e00008  jr          $ra
label_6fe460:
    if (ctx->pc == 0x6FE460u) {
        ctx->pc = 0x6FE460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE45Cu;
        // 0x6fe460: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE464u;
        goto label_6fe464;
    }
    ctx->pc = 0x6FE45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE45Cu;
        // 0x6fe460: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE464u;
label_6fe464:
    // 0x6fe464: 0x0  nop
    ctx->pc = 0x6fe464u;
    // NOP
label_6fe468:
    // 0x6fe468: 0x8f86c848  lw          $a2, -0x37B8($gp)
    ctx->pc = 0x6fe468u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe46c:
    // 0x6fe46c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe46cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe470:
    // 0x6fe470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe474:
    // 0x6fe474: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fe474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fe478:
    // 0x6fe478: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6fe478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_6fe47c:
    // 0x6fe47c: 0x2cc20007  sltiu       $v0, $a2, 0x7
    ctx->pc = 0x6fe47cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe480:
    // 0x6fe480: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6fe484:
    if (ctx->pc == 0x6FE484u) {
        ctx->pc = 0x6FE484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE480u;
        // 0x6fe484: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE488u;
        goto label_6fe488;
    }
    ctx->pc = 0x6FE480u;
    {
        const bool branch_taken_0x6fe480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE480u;
        // 0x6fe484: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe480) {
            ctx->pc = 0x6FE4ACu;
            goto label_6fe4ac;
        }
    }
    ctx->pc = 0x6FE488u;
label_6fe488:
    // 0x6fe488: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe48c:
    // 0x6fe48c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6fe48cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_6fe490:
    // 0x6fe490: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe494:
    // 0x6fe494: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6fe494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_6fe498:
    // 0x6fe498: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6fe498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6fe49c:
    // 0x6fe49c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6fe49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_6fe4a0:
    // 0x6fe4a0: 0x40f809  jalr        $v0
label_6fe4a4:
    if (ctx->pc == 0x6FE4A4u) {
        ctx->pc = 0x6FE4A8u;
        goto label_6fe4a8;
    }
    ctx->pc = 0x6FE4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE4A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE4A0u, 0x6FE4A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE4A8u;
label_6fe4a8:
    // 0x6fe4a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe4a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe4ac:
    // 0x6fe4ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe4b0:
    // 0x6fe4b0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6fe4b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6fe4b4:
    // 0x6fe4b4: 0x3e00008  jr          $ra
label_6fe4b8:
    if (ctx->pc == 0x6FE4B8u) {
        ctx->pc = 0x6FE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE4B4u;
        // 0x6fe4b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE4BCu;
        goto label_6fe4bc;
    }
    ctx->pc = 0x6FE4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE4B4u;
        // 0x6fe4b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE4BCu;
label_6fe4bc:
    // 0x6fe4bc: 0x0  nop
    ctx->pc = 0x6fe4bcu;
    // NOP
label_6fe4c0:
    // 0x6fe4c0: 0x8f86c848  lw          $a2, -0x37B8($gp)
    ctx->pc = 0x6fe4c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe4c4:
    // 0x6fe4c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe4c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe4c8:
    // 0x6fe4c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe4cc:
    // 0x6fe4cc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fe4ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fe4d0:
    // 0x6fe4d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6fe4d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fe4d4:
    // 0x6fe4d4: 0x2cc20007  sltiu       $v0, $a2, 0x7
    ctx->pc = 0x6fe4d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe4d8:
    // 0x6fe4d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe4dc:
    if (ctx->pc == 0x6FE4DCu) {
        ctx->pc = 0x6FE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE4D8u;
        // 0x6fe4dc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE4E0u;
        goto label_6fe4e0;
    }
    ctx->pc = 0x6FE4D8u;
    {
        const bool branch_taken_0x6fe4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE4D8u;
        // 0x6fe4dc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe4d8) {
            ctx->pc = 0x6FE500u;
            goto label_6fe500;
        }
    }
    ctx->pc = 0x6FE4E0u;
label_6fe4e0:
    // 0x6fe4e0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe4e4:
    // 0x6fe4e4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6fe4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_6fe4e8:
    // 0x6fe4e8: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe4ec:
    // 0x6fe4ec: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6fe4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_6fe4f0:
    // 0x6fe4f0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6fe4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6fe4f4:
    // 0x6fe4f4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x6fe4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_6fe4f8:
    // 0x6fe4f8: 0x60f809  jalr        $v1
label_6fe4fc:
    if (ctx->pc == 0x6FE4FCu) {
        ctx->pc = 0x6FE500u;
        goto label_6fe500;
    }
    ctx->pc = 0x6FE4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6FE500u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE4F8u, 0x6FE500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE500u;
label_6fe500:
    // 0x6fe500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe504:
    // 0x6fe504: 0x3e00008  jr          $ra
label_6fe508:
    if (ctx->pc == 0x6FE508u) {
        ctx->pc = 0x6FE508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE504u;
        // 0x6fe508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE50Cu;
        goto label_6fe50c;
    }
    ctx->pc = 0x6FE504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE504u;
        // 0x6fe508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE50Cu;
label_6fe50c:
    // 0x6fe50c: 0x0  nop
    ctx->pc = 0x6fe50cu;
    // NOP
label_6fe510:
    // 0x6fe510: 0x8f83c848  lw          $v1, -0x37B8($gp)
    ctx->pc = 0x6fe510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe514:
    // 0x6fe514: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe514u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe518:
    // 0x6fe518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe51c:
    // 0x6fe51c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fe51cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fe520:
    // 0x6fe520: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fe520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe524:
    // 0x6fe524: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe528:
    if (ctx->pc == 0x6FE528u) {
        ctx->pc = 0x6FE528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE524u;
        // 0x6fe528: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE52Cu;
        goto label_6fe52c;
    }
    ctx->pc = 0x6FE524u;
    {
        const bool branch_taken_0x6fe524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE524u;
        // 0x6fe528: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe524) {
            ctx->pc = 0x6FE54Cu;
            goto label_6fe54c;
        }
    }
    ctx->pc = 0x6FE52Cu;
label_6fe52c:
    // 0x6fe52c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe530:
    // 0x6fe530: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe534:
    // 0x6fe534: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe538:
    // 0x6fe538: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe53c:
    // 0x6fe53c: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x6fe53cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe540:
    // 0x6fe540: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x6fe540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_6fe544:
    // 0x6fe544: 0x40f809  jalr        $v0
label_6fe548:
    if (ctx->pc == 0x6FE548u) {
        ctx->pc = 0x6FE54Cu;
        goto label_6fe54c;
    }
    ctx->pc = 0x6FE544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE54Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE544u, 0x6FE54Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE54Cu;
label_6fe54c:
    // 0x6fe54c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe54cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe550:
    // 0x6fe550: 0x3e00008  jr          $ra
label_6fe554:
    if (ctx->pc == 0x6FE554u) {
        ctx->pc = 0x6FE554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE550u;
        // 0x6fe554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE558u;
        goto label_6fe558;
    }
    ctx->pc = 0x6FE550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE550u;
        // 0x6fe554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE558u;
label_6fe558:
    // 0x6fe558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe55c:
    // 0x6fe55c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe560:
    // 0x6fe560: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6fe560u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6fe564:
    // 0x6fe564: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fe564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6fe568:
    // 0x6fe568: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe56c:
    if (ctx->pc == 0x6FE56Cu) {
        ctx->pc = 0x6FE56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE568u;
        // 0x6fe56c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE570u;
        goto label_6fe570;
    }
    ctx->pc = 0x6FE568u;
    {
        const bool branch_taken_0x6fe568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE568u;
        // 0x6fe56c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe568) {
            ctx->pc = 0x6FE590u;
            goto label_6fe590;
        }
    }
    ctx->pc = 0x6FE570u;
label_6fe570:
    // 0x6fe570: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe574:
    // 0x6fe574: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe578:
    // 0x6fe578: 0x2442e100  addiu       $v0, $v0, -0x1F00
    ctx->pc = 0x6fe578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
label_6fe57c:
    // 0x6fe57c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe580:
    // 0x6fe580: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe584:
    // 0x6fe584: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x6fe584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_6fe588:
    // 0x6fe588: 0x40f809  jalr        $v0
label_6fe58c:
    if (ctx->pc == 0x6FE58Cu) {
        ctx->pc = 0x6FE590u;
        goto label_6fe590;
    }
    ctx->pc = 0x6FE588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE590u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE588u, 0x6FE590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE590u;
label_6fe590:
    // 0x6fe590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe594:
    // 0x6fe594: 0x3e00008  jr          $ra
label_6fe598:
    if (ctx->pc == 0x6FE598u) {
        ctx->pc = 0x6FE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE594u;
        // 0x6fe598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE59Cu;
        goto label_6fe59c;
    }
    ctx->pc = 0x6FE594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE594u;
        // 0x6fe598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE59Cu;
label_6fe59c:
    // 0x6fe59c: 0x0  nop
    ctx->pc = 0x6fe59cu;
    // NOP
label_6fe5a0:
    // 0x6fe5a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6fe5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_6fe5a4:
    // 0x6fe5a4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe5a8:
    // 0x6fe5a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6fe5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_6fe5ac:
    // 0x6fe5ac: 0x2442e100  addiu       $v0, $v0, -0x1F00
    ctx->pc = 0x6fe5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
label_6fe5b0:
    // 0x6fe5b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6fe5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_6fe5b4:
    // 0x6fe5b4: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x6fe5b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_6fe5b8:
    // 0x6fe5b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6fe5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_6fe5bc:
    // 0x6fe5bc: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6fe5bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6fe5c0:
    // 0x6fe5c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe5c4:
    // 0x6fe5c4: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x6fe5c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6fe5c8:
    // 0x6fe5c8: 0xaf80c84c  sw          $zero, -0x37B4($gp)
    ctx->pc = 0x6fe5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953036), GPR_U32(ctx, 0));
label_6fe5cc:
    // 0x6fe5cc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6fe5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6fe5d0:
    // 0x6fe5d0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6fe5d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_6fe5d4:
    // 0x6fe5d4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x6fe5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_6fe5d8:
    // 0x6fe5d8: 0x40f809  jalr        $v0
label_6fe5dc:
    if (ctx->pc == 0x6FE5DCu) {
        ctx->pc = 0x6FE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE5D8u;
        // 0x6fe5dc: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE5E0u;
        goto label_6fe5e0;
    }
    ctx->pc = 0x6FE5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE5E0u);
        ctx->pc = 0x6FE5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE5D8u;
        // 0x6fe5dc: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE5D8u, 0x6FE5E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE5E0u;
label_6fe5e0:
    // 0x6fe5e0: 0x0  nop
    ctx->pc = 0x6fe5e0u;
    // NOP
label_6fe5e4:
    // 0x6fe5e4: 0x5632fffa  bnel        $s1, $s2, . + 4 + (-0x6 << 2)
label_6fe5e8:
    if (ctx->pc == 0x6FE5E8u) {
        ctx->pc = 0x6FE5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE5E4u;
        // 0x6fe5e8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE5ECu;
        goto label_6fe5ec;
    }
    ctx->pc = 0x6FE5E4u;
    {
        const bool branch_taken_0x6fe5e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x6fe5e4) {
            ctx->pc = 0x6FE5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FE5E4u;
            // 0x6fe5e8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FE5D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fe5d0;
        }
    }
    ctx->pc = 0x6FE5ECu;
label_6fe5ec:
    // 0x6fe5ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6fe5ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6fe5f0:
    // 0x6fe5f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6fe5f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6fe5f4:
    // 0x6fe5f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6fe5f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6fe5f8:
    // 0x6fe5f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe5fc:
    // 0x6fe5fc: 0x3e00008  jr          $ra
label_6fe600:
    if (ctx->pc == 0x6FE600u) {
        ctx->pc = 0x6FE600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE5FCu;
        // 0x6fe600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE604u;
        goto label_6fe604;
    }
    ctx->pc = 0x6FE5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE5FCu;
        // 0x6fe600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE604u;
label_6fe604:
    // 0x6fe604: 0x0  nop
    ctx->pc = 0x6fe604u;
    // NOP
label_6fe608:
    // 0x6fe608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fe608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_6fe60c:
    // 0x6fe60c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe610:
    // 0x6fe610: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fe610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_6fe614:
    // 0x6fe614: 0x2442e100  addiu       $v0, $v0, -0x1F00
    ctx->pc = 0x6fe614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
label_6fe618:
    // 0x6fe618: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fe618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_6fe61c:
    // 0x6fe61c: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x6fe61cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_6fe620:
    // 0x6fe620: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6fe620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_6fe624:
    // 0x6fe624: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6fe624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6fe628:
    // 0x6fe628: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6fe628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_6fe62c:
    // 0x6fe62c: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x6fe62cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_6fe630:
    // 0x6fe630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe634:
    // 0x6fe634: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x6fe634u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6fe638:
    // 0x6fe638: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6fe638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6fe63c:
    // 0x6fe63c: 0x0  nop
    ctx->pc = 0x6fe63cu;
    // NOP
label_6fe640:
    // 0x6fe640: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6fe640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fe644:
    // 0x6fe644: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x6fe644u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_6fe648:
    // 0x6fe648: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x6fe648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_6fe64c:
    // 0x6fe64c: 0x40f809  jalr        $v0
label_6fe650:
    if (ctx->pc == 0x6FE650u) {
        ctx->pc = 0x6FE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE64Cu;
        // 0x6fe650: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE654u;
        goto label_6fe654;
    }
    ctx->pc = 0x6FE64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE654u);
        ctx->pc = 0x6FE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE64Cu;
        // 0x6fe650: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE64Cu, 0x6FE654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE654u;
label_6fe654:
    // 0x6fe654: 0x5633fffa  bnel        $s1, $s3, . + 4 + (-0x6 << 2)
label_6fe658:
    if (ctx->pc == 0x6FE658u) {
        ctx->pc = 0x6FE658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE654u;
        // 0x6fe658: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE65Cu;
        goto label_6fe65c;
    }
    ctx->pc = 0x6FE654u;
    {
        const bool branch_taken_0x6fe654 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x6fe654) {
            ctx->pc = 0x6FE658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FE654u;
            // 0x6fe658: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FE640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fe640;
        }
    }
    ctx->pc = 0x6FE65Cu;
label_6fe65c:
    // 0x6fe65c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fe65cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6fe660:
    // 0x6fe660: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fe660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6fe664:
    // 0x6fe664: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6fe664u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6fe668:
    // 0x6fe668: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6fe668u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6fe66c:
    // 0x6fe66c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe670:
    // 0x6fe670: 0x3e00008  jr          $ra
label_6fe674:
    if (ctx->pc == 0x6FE674u) {
        ctx->pc = 0x6FE674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE670u;
        // 0x6fe674: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE678u;
        goto label_6fe678;
    }
    ctx->pc = 0x6FE670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE670u;
        // 0x6fe674: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE678u;
label_6fe678:
    // 0x6fe678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe67c:
    // 0x6fe67c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe680:
    // 0x6fe680: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6fe680u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6fe684:
    // 0x6fe684: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fe684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6fe688:
    // 0x6fe688: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_6fe68c:
    if (ctx->pc == 0x6FE68Cu) {
        ctx->pc = 0x6FE68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE688u;
        // 0x6fe68c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE690u;
        goto label_6fe690;
    }
    ctx->pc = 0x6FE688u;
    {
        const bool branch_taken_0x6fe688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE688u;
        // 0x6fe68c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe688) {
            ctx->pc = 0x6FE6B8u;
            goto label_6fe6b8;
        }
    }
    ctx->pc = 0x6FE690u;
label_6fe690:
    // 0x6fe690: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe694:
    // 0x6fe694: 0x2442e100  addiu       $v0, $v0, -0x1F00
    ctx->pc = 0x6fe694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
label_6fe698:
    // 0x6fe698: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe69c:
    // 0x6fe69c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe6a0:
    // 0x6fe6a0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x6fe6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_6fe6a4:
    // 0x6fe6a4: 0x40f809  jalr        $v0
label_6fe6a8:
    if (ctx->pc == 0x6FE6A8u) {
        ctx->pc = 0x6FE6ACu;
        goto label_6fe6ac;
    }
    ctx->pc = 0x6FE6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE6ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE6A4u, 0x6FE6ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE6ACu;
label_6fe6ac:
    // 0x6fe6ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe6acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe6b0:
    // 0x6fe6b0: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
label_6fe6b4:
    if (ctx->pc == 0x6FE6B4u) {
        ctx->pc = 0x6FE6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE6B0u;
        // 0x6fe6b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE6B8u;
        goto label_6fe6b8;
    }
    ctx->pc = 0x6FE6B0u;
    {
        const bool branch_taken_0x6fe6b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FE6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE6B0u;
        // 0x6fe6b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe6b0) {
            ctx->pc = 0x6FE6BCu;
            goto label_6fe6bc;
        }
    }
    ctx->pc = 0x6FE6B8u;
label_6fe6b8:
    // 0x6fe6b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fe6b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fe6bc:
    // 0x6fe6bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe6bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe6c0:
    // 0x6fe6c0: 0x3e00008  jr          $ra
label_6fe6c4:
    if (ctx->pc == 0x6FE6C4u) {
        ctx->pc = 0x6FE6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE6C0u;
        // 0x6fe6c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE6C8u;
        goto label_6fe6c8;
    }
    ctx->pc = 0x6FE6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE6C0u;
        // 0x6fe6c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE6C8u;
label_6fe6c8:
    // 0x6fe6c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe6cc:
    // 0x6fe6cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe6d0:
    // 0x6fe6d0: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6fe6d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6fe6d4:
    // 0x6fe6d4: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fe6d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6fe6d8:
    // 0x6fe6d8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_6fe6dc:
    if (ctx->pc == 0x6FE6DCu) {
        ctx->pc = 0x6FE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE6D8u;
        // 0x6fe6dc: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE6E0u;
        goto label_6fe6e0;
    }
    ctx->pc = 0x6FE6D8u;
    {
        const bool branch_taken_0x6fe6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE6D8u;
        // 0x6fe6dc: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe6d8) {
            ctx->pc = 0x6FE6FCu;
            goto label_6fe6fc;
        }
    }
    ctx->pc = 0x6FE6E0u;
label_6fe6e0:
    // 0x6fe6e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe6e4:
    // 0x6fe6e4: 0x2442e100  addiu       $v0, $v0, -0x1F00
    ctx->pc = 0x6fe6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
label_6fe6e8:
    // 0x6fe6e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe6ec:
    // 0x6fe6ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe6f0:
    // 0x6fe6f0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x6fe6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_6fe6f4:
    // 0x6fe6f4: 0x40f809  jalr        $v0
label_6fe6f8:
    if (ctx->pc == 0x6FE6F8u) {
        ctx->pc = 0x6FE6FCu;
        goto label_6fe6fc;
    }
    ctx->pc = 0x6FE6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE6FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE6F4u, 0x6FE6FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE6FCu;
label_6fe6fc:
    // 0x6fe6fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe700:
    // 0x6fe700: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fe700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6fe704:
    // 0x6fe704: 0x3e00008  jr          $ra
label_6fe708:
    if (ctx->pc == 0x6FE708u) {
        ctx->pc = 0x6FE708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE704u;
        // 0x6fe708: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE70Cu;
        goto label_6fe70c;
    }
    ctx->pc = 0x6FE704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE704u;
        // 0x6fe708: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE70Cu;
label_6fe70c:
    // 0x6fe70c: 0x0  nop
    ctx->pc = 0x6fe70cu;
    // NOP
label_6fe710:
    // 0x6fe710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fe710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_6fe714:
    // 0x6fe714: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6fe714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_6fe718:
    // 0x6fe718: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x6fe718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_6fe71c:
    // 0x6fe71c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fe71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_6fe720:
    // 0x6fe720: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x6fe720u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
label_6fe724:
    // 0x6fe724: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe724u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe728:
    // 0x6fe728: 0xa082000d  sb          $v0, 0xD($a0)
    ctx->pc = 0x6fe728u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 2));
label_6fe72c:
    // 0x6fe72c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fe72cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6fe730:
    // 0x6fe730: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_6fe734:
    if (ctx->pc == 0x6FE734u) {
        ctx->pc = 0x6FE734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE730u;
        // 0x6fe734: 0xaf83c84c  sw          $v1, -0x37B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953036), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE738u;
        goto label_6fe738;
    }
    ctx->pc = 0x6FE730u;
    {
        const bool branch_taken_0x6fe730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE730u;
        // 0x6fe734: 0xaf83c84c  sw          $v1, -0x37B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953036), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe730) {
            ctx->pc = 0x6FE76Cu;
            goto label_6fe76c;
        }
    }
    ctx->pc = 0x6FE738u;
label_6fe738:
    // 0x6fe738: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe73c:
    // 0x6fe73c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe73cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe740:
    // 0x6fe740: 0x2442e100  addiu       $v0, $v0, -0x1F00
    ctx->pc = 0x6fe740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
label_6fe744:
    // 0x6fe744: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6fe744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_6fe748:
    // 0x6fe748: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6fe748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_6fe74c:
    // 0x6fe74c: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6fe74cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6fe750:
    // 0x6fe750: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6fe750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6fe754:
    // 0x6fe754: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe758:
    // 0x6fe758: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe75c:
    // 0x6fe75c: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x6fe75cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6fe760:
    // 0x6fe760: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x6fe760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_6fe764:
    // 0x6fe764: 0x40f809  jalr        $v0
label_6fe768:
    if (ctx->pc == 0x6FE768u) {
        ctx->pc = 0x6FE76Cu;
        goto label_6fe76c;
    }
    ctx->pc = 0x6FE764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE76Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE764u, 0x6FE76Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE76Cu;
label_6fe76c:
    // 0x6fe76c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fe76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_6fe770:
    // 0x6fe770: 0x3e00008  jr          $ra
label_6fe774:
    if (ctx->pc == 0x6FE774u) {
        ctx->pc = 0x6FE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE770u;
        // 0x6fe774: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE778u;
        goto label_6fe778;
    }
    ctx->pc = 0x6FE770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE770u;
        // 0x6fe774: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE778u;
label_6fe778:
    // 0x6fe778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe77c:
    // 0x6fe77c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe780:
    // 0x6fe780: 0xc1bd6da  jal         func_6F5B68
label_6fe784:
    if (ctx->pc == 0x6FE784u) {
        ctx->pc = 0x6FE788u;
        goto label_6fe788;
    }
    ctx->pc = 0x6FE780u;
    SET_GPR_U32(ctx, 31, 0x6FE788u);
    ctx->pc = 0x6F5B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B68u, 0x6FE780u, 0x6FE788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FE788u;
label_6fe788:
    // 0x6fe788: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe788u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe78c:
    // 0x6fe78c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6fe78cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe790:
    // 0x6fe790: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe794:
    if (ctx->pc == 0x6FE794u) {
        ctx->pc = 0x6FE794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE790u;
        // 0x6fe794: 0xaf83c84c  sw          $v1, -0x37B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953036), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE798u;
        goto label_6fe798;
    }
    ctx->pc = 0x6FE790u;
    {
        const bool branch_taken_0x6fe790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE790u;
        // 0x6fe794: 0xaf83c84c  sw          $v1, -0x37B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953036), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe790) {
            ctx->pc = 0x6FE7B8u;
            goto label_6fe7b8;
        }
    }
    ctx->pc = 0x6FE798u;
label_6fe798:
    // 0x6fe798: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe79c:
    // 0x6fe79c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe79cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe7a0:
    // 0x6fe7a0: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe7a4:
    // 0x6fe7a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe7a8:
    // 0x6fe7a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe7ac:
    // 0x6fe7ac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6fe7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_6fe7b0:
    // 0x6fe7b0: 0x40f809  jalr        $v0
label_6fe7b4:
    if (ctx->pc == 0x6FE7B4u) {
        ctx->pc = 0x6FE7B8u;
        goto label_6fe7b8;
    }
    ctx->pc = 0x6FE7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE7B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE7B0u, 0x6FE7B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE7B8u;
label_6fe7b8:
    // 0x6fe7b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe7bc:
    // 0x6fe7bc: 0x3e00008  jr          $ra
label_6fe7c0:
    if (ctx->pc == 0x6FE7C0u) {
        ctx->pc = 0x6FE7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE7BCu;
        // 0x6fe7c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE7C4u;
        goto label_6fe7c4;
    }
    ctx->pc = 0x6FE7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE7BCu;
        // 0x6fe7c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE7C4u;
label_6fe7c4:
    // 0x6fe7c4: 0x0  nop
    ctx->pc = 0x6fe7c4u;
    // NOP
label_6fe7c8:
    // 0x6fe7c8: 0x8f83c84c  lw          $v1, -0x37B4($gp)
    ctx->pc = 0x6fe7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953036)));
label_6fe7cc:
    // 0x6fe7cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe7ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe7d0:
    // 0x6fe7d0: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6fe7d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe7d4:
    // 0x6fe7d4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe7d8:
    if (ctx->pc == 0x6FE7D8u) {
        ctx->pc = 0x6FE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE7D4u;
        // 0x6fe7d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE7DCu;
        goto label_6fe7dc;
    }
    ctx->pc = 0x6FE7D4u;
    {
        const bool branch_taken_0x6fe7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE7D4u;
        // 0x6fe7d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe7d4) {
            ctx->pc = 0x6FE7FCu;
            goto label_6fe7fc;
        }
    }
    ctx->pc = 0x6FE7DCu;
label_6fe7dc:
    // 0x6fe7dc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe7e0:
    // 0x6fe7e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe7e4:
    // 0x6fe7e4: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe7e8:
    // 0x6fe7e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe7ec:
    // 0x6fe7ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe7f0:
    // 0x6fe7f0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x6fe7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_6fe7f4:
    // 0x6fe7f4: 0x40f809  jalr        $v0
label_6fe7f8:
    if (ctx->pc == 0x6FE7F8u) {
        ctx->pc = 0x6FE7FCu;
        goto label_6fe7fc;
    }
    ctx->pc = 0x6FE7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE7FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE7F4u, 0x6FE7FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE7FCu;
label_6fe7fc:
    // 0x6fe7fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe800:
    // 0x6fe800: 0xaf80c84c  sw          $zero, -0x37B4($gp)
    ctx->pc = 0x6fe800u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953036), GPR_U32(ctx, 0));
label_6fe804:
    // 0x6fe804: 0x3e00008  jr          $ra
label_6fe808:
    if (ctx->pc == 0x6FE808u) {
        ctx->pc = 0x6FE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE804u;
        // 0x6fe808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE80Cu;
        goto label_6fe80c;
    }
    ctx->pc = 0x6FE804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE804u;
        // 0x6fe808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE80Cu;
label_6fe80c:
    // 0x6fe80c: 0x0  nop
    ctx->pc = 0x6fe80cu;
    // NOP
label_6fe810:
    // 0x6fe810: 0x8f83c84c  lw          $v1, -0x37B4($gp)
    ctx->pc = 0x6fe810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953036)));
label_6fe814:
    // 0x6fe814: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe814u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe818:
    // 0x6fe818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe81c:
    // 0x6fe81c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6fe81cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe820:
    // 0x6fe820: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6fe824:
    if (ctx->pc == 0x6FE824u) {
        ctx->pc = 0x6FE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE820u;
        // 0x6fe824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE828u;
        goto label_6fe828;
    }
    ctx->pc = 0x6FE820u;
    {
        const bool branch_taken_0x6fe820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE820u;
        // 0x6fe824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe820) {
            ctx->pc = 0x6FE84Cu;
            goto label_6fe84c;
        }
    }
    ctx->pc = 0x6FE828u;
label_6fe828:
    // 0x6fe828: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe82c:
    // 0x6fe82c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe82cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe830:
    // 0x6fe830: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe834:
    // 0x6fe834: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe838:
    // 0x6fe838: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe83c:
    // 0x6fe83c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6fe83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_6fe840:
    // 0x6fe840: 0x40f809  jalr        $v0
label_6fe844:
    if (ctx->pc == 0x6FE844u) {
        ctx->pc = 0x6FE848u;
        goto label_6fe848;
    }
    ctx->pc = 0x6FE840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE848u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE840u, 0x6FE848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE848u;
label_6fe848:
    // 0x6fe848: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6fe848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe84c:
    // 0x6fe84c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe850:
    // 0x6fe850: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6fe850u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6fe854:
    // 0x6fe854: 0x3e00008  jr          $ra
label_6fe858:
    if (ctx->pc == 0x6FE858u) {
        ctx->pc = 0x6FE858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE854u;
        // 0x6fe858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE85Cu;
        goto label_6fe85c;
    }
    ctx->pc = 0x6FE854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE854u;
        // 0x6fe858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE85Cu;
label_6fe85c:
    // 0x6fe85c: 0x0  nop
    ctx->pc = 0x6fe85cu;
    // NOP
label_6fe860:
    // 0x6fe860: 0x8f83c84c  lw          $v1, -0x37B4($gp)
    ctx->pc = 0x6fe860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953036)));
label_6fe864:
    // 0x6fe864: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe864u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe868:
    // 0x6fe868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe86c:
    // 0x6fe86c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6fe86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe870:
    // 0x6fe870: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6fe874:
    if (ctx->pc == 0x6FE874u) {
        ctx->pc = 0x6FE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE870u;
        // 0x6fe874: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE878u;
        goto label_6fe878;
    }
    ctx->pc = 0x6FE870u;
    {
        const bool branch_taken_0x6fe870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE870u;
        // 0x6fe874: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe870) {
            ctx->pc = 0x6FE89Cu;
            goto label_6fe89c;
        }
    }
    ctx->pc = 0x6FE878u;
label_6fe878:
    // 0x6fe878: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe87c:
    // 0x6fe87c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe87cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe880:
    // 0x6fe880: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe884:
    // 0x6fe884: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe888:
    // 0x6fe888: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe88c:
    // 0x6fe88c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x6fe88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_6fe890:
    // 0x6fe890: 0x40f809  jalr        $v0
label_6fe894:
    if (ctx->pc == 0x6FE894u) {
        ctx->pc = 0x6FE898u;
        goto label_6fe898;
    }
    ctx->pc = 0x6FE890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE898u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE890u, 0x6FE898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE898u;
label_6fe898:
    // 0x6fe898: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6fe898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe89c:
    // 0x6fe89c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe8a0:
    // 0x6fe8a0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6fe8a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6fe8a4:
    // 0x6fe8a4: 0x3e00008  jr          $ra
label_6fe8a8:
    if (ctx->pc == 0x6FE8A8u) {
        ctx->pc = 0x6FE8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE8A4u;
        // 0x6fe8a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE8ACu;
        goto label_6fe8ac;
    }
    ctx->pc = 0x6FE8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE8A4u;
        // 0x6fe8a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE8ACu;
label_6fe8ac:
    // 0x6fe8ac: 0x0  nop
    ctx->pc = 0x6fe8acu;
    // NOP
label_6fe8b0:
    // 0x6fe8b0: 0x8f83c84c  lw          $v1, -0x37B4($gp)
    ctx->pc = 0x6fe8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953036)));
label_6fe8b4:
    // 0x6fe8b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe8b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe8b8:
    // 0x6fe8b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe8bc:
    // 0x6fe8bc: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6fe8bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe8c0:
    // 0x6fe8c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe8c4:
    if (ctx->pc == 0x6FE8C4u) {
        ctx->pc = 0x6FE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE8C0u;
        // 0x6fe8c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE8C8u;
        goto label_6fe8c8;
    }
    ctx->pc = 0x6FE8C0u;
    {
        const bool branch_taken_0x6fe8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE8C0u;
        // 0x6fe8c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe8c0) {
            ctx->pc = 0x6FE8E8u;
            goto label_6fe8e8;
        }
    }
    ctx->pc = 0x6FE8C8u;
label_6fe8c8:
    // 0x6fe8c8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe8cc:
    // 0x6fe8cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe8d0:
    // 0x6fe8d0: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe8d4:
    // 0x6fe8d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe8d8:
    // 0x6fe8d8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6fe8d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe8dc:
    // 0x6fe8dc: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x6fe8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_6fe8e0:
    // 0x6fe8e0: 0x40f809  jalr        $v0
label_6fe8e4:
    if (ctx->pc == 0x6FE8E4u) {
        ctx->pc = 0x6FE8E8u;
        goto label_6fe8e8;
    }
    ctx->pc = 0x6FE8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE8E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE8E0u, 0x6FE8E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE8E8u;
label_6fe8e8:
    // 0x6fe8e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe8ec:
    // 0x6fe8ec: 0x3e00008  jr          $ra
label_6fe8f0:
    if (ctx->pc == 0x6FE8F0u) {
        ctx->pc = 0x6FE8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE8ECu;
        // 0x6fe8f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE8F4u;
        goto label_6fe8f4;
    }
    ctx->pc = 0x6FE8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE8ECu;
        // 0x6fe8f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE8F4u;
label_6fe8f4:
    // 0x6fe8f4: 0x0  nop
    ctx->pc = 0x6fe8f4u;
    // NOP
label_6fe8f8:
    // 0x6fe8f8: 0x8f86c84c  lw          $a2, -0x37B4($gp)
    ctx->pc = 0x6fe8f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953036)));
label_6fe8fc:
    // 0x6fe8fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe8fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe900:
    // 0x6fe900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe904:
    // 0x6fe904: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fe904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fe908:
    // 0x6fe908: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6fe908u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_6fe90c:
    // 0x6fe90c: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x6fe90cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe910:
    // 0x6fe910: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6fe914:
    if (ctx->pc == 0x6FE914u) {
        ctx->pc = 0x6FE914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE910u;
        // 0x6fe914: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE918u;
        goto label_6fe918;
    }
    ctx->pc = 0x6FE910u;
    {
        const bool branch_taken_0x6fe910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE910u;
        // 0x6fe914: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe910) {
            ctx->pc = 0x6FE93Cu;
            goto label_6fe93c;
        }
    }
    ctx->pc = 0x6FE918u;
label_6fe918:
    // 0x6fe918: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe91c:
    // 0x6fe91c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6fe91cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_6fe920:
    // 0x6fe920: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe924:
    // 0x6fe924: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6fe924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_6fe928:
    // 0x6fe928: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6fe928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6fe92c:
    // 0x6fe92c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6fe92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_6fe930:
    // 0x6fe930: 0x40f809  jalr        $v0
label_6fe934:
    if (ctx->pc == 0x6FE934u) {
        ctx->pc = 0x6FE938u;
        goto label_6fe938;
    }
    ctx->pc = 0x6FE930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE938u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE930u, 0x6FE938u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE938u;
label_6fe938:
    // 0x6fe938: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe938u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe93c:
    // 0x6fe93c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe940:
    // 0x6fe940: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6fe940u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6fe944:
    // 0x6fe944: 0x3e00008  jr          $ra
label_6fe948:
    if (ctx->pc == 0x6FE948u) {
        ctx->pc = 0x6FE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE944u;
        // 0x6fe948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE94Cu;
        goto label_6fe94c;
    }
    ctx->pc = 0x6FE944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE944u;
        // 0x6fe948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE94Cu;
label_6fe94c:
    // 0x6fe94c: 0x0  nop
    ctx->pc = 0x6fe94cu;
    // NOP
label_6fe950:
    // 0x6fe950: 0x8f86c84c  lw          $a2, -0x37B4($gp)
    ctx->pc = 0x6fe950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953036)));
label_6fe954:
    // 0x6fe954: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe954u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe958:
    // 0x6fe958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe95c:
    // 0x6fe95c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fe95cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fe960:
    // 0x6fe960: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6fe960u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6fe964:
    // 0x6fe964: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x6fe964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe968:
    // 0x6fe968: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe96c:
    if (ctx->pc == 0x6FE96Cu) {
        ctx->pc = 0x6FE96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE968u;
        // 0x6fe96c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE970u;
        goto label_6fe970;
    }
    ctx->pc = 0x6FE968u;
    {
        const bool branch_taken_0x6fe968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE968u;
        // 0x6fe96c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe968) {
            ctx->pc = 0x6FE990u;
            goto label_6fe990;
        }
    }
    ctx->pc = 0x6FE970u;
label_6fe970:
    // 0x6fe970: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe974:
    // 0x6fe974: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6fe974u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_6fe978:
    // 0x6fe978: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe97c:
    // 0x6fe97c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6fe97cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_6fe980:
    // 0x6fe980: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6fe980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6fe984:
    // 0x6fe984: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x6fe984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_6fe988:
    // 0x6fe988: 0x60f809  jalr        $v1
label_6fe98c:
    if (ctx->pc == 0x6FE98Cu) {
        ctx->pc = 0x6FE990u;
        goto label_6fe990;
    }
    ctx->pc = 0x6FE988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6FE990u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE988u, 0x6FE990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE990u;
label_6fe990:
    // 0x6fe990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe994:
    // 0x6fe994: 0x3e00008  jr          $ra
label_6fe998:
    if (ctx->pc == 0x6FE998u) {
        ctx->pc = 0x6FE998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE994u;
        // 0x6fe998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE99Cu;
        goto label_6fe99c;
    }
    ctx->pc = 0x6FE994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE994u;
        // 0x6fe998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE99Cu;
label_6fe99c:
    // 0x6fe99c: 0x0  nop
    ctx->pc = 0x6fe99cu;
    // NOP
label_6fe9a0:
    // 0x6fe9a0: 0x8f83c84c  lw          $v1, -0x37B4($gp)
    ctx->pc = 0x6fe9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953036)));
label_6fe9a4:
    // 0x6fe9a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe9a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe9a8:
    // 0x6fe9a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe9ac:
    // 0x6fe9ac: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fe9acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fe9b0:
    // 0x6fe9b0: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6fe9b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe9b4:
    // 0x6fe9b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe9b8:
    if (ctx->pc == 0x6FE9B8u) {
        ctx->pc = 0x6FE9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE9B4u;
        // 0x6fe9b8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE9BCu;
        goto label_6fe9bc;
    }
    ctx->pc = 0x6FE9B4u;
    {
        const bool branch_taken_0x6fe9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE9B4u;
        // 0x6fe9b8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe9b4) {
            ctx->pc = 0x6FE9DCu;
            goto label_6fe9dc;
        }
    }
    ctx->pc = 0x6FE9BCu;
label_6fe9bc:
    // 0x6fe9bc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe9c0:
    // 0x6fe9c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe9c4:
    // 0x6fe9c4: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe9c8:
    // 0x6fe9c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe9cc:
    // 0x6fe9cc: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x6fe9ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe9d0:
    // 0x6fe9d0: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x6fe9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_6fe9d4:
    // 0x6fe9d4: 0x40f809  jalr        $v0
label_6fe9d8:
    if (ctx->pc == 0x6FE9D8u) {
        ctx->pc = 0x6FE9DCu;
        goto label_6fe9dc;
    }
    ctx->pc = 0x6FE9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE9DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE9D4u, 0x6FE9DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE9DCu;
label_6fe9dc:
    // 0x6fe9dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe9e0:
    // 0x6fe9e0: 0x3e00008  jr          $ra
label_6fe9e4:
    if (ctx->pc == 0x6FE9E4u) {
        ctx->pc = 0x6FE9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE9E0u;
        // 0x6fe9e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE9E8u;
        goto label_6fe9e8;
    }
    ctx->pc = 0x6FE9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE9E0u;
        // 0x6fe9e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FE9E8u;
label_6fe9e8:
    // 0x6fe9e8: 0x9084000d  lbu         $a0, 0xD($a0)
    ctx->pc = 0x6fe9e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6fe9ec:
    // 0x6fe9ec: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x6fe9ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
label_6fe9f0:
    // 0x6fe9f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe9f4:
    if (ctx->pc == 0x6FE9F4u) {
        ctx->pc = 0x6FE9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE9F0u;
        // 0x6fe9f4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE9F8u;
        goto label_6fe9f8;
    }
    ctx->pc = 0x6FE9F0u;
    {
        const bool branch_taken_0x6fe9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE9F0u;
        // 0x6fe9f4: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe9f0) {
            ctx->pc = 0x6FEA18u;
            goto label_6fea18;
        }
    }
    ctx->pc = 0x6FE9F8u;
label_6fe9f8:
    // 0x6fe9f8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6fe9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_6fe9fc:
    // 0x6fe9fc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fe9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_6fea00:
    // 0x6fea00: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x6fea00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_6fea04:
    // 0x6fea04: 0x24638398  addiu       $v1, $v1, -0x7C68
    ctx->pc = 0x6fea04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935448));
label_6fea08:
    // 0x6fea08: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x6fea08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_6fea0c:
    // 0x6fea0c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6fea0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_6fea10:
    // 0x6fea10: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6fea10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_6fea14:
    // 0x6fea14: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x6fea14u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_6fea18:
    // 0x6fea18: 0x3e00008  jr          $ra
label_6fea1c:
    if (ctx->pc == 0x6FEA1Cu) {
        ctx->pc = 0x6FEA20u;
        goto label_6fea20;
    }
    ctx->pc = 0x6FEA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEA20u;
label_6fea20:
    // 0x6fea20: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fea20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_6fea24:
    // 0x6fea24: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6fea24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_6fea28:
    // 0x6fea28: 0x24428398  addiu       $v0, $v0, -0x7C68
    ctx->pc = 0x6fea28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935448));
label_6fea2c:
    // 0x6fea2c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6fea2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6fea30:
    // 0x6fea30: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x6fea30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_6fea34:
    // 0x6fea34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6fea34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6fea38:
    // 0x6fea38: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x6fea38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_6fea3c:
    // 0x6fea3c: 0x0  nop
    ctx->pc = 0x6fea3cu;
    // NOP
label_6fea40:
    // 0x6fea40: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x6fea40u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
label_6fea44:
    // 0x6fea44: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6fea44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_6fea48:
    // 0x6fea48: 0x0  nop
    ctx->pc = 0x6fea48u;
    // NOP
label_6fea4c:
    // 0x6fea4c: 0x0  nop
    ctx->pc = 0x6fea4cu;
    // NOP
label_6fea50:
    // 0x6fea50: 0x0  nop
    ctx->pc = 0x6fea50u;
    // NOP
label_6fea54:
    // 0x6fea54: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
label_6fea58:
    if (ctx->pc == 0x6FEA58u) {
        ctx->pc = 0x6FEA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEA54u;
        // 0x6fea58: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEA5Cu;
        goto label_6fea5c;
    }
    ctx->pc = 0x6FEA54u;
    {
        const bool branch_taken_0x6fea54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FEA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEA54u;
        // 0x6fea58: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fea54) {
            ctx->pc = 0x6FEA40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fea40;
        }
    }
    ctx->pc = 0x6FEA5Cu;
label_6fea5c:
    // 0x6fea5c: 0x3e00008  jr          $ra
label_6fea60:
    if (ctx->pc == 0x6FEA60u) {
        ctx->pc = 0x6FEA64u;
        goto label_6fea64;
    }
    ctx->pc = 0x6FEA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEA64u;
label_6fea64:
    // 0x6fea64: 0x0  nop
    ctx->pc = 0x6fea64u;
    // NOP
label_6fea68:
    // 0x6fea68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fea68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fea6c:
    // 0x6fea6c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fea6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_6fea70:
    // 0x6fea70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fea70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fea74:
    // 0x6fea74: 0xc1bd942  jal         func_6F6508
label_6fea78:
    if (ctx->pc == 0x6FEA78u) {
        ctx->pc = 0x6FEA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEA74u;
        // 0x6fea78: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEA7Cu;
        goto label_6fea7c;
    }
    ctx->pc = 0x6FEA74u;
    SET_GPR_U32(ctx, 31, 0x6FEA7Cu);
    ctx->pc = 0x6FEA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEA74u;
    // 0x6fea78: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FEA74u, 0x6FEA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEA7Cu;
label_6fea7c:
    // 0x6fea7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fea7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fea80:
    // 0x6fea80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fea80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6fea84:
    // 0x6fea84: 0x3e00008  jr          $ra
label_6fea88:
    if (ctx->pc == 0x6FEA88u) {
        ctx->pc = 0x6FEA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEA84u;
        // 0x6fea88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEA8Cu;
        goto label_6fea8c;
    }
    ctx->pc = 0x6FEA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEA84u;
        // 0x6fea88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEA8Cu;
label_6fea8c:
    // 0x6fea8c: 0x0  nop
    ctx->pc = 0x6fea8cu;
    // NOP
label_6fea90:
    // 0x6fea90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fea94:
    // 0x6fea94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fea94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fea98:
    // 0x6fea98: 0xc1bfb80  jal         func_6FEE00
label_6fea9c:
    if (ctx->pc == 0x6FEA9Cu) {
        ctx->pc = 0x6FEAA0u;
        goto label_6feaa0;
    }
    ctx->pc = 0x6FEA98u;
    SET_GPR_U32(ctx, 31, 0x6FEAA0u);
    ctx->pc = 0x6FEE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FEE00u, 0x6FEA98u, 0x6FEAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEAA0u;
label_6feaa0:
    // 0x6feaa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6feaa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6feaa4:
    // 0x6feaa4: 0x3e00008  jr          $ra
label_6feaa8:
    if (ctx->pc == 0x6FEAA8u) {
        ctx->pc = 0x6FEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAA4u;
        // 0x6feaa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEAACu;
        goto label_6feaac;
    }
    ctx->pc = 0x6FEAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAA4u;
        // 0x6feaa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEAACu;
label_6feaac:
    // 0x6feaac: 0x0  nop
    ctx->pc = 0x6feaacu;
    // NOP
label_6feab0:
    // 0x6feab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6feab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6feab4:
    // 0x6feab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6feab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6feab8:
    // 0x6feab8: 0xc1bfb2c  jal         func_6FECB0
label_6feabc:
    if (ctx->pc == 0x6FEABCu) {
        ctx->pc = 0x6FEAC0u;
        goto label_6feac0;
    }
    ctx->pc = 0x6FEAB8u;
    SET_GPR_U32(ctx, 31, 0x6FEAC0u);
    ctx->pc = 0x6FECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FECB0u, 0x6FEAB8u, 0x6FEAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEAC0u;
label_6feac0:
    // 0x6feac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6feac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6feac4:
    // 0x6feac4: 0x3e00008  jr          $ra
label_6feac8:
    if (ctx->pc == 0x6FEAC8u) {
        ctx->pc = 0x6FEAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAC4u;
        // 0x6feac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEACCu;
        goto label_6feacc;
    }
    ctx->pc = 0x6FEAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAC4u;
        // 0x6feac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEACCu;
label_6feacc:
    // 0x6feacc: 0x0  nop
    ctx->pc = 0x6feaccu;
    // NOP
label_6fead0:
    // 0x6fead0: 0x3e00008  jr          $ra
label_6fead4:
    if (ctx->pc == 0x6FEAD4u) {
        ctx->pc = 0x6FEAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAD0u;
        // 0x6fead4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEAD8u;
        goto label_6fead8;
    }
    ctx->pc = 0x6FEAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAD0u;
        // 0x6fead4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEAD8u;
label_6fead8:
    // 0x6fead8: 0x3e00008  jr          $ra
label_6feadc:
    if (ctx->pc == 0x6FEADCu) {
        ctx->pc = 0x6FEADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAD8u;
        // 0x6feadc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEAE0u;
        goto label_6feae0;
    }
    ctx->pc = 0x6FEAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAD8u;
        // 0x6feadc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEAE0u;
label_6feae0:
    // 0x6feae0: 0x3e00008  jr          $ra
label_6feae4:
    if (ctx->pc == 0x6FEAE4u) {
        ctx->pc = 0x6FEAE8u;
        goto label_6feae8;
    }
    ctx->pc = 0x6FEAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEAE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEAE8u;
label_6feae8:
    // 0x6feae8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6feae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6feaec:
    // 0x6feaec: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6feaecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_6feaf0:
    // 0x6feaf0: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
label_6feaf4:
    if (ctx->pc == 0x6FEAF4u) {
        ctx->pc = 0x6FEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAF0u;
        // 0x6feaf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEAF8u;
        goto label_6feaf8;
    }
    ctx->pc = 0x6FEAF0u;
    {
        const bool branch_taken_0x6feaf0 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAF0u;
        // 0x6feaf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6feaf0) {
            ctx->pc = 0x6FEB20u;
            goto label_6feb20;
        }
    }
    ctx->pc = 0x6FEAF8u;
label_6feaf8:
    // 0x6feaf8: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6feaf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_6feafc:
    // 0x6feafc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_6feb00:
    if (ctx->pc == 0x6FEB00u) {
        ctx->pc = 0x6FEB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAFCu;
        // 0x6feb00: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEB04u;
        goto label_6feb04;
    }
    ctx->pc = 0x6FEAFCu;
    {
        const bool branch_taken_0x6feafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FEB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEAFCu;
        // 0x6feb00: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6feafc) {
            ctx->pc = 0x6FEB20u;
            goto label_6feb20;
        }
    }
    ctx->pc = 0x6FEB04u;
label_6feb04:
    // 0x6feb04: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x6feb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_6feb08:
    // 0x6feb08: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x6feb08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_6feb0c:
    // 0x6feb0c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6feb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_6feb10:
    // 0x6feb10: 0x24428370  addiu       $v0, $v0, -0x7C90
    ctx->pc = 0x6feb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935408));
label_6feb14:
    // 0x6feb14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6feb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_6feb18:
    // 0x6feb18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6feb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6feb1c:
    // 0x6feb1c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6feb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6feb20:
    // 0x6feb20: 0x3e00008  jr          $ra
label_6feb24:
    if (ctx->pc == 0x6FEB24u) {
        ctx->pc = 0x6FEB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEB20u;
        // 0x6feb24: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEB28u;
        goto label_6feb28;
    }
    ctx->pc = 0x6FEB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEB20u;
        // 0x6feb24: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEB28u;
label_6feb28:
    // 0x6feb28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6feb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_6feb2c:
    // 0x6feb2c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6feb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_6feb30:
    // 0x6feb30: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6feb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_6feb34:
    // 0x6feb34: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6feb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_6feb38:
    // 0x6feb38: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x6feb38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_6feb3c:
    // 0x6feb3c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6feb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_6feb40:
    // 0x6feb40: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x6feb40u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6feb44:
    // 0x6feb44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6feb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_6feb48:
    // 0x6feb48: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6feb48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_6feb4c:
    // 0x6feb4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6feb4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_6feb50:
    // 0x6feb50: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6feb50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_6feb54:
    // 0x6feb54: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6feb54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
label_6feb58:
    // 0x6feb58: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6feb58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_6feb5c:
    // 0x6feb5c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6feb5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_6feb60:
    // 0x6feb60: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6feb60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_6feb64:
    // 0x6feb64: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6feb64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_6feb68:
    // 0x6feb68: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6feb68u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 12)));
label_6feb6c:
    // 0x6feb6c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6feb6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6feb70:
    // 0x6feb70: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6feb70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6feb74:
    // 0x6feb74: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6feb74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_6feb78:
    // 0x6feb78: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6feb78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_6feb7c:
    // 0x6feb7c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6feb7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
label_6feb80:
    // 0x6feb80: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6feb80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 13)));
label_6feb84:
    // 0x6feb84: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6feb84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
label_6feb88:
    // 0x6feb88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6feb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6feb8c:
    // 0x6feb8c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6feb8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
label_6feb90:
    // 0x6feb90: 0xc1eb53a  jal         func_7AD4E8
label_6feb94:
    if (ctx->pc == 0x6FEB94u) {
        ctx->pc = 0x6FEB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEB90u;
        // 0x6feb94: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEB98u;
        goto label_6feb98;
    }
    ctx->pc = 0x6FEB90u;
    SET_GPR_U32(ctx, 31, 0x6FEB98u);
    ctx->pc = 0x6FEB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEB90u;
    // 0x6feb94: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FEB90u, 0x6FEB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEB98u;
label_6feb98:
    // 0x6feb98: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6feb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6feb9c:
    // 0x6feb9c: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x6feb9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_6feba0:
    // 0x6feba0: 0x10600038  beqz        $v1, . + 4 + (0x38 << 2)
label_6feba4:
    if (ctx->pc == 0x6FEBA4u) {
        ctx->pc = 0x6FEBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEBA0u;
        // 0x6feba4: 0x2445e1a0  addiu       $a1, $v0, -0x1E60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959520));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEBA8u;
        goto label_6feba8;
    }
    ctx->pc = 0x6FEBA0u;
    {
        const bool branch_taken_0x6feba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FEBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEBA0u;
        // 0x6feba4: 0x2445e1a0  addiu       $a1, $v0, -0x1E60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6feba0) {
            ctx->pc = 0x6FEC84u;
            goto label_6fec84;
        }
    }
    ctx->pc = 0x6FEBA8u;
label_6feba8:
    // 0x6feba8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6feba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_6febac:
    // 0x6febac: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6febacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_6febb0:
    // 0x6febb0: 0x24423330  addiu       $v0, $v0, 0x3330
    ctx->pc = 0x6febb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13104));
label_6febb4:
    // 0x6febb4: 0x600013  mtlo        $v1
    ctx->pc = 0x6febb4u;
    ctx->lo = GPR_U64(ctx, 3);
label_6febb8:
    // 0x6febb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6febb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6febbc:
    // 0x6febbc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6febbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6febc0:
    // 0x6febc0: 0x800008  jr          $a0
label_6febc4:
    if (ctx->pc == 0x6FEBC4u) {
        ctx->pc = 0x6FEBC8u;
        goto label_6febc8;
    }
    ctx->pc = 0x6FEBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FEBC8u: goto label_6febc8;
            case 0x6FEBFCu: goto label_6febfc;
            case 0x6FEC84u: goto label_6fec84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEBC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FEBC8u;
label_6febc8:
    // 0x6febc8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6febc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_6febcc:
    // 0x6febcc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6febccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_6febd0:
    // 0x6febd0: 0x72021000  madd        $v0, $s0, $v0
    ctx->pc = 0x6febd0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6febd4:
    // 0x6febd4: 0x24638370  addiu       $v1, $v1, -0x7C90
    ctx->pc = 0x6febd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935408));
label_6febd8:
    // 0x6febd8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6febd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_6febdc:
    // 0x6febdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6febdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6febe0:
    // 0x6febe0: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6febe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
label_6febe4:
    // 0x6febe4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6febe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_6febe8:
    // 0x6febe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6febe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6febec:
    // 0x6febec: 0xc1eb8ae  jal         func_7AE2B8
label_6febf0:
    if (ctx->pc == 0x6FEBF0u) {
        ctx->pc = 0x6FEBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEBECu;
        // 0x6febf0: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEBF4u;
        goto label_6febf4;
    }
    ctx->pc = 0x6FEBECu;
    SET_GPR_U32(ctx, 31, 0x6FEBF4u);
    ctx->pc = 0x6FEBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEBECu;
    // 0x6febf0: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FEBECu, 0x6FEBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEBF4u;
label_6febf4:
    // 0x6febf4: 0x10000024  b           . + 4 + (0x24 << 2)
label_6febf8:
    if (ctx->pc == 0x6FEBF8u) {
        ctx->pc = 0x6FEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEBF4u;
        // 0x6febf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEBFCu;
        goto label_6febfc;
    }
    ctx->pc = 0x6FEBF4u;
    {
        const bool branch_taken_0x6febf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEBF4u;
        // 0x6febf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6febf4) {
            ctx->pc = 0x6FEC88u;
            goto label_6fec88;
        }
    }
    ctx->pc = 0x6FEBFCu;
label_6febfc:
    // 0x6febfc: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x6febfcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
label_6fec00:
    // 0x6fec00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fec00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6fec04:
    // 0x6fec04: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_6fec08:
    if (ctx->pc == 0x6FEC08u) {
        ctx->pc = 0x6FEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEC04u;
        // 0x6fec08: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEC0Cu;
        goto label_6fec0c;
    }
    ctx->pc = 0x6FEC04u;
    {
        const bool branch_taken_0x6fec04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEC04u;
        // 0x6fec08: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fec04) {
            ctx->pc = 0x6FEC5Cu;
            goto label_6fec5c;
        }
    }
    ctx->pc = 0x6FEC0Cu;
label_6fec0c:
    // 0x6fec0c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6fec0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_6fec10:
    // 0x6fec10: 0x2409003c  addiu       $t1, $zero, 0x3C
    ctx->pc = 0x6fec10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_6fec14:
    // 0x6fec14: 0x72031800  madd        $v1, $s0, $v1
    ctx->pc = 0x6fec14u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6fec18:
    // 0x6fec18: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6fec18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_6fec1c:
    // 0x6fec1c: 0x24848370  addiu       $a0, $a0, -0x7C90
    ctx->pc = 0x6fec1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935408));
label_6fec20:
    // 0x6fec20: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
label_6fec24:
    if (ctx->pc == 0x6FEC24u) {
        ctx->pc = 0x6FEC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEC20u;
        // 0x6fec24: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEC28u;
        goto label_6fec28;
    }
    ctx->pc = 0x6FEC20u;
    {
        const bool branch_taken_0x6fec20 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fec20) {
            ctx->pc = 0x6FEC24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FEC20u;
            // 0x6fec24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FEC28u;
            goto label_6fec28;
        }
    }
    ctx->pc = 0x6FEC28u;
label_6fec28:
    // 0x6fec28: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x6fec28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_6fec2c:
    // 0x6fec2c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fec2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_6fec30:
    // 0x6fec30: 0x24c69f88  addiu       $a2, $a2, -0x6078
    ctx->pc = 0x6fec30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942600));
label_6fec34:
    // 0x6fec34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6fec34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_6fec38:
    // 0x6fec38: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fec38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_6fec3c:
    // 0x6fec3c: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6fec3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fec40:
    // 0x6fec40: 0xe9001b  divu        $zero, $a3, $t1
    ctx->pc = 0x6fec40u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
label_6fec44:
    // 0x6fec44: 0x3812  mflo        $a3
    ctx->pc = 0x6fec44u;
    SET_GPR_U64(ctx, 7, ctx->lo);
label_6fec48:
    // 0x6fec48: 0x4010  mfhi        $t0
    ctx->pc = 0x6fec48u;
    SET_GPR_U64(ctx, 8, ctx->hi);
label_6fec4c:
    // 0x6fec4c: 0xc1eb8ae  jal         func_7AE2B8
label_6fec50:
    if (ctx->pc == 0x6FEC50u) {
        ctx->pc = 0x6FEC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEC4Cu;
        // 0x6fec50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEC54u;
        goto label_6fec54;
    }
    ctx->pc = 0x6FEC4Cu;
    SET_GPR_U32(ctx, 31, 0x6FEC54u);
    ctx->pc = 0x6FEC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEC4Cu;
    // 0x6fec50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FEC4Cu, 0x6FEC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEC54u;
label_6fec54:
    // 0x6fec54: 0x1000000c  b           . + 4 + (0xC << 2)
label_6fec58:
    if (ctx->pc == 0x6FEC58u) {
        ctx->pc = 0x6FEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEC54u;
        // 0x6fec58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEC5Cu;
        goto label_6fec5c;
    }
    ctx->pc = 0x6FEC54u;
    {
        const bool branch_taken_0x6fec54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEC54u;
        // 0x6fec58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fec54) {
            ctx->pc = 0x6FEC88u;
            goto label_6fec88;
        }
    }
    ctx->pc = 0x6FEC5Cu;
label_6fec5c:
    // 0x6fec5c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_6fec60:
    // 0x6fec60: 0x72021000  madd        $v0, $s0, $v0
    ctx->pc = 0x6fec60u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6fec64:
    // 0x6fec64: 0x24638370  addiu       $v1, $v1, -0x7C90
    ctx->pc = 0x6fec64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935408));
label_6fec68:
    // 0x6fec68: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fec68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_6fec6c:
    // 0x6fec6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fec6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6fec70:
    // 0x6fec70: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fec70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
label_6fec74:
    // 0x6fec74: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fec74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_6fec78:
    // 0x6fec78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fec78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6fec7c:
    // 0x6fec7c: 0xc1eb8ae  jal         func_7AE2B8
label_6fec80:
    if (ctx->pc == 0x6FEC80u) {
        ctx->pc = 0x6FEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEC7Cu;
        // 0x6fec80: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEC84u;
        goto label_6fec84;
    }
    ctx->pc = 0x6FEC7Cu;
    SET_GPR_U32(ctx, 31, 0x6FEC84u);
    ctx->pc = 0x6FEC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEC7Cu;
    // 0x6fec80: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FEC7Cu, 0x6FEC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEC84u;
label_6fec84:
    // 0x6fec84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fec84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fec88:
    // 0x6fec88: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fec88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fec8c:
    // 0x6fec8c: 0xc1eba28  jal         func_7AE8A0
label_6fec90:
    if (ctx->pc == 0x6FEC90u) {
        ctx->pc = 0x6FEC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEC8Cu;
        // 0x6fec90: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FEC94u;
        goto label_6fec94;
    }
    ctx->pc = 0x6FEC8Cu;
    SET_GPR_U32(ctx, 31, 0x6FEC94u);
    ctx->pc = 0x6FEC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEC8Cu;
    // 0x6fec90: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FEC8Cu, 0x6FEC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEC94u;
label_6fec94:
    // 0x6fec94: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fec94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6fec98:
    // 0x6fec98: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fec98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6fec9c:
    // 0x6fec9c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fec9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6feca0:
    // 0x6feca0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6feca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6feca4:
    // 0x6feca4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6feca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_6feca8:
    // 0x6feca8: 0x3e00008  jr          $ra
label_6fecac:
    if (ctx->pc == 0x6FECACu) {
        ctx->pc = 0x6FECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FECA8u;
        // 0x6fecac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FECB0u;
        goto label_fallthrough_0x6feca8;
    }
    ctx->pc = 0x6FECA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FECA8u;
        // 0x6fecac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FECA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6feca8:
    ctx->pc = 0x6FECB0u;
}
