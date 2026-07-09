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

// Function: FUN_0037fe30
// Address: 0x37fe30 - 0x380cb0
void FUN_0037fe30_0x37fe30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037fe30_0x37fe30");
#endif

    switch (ctx->pc) {
        case 0x37fe30u: goto label_37fe30;
        case 0x37fe34u: goto label_37fe34;
        case 0x37fe38u: goto label_37fe38;
        case 0x37fe3cu: goto label_37fe3c;
        case 0x37fe40u: goto label_37fe40;
        case 0x37fe44u: goto label_37fe44;
        case 0x37fe48u: goto label_37fe48;
        case 0x37fe4cu: goto label_37fe4c;
        case 0x37fe50u: goto label_37fe50;
        case 0x37fe54u: goto label_37fe54;
        case 0x37fe58u: goto label_37fe58;
        case 0x37fe5cu: goto label_37fe5c;
        case 0x37fe60u: goto label_37fe60;
        case 0x37fe64u: goto label_37fe64;
        case 0x37fe68u: goto label_37fe68;
        case 0x37fe6cu: goto label_37fe6c;
        case 0x37fe70u: goto label_37fe70;
        case 0x37fe74u: goto label_37fe74;
        case 0x37fe78u: goto label_37fe78;
        case 0x37fe7cu: goto label_37fe7c;
        case 0x37fe80u: goto label_37fe80;
        case 0x37fe84u: goto label_37fe84;
        case 0x37fe88u: goto label_37fe88;
        case 0x37fe8cu: goto label_37fe8c;
        case 0x37fe90u: goto label_37fe90;
        case 0x37fe94u: goto label_37fe94;
        case 0x37fe98u: goto label_37fe98;
        case 0x37fe9cu: goto label_37fe9c;
        case 0x37fea0u: goto label_37fea0;
        case 0x37fea4u: goto label_37fea4;
        case 0x37fea8u: goto label_37fea8;
        case 0x37feacu: goto label_37feac;
        case 0x37feb0u: goto label_37feb0;
        case 0x37feb4u: goto label_37feb4;
        case 0x37feb8u: goto label_37feb8;
        case 0x37febcu: goto label_37febc;
        case 0x37fec0u: goto label_37fec0;
        case 0x37fec4u: goto label_37fec4;
        case 0x37fec8u: goto label_37fec8;
        case 0x37feccu: goto label_37fecc;
        case 0x37fed0u: goto label_37fed0;
        case 0x37fed4u: goto label_37fed4;
        case 0x37fed8u: goto label_37fed8;
        case 0x37fedcu: goto label_37fedc;
        case 0x37fee0u: goto label_37fee0;
        case 0x37fee4u: goto label_37fee4;
        case 0x37fee8u: goto label_37fee8;
        case 0x37feecu: goto label_37feec;
        case 0x37fef0u: goto label_37fef0;
        case 0x37fef4u: goto label_37fef4;
        case 0x37fef8u: goto label_37fef8;
        case 0x37fefcu: goto label_37fefc;
        case 0x37ff00u: goto label_37ff00;
        case 0x37ff04u: goto label_37ff04;
        case 0x37ff08u: goto label_37ff08;
        case 0x37ff0cu: goto label_37ff0c;
        case 0x37ff10u: goto label_37ff10;
        case 0x37ff14u: goto label_37ff14;
        case 0x37ff18u: goto label_37ff18;
        case 0x37ff1cu: goto label_37ff1c;
        case 0x37ff20u: goto label_37ff20;
        case 0x37ff24u: goto label_37ff24;
        case 0x37ff28u: goto label_37ff28;
        case 0x37ff2cu: goto label_37ff2c;
        case 0x37ff30u: goto label_37ff30;
        case 0x37ff34u: goto label_37ff34;
        case 0x37ff38u: goto label_37ff38;
        case 0x37ff3cu: goto label_37ff3c;
        case 0x37ff40u: goto label_37ff40;
        case 0x37ff44u: goto label_37ff44;
        case 0x37ff48u: goto label_37ff48;
        case 0x37ff4cu: goto label_37ff4c;
        case 0x37ff50u: goto label_37ff50;
        case 0x37ff54u: goto label_37ff54;
        case 0x37ff58u: goto label_37ff58;
        case 0x37ff5cu: goto label_37ff5c;
        case 0x37ff60u: goto label_37ff60;
        case 0x37ff64u: goto label_37ff64;
        case 0x37ff68u: goto label_37ff68;
        case 0x37ff6cu: goto label_37ff6c;
        case 0x37ff70u: goto label_37ff70;
        case 0x37ff74u: goto label_37ff74;
        case 0x37ff78u: goto label_37ff78;
        case 0x37ff7cu: goto label_37ff7c;
        case 0x37ff80u: goto label_37ff80;
        case 0x37ff84u: goto label_37ff84;
        case 0x37ff88u: goto label_37ff88;
        case 0x37ff8cu: goto label_37ff8c;
        case 0x37ff90u: goto label_37ff90;
        case 0x37ff94u: goto label_37ff94;
        case 0x37ff98u: goto label_37ff98;
        case 0x37ff9cu: goto label_37ff9c;
        case 0x37ffa0u: goto label_37ffa0;
        case 0x37ffa4u: goto label_37ffa4;
        case 0x37ffa8u: goto label_37ffa8;
        case 0x37ffacu: goto label_37ffac;
        case 0x37ffb0u: goto label_37ffb0;
        case 0x37ffb4u: goto label_37ffb4;
        case 0x37ffb8u: goto label_37ffb8;
        case 0x37ffbcu: goto label_37ffbc;
        case 0x37ffc0u: goto label_37ffc0;
        case 0x37ffc4u: goto label_37ffc4;
        case 0x37ffc8u: goto label_37ffc8;
        case 0x37ffccu: goto label_37ffcc;
        case 0x37ffd0u: goto label_37ffd0;
        case 0x37ffd4u: goto label_37ffd4;
        case 0x37ffd8u: goto label_37ffd8;
        case 0x37ffdcu: goto label_37ffdc;
        case 0x37ffe0u: goto label_37ffe0;
        case 0x37ffe4u: goto label_37ffe4;
        case 0x37ffe8u: goto label_37ffe8;
        case 0x37ffecu: goto label_37ffec;
        case 0x37fff0u: goto label_37fff0;
        case 0x37fff4u: goto label_37fff4;
        case 0x37fff8u: goto label_37fff8;
        case 0x37fffcu: goto label_37fffc;
        case 0x380000u: goto label_380000;
        case 0x380004u: goto label_380004;
        case 0x380008u: goto label_380008;
        case 0x38000cu: goto label_38000c;
        case 0x380010u: goto label_380010;
        case 0x380014u: goto label_380014;
        case 0x380018u: goto label_380018;
        case 0x38001cu: goto label_38001c;
        case 0x380020u: goto label_380020;
        case 0x380024u: goto label_380024;
        case 0x380028u: goto label_380028;
        case 0x38002cu: goto label_38002c;
        case 0x380030u: goto label_380030;
        case 0x380034u: goto label_380034;
        case 0x380038u: goto label_380038;
        case 0x38003cu: goto label_38003c;
        case 0x380040u: goto label_380040;
        case 0x380044u: goto label_380044;
        case 0x380048u: goto label_380048;
        case 0x38004cu: goto label_38004c;
        case 0x380050u: goto label_380050;
        case 0x380054u: goto label_380054;
        case 0x380058u: goto label_380058;
        case 0x38005cu: goto label_38005c;
        case 0x380060u: goto label_380060;
        case 0x380064u: goto label_380064;
        case 0x380068u: goto label_380068;
        case 0x38006cu: goto label_38006c;
        case 0x380070u: goto label_380070;
        case 0x380074u: goto label_380074;
        case 0x380078u: goto label_380078;
        case 0x38007cu: goto label_38007c;
        case 0x380080u: goto label_380080;
        case 0x380084u: goto label_380084;
        case 0x380088u: goto label_380088;
        case 0x38008cu: goto label_38008c;
        case 0x380090u: goto label_380090;
        case 0x380094u: goto label_380094;
        case 0x380098u: goto label_380098;
        case 0x38009cu: goto label_38009c;
        case 0x3800a0u: goto label_3800a0;
        case 0x3800a4u: goto label_3800a4;
        case 0x3800a8u: goto label_3800a8;
        case 0x3800acu: goto label_3800ac;
        case 0x3800b0u: goto label_3800b0;
        case 0x3800b4u: goto label_3800b4;
        case 0x3800b8u: goto label_3800b8;
        case 0x3800bcu: goto label_3800bc;
        case 0x3800c0u: goto label_3800c0;
        case 0x3800c4u: goto label_3800c4;
        case 0x3800c8u: goto label_3800c8;
        case 0x3800ccu: goto label_3800cc;
        case 0x3800d0u: goto label_3800d0;
        case 0x3800d4u: goto label_3800d4;
        case 0x3800d8u: goto label_3800d8;
        case 0x3800dcu: goto label_3800dc;
        case 0x3800e0u: goto label_3800e0;
        case 0x3800e4u: goto label_3800e4;
        case 0x3800e8u: goto label_3800e8;
        case 0x3800ecu: goto label_3800ec;
        case 0x3800f0u: goto label_3800f0;
        case 0x3800f4u: goto label_3800f4;
        case 0x3800f8u: goto label_3800f8;
        case 0x3800fcu: goto label_3800fc;
        case 0x380100u: goto label_380100;
        case 0x380104u: goto label_380104;
        case 0x380108u: goto label_380108;
        case 0x38010cu: goto label_38010c;
        case 0x380110u: goto label_380110;
        case 0x380114u: goto label_380114;
        case 0x380118u: goto label_380118;
        case 0x38011cu: goto label_38011c;
        case 0x380120u: goto label_380120;
        case 0x380124u: goto label_380124;
        case 0x380128u: goto label_380128;
        case 0x38012cu: goto label_38012c;
        case 0x380130u: goto label_380130;
        case 0x380134u: goto label_380134;
        case 0x380138u: goto label_380138;
        case 0x38013cu: goto label_38013c;
        case 0x380140u: goto label_380140;
        case 0x380144u: goto label_380144;
        case 0x380148u: goto label_380148;
        case 0x38014cu: goto label_38014c;
        case 0x380150u: goto label_380150;
        case 0x380154u: goto label_380154;
        case 0x380158u: goto label_380158;
        case 0x38015cu: goto label_38015c;
        case 0x380160u: goto label_380160;
        case 0x380164u: goto label_380164;
        case 0x380168u: goto label_380168;
        case 0x38016cu: goto label_38016c;
        case 0x380170u: goto label_380170;
        case 0x380174u: goto label_380174;
        case 0x380178u: goto label_380178;
        case 0x38017cu: goto label_38017c;
        case 0x380180u: goto label_380180;
        case 0x380184u: goto label_380184;
        case 0x380188u: goto label_380188;
        case 0x38018cu: goto label_38018c;
        case 0x380190u: goto label_380190;
        case 0x380194u: goto label_380194;
        case 0x380198u: goto label_380198;
        case 0x38019cu: goto label_38019c;
        case 0x3801a0u: goto label_3801a0;
        case 0x3801a4u: goto label_3801a4;
        case 0x3801a8u: goto label_3801a8;
        case 0x3801acu: goto label_3801ac;
        case 0x3801b0u: goto label_3801b0;
        case 0x3801b4u: goto label_3801b4;
        case 0x3801b8u: goto label_3801b8;
        case 0x3801bcu: goto label_3801bc;
        case 0x3801c0u: goto label_3801c0;
        case 0x3801c4u: goto label_3801c4;
        case 0x3801c8u: goto label_3801c8;
        case 0x3801ccu: goto label_3801cc;
        case 0x3801d0u: goto label_3801d0;
        case 0x3801d4u: goto label_3801d4;
        case 0x3801d8u: goto label_3801d8;
        case 0x3801dcu: goto label_3801dc;
        case 0x3801e0u: goto label_3801e0;
        case 0x3801e4u: goto label_3801e4;
        case 0x3801e8u: goto label_3801e8;
        case 0x3801ecu: goto label_3801ec;
        case 0x3801f0u: goto label_3801f0;
        case 0x3801f4u: goto label_3801f4;
        case 0x3801f8u: goto label_3801f8;
        case 0x3801fcu: goto label_3801fc;
        case 0x380200u: goto label_380200;
        case 0x380204u: goto label_380204;
        case 0x380208u: goto label_380208;
        case 0x38020cu: goto label_38020c;
        case 0x380210u: goto label_380210;
        case 0x380214u: goto label_380214;
        case 0x380218u: goto label_380218;
        case 0x38021cu: goto label_38021c;
        case 0x380220u: goto label_380220;
        case 0x380224u: goto label_380224;
        case 0x380228u: goto label_380228;
        case 0x38022cu: goto label_38022c;
        case 0x380230u: goto label_380230;
        case 0x380234u: goto label_380234;
        case 0x380238u: goto label_380238;
        case 0x38023cu: goto label_38023c;
        case 0x380240u: goto label_380240;
        case 0x380244u: goto label_380244;
        case 0x380248u: goto label_380248;
        case 0x38024cu: goto label_38024c;
        case 0x380250u: goto label_380250;
        case 0x380254u: goto label_380254;
        case 0x380258u: goto label_380258;
        case 0x38025cu: goto label_38025c;
        case 0x380260u: goto label_380260;
        case 0x380264u: goto label_380264;
        case 0x380268u: goto label_380268;
        case 0x38026cu: goto label_38026c;
        case 0x380270u: goto label_380270;
        case 0x380274u: goto label_380274;
        case 0x380278u: goto label_380278;
        case 0x38027cu: goto label_38027c;
        case 0x380280u: goto label_380280;
        case 0x380284u: goto label_380284;
        case 0x380288u: goto label_380288;
        case 0x38028cu: goto label_38028c;
        case 0x380290u: goto label_380290;
        case 0x380294u: goto label_380294;
        case 0x380298u: goto label_380298;
        case 0x38029cu: goto label_38029c;
        case 0x3802a0u: goto label_3802a0;
        case 0x3802a4u: goto label_3802a4;
        case 0x3802a8u: goto label_3802a8;
        case 0x3802acu: goto label_3802ac;
        case 0x3802b0u: goto label_3802b0;
        case 0x3802b4u: goto label_3802b4;
        case 0x3802b8u: goto label_3802b8;
        case 0x3802bcu: goto label_3802bc;
        case 0x3802c0u: goto label_3802c0;
        case 0x3802c4u: goto label_3802c4;
        case 0x3802c8u: goto label_3802c8;
        case 0x3802ccu: goto label_3802cc;
        case 0x3802d0u: goto label_3802d0;
        case 0x3802d4u: goto label_3802d4;
        case 0x3802d8u: goto label_3802d8;
        case 0x3802dcu: goto label_3802dc;
        case 0x3802e0u: goto label_3802e0;
        case 0x3802e4u: goto label_3802e4;
        case 0x3802e8u: goto label_3802e8;
        case 0x3802ecu: goto label_3802ec;
        case 0x3802f0u: goto label_3802f0;
        case 0x3802f4u: goto label_3802f4;
        case 0x3802f8u: goto label_3802f8;
        case 0x3802fcu: goto label_3802fc;
        case 0x380300u: goto label_380300;
        case 0x380304u: goto label_380304;
        case 0x380308u: goto label_380308;
        case 0x38030cu: goto label_38030c;
        case 0x380310u: goto label_380310;
        case 0x380314u: goto label_380314;
        case 0x380318u: goto label_380318;
        case 0x38031cu: goto label_38031c;
        case 0x380320u: goto label_380320;
        case 0x380324u: goto label_380324;
        case 0x380328u: goto label_380328;
        case 0x38032cu: goto label_38032c;
        case 0x380330u: goto label_380330;
        case 0x380334u: goto label_380334;
        case 0x380338u: goto label_380338;
        case 0x38033cu: goto label_38033c;
        case 0x380340u: goto label_380340;
        case 0x380344u: goto label_380344;
        case 0x380348u: goto label_380348;
        case 0x38034cu: goto label_38034c;
        case 0x380350u: goto label_380350;
        case 0x380354u: goto label_380354;
        case 0x380358u: goto label_380358;
        case 0x38035cu: goto label_38035c;
        case 0x380360u: goto label_380360;
        case 0x380364u: goto label_380364;
        case 0x380368u: goto label_380368;
        case 0x38036cu: goto label_38036c;
        case 0x380370u: goto label_380370;
        case 0x380374u: goto label_380374;
        case 0x380378u: goto label_380378;
        case 0x38037cu: goto label_38037c;
        case 0x380380u: goto label_380380;
        case 0x380384u: goto label_380384;
        case 0x380388u: goto label_380388;
        case 0x38038cu: goto label_38038c;
        case 0x380390u: goto label_380390;
        case 0x380394u: goto label_380394;
        case 0x380398u: goto label_380398;
        case 0x38039cu: goto label_38039c;
        case 0x3803a0u: goto label_3803a0;
        case 0x3803a4u: goto label_3803a4;
        case 0x3803a8u: goto label_3803a8;
        case 0x3803acu: goto label_3803ac;
        case 0x3803b0u: goto label_3803b0;
        case 0x3803b4u: goto label_3803b4;
        case 0x3803b8u: goto label_3803b8;
        case 0x3803bcu: goto label_3803bc;
        case 0x3803c0u: goto label_3803c0;
        case 0x3803c4u: goto label_3803c4;
        case 0x3803c8u: goto label_3803c8;
        case 0x3803ccu: goto label_3803cc;
        case 0x3803d0u: goto label_3803d0;
        case 0x3803d4u: goto label_3803d4;
        case 0x3803d8u: goto label_3803d8;
        case 0x3803dcu: goto label_3803dc;
        case 0x3803e0u: goto label_3803e0;
        case 0x3803e4u: goto label_3803e4;
        case 0x3803e8u: goto label_3803e8;
        case 0x3803ecu: goto label_3803ec;
        case 0x3803f0u: goto label_3803f0;
        case 0x3803f4u: goto label_3803f4;
        case 0x3803f8u: goto label_3803f8;
        case 0x3803fcu: goto label_3803fc;
        case 0x380400u: goto label_380400;
        case 0x380404u: goto label_380404;
        case 0x380408u: goto label_380408;
        case 0x38040cu: goto label_38040c;
        case 0x380410u: goto label_380410;
        case 0x380414u: goto label_380414;
        case 0x380418u: goto label_380418;
        case 0x38041cu: goto label_38041c;
        case 0x380420u: goto label_380420;
        case 0x380424u: goto label_380424;
        case 0x380428u: goto label_380428;
        case 0x38042cu: goto label_38042c;
        case 0x380430u: goto label_380430;
        case 0x380434u: goto label_380434;
        case 0x380438u: goto label_380438;
        case 0x38043cu: goto label_38043c;
        case 0x380440u: goto label_380440;
        case 0x380444u: goto label_380444;
        case 0x380448u: goto label_380448;
        case 0x38044cu: goto label_38044c;
        case 0x380450u: goto label_380450;
        case 0x380454u: goto label_380454;
        case 0x380458u: goto label_380458;
        case 0x38045cu: goto label_38045c;
        case 0x380460u: goto label_380460;
        case 0x380464u: goto label_380464;
        case 0x380468u: goto label_380468;
        case 0x38046cu: goto label_38046c;
        case 0x380470u: goto label_380470;
        case 0x380474u: goto label_380474;
        case 0x380478u: goto label_380478;
        case 0x38047cu: goto label_38047c;
        case 0x380480u: goto label_380480;
        case 0x380484u: goto label_380484;
        case 0x380488u: goto label_380488;
        case 0x38048cu: goto label_38048c;
        case 0x380490u: goto label_380490;
        case 0x380494u: goto label_380494;
        case 0x380498u: goto label_380498;
        case 0x38049cu: goto label_38049c;
        case 0x3804a0u: goto label_3804a0;
        case 0x3804a4u: goto label_3804a4;
        case 0x3804a8u: goto label_3804a8;
        case 0x3804acu: goto label_3804ac;
        case 0x3804b0u: goto label_3804b0;
        case 0x3804b4u: goto label_3804b4;
        case 0x3804b8u: goto label_3804b8;
        case 0x3804bcu: goto label_3804bc;
        case 0x3804c0u: goto label_3804c0;
        case 0x3804c4u: goto label_3804c4;
        case 0x3804c8u: goto label_3804c8;
        case 0x3804ccu: goto label_3804cc;
        case 0x3804d0u: goto label_3804d0;
        case 0x3804d4u: goto label_3804d4;
        case 0x3804d8u: goto label_3804d8;
        case 0x3804dcu: goto label_3804dc;
        case 0x3804e0u: goto label_3804e0;
        case 0x3804e4u: goto label_3804e4;
        case 0x3804e8u: goto label_3804e8;
        case 0x3804ecu: goto label_3804ec;
        case 0x3804f0u: goto label_3804f0;
        case 0x3804f4u: goto label_3804f4;
        case 0x3804f8u: goto label_3804f8;
        case 0x3804fcu: goto label_3804fc;
        case 0x380500u: goto label_380500;
        case 0x380504u: goto label_380504;
        case 0x380508u: goto label_380508;
        case 0x38050cu: goto label_38050c;
        case 0x380510u: goto label_380510;
        case 0x380514u: goto label_380514;
        case 0x380518u: goto label_380518;
        case 0x38051cu: goto label_38051c;
        case 0x380520u: goto label_380520;
        case 0x380524u: goto label_380524;
        case 0x380528u: goto label_380528;
        case 0x38052cu: goto label_38052c;
        case 0x380530u: goto label_380530;
        case 0x380534u: goto label_380534;
        case 0x380538u: goto label_380538;
        case 0x38053cu: goto label_38053c;
        case 0x380540u: goto label_380540;
        case 0x380544u: goto label_380544;
        case 0x380548u: goto label_380548;
        case 0x38054cu: goto label_38054c;
        case 0x380550u: goto label_380550;
        case 0x380554u: goto label_380554;
        case 0x380558u: goto label_380558;
        case 0x38055cu: goto label_38055c;
        case 0x380560u: goto label_380560;
        case 0x380564u: goto label_380564;
        case 0x380568u: goto label_380568;
        case 0x38056cu: goto label_38056c;
        case 0x380570u: goto label_380570;
        case 0x380574u: goto label_380574;
        case 0x380578u: goto label_380578;
        case 0x38057cu: goto label_38057c;
        case 0x380580u: goto label_380580;
        case 0x380584u: goto label_380584;
        case 0x380588u: goto label_380588;
        case 0x38058cu: goto label_38058c;
        case 0x380590u: goto label_380590;
        case 0x380594u: goto label_380594;
        case 0x380598u: goto label_380598;
        case 0x38059cu: goto label_38059c;
        case 0x3805a0u: goto label_3805a0;
        case 0x3805a4u: goto label_3805a4;
        case 0x3805a8u: goto label_3805a8;
        case 0x3805acu: goto label_3805ac;
        case 0x3805b0u: goto label_3805b0;
        case 0x3805b4u: goto label_3805b4;
        case 0x3805b8u: goto label_3805b8;
        case 0x3805bcu: goto label_3805bc;
        case 0x3805c0u: goto label_3805c0;
        case 0x3805c4u: goto label_3805c4;
        case 0x3805c8u: goto label_3805c8;
        case 0x3805ccu: goto label_3805cc;
        case 0x3805d0u: goto label_3805d0;
        case 0x3805d4u: goto label_3805d4;
        case 0x3805d8u: goto label_3805d8;
        case 0x3805dcu: goto label_3805dc;
        case 0x3805e0u: goto label_3805e0;
        case 0x3805e4u: goto label_3805e4;
        case 0x3805e8u: goto label_3805e8;
        case 0x3805ecu: goto label_3805ec;
        case 0x3805f0u: goto label_3805f0;
        case 0x3805f4u: goto label_3805f4;
        case 0x3805f8u: goto label_3805f8;
        case 0x3805fcu: goto label_3805fc;
        case 0x380600u: goto label_380600;
        case 0x380604u: goto label_380604;
        case 0x380608u: goto label_380608;
        case 0x38060cu: goto label_38060c;
        case 0x380610u: goto label_380610;
        case 0x380614u: goto label_380614;
        case 0x380618u: goto label_380618;
        case 0x38061cu: goto label_38061c;
        case 0x380620u: goto label_380620;
        case 0x380624u: goto label_380624;
        case 0x380628u: goto label_380628;
        case 0x38062cu: goto label_38062c;
        case 0x380630u: goto label_380630;
        case 0x380634u: goto label_380634;
        case 0x380638u: goto label_380638;
        case 0x38063cu: goto label_38063c;
        case 0x380640u: goto label_380640;
        case 0x380644u: goto label_380644;
        case 0x380648u: goto label_380648;
        case 0x38064cu: goto label_38064c;
        case 0x380650u: goto label_380650;
        case 0x380654u: goto label_380654;
        case 0x380658u: goto label_380658;
        case 0x38065cu: goto label_38065c;
        case 0x380660u: goto label_380660;
        case 0x380664u: goto label_380664;
        case 0x380668u: goto label_380668;
        case 0x38066cu: goto label_38066c;
        case 0x380670u: goto label_380670;
        case 0x380674u: goto label_380674;
        case 0x380678u: goto label_380678;
        case 0x38067cu: goto label_38067c;
        case 0x380680u: goto label_380680;
        case 0x380684u: goto label_380684;
        case 0x380688u: goto label_380688;
        case 0x38068cu: goto label_38068c;
        case 0x380690u: goto label_380690;
        case 0x380694u: goto label_380694;
        case 0x380698u: goto label_380698;
        case 0x38069cu: goto label_38069c;
        case 0x3806a0u: goto label_3806a0;
        case 0x3806a4u: goto label_3806a4;
        case 0x3806a8u: goto label_3806a8;
        case 0x3806acu: goto label_3806ac;
        case 0x3806b0u: goto label_3806b0;
        case 0x3806b4u: goto label_3806b4;
        case 0x3806b8u: goto label_3806b8;
        case 0x3806bcu: goto label_3806bc;
        case 0x3806c0u: goto label_3806c0;
        case 0x3806c4u: goto label_3806c4;
        case 0x3806c8u: goto label_3806c8;
        case 0x3806ccu: goto label_3806cc;
        case 0x3806d0u: goto label_3806d0;
        case 0x3806d4u: goto label_3806d4;
        case 0x3806d8u: goto label_3806d8;
        case 0x3806dcu: goto label_3806dc;
        case 0x3806e0u: goto label_3806e0;
        case 0x3806e4u: goto label_3806e4;
        case 0x3806e8u: goto label_3806e8;
        case 0x3806ecu: goto label_3806ec;
        case 0x3806f0u: goto label_3806f0;
        case 0x3806f4u: goto label_3806f4;
        case 0x3806f8u: goto label_3806f8;
        case 0x3806fcu: goto label_3806fc;
        case 0x380700u: goto label_380700;
        case 0x380704u: goto label_380704;
        case 0x380708u: goto label_380708;
        case 0x38070cu: goto label_38070c;
        case 0x380710u: goto label_380710;
        case 0x380714u: goto label_380714;
        case 0x380718u: goto label_380718;
        case 0x38071cu: goto label_38071c;
        case 0x380720u: goto label_380720;
        case 0x380724u: goto label_380724;
        case 0x380728u: goto label_380728;
        case 0x38072cu: goto label_38072c;
        case 0x380730u: goto label_380730;
        case 0x380734u: goto label_380734;
        case 0x380738u: goto label_380738;
        case 0x38073cu: goto label_38073c;
        case 0x380740u: goto label_380740;
        case 0x380744u: goto label_380744;
        case 0x380748u: goto label_380748;
        case 0x38074cu: goto label_38074c;
        case 0x380750u: goto label_380750;
        case 0x380754u: goto label_380754;
        case 0x380758u: goto label_380758;
        case 0x38075cu: goto label_38075c;
        case 0x380760u: goto label_380760;
        case 0x380764u: goto label_380764;
        case 0x380768u: goto label_380768;
        case 0x38076cu: goto label_38076c;
        case 0x380770u: goto label_380770;
        case 0x380774u: goto label_380774;
        case 0x380778u: goto label_380778;
        case 0x38077cu: goto label_38077c;
        case 0x380780u: goto label_380780;
        case 0x380784u: goto label_380784;
        case 0x380788u: goto label_380788;
        case 0x38078cu: goto label_38078c;
        case 0x380790u: goto label_380790;
        case 0x380794u: goto label_380794;
        case 0x380798u: goto label_380798;
        case 0x38079cu: goto label_38079c;
        case 0x3807a0u: goto label_3807a0;
        case 0x3807a4u: goto label_3807a4;
        case 0x3807a8u: goto label_3807a8;
        case 0x3807acu: goto label_3807ac;
        case 0x3807b0u: goto label_3807b0;
        case 0x3807b4u: goto label_3807b4;
        case 0x3807b8u: goto label_3807b8;
        case 0x3807bcu: goto label_3807bc;
        case 0x3807c0u: goto label_3807c0;
        case 0x3807c4u: goto label_3807c4;
        case 0x3807c8u: goto label_3807c8;
        case 0x3807ccu: goto label_3807cc;
        case 0x3807d0u: goto label_3807d0;
        case 0x3807d4u: goto label_3807d4;
        case 0x3807d8u: goto label_3807d8;
        case 0x3807dcu: goto label_3807dc;
        case 0x3807e0u: goto label_3807e0;
        case 0x3807e4u: goto label_3807e4;
        case 0x3807e8u: goto label_3807e8;
        case 0x3807ecu: goto label_3807ec;
        case 0x3807f0u: goto label_3807f0;
        case 0x3807f4u: goto label_3807f4;
        case 0x3807f8u: goto label_3807f8;
        case 0x3807fcu: goto label_3807fc;
        case 0x380800u: goto label_380800;
        case 0x380804u: goto label_380804;
        case 0x380808u: goto label_380808;
        case 0x38080cu: goto label_38080c;
        case 0x380810u: goto label_380810;
        case 0x380814u: goto label_380814;
        case 0x380818u: goto label_380818;
        case 0x38081cu: goto label_38081c;
        case 0x380820u: goto label_380820;
        case 0x380824u: goto label_380824;
        case 0x380828u: goto label_380828;
        case 0x38082cu: goto label_38082c;
        case 0x380830u: goto label_380830;
        case 0x380834u: goto label_380834;
        case 0x380838u: goto label_380838;
        case 0x38083cu: goto label_38083c;
        case 0x380840u: goto label_380840;
        case 0x380844u: goto label_380844;
        case 0x380848u: goto label_380848;
        case 0x38084cu: goto label_38084c;
        case 0x380850u: goto label_380850;
        case 0x380854u: goto label_380854;
        case 0x380858u: goto label_380858;
        case 0x38085cu: goto label_38085c;
        case 0x380860u: goto label_380860;
        case 0x380864u: goto label_380864;
        case 0x380868u: goto label_380868;
        case 0x38086cu: goto label_38086c;
        case 0x380870u: goto label_380870;
        case 0x380874u: goto label_380874;
        case 0x380878u: goto label_380878;
        case 0x38087cu: goto label_38087c;
        case 0x380880u: goto label_380880;
        case 0x380884u: goto label_380884;
        case 0x380888u: goto label_380888;
        case 0x38088cu: goto label_38088c;
        case 0x380890u: goto label_380890;
        case 0x380894u: goto label_380894;
        case 0x380898u: goto label_380898;
        case 0x38089cu: goto label_38089c;
        case 0x3808a0u: goto label_3808a0;
        case 0x3808a4u: goto label_3808a4;
        case 0x3808a8u: goto label_3808a8;
        case 0x3808acu: goto label_3808ac;
        case 0x3808b0u: goto label_3808b0;
        case 0x3808b4u: goto label_3808b4;
        case 0x3808b8u: goto label_3808b8;
        case 0x3808bcu: goto label_3808bc;
        case 0x3808c0u: goto label_3808c0;
        case 0x3808c4u: goto label_3808c4;
        case 0x3808c8u: goto label_3808c8;
        case 0x3808ccu: goto label_3808cc;
        case 0x3808d0u: goto label_3808d0;
        case 0x3808d4u: goto label_3808d4;
        case 0x3808d8u: goto label_3808d8;
        case 0x3808dcu: goto label_3808dc;
        case 0x3808e0u: goto label_3808e0;
        case 0x3808e4u: goto label_3808e4;
        case 0x3808e8u: goto label_3808e8;
        case 0x3808ecu: goto label_3808ec;
        case 0x3808f0u: goto label_3808f0;
        case 0x3808f4u: goto label_3808f4;
        case 0x3808f8u: goto label_3808f8;
        case 0x3808fcu: goto label_3808fc;
        case 0x380900u: goto label_380900;
        case 0x380904u: goto label_380904;
        case 0x380908u: goto label_380908;
        case 0x38090cu: goto label_38090c;
        case 0x380910u: goto label_380910;
        case 0x380914u: goto label_380914;
        case 0x380918u: goto label_380918;
        case 0x38091cu: goto label_38091c;
        case 0x380920u: goto label_380920;
        case 0x380924u: goto label_380924;
        case 0x380928u: goto label_380928;
        case 0x38092cu: goto label_38092c;
        case 0x380930u: goto label_380930;
        case 0x380934u: goto label_380934;
        case 0x380938u: goto label_380938;
        case 0x38093cu: goto label_38093c;
        case 0x380940u: goto label_380940;
        case 0x380944u: goto label_380944;
        case 0x380948u: goto label_380948;
        case 0x38094cu: goto label_38094c;
        case 0x380950u: goto label_380950;
        case 0x380954u: goto label_380954;
        case 0x380958u: goto label_380958;
        case 0x38095cu: goto label_38095c;
        case 0x380960u: goto label_380960;
        case 0x380964u: goto label_380964;
        case 0x380968u: goto label_380968;
        case 0x38096cu: goto label_38096c;
        case 0x380970u: goto label_380970;
        case 0x380974u: goto label_380974;
        case 0x380978u: goto label_380978;
        case 0x38097cu: goto label_38097c;
        case 0x380980u: goto label_380980;
        case 0x380984u: goto label_380984;
        case 0x380988u: goto label_380988;
        case 0x38098cu: goto label_38098c;
        case 0x380990u: goto label_380990;
        case 0x380994u: goto label_380994;
        case 0x380998u: goto label_380998;
        case 0x38099cu: goto label_38099c;
        case 0x3809a0u: goto label_3809a0;
        case 0x3809a4u: goto label_3809a4;
        case 0x3809a8u: goto label_3809a8;
        case 0x3809acu: goto label_3809ac;
        case 0x3809b0u: goto label_3809b0;
        case 0x3809b4u: goto label_3809b4;
        case 0x3809b8u: goto label_3809b8;
        case 0x3809bcu: goto label_3809bc;
        case 0x3809c0u: goto label_3809c0;
        case 0x3809c4u: goto label_3809c4;
        case 0x3809c8u: goto label_3809c8;
        case 0x3809ccu: goto label_3809cc;
        case 0x3809d0u: goto label_3809d0;
        case 0x3809d4u: goto label_3809d4;
        case 0x3809d8u: goto label_3809d8;
        case 0x3809dcu: goto label_3809dc;
        case 0x3809e0u: goto label_3809e0;
        case 0x3809e4u: goto label_3809e4;
        case 0x3809e8u: goto label_3809e8;
        case 0x3809ecu: goto label_3809ec;
        case 0x3809f0u: goto label_3809f0;
        case 0x3809f4u: goto label_3809f4;
        case 0x3809f8u: goto label_3809f8;
        case 0x3809fcu: goto label_3809fc;
        case 0x380a00u: goto label_380a00;
        case 0x380a04u: goto label_380a04;
        case 0x380a08u: goto label_380a08;
        case 0x380a0cu: goto label_380a0c;
        case 0x380a10u: goto label_380a10;
        case 0x380a14u: goto label_380a14;
        case 0x380a18u: goto label_380a18;
        case 0x380a1cu: goto label_380a1c;
        case 0x380a20u: goto label_380a20;
        case 0x380a24u: goto label_380a24;
        case 0x380a28u: goto label_380a28;
        case 0x380a2cu: goto label_380a2c;
        case 0x380a30u: goto label_380a30;
        case 0x380a34u: goto label_380a34;
        case 0x380a38u: goto label_380a38;
        case 0x380a3cu: goto label_380a3c;
        case 0x380a40u: goto label_380a40;
        case 0x380a44u: goto label_380a44;
        case 0x380a48u: goto label_380a48;
        case 0x380a4cu: goto label_380a4c;
        case 0x380a50u: goto label_380a50;
        case 0x380a54u: goto label_380a54;
        case 0x380a58u: goto label_380a58;
        case 0x380a5cu: goto label_380a5c;
        case 0x380a60u: goto label_380a60;
        case 0x380a64u: goto label_380a64;
        case 0x380a68u: goto label_380a68;
        case 0x380a6cu: goto label_380a6c;
        case 0x380a70u: goto label_380a70;
        case 0x380a74u: goto label_380a74;
        case 0x380a78u: goto label_380a78;
        case 0x380a7cu: goto label_380a7c;
        case 0x380a80u: goto label_380a80;
        case 0x380a84u: goto label_380a84;
        case 0x380a88u: goto label_380a88;
        case 0x380a8cu: goto label_380a8c;
        case 0x380a90u: goto label_380a90;
        case 0x380a94u: goto label_380a94;
        case 0x380a98u: goto label_380a98;
        case 0x380a9cu: goto label_380a9c;
        case 0x380aa0u: goto label_380aa0;
        case 0x380aa4u: goto label_380aa4;
        case 0x380aa8u: goto label_380aa8;
        case 0x380aacu: goto label_380aac;
        case 0x380ab0u: goto label_380ab0;
        case 0x380ab4u: goto label_380ab4;
        case 0x380ab8u: goto label_380ab8;
        case 0x380abcu: goto label_380abc;
        case 0x380ac0u: goto label_380ac0;
        case 0x380ac4u: goto label_380ac4;
        case 0x380ac8u: goto label_380ac8;
        case 0x380accu: goto label_380acc;
        case 0x380ad0u: goto label_380ad0;
        case 0x380ad4u: goto label_380ad4;
        case 0x380ad8u: goto label_380ad8;
        case 0x380adcu: goto label_380adc;
        case 0x380ae0u: goto label_380ae0;
        case 0x380ae4u: goto label_380ae4;
        case 0x380ae8u: goto label_380ae8;
        case 0x380aecu: goto label_380aec;
        case 0x380af0u: goto label_380af0;
        case 0x380af4u: goto label_380af4;
        case 0x380af8u: goto label_380af8;
        case 0x380afcu: goto label_380afc;
        case 0x380b00u: goto label_380b00;
        case 0x380b04u: goto label_380b04;
        case 0x380b08u: goto label_380b08;
        case 0x380b0cu: goto label_380b0c;
        case 0x380b10u: goto label_380b10;
        case 0x380b14u: goto label_380b14;
        case 0x380b18u: goto label_380b18;
        case 0x380b1cu: goto label_380b1c;
        case 0x380b20u: goto label_380b20;
        case 0x380b24u: goto label_380b24;
        case 0x380b28u: goto label_380b28;
        case 0x380b2cu: goto label_380b2c;
        case 0x380b30u: goto label_380b30;
        case 0x380b34u: goto label_380b34;
        case 0x380b38u: goto label_380b38;
        case 0x380b3cu: goto label_380b3c;
        case 0x380b40u: goto label_380b40;
        case 0x380b44u: goto label_380b44;
        case 0x380b48u: goto label_380b48;
        case 0x380b4cu: goto label_380b4c;
        case 0x380b50u: goto label_380b50;
        case 0x380b54u: goto label_380b54;
        case 0x380b58u: goto label_380b58;
        case 0x380b5cu: goto label_380b5c;
        case 0x380b60u: goto label_380b60;
        case 0x380b64u: goto label_380b64;
        case 0x380b68u: goto label_380b68;
        case 0x380b6cu: goto label_380b6c;
        case 0x380b70u: goto label_380b70;
        case 0x380b74u: goto label_380b74;
        case 0x380b78u: goto label_380b78;
        case 0x380b7cu: goto label_380b7c;
        case 0x380b80u: goto label_380b80;
        case 0x380b84u: goto label_380b84;
        case 0x380b88u: goto label_380b88;
        case 0x380b8cu: goto label_380b8c;
        case 0x380b90u: goto label_380b90;
        case 0x380b94u: goto label_380b94;
        case 0x380b98u: goto label_380b98;
        case 0x380b9cu: goto label_380b9c;
        case 0x380ba0u: goto label_380ba0;
        case 0x380ba4u: goto label_380ba4;
        case 0x380ba8u: goto label_380ba8;
        case 0x380bacu: goto label_380bac;
        case 0x380bb0u: goto label_380bb0;
        case 0x380bb4u: goto label_380bb4;
        case 0x380bb8u: goto label_380bb8;
        case 0x380bbcu: goto label_380bbc;
        case 0x380bc0u: goto label_380bc0;
        case 0x380bc4u: goto label_380bc4;
        case 0x380bc8u: goto label_380bc8;
        case 0x380bccu: goto label_380bcc;
        case 0x380bd0u: goto label_380bd0;
        case 0x380bd4u: goto label_380bd4;
        case 0x380bd8u: goto label_380bd8;
        case 0x380bdcu: goto label_380bdc;
        case 0x380be0u: goto label_380be0;
        case 0x380be4u: goto label_380be4;
        case 0x380be8u: goto label_380be8;
        case 0x380becu: goto label_380bec;
        case 0x380bf0u: goto label_380bf0;
        case 0x380bf4u: goto label_380bf4;
        case 0x380bf8u: goto label_380bf8;
        case 0x380bfcu: goto label_380bfc;
        case 0x380c00u: goto label_380c00;
        case 0x380c04u: goto label_380c04;
        case 0x380c08u: goto label_380c08;
        case 0x380c0cu: goto label_380c0c;
        case 0x380c10u: goto label_380c10;
        case 0x380c14u: goto label_380c14;
        case 0x380c18u: goto label_380c18;
        case 0x380c1cu: goto label_380c1c;
        case 0x380c20u: goto label_380c20;
        case 0x380c24u: goto label_380c24;
        case 0x380c28u: goto label_380c28;
        case 0x380c2cu: goto label_380c2c;
        case 0x380c30u: goto label_380c30;
        case 0x380c34u: goto label_380c34;
        case 0x380c38u: goto label_380c38;
        case 0x380c3cu: goto label_380c3c;
        case 0x380c40u: goto label_380c40;
        case 0x380c44u: goto label_380c44;
        case 0x380c48u: goto label_380c48;
        case 0x380c4cu: goto label_380c4c;
        case 0x380c50u: goto label_380c50;
        case 0x380c54u: goto label_380c54;
        case 0x380c58u: goto label_380c58;
        case 0x380c5cu: goto label_380c5c;
        case 0x380c60u: goto label_380c60;
        case 0x380c64u: goto label_380c64;
        case 0x380c68u: goto label_380c68;
        case 0x380c6cu: goto label_380c6c;
        case 0x380c70u: goto label_380c70;
        case 0x380c74u: goto label_380c74;
        case 0x380c78u: goto label_380c78;
        case 0x380c7cu: goto label_380c7c;
        case 0x380c80u: goto label_380c80;
        case 0x380c84u: goto label_380c84;
        case 0x380c88u: goto label_380c88;
        case 0x380c8cu: goto label_380c8c;
        case 0x380c90u: goto label_380c90;
        case 0x380c94u: goto label_380c94;
        case 0x380c98u: goto label_380c98;
        case 0x380c9cu: goto label_380c9c;
        case 0x380ca0u: goto label_380ca0;
        case 0x380ca4u: goto label_380ca4;
        case 0x380ca8u: goto label_380ca8;
        case 0x380cacu: goto label_380cac;
        default: break;
    }

    ctx->pc = 0x37fe30u;

