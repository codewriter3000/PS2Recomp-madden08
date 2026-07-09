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

// Function: FUN_003bae70
// Address: 0x3bae70 - 0x3bb4f8
void FUN_003bae70_0x3bae70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bae70_0x3bae70");
#endif

    switch (ctx->pc) {
        case 0x3bae70u: goto label_3bae70;
        case 0x3bae74u: goto label_3bae74;
        case 0x3bae78u: goto label_3bae78;
        case 0x3bae7cu: goto label_3bae7c;
        case 0x3bae80u: goto label_3bae80;
        case 0x3bae84u: goto label_3bae84;
        case 0x3bae88u: goto label_3bae88;
        case 0x3bae8cu: goto label_3bae8c;
        case 0x3bae90u: goto label_3bae90;
        case 0x3bae94u: goto label_3bae94;
        case 0x3bae98u: goto label_3bae98;
        case 0x3bae9cu: goto label_3bae9c;
        case 0x3baea0u: goto label_3baea0;
        case 0x3baea4u: goto label_3baea4;
        case 0x3baea8u: goto label_3baea8;
        case 0x3baeacu: goto label_3baeac;
        case 0x3baeb0u: goto label_3baeb0;
        case 0x3baeb4u: goto label_3baeb4;
        case 0x3baeb8u: goto label_3baeb8;
        case 0x3baebcu: goto label_3baebc;
        case 0x3baec0u: goto label_3baec0;
        case 0x3baec4u: goto label_3baec4;
        case 0x3baec8u: goto label_3baec8;
        case 0x3baeccu: goto label_3baecc;
        case 0x3baed0u: goto label_3baed0;
        case 0x3baed4u: goto label_3baed4;
        case 0x3baed8u: goto label_3baed8;
        case 0x3baedcu: goto label_3baedc;
        case 0x3baee0u: goto label_3baee0;
        case 0x3baee4u: goto label_3baee4;
        case 0x3baee8u: goto label_3baee8;
        case 0x3baeecu: goto label_3baeec;
        case 0x3baef0u: goto label_3baef0;
        case 0x3baef4u: goto label_3baef4;
        case 0x3baef8u: goto label_3baef8;
        case 0x3baefcu: goto label_3baefc;
        case 0x3baf00u: goto label_3baf00;
        case 0x3baf04u: goto label_3baf04;
        case 0x3baf08u: goto label_3baf08;
        case 0x3baf0cu: goto label_3baf0c;
        case 0x3baf10u: goto label_3baf10;
        case 0x3baf14u: goto label_3baf14;
        case 0x3baf18u: goto label_3baf18;
        case 0x3baf1cu: goto label_3baf1c;
        case 0x3baf20u: goto label_3baf20;
        case 0x3baf24u: goto label_3baf24;
        case 0x3baf28u: goto label_3baf28;
        case 0x3baf2cu: goto label_3baf2c;
        case 0x3baf30u: goto label_3baf30;
        case 0x3baf34u: goto label_3baf34;
        case 0x3baf38u: goto label_3baf38;
        case 0x3baf3cu: goto label_3baf3c;
        case 0x3baf40u: goto label_3baf40;
        case 0x3baf44u: goto label_3baf44;
        case 0x3baf48u: goto label_3baf48;
        case 0x3baf4cu: goto label_3baf4c;
        case 0x3baf50u: goto label_3baf50;
        case 0x3baf54u: goto label_3baf54;
        case 0x3baf58u: goto label_3baf58;
        case 0x3baf5cu: goto label_3baf5c;
        case 0x3baf60u: goto label_3baf60;
        case 0x3baf64u: goto label_3baf64;
        case 0x3baf68u: goto label_3baf68;
        case 0x3baf6cu: goto label_3baf6c;
        case 0x3baf70u: goto label_3baf70;
        case 0x3baf74u: goto label_3baf74;
        case 0x3baf78u: goto label_3baf78;
        case 0x3baf7cu: goto label_3baf7c;
        case 0x3baf80u: goto label_3baf80;
        case 0x3baf84u: goto label_3baf84;
        case 0x3baf88u: goto label_3baf88;
        case 0x3baf8cu: goto label_3baf8c;
        case 0x3baf90u: goto label_3baf90;
        case 0x3baf94u: goto label_3baf94;
        case 0x3baf98u: goto label_3baf98;
        case 0x3baf9cu: goto label_3baf9c;
        case 0x3bafa0u: goto label_3bafa0;
        case 0x3bafa4u: goto label_3bafa4;
        case 0x3bafa8u: goto label_3bafa8;
        case 0x3bafacu: goto label_3bafac;
        case 0x3bafb0u: goto label_3bafb0;
        case 0x3bafb4u: goto label_3bafb4;
        case 0x3bafb8u: goto label_3bafb8;
        case 0x3bafbcu: goto label_3bafbc;
        case 0x3bafc0u: goto label_3bafc0;
        case 0x3bafc4u: goto label_3bafc4;
        case 0x3bafc8u: goto label_3bafc8;
        case 0x3bafccu: goto label_3bafcc;
        case 0x3bafd0u: goto label_3bafd0;
        case 0x3bafd4u: goto label_3bafd4;
        case 0x3bafd8u: goto label_3bafd8;
        case 0x3bafdcu: goto label_3bafdc;
        case 0x3bafe0u: goto label_3bafe0;
        case 0x3bafe4u: goto label_3bafe4;
        case 0x3bafe8u: goto label_3bafe8;
        case 0x3bafecu: goto label_3bafec;
        case 0x3baff0u: goto label_3baff0;
        case 0x3baff4u: goto label_3baff4;
        case 0x3baff8u: goto label_3baff8;
        case 0x3baffcu: goto label_3baffc;
        case 0x3bb000u: goto label_3bb000;
        case 0x3bb004u: goto label_3bb004;
        case 0x3bb008u: goto label_3bb008;
        case 0x3bb00cu: goto label_3bb00c;
        case 0x3bb010u: goto label_3bb010;
        case 0x3bb014u: goto label_3bb014;
        case 0x3bb018u: goto label_3bb018;
        case 0x3bb01cu: goto label_3bb01c;
        case 0x3bb020u: goto label_3bb020;
        case 0x3bb024u: goto label_3bb024;
        case 0x3bb028u: goto label_3bb028;
        case 0x3bb02cu: goto label_3bb02c;
        case 0x3bb030u: goto label_3bb030;
        case 0x3bb034u: goto label_3bb034;
        case 0x3bb038u: goto label_3bb038;
        case 0x3bb03cu: goto label_3bb03c;
        case 0x3bb040u: goto label_3bb040;
        case 0x3bb044u: goto label_3bb044;
        case 0x3bb048u: goto label_3bb048;
        case 0x3bb04cu: goto label_3bb04c;
        case 0x3bb050u: goto label_3bb050;
        case 0x3bb054u: goto label_3bb054;
        case 0x3bb058u: goto label_3bb058;
        case 0x3bb05cu: goto label_3bb05c;
        case 0x3bb060u: goto label_3bb060;
        case 0x3bb064u: goto label_3bb064;
        case 0x3bb068u: goto label_3bb068;
        case 0x3bb06cu: goto label_3bb06c;
        case 0x3bb070u: goto label_3bb070;
        case 0x3bb074u: goto label_3bb074;
        case 0x3bb078u: goto label_3bb078;
        case 0x3bb07cu: goto label_3bb07c;
        case 0x3bb080u: goto label_3bb080;
        case 0x3bb084u: goto label_3bb084;
        case 0x3bb088u: goto label_3bb088;
        case 0x3bb08cu: goto label_3bb08c;
        case 0x3bb090u: goto label_3bb090;
        case 0x3bb094u: goto label_3bb094;
        case 0x3bb098u: goto label_3bb098;
        case 0x3bb09cu: goto label_3bb09c;
        case 0x3bb0a0u: goto label_3bb0a0;
        case 0x3bb0a4u: goto label_3bb0a4;
        case 0x3bb0a8u: goto label_3bb0a8;
        case 0x3bb0acu: goto label_3bb0ac;
        case 0x3bb0b0u: goto label_3bb0b0;
        case 0x3bb0b4u: goto label_3bb0b4;
        case 0x3bb0b8u: goto label_3bb0b8;
        case 0x3bb0bcu: goto label_3bb0bc;
        case 0x3bb0c0u: goto label_3bb0c0;
        case 0x3bb0c4u: goto label_3bb0c4;
        case 0x3bb0c8u: goto label_3bb0c8;
        case 0x3bb0ccu: goto label_3bb0cc;
        case 0x3bb0d0u: goto label_3bb0d0;
        case 0x3bb0d4u: goto label_3bb0d4;
        case 0x3bb0d8u: goto label_3bb0d8;
        case 0x3bb0dcu: goto label_3bb0dc;
        case 0x3bb0e0u: goto label_3bb0e0;
        case 0x3bb0e4u: goto label_3bb0e4;
        case 0x3bb0e8u: goto label_3bb0e8;
        case 0x3bb0ecu: goto label_3bb0ec;
        case 0x3bb0f0u: goto label_3bb0f0;
        case 0x3bb0f4u: goto label_3bb0f4;
        case 0x3bb0f8u: goto label_3bb0f8;
        case 0x3bb0fcu: goto label_3bb0fc;
        case 0x3bb100u: goto label_3bb100;
        case 0x3bb104u: goto label_3bb104;
        case 0x3bb108u: goto label_3bb108;
        case 0x3bb10cu: goto label_3bb10c;
        case 0x3bb110u: goto label_3bb110;
        case 0x3bb114u: goto label_3bb114;
        case 0x3bb118u: goto label_3bb118;
        case 0x3bb11cu: goto label_3bb11c;
        case 0x3bb120u: goto label_3bb120;
        case 0x3bb124u: goto label_3bb124;
        case 0x3bb128u: goto label_3bb128;
        case 0x3bb12cu: goto label_3bb12c;
        case 0x3bb130u: goto label_3bb130;
        case 0x3bb134u: goto label_3bb134;
        case 0x3bb138u: goto label_3bb138;
        case 0x3bb13cu: goto label_3bb13c;
        case 0x3bb140u: goto label_3bb140;
        case 0x3bb144u: goto label_3bb144;
        case 0x3bb148u: goto label_3bb148;
        case 0x3bb14cu: goto label_3bb14c;
        case 0x3bb150u: goto label_3bb150;
        case 0x3bb154u: goto label_3bb154;
        case 0x3bb158u: goto label_3bb158;
        case 0x3bb15cu: goto label_3bb15c;
        case 0x3bb160u: goto label_3bb160;
        case 0x3bb164u: goto label_3bb164;
        case 0x3bb168u: goto label_3bb168;
        case 0x3bb16cu: goto label_3bb16c;
        case 0x3bb170u: goto label_3bb170;
        case 0x3bb174u: goto label_3bb174;
        case 0x3bb178u: goto label_3bb178;
        case 0x3bb17cu: goto label_3bb17c;
        case 0x3bb180u: goto label_3bb180;
        case 0x3bb184u: goto label_3bb184;
        case 0x3bb188u: goto label_3bb188;
        case 0x3bb18cu: goto label_3bb18c;
        case 0x3bb190u: goto label_3bb190;
        case 0x3bb194u: goto label_3bb194;
        case 0x3bb198u: goto label_3bb198;
        case 0x3bb19cu: goto label_3bb19c;
        case 0x3bb1a0u: goto label_3bb1a0;
        case 0x3bb1a4u: goto label_3bb1a4;
        case 0x3bb1a8u: goto label_3bb1a8;
        case 0x3bb1acu: goto label_3bb1ac;
        case 0x3bb1b0u: goto label_3bb1b0;
        case 0x3bb1b4u: goto label_3bb1b4;
        case 0x3bb1b8u: goto label_3bb1b8;
        case 0x3bb1bcu: goto label_3bb1bc;
        case 0x3bb1c0u: goto label_3bb1c0;
        case 0x3bb1c4u: goto label_3bb1c4;
        case 0x3bb1c8u: goto label_3bb1c8;
        case 0x3bb1ccu: goto label_3bb1cc;
        case 0x3bb1d0u: goto label_3bb1d0;
        case 0x3bb1d4u: goto label_3bb1d4;
        case 0x3bb1d8u: goto label_3bb1d8;
        case 0x3bb1dcu: goto label_3bb1dc;
        case 0x3bb1e0u: goto label_3bb1e0;
        case 0x3bb1e4u: goto label_3bb1e4;
        case 0x3bb1e8u: goto label_3bb1e8;
        case 0x3bb1ecu: goto label_3bb1ec;
        case 0x3bb1f0u: goto label_3bb1f0;
        case 0x3bb1f4u: goto label_3bb1f4;
        case 0x3bb1f8u: goto label_3bb1f8;
        case 0x3bb1fcu: goto label_3bb1fc;
        case 0x3bb200u: goto label_3bb200;
        case 0x3bb204u: goto label_3bb204;
        case 0x3bb208u: goto label_3bb208;
        case 0x3bb20cu: goto label_3bb20c;
        case 0x3bb210u: goto label_3bb210;
        case 0x3bb214u: goto label_3bb214;
        case 0x3bb218u: goto label_3bb218;
        case 0x3bb21cu: goto label_3bb21c;
        case 0x3bb220u: goto label_3bb220;
        case 0x3bb224u: goto label_3bb224;
        case 0x3bb228u: goto label_3bb228;
        case 0x3bb22cu: goto label_3bb22c;
        case 0x3bb230u: goto label_3bb230;
        case 0x3bb234u: goto label_3bb234;
        case 0x3bb238u: goto label_3bb238;
        case 0x3bb23cu: goto label_3bb23c;
        case 0x3bb240u: goto label_3bb240;
        case 0x3bb244u: goto label_3bb244;
        case 0x3bb248u: goto label_3bb248;
        case 0x3bb24cu: goto label_3bb24c;
        case 0x3bb250u: goto label_3bb250;
        case 0x3bb254u: goto label_3bb254;
        case 0x3bb258u: goto label_3bb258;
        case 0x3bb25cu: goto label_3bb25c;
        case 0x3bb260u: goto label_3bb260;
        case 0x3bb264u: goto label_3bb264;
        case 0x3bb268u: goto label_3bb268;
        case 0x3bb26cu: goto label_3bb26c;
        case 0x3bb270u: goto label_3bb270;
        case 0x3bb274u: goto label_3bb274;
        case 0x3bb278u: goto label_3bb278;
        case 0x3bb27cu: goto label_3bb27c;
        case 0x3bb280u: goto label_3bb280;
        case 0x3bb284u: goto label_3bb284;
        case 0x3bb288u: goto label_3bb288;
        case 0x3bb28cu: goto label_3bb28c;
        case 0x3bb290u: goto label_3bb290;
        case 0x3bb294u: goto label_3bb294;
        case 0x3bb298u: goto label_3bb298;
        case 0x3bb29cu: goto label_3bb29c;
        case 0x3bb2a0u: goto label_3bb2a0;
        case 0x3bb2a4u: goto label_3bb2a4;
        case 0x3bb2a8u: goto label_3bb2a8;
        case 0x3bb2acu: goto label_3bb2ac;
        case 0x3bb2b0u: goto label_3bb2b0;
        case 0x3bb2b4u: goto label_3bb2b4;
        case 0x3bb2b8u: goto label_3bb2b8;
        case 0x3bb2bcu: goto label_3bb2bc;
        case 0x3bb2c0u: goto label_3bb2c0;
        case 0x3bb2c4u: goto label_3bb2c4;
        case 0x3bb2c8u: goto label_3bb2c8;
        case 0x3bb2ccu: goto label_3bb2cc;
        case 0x3bb2d0u: goto label_3bb2d0;
        case 0x3bb2d4u: goto label_3bb2d4;
        case 0x3bb2d8u: goto label_3bb2d8;
        case 0x3bb2dcu: goto label_3bb2dc;
        case 0x3bb2e0u: goto label_3bb2e0;
        case 0x3bb2e4u: goto label_3bb2e4;
        case 0x3bb2e8u: goto label_3bb2e8;
        case 0x3bb2ecu: goto label_3bb2ec;
        case 0x3bb2f0u: goto label_3bb2f0;
        case 0x3bb2f4u: goto label_3bb2f4;
        case 0x3bb2f8u: goto label_3bb2f8;
        case 0x3bb2fcu: goto label_3bb2fc;
        case 0x3bb300u: goto label_3bb300;
        case 0x3bb304u: goto label_3bb304;
        case 0x3bb308u: goto label_3bb308;
        case 0x3bb30cu: goto label_3bb30c;
        case 0x3bb310u: goto label_3bb310;
        case 0x3bb314u: goto label_3bb314;
        case 0x3bb318u: goto label_3bb318;
        case 0x3bb31cu: goto label_3bb31c;
        case 0x3bb320u: goto label_3bb320;
        case 0x3bb324u: goto label_3bb324;
        case 0x3bb328u: goto label_3bb328;
        case 0x3bb32cu: goto label_3bb32c;
        case 0x3bb330u: goto label_3bb330;
        case 0x3bb334u: goto label_3bb334;
        case 0x3bb338u: goto label_3bb338;
        case 0x3bb33cu: goto label_3bb33c;
        case 0x3bb340u: goto label_3bb340;
        case 0x3bb344u: goto label_3bb344;
        case 0x3bb348u: goto label_3bb348;
        case 0x3bb34cu: goto label_3bb34c;
        case 0x3bb350u: goto label_3bb350;
        case 0x3bb354u: goto label_3bb354;
        case 0x3bb358u: goto label_3bb358;
        case 0x3bb35cu: goto label_3bb35c;
        case 0x3bb360u: goto label_3bb360;
        case 0x3bb364u: goto label_3bb364;
        case 0x3bb368u: goto label_3bb368;
        case 0x3bb36cu: goto label_3bb36c;
        case 0x3bb370u: goto label_3bb370;
        case 0x3bb374u: goto label_3bb374;
        case 0x3bb378u: goto label_3bb378;
        case 0x3bb37cu: goto label_3bb37c;
        case 0x3bb380u: goto label_3bb380;
        case 0x3bb384u: goto label_3bb384;
        case 0x3bb388u: goto label_3bb388;
        case 0x3bb38cu: goto label_3bb38c;
        case 0x3bb390u: goto label_3bb390;
        case 0x3bb394u: goto label_3bb394;
        case 0x3bb398u: goto label_3bb398;
        case 0x3bb39cu: goto label_3bb39c;
        case 0x3bb3a0u: goto label_3bb3a0;
        case 0x3bb3a4u: goto label_3bb3a4;
        case 0x3bb3a8u: goto label_3bb3a8;
        case 0x3bb3acu: goto label_3bb3ac;
        case 0x3bb3b0u: goto label_3bb3b0;
        case 0x3bb3b4u: goto label_3bb3b4;
        case 0x3bb3b8u: goto label_3bb3b8;
        case 0x3bb3bcu: goto label_3bb3bc;
        case 0x3bb3c0u: goto label_3bb3c0;
        case 0x3bb3c4u: goto label_3bb3c4;
        case 0x3bb3c8u: goto label_3bb3c8;
        case 0x3bb3ccu: goto label_3bb3cc;
        case 0x3bb3d0u: goto label_3bb3d0;
        case 0x3bb3d4u: goto label_3bb3d4;
        case 0x3bb3d8u: goto label_3bb3d8;
        case 0x3bb3dcu: goto label_3bb3dc;
        case 0x3bb3e0u: goto label_3bb3e0;
        case 0x3bb3e4u: goto label_3bb3e4;
        case 0x3bb3e8u: goto label_3bb3e8;
        case 0x3bb3ecu: goto label_3bb3ec;
        case 0x3bb3f0u: goto label_3bb3f0;
        case 0x3bb3f4u: goto label_3bb3f4;
        case 0x3bb3f8u: goto label_3bb3f8;
        case 0x3bb3fcu: goto label_3bb3fc;
        case 0x3bb400u: goto label_3bb400;
        case 0x3bb404u: goto label_3bb404;
        case 0x3bb408u: goto label_3bb408;
        case 0x3bb40cu: goto label_3bb40c;
        case 0x3bb410u: goto label_3bb410;
        case 0x3bb414u: goto label_3bb414;
        case 0x3bb418u: goto label_3bb418;
        case 0x3bb41cu: goto label_3bb41c;
        case 0x3bb420u: goto label_3bb420;
        case 0x3bb424u: goto label_3bb424;
        case 0x3bb428u: goto label_3bb428;
        case 0x3bb42cu: goto label_3bb42c;
        case 0x3bb430u: goto label_3bb430;
        case 0x3bb434u: goto label_3bb434;
        case 0x3bb438u: goto label_3bb438;
        case 0x3bb43cu: goto label_3bb43c;
        case 0x3bb440u: goto label_3bb440;
        case 0x3bb444u: goto label_3bb444;
        case 0x3bb448u: goto label_3bb448;
        case 0x3bb44cu: goto label_3bb44c;
        case 0x3bb450u: goto label_3bb450;
        case 0x3bb454u: goto label_3bb454;
        case 0x3bb458u: goto label_3bb458;
        case 0x3bb45cu: goto label_3bb45c;
        case 0x3bb460u: goto label_3bb460;
        case 0x3bb464u: goto label_3bb464;
        case 0x3bb468u: goto label_3bb468;
        case 0x3bb46cu: goto label_3bb46c;
        case 0x3bb470u: goto label_3bb470;
        case 0x3bb474u: goto label_3bb474;
        case 0x3bb478u: goto label_3bb478;
        case 0x3bb47cu: goto label_3bb47c;
        case 0x3bb480u: goto label_3bb480;
        case 0x3bb484u: goto label_3bb484;
        case 0x3bb488u: goto label_3bb488;
        case 0x3bb48cu: goto label_3bb48c;
        case 0x3bb490u: goto label_3bb490;
        case 0x3bb494u: goto label_3bb494;
        case 0x3bb498u: goto label_3bb498;
        case 0x3bb49cu: goto label_3bb49c;
        case 0x3bb4a0u: goto label_3bb4a0;
        case 0x3bb4a4u: goto label_3bb4a4;
        case 0x3bb4a8u: goto label_3bb4a8;
        case 0x3bb4acu: goto label_3bb4ac;
        case 0x3bb4b0u: goto label_3bb4b0;
        case 0x3bb4b4u: goto label_3bb4b4;
        case 0x3bb4b8u: goto label_3bb4b8;
        case 0x3bb4bcu: goto label_3bb4bc;
        case 0x3bb4c0u: goto label_3bb4c0;
        case 0x3bb4c4u: goto label_3bb4c4;
        case 0x3bb4c8u: goto label_3bb4c8;
        case 0x3bb4ccu: goto label_3bb4cc;
        case 0x3bb4d0u: goto label_3bb4d0;
        case 0x3bb4d4u: goto label_3bb4d4;
        case 0x3bb4d8u: goto label_3bb4d8;
        case 0x3bb4dcu: goto label_3bb4dc;
        case 0x3bb4e0u: goto label_3bb4e0;
        case 0x3bb4e4u: goto label_3bb4e4;
        case 0x3bb4e8u: goto label_3bb4e8;
        case 0x3bb4ecu: goto label_3bb4ec;
        case 0x3bb4f0u: goto label_3bb4f0;
        case 0x3bb4f4u: goto label_3bb4f4;
        default: break;
    }

    ctx->pc = 0x3bae70u;

