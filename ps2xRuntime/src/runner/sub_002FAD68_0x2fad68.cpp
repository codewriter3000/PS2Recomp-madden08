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

// Function: sub_002FAD68
// Address: 0x2fad68 - 0x2fb428
void sub_002FAD68_0x2fad68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FAD68_0x2fad68");
#endif

    switch (ctx->pc) {
        case 0x2fad68u: goto label_2fad68;
        case 0x2fad6cu: goto label_2fad6c;
        case 0x2fad70u: goto label_2fad70;
        case 0x2fad74u: goto label_2fad74;
        case 0x2fad78u: goto label_2fad78;
        case 0x2fad7cu: goto label_2fad7c;
        case 0x2fad80u: goto label_2fad80;
        case 0x2fad84u: goto label_2fad84;
        case 0x2fad88u: goto label_2fad88;
        case 0x2fad8cu: goto label_2fad8c;
        case 0x2fad90u: goto label_2fad90;
        case 0x2fad94u: goto label_2fad94;
        case 0x2fad98u: goto label_2fad98;
        case 0x2fad9cu: goto label_2fad9c;
        case 0x2fada0u: goto label_2fada0;
        case 0x2fada4u: goto label_2fada4;
        case 0x2fada8u: goto label_2fada8;
        case 0x2fadacu: goto label_2fadac;
        case 0x2fadb0u: goto label_2fadb0;
        case 0x2fadb4u: goto label_2fadb4;
        case 0x2fadb8u: goto label_2fadb8;
        case 0x2fadbcu: goto label_2fadbc;
        case 0x2fadc0u: goto label_2fadc0;
        case 0x2fadc4u: goto label_2fadc4;
        case 0x2fadc8u: goto label_2fadc8;
        case 0x2fadccu: goto label_2fadcc;
        case 0x2fadd0u: goto label_2fadd0;
        case 0x2fadd4u: goto label_2fadd4;
        case 0x2fadd8u: goto label_2fadd8;
        case 0x2faddcu: goto label_2faddc;
        case 0x2fade0u: goto label_2fade0;
        case 0x2fade4u: goto label_2fade4;
        case 0x2fade8u: goto label_2fade8;
        case 0x2fadecu: goto label_2fadec;
        case 0x2fadf0u: goto label_2fadf0;
        case 0x2fadf4u: goto label_2fadf4;
        case 0x2fadf8u: goto label_2fadf8;
        case 0x2fadfcu: goto label_2fadfc;
        case 0x2fae00u: goto label_2fae00;
        case 0x2fae04u: goto label_2fae04;
        case 0x2fae08u: goto label_2fae08;
        case 0x2fae0cu: goto label_2fae0c;
        case 0x2fae10u: goto label_2fae10;
        case 0x2fae14u: goto label_2fae14;
        case 0x2fae18u: goto label_2fae18;
        case 0x2fae1cu: goto label_2fae1c;
        case 0x2fae20u: goto label_2fae20;
        case 0x2fae24u: goto label_2fae24;
        case 0x2fae28u: goto label_2fae28;
        case 0x2fae2cu: goto label_2fae2c;
        case 0x2fae30u: goto label_2fae30;
        case 0x2fae34u: goto label_2fae34;
        case 0x2fae38u: goto label_2fae38;
        case 0x2fae3cu: goto label_2fae3c;
        case 0x2fae40u: goto label_2fae40;
        case 0x2fae44u: goto label_2fae44;
        case 0x2fae48u: goto label_2fae48;
        case 0x2fae4cu: goto label_2fae4c;
        case 0x2fae50u: goto label_2fae50;
        case 0x2fae54u: goto label_2fae54;
        case 0x2fae58u: goto label_2fae58;
        case 0x2fae5cu: goto label_2fae5c;
        case 0x2fae60u: goto label_2fae60;
        case 0x2fae64u: goto label_2fae64;
        case 0x2fae68u: goto label_2fae68;
        case 0x2fae6cu: goto label_2fae6c;
        case 0x2fae70u: goto label_2fae70;
        case 0x2fae74u: goto label_2fae74;
        case 0x2fae78u: goto label_2fae78;
        case 0x2fae7cu: goto label_2fae7c;
        case 0x2fae80u: goto label_2fae80;
        case 0x2fae84u: goto label_2fae84;
        case 0x2fae88u: goto label_2fae88;
        case 0x2fae8cu: goto label_2fae8c;
        case 0x2fae90u: goto label_2fae90;
        case 0x2fae94u: goto label_2fae94;
        case 0x2fae98u: goto label_2fae98;
        case 0x2fae9cu: goto label_2fae9c;
        case 0x2faea0u: goto label_2faea0;
        case 0x2faea4u: goto label_2faea4;
        case 0x2faea8u: goto label_2faea8;
        case 0x2faeacu: goto label_2faeac;
        case 0x2faeb0u: goto label_2faeb0;
        case 0x2faeb4u: goto label_2faeb4;
        case 0x2faeb8u: goto label_2faeb8;
        case 0x2faebcu: goto label_2faebc;
        case 0x2faec0u: goto label_2faec0;
        case 0x2faec4u: goto label_2faec4;
        case 0x2faec8u: goto label_2faec8;
        case 0x2faeccu: goto label_2faecc;
        case 0x2faed0u: goto label_2faed0;
        case 0x2faed4u: goto label_2faed4;
        case 0x2faed8u: goto label_2faed8;
        case 0x2faedcu: goto label_2faedc;
        case 0x2faee0u: goto label_2faee0;
        case 0x2faee4u: goto label_2faee4;
        case 0x2faee8u: goto label_2faee8;
        case 0x2faeecu: goto label_2faeec;
        case 0x2faef0u: goto label_2faef0;
        case 0x2faef4u: goto label_2faef4;
        case 0x2faef8u: goto label_2faef8;
        case 0x2faefcu: goto label_2faefc;
        case 0x2faf00u: goto label_2faf00;
        case 0x2faf04u: goto label_2faf04;
        case 0x2faf08u: goto label_2faf08;
        case 0x2faf0cu: goto label_2faf0c;
        case 0x2faf10u: goto label_2faf10;
        case 0x2faf14u: goto label_2faf14;
        case 0x2faf18u: goto label_2faf18;
        case 0x2faf1cu: goto label_2faf1c;
        case 0x2faf20u: goto label_2faf20;
        case 0x2faf24u: goto label_2faf24;
        case 0x2faf28u: goto label_2faf28;
        case 0x2faf2cu: goto label_2faf2c;
        case 0x2faf30u: goto label_2faf30;
        case 0x2faf34u: goto label_2faf34;
        case 0x2faf38u: goto label_2faf38;
        case 0x2faf3cu: goto label_2faf3c;
        case 0x2faf40u: goto label_2faf40;
        case 0x2faf44u: goto label_2faf44;
        case 0x2faf48u: goto label_2faf48;
        case 0x2faf4cu: goto label_2faf4c;
        case 0x2faf50u: goto label_2faf50;
        case 0x2faf54u: goto label_2faf54;
        case 0x2faf58u: goto label_2faf58;
        case 0x2faf5cu: goto label_2faf5c;
        case 0x2faf60u: goto label_2faf60;
        case 0x2faf64u: goto label_2faf64;
        case 0x2faf68u: goto label_2faf68;
        case 0x2faf6cu: goto label_2faf6c;
        case 0x2faf70u: goto label_2faf70;
        case 0x2faf74u: goto label_2faf74;
        case 0x2faf78u: goto label_2faf78;
        case 0x2faf7cu: goto label_2faf7c;
        case 0x2faf80u: goto label_2faf80;
        case 0x2faf84u: goto label_2faf84;
        case 0x2faf88u: goto label_2faf88;
        case 0x2faf8cu: goto label_2faf8c;
        case 0x2faf90u: goto label_2faf90;
        case 0x2faf94u: goto label_2faf94;
        case 0x2faf98u: goto label_2faf98;
        case 0x2faf9cu: goto label_2faf9c;
        case 0x2fafa0u: goto label_2fafa0;
        case 0x2fafa4u: goto label_2fafa4;
        case 0x2fafa8u: goto label_2fafa8;
        case 0x2fafacu: goto label_2fafac;
        case 0x2fafb0u: goto label_2fafb0;
        case 0x2fafb4u: goto label_2fafb4;
        case 0x2fafb8u: goto label_2fafb8;
        case 0x2fafbcu: goto label_2fafbc;
        case 0x2fafc0u: goto label_2fafc0;
        case 0x2fafc4u: goto label_2fafc4;
        case 0x2fafc8u: goto label_2fafc8;
        case 0x2fafccu: goto label_2fafcc;
        case 0x2fafd0u: goto label_2fafd0;
        case 0x2fafd4u: goto label_2fafd4;
        case 0x2fafd8u: goto label_2fafd8;
        case 0x2fafdcu: goto label_2fafdc;
        case 0x2fafe0u: goto label_2fafe0;
        case 0x2fafe4u: goto label_2fafe4;
        case 0x2fafe8u: goto label_2fafe8;
        case 0x2fafecu: goto label_2fafec;
        case 0x2faff0u: goto label_2faff0;
        case 0x2faff4u: goto label_2faff4;
        case 0x2faff8u: goto label_2faff8;
        case 0x2faffcu: goto label_2faffc;
        case 0x2fb000u: goto label_2fb000;
        case 0x2fb004u: goto label_2fb004;
        case 0x2fb008u: goto label_2fb008;
        case 0x2fb00cu: goto label_2fb00c;
        case 0x2fb010u: goto label_2fb010;
        case 0x2fb014u: goto label_2fb014;
        case 0x2fb018u: goto label_2fb018;
        case 0x2fb01cu: goto label_2fb01c;
        case 0x2fb020u: goto label_2fb020;
        case 0x2fb024u: goto label_2fb024;
        case 0x2fb028u: goto label_2fb028;
        case 0x2fb02cu: goto label_2fb02c;
        case 0x2fb030u: goto label_2fb030;
        case 0x2fb034u: goto label_2fb034;
        case 0x2fb038u: goto label_2fb038;
        case 0x2fb03cu: goto label_2fb03c;
        case 0x2fb040u: goto label_2fb040;
        case 0x2fb044u: goto label_2fb044;
        case 0x2fb048u: goto label_2fb048;
        case 0x2fb04cu: goto label_2fb04c;
        case 0x2fb050u: goto label_2fb050;
        case 0x2fb054u: goto label_2fb054;
        case 0x2fb058u: goto label_2fb058;
        case 0x2fb05cu: goto label_2fb05c;
        case 0x2fb060u: goto label_2fb060;
        case 0x2fb064u: goto label_2fb064;
        case 0x2fb068u: goto label_2fb068;
        case 0x2fb06cu: goto label_2fb06c;
        case 0x2fb070u: goto label_2fb070;
        case 0x2fb074u: goto label_2fb074;
        case 0x2fb078u: goto label_2fb078;
        case 0x2fb07cu: goto label_2fb07c;
        case 0x2fb080u: goto label_2fb080;
        case 0x2fb084u: goto label_2fb084;
        case 0x2fb088u: goto label_2fb088;
        case 0x2fb08cu: goto label_2fb08c;
        case 0x2fb090u: goto label_2fb090;
        case 0x2fb094u: goto label_2fb094;
        case 0x2fb098u: goto label_2fb098;
        case 0x2fb09cu: goto label_2fb09c;
        case 0x2fb0a0u: goto label_2fb0a0;
        case 0x2fb0a4u: goto label_2fb0a4;
        case 0x2fb0a8u: goto label_2fb0a8;
        case 0x2fb0acu: goto label_2fb0ac;
        case 0x2fb0b0u: goto label_2fb0b0;
        case 0x2fb0b4u: goto label_2fb0b4;
        case 0x2fb0b8u: goto label_2fb0b8;
        case 0x2fb0bcu: goto label_2fb0bc;
        case 0x2fb0c0u: goto label_2fb0c0;
        case 0x2fb0c4u: goto label_2fb0c4;
        case 0x2fb0c8u: goto label_2fb0c8;
        case 0x2fb0ccu: goto label_2fb0cc;
        case 0x2fb0d0u: goto label_2fb0d0;
        case 0x2fb0d4u: goto label_2fb0d4;
        case 0x2fb0d8u: goto label_2fb0d8;
        case 0x2fb0dcu: goto label_2fb0dc;
        case 0x2fb0e0u: goto label_2fb0e0;
        case 0x2fb0e4u: goto label_2fb0e4;
        case 0x2fb0e8u: goto label_2fb0e8;
        case 0x2fb0ecu: goto label_2fb0ec;
        case 0x2fb0f0u: goto label_2fb0f0;
        case 0x2fb0f4u: goto label_2fb0f4;
        case 0x2fb0f8u: goto label_2fb0f8;
        case 0x2fb0fcu: goto label_2fb0fc;
        case 0x2fb100u: goto label_2fb100;
        case 0x2fb104u: goto label_2fb104;
        case 0x2fb108u: goto label_2fb108;
        case 0x2fb10cu: goto label_2fb10c;
        case 0x2fb110u: goto label_2fb110;
        case 0x2fb114u: goto label_2fb114;
        case 0x2fb118u: goto label_2fb118;
        case 0x2fb11cu: goto label_2fb11c;
        case 0x2fb120u: goto label_2fb120;
        case 0x2fb124u: goto label_2fb124;
        case 0x2fb128u: goto label_2fb128;
        case 0x2fb12cu: goto label_2fb12c;
        case 0x2fb130u: goto label_2fb130;
        case 0x2fb134u: goto label_2fb134;
        case 0x2fb138u: goto label_2fb138;
        case 0x2fb13cu: goto label_2fb13c;
        case 0x2fb140u: goto label_2fb140;
        case 0x2fb144u: goto label_2fb144;
        case 0x2fb148u: goto label_2fb148;
        case 0x2fb14cu: goto label_2fb14c;
        case 0x2fb150u: goto label_2fb150;
        case 0x2fb154u: goto label_2fb154;
        case 0x2fb158u: goto label_2fb158;
        case 0x2fb15cu: goto label_2fb15c;
        case 0x2fb160u: goto label_2fb160;
        case 0x2fb164u: goto label_2fb164;
        case 0x2fb168u: goto label_2fb168;
        case 0x2fb16cu: goto label_2fb16c;
        case 0x2fb170u: goto label_2fb170;
        case 0x2fb174u: goto label_2fb174;
        case 0x2fb178u: goto label_2fb178;
        case 0x2fb17cu: goto label_2fb17c;
        case 0x2fb180u: goto label_2fb180;
        case 0x2fb184u: goto label_2fb184;
        case 0x2fb188u: goto label_2fb188;
        case 0x2fb18cu: goto label_2fb18c;
        case 0x2fb190u: goto label_2fb190;
        case 0x2fb194u: goto label_2fb194;
        case 0x2fb198u: goto label_2fb198;
        case 0x2fb19cu: goto label_2fb19c;
        case 0x2fb1a0u: goto label_2fb1a0;
        case 0x2fb1a4u: goto label_2fb1a4;
        case 0x2fb1a8u: goto label_2fb1a8;
        case 0x2fb1acu: goto label_2fb1ac;
        case 0x2fb1b0u: goto label_2fb1b0;
        case 0x2fb1b4u: goto label_2fb1b4;
        case 0x2fb1b8u: goto label_2fb1b8;
        case 0x2fb1bcu: goto label_2fb1bc;
        case 0x2fb1c0u: goto label_2fb1c0;
        case 0x2fb1c4u: goto label_2fb1c4;
        case 0x2fb1c8u: goto label_2fb1c8;
        case 0x2fb1ccu: goto label_2fb1cc;
        case 0x2fb1d0u: goto label_2fb1d0;
        case 0x2fb1d4u: goto label_2fb1d4;
        case 0x2fb1d8u: goto label_2fb1d8;
        case 0x2fb1dcu: goto label_2fb1dc;
        case 0x2fb1e0u: goto label_2fb1e0;
        case 0x2fb1e4u: goto label_2fb1e4;
        case 0x2fb1e8u: goto label_2fb1e8;
        case 0x2fb1ecu: goto label_2fb1ec;
        case 0x2fb1f0u: goto label_2fb1f0;
        case 0x2fb1f4u: goto label_2fb1f4;
        case 0x2fb1f8u: goto label_2fb1f8;
        case 0x2fb1fcu: goto label_2fb1fc;
        case 0x2fb200u: goto label_2fb200;
        case 0x2fb204u: goto label_2fb204;
        case 0x2fb208u: goto label_2fb208;
        case 0x2fb20cu: goto label_2fb20c;
        case 0x2fb210u: goto label_2fb210;
        case 0x2fb214u: goto label_2fb214;
        case 0x2fb218u: goto label_2fb218;
        case 0x2fb21cu: goto label_2fb21c;
        case 0x2fb220u: goto label_2fb220;
        case 0x2fb224u: goto label_2fb224;
        case 0x2fb228u: goto label_2fb228;
        case 0x2fb22cu: goto label_2fb22c;
        case 0x2fb230u: goto label_2fb230;
        case 0x2fb234u: goto label_2fb234;
        case 0x2fb238u: goto label_2fb238;
        case 0x2fb23cu: goto label_2fb23c;
        case 0x2fb240u: goto label_2fb240;
        case 0x2fb244u: goto label_2fb244;
        case 0x2fb248u: goto label_2fb248;
        case 0x2fb24cu: goto label_2fb24c;
        case 0x2fb250u: goto label_2fb250;
        case 0x2fb254u: goto label_2fb254;
        case 0x2fb258u: goto label_2fb258;
        case 0x2fb25cu: goto label_2fb25c;
        case 0x2fb260u: goto label_2fb260;
        case 0x2fb264u: goto label_2fb264;
        case 0x2fb268u: goto label_2fb268;
        case 0x2fb26cu: goto label_2fb26c;
        case 0x2fb270u: goto label_2fb270;
        case 0x2fb274u: goto label_2fb274;
        case 0x2fb278u: goto label_2fb278;
        case 0x2fb27cu: goto label_2fb27c;
        case 0x2fb280u: goto label_2fb280;
        case 0x2fb284u: goto label_2fb284;
        case 0x2fb288u: goto label_2fb288;
        case 0x2fb28cu: goto label_2fb28c;
        case 0x2fb290u: goto label_2fb290;
        case 0x2fb294u: goto label_2fb294;
        case 0x2fb298u: goto label_2fb298;
        case 0x2fb29cu: goto label_2fb29c;
        case 0x2fb2a0u: goto label_2fb2a0;
        case 0x2fb2a4u: goto label_2fb2a4;
        case 0x2fb2a8u: goto label_2fb2a8;
        case 0x2fb2acu: goto label_2fb2ac;
        case 0x2fb2b0u: goto label_2fb2b0;
        case 0x2fb2b4u: goto label_2fb2b4;
        case 0x2fb2b8u: goto label_2fb2b8;
        case 0x2fb2bcu: goto label_2fb2bc;
        case 0x2fb2c0u: goto label_2fb2c0;
        case 0x2fb2c4u: goto label_2fb2c4;
        case 0x2fb2c8u: goto label_2fb2c8;
        case 0x2fb2ccu: goto label_2fb2cc;
        case 0x2fb2d0u: goto label_2fb2d0;
        case 0x2fb2d4u: goto label_2fb2d4;
        case 0x2fb2d8u: goto label_2fb2d8;
        case 0x2fb2dcu: goto label_2fb2dc;
        case 0x2fb2e0u: goto label_2fb2e0;
        case 0x2fb2e4u: goto label_2fb2e4;
        case 0x2fb2e8u: goto label_2fb2e8;
        case 0x2fb2ecu: goto label_2fb2ec;
        case 0x2fb2f0u: goto label_2fb2f0;
        case 0x2fb2f4u: goto label_2fb2f4;
        case 0x2fb2f8u: goto label_2fb2f8;
        case 0x2fb2fcu: goto label_2fb2fc;
        case 0x2fb300u: goto label_2fb300;
        case 0x2fb304u: goto label_2fb304;
        case 0x2fb308u: goto label_2fb308;
        case 0x2fb30cu: goto label_2fb30c;
        case 0x2fb310u: goto label_2fb310;
        case 0x2fb314u: goto label_2fb314;
        case 0x2fb318u: goto label_2fb318;
        case 0x2fb31cu: goto label_2fb31c;
        case 0x2fb320u: goto label_2fb320;
        case 0x2fb324u: goto label_2fb324;
        case 0x2fb328u: goto label_2fb328;
        case 0x2fb32cu: goto label_2fb32c;
        case 0x2fb330u: goto label_2fb330;
        case 0x2fb334u: goto label_2fb334;
        case 0x2fb338u: goto label_2fb338;
        case 0x2fb33cu: goto label_2fb33c;
        case 0x2fb340u: goto label_2fb340;
        case 0x2fb344u: goto label_2fb344;
        case 0x2fb348u: goto label_2fb348;
        case 0x2fb34cu: goto label_2fb34c;
        case 0x2fb350u: goto label_2fb350;
        case 0x2fb354u: goto label_2fb354;
        case 0x2fb358u: goto label_2fb358;
        case 0x2fb35cu: goto label_2fb35c;
        case 0x2fb360u: goto label_2fb360;
        case 0x2fb364u: goto label_2fb364;
        case 0x2fb368u: goto label_2fb368;
        case 0x2fb36cu: goto label_2fb36c;
        case 0x2fb370u: goto label_2fb370;
        case 0x2fb374u: goto label_2fb374;
        case 0x2fb378u: goto label_2fb378;
        case 0x2fb37cu: goto label_2fb37c;
        case 0x2fb380u: goto label_2fb380;
        case 0x2fb384u: goto label_2fb384;
        case 0x2fb388u: goto label_2fb388;
        case 0x2fb38cu: goto label_2fb38c;
        case 0x2fb390u: goto label_2fb390;
        case 0x2fb394u: goto label_2fb394;
        case 0x2fb398u: goto label_2fb398;
        case 0x2fb39cu: goto label_2fb39c;
        case 0x2fb3a0u: goto label_2fb3a0;
        case 0x2fb3a4u: goto label_2fb3a4;
        case 0x2fb3a8u: goto label_2fb3a8;
        case 0x2fb3acu: goto label_2fb3ac;
        case 0x2fb3b0u: goto label_2fb3b0;
        case 0x2fb3b4u: goto label_2fb3b4;
        case 0x2fb3b8u: goto label_2fb3b8;
        case 0x2fb3bcu: goto label_2fb3bc;
        case 0x2fb3c0u: goto label_2fb3c0;
        case 0x2fb3c4u: goto label_2fb3c4;
        case 0x2fb3c8u: goto label_2fb3c8;
        case 0x2fb3ccu: goto label_2fb3cc;
        case 0x2fb3d0u: goto label_2fb3d0;
        case 0x2fb3d4u: goto label_2fb3d4;
        case 0x2fb3d8u: goto label_2fb3d8;
        case 0x2fb3dcu: goto label_2fb3dc;
        case 0x2fb3e0u: goto label_2fb3e0;
        case 0x2fb3e4u: goto label_2fb3e4;
        case 0x2fb3e8u: goto label_2fb3e8;
        case 0x2fb3ecu: goto label_2fb3ec;
        case 0x2fb3f0u: goto label_2fb3f0;
        case 0x2fb3f4u: goto label_2fb3f4;
        case 0x2fb3f8u: goto label_2fb3f8;
        case 0x2fb3fcu: goto label_2fb3fc;
        case 0x2fb400u: goto label_2fb400;
        case 0x2fb404u: goto label_2fb404;
        case 0x2fb408u: goto label_2fb408;
        case 0x2fb40cu: goto label_2fb40c;
        case 0x2fb410u: goto label_2fb410;
        case 0x2fb414u: goto label_2fb414;
        case 0x2fb418u: goto label_2fb418;
        case 0x2fb41cu: goto label_2fb41c;
        case 0x2fb420u: goto label_2fb420;
        case 0x2fb424u: goto label_2fb424;
        default: break;
    }

    ctx->pc = 0x2fad68u;