label_37fe30:
    // 0x37fe30: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x37fe30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_37fe34:
    // 0x37fe34: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x37fe34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_37fe38:
    // 0x37fe38: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x37fe38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_37fe3c:
    // 0x37fe3c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x37fe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_37fe40:
    // 0x37fe40: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x37fe40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_37fe44:
    // 0x37fe44: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x37fe44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_37fe48:
    // 0x37fe48: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x37fe48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_37fe4c:
    // 0x37fe4c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x37fe4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_37fe50:
    // 0x37fe50: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x37fe50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_37fe54:
    // 0x37fe54: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x37fe54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_37fe58:
    // 0x37fe58: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x37fe58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_37fe5c:
    // 0x37fe5c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x37fe5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_37fe60:
    // 0x37fe60: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x37fe60u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37fe64:
    // 0x37fe64: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x37fe64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_37fe68:
    // 0x37fe68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x37fe68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_37fe6c:
    // 0x37fe6c: 0x245efe98  addiu       $fp, $v0, -0x168
    ctx->pc = 0x37fe6cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966936));
label_37fe70:
    // 0x37fe70: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x37fe70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_37fe74:
    // 0x37fe74: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37fe74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37fe78:
    // 0x37fe78: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x37fe78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37fe7c:
    // 0x37fe7c: 0x40f809  jalr        $v0