label_3bae70:
    // 0x3bae70: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3bae70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3bae74:
    // 0x3bae74: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3bae74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3bae78:
    // 0x3bae78: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3bae78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3bae7c:
    // 0x3bae7c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3bae7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3bae80:
    // 0x3bae80: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3bae80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3bae84:
    // 0x3bae84: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3bae84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bae88:
    // 0x3bae88: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3bae88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3bae8c:
    // 0x3bae8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bae8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bae90:
    // 0x3bae90: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3bae90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3bae94:
    // 0x3bae94: 0x2674001c  addiu       $s4, $s3, 0x1C
    ctx->pc = 0x3bae94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_3bae98:
    // 0x3bae98: 0x2e420009  sltiu       $v0, $s2, 0x9
    ctx->pc = 0x3bae98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_3bae9c:
    // 0x3bae9c: 0x10400156  beqz        $v0, . + 4 + (0x156 << 2)
label_3baea0:
    if (ctx->pc == 0x3BAEA0u) {
        ctx->pc = 0x3BAEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAE9Cu;
        // 0x3baea0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAEA4u;
        goto label_3baea4;
    }
    ctx->pc = 0x3BAE9Cu;
    {
        const bool branch_taken_0x3bae9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BAEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAE9Cu;
        // 0x3baea0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bae9c) {
            ctx->pc = 0x3BB3F8u;
            goto label_3bb3f8;
        }
    }
    ctx->pc = 0x3BAEA4u;