label_2fad68:
    // 0x2fad68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2fad68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2fad6c:
    // 0x2fad6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2fad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fad70:
    // 0x2fad70: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2fad70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2fad74:
    // 0x2fad74: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2fad74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2fad78:
    // 0x2fad78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2fad78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fad7c:
    // 0x2fad7c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2fad7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2fad80:
    // 0x2fad80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2fad80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2fad84:
    // 0x2fad84: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2fad84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2fad88:
    // 0x2fad88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fad88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fad8c:
    // 0x2fad8c: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x2fad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_2fad90:
    // 0x2fad90: 0x21482  srl         $v0, $v0, 18
    ctx->pc = 0x2fad90u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 18));
label_2fad94:
    // 0x2fad94: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2fad94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_2fad98:
    // 0x2fad98: 0x1043015b  beq         $v0, $v1, . + 4 + (0x15B << 2)
label_2fad9c:
    if (ctx->pc == 0x2FAD9Cu) {
        ctx->pc = 0x2FAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD98u;
        // 0x2fad9c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FADA0u;
        goto label_2fada0;
    }
    ctx->pc = 0x2FAD98u;
    {
        const bool branch_taken_0x2fad98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2FAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD98u;
        // 0x2fad9c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fad98) {
            ctx->pc = 0x2FB308u;
            goto label_2fb308;
        }
    }
    ctx->pc = 0x2FADA0u;