label_37fe80:
    if (ctx->pc == 0x37FE80u) {
        ctx->pc = 0x37FE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FE7Cu;
        // 0x37fe80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FE84u;
        goto label_37fe84;
    }
    ctx->pc = 0x37FE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37FE84u);
        ctx->pc = 0x37FE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FE7Cu;
        // 0x37fe80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FE7Cu, 0x37FE84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37FE84u;
label_37fe84:
    // 0x37fe84: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x37fe84u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37fe88:
    // 0x37fe88: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x37fe88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_37fe8c:
    // 0x37fe8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x37fe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_37fe90:
    // 0x37fe90: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x37fe90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_37fe94:
    // 0x37fe94: 0x244209a8  addiu       $v0, $v0, 0x9A8
    ctx->pc = 0x37fe94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2472));
label_37fe98:
    // 0x37fe98: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x37fe98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_37fe9c:
    // 0x37fe9c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x37fe9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_37fea0:
    // 0x37fea0: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x37fea0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_37fea4:
    // 0x37fea4: 0x27b30008  addiu       $s3, $sp, 0x8
    ctx->pc = 0x37fea4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_37fea8:
    // 0x37fea8: 0x26100998  addiu       $s0, $s0, 0x998
    ctx->pc = 0x37fea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2456));
label_37feac:
    // 0x37feac: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x37feacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_37feb0:
    // 0x37feb0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x37feb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_37feb4:
    // 0x37feb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37feb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37feb8:
    // 0x37feb8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x37feb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37febc:
    // 0x37febc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37febcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37fec0:
    // 0x37fec0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x37fec0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_37fec4:
    // 0x37fec4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37fec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37fec8:
    // 0x37fec8: 0x60f809  jalr        $v1
label_37fecc:
    if (ctx->pc == 0x37FECCu) {
        ctx->pc = 0x37FECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FEC8u;
        // 0x37fecc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FED0u;
        goto label_37fed0;
    }
    ctx->pc = 0x37FEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37FED0u);
        ctx->pc = 0x37FECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FEC8u;
        // 0x37fecc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FEC8u, 0x37FED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37FED0u;
label_37fed0:
    // 0x37fed0: 0x8ec50004  lw          $a1, 0x4($s6)
    ctx->pc = 0x37fed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_37fed4:
    // 0x37fed4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x37fed4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_37fed8:
    // 0x37fed8: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x37fed8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_37fedc:
    // 0x37fedc: 0x26310708  addiu       $s1, $s1, 0x708
    ctx->pc = 0x37fedcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1800));
label_37fee0:
    // 0x37fee0: 0x84a40038  lh          $a0, 0x38($a1)
    ctx->pc = 0x37fee0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 56)));
label_37fee4:
    // 0x37fee4: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x37fee4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_37fee8:
    // 0x37fee8: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x37fee8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_37feec:
    // 0x37feec: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x37feecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37fef0:
    // 0x37fef0: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x37fef0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_37fef4:
    // 0x37fef4: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x37fef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_37fef8:
    // 0x37fef8: 0x8f862838  lw          $a2, 0x2838($gp)
    ctx->pc = 0x37fef8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10296)));
label_37fefc:
    // 0x37fefc: 0x8ca2003c  lw          $v0, 0x3C($a1)
    ctx->pc = 0x37fefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_37ff00:
    // 0x37ff00: 0x40f809  jalr        $v0
label_37ff04:
    if (ctx->pc == 0x37FF04u) {
        ctx->pc = 0x37FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FF00u;
        // 0x37ff04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FF08u;
        goto label_37ff08;
    }
    ctx->pc = 0x37FF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37FF08u);
        ctx->pc = 0x37FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FF00u;
        // 0x37ff04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FF00u, 0x37FF08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37FF08u;
label_37ff08:
    // 0x37ff08: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x37ff08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_37ff0c:
    // 0x37ff0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37ff0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37ff10:
    // 0x37ff10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37ff10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37ff14:
    // 0x37ff14: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37ff14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37ff18:
    // 0x37ff18: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37ff18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37ff1c:
    // 0x37ff1c: 0x40f809  jalr        $v0
label_37ff20:
    if (ctx->pc == 0x37FF20u) {
        ctx->pc = 0x37FF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FF1Cu;
        // 0x37ff20: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FF24u;
        goto label_37ff24;
    }
    ctx->pc = 0x37FF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37FF24u);
        ctx->pc = 0x37FF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FF1Cu;
        // 0x37ff20: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FF1Cu, 0x37FF24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37FF24u;
label_37ff24:
    // 0x37ff24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37ff24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37ff28:
    // 0x37ff28: 0xc0e087e  jal         func_3821F8
label_37ff2c:
    if (ctx->pc == 0x37FF2Cu) {
        ctx->pc = 0x37FF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FF28u;
        // 0x37ff2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FF30u;
        goto label_37ff30;
    }
    ctx->pc = 0x37FF28u;
    SET_GPR_U32(ctx, 31, 0x37FF30u);
    ctx->pc = 0x37FF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FF28u;
    // 0x37ff2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x37FF28u, 0x37FF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FF30u;
label_37ff30:
    // 0x37ff30: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x37ff30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37ff34:
    // 0x37ff34: 0x8f85283c  lw          $a1, 0x283C($gp)
    ctx->pc = 0x37ff34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10300)));
label_37ff38:
    // 0x37ff38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x37ff38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37ff3c:
    // 0x37ff3c: 0xc0e07b2  jal         func_381EC8
label_37ff40:
    if (ctx->pc == 0x37FF40u) {
        ctx->pc = 0x37FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FF3Cu;
        // 0x37ff40: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FF44u;
        goto label_37ff44;
    }
    ctx->pc = 0x37FF3Cu;
    SET_GPR_U32(ctx, 31, 0x37FF44u);
    ctx->pc = 0x37FF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FF3Cu;
    // 0x37ff40: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x37FF3Cu, 0x37FF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FF44u;
label_37ff44:
    // 0x37ff44: 0x8f852840  lw          $a1, 0x2840($gp)
    ctx->pc = 0x37ff44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10304)));
label_37ff48:
    // 0x37ff48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x37ff48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37ff4c:
    // 0x37ff4c: 0xc0e07b2  jal         func_381EC8
label_37ff50:
    if (ctx->pc == 0x37FF50u) {
        ctx->pc = 0x37FF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FF4Cu;
        // 0x37ff50: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FF54u;
        goto label_37ff54;
    }
    ctx->pc = 0x37FF4Cu;
    SET_GPR_U32(ctx, 31, 0x37FF54u);
    ctx->pc = 0x37FF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FF4Cu;
    // 0x37ff50: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x37FF4Cu, 0x37FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FF54u;
label_37ff54:
    // 0x37ff54: 0x8f85284c  lw          $a1, 0x284C($gp)
    ctx->pc = 0x37ff54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10316)));
label_37ff58:
    // 0x37ff58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x37ff58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37ff5c:
    // 0x37ff5c: 0xc0e07b2  jal         func_381EC8
label_37ff60:
    if (ctx->pc == 0x37FF60u) {
        ctx->pc = 0x37FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FF5Cu;
        // 0x37ff60: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FF64u;
        goto label_37ff64;
    }
    ctx->pc = 0x37FF5Cu;
    SET_GPR_U32(ctx, 31, 0x37FF64u);
    ctx->pc = 0x37FF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FF5Cu;
    // 0x37ff60: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x37FF5Cu, 0x37FF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FF64u;
label_37ff64:
    // 0x37ff64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37ff64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37ff68:
    // 0x37ff68: 0xc0e087e  jal         func_3821F8
label_37ff6c:
    if (ctx->pc == 0x37FF6Cu) {
        ctx->pc = 0x37FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FF68u;
        // 0x37ff6c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FF70u;
        goto label_37ff70;
    }
    ctx->pc = 0x37FF68u;
    SET_GPR_U32(ctx, 31, 0x37FF70u);
    ctx->pc = 0x37FF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FF68u;
    // 0x37ff6c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x37FF68u, 0x37FF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FF70u;
label_37ff70:
    // 0x37ff70: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x37ff70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37ff74:
    // 0x37ff74: 0x8f852868  lw          $a1, 0x2868($gp)
    ctx->pc = 0x37ff74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10344)));
label_37ff78:
    // 0x37ff78: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x37ff78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37ff7c:
    // 0x37ff7c: 0xc0e07b2  jal         func_381EC8
label_37ff80:
    if (ctx->pc == 0x37FF80u) {
        ctx->pc = 0x37FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FF7Cu;
        // 0x37ff80: 0x24061b58  addiu       $a2, $zero, 0x1B58 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FF84u;
        goto label_37ff84;
    }
    ctx->pc = 0x37FF7Cu;
    SET_GPR_U32(ctx, 31, 0x37FF84u);
    ctx->pc = 0x37FF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FF7Cu;
    // 0x37ff80: 0x24061b58  addiu       $a2, $zero, 0x1B58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x37FF7Cu, 0x37FF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FF84u;
label_37ff84:
    // 0x37ff84: 0x8f85286c  lw          $a1, 0x286C($gp)
    ctx->pc = 0x37ff84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10348)));
label_37ff88:
    // 0x37ff88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x37ff88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37ff8c:
    // 0x37ff8c: 0xc0e07b2  jal         func_381EC8
label_37ff90:
    if (ctx->pc == 0x37FF90u) {
        ctx->pc = 0x37FF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FF8Cu;
        // 0x37ff90: 0x24061f40  addiu       $a2, $zero, 0x1F40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FF94u;
        goto label_37ff94;
    }
    ctx->pc = 0x37FF8Cu;
    SET_GPR_U32(ctx, 31, 0x37FF94u);
    ctx->pc = 0x37FF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FF8Cu;
    // 0x37ff90: 0x24061f40  addiu       $a2, $zero, 0x1F40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x37FF8Cu, 0x37FF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FF94u;
label_37ff94:
    // 0x37ff94: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x37ff94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_37ff98:
    // 0x37ff98: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x37ff98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_37ff9c:
    // 0x37ff9c: 0x8f85283c  lw          $a1, 0x283C($gp)
    ctx->pc = 0x37ff9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10300)));
label_37ffa0:
    // 0x37ffa0: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x37ffa0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_37ffa4:
    // 0x37ffa4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37ffa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37ffa8:
    // 0x37ffa8: 0x24c6ffa0  addiu       $a2, $a2, -0x60
    ctx->pc = 0x37ffa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967200));
label_37ffac:
    // 0x37ffac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37ffacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37ffb0:
    // 0x37ffb0: 0x24e7ffb0  addiu       $a3, $a3, -0x50
    ctx->pc = 0x37ffb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967216));
label_37ffb4:
    // 0x37ffb4: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x37ffb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_37ffb8:
    // 0x37ffb8: 0x278929e8  addiu       $t1, $gp, 0x29E8
    ctx->pc = 0x37ffb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_37ffbc:
    // 0x37ffbc: 0x278a3148  addiu       $t2, $gp, 0x3148
    ctx->pc = 0x37ffbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 12616));
label_37ffc0:
    // 0x37ffc0: 0x60f809  jalr        $v1
label_37ffc4:
    if (ctx->pc == 0x37FFC4u) {
        ctx->pc = 0x37FFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FFC0u;
        // 0x37ffc4: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FFC8u;
        goto label_37ffc8;
    }
    ctx->pc = 0x37FFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37FFC8u);
        ctx->pc = 0x37FFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FFC0u;
        // 0x37ffc4: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FFC0u, 0x37FFC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37FFC8u;
label_37ffc8:
    // 0x37ffc8: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x37ffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_37ffcc:
    // 0x37ffcc: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x37ffccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_37ffd0:
    // 0x37ffd0: 0x8f852840  lw          $a1, 0x2840($gp)
    ctx->pc = 0x37ffd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10304)));