label_3baea4:
    // 0x3baea4: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3baea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3baea8:
    // 0x3baea8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x3baea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_3baeac:
    // 0x3baeac: 0x24429230  addiu       $v0, $v0, -0x6DD0
    ctx->pc = 0x3baeacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939184));
label_3baeb0:
    // 0x3baeb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3baeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3baeb4:
    // 0x3baeb4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3baeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3baeb8:
    // 0x3baeb8: 0x800008  jr          $a0
label_3baebc:
    if (ctx->pc == 0x3BAEBCu) {
        ctx->pc = 0x3BAEC0u;
        goto label_3baec0;
    }
    ctx->pc = 0x3BAEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3BAEC0u: goto label_3baec0;
            case 0x3BAEC8u: goto label_3baec8;
            case 0x3BAF78u: goto label_3baf78;
            case 0x3BB0ACu: goto label_3bb0ac;
            case 0x3BB0E4u: goto label_3bb0e4;
            case 0x3BB17Cu: goto label_3bb17c;
            case 0x3BB214u: goto label_3bb214;
            case 0x3BB2ACu: goto label_3bb2ac;
            case 0x3BB394u: goto label_3bb394;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAEB8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3BAEC0u;
label_3baec0:
    // 0x3baec0: 0x10000184  b           . + 4 + (0x184 << 2)
label_3baec4:
    if (ctx->pc == 0x3BAEC4u) {
        ctx->pc = 0x3BAEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAEC0u;
        // 0x3baec4: 0x2634000c  addiu       $s4, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAEC8u;
        goto label_3baec8;
    }
    ctx->pc = 0x3BAEC0u;
    {
        const bool branch_taken_0x3baec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BAEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAEC0u;
        // 0x3baec4: 0x2634000c  addiu       $s4, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3baec0) {
            ctx->pc = 0x3BB4D4u;
            goto label_3bb4d4;
        }
    }
    ctx->pc = 0x3BAEC8u;
label_3baec8:
    // 0x3baec8: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3baec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3baecc:
    // 0x3baecc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3baeccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3baed0:
    // 0x3baed0: 0xc0edb82  jal         func_3B6E08
label_3baed4:
    if (ctx->pc == 0x3BAED4u) {
        ctx->pc = 0x3BAED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAED0u;
        // 0x3baed4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAED8u;
        goto label_3baed8;
    }
    ctx->pc = 0x3BAED0u;
    SET_GPR_U32(ctx, 31, 0x3BAED8u);
    ctx->pc = 0x3BAED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAED0u;
    // 0x3baed4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6E08u, 0x3BAED0u, 0x3BAED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAED8u;
label_3baed8:
    // 0x3baed8: 0xc115ad6  jal         func_456B58
label_3baedc:
    if (ctx->pc == 0x3BAEDCu) {
        ctx->pc = 0x3BAEE0u;
        goto label_3baee0;
    }
    ctx->pc = 0x3BAED8u;
    SET_GPR_U32(ctx, 31, 0x3BAEE0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3BAED8u, 0x3BAEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAEE0u;
label_3baee0:
    // 0x3baee0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3baee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3baee4:
    // 0x3baee4: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3baee4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3baee8:
    // 0x3baee8: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3baee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3baeec:
    // 0x3baeec: 0xa0f809  jalr        $a1
label_3baef0:
    if (ctx->pc == 0x3BAEF0u) {
        ctx->pc = 0x3BAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAEECu;
        // 0x3baef0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAEF4u;
        goto label_3baef4;
    }
    ctx->pc = 0x3BAEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BAEF4u);
        ctx->pc = 0x3BAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAEECu;
        // 0x3baef0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAEECu, 0x3BAEF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BAEF4u;
label_3baef4:
    // 0x3baef4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3baef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3baef8:
    // 0x3baef8: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3baef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3baefc:
    // 0x3baefc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3baefcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3baf00:
    // 0x3baf00: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3baf00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3baf04:
    // 0x3baf04: 0x8f864578  lw          $a2, 0x4578($gp)
    ctx->pc = 0x3baf04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
label_3baf08:
    // 0x3baf08: 0xe0f809  jalr        $a3
label_3baf0c:
    if (ctx->pc == 0x3BAF0Cu) {
        ctx->pc = 0x3BAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAF08u;
        // 0x3baf0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAF10u;
        goto label_3baf10;
    }
    ctx->pc = 0x3BAF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3BAF10u);
        ctx->pc = 0x3BAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAF08u;
        // 0x3baf0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAF08u, 0x3BAF10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BAF10u;
label_3baf10:
    // 0x3baf10: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3baf10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3baf14:
    // 0x3baf14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3baf14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3baf18:
    // 0x3baf18: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3baf18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3baf1c:
    // 0x3baf1c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3baf1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3baf20:
    // 0x3baf20: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3baf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3baf24:
    // 0x3baf24: 0x40f809  jalr        $v0
label_3baf28:
    if (ctx->pc == 0x3BAF28u) {
        ctx->pc = 0x3BAF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAF24u;
        // 0x3baf28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAF2Cu;
        goto label_3baf2c;
    }
    ctx->pc = 0x3BAF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BAF2Cu);
        ctx->pc = 0x3BAF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAF24u;
        // 0x3baf28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAF24u, 0x3BAF2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BAF2Cu;
label_3baf2c:
    // 0x3baf2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3baf2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3baf30:
    // 0x3baf30: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3baf30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3baf34:
    // 0x3baf34: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3baf34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3baf38:
    // 0x3baf38: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3baf38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3baf3c:
    // 0x3baf3c: 0x86050038  lh          $a1, 0x38($s0)
    ctx->pc = 0x3baf3cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_3baf40:
    // 0x3baf40: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3baf40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3baf44:
    // 0x3baf44: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x3baf44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_3baf48:
    // 0x3baf48: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3baf48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3baf4c:
    // 0x3baf4c: 0x40f809  jalr        $v0
label_3baf50:
    if (ctx->pc == 0x3BAF50u) {
        ctx->pc = 0x3BAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAF4Cu;
        // 0x3baf50: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAF54u;
        goto label_3baf54;
    }
    ctx->pc = 0x3BAF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BAF54u);
        ctx->pc = 0x3BAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAF4Cu;
        // 0x3baf50: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAF4Cu, 0x3BAF54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BAF54u;
label_3baf54:
    // 0x3baf54: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3baf54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3baf58:
    // 0x3baf58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3baf58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3baf5c:
    // 0x3baf5c: 0x8f854578  lw          $a1, 0x4578($gp)
    ctx->pc = 0x3baf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
label_3baf60:
    // 0x3baf60: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3baf60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3baf64:
    // 0x3baf64: 0x2667001c  addiu       $a3, $s3, 0x1C
    ctx->pc = 0x3baf64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_3baf68:
    // 0x3baf68: 0x60f809  jalr        $v1