label_2fada0:
    // 0x2fada0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2fada0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2fada4:
    // 0x2fada4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2fada4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2fada8:
    // 0x2fada8: 0x10400157  beqz        $v0, . + 4 + (0x157 << 2)
label_2fadac:
    if (ctx->pc == 0x2FADACu) {
        ctx->pc = 0x2FADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FADA8u;
        // 0x2fadac: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FADB0u;
        goto label_2fadb0;
    }
    ctx->pc = 0x2FADA8u;
    {
        const bool branch_taken_0x2fada8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FADA8u;
        // 0x2fadac: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fada8) {
            ctx->pc = 0x2FB308u;
            goto label_2fb308;
        }
    }
    ctx->pc = 0x2FADB0u;
label_2fadb0:
    // 0x2fadb0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2fadb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fadb4:
    // 0x2fadb4: 0x8c443128  lw          $a0, 0x3128($v0)
    ctx->pc = 0x2fadb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_2fadb8:
    // 0x2fadb8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2fadb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fadbc:
    // 0x2fadbc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2fadbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2fadc0:
    // 0x2fadc0: 0x10510009  beq         $v0, $s1, . + 4 + (0x9 << 2)
label_2fadc4:
    if (ctx->pc == 0x2FADC4u) {
        ctx->pc = 0x2FADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FADC0u;
        // 0x2fadc4: 0x24850014  addiu       $a1, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FADC8u;
        goto label_2fadc8;
    }
    ctx->pc = 0x2FADC0u;
    {
        const bool branch_taken_0x2fadc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x2FADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FADC0u;
        // 0x2fadc4: 0x24850014  addiu       $a1, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fadc0) {
            ctx->pc = 0x2FADE8u;
            goto label_2fade8;
        }
    }
    ctx->pc = 0x2FADC8u;
label_2fadc8:
    // 0x2fadc8: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x2fadc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_2fadcc:
    // 0x2fadcc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2fadccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2fadd0:
    // 0x2fadd0: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x2fadd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
label_2fadd4:
    // 0x2fadd4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_2fadd8:
    if (ctx->pc == 0x2FADD8u) {
        ctx->pc = 0x2FADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FADD4u;
        // 0x2fadd8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FADDCu;
        goto label_2faddc;
    }
    ctx->pc = 0x2FADD4u;
    {
        const bool branch_taken_0x2fadd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FADD4u;
        // 0x2fadd8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fadd4) {
            ctx->pc = 0x2FAE24u;
            goto label_2fae24;
        }
    }
    ctx->pc = 0x2FADDCu;
label_2faddc:
    // 0x2faddc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2faddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2fade0:
    // 0x2fade0: 0x5451fffb  bnel        $v0, $s1, . + 4 + (-0x5 << 2)
label_2fade4:
    if (ctx->pc == 0x2FADE4u) {
        ctx->pc = 0x2FADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FADE0u;
        // 0x2fade4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FADE8u;
        goto label_2fade8;
    }
    ctx->pc = 0x2FADE0u;
    {
        const bool branch_taken_0x2fade0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x2fade0) {
            ctx->pc = 0x2FADE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FADE0u;
            // 0x2fade4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FADD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fadd0;
        }
    }
    ctx->pc = 0x2FADE8u;
label_2fade8:
    // 0x2fade8: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x2fade8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
label_2fadec:
    // 0x2fadec: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_2fadf0:
    if (ctx->pc == 0x2FADF0u) {
        ctx->pc = 0x2FADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FADECu;
        // 0x2fadf0: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FADF4u;
        goto label_2fadf4;
    }
    ctx->pc = 0x2FADECu;
    {
        const bool branch_taken_0x2fadec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FADECu;
        // 0x2fadf0: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fadec) {
            ctx->pc = 0x2FAE24u;
            goto label_2fae24;
        }
    }
    ctx->pc = 0x2FADF4u;
label_2fadf4:
    // 0x2fadf4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2fadf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2fadf8:
    // 0x2fadf8: 0x24b00004  addiu       $s0, $a1, 0x4
    ctx->pc = 0x2fadf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_2fadfc:
    // 0x2fadfc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fadfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fae00:
    // 0x2fae00: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2fae00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2fae04:
    // 0x2fae04: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2fae04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2fae08:
    // 0x2fae08: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2fae08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fae0c:
    // 0x2fae0c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2fae0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fae10:
    // 0x2fae10: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2fae10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2fae14:
    // 0x2fae14: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2fae14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2fae18:
    // 0x2fae18: 0x60f809  jalr        $v1
label_2fae1c:
    if (ctx->pc == 0x2FAE1Cu) {
        ctx->pc = 0x2FAE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAE18u;
        // 0x2fae1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAE20u;
        goto label_2fae20;
    }
    ctx->pc = 0x2FAE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FAE20u);
        ctx->pc = 0x2FAE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAE18u;
        // 0x2fae1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAE18u, 0x2FAE20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FAE20u;
label_2fae20:
    // 0x2fae20: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2fae20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2fae24:
    // 0x2fae24: 0x8e643128  lw          $a0, 0x3128($s3)
    ctx->pc = 0x2fae24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2fae28:
    // 0x2fae28: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2fae28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fae2c:
    // 0x2fae2c: 0x8c820928  lw          $v0, 0x928($a0)
    ctx->pc = 0x2fae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2344)));
label_2fae30:
    // 0x2fae30: 0x10510009  beq         $v0, $s1, . + 4 + (0x9 << 2)
label_2fae34:
    if (ctx->pc == 0x2FAE34u) {
        ctx->pc = 0x2FAE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAE30u;
        // 0x2fae34: 0x24850924  addiu       $a1, $a0, 0x924 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAE38u;
        goto label_2fae38;
    }
    ctx->pc = 0x2FAE30u;
    {
        const bool branch_taken_0x2fae30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x2FAE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAE30u;
        // 0x2fae34: 0x24850924  addiu       $a1, $a0, 0x924 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fae30) {
            ctx->pc = 0x2FAE58u;
            goto label_2fae58;
        }
    }
    ctx->pc = 0x2FAE38u;
label_2fae38:
    // 0x2fae38: 0x24840928  addiu       $a0, $a0, 0x928
    ctx->pc = 0x2fae38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2344));
label_2fae3c:
    // 0x2fae3c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2fae3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2fae40:
    // 0x2fae40: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x2fae40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
label_2fae44:
    // 0x2fae44: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_2fae48:
    if (ctx->pc == 0x2FAE48u) {
        ctx->pc = 0x2FAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAE44u;
        // 0x2fae48: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAE4Cu;
        goto label_2fae4c;
    }
    ctx->pc = 0x2FAE44u;
    {
        const bool branch_taken_0x2fae44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAE44u;
        // 0x2fae48: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fae44) {
            ctx->pc = 0x2FAE94u;
            goto label_2fae94;
        }
    }
    ctx->pc = 0x2FAE4Cu;
label_2fae4c:
    // 0x2fae4c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2fae4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2fae50:
    // 0x2fae50: 0x5451fffb  bnel        $v0, $s1, . + 4 + (-0x5 << 2)
label_2fae54:
    if (ctx->pc == 0x2FAE54u) {
        ctx->pc = 0x2FAE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAE50u;
        // 0x2fae54: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAE58u;
        goto label_2fae58;
    }
    ctx->pc = 0x2FAE50u;
    {
        const bool branch_taken_0x2fae50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x2fae50) {
            ctx->pc = 0x2FAE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAE50u;
            // 0x2fae54: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAE40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fae40;
        }
    }
    ctx->pc = 0x2FAE58u;
label_2fae58:
    // 0x2fae58: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x2fae58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
label_2fae5c:
    // 0x2fae5c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_2fae60:
    if (ctx->pc == 0x2FAE60u) {
        ctx->pc = 0x2FAE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAE5Cu;
        // 0x2fae60: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAE64u;
        goto label_2fae64;
    }
    ctx->pc = 0x2FAE5Cu;
    {
        const bool branch_taken_0x2fae5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAE5Cu;
        // 0x2fae60: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fae5c) {
            ctx->pc = 0x2FAE94u;
            goto label_2fae94;
        }
    }
    ctx->pc = 0x2FAE64u;
label_2fae64:
    // 0x2fae64: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2fae64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2fae68:
    // 0x2fae68: 0x24b00004  addiu       $s0, $a1, 0x4
    ctx->pc = 0x2fae68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_2fae6c:
    // 0x2fae6c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fae70:
    // 0x2fae70: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2fae70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2fae74:
    // 0x2fae74: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2fae74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2fae78:
    // 0x2fae78: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2fae78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fae7c:
    // 0x2fae7c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2fae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fae80:
    // 0x2fae80: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2fae80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2fae84:
    // 0x2fae84: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2fae84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2fae88:
    // 0x2fae88: 0x60f809  jalr        $v1
label_2fae8c:
    if (ctx->pc == 0x2FAE8Cu) {
        ctx->pc = 0x2FAE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAE88u;
        // 0x2fae8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAE90u;
        goto label_2fae90;
    }
    ctx->pc = 0x2FAE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FAE90u);
        ctx->pc = 0x2FAE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAE88u;
        // 0x2fae8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAE88u, 0x2FAE90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FAE90u;
label_2fae90:
    // 0x2fae90: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2fae90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2fae94:
    // 0x2fae94: 0x8e643128  lw          $a0, 0x3128($s3)
    ctx->pc = 0x2fae94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2fae98:
    // 0x2fae98: 0x8c821158  lw          $v0, 0x1158($a0)
    ctx->pc = 0x2fae98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4440)));
label_2fae9c:
    // 0x2fae9c: 0x54510006  bnel        $v0, $s1, . + 4 + (0x6 << 2)
label_2faea0:
    if (ctx->pc == 0x2FAEA0u) {
        ctx->pc = 0x2FAEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAE9Cu;
        // 0x2faea0: 0x8c82115c  lw          $v0, 0x115C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4444)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAEA4u;
        goto label_2faea4;
    }
    ctx->pc = 0x2FAE9Cu;
    {
        const bool branch_taken_0x2fae9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x2fae9c) {
            ctx->pc = 0x2FAEA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAE9Cu;
            // 0x2faea0: 0x8c82115c  lw          $v0, 0x115C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4444)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAEB8u;
            goto label_2faeb8;
        }
    }
    ctx->pc = 0x2FAEA4u;