label_37ffd4:
    // 0x37ffd4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x37ffd4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_37ffd8:
    // 0x37ffd8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37ffd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37ffdc:
    // 0x37ffdc: 0x24c6ffc0  addiu       $a2, $a2, -0x40
    ctx->pc = 0x37ffdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967232));
label_37ffe0:
    // 0x37ffe0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37ffe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37ffe4:
    // 0x37ffe4: 0x24e70a50  addiu       $a3, $a3, 0xA50
    ctx->pc = 0x37ffe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2640));
label_37ffe8:
    // 0x37ffe8: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x37ffe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_37ffec:
    // 0x37ffec: 0x278929e8  addiu       $t1, $gp, 0x29E8
    ctx->pc = 0x37ffecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_37fff0:
    // 0x37fff0: 0x278a3148  addiu       $t2, $gp, 0x3148
    ctx->pc = 0x37fff0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 12616));
label_37fff4:
    // 0x37fff4: 0x60f809  jalr        $v1
label_37fff8:
    if (ctx->pc == 0x37FFF8u) {
        ctx->pc = 0x37FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FFF4u;
        // 0x37fff8: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FFFCu;
        goto label_37fffc;
    }
    ctx->pc = 0x37FFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37FFFCu);
        ctx->pc = 0x37FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FFF4u;
        // 0x37fff8: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FFF4u, 0x37FFFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37FFFCu;
label_37fffc:
    // 0x37fffc: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x37fffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380000:
    // 0x380000: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x380000u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_380004:
    // 0x380004: 0x8f852844  lw          $a1, 0x2844($gp)
    ctx->pc = 0x380004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10308)));
label_380008:
    // 0x380008: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x380008u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_38000c:
    // 0x38000c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38000cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_380010:
    // 0x380010: 0x24c6ffd0  addiu       $a2, $a2, -0x30
    ctx->pc = 0x380010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
label_380014:
    // 0x380014: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_380018:
    // 0x380018: 0x24e70a58  addiu       $a3, $a3, 0xA58
    ctx->pc = 0x380018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2648));
label_38001c:
    // 0x38001c: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x38001cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380020:
    // 0x380020: 0x27892a00  addiu       $t1, $gp, 0x2A00
    ctx->pc = 0x380020u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 10752));
label_380024:
    // 0x380024: 0x278a31a0  addiu       $t2, $gp, 0x31A0
    ctx->pc = 0x380024u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 12704));
label_380028:
    // 0x380028: 0x60f809  jalr        $v1
label_38002c:
    if (ctx->pc == 0x38002Cu) {
        ctx->pc = 0x38002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380028u;
        // 0x38002c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380030u;
        goto label_380030;
    }
    ctx->pc = 0x380028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380030u);
        ctx->pc = 0x38002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380028u;
        // 0x38002c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380028u, 0x380030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380030u;
label_380030:
    // 0x380030: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380034:
    // 0x380034: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x380034u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_380038:
    // 0x380038: 0x8f852848  lw          $a1, 0x2848($gp)
    ctx->pc = 0x380038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10312)));
label_38003c:
    // 0x38003c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x38003cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_380040:
    // 0x380040: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x380040u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_380044:
    // 0x380044: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x380044u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_380048:
    // 0x380048: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38004c:
    // 0x38004c: 0x3c0a0018  lui         $t2, 0x18
    ctx->pc = 0x38004cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24 << 16));
label_380050:
    // 0x380050: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380054:
    // 0x380054: 0x24c60a60  addiu       $a2, $a2, 0xA60
    ctx->pc = 0x380054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2656));
label_380058:
    // 0x380058: 0x24e70a68  addiu       $a3, $a3, 0xA68
    ctx->pc = 0x380058u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2664));
label_38005c:
    // 0x38005c: 0x2529eb28  addiu       $t1, $t1, -0x14D8
    ctx->pc = 0x38005cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961960));
label_380060:
    // 0x380060: 0x254afc40  addiu       $t2, $t2, -0x3C0
    ctx->pc = 0x380060u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294966336));
label_380064:
    // 0x380064: 0x60f809  jalr        $v1
label_380068:
    if (ctx->pc == 0x380068u) {
        ctx->pc = 0x380068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380064u;
        // 0x380068: 0x2408000b  addiu       $t0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38006Cu;
        goto label_38006c;
    }
    ctx->pc = 0x380064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38006Cu);
        ctx->pc = 0x380068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380064u;
        // 0x380068: 0x2408000b  addiu       $t0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380064u, 0x38006Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38006Cu;
label_38006c:
    // 0x38006c: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x38006cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380070:
    // 0x380070: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x380070u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_380074:
    // 0x380074: 0x8f85284c  lw          $a1, 0x284C($gp)
    ctx->pc = 0x380074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10316)));
label_380078:
    // 0x380078: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x380078u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_38007c:
    // 0x38007c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38007cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_380080:
    // 0x380080: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x380080u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_380084:
    // 0x380084: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_380088:
    // 0x380088: 0x3c0a0018  lui         $t2, 0x18
    ctx->pc = 0x380088u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24 << 16));
label_38008c:
    // 0x38008c: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x38008cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380090:
    // 0x380090: 0x24c60a70  addiu       $a2, $a2, 0xA70
    ctx->pc = 0x380090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2672));
label_380094:
    // 0x380094: 0x24e70a78  addiu       $a3, $a3, 0xA78
    ctx->pc = 0x380094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2680));
label_380098:
    // 0x380098: 0x2529ebb8  addiu       $t1, $t1, -0x1448
    ctx->pc = 0x380098u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294962104));
label_38009c:
    // 0x38009c: 0x254afce8  addiu       $t2, $t2, -0x318
    ctx->pc = 0x38009cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294966504));
label_3800a0:
    // 0x3800a0: 0x60f809  jalr        $v1
label_3800a4:
    if (ctx->pc == 0x3800A4u) {
        ctx->pc = 0x3800A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3800A0u;
        // 0x3800a4: 0x2408000b  addiu       $t0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3800A8u;
        goto label_3800a8;
    }
    ctx->pc = 0x3800A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3800A8u);
        ctx->pc = 0x3800A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3800A0u;
        // 0x3800a4: 0x2408000b  addiu       $t0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3800A0u, 0x3800A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3800A8u;
label_3800a8:
    // 0x3800a8: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x3800a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3800ac:
    // 0x3800ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3800acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3800b0:
    // 0x3800b0: 0x8f852868  lw          $a1, 0x2868($gp)
    ctx->pc = 0x3800b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10344)));
label_3800b4:
    // 0x3800b4: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x3800b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_3800b8:
    // 0x3800b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3800b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3800bc:
    // 0x3800bc: 0x24c60a80  addiu       $a2, $a2, 0xA80
    ctx->pc = 0x3800bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2688));
label_3800c0:
    // 0x3800c0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3800c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3800c4:
    // 0x3800c4: 0x24e7ffe0  addiu       $a3, $a3, -0x20
    ctx->pc = 0x3800c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967264));
label_3800c8:
    // 0x3800c8: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x3800c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_3800cc:
    // 0x3800cc: 0x278929e8  addiu       $t1, $gp, 0x29E8
    ctx->pc = 0x3800ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3800d0:
    // 0x3800d0: 0x278a3130  addiu       $t2, $gp, 0x3130
    ctx->pc = 0x3800d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 12592));
label_3800d4:
    // 0x3800d4: 0x60f809  jalr        $v1
label_3800d8:
    if (ctx->pc == 0x3800D8u) {
        ctx->pc = 0x3800D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3800D4u;
        // 0x3800d8: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3800DCu;
        goto label_3800dc;
    }
    ctx->pc = 0x3800D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3800DCu);
        ctx->pc = 0x3800D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3800D4u;
        // 0x3800d8: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3800D4u, 0x3800DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3800DCu;
label_3800dc:
    // 0x3800dc: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x3800dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3800e0:
    // 0x3800e0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3800e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3800e4:
    // 0x3800e4: 0x8f85286c  lw          $a1, 0x286C($gp)
    ctx->pc = 0x3800e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10348)));
label_3800e8:
    // 0x3800e8: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x3800e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_3800ec:
    // 0x3800ec: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3800ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3800f0:
    // 0x3800f0: 0x278929e8  addiu       $t1, $gp, 0x29E8
    ctx->pc = 0x3800f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3800f4:
    // 0x3800f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3800f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3800f8:
    // 0x3800f8: 0x278a3130  addiu       $t2, $gp, 0x3130
    ctx->pc = 0x3800f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 12592));
label_3800fc:
    // 0x3800fc: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x3800fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380100:
    // 0x380100: 0x24c60a88  addiu       $a2, $a2, 0xA88
    ctx->pc = 0x380100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2696));
label_380104:
    // 0x380104: 0x24e7fff0  addiu       $a3, $a3, -0x10
    ctx->pc = 0x380104u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967280));
label_380108:
    // 0x380108: 0x60f809  jalr        $v1
label_38010c:
    if (ctx->pc == 0x38010Cu) {
        ctx->pc = 0x38010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380108u;
        // 0x38010c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380110u;
        goto label_380110;
    }
    ctx->pc = 0x380108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380110u);
        ctx->pc = 0x38010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380108u;
        // 0x38010c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380108u, 0x380110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380110u;
label_380110:
    // 0x380110: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x380110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_380114:
    // 0x380114: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x380114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_380118:
    // 0x380118: 0x244209c0  addiu       $v0, $v0, 0x9C0
    ctx->pc = 0x380118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2496));
label_38011c:
    // 0x38011c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x38011cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_380120:
    // 0x380120: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x380120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_380124:
    // 0x380124: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x380124u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_380128:
    // 0x380128: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x380128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_38012c:
    // 0x38012c: 0x261009b0  addiu       $s0, $s0, 0x9B0
    ctx->pc = 0x38012cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2480));
label_380130:
    // 0x380130: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x380130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_380134:
    // 0x380134: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x380134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_380138:
    // 0x380138: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x380138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_38013c:
    // 0x38013c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x38013cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_380140:
    // 0x380140: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x380140u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_380144:
    // 0x380144: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x380144u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_380148:
    // 0x380148: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x380148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_38014c:
    // 0x38014c: 0x40f809  jalr        $v0
label_380150:
    if (ctx->pc == 0x380150u) {
        ctx->pc = 0x380150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38014Cu;
        // 0x380150: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380154u;
        goto label_380154;
    }
    ctx->pc = 0x38014Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380154u);
        ctx->pc = 0x380150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38014Cu;
        // 0x380150: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38014Cu, 0x380154u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380154u;
label_380154:
    // 0x380154: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x380154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380158:
    // 0x380158: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x380158u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_38015c:
    // 0x38015c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x38015cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_380160:
    // 0x380160: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x380160u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_380164:
    // 0x380164: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x380164u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_380168:
    // 0x380168: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x380168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38016c:
    // 0x38016c: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x38016cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_380170:
    // 0x380170: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x380170u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_380174:
    // 0x380174: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380178:
    // 0x380178: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x380178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_38017c:
    // 0x38017c: 0x40f809  jalr        $v0
label_380180:
    if (ctx->pc == 0x380180u) {
        ctx->pc = 0x380180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38017Cu;
        // 0x380180: 0x8f862878  lw          $a2, 0x2878($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380184u;
        goto label_380184;
    }
    ctx->pc = 0x38017Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380184u);
        ctx->pc = 0x380180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38017Cu;
        // 0x380180: 0x8f862878  lw          $a2, 0x2878($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38017Cu, 0x380184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380184u;
label_380184:
    // 0x380184: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x380184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380188:
    // 0x380188: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x380188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38018c:
    // 0x38018c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x38018cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_380190:
    // 0x380190: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x380190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_380194:
    // 0x380194: 0x40f809  jalr        $v0
label_380198:
    if (ctx->pc == 0x380198u) {
        ctx->pc = 0x380198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380194u;
        // 0x380198: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38019Cu;
        goto label_38019c;
    }
    ctx->pc = 0x380194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38019Cu);
        ctx->pc = 0x380198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380194u;
        // 0x380198: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380194u, 0x38019Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38019Cu;
label_38019c:
    // 0x38019c: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x38019cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3801a0:
    // 0x3801a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3801a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3801a4:
    // 0x3801a4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3801a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3801a8:
    // 0x3801a8: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3801a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3801ac:
    // 0x3801ac: 0x40f809  jalr        $v0
label_3801b0:
    if (ctx->pc == 0x3801B0u) {
        ctx->pc = 0x3801B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3801ACu;
        // 0x3801b0: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3801B4u;
        goto label_3801b4;
    }
    ctx->pc = 0x3801ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3801B4u);
        ctx->pc = 0x3801B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3801ACu;
        // 0x3801b0: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3801ACu, 0x3801B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3801B4u;
label_3801b4:
    // 0x3801b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3801b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3801b8:
    // 0x3801b8: 0xc0e087e  jal         func_3821F8
label_3801bc:
    if (ctx->pc == 0x3801BCu) {
        ctx->pc = 0x3801BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3801B8u;
        // 0x3801bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3801C0u;
        goto label_3801c0;
    }
    ctx->pc = 0x3801B8u;
    SET_GPR_U32(ctx, 31, 0x3801C0u);
    ctx->pc = 0x3801BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3801B8u;
    // 0x3801bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x3801B8u, 0x3801C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3801C0u;
label_3801c0:
    // 0x3801c0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3801c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3801c4:
    // 0x3801c4: 0x8f852888  lw          $a1, 0x2888($gp)
    ctx->pc = 0x3801c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10376)));
label_3801c8:
    // 0x3801c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3801c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3801cc:
    // 0x3801cc: 0xc0e07b2  jal         func_381EC8
label_3801d0:
    if (ctx->pc == 0x3801D0u) {
        ctx->pc = 0x3801D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3801CCu;
        // 0x3801d0: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3801D4u;
        goto label_3801d4;
    }
    ctx->pc = 0x3801CCu;
    SET_GPR_U32(ctx, 31, 0x3801D4u);
    ctx->pc = 0x3801D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3801CCu;
    // 0x3801d0: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x3801CCu, 0x3801D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3801D4u;
label_3801d4:
    // 0x3801d4: 0x8f852894  lw          $a1, 0x2894($gp)
    ctx->pc = 0x3801d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10388)));
label_3801d8:
    // 0x3801d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3801d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3801dc:
    // 0x3801dc: 0xc0e07b2  jal         func_381EC8
label_3801e0:
    if (ctx->pc == 0x3801E0u) {
        ctx->pc = 0x3801E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3801DCu;
        // 0x3801e0: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3801E4u;
        goto label_3801e4;
    }
    ctx->pc = 0x3801DCu;
    SET_GPR_U32(ctx, 31, 0x3801E4u);
    ctx->pc = 0x3801E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3801DCu;
    // 0x3801e0: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x3801DCu, 0x3801E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3801E4u;
label_3801e4:
    // 0x3801e4: 0x8f852898  lw          $a1, 0x2898($gp)
    ctx->pc = 0x3801e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10392)));
label_3801e8:
    // 0x3801e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3801e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3801ec:
    // 0x3801ec: 0xc0e07b2  jal         func_381EC8
label_3801f0:
    if (ctx->pc == 0x3801F0u) {
        ctx->pc = 0x3801F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3801ECu;
        // 0x3801f0: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3801F4u;
        goto label_3801f4;
    }
    ctx->pc = 0x3801ECu;
    SET_GPR_U32(ctx, 31, 0x3801F4u);
    ctx->pc = 0x3801F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3801ECu;
    // 0x3801f0: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x3801ECu, 0x3801F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3801F4u;
label_3801f4:
    // 0x3801f4: 0x8f8528a8  lw          $a1, 0x28A8($gp)
    ctx->pc = 0x3801f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10408)));
label_3801f8:
    // 0x3801f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3801f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3801fc:
    // 0x3801fc: 0xc0e07b2  jal         func_381EC8
label_380200:
    if (ctx->pc == 0x380200u) {
        ctx->pc = 0x380200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3801FCu;
        // 0x380200: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380204u;
        goto label_380204;
    }
    ctx->pc = 0x3801FCu;
    SET_GPR_U32(ctx, 31, 0x380204u);
    ctx->pc = 0x380200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3801FCu;
    // 0x380200: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x3801FCu, 0x380204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380204u;
label_380204:
    // 0x380204: 0x8f8528ac  lw          $a1, 0x28AC($gp)
    ctx->pc = 0x380204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10412)));
label_380208:
    // 0x380208: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x380208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_38020c:
    // 0x38020c: 0xc0e07b2  jal         func_381EC8
label_380210:
    if (ctx->pc == 0x380210u) {
        ctx->pc = 0x380210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38020Cu;
        // 0x380210: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380214u;
        goto label_380214;
    }
    ctx->pc = 0x38020Cu;
    SET_GPR_U32(ctx, 31, 0x380214u);
    ctx->pc = 0x380210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38020Cu;
    // 0x380210: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x38020Cu, 0x380214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380214u;
label_380214:
    // 0x380214: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380218:
    // 0x380218: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x380218u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_38021c:
    // 0x38021c: 0x8f852888  lw          $a1, 0x2888($gp)
    ctx->pc = 0x38021cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10376)));
label_380220:
    // 0x380220: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x380220u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_380224:
    // 0x380224: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x380224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_380228:
    // 0x380228: 0x3c080038  lui         $t0, 0x38
    ctx->pc = 0x380228u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)56 << 16));
label_38022c:
    // 0x38022c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x38022cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_380230:
    // 0x380230: 0x24c60000  addiu       $a2, $a2, 0x0
    ctx->pc = 0x380230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 0));
label_380234:
    // 0x380234: 0x8f8932dc  lw          $t1, 0x32DC($gp)
    ctx->pc = 0x380234u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13020)));
label_380238:
    // 0x380238: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_38023c:
    // 0x38023c: 0x24e70a90  addiu       $a3, $a3, 0xA90
    ctx->pc = 0x38023cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2704));
label_380240:
    // 0x380240: 0x60f809  jalr        $v1
label_380244:
    if (ctx->pc == 0x380244u) {
        ctx->pc = 0x380244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380240u;
        // 0x380244: 0x2508fbc0  addiu       $t0, $t0, -0x440 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380248u;
        goto label_380248;
    }
    ctx->pc = 0x380240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380248u);
        ctx->pc = 0x380244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380240u;
        // 0x380244: 0x2508fbc0  addiu       $t0, $t0, -0x440 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380240u, 0x380248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380248u;
label_380248:
    // 0x380248: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_38024c:
    // 0x38024c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38024cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_380250:
    // 0x380250: 0x8f8932d8  lw          $t1, 0x32D8($gp)
    ctx->pc = 0x380250u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13016)));
label_380254:
    // 0x380254: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x380254u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_380258:
    // 0x380258: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x380258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_38025c:
    // 0x38025c: 0x3c080038  lui         $t0, 0x38
    ctx->pc = 0x38025cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)56 << 16));
label_380260:
    // 0x380260: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x380260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_380264:
    // 0x380264: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x380264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_380268:
    // 0x380268: 0x8f852894  lw          $a1, 0x2894($gp)
    ctx->pc = 0x380268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10388)));
label_38026c:
    // 0x38026c: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x38026cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380270:
    // 0x380270: 0x24e70a98  addiu       $a3, $a3, 0xA98
    ctx->pc = 0x380270u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2712));