label_3baf6c:
    if (ctx->pc == 0x3BAF6Cu) {
        ctx->pc = 0x3BAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAF68u;
        // 0x3baf6c: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAF70u;
        goto label_3baf70;
    }
    ctx->pc = 0x3BAF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BAF70u);
        ctx->pc = 0x3BAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAF68u;
        // 0x3baf6c: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAF68u, 0x3BAF70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BAF70u;
label_3baf70:
    // 0x3baf70: 0x10000159  b           . + 4 + (0x159 << 2)
label_3baf74:
    if (ctx->pc == 0x3BAF74u) {
        ctx->pc = 0x3BAF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAF70u;
        // 0x3baf74: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAF78u;
        goto label_3baf78;
    }
    ctx->pc = 0x3BAF70u;
    {
        const bool branch_taken_0x3baf70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BAF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAF70u;
        // 0x3baf74: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3baf70) {
            ctx->pc = 0x3BB4D8u;
            goto label_3bb4d8;
        }
    }
    ctx->pc = 0x3BAF78u;
label_3baf78:
    // 0x3baf78: 0x2664001c  addiu       $a0, $s3, 0x1C
    ctx->pc = 0x3baf78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_3baf7c:
    // 0x3baf7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3baf7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3baf80:
    // 0x3baf80: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3baf80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3baf84:
    // 0x3baf84: 0xc1eb53a  jal         func_7AD4E8
label_3baf88:
    if (ctx->pc == 0x3BAF88u) {
        ctx->pc = 0x3BAF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAF84u;
        // 0x3baf88: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAF8Cu;
        goto label_3baf8c;
    }
    ctx->pc = 0x3BAF84u;
    SET_GPR_U32(ctx, 31, 0x3BAF8Cu);
    ctx->pc = 0x3BAF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAF84u;
    // 0x3baf88: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3BAF84u, 0x3BAF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAF8Cu;
label_3baf8c:
    // 0x3baf8c: 0x8e240268  lw          $a0, 0x268($s1)
    ctx->pc = 0x3baf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 616)));
label_3baf90:
    // 0x3baf90: 0x24020e10  addiu       $v0, $zero, 0xE10
    ctx->pc = 0x3baf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
label_3baf94:
    // 0x3baf94: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_3baf98:
    if (ctx->pc == 0x3BAF98u) {
        ctx->pc = 0x3BAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAF94u;
        // 0x3baf98: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAF9Cu;
        goto label_3baf9c;
    }
    ctx->pc = 0x3BAF94u;
    {
        const bool branch_taken_0x3baf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3baf94) {
            ctx->pc = 0x3BAF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BAF94u;
            // 0x3baf98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BAF9Cu;
            goto label_3baf9c;
        }
    }
    ctx->pc = 0x3BAF9Cu;
label_3baf9c:
    // 0x3baf9c: 0x24030e10  addiu       $v1, $zero, 0xE10
    ctx->pc = 0x3baf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
label_3bafa0:
    // 0x3bafa0: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x3bafa0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
label_3bafa4:
    // 0x3bafa4: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x3bafa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_3bafa8:
    // 0x3bafa8: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x3bafa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_3bafac:
    // 0x3bafac: 0x3812  mflo        $a3
    ctx->pc = 0x3bafacu;
    SET_GPR_U64(ctx, 7, ctx->lo);
label_3bafb0:
    // 0x3bafb0: 0x2810  mfhi        $a1
    ctx->pc = 0x3bafb0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_3bafb4:
    // 0x3bafb4: 0x2ce3000a  sltiu       $v1, $a3, 0xA
    ctx->pc = 0x3bafb4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_3bafb8:
    // 0x3bafb8: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x3bafb8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
label_3bafbc:
    // 0x3bafbc: 0x8812  mflo        $s1
    ctx->pc = 0x3bafbcu;
    SET_GPR_U64(ctx, 17, ctx->lo);
label_3bafc0:
    // 0x3bafc0: 0x9010  mfhi        $s2
    ctx->pc = 0x3bafc0u;
    SET_GPR_U64(ctx, 18, ctx->hi);
label_3bafc4:
    // 0x3bafc4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_3bafc8:
    if (ctx->pc == 0x3BAFC8u) {
        ctx->pc = 0x3BAFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAFC4u;
        // 0x3bafc8: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAFCCu;
        goto label_3bafcc;
    }
    ctx->pc = 0x3BAFC4u;
    {
        const bool branch_taken_0x3bafc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BAFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAFC4u;
        // 0x3bafc8: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bafc4) {
            ctx->pc = 0x3BAFE4u;
            goto label_3bafe4;
        }
    }
    ctx->pc = 0x3BAFCCu;
label_3bafcc:
    // 0x3bafcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bafccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bafd0:
    // 0x3bafd0: 0x24c62058  addiu       $a2, $a2, 0x2058
    ctx->pc = 0x3bafd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8280));
label_3bafd4:
    // 0x3bafd4: 0xc1170f4  jal         func_45C3D0
label_3bafd8:
    if (ctx->pc == 0x3BAFD8u) {
        ctx->pc = 0x3BAFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAFD4u;
        // 0x3bafd8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAFDCu;
        goto label_3bafdc;
    }
    ctx->pc = 0x3BAFD4u;
    SET_GPR_U32(ctx, 31, 0x3BAFDCu);
    ctx->pc = 0x3BAFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAFD4u;
    // 0x3bafd8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BAFD4u, 0x3BAFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAFDCu;
label_3bafdc:
    // 0x3bafdc: 0x10000007  b           . + 4 + (0x7 << 2)
label_3bafe0:
    if (ctx->pc == 0x3BAFE0u) {
        ctx->pc = 0x3BAFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAFDCu;
        // 0x3bafe0: 0x2e22000a  sltiu       $v0, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAFE4u;
        goto label_3bafe4;
    }
    ctx->pc = 0x3BAFDCu;
    {
        const bool branch_taken_0x3bafdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BAFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAFDCu;
        // 0x3bafe0: 0x2e22000a  sltiu       $v0, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bafdc) {
            ctx->pc = 0x3BAFFCu;
            goto label_3baffc;
        }
    }
    ctx->pc = 0x3BAFE4u;
label_3bafe4:
    // 0x3bafe4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bafe4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bafe8:
    // 0x3bafe8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bafe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bafec:
    // 0x3bafec: 0x24c62060  addiu       $a2, $a2, 0x2060
    ctx->pc = 0x3bafecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8288));
label_3baff0:
    // 0x3baff0: 0xc1170f4  jal         func_45C3D0
label_3baff4:
    if (ctx->pc == 0x3BAFF4u) {
        ctx->pc = 0x3BAFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAFF0u;
        // 0x3baff4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAFF8u;
        goto label_3baff8;
    }
    ctx->pc = 0x3BAFF0u;
    SET_GPR_U32(ctx, 31, 0x3BAFF8u);
    ctx->pc = 0x3BAFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAFF0u;
    // 0x3baff4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BAFF0u, 0x3BAFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAFF8u;
label_3baff8:
    // 0x3baff8: 0x2e22000a  sltiu       $v0, $s1, 0xA
    ctx->pc = 0x3baff8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_3baffc:
    // 0x3baffc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3bb000:
    if (ctx->pc == 0x3BB000u) {
        ctx->pc = 0x3BB000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAFFCu;
        // 0x3bb000: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB004u;
        goto label_3bb004;
    }
    ctx->pc = 0x3BAFFCu;
    {
        const bool branch_taken_0x3baffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAFFCu;
        // 0x3bb000: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3baffc) {
            ctx->pc = 0x3BB024u;
            goto label_3bb024;
        }
    }
    ctx->pc = 0x3BB004u;
label_3bb004:
    // 0x3bb004: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bb004u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bb008:
    // 0x3bb008: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3bb008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bb00c:
    // 0x3bb00c: 0x24c62058  addiu       $a2, $a2, 0x2058
    ctx->pc = 0x3bb00cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8280));
label_3bb010:
    // 0x3bb010: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bb010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bb014:
    // 0x3bb014: 0xc1170f4  jal         func_45C3D0
label_3bb018:
    if (ctx->pc == 0x3BB018u) {
        ctx->pc = 0x3BB018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB014u;
        // 0x3bb018: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB01Cu;
        goto label_3bb01c;
    }
    ctx->pc = 0x3BB014u;
    SET_GPR_U32(ctx, 31, 0x3BB01Cu);
    ctx->pc = 0x3BB018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB014u;
    // 0x3bb018: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BB014u, 0x3BB01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB01Cu;
label_3bb01c:
    // 0x3bb01c: 0x10000008  b           . + 4 + (0x8 << 2)
label_3bb020:
    if (ctx->pc == 0x3BB020u) {
        ctx->pc = 0x3BB020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB01Cu;
        // 0x3bb020: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB024u;
        goto label_3bb024;
    }
    ctx->pc = 0x3BB01Cu;
    {
        const bool branch_taken_0x3bb01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB01Cu;
        // 0x3bb020: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb01c) {
            ctx->pc = 0x3BB040u;
            goto label_3bb040;
        }
    }
    ctx->pc = 0x3BB024u;
label_3bb024:
    // 0x3bb024: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bb024u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bb028:
    // 0x3bb028: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3bb028u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bb02c:
    // 0x3bb02c: 0x24c62060  addiu       $a2, $a2, 0x2060
    ctx->pc = 0x3bb02cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8288));
label_3bb030:
    // 0x3bb030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bb030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bb034:
    // 0x3bb034: 0xc1170f4  jal         func_45C3D0
label_3bb038:
    if (ctx->pc == 0x3BB038u) {
        ctx->pc = 0x3BB038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB034u;
        // 0x3bb038: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB03Cu;
        goto label_3bb03c;
    }
    ctx->pc = 0x3BB034u;
    SET_GPR_U32(ctx, 31, 0x3BB03Cu);
    ctx->pc = 0x3BB038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB034u;
    // 0x3bb038: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BB034u, 0x3BB03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB03Cu;
label_3bb03c:
    // 0x3bb03c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x3bb03cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bb040:
    // 0x3bb040: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x3bb040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_3bb044:
    // 0x3bb044: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3bb048:
    if (ctx->pc == 0x3BB048u) {
        ctx->pc = 0x3BB048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB044u;
        // 0x3bb048: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB04Cu;
        goto label_3bb04c;
    }
    ctx->pc = 0x3BB044u;
    {
        const bool branch_taken_0x3bb044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB044u;
        // 0x3bb048: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb044) {
            ctx->pc = 0x3BB06Cu;
            goto label_3bb06c;
        }
    }
    ctx->pc = 0x3BB04Cu;