label_2faea4:
    // 0x2faea4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2faea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2faea8:
    // 0x2faea8: 0x8c4343dc  lw          $v1, 0x43DC($v0)
    ctx->pc = 0x2faea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2faeac:
    // 0x2faeac: 0xac831158  sw          $v1, 0x1158($a0)
    ctx->pc = 0x2faeacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4440), GPR_U32(ctx, 3));
label_2faeb0:
    // 0x2faeb0: 0x8e643128  lw          $a0, 0x3128($s3)
    ctx->pc = 0x2faeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2faeb4:
    // 0x2faeb4: 0x8c82115c  lw          $v0, 0x115C($a0)
    ctx->pc = 0x2faeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4444)));
label_2faeb8:
    // 0x2faeb8: 0x54510005  bnel        $v0, $s1, . + 4 + (0x5 << 2)
label_2faebc:
    if (ctx->pc == 0x2FAEBCu) {
        ctx->pc = 0x2FAEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAEB8u;
        // 0x2faebc: 0x8e643128  lw          $a0, 0x3128($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAEC0u;
        goto label_2faec0;
    }
    ctx->pc = 0x2FAEB8u;
    {
        const bool branch_taken_0x2faeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x2faeb8) {
            ctx->pc = 0x2FAEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAEB8u;
            // 0x2faebc: 0x8e643128  lw          $a0, 0x3128($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAED0u;
            goto label_2faed0;
        }
    }
    ctx->pc = 0x2FAEC0u;
label_2faec0:
    // 0x2faec0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2faec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2faec4:
    // 0x2faec4: 0x8c4343dc  lw          $v1, 0x43DC($v0)
    ctx->pc = 0x2faec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2faec8:
    // 0x2faec8: 0xac83115c  sw          $v1, 0x115C($a0)
    ctx->pc = 0x2faec8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4444), GPR_U32(ctx, 3));
label_2faecc:
    // 0x2faecc: 0x8e643128  lw          $a0, 0x3128($s3)
    ctx->pc = 0x2faeccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2faed0:
    // 0x2faed0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2faed0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2faed4:
    // 0x2faed4: 0x8c820824  lw          $v0, 0x824($a0)
    ctx->pc = 0x2faed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2084)));
label_2faed8:
    // 0x2faed8: 0x10510009  beq         $v0, $s1, . + 4 + (0x9 << 2)
label_2faedc:
    if (ctx->pc == 0x2FAEDCu) {
        ctx->pc = 0x2FAEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAED8u;
        // 0x2faedc: 0x24850820  addiu       $a1, $a0, 0x820 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAEE0u;
        goto label_2faee0;
    }
    ctx->pc = 0x2FAED8u;
    {
        const bool branch_taken_0x2faed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x2FAEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAED8u;
        // 0x2faedc: 0x24850820  addiu       $a1, $a0, 0x820 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faed8) {
            ctx->pc = 0x2FAF00u;
            goto label_2faf00;
        }
    }
    ctx->pc = 0x2FAEE0u;
label_2faee0:
    // 0x2faee0: 0x24840824  addiu       $a0, $a0, 0x824
    ctx->pc = 0x2faee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2084));
label_2faee4:
    // 0x2faee4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2faee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2faee8:
    // 0x2faee8: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x2faee8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
label_2faeec:
    // 0x2faeec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_2faef0:
    if (ctx->pc == 0x2FAEF0u) {
        ctx->pc = 0x2FAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAEECu;
        // 0x2faef0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAEF4u;
        goto label_2faef4;
    }
    ctx->pc = 0x2FAEECu;
    {
        const bool branch_taken_0x2faeec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAEECu;
        // 0x2faef0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faeec) {
            ctx->pc = 0x2FAF3Cu;
            goto label_2faf3c;
        }
    }
    ctx->pc = 0x2FAEF4u;
label_2faef4:
    // 0x2faef4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2faef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2faef8:
    // 0x2faef8: 0x5451fffb  bnel        $v0, $s1, . + 4 + (-0x5 << 2)
label_2faefc:
    if (ctx->pc == 0x2FAEFCu) {
        ctx->pc = 0x2FAEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAEF8u;
        // 0x2faefc: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAF00u;
        goto label_2faf00;
    }
    ctx->pc = 0x2FAEF8u;
    {
        const bool branch_taken_0x2faef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x2faef8) {
            ctx->pc = 0x2FAEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAEF8u;
            // 0x2faefc: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAEE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2faee8;
        }
    }
    ctx->pc = 0x2FAF00u;
label_2faf00:
    // 0x2faf00: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x2faf00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
label_2faf04:
    // 0x2faf04: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_2faf08:
    if (ctx->pc == 0x2FAF08u) {
        ctx->pc = 0x2FAF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAF04u;
        // 0x2faf08: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAF0Cu;
        goto label_2faf0c;
    }
    ctx->pc = 0x2FAF04u;
    {
        const bool branch_taken_0x2faf04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAF04u;
        // 0x2faf08: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faf04) {
            ctx->pc = 0x2FAF3Cu;
            goto label_2faf3c;
        }
    }
    ctx->pc = 0x2FAF0Cu;
label_2faf0c:
    // 0x2faf0c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2faf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2faf10:
    // 0x2faf10: 0x24b00004  addiu       $s0, $a1, 0x4
    ctx->pc = 0x2faf10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_2faf14:
    // 0x2faf14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2faf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2faf18:
    // 0x2faf18: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2faf18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2faf1c:
    // 0x2faf1c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2faf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2faf20:
    // 0x2faf20: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2faf20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2faf24:
    // 0x2faf24: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2faf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2faf28:
    // 0x2faf28: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2faf28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2faf2c:
    // 0x2faf2c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2faf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2faf30:
    // 0x2faf30: 0x60f809  jalr        $v1
label_2faf34:
    if (ctx->pc == 0x2FAF34u) {
        ctx->pc = 0x2FAF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAF30u;
        // 0x2faf34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAF38u;
        goto label_2faf38;
    }
    ctx->pc = 0x2FAF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FAF38u);
        ctx->pc = 0x2FAF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAF30u;
        // 0x2faf34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAF30u, 0x2FAF38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FAF38u;
label_2faf38:
    // 0x2faf38: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2faf38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2faf3c:
    // 0x2faf3c: 0x8e643128  lw          $a0, 0x3128($s3)
    ctx->pc = 0x2faf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2faf40:
    // 0x2faf40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2faf40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2faf44:
    // 0x2faf44: 0xc0bc044  jal         func_2F0110
label_2faf48:
    if (ctx->pc == 0x2FAF48u) {
        ctx->pc = 0x2FAF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAF44u;
        // 0x2faf48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAF4Cu;
        goto label_2faf4c;
    }
    ctx->pc = 0x2FAF44u;
    SET_GPR_U32(ctx, 31, 0x2FAF4Cu);
    ctx->pc = 0x2FAF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAF44u;
    // 0x2faf48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0110u, 0x2FAF44u, 0x2FAF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAF4Cu;
label_2faf4c:
    // 0x2faf4c: 0x8e623128  lw          $v0, 0x3128($s3)
    ctx->pc = 0x2faf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2faf50:
    // 0x2faf50: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x2faf50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_2faf54:
    // 0x2faf54: 0x18600020  blez        $v1, . + 4 + (0x20 << 2)
label_2faf58:
    if (ctx->pc == 0x2FAF58u) {
        ctx->pc = 0x2FAF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAF54u;
        // 0x2faf58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAF5Cu;
        goto label_2faf5c;
    }
    ctx->pc = 0x2FAF54u;
    {
        const bool branch_taken_0x2faf54 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x2FAF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAF54u;
        // 0x2faf58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faf54) {
            ctx->pc = 0x2FAFD8u;
            goto label_2fafd8;
        }
    }
    ctx->pc = 0x2FAF5Cu;
label_2faf5c:
    // 0x2faf5c: 0x8e623128  lw          $v0, 0x3128($s3)
    ctx->pc = 0x2faf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2faf60:
    // 0x2faf60: 0x109080  sll         $s2, $s0, 2
    ctx->pc = 0x2faf60u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2faf64:
    // 0x2faf64: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2faf64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2faf68:
    // 0x2faf68: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x2faf68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_2faf6c:
    // 0x2faf6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2faf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2faf70:
    // 0x2faf70: 0x14510013  bne         $v0, $s1, . + 4 + (0x13 << 2)
label_2faf74:
    if (ctx->pc == 0x2FAF74u) {
        ctx->pc = 0x2FAF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAF70u;
        // 0x2faf74: 0x8e633128  lw          $v1, 0x3128($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAF78u;
        goto label_2faf78;
    }
    ctx->pc = 0x2FAF70u;
    {
        const bool branch_taken_0x2faf70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x2FAF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAF70u;
        // 0x2faf74: 0x8e633128  lw          $v1, 0x3128($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faf70) {
            ctx->pc = 0x2FAFC0u;
            goto label_2fafc0;
        }
    }
    ctx->pc = 0x2FAF78u;
label_2faf78:
    // 0x2faf78: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2faf78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2faf7c:
    // 0x2faf7c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2faf7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2faf80:
    // 0x2faf80: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2faf80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2faf84:
    // 0x2faf84: 0x60f809  jalr        $v1
label_2faf88:
    if (ctx->pc == 0x2FAF88u) {
        ctx->pc = 0x2FAF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAF84u;
        // 0x2faf88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAF8Cu;
        goto label_2faf8c;
    }
    ctx->pc = 0x2FAF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FAF8Cu);
        ctx->pc = 0x2FAF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAF84u;
        // 0x2faf88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAF84u, 0x2FAF8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FAF8Cu;
label_2faf8c:
    // 0x2faf8c: 0x8e623128  lw          $v0, 0x3128($s3)
    ctx->pc = 0x2faf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2faf90:
    // 0x2faf90: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x2faf90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_2faf94:
    // 0x2faf94: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2faf94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2faf98:
    // 0x2faf98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2faf98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2faf9c:
    // 0x2faf9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2faf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2fafa0:
    // 0x2fafa0: 0x8c62fffc  lw          $v0, -0x4($v1)
    ctx->pc = 0x2fafa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2fafa4:
    // 0x2fafa4: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x2fafa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_2fafa8:
    // 0x2fafa8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2fafa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_2fafac:
    // 0x2fafac: 0x8e633128  lw          $v1, 0x3128($s3)
    ctx->pc = 0x2fafacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2fafb0:
    // 0x2fafb0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x2fafb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_2fafb4:
    // 0x2fafb4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fafb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fafb8:
    // 0x2fafb8: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x2fafb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_2fafbc:
    // 0x2fafbc: 0x8e633128  lw          $v1, 0x3128($s3)
    ctx->pc = 0x2fafbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
label_2fafc0:
    // 0x2fafc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2fafc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2fafc4:
    // 0x2fafc4: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x2fafc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_2fafc8:
    // 0x2fafc8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2fafc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fafcc:
    // 0x2fafcc: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_2fafd0:
    if (ctx->pc == 0x2FAFD0u) {
        ctx->pc = 0x2FAFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAFCCu;
        // 0x2fafd0: 0x8e623128  lw          $v0, 0x3128($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAFD4u;
        goto label_2fafd4;
    }
    ctx->pc = 0x2FAFCCu;
    {
        const bool branch_taken_0x2fafcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FAFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAFCCu;
        // 0x2fafd0: 0x8e623128  lw          $v0, 0x3128($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fafcc) {
            ctx->pc = 0x2FAF60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2faf60;
        }
    }
    ctx->pc = 0x2FAFD4u;
label_2fafd4:
    // 0x2fafd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fafd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fafd8:
    // 0x2fafd8: 0xc0ca38c  jal         func_328E30