label_380274:
    // 0x380274: 0x60f809  jalr        $v1
label_380278:
    if (ctx->pc == 0x380278u) {
        ctx->pc = 0x380278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380274u;
        // 0x380278: 0x2508fc00  addiu       $t0, $t0, -0x400 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38027Cu;
        goto label_38027c;
    }
    ctx->pc = 0x380274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38027Cu);
        ctx->pc = 0x380278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380274u;
        // 0x380278: 0x2508fc00  addiu       $t0, $t0, -0x400 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380274u, 0x38027Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38027Cu;
label_38027c:
    // 0x38027c: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x38027cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380280:
    // 0x380280: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x380280u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_380284:
    // 0x380284: 0x8f852898  lw          $a1, 0x2898($gp)
    ctx->pc = 0x380284u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10392)));
label_380288:
    // 0x380288: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x380288u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_38028c:
    // 0x38028c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38028cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_380290:
    // 0x380290: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x380290u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_380294:
    // 0x380294: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_380298:
    // 0x380298: 0x3c0a0018  lui         $t2, 0x18
    ctx->pc = 0x380298u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24 << 16));
label_38029c:
    // 0x38029c: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x38029cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_3802a0:
    // 0x3802a0: 0x24c60aa0  addiu       $a2, $a2, 0xAA0
    ctx->pc = 0x3802a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2720));
label_3802a4:
    // 0x3802a4: 0x24e70aa8  addiu       $a3, $a3, 0xAA8
    ctx->pc = 0x3802a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2728));
label_3802a8:
    // 0x3802a8: 0x2529eb58  addiu       $t1, $t1, -0x14A8
    ctx->pc = 0x3802a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294962008));
label_3802ac:
    // 0x3802ac: 0x254afc70  addiu       $t2, $t2, -0x390
    ctx->pc = 0x3802acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294966384));
label_3802b0:
    // 0x3802b0: 0x60f809  jalr        $v1
label_3802b4:
    if (ctx->pc == 0x3802B4u) {
        ctx->pc = 0x3802B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3802B0u;
        // 0x3802b4: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3802B8u;
        goto label_3802b8;
    }
    ctx->pc = 0x3802B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3802B8u);
        ctx->pc = 0x3802B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3802B0u;
        // 0x3802b4: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3802B0u, 0x3802B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3802B8u;
label_3802b8:
    // 0x3802b8: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x3802b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3802bc:
    // 0x3802bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3802bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3802c0:
    // 0x3802c0: 0x8f8528a8  lw          $a1, 0x28A8($gp)
    ctx->pc = 0x3802c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10408)));
label_3802c4:
    // 0x3802c4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3802c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3802c8:
    // 0x3802c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3802c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3802cc:
    // 0x3802cc: 0x24c60ab0  addiu       $a2, $a2, 0xAB0
    ctx->pc = 0x3802ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2736));
label_3802d0:
    // 0x3802d0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3802d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3802d4:
    // 0x3802d4: 0x24e70ab8  addiu       $a3, $a3, 0xAB8
    ctx->pc = 0x3802d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2744));
label_3802d8:
    // 0x3802d8: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x3802d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_3802dc:
    // 0x3802dc: 0x278929e8  addiu       $t1, $gp, 0x29E8
    ctx->pc = 0x3802dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3802e0:
    // 0x3802e0: 0x278a3130  addiu       $t2, $gp, 0x3130
    ctx->pc = 0x3802e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 12592));
label_3802e4:
    // 0x3802e4: 0x60f809  jalr        $v1
label_3802e8:
    if (ctx->pc == 0x3802E8u) {
        ctx->pc = 0x3802E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3802E4u;
        // 0x3802e8: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3802ECu;
        goto label_3802ec;
    }
    ctx->pc = 0x3802E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3802ECu);
        ctx->pc = 0x3802E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3802E4u;
        // 0x3802e8: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3802E4u, 0x3802ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3802ECu;
label_3802ec:
    // 0x3802ec: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x3802ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3802f0:
    // 0x3802f0: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3802f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3802f4:
    // 0x3802f4: 0x8f8528ac  lw          $a1, 0x28AC($gp)
    ctx->pc = 0x3802f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10412)));
label_3802f8:
    // 0x3802f8: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3802f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3802fc:
    // 0x3802fc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3802fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_380300:
    // 0x380300: 0x278929e8  addiu       $t1, $gp, 0x29E8
    ctx->pc = 0x380300u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_380304:
    // 0x380304: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_380308:
    // 0x380308: 0x278a3130  addiu       $t2, $gp, 0x3130
    ctx->pc = 0x380308u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 12592));
label_38030c:
    // 0x38030c: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x38030cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380310:
    // 0x380310: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x380310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
label_380314:
    // 0x380314: 0x24e70ac0  addiu       $a3, $a3, 0xAC0
    ctx->pc = 0x380314u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2752));
label_380318:
    // 0x380318: 0x60f809  jalr        $v1
label_38031c:
    if (ctx->pc == 0x38031Cu) {
        ctx->pc = 0x38031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380318u;
        // 0x38031c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380320u;
        goto label_380320;
    }
    ctx->pc = 0x380318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380320u);
        ctx->pc = 0x38031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380318u;
        // 0x38031c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380318u, 0x380320u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380320u;
label_380320:
    // 0x380320: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x380320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_380324:
    // 0x380324: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x380324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_380328:
    // 0x380328: 0x244209d0  addiu       $v0, $v0, 0x9D0
    ctx->pc = 0x380328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2512));
label_38032c:
    // 0x38032c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x38032cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_380330:
    // 0x380330: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x380330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_380334:
    // 0x380334: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x380334u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_380338:
    // 0x380338: 0x2610fed8  addiu       $s0, $s0, -0x128
    ctx->pc = 0x380338u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967000));
label_38033c:
    // 0x38033c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x38033cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_380340:
    // 0x380340: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x380340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_380344:
    // 0x380344: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x380344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_380348:
    // 0x380348: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x380348u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38034c:
    // 0x38034c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x38034cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_380350:
    // 0x380350: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x380350u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_380354:
    // 0x380354: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x380354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_380358:
    // 0x380358: 0x40f809  jalr        $v0
label_38035c:
    if (ctx->pc == 0x38035Cu) {
        ctx->pc = 0x38035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380358u;
        // 0x38035c: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380360u;
        goto label_380360;
    }
    ctx->pc = 0x380358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380360u);
        ctx->pc = 0x38035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380358u;
        // 0x38035c: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380358u, 0x380360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380360u;
label_380360:
    // 0x380360: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x380360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380364:
    // 0x380364: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x380364u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_380368:
    // 0x380368: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x380368u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_38036c:
    // 0x38036c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x38036cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_380370:
    // 0x380370: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x380370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_380374:
    // 0x380374: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x380374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_380378:
    // 0x380378: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x380378u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_38037c:
    // 0x38037c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x38037cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_380380:
    // 0x380380: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380384:
    // 0x380384: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x380384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_380388:
    // 0x380388: 0x40f809  jalr        $v0
label_38038c:
    if (ctx->pc == 0x38038Cu) {
        ctx->pc = 0x38038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380388u;
        // 0x38038c: 0x8f8628b0  lw          $a2, 0x28B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380390u;
        goto label_380390;
    }
    ctx->pc = 0x380388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380390u);
        ctx->pc = 0x38038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380388u;
        // 0x38038c: 0x8f8628b0  lw          $a2, 0x28B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380388u, 0x380390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380390u;
label_380390:
    // 0x380390: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x380390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380394:
    // 0x380394: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x380394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_380398:
    // 0x380398: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x380398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_38039c:
    // 0x38039c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x38039cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3803a0:
    // 0x3803a0: 0x40f809  jalr        $v0
label_3803a4:
    if (ctx->pc == 0x3803A4u) {
        ctx->pc = 0x3803A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3803A0u;
        // 0x3803a4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3803A8u;
        goto label_3803a8;
    }
    ctx->pc = 0x3803A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3803A8u);
        ctx->pc = 0x3803A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3803A0u;
        // 0x3803a4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3803A0u, 0x3803A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3803A8u;
label_3803a8:
    // 0x3803a8: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x3803a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3803ac:
    // 0x3803ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3803acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3803b0:
    // 0x3803b0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3803b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3803b4:
    // 0x3803b4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3803b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3803b8:
    // 0x3803b8: 0x40f809  jalr        $v0
label_3803bc:
    if (ctx->pc == 0x3803BCu) {
        ctx->pc = 0x3803BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3803B8u;
        // 0x3803bc: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3803C0u;
        goto label_3803c0;
    }
    ctx->pc = 0x3803B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3803C0u);
        ctx->pc = 0x3803BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3803B8u;
        // 0x3803bc: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3803B8u, 0x3803C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3803C0u;
label_3803c0:
    // 0x3803c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3803c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3803c4:
    // 0x3803c4: 0xc0e087e  jal         func_3821F8
label_3803c8:
    if (ctx->pc == 0x3803C8u) {
        ctx->pc = 0x3803C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3803C4u;
        // 0x3803c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3803CCu;
        goto label_3803cc;
    }
    ctx->pc = 0x3803C4u;
    SET_GPR_U32(ctx, 31, 0x3803CCu);
    ctx->pc = 0x3803C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3803C4u;
    // 0x3803c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x3803C4u, 0x3803CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3803CCu;
label_3803cc:
    // 0x3803cc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3803ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3803d0:
    // 0x3803d0: 0x8f8528c0  lw          $a1, 0x28C0($gp)
    ctx->pc = 0x3803d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10432)));
label_3803d4:
    // 0x3803d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3803d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3803d8:
    // 0x3803d8: 0xc0e07b2  jal         func_381EC8
label_3803dc:
    if (ctx->pc == 0x3803DCu) {
        ctx->pc = 0x3803DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3803D8u;
        // 0x3803dc: 0x240601f4  addiu       $a2, $zero, 0x1F4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3803E0u;
        goto label_3803e0;
    }
    ctx->pc = 0x3803D8u;
    SET_GPR_U32(ctx, 31, 0x3803E0u);
    ctx->pc = 0x3803DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3803D8u;
    // 0x3803dc: 0x240601f4  addiu       $a2, $zero, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x3803D8u, 0x3803E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3803E0u;
label_3803e0:
    // 0x3803e0: 0x8f8528c4  lw          $a1, 0x28C4($gp)
    ctx->pc = 0x3803e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10436)));
label_3803e4:
    // 0x3803e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3803e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3803e8:
    // 0x3803e8: 0xc0e07b2  jal         func_381EC8
label_3803ec:
    if (ctx->pc == 0x3803ECu) {
        ctx->pc = 0x3803ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3803E8u;
        // 0x3803ec: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3803F0u;
        goto label_3803f0;
    }
    ctx->pc = 0x3803E8u;
    SET_GPR_U32(ctx, 31, 0x3803F0u);
    ctx->pc = 0x3803ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3803E8u;
    // 0x3803ec: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x3803E8u, 0x3803F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3803F0u;
label_3803f0:
    // 0x3803f0: 0x8f8528c8  lw          $a1, 0x28C8($gp)
    ctx->pc = 0x3803f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10440)));
label_3803f4:
    // 0x3803f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3803f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3803f8:
    // 0x3803f8: 0xc0e07b2  jal         func_381EC8
label_3803fc:
    if (ctx->pc == 0x3803FCu) {
        ctx->pc = 0x3803FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3803F8u;
        // 0x3803fc: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380400u;
        goto label_380400;
    }
    ctx->pc = 0x3803F8u;
    SET_GPR_U32(ctx, 31, 0x380400u);
    ctx->pc = 0x3803FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3803F8u;
    // 0x3803fc: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x3803F8u, 0x380400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380400u;
label_380400:
    // 0x380400: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x380400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380404:
    // 0x380404: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x380404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_380408:
    // 0x380408: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x380408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_38040c:
    // 0x38040c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x38040cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_380410:
    // 0x380410: 0x40f809  jalr        $v0
label_380414:
    if (ctx->pc == 0x380414u) {
        ctx->pc = 0x380414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380410u;
        // 0x380414: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380418u;
        goto label_380418;
    }
    ctx->pc = 0x380410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380418u);
        ctx->pc = 0x380414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380410u;
        // 0x380414: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380410u, 0x380418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380418u;
label_380418:
    // 0x380418: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x380418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38041c:
    // 0x38041c: 0xc0e087e  jal         func_3821F8
label_380420:
    if (ctx->pc == 0x380420u) {
        ctx->pc = 0x380420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38041Cu;
        // 0x380420: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380424u;
        goto label_380424;
    }
    ctx->pc = 0x38041Cu;
    SET_GPR_U32(ctx, 31, 0x380424u);
    ctx->pc = 0x380420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38041Cu;
    // 0x380420: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x38041Cu, 0x380424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380424u;
label_380424:
    // 0x380424: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x380424u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_380428:
    // 0x380428: 0x8f8528d8  lw          $a1, 0x28D8($gp)
    ctx->pc = 0x380428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10456)));
label_38042c:
    // 0x38042c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x38042cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380430:
    // 0x380430: 0xc0e07b2  jal         func_381EC8
label_380434:
    if (ctx->pc == 0x380434u) {
        ctx->pc = 0x380434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380430u;
        // 0x380434: 0x240609c4  addiu       $a2, $zero, 0x9C4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2500));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380438u;
        goto label_380438;
    }
    ctx->pc = 0x380430u;
    SET_GPR_U32(ctx, 31, 0x380438u);
    ctx->pc = 0x380434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380430u;
    // 0x380434: 0x240609c4  addiu       $a2, $zero, 0x9C4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380430u, 0x380438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380438u;
label_380438:
    // 0x380438: 0x8f8528dc  lw          $a1, 0x28DC($gp)
    ctx->pc = 0x380438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10460)));
label_38043c:
    // 0x38043c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x38043cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380440:
    // 0x380440: 0xc0e07b2  jal         func_381EC8
label_380444:
    if (ctx->pc == 0x380444u) {
        ctx->pc = 0x380444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380440u;
        // 0x380444: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380448u;
        goto label_380448;
    }
    ctx->pc = 0x380440u;
    SET_GPR_U32(ctx, 31, 0x380448u);
    ctx->pc = 0x380444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380440u;
    // 0x380444: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380440u, 0x380448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380448u;
label_380448:
    // 0x380448: 0x8f8528e0  lw          $a1, 0x28E0($gp)
    ctx->pc = 0x380448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10464)));
label_38044c:
    // 0x38044c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x38044cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380450:
    // 0x380450: 0xc0e07b2  jal         func_381EC8
label_380454:
    if (ctx->pc == 0x380454u) {
        ctx->pc = 0x380454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380450u;
        // 0x380454: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380458u;
        goto label_380458;
    }
    ctx->pc = 0x380450u;
    SET_GPR_U32(ctx, 31, 0x380458u);
    ctx->pc = 0x380454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380450u;
    // 0x380454: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380450u, 0x380458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380458u;
label_380458:
    // 0x380458: 0x8f8528e4  lw          $a1, 0x28E4($gp)
    ctx->pc = 0x380458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10468)));
label_38045c:
    // 0x38045c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x38045cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380460:
    // 0x380460: 0xc0e07b2  jal         func_381EC8
label_380464:
    if (ctx->pc == 0x380464u) {
        ctx->pc = 0x380464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380460u;
        // 0x380464: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380468u;
        goto label_380468;
    }
    ctx->pc = 0x380460u;
    SET_GPR_U32(ctx, 31, 0x380468u);
    ctx->pc = 0x380464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380460u;
    // 0x380464: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380460u, 0x380468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380468u;
label_380468:
    // 0x380468: 0x8f8528e8  lw          $a1, 0x28E8($gp)
    ctx->pc = 0x380468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10472)));
label_38046c:
    // 0x38046c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x38046cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380470:
    // 0x380470: 0xc0e07b2  jal         func_381EC8
label_380474:
    if (ctx->pc == 0x380474u) {
        ctx->pc = 0x380474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380470u;
        // 0x380474: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380478u;
        goto label_380478;
    }
    ctx->pc = 0x380470u;
    SET_GPR_U32(ctx, 31, 0x380478u);
    ctx->pc = 0x380474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380470u;
    // 0x380474: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380470u, 0x380478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380478u;
label_380478:
    // 0x380478: 0x8f8528ec  lw          $a1, 0x28EC($gp)
    ctx->pc = 0x380478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10476)));
label_38047c:
    // 0x38047c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x38047cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380480:
    // 0x380480: 0xc0e07b2  jal         func_381EC8
label_380484:
    if (ctx->pc == 0x380484u) {
        ctx->pc = 0x380484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380480u;
        // 0x380484: 0x24061b58  addiu       $a2, $zero, 0x1B58 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380488u;
        goto label_380488;
    }
    ctx->pc = 0x380480u;
    SET_GPR_U32(ctx, 31, 0x380488u);
    ctx->pc = 0x380484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380480u;
    // 0x380484: 0x24061b58  addiu       $a2, $zero, 0x1B58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380480u, 0x380488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380488u;
label_380488:
    // 0x380488: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_38048c:
    // 0x38048c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x38048cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_380490:
    // 0x380490: 0x26100ac8  addiu       $s0, $s0, 0xAC8
    ctx->pc = 0x380490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2760));
label_380494:
    // 0x380494: 0x8f8528c4  lw          $a1, 0x28C4($gp)
    ctx->pc = 0x380494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10436)));
label_380498:
    // 0x380498: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x380498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38049c:
    // 0x38049c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38049cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3804a0:
    // 0x3804a0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3804a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3804a4:
    // 0x3804a4: 0x24c60030  addiu       $a2, $a2, 0x30
    ctx->pc = 0x3804a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
label_3804a8:
    // 0x3804a8: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x3804a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_3804ac:
    // 0x3804ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3804acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3804b0:
    // 0x3804b0: 0x278929e8  addiu       $t1, $gp, 0x29E8
    ctx->pc = 0x3804b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3804b4:
    // 0x3804b4: 0x278a3130  addiu       $t2, $gp, 0x3130
    ctx->pc = 0x3804b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 12592));
label_3804b8:
    // 0x3804b8: 0x60f809  jalr        $v1
label_3804bc:
    if (ctx->pc == 0x3804BCu) {
        ctx->pc = 0x3804BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3804B8u;
        // 0x3804bc: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3804C0u;
        goto label_3804c0;
    }
    ctx->pc = 0x3804B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3804C0u);
        ctx->pc = 0x3804BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3804B8u;
        // 0x3804bc: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3804B8u, 0x3804C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3804C0u;
label_3804c0:
    // 0x3804c0: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x3804c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3804c4:
    // 0x3804c4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3804c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3804c8:
    // 0x3804c8: 0x8f8528c8  lw          $a1, 0x28C8($gp)
    ctx->pc = 0x3804c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10440)));
label_3804cc:
    // 0x3804cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3804ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3804d0:
    // 0x3804d0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3804d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3804d4:
    // 0x3804d4: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x3804d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