label_3bb04c:
    // 0x3bb04c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bb04cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bb050:
    // 0x3bb050: 0x24c62058  addiu       $a2, $a2, 0x2058
    ctx->pc = 0x3bb050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8280));
label_3bb054:
    // 0x3bb054: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3bb054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bb058:
    // 0x3bb058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bb058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bb05c:
    // 0x3bb05c: 0xc1170f4  jal         func_45C3D0
label_3bb060:
    if (ctx->pc == 0x3BB060u) {
        ctx->pc = 0x3BB060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB05Cu;
        // 0x3bb060: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB064u;
        goto label_3bb064;
    }
    ctx->pc = 0x3BB05Cu;
    SET_GPR_U32(ctx, 31, 0x3BB064u);
    ctx->pc = 0x3BB060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB05Cu;
    // 0x3bb060: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BB05Cu, 0x3BB064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB064u;
label_3bb064:
    // 0x3bb064: 0x10000008  b           . + 4 + (0x8 << 2)
label_3bb068:
    if (ctx->pc == 0x3BB068u) {
        ctx->pc = 0x3BB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB064u;
        // 0x3bb068: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB06Cu;
        goto label_3bb06c;
    }
    ctx->pc = 0x3BB064u;
    {
        const bool branch_taken_0x3bb064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB064u;
        // 0x3bb068: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb064) {
            ctx->pc = 0x3BB088u;
            goto label_3bb088;
        }
    }
    ctx->pc = 0x3BB06Cu;
label_3bb06c:
    // 0x3bb06c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bb06cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bb070:
    // 0x3bb070: 0x24c62060  addiu       $a2, $a2, 0x2060
    ctx->pc = 0x3bb070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8288));
label_3bb074:
    // 0x3bb074: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3bb074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bb078:
    // 0x3bb078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bb078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bb07c:
    // 0x3bb07c: 0xc1170f4  jal         func_45C3D0
label_3bb080:
    if (ctx->pc == 0x3BB080u) {
        ctx->pc = 0x3BB080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB07Cu;
        // 0x3bb080: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB084u;
        goto label_3bb084;
    }
    ctx->pc = 0x3BB07Cu;
    SET_GPR_U32(ctx, 31, 0x3BB084u);
    ctx->pc = 0x3BB080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB07Cu;
    // 0x3bb080: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BB07Cu, 0x3BB084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB084u;
label_3bb084:
    // 0x3bb084: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x3bb084u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bb088:
    // 0x3bb088: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3bb088u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3bb08c:
    // 0x3bb08c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3bb08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bb090:
    // 0x3bb090: 0x24c69218  addiu       $a2, $a2, -0x6DE8
    ctx->pc = 0x3bb090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939160));
label_3bb094:
    // 0x3bb094: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3bb094u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bb098:
    // 0x3bb098: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3bb098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3bb09c:
    // 0x3bb09c: 0xc1170f4  jal         func_45C3D0
label_3bb0a0:
    if (ctx->pc == 0x3BB0A0u) {
        ctx->pc = 0x3BB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB09Cu;
        // 0x3bb0a0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB0A4u;
        goto label_3bb0a4;
    }
    ctx->pc = 0x3BB09Cu;
    SET_GPR_U32(ctx, 31, 0x3BB0A4u);
    ctx->pc = 0x3BB0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB09Cu;
    // 0x3bb0a0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BB09Cu, 0x3BB0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB0A4u;
label_3bb0a4:
    // 0x3bb0a4: 0x1000010c  b           . + 4 + (0x10C << 2)
label_3bb0a8:
    if (ctx->pc == 0x3BB0A8u) {
        ctx->pc = 0x3BB0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB0A4u;
        // 0x3bb0a8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB0ACu;
        goto label_3bb0ac;
    }
    ctx->pc = 0x3BB0A4u;
    {
        const bool branch_taken_0x3bb0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB0A4u;
        // 0x3bb0a8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb0a4) {
            ctx->pc = 0x3BB4D8u;
            goto label_3bb4d8;
        }
    }
    ctx->pc = 0x3BB0ACu;
label_3bb0ac:
    // 0x3bb0ac: 0x2670001c  addiu       $s0, $s3, 0x1C
    ctx->pc = 0x3bb0acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_3bb0b0:
    // 0x3bb0b0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3bb0b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3bb0b4:
    // 0x3bb0b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bb0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bb0b8:
    // 0x3bb0b8: 0xc1eb53a  jal         func_7AD4E8
label_3bb0bc:
    if (ctx->pc == 0x3BB0BCu) {
        ctx->pc = 0x3BB0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB0B8u;
        // 0x3bb0bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB0C0u;
        goto label_3bb0c0;
    }
    ctx->pc = 0x3BB0B8u;
    SET_GPR_U32(ctx, 31, 0x3BB0C0u);
    ctx->pc = 0x3BB0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB0B8u;
    // 0x3bb0bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3BB0B8u, 0x3BB0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB0C0u;
label_3bb0c0:
    // 0x3bb0c0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bb0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bb0c4:
    // 0x3bb0c4: 0x8e280078  lw          $t0, 0x78($s1)
    ctx->pc = 0x3bb0c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
label_3bb0c8:
    // 0x3bb0c8: 0x8e270100  lw          $a3, 0x100($s1)
    ctx->pc = 0x3bb0c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3bb0cc:
    // 0x3bb0cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bb0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bb0d0:
    // 0x3bb0d0: 0x24c62068  addiu       $a2, $a2, 0x2068
    ctx->pc = 0x3bb0d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8296));
label_3bb0d4:
    // 0x3bb0d4: 0xc1170f4  jal         func_45C3D0
label_3bb0d8:
    if (ctx->pc == 0x3BB0D8u) {
        ctx->pc = 0x3BB0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB0D4u;
        // 0x3bb0d8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB0DCu;
        goto label_3bb0dc;
    }
    ctx->pc = 0x3BB0D4u;
    SET_GPR_U32(ctx, 31, 0x3BB0DCu);
    ctx->pc = 0x3BB0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB0D4u;
    // 0x3bb0d8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BB0D4u, 0x3BB0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB0DCu;
label_3bb0dc:
    // 0x3bb0dc: 0x100000fe  b           . + 4 + (0xFE << 2)
label_3bb0e0:
    if (ctx->pc == 0x3BB0E0u) {
        ctx->pc = 0x3BB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB0DCu;
        // 0x3bb0e0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB0E4u;
        goto label_3bb0e4;
    }
    ctx->pc = 0x3BB0DCu;
    {
        const bool branch_taken_0x3bb0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB0DCu;
        // 0x3bb0e0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb0dc) {
            ctx->pc = 0x3BB4D8u;
            goto label_3bb4d8;
        }
    }
    ctx->pc = 0x3BB0E4u;
label_3bb0e4:
    // 0x3bb0e4: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3bb0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3bb0e8:
    // 0x3bb0e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3bb0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bb0ec:
    // 0x3bb0ec: 0x2673001c  addiu       $s3, $s3, 0x1C
    ctx->pc = 0x3bb0ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_3bb0f0:
    // 0x3bb0f0: 0xc0edb82  jal         func_3B6E08
label_3bb0f4:
    if (ctx->pc == 0x3BB0F4u) {
        ctx->pc = 0x3BB0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB0F0u;
        // 0x3bb0f4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB0F8u;
        goto label_3bb0f8;
    }
    ctx->pc = 0x3BB0F0u;
    SET_GPR_U32(ctx, 31, 0x3BB0F8u);
    ctx->pc = 0x3BB0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB0F0u;
    // 0x3bb0f4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6E08u, 0x3BB0F0u, 0x3BB0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB0F8u;
label_3bb0f8:
    // 0x3bb0f8: 0xc115ad6  jal         func_456B58
label_3bb0fc:
    if (ctx->pc == 0x3BB0FCu) {
        ctx->pc = 0x3BB100u;
        goto label_3bb100;
    }
    ctx->pc = 0x3BB0F8u;
    SET_GPR_U32(ctx, 31, 0x3BB100u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3BB0F8u, 0x3BB100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB100u;
label_3bb100:
    // 0x3bb100: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bb100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb104:
    // 0x3bb104: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3bb104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3bb108:
    // 0x3bb108: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3bb108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3bb10c:
    // 0x3bb10c: 0xa0f809  jalr        $a1
label_3bb110:
    if (ctx->pc == 0x3BB110u) {
        ctx->pc = 0x3BB110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB10Cu;
        // 0x3bb110: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB114u;
        goto label_3bb114;
    }
    ctx->pc = 0x3BB10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BB114u);
        ctx->pc = 0x3BB110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB10Cu;
        // 0x3bb110: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB10Cu, 0x3BB114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB114u;
label_3bb114:
    // 0x3bb114: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bb114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bb118:
    // 0x3bb118: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3bb118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3bb11c:
    // 0x3bb11c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bb11cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bb120:
    // 0x3bb120: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3bb120u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bb124:
    // 0x3bb124: 0x8f86457c  lw          $a2, 0x457C($gp)
    ctx->pc = 0x3bb124u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
label_3bb128:
    // 0x3bb128: 0xe0f809  jalr        $a3
label_3bb12c:
    if (ctx->pc == 0x3BB12Cu) {
        ctx->pc = 0x3BB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB128u;
        // 0x3bb12c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB130u;
        goto label_3bb130;
    }
    ctx->pc = 0x3BB128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3BB130u);
        ctx->pc = 0x3BB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB128u;
        // 0x3bb12c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB128u, 0x3BB130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB130u;
label_3bb130:
    // 0x3bb130: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3bb130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bb134:
    // 0x3bb134: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3bb134u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb138:
    // 0x3bb138: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb13c:
    // 0x3bb13c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bb13cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bb140:
    // 0x3bb140: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bb140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bb144:
    // 0x3bb144: 0x40f809  jalr        $v0
label_3bb148:
    if (ctx->pc == 0x3BB148u) {
        ctx->pc = 0x3BB148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB144u;
        // 0x3bb148: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB14Cu;
        goto label_3bb14c;
    }
    ctx->pc = 0x3BB144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB14Cu);
        ctx->pc = 0x3BB148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB144u;
        // 0x3bb148: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB144u, 0x3BB14Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB14Cu;
label_3bb14c:
    // 0x3bb14c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bb14cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb150:
    // 0x3bb150: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bb150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bb154:
    // 0x3bb154: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3bb154u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3bb158:
    // 0x3bb158: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3bb158u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3bb15c:
    // 0x3bb15c: 0x86050038  lh          $a1, 0x38($s0)
    ctx->pc = 0x3bb15cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_3bb160:
    // 0x3bb160: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3bb160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3bb164:
    // 0x3bb164: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x3bb164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_3bb168:
    // 0x3bb168: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3bb168u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3bb16c:
    // 0x3bb16c: 0x40f809  jalr        $v0