label_2fafdc:
    if (ctx->pc == 0x2FAFDCu) {
        ctx->pc = 0x2FAFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAFD8u;
        // 0x2fafdc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAFE0u;
        goto label_2fafe0;
    }
    ctx->pc = 0x2FAFD8u;
    SET_GPR_U32(ctx, 31, 0x2FAFE0u);
    ctx->pc = 0x2FAFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAFD8u;
    // 0x2fafdc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FAFD8u, 0x2FAFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAFE0u;
label_2fafe0:
    // 0x2fafe0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2fafe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2fafe4:
    // 0x2fafe4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fafe8:
    if (ctx->pc == 0x2FAFE8u) {
        ctx->pc = 0x2FAFECu;
        goto label_2fafec;
    }
    ctx->pc = 0x2FAFE4u;
    {
        const bool branch_taken_0x2fafe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fafe4) {
            ctx->pc = 0x2FAFF8u;
            goto label_2faff8;
        }
    }
    ctx->pc = 0x2FAFECu;
label_2fafec:
    // 0x2fafec: 0xc0ca3f4  jal         func_328FD0
label_2faff0:
    if (ctx->pc == 0x2FAFF0u) {
        ctx->pc = 0x2FAFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAFECu;
        // 0x2faff0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAFF4u;
        goto label_2faff4;
    }
    ctx->pc = 0x2FAFECu;
    SET_GPR_U32(ctx, 31, 0x2FAFF4u);
    ctx->pc = 0x2FAFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAFECu;
    // 0x2faff0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FAFECu, 0x2FAFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAFF4u;
label_2faff4:
    // 0x2faff4: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2faff4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2faff8:
    // 0x2faff8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_2faffc:
    if (ctx->pc == 0x2FAFFCu) {
        ctx->pc = 0x2FAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAFF8u;
        // 0x2faffc: 0x8e643128  lw          $a0, 0x3128($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB000u;
        goto label_2fb000;
    }
    ctx->pc = 0x2FAFF8u;
    {
        const bool branch_taken_0x2faff8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAFF8u;
        // 0x2faffc: 0x8e643128  lw          $a0, 0x3128($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faff8) {
            ctx->pc = 0x2FB008u;
            goto label_2fb008;
        }
    }
    ctx->pc = 0x2FB000u;
label_2fb000:
    // 0x2fb000: 0xc0bbe32  jal         func_2EF8C8
label_2fb004:
    if (ctx->pc == 0x2FB004u) {
        ctx->pc = 0x2FB004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB000u;
        // 0x2fb004: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB008u;
        goto label_2fb008;
    }
    ctx->pc = 0x2FB000u;
    SET_GPR_U32(ctx, 31, 0x2FB008u);
    ctx->pc = 0x2FB004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB000u;
    // 0x2fb004: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF8C8u, 0x2FB000u, 0x2FB008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB008u;
label_2fb008:
    // 0x2fb008: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x2fb008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2fb00c:
    // 0x2fb00c: 0x104000b3  beqz        $v0, . + 4 + (0xB3 << 2)
label_2fb010:
    if (ctx->pc == 0x2FB010u) {
        ctx->pc = 0x2FB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB00Cu;
        // 0x2fb010: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB014u;
        goto label_2fb014;
    }
    ctx->pc = 0x2FB00Cu;
    {
        const bool branch_taken_0x2fb00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB00Cu;
        // 0x2fb010: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb00c) {
            ctx->pc = 0x2FB2DCu;
            goto label_2fb2dc;
        }
    }
    ctx->pc = 0x2FB014u;
label_2fb014:
    // 0x2fb014: 0x16820035  bne         $s4, $v0, . + 4 + (0x35 << 2)
label_2fb018:
    if (ctx->pc == 0x2FB018u) {
        ctx->pc = 0x2FB018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB014u;
        // 0x2fb018: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB01Cu;
        goto label_2fb01c;
    }
    ctx->pc = 0x2FB014u;
    {
        const bool branch_taken_0x2fb014 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FB018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB014u;
        // 0x2fb018: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb014) {
            ctx->pc = 0x2FB0ECu;
            goto label_2fb0ec;
        }
    }
    ctx->pc = 0x2FB01Cu;
label_2fb01c:
    // 0x2fb01c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fb01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fb020:
    // 0x2fb020: 0xc0ca38c  jal         func_328E30
label_2fb024:
    if (ctx->pc == 0x2FB024u) {
        ctx->pc = 0x2FB024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB020u;
        // 0x2fb024: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB028u;
        goto label_2fb028;
    }
    ctx->pc = 0x2FB020u;
    SET_GPR_U32(ctx, 31, 0x2FB028u);
    ctx->pc = 0x2FB024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB020u;
    // 0x2fb024: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FB020u, 0x2FB028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB028u;
label_2fb028:
    // 0x2fb028: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2fb028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2fb02c:
    // 0x2fb02c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fb030:
    if (ctx->pc == 0x2FB030u) {
        ctx->pc = 0x2FB034u;
        goto label_2fb034;
    }
    ctx->pc = 0x2FB02Cu;
    {
        const bool branch_taken_0x2fb02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fb02c) {
            ctx->pc = 0x2FB040u;
            goto label_2fb040;
        }
    }
    ctx->pc = 0x2FB034u;
label_2fb034:
    // 0x2fb034: 0xc0ca3f4  jal         func_328FD0
label_2fb038:
    if (ctx->pc == 0x2FB038u) {
        ctx->pc = 0x2FB038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB034u;
        // 0x2fb038: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB03Cu;
        goto label_2fb03c;
    }
    ctx->pc = 0x2FB034u;
    SET_GPR_U32(ctx, 31, 0x2FB03Cu);
    ctx->pc = 0x2FB038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB034u;
    // 0x2fb038: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FB034u, 0x2FB03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB03Cu;
label_2fb03c:
    // 0x2fb03c: 0x282800a  movz        $s0, $s4, $v0
    ctx->pc = 0x2fb03cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 20));
label_2fb040:
    // 0x2fb040: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
label_2fb044:
    if (ctx->pc == 0x2FB044u) {
        ctx->pc = 0x2FB044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB040u;
        // 0x2fb044: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB048u;
        goto label_2fb048;
    }
    ctx->pc = 0x2FB040u;
    {
        const bool branch_taken_0x2fb040 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB040u;
        // 0x2fb044: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb040) {
            ctx->pc = 0x2FB0ECu;
            goto label_2fb0ec;
        }
    }
    ctx->pc = 0x2FB048u;
label_2fb048:
    // 0x2fb048: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fb048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fb04c:
    // 0x2fb04c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2fb04cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fb050:
    // 0x2fb050: 0xc0bf528  jal         func_2FD4A0
label_2fb054:
    if (ctx->pc == 0x2FB054u) {
        ctx->pc = 0x2FB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB050u;
        // 0x2fb054: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB058u;
        goto label_2fb058;
    }
    ctx->pc = 0x2FB050u;
    SET_GPR_U32(ctx, 31, 0x2FB058u);
    ctx->pc = 0x2FB054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB050u;
    // 0x2fb054: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD4A0u, 0x2FB050u, 0x2FB058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB058u;
label_2fb058:
    // 0x2fb058: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x2fb058u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_2fb05c:
    // 0x2fb05c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2fb05cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fb060:
    // 0x2fb060: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x2fb060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_2fb064:
    // 0x2fb064: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fb064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fb068:
    // 0x2fb068: 0xc0c66ce  jal         func_319B38
label_2fb06c:
    if (ctx->pc == 0x2FB06Cu) {
        ctx->pc = 0x2FB06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB068u;
        // 0x2fb06c: 0x24a501d4  addiu       $a1, $a1, 0x1D4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 468));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB070u;
        goto label_2fb070;
    }
    ctx->pc = 0x2FB068u;
    SET_GPR_U32(ctx, 31, 0x2FB070u);
    ctx->pc = 0x2FB06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB068u;
    // 0x2fb06c: 0x24a501d4  addiu       $a1, $a1, 0x1D4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x2FB068u, 0x2FB070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB070u;
label_2fb070:
    // 0x2fb070: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fb070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fb074:
    // 0x2fb074: 0x10c0001e  beqz        $a2, . + 4 + (0x1E << 2)
label_2fb078:
    if (ctx->pc == 0x2FB078u) {
        ctx->pc = 0x2FB078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB074u;
        // 0x2fb078: 0x26423148  addiu       $v0, $s2, 0x3148 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 12616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB07Cu;
        goto label_2fb07c;
    }
    ctx->pc = 0x2FB074u;
    {
        const bool branch_taken_0x2fb074 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB074u;
        // 0x2fb078: 0x26423148  addiu       $v0, $s2, 0x3148 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 12616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb074) {
            ctx->pc = 0x2FB0F0u;
            goto label_2fb0f0;
        }
    }
    ctx->pc = 0x2FB07Cu;
label_2fb07c:
    // 0x2fb07c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2fb07cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fb080:
    // 0x2fb080: 0x30648000  andi        $a0, $v1, 0x8000
    ctx->pc = 0x2fb080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2fb084:
    // 0x2fb084: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
label_2fb088:
    if (ctx->pc == 0x2FB088u) {
        ctx->pc = 0x2FB088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB084u;
        // 0x2fb088: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB08Cu;
        goto label_2fb08c;
    }
    ctx->pc = 0x2FB084u;
    {
        const bool branch_taken_0x2fb084 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB084u;
        // 0x2fb088: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb084) {
            ctx->pc = 0x2FB0F0u;
            goto label_2fb0f0;
        }
    }
    ctx->pc = 0x2FB08Cu;
label_2fb08c:
    // 0x2fb08c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2fb08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2fb090:
    // 0x2fb090: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_2fb094:
    if (ctx->pc == 0x2FB094u) {
        ctx->pc = 0x2FB094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB090u;
        // 0x2fb094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB098u;
        goto label_2fb098;
    }
    ctx->pc = 0x2FB090u;
    {
        const bool branch_taken_0x2fb090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FB094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB090u;
        // 0x2fb094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb090) {
            ctx->pc = 0x2FB09Cu;
            goto label_2fb09c;
        }
    }
    ctx->pc = 0x2FB098u;
label_2fb098:
    // 0x2fb098: 0x284280b  movn        $a1, $s4, $a0
    ctx->pc = 0x2fb098u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 20));
label_2fb09c:
    // 0x2fb09c: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
label_2fb0a0:
    if (ctx->pc == 0x2FB0A0u) {
        ctx->pc = 0x2FB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB09Cu;
        // 0x2fb0a0: 0x26503148  addiu       $s0, $s2, 0x3148 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB0A4u;
        goto label_2fb0a4;
    }
    ctx->pc = 0x2FB09Cu;
    {
        const bool branch_taken_0x2fb09c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB09Cu;
        // 0x2fb0a0: 0x26503148  addiu       $s0, $s2, 0x3148 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb09c) {
            ctx->pc = 0x2FB0ECu;
            goto label_2fb0ec;
        }
    }
    ctx->pc = 0x2FB0A4u;
label_2fb0a4:
    // 0x2fb0a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2fb0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fb0a8:
    // 0x2fb0a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fb0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fb0ac:
    // 0x2fb0ac: 0xc0b7014  jal         func_2DC050
label_2fb0b0:
    if (ctx->pc == 0x2FB0B0u) {
        ctx->pc = 0x2FB0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB0ACu;
        // 0x2fb0b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB0B4u;
        goto label_2fb0b4;
    }
    ctx->pc = 0x2FB0ACu;
    SET_GPR_U32(ctx, 31, 0x2FB0B4u);
    ctx->pc = 0x2FB0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB0ACu;
    // 0x2fb0b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC050u, 0x2FB0ACu, 0x2FB0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB0B4u;
label_2fb0b4:
    // 0x2fb0b4: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x2fb0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2fb0b8:
    // 0x2fb0b8: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2fb0bc:
    if (ctx->pc == 0x2FB0BCu) {
        ctx->pc = 0x2FB0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB0B8u;
        // 0x2fb0bc: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB0C0u;
        goto label_2fb0c0;
    }
    ctx->pc = 0x2FB0B8u;
    {
        const bool branch_taken_0x2fb0b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2FB0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB0B8u;
        // 0x2fb0bc: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb0b8) {
            ctx->pc = 0x2FB0ECu;
            goto label_2fb0ec;
        }
    }
    ctx->pc = 0x2FB0C0u;