label_3804d8:
    // 0x3804d8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3804d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3804dc:
    // 0x3804dc: 0x278929e8  addiu       $t1, $gp, 0x29E8
    ctx->pc = 0x3804dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3804e0:
    // 0x3804e0: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x3804e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_3804e4:
    // 0x3804e4: 0x278a3130  addiu       $t2, $gp, 0x3130
    ctx->pc = 0x3804e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 12592));
label_3804e8:
    // 0x3804e8: 0x60f809  jalr        $v1
label_3804ec:
    if (ctx->pc == 0x3804ECu) {
        ctx->pc = 0x3804ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3804E8u;
        // 0x3804ec: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3804F0u;
        goto label_3804f0;
    }
    ctx->pc = 0x3804E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3804F0u);
        ctx->pc = 0x3804ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3804E8u;
        // 0x3804ec: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3804E8u, 0x3804F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3804F0u;
label_3804f0:
    // 0x3804f0: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x3804f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3804f4:
    // 0x3804f4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3804f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3804f8:
    // 0x3804f8: 0x8f8528dc  lw          $a1, 0x28DC($gp)
    ctx->pc = 0x3804f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10460)));
label_3804fc:
    // 0x3804fc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3804fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_380500:
    // 0x380500: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x380500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_380504:
    // 0x380504: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x380504u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_380508:
    // 0x380508: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38050c:
    // 0x38050c: 0x3c0a0018  lui         $t2, 0x18
    ctx->pc = 0x38050cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24 << 16));
label_380510:
    // 0x380510: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380514:
    // 0x380514: 0x24c60050  addiu       $a2, $a2, 0x50
    ctx->pc = 0x380514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 80));
label_380518:
    // 0x380518: 0x24e70ad0  addiu       $a3, $a3, 0xAD0
    ctx->pc = 0x380518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2768));
label_38051c:
    // 0x38051c: 0x2529eaf8  addiu       $t1, $t1, -0x1508
    ctx->pc = 0x38051cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961912));
label_380520:
    // 0x380520: 0x254afc00  addiu       $t2, $t2, -0x400
    ctx->pc = 0x380520u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294966272));
label_380524:
    // 0x380524: 0x60f809  jalr        $v1
label_380528:
    if (ctx->pc == 0x380528u) {
        ctx->pc = 0x380528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380524u;
        // 0x380528: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38052Cu;
        goto label_38052c;
    }
    ctx->pc = 0x380524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38052Cu);
        ctx->pc = 0x380528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380524u;
        // 0x380528: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380524u, 0x38052Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38052Cu;
label_38052c:
    // 0x38052c: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x38052cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380530:
    // 0x380530: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x380530u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_380534:
    // 0x380534: 0x8f8528e0  lw          $a1, 0x28E0($gp)
    ctx->pc = 0x380534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10464)));
label_380538:
    // 0x380538: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x380538u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_38053c:
    // 0x38053c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38053cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_380540:
    // 0x380540: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x380540u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_380544:
    // 0x380544: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_380548:
    // 0x380548: 0x3c0a0018  lui         $t2, 0x18
    ctx->pc = 0x380548u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24 << 16));
label_38054c:
    // 0x38054c: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x38054cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380550:
    // 0x380550: 0x24c60060  addiu       $a2, $a2, 0x60
    ctx->pc = 0x380550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
label_380554:
    // 0x380554: 0x24e70070  addiu       $a3, $a3, 0x70
    ctx->pc = 0x380554u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 112));
label_380558:
    // 0x380558: 0x2529eb18  addiu       $t1, $t1, -0x14E8
    ctx->pc = 0x380558u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961944));
label_38055c:
    // 0x38055c: 0x254afc30  addiu       $t2, $t2, -0x3D0
    ctx->pc = 0x38055cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294966320));
label_380560:
    // 0x380560: 0x60f809  jalr        $v1
label_380564:
    if (ctx->pc == 0x380564u) {
        ctx->pc = 0x380564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380560u;
        // 0x380564: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380568u;
        goto label_380568;
    }
    ctx->pc = 0x380560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380568u);
        ctx->pc = 0x380564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380560u;
        // 0x380564: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380560u, 0x380568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380568u;
label_380568:
    // 0x380568: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_38056c:
    // 0x38056c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38056cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_380570:
    // 0x380570: 0x8f8528e4  lw          $a1, 0x28E4($gp)
    ctx->pc = 0x380570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10468)));
label_380574:
    // 0x380574: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x380574u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_380578:
    // 0x380578: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x380578u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38057c:
    // 0x38057c: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x38057cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_380580:
    // 0x380580: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_380584:
    // 0x380584: 0x3c0a0018  lui         $t2, 0x18
    ctx->pc = 0x380584u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24 << 16));
label_380588:
    // 0x380588: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_38058c:
    // 0x38058c: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x38058cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_380590:
    // 0x380590: 0x24e70ad8  addiu       $a3, $a3, 0xAD8
    ctx->pc = 0x380590u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2776));
label_380594:
    // 0x380594: 0x2529eba0  addiu       $t1, $t1, -0x1460
    ctx->pc = 0x380594u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294962080));
label_380598:
    // 0x380598: 0x254afcd0  addiu       $t2, $t2, -0x330
    ctx->pc = 0x380598u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294966480));
label_38059c:
    // 0x38059c: 0x60f809  jalr        $v1
label_3805a0:
    if (ctx->pc == 0x3805A0u) {
        ctx->pc = 0x3805A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38059Cu;
        // 0x3805a0: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3805A4u;
        goto label_3805a4;
    }
    ctx->pc = 0x38059Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3805A4u);
        ctx->pc = 0x3805A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38059Cu;
        // 0x3805a0: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38059Cu, 0x3805A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3805A4u;
label_3805a4:
    // 0x3805a4: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x3805a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3805a8:
    // 0x3805a8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3805a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3805ac:
    // 0x3805ac: 0x8f8528e8  lw          $a1, 0x28E8($gp)
    ctx->pc = 0x3805acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10472)));
label_3805b0:
    // 0x3805b0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3805b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3805b4:
    // 0x3805b4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3805b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3805b8:
    // 0x3805b8: 0x24c60ae0  addiu       $a2, $a2, 0xAE0
    ctx->pc = 0x3805b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2784));
label_3805bc:
    // 0x3805bc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3805bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3805c0:
    // 0x3805c0: 0x24e70ae8  addiu       $a3, $a3, 0xAE8
    ctx->pc = 0x3805c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2792));
label_3805c4:
    // 0x3805c4: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x3805c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_3805c8:
    // 0x3805c8: 0x278929e8  addiu       $t1, $gp, 0x29E8
    ctx->pc = 0x3805c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3805cc:
    // 0x3805cc: 0x278a3130  addiu       $t2, $gp, 0x3130
    ctx->pc = 0x3805ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 12592));
label_3805d0:
    // 0x3805d0: 0x60f809  jalr        $v1
label_3805d4:
    if (ctx->pc == 0x3805D4u) {
        ctx->pc = 0x3805D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3805D0u;
        // 0x3805d4: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3805D8u;
        goto label_3805d8;
    }
    ctx->pc = 0x3805D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3805D8u);
        ctx->pc = 0x3805D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3805D0u;
        // 0x3805d4: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3805D0u, 0x3805D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3805D8u;
label_3805d8:
    // 0x3805d8: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x3805d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3805dc:
    // 0x3805dc: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3805dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3805e0:
    // 0x3805e0: 0x8f8528ec  lw          $a1, 0x28EC($gp)
    ctx->pc = 0x3805e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10476)));
label_3805e4:
    // 0x3805e4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3805e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3805e8:
    // 0x3805e8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3805e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3805ec:
    // 0x3805ec: 0x278929e8  addiu       $t1, $gp, 0x29E8
    ctx->pc = 0x3805ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3805f0:
    // 0x3805f0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3805f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3805f4:
    // 0x3805f4: 0x278a3130  addiu       $t2, $gp, 0x3130
    ctx->pc = 0x3805f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 12592));
label_3805f8:
    // 0x3805f8: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x3805f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_3805fc:
    // 0x3805fc: 0x24c60090  addiu       $a2, $a2, 0x90
    ctx->pc = 0x3805fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 144));
label_380600:
    // 0x380600: 0x24e70af0  addiu       $a3, $a3, 0xAF0
    ctx->pc = 0x380600u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2800));
label_380604:
    // 0x380604: 0x60f809  jalr        $v1
label_380608:
    if (ctx->pc == 0x380608u) {
        ctx->pc = 0x380608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380604u;
        // 0x380608: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38060Cu;
        goto label_38060c;
    }
    ctx->pc = 0x380604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38060Cu);
        ctx->pc = 0x380608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380604u;
        // 0x380608: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380604u, 0x38060Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38060Cu;
label_38060c:
    // 0x38060c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x38060cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_380610:
    // 0x380610: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x380610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_380614:
    // 0x380614: 0x244209e8  addiu       $v0, $v0, 0x9E8
    ctx->pc = 0x380614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2536));
label_380618:
    // 0x380618: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x380618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_38061c:
    // 0x38061c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x38061cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_380620:
    // 0x380620: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x380620u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_380624:
    // 0x380624: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x380624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_380628:
    // 0x380628: 0x261009d8  addiu       $s0, $s0, 0x9D8
    ctx->pc = 0x380628u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2520));
label_38062c:
    // 0x38062c: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x38062cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_380630:
    // 0x380630: 0x245e09f0  addiu       $fp, $v0, 0x9F0
    ctx->pc = 0x380630u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 2544));
label_380634:
    // 0x380634: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x380634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_380638:
    // 0x380638: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x380638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38063c:
    // 0x38063c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x38063cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_380640:
    // 0x380640: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x380640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_380644:
    // 0x380644: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x380644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_380648:
    // 0x380648: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x380648u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38064c:
    // 0x38064c: 0x40f809  jalr        $v0
label_380650:
    if (ctx->pc == 0x380650u) {
        ctx->pc = 0x380650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38064Cu;
        // 0x380650: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380654u;
        goto label_380654;
    }
    ctx->pc = 0x38064Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380654u);
        ctx->pc = 0x380650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38064Cu;
        // 0x380650: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38064Cu, 0x380654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380654u;
label_380654:
    // 0x380654: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x380654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380658:
    // 0x380658: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x380658u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_38065c:
    // 0x38065c: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x38065cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_380660:
    // 0x380660: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x380660u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_380664:
    // 0x380664: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x380664u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_380668:
    // 0x380668: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x380668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38066c:
    // 0x38066c: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x38066cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_380670:
    // 0x380670: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x380670u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_380674:
    // 0x380674: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380678:
    // 0x380678: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x380678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_38067c:
    // 0x38067c: 0x40f809  jalr        $v0
label_380680:
    if (ctx->pc == 0x380680u) {
        ctx->pc = 0x380680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38067Cu;
        // 0x380680: 0x8f8628f0  lw          $a2, 0x28F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380684u;
        goto label_380684;
    }
    ctx->pc = 0x38067Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380684u);
        ctx->pc = 0x380680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38067Cu;
        // 0x380680: 0x8f8628f0  lw          $a2, 0x28F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38067Cu, 0x380684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380684u;
label_380684:
    // 0x380684: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x380684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380688:
    // 0x380688: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x380688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38068c:
    // 0x38068c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x38068cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_380690:
    // 0x380690: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x380690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_380694:
    // 0x380694: 0x40f809  jalr        $v0
label_380698:
    if (ctx->pc == 0x380698u) {
        ctx->pc = 0x380698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380694u;
        // 0x380698: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38069Cu;
        goto label_38069c;
    }
    ctx->pc = 0x380694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38069Cu);
        ctx->pc = 0x380698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380694u;
        // 0x380698: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380694u, 0x38069Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38069Cu;
label_38069c:
    // 0x38069c: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x38069cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3806a0:
    // 0x3806a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3806a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3806a4:
    // 0x3806a4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3806a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3806a8:
    // 0x3806a8: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3806a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3806ac:
    // 0x3806ac: 0x40f809  jalr        $v0
label_3806b0:
    if (ctx->pc == 0x3806B0u) {
        ctx->pc = 0x3806B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3806ACu;
        // 0x3806b0: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3806B4u;
        goto label_3806b4;
    }
    ctx->pc = 0x3806ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3806B4u);
        ctx->pc = 0x3806B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3806ACu;
        // 0x3806b0: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3806ACu, 0x3806B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3806B4u;
label_3806b4:
    // 0x3806b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3806b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3806b8:
    // 0x3806b8: 0xc0e087e  jal         func_3821F8
label_3806bc:
    if (ctx->pc == 0x3806BCu) {
        ctx->pc = 0x3806BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3806B8u;
        // 0x3806bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3806C0u;
        goto label_3806c0;
    }
    ctx->pc = 0x3806B8u;
    SET_GPR_U32(ctx, 31, 0x3806C0u);
    ctx->pc = 0x3806BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3806B8u;
    // 0x3806bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x3806B8u, 0x3806C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3806C0u;
label_3806c0:
    // 0x3806c0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3806c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3806c4:
    // 0x3806c4: 0x8f852900  lw          $a1, 0x2900($gp)
    ctx->pc = 0x3806c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10496)));
label_3806c8:
    // 0x3806c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3806c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3806cc:
    // 0x3806cc: 0xc0e07b2  jal         func_381EC8
label_3806d0:
    if (ctx->pc == 0x3806D0u) {
        ctx->pc = 0x3806D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3806CCu;
        // 0x3806d0: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3806D4u;
        goto label_3806d4;
    }
    ctx->pc = 0x3806CCu;
    SET_GPR_U32(ctx, 31, 0x3806D4u);
    ctx->pc = 0x3806D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3806CCu;
    // 0x3806d0: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x3806CCu, 0x3806D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3806D4u;
label_3806d4:
    // 0x3806d4: 0x8f852910  lw          $a1, 0x2910($gp)
    ctx->pc = 0x3806d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10512)));
label_3806d8:
    // 0x3806d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3806d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3806dc:
    // 0x3806dc: 0xc0e07b2  jal         func_381EC8
label_3806e0:
    if (ctx->pc == 0x3806E0u) {
        ctx->pc = 0x3806E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3806DCu;
        // 0x3806e0: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3806E4u;
        goto label_3806e4;
    }
    ctx->pc = 0x3806DCu;
    SET_GPR_U32(ctx, 31, 0x3806E4u);
    ctx->pc = 0x3806E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3806DCu;
    // 0x3806e0: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x3806DCu, 0x3806E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3806E4u;
label_3806e4:
    // 0x3806e4: 0x8f852920  lw          $a1, 0x2920($gp)
    ctx->pc = 0x3806e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10528)));
label_3806e8:
    // 0x3806e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3806e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3806ec:
    // 0x3806ec: 0xc0e07b2  jal         func_381EC8
label_3806f0:
    if (ctx->pc == 0x3806F0u) {
        ctx->pc = 0x3806F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3806ECu;
        // 0x3806f0: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3806F4u;
        goto label_3806f4;
    }
    ctx->pc = 0x3806ECu;
    SET_GPR_U32(ctx, 31, 0x3806F4u);
    ctx->pc = 0x3806F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3806ECu;
    // 0x3806f0: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x3806ECu, 0x3806F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3806F4u;
label_3806f4:
    // 0x3806f4: 0x8f852930  lw          $a1, 0x2930($gp)
    ctx->pc = 0x3806f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10544)));
label_3806f8:
    // 0x3806f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3806f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3806fc:
    // 0x3806fc: 0xc0e07b2  jal         func_381EC8
label_380700:
    if (ctx->pc == 0x380700u) {
        ctx->pc = 0x380700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3806FCu;
        // 0x380700: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380704u;
        goto label_380704;
    }
    ctx->pc = 0x3806FCu;
    SET_GPR_U32(ctx, 31, 0x380704u);
    ctx->pc = 0x380700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3806FCu;
    // 0x380700: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x3806FCu, 0x380704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380704u;
label_380704:
    // 0x380704: 0x8f852940  lw          $a1, 0x2940($gp)
    ctx->pc = 0x380704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10560)));
label_380708:
    // 0x380708: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x380708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_38070c:
    // 0x38070c: 0xc0e07b2  jal         func_381EC8
label_380710:
    if (ctx->pc == 0x380710u) {
        ctx->pc = 0x380710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38070Cu;
        // 0x380710: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380714u;
        goto label_380714;
    }
    ctx->pc = 0x38070Cu;
    SET_GPR_U32(ctx, 31, 0x380714u);
    ctx->pc = 0x380710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38070Cu;
    // 0x380710: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x38070Cu, 0x380714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380714u;
label_380714:
    // 0x380714: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x380714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380718:
    // 0x380718: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x380718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38071c:
    // 0x38071c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x38071cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_380720:
    // 0x380720: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x380720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_380724:
    // 0x380724: 0x40f809  jalr        $v0
label_380728:
    if (ctx->pc == 0x380728u) {
        ctx->pc = 0x380728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380724u;
        // 0x380728: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38072Cu;
        goto label_38072c;
    }
    ctx->pc = 0x380724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38072Cu);
        ctx->pc = 0x380728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380724u;
        // 0x380728: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380724u, 0x38072Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38072Cu;
label_38072c:
    // 0x38072c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x38072cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_380730:
    // 0x380730: 0xc0e087e  jal         func_3821F8
label_380734:
    if (ctx->pc == 0x380734u) {
        ctx->pc = 0x380734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380730u;
        // 0x380734: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380738u;
        goto label_380738;
    }
    ctx->pc = 0x380730u;
    SET_GPR_U32(ctx, 31, 0x380738u);
    ctx->pc = 0x380734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380730u;
    // 0x380734: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x380730u, 0x380738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380738u;
label_380738:
    // 0x380738: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x380738u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38073c:
    // 0x38073c: 0x8f852950  lw          $a1, 0x2950($gp)
    ctx->pc = 0x38073cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10576)));
label_380740:
    // 0x380740: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x380740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380744:
    // 0x380744: 0xc0e07b2  jal         func_381EC8
label_380748:
    if (ctx->pc == 0x380748u) {
        ctx->pc = 0x380748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380744u;
        // 0x380748: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38074Cu;
        goto label_38074c;
    }
    ctx->pc = 0x380744u;
    SET_GPR_U32(ctx, 31, 0x38074Cu);
    ctx->pc = 0x380748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380744u;
    // 0x380748: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380744u, 0x38074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38074Cu;
label_38074c:
    // 0x38074c: 0x8f852960  lw          $a1, 0x2960($gp)
    ctx->pc = 0x38074cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10592)));
label_380750:
    // 0x380750: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x380750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380754:
    // 0x380754: 0xc0e07b2  jal         func_381EC8
label_380758:
    if (ctx->pc == 0x380758u) {
        ctx->pc = 0x380758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380754u;
        // 0x380758: 0x24061b58  addiu       $a2, $zero, 0x1B58 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38075Cu;
        goto label_38075c;
    }
    ctx->pc = 0x380754u;
    SET_GPR_U32(ctx, 31, 0x38075Cu);
    ctx->pc = 0x380758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380754u;
    // 0x380758: 0x24061b58  addiu       $a2, $zero, 0x1B58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380754u, 0x38075Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38075Cu;