label_3bb170:
    if (ctx->pc == 0x3BB170u) {
        ctx->pc = 0x3BB170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB16Cu;
        // 0x3bb170: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB174u;
        goto label_3bb174;
    }
    ctx->pc = 0x3BB16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB174u);
        ctx->pc = 0x3BB170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB16Cu;
        // 0x3bb170: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB16Cu, 0x3BB174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB174u;
label_3bb174:
    // 0x3bb174: 0x10000072  b           . + 4 + (0x72 << 2)
label_3bb178:
    if (ctx->pc == 0x3BB178u) {
        ctx->pc = 0x3BB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB174u;
        // 0x3bb178: 0x8f85457c  lw          $a1, 0x457C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB17Cu;
        goto label_3bb17c;
    }
    ctx->pc = 0x3BB174u;
    {
        const bool branch_taken_0x3bb174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB174u;
        // 0x3bb178: 0x8f85457c  lw          $a1, 0x457C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb174) {
            ctx->pc = 0x3BB340u;
            goto label_3bb340;
        }
    }
    ctx->pc = 0x3BB17Cu;
label_3bb17c:
    // 0x3bb17c: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3bb17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3bb180:
    // 0x3bb180: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3bb180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bb184:
    // 0x3bb184: 0x2673001c  addiu       $s3, $s3, 0x1C
    ctx->pc = 0x3bb184u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_3bb188:
    // 0x3bb188: 0xc0edb82  jal         func_3B6E08
label_3bb18c:
    if (ctx->pc == 0x3BB18Cu) {
        ctx->pc = 0x3BB18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB188u;
        // 0x3bb18c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB190u;
        goto label_3bb190;
    }
    ctx->pc = 0x3BB188u;
    SET_GPR_U32(ctx, 31, 0x3BB190u);
    ctx->pc = 0x3BB18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB188u;
    // 0x3bb18c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6E08u, 0x3BB188u, 0x3BB190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB190u;
label_3bb190:
    // 0x3bb190: 0xc115ad6  jal         func_456B58
label_3bb194:
    if (ctx->pc == 0x3BB194u) {
        ctx->pc = 0x3BB198u;
        goto label_3bb198;
    }
    ctx->pc = 0x3BB190u;
    SET_GPR_U32(ctx, 31, 0x3BB198u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3BB190u, 0x3BB198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB198u;
label_3bb198:
    // 0x3bb198: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bb198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb19c:
    // 0x3bb19c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3bb19cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3bb1a0:
    // 0x3bb1a0: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3bb1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3bb1a4:
    // 0x3bb1a4: 0xa0f809  jalr        $a1
label_3bb1a8:
    if (ctx->pc == 0x3BB1A8u) {
        ctx->pc = 0x3BB1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB1A4u;
        // 0x3bb1a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB1ACu;
        goto label_3bb1ac;
    }
    ctx->pc = 0x3BB1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BB1ACu);
        ctx->pc = 0x3BB1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB1A4u;
        // 0x3bb1a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB1A4u, 0x3BB1ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB1ACu;
label_3bb1ac:
    // 0x3bb1ac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bb1acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bb1b0:
    // 0x3bb1b0: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3bb1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3bb1b4:
    // 0x3bb1b4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bb1b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bb1b8:
    // 0x3bb1b8: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3bb1b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bb1bc:
    // 0x3bb1bc: 0x8f86456c  lw          $a2, 0x456C($gp)
    ctx->pc = 0x3bb1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
label_3bb1c0:
    // 0x3bb1c0: 0xe0f809  jalr        $a3
label_3bb1c4:
    if (ctx->pc == 0x3BB1C4u) {
        ctx->pc = 0x3BB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB1C0u;
        // 0x3bb1c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB1C8u;
        goto label_3bb1c8;
    }
    ctx->pc = 0x3BB1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3BB1C8u);
        ctx->pc = 0x3BB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB1C0u;
        // 0x3bb1c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB1C0u, 0x3BB1C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB1C8u;
label_3bb1c8:
    // 0x3bb1c8: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3bb1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bb1cc:
    // 0x3bb1cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3bb1ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb1d0:
    // 0x3bb1d0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb1d4:
    // 0x3bb1d4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bb1d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bb1d8:
    // 0x3bb1d8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bb1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bb1dc:
    // 0x3bb1dc: 0x40f809  jalr        $v0
label_3bb1e0:
    if (ctx->pc == 0x3BB1E0u) {
        ctx->pc = 0x3BB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB1DCu;
        // 0x3bb1e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB1E4u;
        goto label_3bb1e4;
    }
    ctx->pc = 0x3BB1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB1E4u);
        ctx->pc = 0x3BB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB1DCu;
        // 0x3bb1e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB1DCu, 0x3BB1E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB1E4u;
label_3bb1e4:
    // 0x3bb1e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bb1e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb1e8:
    // 0x3bb1e8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bb1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bb1ec:
    // 0x3bb1ec: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3bb1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3bb1f0:
    // 0x3bb1f0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3bb1f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3bb1f4:
    // 0x3bb1f4: 0x86050038  lh          $a1, 0x38($s0)
    ctx->pc = 0x3bb1f4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_3bb1f8:
    // 0x3bb1f8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3bb1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3bb1fc:
    // 0x3bb1fc: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x3bb1fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_3bb200:
    // 0x3bb200: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3bb200u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3bb204:
    // 0x3bb204: 0x40f809  jalr        $v0
label_3bb208:
    if (ctx->pc == 0x3BB208u) {
        ctx->pc = 0x3BB208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB204u;
        // 0x3bb208: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB20Cu;
        goto label_3bb20c;
    }
    ctx->pc = 0x3BB204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB20Cu);
        ctx->pc = 0x3BB208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB204u;
        // 0x3bb208: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB204u, 0x3BB20Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB20Cu;
label_3bb20c:
    // 0x3bb20c: 0x1000004c  b           . + 4 + (0x4C << 2)
label_3bb210:
    if (ctx->pc == 0x3BB210u) {
        ctx->pc = 0x3BB210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB20Cu;
        // 0x3bb210: 0x8f85456c  lw          $a1, 0x456C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB214u;
        goto label_3bb214;
    }
    ctx->pc = 0x3BB20Cu;
    {
        const bool branch_taken_0x3bb20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB20Cu;
        // 0x3bb210: 0x8f85456c  lw          $a1, 0x456C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb20c) {
            ctx->pc = 0x3BB340u;
            goto label_3bb340;
        }
    }
    ctx->pc = 0x3BB214u;
label_3bb214:
    // 0x3bb214: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3bb214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3bb218:
    // 0x3bb218: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3bb218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bb21c:
    // 0x3bb21c: 0x2673001c  addiu       $s3, $s3, 0x1C
    ctx->pc = 0x3bb21cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_3bb220:
    // 0x3bb220: 0xc0edb82  jal         func_3B6E08
label_3bb224:
    if (ctx->pc == 0x3BB224u) {
        ctx->pc = 0x3BB224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB220u;
        // 0x3bb224: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB228u;
        goto label_3bb228;
    }
    ctx->pc = 0x3BB220u;
    SET_GPR_U32(ctx, 31, 0x3BB228u);
    ctx->pc = 0x3BB224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB220u;
    // 0x3bb224: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6E08u, 0x3BB220u, 0x3BB228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB228u;
label_3bb228:
    // 0x3bb228: 0xc115ad6  jal         func_456B58
label_3bb22c:
    if (ctx->pc == 0x3BB22Cu) {
        ctx->pc = 0x3BB230u;
        goto label_3bb230;
    }
    ctx->pc = 0x3BB228u;
    SET_GPR_U32(ctx, 31, 0x3BB230u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3BB228u, 0x3BB230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB230u;
label_3bb230:
    // 0x3bb230: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bb230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb234:
    // 0x3bb234: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3bb234u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3bb238:
    // 0x3bb238: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3bb238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3bb23c:
    // 0x3bb23c: 0xa0f809  jalr        $a1
label_3bb240:
    if (ctx->pc == 0x3BB240u) {
        ctx->pc = 0x3BB240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB23Cu;
        // 0x3bb240: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB244u;
        goto label_3bb244;
    }
    ctx->pc = 0x3BB23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BB244u);
        ctx->pc = 0x3BB240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB23Cu;
        // 0x3bb240: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB23Cu, 0x3BB244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB244u;
label_3bb244:
    // 0x3bb244: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bb244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bb248:
    // 0x3bb248: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3bb248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3bb24c:
    // 0x3bb24c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bb24cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bb250:
    // 0x3bb250: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3bb250u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bb254:
    // 0x3bb254: 0x8f864574  lw          $a2, 0x4574($gp)
    ctx->pc = 0x3bb254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
label_3bb258:
    // 0x3bb258: 0xe0f809  jalr        $a3
label_3bb25c:
    if (ctx->pc == 0x3BB25Cu) {
        ctx->pc = 0x3BB25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB258u;
        // 0x3bb25c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB260u;
        goto label_3bb260;
    }
    ctx->pc = 0x3BB258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3BB260u);
        ctx->pc = 0x3BB25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB258u;
        // 0x3bb25c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB258u, 0x3BB260u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB260u;
label_3bb260:
    // 0x3bb260: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3bb260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bb264:
    // 0x3bb264: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3bb264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb268:
    // 0x3bb268: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb26c:
    // 0x3bb26c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bb26cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bb270:
    // 0x3bb270: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bb270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bb274:
    // 0x3bb274: 0x40f809  jalr        $v0
label_3bb278:
    if (ctx->pc == 0x3BB278u) {
        ctx->pc = 0x3BB278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB274u;
        // 0x3bb278: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB27Cu;
        goto label_3bb27c;
    }
    ctx->pc = 0x3BB274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB27Cu);
        ctx->pc = 0x3BB278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB274u;
        // 0x3bb278: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB274u, 0x3BB27Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB27Cu;
label_3bb27c:
    // 0x3bb27c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bb27cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb280:
    // 0x3bb280: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bb280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bb284:
    // 0x3bb284: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3bb284u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3bb288:
    // 0x3bb288: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3bb288u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3bb28c:
    // 0x3bb28c: 0x86050038  lh          $a1, 0x38($s0)
    ctx->pc = 0x3bb28cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_3bb290:
    // 0x3bb290: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3bb290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3bb294:
    // 0x3bb294: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x3bb294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_3bb298:
    // 0x3bb298: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3bb298u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3bb29c:
    // 0x3bb29c: 0x40f809  jalr        $v0