label_2fb0c0:
    // 0x2fb0c0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2fb0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fb0c4:
    // 0x2fb0c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2fb0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2fb0c8:
    // 0x2fb0c8: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2fb0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2fb0cc:
    // 0x2fb0cc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2fb0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2fb0d0:
    // 0x2fb0d0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2fb0d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2fb0d4:
    // 0x2fb0d4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2fb0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2fb0d8:
    // 0x2fb0d8: 0xa0f809  jalr        $a1
label_2fb0dc:
    if (ctx->pc == 0x2FB0DCu) {
        ctx->pc = 0x2FB0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB0D8u;
        // 0x2fb0dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB0E0u;
        goto label_2fb0e0;
    }
    ctx->pc = 0x2FB0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FB0E0u);
        ctx->pc = 0x2FB0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB0D8u;
        // 0x2fb0dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB0D8u, 0x2FB0E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FB0E0u;
label_2fb0e0:
    // 0x2fb0e0: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x2fb0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2fb0e4:
    // 0x2fb0e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fb0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fb0e8:
    // 0x2fb0e8: 0xae423148  sw          $v0, 0x3148($s2)
    ctx->pc = 0x2fb0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12616), GPR_U32(ctx, 2));
label_2fb0ec:
    // 0x2fb0ec: 0x26423148  addiu       $v0, $s2, 0x3148
    ctx->pc = 0x2fb0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 12616));
label_2fb0f0:
    // 0x2fb0f0: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x2fb0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_2fb0f4:
    // 0x2fb0f4: 0x54600060  bnel        $v1, $zero, . + 4 + (0x60 << 2)
label_2fb0f8:
    if (ctx->pc == 0x2FB0F8u) {
        ctx->pc = 0x2FB0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB0F4u;
        // 0x2fb0f8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB0FCu;
        goto label_2fb0fc;
    }
    ctx->pc = 0x2FB0F4u;
    {
        const bool branch_taken_0x2fb0f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb0f4) {
            ctx->pc = 0x2FB0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB0F4u;
            // 0x2fb0f8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB278u;
            goto label_2fb278;
        }
    }
    ctx->pc = 0x2FB0FCu;
label_2fb0fc:
    // 0x2fb0fc: 0x96220058  lhu         $v0, 0x58($s1)
    ctx->pc = 0x2fb0fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
label_2fb100:
    // 0x2fb100: 0x5840005d  blezl       $v0, . + 4 + (0x5D << 2)
label_2fb104:
    if (ctx->pc == 0x2FB104u) {
        ctx->pc = 0x2FB104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB100u;
        // 0x2fb104: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB108u;
        goto label_2fb108;
    }
    ctx->pc = 0x2FB100u;
    {
        const bool branch_taken_0x2fb100 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x2fb100) {
            ctx->pc = 0x2FB104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB100u;
            // 0x2fb104: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB278u;
            goto label_2fb278;
        }
    }
    ctx->pc = 0x2FB108u;
label_2fb108:
    // 0x2fb108: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fb108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fb10c:
    // 0x2fb10c: 0xc0ca38c  jal         func_328E30
label_2fb110:
    if (ctx->pc == 0x2FB110u) {
        ctx->pc = 0x2FB110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB10Cu;
        // 0x2fb110: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB114u;
        goto label_2fb114;
    }
    ctx->pc = 0x2FB10Cu;
    SET_GPR_U32(ctx, 31, 0x2FB114u);
    ctx->pc = 0x2FB110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB10Cu;
    // 0x2fb110: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FB10Cu, 0x2FB114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB114u;
label_2fb114:
    // 0x2fb114: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2fb114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2fb118:
    // 0x2fb118: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fb11c:
    if (ctx->pc == 0x2FB11Cu) {
        ctx->pc = 0x2FB120u;
        goto label_2fb120;
    }
    ctx->pc = 0x2FB118u;
    {
        const bool branch_taken_0x2fb118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fb118) {
            ctx->pc = 0x2FB12Cu;
            goto label_2fb12c;
        }
    }
    ctx->pc = 0x2FB120u;
label_2fb120:
    // 0x2fb120: 0xc0ca3f4  jal         func_328FD0
label_2fb124:
    if (ctx->pc == 0x2FB124u) {
        ctx->pc = 0x2FB124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB120u;
        // 0x2fb124: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB128u;
        goto label_2fb128;
    }
    ctx->pc = 0x2FB120u;
    SET_GPR_U32(ctx, 31, 0x2FB128u);
    ctx->pc = 0x2FB124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB120u;
    // 0x2fb124: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FB120u, 0x2FB128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB128u;
label_2fb128:
    // 0x2fb128: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fb128u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb12c:
    // 0x2fb12c: 0x52000052  beql        $s0, $zero, . + 4 + (0x52 << 2)
label_2fb130:
    if (ctx->pc == 0x2FB130u) {
        ctx->pc = 0x2FB130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB12Cu;
        // 0x2fb130: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB134u;
        goto label_2fb134;
    }
    ctx->pc = 0x2FB12Cu;
    {
        const bool branch_taken_0x2fb12c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb12c) {
            ctx->pc = 0x2FB130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB12Cu;
            // 0x2fb130: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB278u;
            goto label_2fb278;
        }
    }
    ctx->pc = 0x2FB134u;
label_2fb134:
    // 0x2fb134: 0xc0b594a  jal         func_2D6528
label_2fb138:
    if (ctx->pc == 0x2FB138u) {
        ctx->pc = 0x2FB138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB134u;
        // 0x2fb138: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB13Cu;
        goto label_2fb13c;
    }
    ctx->pc = 0x2FB134u;
    SET_GPR_U32(ctx, 31, 0x2FB13Cu);
    ctx->pc = 0x2FB138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB134u;
    // 0x2fb138: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6528u, 0x2FB134u, 0x2FB13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB13Cu;
label_2fb13c:
    // 0x2fb13c: 0x1222004d  beq         $s1, $v0, . + 4 + (0x4D << 2)
label_2fb140:
    if (ctx->pc == 0x2FB140u) {
        ctx->pc = 0x2FB140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB13Cu;
        // 0x2fb140: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB144u;
        goto label_2fb144;
    }
    ctx->pc = 0x2FB13Cu;
    {
        const bool branch_taken_0x2fb13c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FB140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB13Cu;
        // 0x2fb140: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb13c) {
            ctx->pc = 0x2FB274u;
            goto label_2fb274;
        }
    }
    ctx->pc = 0x2FB144u;
label_2fb144:
    // 0x2fb144: 0x8e021638  lw          $v0, 0x1638($s0)
    ctx->pc = 0x2fb144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5688)));
label_2fb148:
    // 0x2fb148: 0x50400044  beql        $v0, $zero, . + 4 + (0x44 << 2)
label_2fb14c:
    if (ctx->pc == 0x2FB14Cu) {
        ctx->pc = 0x2FB14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB148u;
        // 0x2fb14c: 0x8e220058  lw          $v0, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB150u;
        goto label_2fb150;
    }
    ctx->pc = 0x2FB148u;
    {
        const bool branch_taken_0x2fb148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb148) {
            ctx->pc = 0x2FB14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB148u;
            // 0x2fb14c: 0x8e220058  lw          $v0, 0x58($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB25Cu;
            goto label_2fb25c;
        }
    }
    ctx->pc = 0x2FB150u;
label_2fb150:
    // 0x2fb150: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2fb150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2fb154:
    // 0x2fb154: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2fb154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2fb158:
    // 0x2fb158: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2fb158u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2fb15c:
    // 0x2fb15c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fb15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fb160:
    // 0x2fb160: 0x5440003e  bnel        $v0, $zero, . + 4 + (0x3E << 2)
label_2fb164:
    if (ctx->pc == 0x2FB164u) {
        ctx->pc = 0x2FB164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB160u;
        // 0x2fb164: 0x8e220058  lw          $v0, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB168u;
        goto label_2fb168;
    }
    ctx->pc = 0x2FB160u;
    {
        const bool branch_taken_0x2fb160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb160) {
            ctx->pc = 0x2FB164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB160u;
            // 0x2fb164: 0x8e220058  lw          $v0, 0x58($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB25Cu;
            goto label_2fb25c;
        }
    }
    ctx->pc = 0x2FB168u;
label_2fb168:
    // 0x2fb168: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x2fb168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2fb16c:
    // 0x2fb16c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2fb16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fb170:
    // 0x2fb170: 0xc0c13a2  jal         func_304E88
label_2fb174:
    if (ctx->pc == 0x2FB174u) {
        ctx->pc = 0x2FB174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB170u;
        // 0x2fb174: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB178u;
        goto label_2fb178;
    }
    ctx->pc = 0x2FB170u;
    SET_GPR_U32(ctx, 31, 0x2FB178u);
    ctx->pc = 0x2FB174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB170u;
    // 0x2fb174: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304E88u, 0x2FB170u, 0x2FB178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB178u;
label_2fb178:
    // 0x2fb178: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2fb178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2fb17c:
    // 0x2fb17c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2fb17cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2fb180:
    // 0x2fb180: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2fb180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2fb184:
    // 0x2fb184: 0x40f809  jalr        $v0
label_2fb188:
    if (ctx->pc == 0x2FB188u) {
        ctx->pc = 0x2FB188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB184u;
        // 0x2fb188: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB18Cu;
        goto label_2fb18c;
    }
    ctx->pc = 0x2FB184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FB18Cu);
        ctx->pc = 0x2FB188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB184u;
        // 0x2fb188: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB184u, 0x2FB18Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FB18Cu;
label_2fb18c:
    // 0x2fb18c: 0xc0c4602  jal         func_311808
label_2fb190:
    if (ctx->pc == 0x2FB190u) {
        ctx->pc = 0x2FB190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB18Cu;
        // 0x2fb190: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB194u;
        goto label_2fb194;
    }
    ctx->pc = 0x2FB18Cu;
    SET_GPR_U32(ctx, 31, 0x2FB194u);
    ctx->pc = 0x2FB190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB18Cu;
    // 0x2fb190: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311808u, 0x2FB18Cu, 0x2FB194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB194u;
label_2fb194:
    // 0x2fb194: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fb194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fb198:
    // 0x2fb198: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2fb198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2fb19c:
    // 0x2fb19c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2fb19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2fb1a0:
    // 0x2fb1a0: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_2fb1a4:
    if (ctx->pc == 0x2FB1A4u) {
        ctx->pc = 0x2FB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB1A0u;
        // 0x2fb1a4: 0x96220058  lhu         $v0, 0x58($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB1A8u;
        goto label_2fb1a8;
    }
    ctx->pc = 0x2FB1A0u;
    {
        const bool branch_taken_0x2fb1a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb1a0) {
            ctx->pc = 0x2FB1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB1A0u;
            // 0x2fb1a4: 0x96220058  lhu         $v0, 0x58($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB1B4u;
            goto label_2fb1b4;
        }
    }
    ctx->pc = 0x2FB1A8u;
label_2fb1a8:
    // 0x2fb1a8: 0xc0c7b1e  jal         func_31EC78
label_2fb1ac:
    if (ctx->pc == 0x2FB1ACu) {
        ctx->pc = 0x2FB1B0u;
        goto label_2fb1b0;
    }
    ctx->pc = 0x2FB1A8u;
    SET_GPR_U32(ctx, 31, 0x2FB1B0u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2FB1A8u, 0x2FB1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB1B0u;
label_2fb1b0:
    // 0x2fb1b0: 0x96220058  lhu         $v0, 0x58($s1)
    ctx->pc = 0x2fb1b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
label_2fb1b4:
    // 0x2fb1b4: 0x1840002f  blez        $v0, . + 4 + (0x2F << 2)
label_2fb1b8:
    if (ctx->pc == 0x2FB1B8u) {
        ctx->pc = 0x2FB1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB1B4u;
        // 0x2fb1b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB1BCu;
        goto label_2fb1bc;
    }
    ctx->pc = 0x2FB1B4u;
    {
        const bool branch_taken_0x2fb1b4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2FB1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB1B4u;
        // 0x2fb1b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb1b4) {
            ctx->pc = 0x2FB274u;
            goto label_2fb274;
        }
    }
    ctx->pc = 0x2FB1BCu;