label_38075c:
    // 0x38075c: 0x8f852970  lw          $a1, 0x2970($gp)
    ctx->pc = 0x38075cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10608)));
label_380760:
    // 0x380760: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x380760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380764:
    // 0x380764: 0xc0e07b2  jal         func_381EC8
label_380768:
    if (ctx->pc == 0x380768u) {
        ctx->pc = 0x380768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380764u;
        // 0x380768: 0x24061f40  addiu       $a2, $zero, 0x1F40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38076Cu;
        goto label_38076c;
    }
    ctx->pc = 0x380764u;
    SET_GPR_U32(ctx, 31, 0x38076Cu);
    ctx->pc = 0x380768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380764u;
    // 0x380768: 0x24061f40  addiu       $a2, $zero, 0x1F40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380764u, 0x38076Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38076Cu;
label_38076c:
    // 0x38076c: 0x8f852980  lw          $a1, 0x2980($gp)
    ctx->pc = 0x38076cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10624)));
label_380770:
    // 0x380770: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x380770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380774:
    // 0x380774: 0xc0e07b2  jal         func_381EC8
label_380778:
    if (ctx->pc == 0x380778u) {
        ctx->pc = 0x380778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380774u;
        // 0x380778: 0x24062328  addiu       $a2, $zero, 0x2328 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38077Cu;
        goto label_38077c;
    }
    ctx->pc = 0x380774u;
    SET_GPR_U32(ctx, 31, 0x38077Cu);
    ctx->pc = 0x380778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380774u;
    // 0x380778: 0x24062328  addiu       $a2, $zero, 0x2328 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380774u, 0x38077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38077Cu;
label_38077c:
    // 0x38077c: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x38077cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380780:
    // 0x380780: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x380780u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_380784:
    // 0x380784: 0x261000a0  addiu       $s0, $s0, 0xA0
    ctx->pc = 0x380784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
label_380788:
    // 0x380788: 0x8f852900  lw          $a1, 0x2900($gp)
    ctx->pc = 0x380788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10496)));
label_38078c:
    // 0x38078c: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x38078cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_380790:
    // 0x380790: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x380790u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_380794:
    // 0x380794: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x380794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_380798:
    // 0x380798: 0x24c60af8  addiu       $a2, $a2, 0xAF8
    ctx->pc = 0x380798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2808));
label_38079c:
    // 0x38079c: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x38079cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_3807a0:
    // 0x3807a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3807a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3807a4:
    // 0x3807a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3807a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3807a8:
    // 0x3807a8: 0x60f809  jalr        $v1
label_3807ac:
    if (ctx->pc == 0x3807ACu) {
        ctx->pc = 0x3807ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3807A8u;
        // 0x3807ac: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3807B0u;
        goto label_3807b0;
    }
    ctx->pc = 0x3807A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3807B0u);
        ctx->pc = 0x3807ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3807A8u;
        // 0x3807ac: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3807A8u, 0x3807B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3807B0u;
label_3807b0:
    // 0x3807b0: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x3807b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3807b4:
    // 0x3807b4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3807b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3807b8:
    // 0x3807b8: 0x8f852910  lw          $a1, 0x2910($gp)
    ctx->pc = 0x3807b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10512)));
label_3807bc:
    // 0x3807bc: 0x24c60b00  addiu       $a2, $a2, 0xB00
    ctx->pc = 0x3807bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2816));
label_3807c0:
    // 0x3807c0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3807c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3807c4:
    // 0x3807c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3807c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3807c8:
    // 0x3807c8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3807c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3807cc:
    // 0x3807cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3807ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3807d0:
    // 0x3807d0: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x3807d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_3807d4:
    // 0x3807d4: 0x60f809  jalr        $v1
label_3807d8:
    if (ctx->pc == 0x3807D8u) {
        ctx->pc = 0x3807D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3807D4u;
        // 0x3807d8: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3807DCu;
        goto label_3807dc;
    }
    ctx->pc = 0x3807D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3807DCu);
        ctx->pc = 0x3807D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3807D4u;
        // 0x3807d8: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3807D4u, 0x3807DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3807DCu;
label_3807dc:
    // 0x3807dc: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x3807dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3807e0:
    // 0x3807e0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3807e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3807e4:
    // 0x3807e4: 0x8f852920  lw          $a1, 0x2920($gp)
    ctx->pc = 0x3807e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10528)));
label_3807e8:
    // 0x3807e8: 0x24c60b08  addiu       $a2, $a2, 0xB08
    ctx->pc = 0x3807e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2824));
label_3807ec:
    // 0x3807ec: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3807ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3807f0:
    // 0x3807f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3807f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3807f4:
    // 0x3807f4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3807f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3807f8:
    // 0x3807f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3807f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3807fc:
    // 0x3807fc: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x3807fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380800:
    // 0x380800: 0x60f809  jalr        $v1
label_380804:
    if (ctx->pc == 0x380804u) {
        ctx->pc = 0x380804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380800u;
        // 0x380804: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380808u;
        goto label_380808;
    }
    ctx->pc = 0x380800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380808u);
        ctx->pc = 0x380804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380800u;
        // 0x380804: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380800u, 0x380808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380808u;
label_380808:
    // 0x380808: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_38080c:
    // 0x38080c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38080cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_380810:
    // 0x380810: 0x8f852930  lw          $a1, 0x2930($gp)
    ctx->pc = 0x380810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10544)));
label_380814:
    // 0x380814: 0x24c60b10  addiu       $a2, $a2, 0xB10
    ctx->pc = 0x380814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2832));
label_380818:
    // 0x380818: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x380818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_38081c:
    // 0x38081c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x38081cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_380820:
    // 0x380820: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x380820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_380824:
    // 0x380824: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x380824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_380828:
    // 0x380828: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_38082c:
    // 0x38082c: 0x60f809  jalr        $v1
label_380830:
    if (ctx->pc == 0x380830u) {
        ctx->pc = 0x380830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38082Cu;
        // 0x380830: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380834u;
        goto label_380834;
    }
    ctx->pc = 0x38082Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380834u);
        ctx->pc = 0x380830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38082Cu;
        // 0x380830: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38082Cu, 0x380834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380834u;
label_380834:
    // 0x380834: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380838:
    // 0x380838: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x380838u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38083c:
    // 0x38083c: 0x8f852940  lw          $a1, 0x2940($gp)
    ctx->pc = 0x38083cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10560)));
label_380840:
    // 0x380840: 0x24c60b18  addiu       $a2, $a2, 0xB18
    ctx->pc = 0x380840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2840));
label_380844:
    // 0x380844: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x380844u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_380848:
    // 0x380848: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x380848u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38084c:
    // 0x38084c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x38084cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_380850:
    // 0x380850: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x380850u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_380854:
    // 0x380854: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380858:
    // 0x380858: 0x60f809  jalr        $v1
label_38085c:
    if (ctx->pc == 0x38085Cu) {
        ctx->pc = 0x38085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380858u;
        // 0x38085c: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380860u;
        goto label_380860;
    }
    ctx->pc = 0x380858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380860u);
        ctx->pc = 0x38085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380858u;
        // 0x38085c: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380858u, 0x380860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380860u;
label_380860:
    // 0x380860: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380864:
    // 0x380864: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x380864u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_380868:
    // 0x380868: 0x8f852950  lw          $a1, 0x2950($gp)
    ctx->pc = 0x380868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10576)));
label_38086c:
    // 0x38086c: 0x24c60b20  addiu       $a2, $a2, 0xB20
    ctx->pc = 0x38086cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2848));
label_380870:
    // 0x380870: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x380870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_380874:
    // 0x380874: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x380874u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_380878:
    // 0x380878: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x380878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_38087c:
    // 0x38087c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x38087cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_380880:
    // 0x380880: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380884:
    // 0x380884: 0x60f809  jalr        $v1
label_380888:
    if (ctx->pc == 0x380888u) {
        ctx->pc = 0x380888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380884u;
        // 0x380888: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38088Cu;
        goto label_38088c;
    }
    ctx->pc = 0x380884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38088Cu);
        ctx->pc = 0x380888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380884u;
        // 0x380888: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380884u, 0x38088Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38088Cu;
label_38088c:
    // 0x38088c: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x38088cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380890:
    // 0x380890: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x380890u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_380894:
    // 0x380894: 0x8f852960  lw          $a1, 0x2960($gp)
    ctx->pc = 0x380894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10592)));
label_380898:
    // 0x380898: 0x24c60b28  addiu       $a2, $a2, 0xB28
    ctx->pc = 0x380898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2856));
label_38089c:
    // 0x38089c: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x38089cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3808a0:
    // 0x3808a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3808a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3808a4:
    // 0x3808a4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3808a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3808a8:
    // 0x3808a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3808a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3808ac:
    // 0x3808ac: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x3808acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_3808b0:
    // 0x3808b0: 0x60f809  jalr        $v1
label_3808b4:
    if (ctx->pc == 0x3808B4u) {
        ctx->pc = 0x3808B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3808B0u;
        // 0x3808b4: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3808B8u;
        goto label_3808b8;
    }
    ctx->pc = 0x3808B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3808B8u);
        ctx->pc = 0x3808B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3808B0u;
        // 0x3808b4: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3808B0u, 0x3808B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3808B8u;
label_3808b8:
    // 0x3808b8: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x3808b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3808bc:
    // 0x3808bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3808bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3808c0:
    // 0x3808c0: 0x8f852970  lw          $a1, 0x2970($gp)
    ctx->pc = 0x3808c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10608)));
label_3808c4:
    // 0x3808c4: 0x24c60b30  addiu       $a2, $a2, 0xB30
    ctx->pc = 0x3808c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2864));
label_3808c8:
    // 0x3808c8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3808c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3808cc:
    // 0x3808cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3808ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3808d0:
    // 0x3808d0: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3808d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3808d4:
    // 0x3808d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3808d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3808d8:
    // 0x3808d8: 0x27892f98  addiu       $t1, $gp, 0x2F98
    ctx->pc = 0x3808d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 12184));
label_3808dc:
    // 0x3808dc: 0x60f809  jalr        $v1
label_3808e0:
    if (ctx->pc == 0x3808E0u) {
        ctx->pc = 0x3808E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3808DCu;
        // 0x3808e0: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3808E4u;
        goto label_3808e4;
    }
    ctx->pc = 0x3808DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3808E4u);
        ctx->pc = 0x3808E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3808DCu;
        // 0x3808e0: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3808DCu, 0x3808E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3808E4u;
label_3808e4:
    // 0x3808e4: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x3808e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3808e8:
    // 0x3808e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3808e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3808ec:
    // 0x3808ec: 0x8f852980  lw          $a1, 0x2980($gp)
    ctx->pc = 0x3808ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10624)));
label_3808f0:
    // 0x3808f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3808f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3808f4:
    // 0x3808f4: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3808f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3808f8:
    // 0x3808f8: 0x27892f98  addiu       $t1, $gp, 0x2F98
    ctx->pc = 0x3808f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 12184));
label_3808fc:
    // 0x3808fc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3808fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_380900:
    // 0x380900: 0x24c60b38  addiu       $a2, $a2, 0xB38
    ctx->pc = 0x380900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2872));
label_380904:
    // 0x380904: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380908:
    // 0x380908: 0x60f809  jalr        $v1
label_38090c:
    if (ctx->pc == 0x38090Cu) {
        ctx->pc = 0x38090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380908u;
        // 0x38090c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380910u;
        goto label_380910;
    }
    ctx->pc = 0x380908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380910u);
        ctx->pc = 0x38090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380908u;
        // 0x38090c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380908u, 0x380910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380910u;
label_380910:
    // 0x380910: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x380910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_380914:
    // 0x380914: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x380914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_380918:
    // 0x380918: 0x24420a00  addiu       $v0, $v0, 0xA00
    ctx->pc = 0x380918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2560));
label_38091c:
    // 0x38091c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x38091cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_380920:
    // 0x380920: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x380920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_380924:
    // 0x380924: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x380924u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_380928:
    // 0x380928: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x380928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_38092c:
    // 0x38092c: 0x2610fa58  addiu       $s0, $s0, -0x5A8
    ctx->pc = 0x38092cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965848));
label_380930:
    // 0x380930: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x380930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_380934:
    // 0x380934: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x380934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_380938:
    // 0x380938: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x380938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_38093c:
    // 0x38093c: 0x27a80008  addiu       $t0, $sp, 0x8
    ctx->pc = 0x38093cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_380940:
    // 0x380940: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x380940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_380944:
    // 0x380944: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x380944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_380948:
    // 0x380948: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x380948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_38094c:
    // 0x38094c: 0x40f809  jalr        $v0
label_380950:
    if (ctx->pc == 0x380950u) {
        ctx->pc = 0x380950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38094Cu;
        // 0x380950: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380954u;
        goto label_380954;
    }
    ctx->pc = 0x38094Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380954u);
        ctx->pc = 0x380950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38094Cu;
        // 0x380950: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38094Cu, 0x380954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380954u;
label_380954:
    // 0x380954: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x380954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380958:
    // 0x380958: 0x27872f98  addiu       $a3, $gp, 0x2F98
    ctx->pc = 0x380958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 12184));
label_38095c:
    // 0x38095c: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x38095cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_380960:
    // 0x380960: 0x3c0b0018  lui         $t3, 0x18
    ctx->pc = 0x380960u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)24 << 16));
label_380964:
    // 0x380964: 0x256bfe98  addiu       $t3, $t3, -0x168
    ctx->pc = 0x380964u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294966936));
label_380968:
    // 0x380968: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x380968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_38096c:
    // 0x38096c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38096cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_380970:
    // 0x380970: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x380970u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_380974:
    // 0x380974: 0x8f8629c8  lw          $a2, 0x29C8($gp)
    ctx->pc = 0x380974u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10696)));
label_380978:
    // 0x380978: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_38097c:
    // 0x38097c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x38097cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_380980:
    // 0x380980: 0x40f809  jalr        $v0
label_380984:
    if (ctx->pc == 0x380984u) {
        ctx->pc = 0x380984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380980u;
        // 0x380984: 0x8fa80000  lw          $t0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380988u;
        goto label_380988;
    }
    ctx->pc = 0x380980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380988u);
        ctx->pc = 0x380984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380980u;
        // 0x380984: 0x8fa80000  lw          $t0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380980u, 0x380988u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380988u;
label_380988:
    // 0x380988: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x380988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_38098c:
    // 0x38098c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38098cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_380990:
    // 0x380990: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x380990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_380994:
    // 0x380994: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x380994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_380998:
    // 0x380998: 0x40f809  jalr        $v0
label_38099c:
    if (ctx->pc == 0x38099Cu) {
        ctx->pc = 0x38099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380998u;
        // 0x38099c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3809A0u;
        goto label_3809a0;
    }
    ctx->pc = 0x380998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3809A0u);
        ctx->pc = 0x38099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380998u;
        // 0x38099c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380998u, 0x3809A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3809A0u;
label_3809a0:
    // 0x3809a0: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x3809a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3809a4:
    // 0x3809a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3809a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3809a8:
    // 0x3809a8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3809a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3809ac:
    // 0x3809ac: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3809acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3809b0:
    // 0x3809b0: 0x40f809  jalr        $v0
label_3809b4:
    if (ctx->pc == 0x3809B4u) {
        ctx->pc = 0x3809B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3809B0u;
        // 0x3809b4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3809B8u;
        goto label_3809b8;
    }
    ctx->pc = 0x3809B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3809B8u);
        ctx->pc = 0x3809B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3809B0u;
        // 0x3809b4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3809B0u, 0x3809B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3809B8u;
label_3809b8:
    // 0x3809b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3809b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3809bc:
    // 0x3809bc: 0xc0e087e  jal         func_3821F8
label_3809c0:
    if (ctx->pc == 0x3809C0u) {
        ctx->pc = 0x3809C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3809BCu;
        // 0x3809c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3809C4u;
        goto label_3809c4;
    }
    ctx->pc = 0x3809BCu;
    SET_GPR_U32(ctx, 31, 0x3809C4u);
    ctx->pc = 0x3809C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3809BCu;
    // 0x3809c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x3809BCu, 0x3809C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3809C4u;
label_3809c4:
    // 0x3809c4: 0xc1171ac  jal         func_45C6B0
label_3809c8:
    if (ctx->pc == 0x3809C8u) {
        ctx->pc = 0x3809C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3809C4u;
        // 0x3809c8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3809CCu;
        goto label_3809cc;
    }
    ctx->pc = 0x3809C4u;
    SET_GPR_U32(ctx, 31, 0x3809CCu);
    ctx->pc = 0x3809C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3809C4u;
    // 0x3809c8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x3809C4u, 0x3809CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3809CCu;
label_3809cc:
    // 0x3809cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3809ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3809d0:
    // 0x3809d0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3809d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3809d4:
    // 0x3809d4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x3809d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3809d8:
    // 0x3809d8: 0xa0f809  jalr        $a1
label_3809dc:
    if (ctx->pc == 0x3809DCu) {
        ctx->pc = 0x3809DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3809D8u;
        // 0x3809dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3809E0u;
        goto label_3809e0;
    }
    ctx->pc = 0x3809D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3809E0u);
        ctx->pc = 0x3809DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3809D8u;
        // 0x3809dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3809D8u, 0x3809E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3809E0u;
label_3809e0:
    // 0x3809e0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_3809e4:
    if (ctx->pc == 0x3809E4u) {
        ctx->pc = 0x3809E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3809E0u;
        // 0x3809e4: 0x8ec20004  lw          $v0, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3809E8u;
        goto label_3809e8;
    }
    ctx->pc = 0x3809E0u;
    {
        const bool branch_taken_0x3809e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3809e0) {
            ctx->pc = 0x3809E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3809E0u;
            // 0x3809e4: 0x8ec20004  lw          $v0, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x380A0Cu;
            goto label_380a0c;
        }
    }
    ctx->pc = 0x3809E8u;
label_3809e8:
    // 0x3809e8: 0x8f8529d4  lw          $a1, 0x29D4($gp)
    ctx->pc = 0x3809e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10708)));
label_3809ec:
    // 0x3809ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3809ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3809f0:
    // 0x3809f0: 0xc0e07b2  jal         func_381EC8
label_3809f4:
    if (ctx->pc == 0x3809F4u) {
        ctx->pc = 0x3809F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3809F0u;
        // 0x3809f4: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3809F8u;
        goto label_3809f8;
    }
    ctx->pc = 0x3809F0u;
    SET_GPR_U32(ctx, 31, 0x3809F8u);
    ctx->pc = 0x3809F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3809F0u;
    // 0x3809f4: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x3809F0u, 0x3809F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3809F8u;
label_3809f8:
    // 0x3809f8: 0x8f8529e0  lw          $a1, 0x29E0($gp)
    ctx->pc = 0x3809f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10720)));
label_3809fc:
    // 0x3809fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3809fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380a00:
    // 0x380a00: 0xc0e07b2  jal         func_381EC8
label_380a04:
    if (ctx->pc == 0x380A04u) {
        ctx->pc = 0x380A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380A00u;
        // 0x380a04: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380A08u;
        goto label_380a08;
    }
    ctx->pc = 0x380A00u;
    SET_GPR_U32(ctx, 31, 0x380A08u);
    ctx->pc = 0x380A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380A00u;
    // 0x380a04: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380A00u, 0x380A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380A08u;