label_3bb2a0:
    if (ctx->pc == 0x3BB2A0u) {
        ctx->pc = 0x3BB2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB29Cu;
        // 0x3bb2a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB2A4u;
        goto label_3bb2a4;
    }
    ctx->pc = 0x3BB29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB2A4u);
        ctx->pc = 0x3BB2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB29Cu;
        // 0x3bb2a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB29Cu, 0x3BB2A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB2A4u;
label_3bb2a4:
    // 0x3bb2a4: 0x10000026  b           . + 4 + (0x26 << 2)
label_3bb2a8:
    if (ctx->pc == 0x3BB2A8u) {
        ctx->pc = 0x3BB2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB2A4u;
        // 0x3bb2a8: 0x8f854574  lw          $a1, 0x4574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB2ACu;
        goto label_3bb2ac;
    }
    ctx->pc = 0x3BB2A4u;
    {
        const bool branch_taken_0x3bb2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB2A4u;
        // 0x3bb2a8: 0x8f854574  lw          $a1, 0x4574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb2a4) {
            ctx->pc = 0x3BB340u;
            goto label_3bb340;
        }
    }
    ctx->pc = 0x3BB2ACu;
label_3bb2ac:
    // 0x3bb2ac: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3bb2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3bb2b0:
    // 0x3bb2b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3bb2b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bb2b4:
    // 0x3bb2b4: 0x2673001c  addiu       $s3, $s3, 0x1C
    ctx->pc = 0x3bb2b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_3bb2b8:
    // 0x3bb2b8: 0xc0edb82  jal         func_3B6E08
label_3bb2bc:
    if (ctx->pc == 0x3BB2BCu) {
        ctx->pc = 0x3BB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB2B8u;
        // 0x3bb2bc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB2C0u;
        goto label_3bb2c0;
    }
    ctx->pc = 0x3BB2B8u;
    SET_GPR_U32(ctx, 31, 0x3BB2C0u);
    ctx->pc = 0x3BB2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB2B8u;
    // 0x3bb2bc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6E08u, 0x3BB2B8u, 0x3BB2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB2C0u;
label_3bb2c0:
    // 0x3bb2c0: 0xc115ad6  jal         func_456B58
label_3bb2c4:
    if (ctx->pc == 0x3BB2C4u) {
        ctx->pc = 0x3BB2C8u;
        goto label_3bb2c8;
    }
    ctx->pc = 0x3BB2C0u;
    SET_GPR_U32(ctx, 31, 0x3BB2C8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3BB2C0u, 0x3BB2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB2C8u;
label_3bb2c8:
    // 0x3bb2c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bb2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb2cc:
    // 0x3bb2cc: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3bb2ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3bb2d0:
    // 0x3bb2d0: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3bb2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3bb2d4:
    // 0x3bb2d4: 0xa0f809  jalr        $a1
label_3bb2d8:
    if (ctx->pc == 0x3BB2D8u) {
        ctx->pc = 0x3BB2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB2D4u;
        // 0x3bb2d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB2DCu;
        goto label_3bb2dc;
    }
    ctx->pc = 0x3BB2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BB2DCu);
        ctx->pc = 0x3BB2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB2D4u;
        // 0x3bb2d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB2D4u, 0x3BB2DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB2DCu;
label_3bb2dc:
    // 0x3bb2dc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bb2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bb2e0:
    // 0x3bb2e0: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3bb2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3bb2e4:
    // 0x3bb2e4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bb2e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bb2e8:
    // 0x3bb2e8: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3bb2e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bb2ec:
    // 0x3bb2ec: 0x8f864590  lw          $a2, 0x4590($gp)
    ctx->pc = 0x3bb2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
label_3bb2f0:
    // 0x3bb2f0: 0xe0f809  jalr        $a3
label_3bb2f4:
    if (ctx->pc == 0x3BB2F4u) {
        ctx->pc = 0x3BB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB2F0u;
        // 0x3bb2f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB2F8u;
        goto label_3bb2f8;
    }
    ctx->pc = 0x3BB2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3BB2F8u);
        ctx->pc = 0x3BB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB2F0u;
        // 0x3bb2f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB2F0u, 0x3BB2F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB2F8u;
label_3bb2f8:
    // 0x3bb2f8: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3bb2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bb2fc:
    // 0x3bb2fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3bb2fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb300:
    // 0x3bb300: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb304:
    // 0x3bb304: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bb304u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bb308:
    // 0x3bb308: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bb308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bb30c:
    // 0x3bb30c: 0x40f809  jalr        $v0
label_3bb310:
    if (ctx->pc == 0x3BB310u) {
        ctx->pc = 0x3BB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB30Cu;
        // 0x3bb310: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB314u;
        goto label_3bb314;
    }
    ctx->pc = 0x3BB30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB314u);
        ctx->pc = 0x3BB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB30Cu;
        // 0x3bb310: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB30Cu, 0x3BB314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB314u;
label_3bb314:
    // 0x3bb314: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bb314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb318:
    // 0x3bb318: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bb318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bb31c:
    // 0x3bb31c: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3bb31cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3bb320:
    // 0x3bb320: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3bb320u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3bb324:
    // 0x3bb324: 0x86050038  lh          $a1, 0x38($s0)
    ctx->pc = 0x3bb324u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_3bb328:
    // 0x3bb328: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3bb328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3bb32c:
    // 0x3bb32c: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x3bb32cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_3bb330:
    // 0x3bb330: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3bb330u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3bb334:
    // 0x3bb334: 0x40f809  jalr        $v0
label_3bb338:
    if (ctx->pc == 0x3BB338u) {
        ctx->pc = 0x3BB338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB334u;
        // 0x3bb338: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB33Cu;
        goto label_3bb33c;
    }
    ctx->pc = 0x3BB334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB33Cu);
        ctx->pc = 0x3BB338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB334u;
        // 0x3bb338: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB334u, 0x3BB33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB33Cu;
label_3bb33c:
    // 0x3bb33c: 0x8f854590  lw          $a1, 0x4590($gp)
    ctx->pc = 0x3bb33cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
label_3bb340:
    // 0x3bb340: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bb340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb344:
    // 0x3bb344: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bb344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bb348:
    // 0x3bb348: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bb348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bb34c:
    // 0x3bb34c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3bb34cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bb350:
    // 0x3bb350: 0x60f809  jalr        $v1
label_3bb354:
    if (ctx->pc == 0x3BB354u) {
        ctx->pc = 0x3BB354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB350u;
        // 0x3bb354: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB358u;
        goto label_3bb358;
    }
    ctx->pc = 0x3BB350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BB358u);
        ctx->pc = 0x3BB354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB350u;
        // 0x3bb354: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB350u, 0x3BB358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB358u;
label_3bb358:
    // 0x3bb358: 0xc0df54c  jal         func_37D530
label_3bb35c:
    if (ctx->pc == 0x3BB35Cu) {
        ctx->pc = 0x3BB360u;
        goto label_3bb360;
    }
    ctx->pc = 0x3BB358u;
    SET_GPR_U32(ctx, 31, 0x3BB360u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3BB358u, 0x3BB360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB360u;
label_3bb360:
    // 0x3bb360: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bb360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb364:
    // 0x3bb364: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3bb364u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3bb368:
    // 0x3bb368: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3bb368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bb36c:
    // 0x3bb36c: 0xa0f809  jalr        $a1
label_3bb370:
    if (ctx->pc == 0x3BB370u) {
        ctx->pc = 0x3BB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB36Cu;
        // 0x3bb370: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB374u;
        goto label_3bb374;
    }
    ctx->pc = 0x3BB36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BB374u);
        ctx->pc = 0x3BB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB36Cu;
        // 0x3bb370: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB36Cu, 0x3BB374u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB374u;
label_3bb374:
    // 0x3bb374: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bb374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bb378:
    // 0x3bb378: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3bb378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bb37c:
    // 0x3bb37c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3bb37cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3bb380:
    // 0x3bb380: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x3bb380u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3bb384:
    // 0x3bb384: 0xc0f809  jalr        $a2
label_3bb388:
    if (ctx->pc == 0x3BB388u) {
        ctx->pc = 0x3BB388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB384u;
        // 0x3bb388: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB38Cu;
        goto label_3bb38c;
    }
    ctx->pc = 0x3BB384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3BB38Cu);
        ctx->pc = 0x3BB388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB384u;
        // 0x3bb388: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB384u, 0x3BB38Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB38Cu;
label_3bb38c:
    // 0x3bb38c: 0x10000051  b           . + 4 + (0x51 << 2)
label_3bb390:
    if (ctx->pc == 0x3BB390u) {
        ctx->pc = 0x3BB390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB38Cu;
        // 0x3bb390: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB394u;
        goto label_3bb394;
    }
    ctx->pc = 0x3BB38Cu;
    {
        const bool branch_taken_0x3bb38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB38Cu;
        // 0x3bb390: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb38c) {
            ctx->pc = 0x3BB4D4u;
            goto label_3bb4d4;
        }
    }
    ctx->pc = 0x3BB394u;
label_3bb394:
    // 0x3bb394: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3bb394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3bb398:
    // 0x3bb398: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3bb398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bb39c:
    // 0x3bb39c: 0xc0edb82  jal         func_3B6E08
label_3bb3a0:
    if (ctx->pc == 0x3BB3A0u) {
        ctx->pc = 0x3BB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB39Cu;
        // 0x3bb3a0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB3A4u;
        goto label_3bb3a4;
    }
    ctx->pc = 0x3BB39Cu;
    SET_GPR_U32(ctx, 31, 0x3BB3A4u);
    ctx->pc = 0x3BB3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB39Cu;
    // 0x3bb3a0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6E08u, 0x3BB39Cu, 0x3BB3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB3A4u;
label_3bb3a4:
    // 0x3bb3a4: 0xc115ad6  jal         func_456B58
label_3bb3a8:
    if (ctx->pc == 0x3BB3A8u) {
        ctx->pc = 0x3BB3ACu;
        goto label_3bb3ac;
    }
    ctx->pc = 0x3BB3A4u;
    SET_GPR_U32(ctx, 31, 0x3BB3ACu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3BB3A4u, 0x3BB3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB3ACu;
label_3bb3ac:
    // 0x3bb3ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bb3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb3b0:
    // 0x3bb3b0: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3bb3b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3bb3b4:
    // 0x3bb3b4: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3bb3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3bb3b8:
    // 0x3bb3b8: 0xa0f809  jalr        $a1
label_3bb3bc:
    if (ctx->pc == 0x3BB3BCu) {
        ctx->pc = 0x3BB3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB3B8u;
        // 0x3bb3bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB3C0u;
        goto label_3bb3c0;
    }
    ctx->pc = 0x3BB3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BB3C0u);
        ctx->pc = 0x3BB3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB3B8u;
        // 0x3bb3bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB3B8u, 0x3BB3C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB3C0u;