label_2fb1bc:
    // 0x2fb1bc: 0x8e230058  lw          $v1, 0x58($s1)
    ctx->pc = 0x2fb1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_2fb1c0:
    // 0x2fb1c0: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x2fb1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
label_2fb1c4:
    // 0x2fb1c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fb1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fb1c8:
    // 0x2fb1c8: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x2fb1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2fb1cc:
    // 0x2fb1cc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2fb1ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fb1d0:
    // 0x2fb1d0: 0xae230058  sw          $v1, 0x58($s1)
    ctx->pc = 0x2fb1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 3));
label_2fb1d4:
    // 0x2fb1d4: 0x84c40038  lh          $a0, 0x38($a2)
    ctx->pc = 0x2fb1d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 56)));
label_2fb1d8:
    // 0x2fb1d8: 0x8cc2003c  lw          $v0, 0x3C($a2)
    ctx->pc = 0x2fb1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 60)));
label_2fb1dc:
    // 0x2fb1dc: 0x40f809  jalr        $v0
label_2fb1e0:
    if (ctx->pc == 0x2FB1E0u) {
        ctx->pc = 0x2FB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB1DCu;
        // 0x2fb1e0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB1E4u;
        goto label_2fb1e4;
    }
    ctx->pc = 0x2FB1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FB1E4u);
        ctx->pc = 0x2FB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB1DCu;
        // 0x2fb1e0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB1DCu, 0x2FB1E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FB1E4u;
label_2fb1e4:
    // 0x2fb1e4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2fb1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2fb1e8:
    // 0x2fb1e8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2fb1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2fb1ec:
    // 0x2fb1ec: 0x8e051638  lw          $a1, 0x1638($s0)
    ctx->pc = 0x2fb1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5688)));
label_2fb1f0:
    // 0x2fb1f0: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x2fb1f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2fb1f4:
    // 0x2fb1f4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2fb1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2fb1f8:
    // 0x2fb1f8: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x2fb1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fb1fc:
    // 0x2fb1fc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2fb1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2fb200:
    // 0x2fb200: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2fb200u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fb204:
    // 0x2fb204: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2fb208:
    if (ctx->pc == 0x2FB208u) {
        ctx->pc = 0x2FB208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB204u;
        // 0x2fb208: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB20Cu;
        goto label_2fb20c;
    }
    ctx->pc = 0x2FB204u;
    {
        const bool branch_taken_0x2fb204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb204) {
            ctx->pc = 0x2FB208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB204u;
            // 0x2fb208: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB220u;
            goto label_2fb220;
        }
    }
    ctx->pc = 0x2FB20Cu;
label_2fb20c:
    // 0x2fb20c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2fb20cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2fb210:
    // 0x2fb210: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fb210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fb214:
    // 0x2fb214: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2fb214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fb218:
    // 0x2fb218: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fb21c:
    if (ctx->pc == 0x2FB21Cu) {
        ctx->pc = 0x2FB21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB218u;
        // 0x2fb21c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB220u;
        goto label_2fb220;
    }
    ctx->pc = 0x2FB218u;
    {
        const bool branch_taken_0x2fb218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB218u;
        // 0x2fb21c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb218) {
            ctx->pc = 0x2FB234u;
            goto label_2fb234;
        }
    }
    ctx->pc = 0x2FB220u;
label_2fb220:
    // 0x2fb220: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fb220u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fb224:
    // 0x2fb224: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2fb224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2fb228:
    // 0x2fb228: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fb228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fb22c:
    // 0x2fb22c: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x2fb22cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_2fb230:
    // 0x2fb230: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x2fb230u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_2fb234:
    // 0x2fb234: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x2fb234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_2fb238:
    // 0x2fb238: 0x3c03fff3  lui         $v1, 0xFFF3
    ctx->pc = 0x2fb238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65523 << 16));
label_2fb23c:
    // 0x2fb23c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2fb23cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2fb240:
    // 0x2fb240: 0x3c040004  lui         $a0, 0x4
    ctx->pc = 0x2fb240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
label_2fb244:
    // 0x2fb244: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2fb244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2fb248:
    // 0x2fb248: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2fb248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_2fb24c:
    // 0x2fb24c: 0xc0b6094  jal         func_2D8250
label_2fb250:
    if (ctx->pc == 0x2FB250u) {
        ctx->pc = 0x2FB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB24Cu;
        // 0x2fb250: 0xae220058  sw          $v0, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB254u;
        goto label_2fb254;
    }
    ctx->pc = 0x2FB24Cu;
    SET_GPR_U32(ctx, 31, 0x2FB254u);
    ctx->pc = 0x2FB250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB24Cu;
    // 0x2fb250: 0xae220058  sw          $v0, 0x58($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8250u, 0x2FB24Cu, 0x2FB254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB254u;
label_2fb254:
    // 0x2fb254: 0x1000002d  b           . + 4 + (0x2D << 2)
label_2fb258:
    if (ctx->pc == 0x2FB258u) {
        ctx->pc = 0x2FB258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB254u;
        // 0x2fb258: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB25Cu;
        goto label_2fb25c;
    }
    ctx->pc = 0x2FB254u;
    {
        const bool branch_taken_0x2fb254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB254u;
        // 0x2fb258: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb254) {
            ctx->pc = 0x2FB30Cu;
            goto label_2fb30c;
        }
    }
    ctx->pc = 0x2FB25Cu;
label_2fb25c:
    // 0x2fb25c: 0x3c03fff3  lui         $v1, 0xFFF3
    ctx->pc = 0x2fb25cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65523 << 16));
label_2fb260:
    // 0x2fb260: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2fb260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2fb264:
    // 0x2fb264: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x2fb264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
label_2fb268:
    // 0x2fb268: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2fb268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2fb26c:
    // 0x2fb26c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2fb26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_2fb270:
    // 0x2fb270: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x2fb270u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
label_2fb274:
    // 0x2fb274: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2fb274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2fb278:
    // 0x2fb278: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2fb278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2fb27c:
    // 0x2fb27c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x2fb27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_2fb280:
    // 0x2fb280: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x2fb280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2fb284:
    // 0x2fb284: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2fb284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fb288:
    // 0x2fb288: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2fb288u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2fb28c:
    // 0x2fb28c: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x2fb28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_2fb290:
    // 0x2fb290: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2fb290u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2fb294:
    // 0x2fb294: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2fb294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2fb298:
    // 0x2fb298: 0x60f809  jalr        $v1
label_2fb29c:
    if (ctx->pc == 0x2FB29Cu) {
        ctx->pc = 0x2FB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB298u;
        // 0x2fb29c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB2A0u;
        goto label_2fb2a0;
    }
    ctx->pc = 0x2FB298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FB2A0u);
        ctx->pc = 0x2FB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB298u;
        // 0x2fb29c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB298u, 0x2FB2A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FB2A0u;
label_2fb2a0:
    // 0x2fb2a0: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x2fb2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2fb2a4:
    // 0x2fb2a4: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x2fb2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_2fb2a8:
    // 0x2fb2a8: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x2fb2a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_2fb2ac:
    // 0x2fb2ac: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x2fb2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_2fb2b0:
    // 0x2fb2b0: 0x60f809  jalr        $v1
label_2fb2b4:
    if (ctx->pc == 0x2FB2B4u) {
        ctx->pc = 0x2FB2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB2B0u;
        // 0x2fb2b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB2B8u;
        goto label_2fb2b8;
    }
    ctx->pc = 0x2FB2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FB2B8u);
        ctx->pc = 0x2FB2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB2B0u;
        // 0x2fb2b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB2B0u, 0x2FB2B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FB2B8u;
label_2fb2b8:
    // 0x2fb2b8: 0x8e260048  lw          $a2, 0x48($s1)
    ctx->pc = 0x2fb2b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2fb2bc:
    // 0x2fb2bc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_2fb2c0:
    if (ctx->pc == 0x2FB2C0u) {
        ctx->pc = 0x2FB2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB2BCu;
        // 0x2fb2c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB2C4u;
        goto label_2fb2c4;
    }
    ctx->pc = 0x2FB2BCu;
    {
        const bool branch_taken_0x2fb2bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB2BCu;
        // 0x2fb2c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb2bc) {
            ctx->pc = 0x2FB2D8u;
            goto label_2fb2d8;
        }
    }
    ctx->pc = 0x2FB2C4u;
label_2fb2c4:
    // 0x2fb2c4: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x2fb2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_2fb2c8:
    // 0x2fb2c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2fb2c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2fb2cc:
    // 0x2fb2cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2fb2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2fb2d0:
    // 0x2fb2d0: 0x60f809  jalr        $v1
label_2fb2d4:
    if (ctx->pc == 0x2FB2D4u) {
        ctx->pc = 0x2FB2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB2D0u;
        // 0x2fb2d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB2D8u;
        goto label_2fb2d8;
    }
    ctx->pc = 0x2FB2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FB2D8u);
        ctx->pc = 0x2FB2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB2D0u;
        // 0x2fb2d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB2D0u, 0x2FB2D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FB2D8u;
label_2fb2d8:
    // 0x2fb2d8: 0xae200048  sw          $zero, 0x48($s1)
    ctx->pc = 0x2fb2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
label_2fb2dc:
    // 0x2fb2dc: 0x8e230058  lw          $v1, 0x58($s1)
    ctx->pc = 0x2fb2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_2fb2e0:
    // 0x2fb2e0: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x2fb2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
label_2fb2e4:
    // 0x2fb2e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fb2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fb2e8:
    // 0x2fb2e8: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x2fb2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2fb2ec:
    // 0x2fb2ec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2fb2ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fb2f0:
    // 0x2fb2f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fb2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fb2f4:
    // 0x2fb2f4: 0xae230058  sw          $v1, 0x58($s1)
    ctx->pc = 0x2fb2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 3));
label_2fb2f8:
    // 0x2fb2f8: 0x84c40038  lh          $a0, 0x38($a2)
    ctx->pc = 0x2fb2f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 56)));
label_2fb2fc:
    // 0x2fb2fc: 0x8cc2003c  lw          $v0, 0x3C($a2)
    ctx->pc = 0x2fb2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 60)));
label_2fb300:
    // 0x2fb300: 0x40f809  jalr        $v0
label_2fb304:
    if (ctx->pc == 0x2FB304u) {
        ctx->pc = 0x2FB304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB300u;
        // 0x2fb304: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB308u;
        goto label_2fb308;
    }
    ctx->pc = 0x2FB300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FB308u);
        ctx->pc = 0x2FB304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB300u;
        // 0x2fb304: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB300u, 0x2FB308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FB308u;
label_2fb308:
    // 0x2fb308: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2fb308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2fb30c:
    // 0x2fb30c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2fb30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2fb310:
    // 0x2fb310: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2fb310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2fb314:
    // 0x2fb314: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2fb314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fb318:
    // 0x2fb318: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2fb318u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fb31c:
    // 0x2fb31c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fb31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fb320:
    // 0x2fb320: 0x3e00008  jr          $ra
label_2fb324:
    if (ctx->pc == 0x2FB324u) {
        ctx->pc = 0x2FB324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB320u;
        // 0x2fb324: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB328u;
        goto label_2fb328;
    }
    ctx->pc = 0x2FB320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FB324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB320u;
        // 0x2fb324: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FB328u;