label_380a08:
    // 0x380a08: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380a0c:
    // 0x380a0c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x380a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_380a10:
    // 0x380a10: 0x3c120018  lui         $s2, 0x18
    ctx->pc = 0x380a10u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
label_380a14:
    // 0x380a14: 0x3c130018  lui         $s3, 0x18
    ctx->pc = 0x380a14u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24 << 16));
label_380a18:
    // 0x380a18: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x380a18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_380a1c:
    // 0x380a1c: 0x3c140018  lui         $s4, 0x18
    ctx->pc = 0x380a1cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24 << 16));
label_380a20:
    // 0x380a20: 0x26310b40  addiu       $s1, $s1, 0xB40
    ctx->pc = 0x380a20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2880));
label_380a24:
    // 0x380a24: 0x265200b0  addiu       $s2, $s2, 0xB0
    ctx->pc = 0x380a24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
label_380a28:
    // 0x380a28: 0x2673ebe8  addiu       $s3, $s3, -0x1418
    ctx->pc = 0x380a28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294962152));
label_380a2c:
    // 0x380a2c: 0x2694fe48  addiu       $s4, $s4, -0x1B8
    ctx->pc = 0x380a2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966856));
label_380a30:
    // 0x380a30: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_380a34:
    // 0x380a34: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380a38:
    // 0x380a38: 0x8f8529d4  lw          $a1, 0x29D4($gp)
    ctx->pc = 0x380a38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10708)));
label_380a3c:
    // 0x380a3c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x380a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_380a40:
    // 0x380a40: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x380a40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_380a44:
    // 0x380a44: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x380a44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_380a48:
    // 0x380a48: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x380a48u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_380a4c:
    // 0x380a4c: 0x60f809  jalr        $v1
label_380a50:
    if (ctx->pc == 0x380A50u) {
        ctx->pc = 0x380A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380A4Cu;
        // 0x380a50: 0x24080014  addiu       $t0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380A54u;
        goto label_380a54;
    }
    ctx->pc = 0x380A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380A54u);
        ctx->pc = 0x380A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380A4Cu;
        // 0x380a50: 0x24080014  addiu       $t0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380A4Cu, 0x380A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380A54u;
label_380a54:
    // 0x380a54: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380a58:
    // 0x380a58: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x380a58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_380a5c:
    // 0x380a5c: 0x8f8529e0  lw          $a1, 0x29E0($gp)
    ctx->pc = 0x380a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10720)));
label_380a60:
    // 0x380a60: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x380a60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_380a64:
    // 0x380a64: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x380a64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_380a68:
    // 0x380a68: 0x3c0a0018  lui         $t2, 0x18
    ctx->pc = 0x380a68u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24 << 16));
label_380a6c:
    // 0x380a6c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_380a70:
    // 0x380a70: 0x3c090018  lui         $t1, 0x18
    ctx->pc = 0x380a70u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24 << 16));
label_380a74:
    // 0x380a74: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380a78:
    // 0x380a78: 0x2529eaf8  addiu       $t1, $t1, -0x1508
    ctx->pc = 0x380a78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961912));
label_380a7c:
    // 0x380a7c: 0x254afbd0  addiu       $t2, $t2, -0x430
    ctx->pc = 0x380a7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294966224));
label_380a80:
    // 0x380a80: 0x24c600c0  addiu       $a2, $a2, 0xC0
    ctx->pc = 0x380a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 192));
label_380a84:
    // 0x380a84: 0x24e700d0  addiu       $a3, $a3, 0xD0
    ctx->pc = 0x380a84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 208));
label_380a88:
    // 0x380a88: 0x60f809  jalr        $v1
label_380a8c:
    if (ctx->pc == 0x380A8Cu) {
        ctx->pc = 0x380A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380A88u;
        // 0x380a8c: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380A90u;
        goto label_380a90;
    }
    ctx->pc = 0x380A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380A90u);
        ctx->pc = 0x380A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380A88u;
        // 0x380a8c: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380A88u, 0x380A90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380A90u;
label_380a90:
    // 0x380a90: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x380a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_380a94:
    // 0x380a94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x380a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_380a98:
    // 0x380a98: 0x24420a18  addiu       $v0, $v0, 0xA18
    ctx->pc = 0x380a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2584));
label_380a9c:
    // 0x380a9c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x380a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_380aa0:
    // 0x380aa0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x380aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_380aa4:
    // 0x380aa4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x380aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_380aa8:
    // 0x380aa8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x380aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_380aac:
    // 0x380aac: 0x26100a08  addiu       $s0, $s0, 0xA08
    ctx->pc = 0x380aacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2568));
label_380ab0:
    // 0x380ab0: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x380ab0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_380ab4:
    // 0x380ab4: 0x27a80008  addiu       $t0, $sp, 0x8
    ctx->pc = 0x380ab4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_380ab8:
    // 0x380ab8: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x380ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_380abc:
    // 0x380abc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x380abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_380ac0:
    // 0x380ac0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x380ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_380ac4:
    // 0x380ac4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x380ac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_380ac8:
    // 0x380ac8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x380ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_380acc:
    // 0x380acc: 0x40f809  jalr        $v0
label_380ad0:
    if (ctx->pc == 0x380AD0u) {
        ctx->pc = 0x380AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380ACCu;
        // 0x380ad0: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380AD4u;
        goto label_380ad4;
    }
    ctx->pc = 0x380ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380AD4u);
        ctx->pc = 0x380AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380ACCu;
        // 0x380ad0: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380ACCu, 0x380AD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380AD4u;
label_380ad4:
    // 0x380ad4: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x380ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380ad8:
    // 0x380ad8: 0x3c0b0018  lui         $t3, 0x18
    ctx->pc = 0x380ad8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)24 << 16));
label_380adc:
    // 0x380adc: 0x256bfe98  addiu       $t3, $t3, -0x168
    ctx->pc = 0x380adcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294966936));
label_380ae0:
    // 0x380ae0: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x380ae0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_380ae4:
    // 0x380ae4: 0x27872f98  addiu       $a3, $gp, 0x2F98
    ctx->pc = 0x380ae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 12184));
label_380ae8:
    // 0x380ae8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x380ae8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_380aec:
    // 0x380aec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x380aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_380af0:
    // 0x380af0: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x380af0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_380af4:
    // 0x380af4: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x380af4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_380af8:
    // 0x380af8: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380afc:
    // 0x380afc: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x380afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_380b00:
    // 0x380b00: 0x40f809  jalr        $v0
label_380b04:
    if (ctx->pc == 0x380B04u) {
        ctx->pc = 0x380B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380B00u;
        // 0x380b04: 0x8f8629a8  lw          $a2, 0x29A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380B08u;
        goto label_380b08;
    }
    ctx->pc = 0x380B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380B08u);
        ctx->pc = 0x380B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380B00u;
        // 0x380b04: 0x8f8629a8  lw          $a2, 0x29A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380B00u, 0x380B08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380B08u;
label_380b08:
    // 0x380b08: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x380b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380b0c:
    // 0x380b0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x380b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_380b10:
    // 0x380b10: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x380b10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_380b14:
    // 0x380b14: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x380b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_380b18:
    // 0x380b18: 0x40f809  jalr        $v0
label_380b1c:
    if (ctx->pc == 0x380B1Cu) {
        ctx->pc = 0x380B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380B18u;
        // 0x380b1c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380B20u;
        goto label_380b20;
    }
    ctx->pc = 0x380B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380B20u);
        ctx->pc = 0x380B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380B18u;
        // 0x380b1c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380B18u, 0x380B20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380B20u;
label_380b20:
    // 0x380b20: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x380b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380b24:
    // 0x380b24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x380b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_380b28:
    // 0x380b28: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x380b28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_380b2c:
    // 0x380b2c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x380b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_380b30:
    // 0x380b30: 0x40f809  jalr        $v0
label_380b34:
    if (ctx->pc == 0x380B34u) {
        ctx->pc = 0x380B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380B30u;
        // 0x380b34: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380B38u;
        goto label_380b38;
    }
    ctx->pc = 0x380B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380B38u);
        ctx->pc = 0x380B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380B30u;
        // 0x380b34: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380B30u, 0x380B38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380B38u;
label_380b38:
    // 0x380b38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x380b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_380b3c:
    // 0x380b3c: 0xc0e087e  jal         func_3821F8
label_380b40:
    if (ctx->pc == 0x380B40u) {
        ctx->pc = 0x380B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380B3Cu;
        // 0x380b40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380B44u;
        goto label_380b44;
    }
    ctx->pc = 0x380B3Cu;
    SET_GPR_U32(ctx, 31, 0x380B44u);
    ctx->pc = 0x380B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380B3Cu;
    // 0x380b40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x380B3Cu, 0x380B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380B44u;
label_380b44:
    // 0x380b44: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x380b44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_380b48:
    // 0x380b48: 0x8f8529c4  lw          $a1, 0x29C4($gp)
    ctx->pc = 0x380b48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10692)));
label_380b4c:
    // 0x380b4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x380b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380b50:
    // 0x380b50: 0xc0e07b2  jal         func_381EC8
label_380b54:
    if (ctx->pc == 0x380B54u) {
        ctx->pc = 0x380B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380B50u;
        // 0x380b54: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380B58u;
        goto label_380b58;
    }
    ctx->pc = 0x380B50u;
    SET_GPR_U32(ctx, 31, 0x380B58u);
    ctx->pc = 0x380B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380B50u;
    // 0x380b54: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380B50u, 0x380B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380B58u;
label_380b58:
    // 0x380b58: 0x8f8529b8  lw          $a1, 0x29B8($gp)
    ctx->pc = 0x380b58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10680)));
label_380b5c:
    // 0x380b5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x380b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380b60:
    // 0x380b60: 0xc0e07b2  jal         func_381EC8
label_380b64:
    if (ctx->pc == 0x380B64u) {
        ctx->pc = 0x380B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380B60u;
        // 0x380b64: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380B68u;
        goto label_380b68;
    }
    ctx->pc = 0x380B60u;
    SET_GPR_U32(ctx, 31, 0x380B68u);
    ctx->pc = 0x380B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380B60u;
    // 0x380b64: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380B60u, 0x380B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380B68u;
label_380b68:
    // 0x380b68: 0x8f8529bc  lw          $a1, 0x29BC($gp)
    ctx->pc = 0x380b68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10684)));
label_380b6c:
    // 0x380b6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x380b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380b70:
    // 0x380b70: 0xc0e07b2  jal         func_381EC8
label_380b74:
    if (ctx->pc == 0x380B74u) {
        ctx->pc = 0x380B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380B70u;
        // 0x380b74: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380B78u;
        goto label_380b78;
    }
    ctx->pc = 0x380B70u;
    SET_GPR_U32(ctx, 31, 0x380B78u);
    ctx->pc = 0x380B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380B70u;
    // 0x380b74: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380B70u, 0x380B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380B78u;
label_380b78:
    // 0x380b78: 0x8f8529c0  lw          $a1, 0x29C0($gp)
    ctx->pc = 0x380b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10688)));
label_380b7c:
    // 0x380b7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x380b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_380b80:
    // 0x380b80: 0xc0e07b2  jal         func_381EC8
label_380b84:
    if (ctx->pc == 0x380B84u) {
        ctx->pc = 0x380B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380B80u;
        // 0x380b84: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380B88u;
        goto label_380b88;
    }
    ctx->pc = 0x380B80u;
    SET_GPR_U32(ctx, 31, 0x380B88u);
    ctx->pc = 0x380B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x380B80u;
    // 0x380b84: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x380B80u, 0x380B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x380B88u;
label_380b88:
    // 0x380b88: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380b8c:
    // 0x380b8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x380b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_380b90:
    // 0x380b90: 0x8f8529b8  lw          $a1, 0x29B8($gp)
    ctx->pc = 0x380b90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10680)));
label_380b94:
    // 0x380b94: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x380b94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_380b98:
    // 0x380b98: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x380b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_380b9c:
    // 0x380b9c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x380b9cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_380ba0:
    // 0x380ba0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_380ba4:
    // 0x380ba4: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x380ba4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_380ba8:
    // 0x380ba8: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380bac:
    // 0x380bac: 0x60f809  jalr        $v1
label_380bb0:
    if (ctx->pc == 0x380BB0u) {
        ctx->pc = 0x380BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380BACu;
        // 0x380bb0: 0x24080014  addiu       $t0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380BB4u;
        goto label_380bb4;
    }
    ctx->pc = 0x380BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380BB4u);
        ctx->pc = 0x380BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380BACu;
        // 0x380bb0: 0x24080014  addiu       $t0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380BACu, 0x380BB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380BB4u;
label_380bb4:
    // 0x380bb4: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380bb8:
    // 0x380bb8: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x380bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_380bbc:
    // 0x380bbc: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x380bbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_380bc0:
    // 0x380bc0: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x380bc0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_380bc4:
    // 0x380bc4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x380bc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_380bc8:
    // 0x380bc8: 0x2610ec38  addiu       $s0, $s0, -0x13C8
    ctx->pc = 0x380bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962232));
label_380bcc:
    // 0x380bcc: 0x26313778  addiu       $s1, $s1, 0x3778
    ctx->pc = 0x380bccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 14200));
label_380bd0:
    // 0x380bd0: 0x24c600e0  addiu       $a2, $a2, 0xE0
    ctx->pc = 0x380bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 224));
label_380bd4:
    // 0x380bd4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_380bd8:
    // 0x380bd8: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380bdc:
    // 0x380bdc: 0x8f8529bc  lw          $a1, 0x29BC($gp)
    ctx->pc = 0x380bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10684)));
label_380be0:
    // 0x380be0: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x380be0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_380be4:
    // 0x380be4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x380be4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_380be8:
    // 0x380be8: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x380be8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_380bec:
    // 0x380bec: 0x60f809  jalr        $v1
label_380bf0:
    if (ctx->pc == 0x380BF0u) {
        ctx->pc = 0x380BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380BECu;
        // 0x380bf0: 0x24080063  addiu       $t0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380BF4u;
        goto label_380bf4;
    }
    ctx->pc = 0x380BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380BF4u);
        ctx->pc = 0x380BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380BECu;
        // 0x380bf0: 0x24080063  addiu       $t0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380BECu, 0x380BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380BF4u;
label_380bf4:
    // 0x380bf4: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380bf8:
    // 0x380bf8: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x380bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_380bfc:
    // 0x380bfc: 0x24c600f0  addiu       $a2, $a2, 0xF0
    ctx->pc = 0x380bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 240));
label_380c00:
    // 0x380c00: 0x8f8529c0  lw          $a1, 0x29C0($gp)
    ctx->pc = 0x380c00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10688)));
label_380c04:
    // 0x380c04: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x380c04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_380c08:
    // 0x380c08: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x380c08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_380c0c:
    // 0x380c0c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_380c10:
    // 0x380c10: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x380c10u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_380c14:
    // 0x380c14: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x380c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_380c18:
    // 0x380c18: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x380c18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_380c1c:
    // 0x380c1c: 0x60f809  jalr        $v1
label_380c20:
    if (ctx->pc == 0x380C20u) {
        ctx->pc = 0x380C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380C1Cu;
        // 0x380c20: 0x24080063  addiu       $t0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380C24u;
        goto label_380c24;
    }
    ctx->pc = 0x380C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380C24u);
        ctx->pc = 0x380C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380C1Cu;
        // 0x380c20: 0x24080063  addiu       $t0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380C1Cu, 0x380C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380C24u;
label_380c24:
    // 0x380c24: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x380c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_380c28:
    // 0x380c28: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x380c28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_380c2c:
    // 0x380c2c: 0x24c60b48  addiu       $a2, $a2, 0xB48
    ctx->pc = 0x380c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2888));
label_380c30:
    // 0x380c30: 0x8f8529c4  lw          $a1, 0x29C4($gp)
    ctx->pc = 0x380c30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10692)));
label_380c34:
    // 0x380c34: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x380c34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_380c38:
    // 0x380c38: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x380c38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_380c3c:
    // 0x380c3c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x380c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_380c40:
    // 0x380c40: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x380c40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_380c44:
    // 0x380c44: 0x278929e8  addiu       $t1, $gp, 0x29E8
    ctx->pc = 0x380c44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_380c48:
    // 0x380c48: 0x278a3130  addiu       $t2, $gp, 0x3130
    ctx->pc = 0x380c48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 12592));
label_380c4c:
    // 0x380c4c: 0x60f809  jalr        $v1
label_380c50:
    if (ctx->pc == 0x380C50u) {
        ctx->pc = 0x380C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380C4Cu;
        // 0x380c50: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380C54u;
        goto label_380c54;
    }
    ctx->pc = 0x380C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x380C54u);
        ctx->pc = 0x380C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380C4Cu;
        // 0x380c50: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380C4Cu, 0x380C54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380C54u;
label_380c54:
    // 0x380c54: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x380c54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_380c58:
    // 0x380c58: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x380c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_380c5c:
    // 0x380c5c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x380c5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_380c60:
    // 0x380c60: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x380c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_380c64:
    // 0x380c64: 0x40f809  jalr        $v0
label_380c68:
    if (ctx->pc == 0x380C68u) {
        ctx->pc = 0x380C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380C64u;
        // 0x380c68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380C6Cu;
        goto label_380c6c;
    }
    ctx->pc = 0x380C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x380C6Cu);
        ctx->pc = 0x380C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380C64u;
        // 0x380c68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380C64u, 0x380C6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380C6Cu;
label_380c6c:
    // 0x380c6c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x380c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_380c70:
    // 0x380c70: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x380c70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_380c74:
    // 0x380c74: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x380c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_380c78:
    // 0x380c78: 0xa0f809  jalr        $a1
label_380c7c:
    if (ctx->pc == 0x380C7Cu) {
        ctx->pc = 0x380C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380C78u;
        // 0x380c7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380C80u;
        goto label_380c80;
    }
    ctx->pc = 0x380C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x380C80u);
        ctx->pc = 0x380C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380C78u;
        // 0x380c7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380C78u, 0x380C80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x380C80u;
label_380c80:
    // 0x380c80: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x380c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_380c84:
    // 0x380c84: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x380c84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_380c88:
    // 0x380c88: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x380c88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_380c8c:
    // 0x380c8c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x380c8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_380c90:
    // 0x380c90: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x380c90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_380c94:
    // 0x380c94: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x380c94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_380c98:
    // 0x380c98: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x380c98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_380c9c:
    // 0x380c9c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x380c9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_380ca0:
    // 0x380ca0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x380ca0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_380ca4:
    // 0x380ca4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x380ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_380ca8:
    // 0x380ca8: 0x3e00008  jr          $ra
label_380cac:
    if (ctx->pc == 0x380CACu) {
        ctx->pc = 0x380CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380CA8u;
        // 0x380cac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x380CB0u;
        goto label_fallthrough_0x380ca8;
    }
    ctx->pc = 0x380CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x380CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x380CA8u;
        // 0x380cac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x380CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x380ca8:
    ctx->pc = 0x380CB0u;
}