label_3bb3c0:
    // 0x3bb3c0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bb3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bb3c4:
    // 0x3bb3c4: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3bb3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3bb3c8:
    // 0x3bb3c8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bb3c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bb3cc:
    // 0x3bb3cc: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3bb3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bb3d0:
    // 0x3bb3d0: 0x8f8645b8  lw          $a2, 0x45B8($gp)
    ctx->pc = 0x3bb3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17848)));
label_3bb3d4:
    // 0x3bb3d4: 0xe0f809  jalr        $a3
label_3bb3d8:
    if (ctx->pc == 0x3BB3D8u) {
        ctx->pc = 0x3BB3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB3D4u;
        // 0x3bb3d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB3DCu;
        goto label_3bb3dc;
    }
    ctx->pc = 0x3BB3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3BB3DCu);
        ctx->pc = 0x3BB3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB3D4u;
        // 0x3bb3d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB3D4u, 0x3BB3DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB3DCu;
label_3bb3dc:
    // 0x3bb3dc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bb3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bb3e0:
    // 0x3bb3e0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3bb3e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3bb3e4:
    // 0x3bb3e4: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3bb3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3bb3e8:
    // 0x3bb3e8: 0xa0f809  jalr        $a1
label_3bb3ec:
    if (ctx->pc == 0x3BB3ECu) {
        ctx->pc = 0x3BB3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB3E8u;
        // 0x3bb3ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB3F0u;
        goto label_3bb3f0;
    }
    ctx->pc = 0x3BB3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BB3F0u);
        ctx->pc = 0x3BB3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB3E8u;
        // 0x3bb3ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB3E8u, 0x3BB3F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB3F0u;
label_3bb3f0:
    // 0x3bb3f0: 0x10000038  b           . + 4 + (0x38 << 2)
label_3bb3f4:
    if (ctx->pc == 0x3BB3F4u) {
        ctx->pc = 0x3BB3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB3F0u;
        // 0x3bb3f4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB3F8u;
        goto label_3bb3f8;
    }
    ctx->pc = 0x3BB3F0u;
    {
        const bool branch_taken_0x3bb3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB3F0u;
        // 0x3bb3f4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb3f0) {
            ctx->pc = 0x3BB4D4u;
            goto label_3bb4d4;
        }
    }
    ctx->pc = 0x3BB3F8u;
label_3bb3f8:
    // 0x3bb3f8: 0x8f8545cc  lw          $a1, 0x45CC($gp)
    ctx->pc = 0x3bb3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17868)));
label_3bb3fc:
    // 0x3bb3fc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb400:
    // 0x3bb400: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3bb400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3bb404:
    // 0x3bb404: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3bb404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bb408:
    // 0x3bb408: 0x40f809  jalr        $v0
label_3bb40c:
    if (ctx->pc == 0x3BB40Cu) {
        ctx->pc = 0x3BB40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB408u;
        // 0x3bb40c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB410u;
        goto label_3bb410;
    }
    ctx->pc = 0x3BB408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB410u);
        ctx->pc = 0x3BB40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB408u;
        // 0x3bb40c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB408u, 0x3BB410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB410u;
label_3bb410:
    // 0x3bb410: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bb410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb414:
    // 0x3bb414: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3bb414u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3bb418:
    // 0x3bb418: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3bb418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3bb41c:
    // 0x3bb41c: 0xa0f809  jalr        $a1
label_3bb420:
    if (ctx->pc == 0x3BB420u) {
        ctx->pc = 0x3BB420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB41Cu;
        // 0x3bb420: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB424u;
        goto label_3bb424;
    }
    ctx->pc = 0x3BB41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BB424u);
        ctx->pc = 0x3BB420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB41Cu;
        // 0x3bb420: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB41Cu, 0x3BB424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB424u;
label_3bb424:
    // 0x3bb424: 0x8f8345c8  lw          $v1, 0x45C8($gp)
    ctx->pc = 0x3bb424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3bb428:
    // 0x3bb428: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3bb428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bb42c:
    // 0x3bb42c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bb42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb430:
    // 0x3bb430: 0xc0edb82  jal         func_3B6E08
label_3bb434:
    if (ctx->pc == 0x3BB434u) {
        ctx->pc = 0x3BB434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB430u;
        // 0x3bb434: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB438u;
        goto label_3bb438;
    }
    ctx->pc = 0x3BB430u;
    SET_GPR_U32(ctx, 31, 0x3BB438u);
    ctx->pc = 0x3BB434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB430u;
    // 0x3bb434: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6E08u, 0x3BB430u, 0x3BB438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB438u;
label_3bb438:
    // 0x3bb438: 0xc115ad6  jal         func_456B58
label_3bb43c:
    if (ctx->pc == 0x3BB43Cu) {
        ctx->pc = 0x3BB43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB438u;
        // 0x3bb43c: 0x129080  sll         $s2, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB440u;
        goto label_3bb440;
    }
    ctx->pc = 0x3BB438u;
    SET_GPR_U32(ctx, 31, 0x3BB440u);
    ctx->pc = 0x3BB43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB438u;
    // 0x3bb43c: 0x129080  sll         $s2, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3BB438u, 0x3BB440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB440u;
label_3bb440:
    // 0x3bb440: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bb440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb444:
    // 0x3bb444: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3bb444u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3bb448:
    // 0x3bb448: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3bb448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3bb44c:
    // 0x3bb44c: 0xa0f809  jalr        $a1
label_3bb450:
    if (ctx->pc == 0x3BB450u) {
        ctx->pc = 0x3BB450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB44Cu;
        // 0x3bb450: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB454u;
        goto label_3bb454;
    }
    ctx->pc = 0x3BB44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BB454u);
        ctx->pc = 0x3BB450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB44Cu;
        // 0x3bb450: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB44Cu, 0x3BB454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB454u;
label_3bb454:
    // 0x3bb454: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bb454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bb458:
    // 0x3bb458: 0x2509021  addu        $s2, $s2, $s0
    ctx->pc = 0x3bb458u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_3bb45c:
    // 0x3bb45c: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3bb45cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3bb460:
    // 0x3bb460: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bb460u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bb464:
    // 0x3bb464: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3bb464u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bb468:
    // 0x3bb468: 0x8e46ffdc  lw          $a2, -0x24($s2)
    ctx->pc = 0x3bb468u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967260)));
label_3bb46c:
    // 0x3bb46c: 0xe0f809  jalr        $a3
label_3bb470:
    if (ctx->pc == 0x3BB470u) {
        ctx->pc = 0x3BB470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB46Cu;
        // 0x3bb470: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB474u;
        goto label_3bb474;
    }
    ctx->pc = 0x3BB46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3BB474u);
        ctx->pc = 0x3BB470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB46Cu;
        // 0x3bb470: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB46Cu, 0x3BB474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB474u;
label_3bb474:
    // 0x3bb474: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3bb474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bb478:
    // 0x3bb478: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3bb478u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb47c:
    // 0x3bb47c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb480:
    // 0x3bb480: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bb480u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bb484:
    // 0x3bb484: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bb484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bb488:
    // 0x3bb488: 0x40f809  jalr        $v0
label_3bb48c:
    if (ctx->pc == 0x3BB48Cu) {
        ctx->pc = 0x3BB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB488u;
        // 0x3bb48c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB490u;
        goto label_3bb490;
    }
    ctx->pc = 0x3BB488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB490u);
        ctx->pc = 0x3BB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB488u;
        // 0x3bb48c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB488u, 0x3BB490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB490u;
label_3bb490:
    // 0x3bb490: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bb490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb494:
    // 0x3bb494: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3bb494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3bb498:
    // 0x3bb498: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3bb498u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3bb49c:
    // 0x3bb49c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3bb49cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3bb4a0:
    // 0x3bb4a0: 0x86050038  lh          $a1, 0x38($s0)
    ctx->pc = 0x3bb4a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_3bb4a4:
    // 0x3bb4a4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3bb4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3bb4a8:
    // 0x3bb4a8: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x3bb4a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_3bb4ac:
    // 0x3bb4ac: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3bb4acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3bb4b0:
    // 0x3bb4b0: 0x40f809  jalr        $v0
label_3bb4b4:
    if (ctx->pc == 0x3BB4B4u) {
        ctx->pc = 0x3BB4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB4B0u;
        // 0x3bb4b4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB4B8u;
        goto label_3bb4b8;
    }
    ctx->pc = 0x3BB4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB4B8u);
        ctx->pc = 0x3BB4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB4B0u;
        // 0x3bb4b4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB4B0u, 0x3BB4B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB4B8u;
label_3bb4b8:
    // 0x3bb4b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bb4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bb4bc:
    // 0x3bb4bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bb4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bb4c0:
    // 0x3bb4c0: 0x8e45ffdc  lw          $a1, -0x24($s2)
    ctx->pc = 0x3bb4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967260)));
label_3bb4c4:
    // 0x3bb4c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bb4c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb4c8:
    // 0x3bb4c8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3bb4c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3bb4cc:
    // 0x3bb4cc: 0x60f809  jalr        $v1
label_3bb4d0:
    if (ctx->pc == 0x3BB4D0u) {
        ctx->pc = 0x3BB4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB4CCu;
        // 0x3bb4d0: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB4D4u;
        goto label_3bb4d4;
    }
    ctx->pc = 0x3BB4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BB4D4u);
        ctx->pc = 0x3BB4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB4CCu;
        // 0x3bb4d0: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB4CCu, 0x3BB4D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB4D4u;
label_3bb4d4:
    // 0x3bb4d4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3bb4d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3bb4d8:
    // 0x3bb4d8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3bb4d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3bb4dc:
    // 0x3bb4dc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3bb4dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3bb4e0:
    // 0x3bb4e0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3bb4e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3bb4e4:
    // 0x3bb4e4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3bb4e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3bb4e8:
    // 0x3bb4e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3bb4e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3bb4ec:
    // 0x3bb4ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3bb4ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3bb4f0:
    // 0x3bb4f0: 0x3e00008  jr          $ra
label_3bb4f4:
    if (ctx->pc == 0x3BB4F4u) {
        ctx->pc = 0x3BB4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB4F0u;
        // 0x3bb4f4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB4F8u;
        goto label_fallthrough_0x3bb4f0;
    }
    ctx->pc = 0x3BB4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BB4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB4F0u;
        // 0x3bb4f4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bb4f0:
    ctx->pc = 0x3BB4F8u;
}