label_2fb328:
    // 0x2fb328: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2fb328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2fb32c:
    // 0x2fb32c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2fb32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2fb330:
    // 0x2fb330: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2fb330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2fb334:
    // 0x2fb334: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2fb334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2fb338:
    // 0x2fb338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fb338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fb33c:
    // 0x2fb33c: 0xc0bed0a  jal         func_2FB428
label_2fb340:
    if (ctx->pc == 0x2FB340u) {
        ctx->pc = 0x2FB340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB33Cu;
        // 0x2fb340: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB344u;
        goto label_2fb344;
    }
    ctx->pc = 0x2FB33Cu;
    SET_GPR_U32(ctx, 31, 0x2FB344u);
    ctx->pc = 0x2FB340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB33Cu;
    // 0x2fb340: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FB428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FB428u, 0x2FB33Cu, 0x2FB344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB344u;
label_2fb344:
    // 0x2fb344: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x2fb344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_2fb348:
    // 0x2fb348: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_2fb34c:
    if (ctx->pc == 0x2FB34Cu) {
        ctx->pc = 0x2FB34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB348u;
        // 0x2fb34c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB350u;
        goto label_2fb350;
    }
    ctx->pc = 0x2FB348u;
    {
        const bool branch_taken_0x2fb348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB348u;
        // 0x2fb34c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb348) {
            ctx->pc = 0x2FB380u;
            goto label_2fb380;
        }
    }
    ctx->pc = 0x2FB350u;
label_2fb350:
    // 0x2fb350: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2fb350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2fb354:
    // 0x2fb354: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x2fb354u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_2fb358:
    // 0x2fb358: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2fb358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2fb35c:
    // 0x2fb35c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_2fb360:
    if (ctx->pc == 0x2FB360u) {
        ctx->pc = 0x2FB360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB35Cu;
        // 0x2fb360: 0x34824000  ori         $v0, $a0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB364u;
        goto label_2fb364;
    }
    ctx->pc = 0x2FB35Cu;
    {
        const bool branch_taken_0x2fb35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FB360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB35Cu;
        // 0x2fb360: 0x34824000  ori         $v0, $a0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb35c) {
            ctx->pc = 0x2FB380u;
            goto label_2fb380;
        }
    }
    ctx->pc = 0x2FB364u;
label_2fb364:
    // 0x2fb364: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2fb364u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2fb368:
    // 0x2fb368: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x2fb368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_2fb36c:
    // 0x2fb36c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2fb36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fb370:
    // 0x2fb370: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2fb370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2fb374:
    // 0x2fb374: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2fb374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2fb378:
    // 0x2fb378: 0x60f809  jalr        $v1
label_2fb37c:
    if (ctx->pc == 0x2FB37Cu) {
        ctx->pc = 0x2FB37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB378u;
        // 0x2fb37c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB380u;
        goto label_2fb380;
    }
    ctx->pc = 0x2FB378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FB380u);
        ctx->pc = 0x2FB37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB378u;
        // 0x2fb37c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB378u, 0x2FB380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FB380u;
label_2fb380:
    // 0x2fb380: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_2fb384:
    if (ctx->pc == 0x2FB384u) {
        ctx->pc = 0x2FB384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB380u;
        // 0x2fb384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB388u;
        goto label_2fb388;
    }
    ctx->pc = 0x2FB380u;
    {
        const bool branch_taken_0x2fb380 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB380u;
        // 0x2fb384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb380) {
            ctx->pc = 0x2FB390u;
            goto label_2fb390;
        }
    }
    ctx->pc = 0x2FB388u;
label_2fb388:
    // 0x2fb388: 0xc0c486e  jal         func_3121B8
label_2fb38c:
    if (ctx->pc == 0x2FB38Cu) {
        ctx->pc = 0x2FB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB388u;
        // 0x2fb38c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB390u;
        goto label_2fb390;
    }
    ctx->pc = 0x2FB388u;
    SET_GPR_U32(ctx, 31, 0x2FB390u);
    ctx->pc = 0x2FB38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB388u;
    // 0x2fb38c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3121B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3121B8u, 0x2FB388u, 0x2FB390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB390u;
label_2fb390:
    // 0x2fb390: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fb390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fb394:
    // 0x2fb394: 0xc0ca38c  jal         func_328E30
label_2fb398:
    if (ctx->pc == 0x2FB398u) {
        ctx->pc = 0x2FB398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB394u;
        // 0x2fb398: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB39Cu;
        goto label_2fb39c;
    }
    ctx->pc = 0x2FB394u;
    SET_GPR_U32(ctx, 31, 0x2FB39Cu);
    ctx->pc = 0x2FB398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB394u;
    // 0x2fb398: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FB394u, 0x2FB39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB39Cu;
label_2fb39c:
    // 0x2fb39c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2fb39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2fb3a0:
    // 0x2fb3a0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fb3a4:
    if (ctx->pc == 0x2FB3A4u) {
        ctx->pc = 0x2FB3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3A0u;
        // 0x2fb3a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3A8u;
        goto label_2fb3a8;
    }
    ctx->pc = 0x2FB3A0u;
    {
        const bool branch_taken_0x2fb3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2FB3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3A0u;
        // 0x2fb3a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb3a0) {
            ctx->pc = 0x2FB3B4u;
            goto label_2fb3b4;
        }
    }
    ctx->pc = 0x2FB3A8u;
label_2fb3a8:
    // 0x2fb3a8: 0xc0ca3f4  jal         func_328FD0
label_2fb3ac:
    if (ctx->pc == 0x2FB3ACu) {
        ctx->pc = 0x2FB3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3A8u;
        // 0x2fb3ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3B0u;
        goto label_2fb3b0;
    }
    ctx->pc = 0x2FB3A8u;
    SET_GPR_U32(ctx, 31, 0x2FB3B0u);
    ctx->pc = 0x2FB3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB3A8u;
    // 0x2fb3ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FB3A8u, 0x2FB3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB3B0u;
label_2fb3b0:
    // 0x2fb3b0: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2fb3b0u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb3b4:
    // 0x2fb3b4: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
label_2fb3b8:
    if (ctx->pc == 0x2FB3B8u) {
        ctx->pc = 0x2FB3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3B4u;
        // 0x2fb3b8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3BCu;
        goto label_2fb3bc;
    }
    ctx->pc = 0x2FB3B4u;
    {
        const bool branch_taken_0x2fb3b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb3b4) {
            ctx->pc = 0x2FB3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB3B4u;
            // 0x2fb3b8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB3E8u;
            goto label_2fb3e8;
        }
    }
    ctx->pc = 0x2FB3BCu;
label_2fb3bc:
    // 0x2fb3bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fb3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fb3c0:
    // 0x2fb3c0: 0xc0ca38c  jal         func_328E30
label_2fb3c4:
    if (ctx->pc == 0x2FB3C4u) {
        ctx->pc = 0x2FB3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3C0u;
        // 0x2fb3c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3C8u;
        goto label_2fb3c8;
    }
    ctx->pc = 0x2FB3C0u;
    SET_GPR_U32(ctx, 31, 0x2FB3C8u);
    ctx->pc = 0x2FB3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB3C0u;
    // 0x2fb3c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FB3C0u, 0x2FB3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB3C8u;
label_2fb3c8:
    // 0x2fb3c8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2fb3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2fb3cc:
    // 0x2fb3cc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fb3d0:
    if (ctx->pc == 0x2FB3D0u) {
        ctx->pc = 0x2FB3D4u;
        goto label_2fb3d4;
    }
    ctx->pc = 0x2FB3CCu;
    {
        const bool branch_taken_0x2fb3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fb3cc) {
            ctx->pc = 0x2FB3E0u;
            goto label_2fb3e0;
        }
    }
    ctx->pc = 0x2FB3D4u;
label_2fb3d4:
    // 0x2fb3d4: 0xc0ca3f4  jal         func_328FD0
label_2fb3d8:
    if (ctx->pc == 0x2FB3D8u) {
        ctx->pc = 0x2FB3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3D4u;
        // 0x2fb3d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3DCu;
        goto label_2fb3dc;
    }
    ctx->pc = 0x2FB3D4u;
    SET_GPR_U32(ctx, 31, 0x2FB3DCu);
    ctx->pc = 0x2FB3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB3D4u;
    // 0x2fb3d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FB3D4u, 0x2FB3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB3DCu;
label_2fb3dc:
    // 0x2fb3dc: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2fb3dcu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb3e0:
    // 0x2fb3e0: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_2fb3e4:
    if (ctx->pc == 0x2FB3E4u) {
        ctx->pc = 0x2FB3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3E0u;
        // 0x2fb3e4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3E8u;
        goto label_2fb3e8;
    }
    ctx->pc = 0x2FB3E0u;
    {
        const bool branch_taken_0x2fb3e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb3e0) {
            ctx->pc = 0x2FB3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB3E0u;
            // 0x2fb3e4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB3E8u;
            goto label_2fb3e8;
        }
    }
    ctx->pc = 0x2FB3E8u;
label_2fb3e8:
    // 0x2fb3e8: 0x5240000a  beql        $s2, $zero, . + 4 + (0xA << 2)
label_2fb3ec:
    if (ctx->pc == 0x2FB3ECu) {
        ctx->pc = 0x2FB3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3E8u;
        // 0x2fb3ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3F0u;
        goto label_2fb3f0;
    }
    ctx->pc = 0x2FB3E8u;
    {
        const bool branch_taken_0x2fb3e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb3e8) {
            ctx->pc = 0x2FB3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB3E8u;
            // 0x2fb3ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB414u;
            goto label_2fb414;
        }
    }
    ctx->pc = 0x2FB3F0u;
label_2fb3f0:
    // 0x2fb3f0: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2fb3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2fb3f4:
    // 0x2fb3f4: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_2fb3f8:
    if (ctx->pc == 0x2FB3F8u) {
        ctx->pc = 0x2FB3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3F4u;
        // 0x2fb3f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3FCu;
        goto label_2fb3fc;
    }
    ctx->pc = 0x2FB3F4u;
    {
        const bool branch_taken_0x2fb3f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb3f4) {
            ctx->pc = 0x2FB3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB3F4u;
            // 0x2fb3f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB414u;
            goto label_2fb414;
        }
    }
    ctx->pc = 0x2FB3FCu;
label_2fb3fc:
    // 0x2fb3fc: 0xc0c13f2  jal         func_304FC8
label_2fb400:
    if (ctx->pc == 0x2FB400u) {
        ctx->pc = 0x2FB400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3FCu;
        // 0x2fb400: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB404u;
        goto label_2fb404;
    }
    ctx->pc = 0x2FB3FCu;
    SET_GPR_U32(ctx, 31, 0x2FB404u);
    ctx->pc = 0x2FB400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB3FCu;
    // 0x2fb400: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304FC8u, 0x2FB3FCu, 0x2FB404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB404u;
label_2fb404:
    // 0x2fb404: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fb404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fb408:
    // 0x2fb408: 0xc0c0b98  jal         func_302E60
label_2fb40c:
    if (ctx->pc == 0x2FB40Cu) {
        ctx->pc = 0x2FB40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB408u;
        // 0x2fb40c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB410u;
        goto label_2fb410;
    }
    ctx->pc = 0x2FB408u;
    SET_GPR_U32(ctx, 31, 0x2FB410u);
    ctx->pc = 0x2FB40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB408u;
    // 0x2fb40c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302E60u, 0x2FB408u, 0x2FB410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB410u;
label_2fb410:
    // 0x2fb410: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2fb410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2fb414:
    // 0x2fb414: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2fb414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fb418:
    // 0x2fb418: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2fb418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fb41c:
    // 0x2fb41c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fb41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fb420:
    // 0x2fb420: 0x3e00008  jr          $ra
label_2fb424:
    if (ctx->pc == 0x2FB424u) {
        ctx->pc = 0x2FB424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB420u;
        // 0x2fb424: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB428u;
        goto label_fallthrough_0x2fb420;
    }
    ctx->pc = 0x2FB420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FB424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB420u;
        // 0x2fb424: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fb420:
    ctx->pc = 0x2FB428u;
}
