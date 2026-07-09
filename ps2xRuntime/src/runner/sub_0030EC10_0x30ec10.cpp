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

// Function: sub_0030EC10
// Address: 0x30ec10 - 0x310228
void sub_0030EC10_0x30ec10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030EC10_0x30ec10");
#endif

    switch (ctx->pc) {
        case 0x30ec10u: goto label_30ec10;
        case 0x30ec14u: goto label_30ec14;
        case 0x30ec18u: goto label_30ec18;
        case 0x30ec1cu: goto label_30ec1c;
        case 0x30ec20u: goto label_30ec20;
        case 0x30ec24u: goto label_30ec24;
        case 0x30ec28u: goto label_30ec28;
        case 0x30ec2cu: goto label_30ec2c;
        case 0x30ec30u: goto label_30ec30;
        case 0x30ec34u: goto label_30ec34;
        case 0x30ec38u: goto label_30ec38;
        case 0x30ec3cu: goto label_30ec3c;
        case 0x30ec40u: goto label_30ec40;
        case 0x30ec44u: goto label_30ec44;
        case 0x30ec48u: goto label_30ec48;
        case 0x30ec4cu: goto label_30ec4c;
        case 0x30ec50u: goto label_30ec50;
        case 0x30ec54u: goto label_30ec54;
        case 0x30ec58u: goto label_30ec58;
        case 0x30ec5cu: goto label_30ec5c;
        case 0x30ec60u: goto label_30ec60;
        case 0x30ec64u: goto label_30ec64;
        case 0x30ec68u: goto label_30ec68;
        case 0x30ec6cu: goto label_30ec6c;
        case 0x30ec70u: goto label_30ec70;
        case 0x30ec74u: goto label_30ec74;
        case 0x30ec78u: goto label_30ec78;
        case 0x30ec7cu: goto label_30ec7c;
        case 0x30ec80u: goto label_30ec80;
        case 0x30ec84u: goto label_30ec84;
        case 0x30ec88u: goto label_30ec88;
        case 0x30ec8cu: goto label_30ec8c;
        case 0x30ec90u: goto label_30ec90;
        case 0x30ec94u: goto label_30ec94;
        case 0x30ec98u: goto label_30ec98;
        case 0x30ec9cu: goto label_30ec9c;
        case 0x30eca0u: goto label_30eca0;
        case 0x30eca4u: goto label_30eca4;
        case 0x30eca8u: goto label_30eca8;
        case 0x30ecacu: goto label_30ecac;
        case 0x30ecb0u: goto label_30ecb0;
        case 0x30ecb4u: goto label_30ecb4;
        case 0x30ecb8u: goto label_30ecb8;
        case 0x30ecbcu: goto label_30ecbc;
        case 0x30ecc0u: goto label_30ecc0;
        case 0x30ecc4u: goto label_30ecc4;
        case 0x30ecc8u: goto label_30ecc8;
        case 0x30ecccu: goto label_30eccc;
        case 0x30ecd0u: goto label_30ecd0;
        case 0x30ecd4u: goto label_30ecd4;
        case 0x30ecd8u: goto label_30ecd8;
        case 0x30ecdcu: goto label_30ecdc;
        case 0x30ece0u: goto label_30ece0;
        case 0x30ece4u: goto label_30ece4;
        case 0x30ece8u: goto label_30ece8;
        case 0x30ececu: goto label_30ecec;
        case 0x30ecf0u: goto label_30ecf0;
        case 0x30ecf4u: goto label_30ecf4;
        case 0x30ecf8u: goto label_30ecf8;
        case 0x30ecfcu: goto label_30ecfc;
        case 0x30ed00u: goto label_30ed00;
        case 0x30ed04u: goto label_30ed04;
        case 0x30ed08u: goto label_30ed08;
        case 0x30ed0cu: goto label_30ed0c;
        case 0x30ed10u: goto label_30ed10;
        case 0x30ed14u: goto label_30ed14;
        case 0x30ed18u: goto label_30ed18;
        case 0x30ed1cu: goto label_30ed1c;
        case 0x30ed20u: goto label_30ed20;
        case 0x30ed24u: goto label_30ed24;
        case 0x30ed28u: goto label_30ed28;
        case 0x30ed2cu: goto label_30ed2c;
        case 0x30ed30u: goto label_30ed30;
        case 0x30ed34u: goto label_30ed34;
        case 0x30ed38u: goto label_30ed38;
        case 0x30ed3cu: goto label_30ed3c;
        case 0x30ed40u: goto label_30ed40;
        case 0x30ed44u: goto label_30ed44;
        case 0x30ed48u: goto label_30ed48;
        case 0x30ed4cu: goto label_30ed4c;
        case 0x30ed50u: goto label_30ed50;
        case 0x30ed54u: goto label_30ed54;
        case 0x30ed58u: goto label_30ed58;
        case 0x30ed5cu: goto label_30ed5c;
        case 0x30ed60u: goto label_30ed60;
        case 0x30ed64u: goto label_30ed64;
        case 0x30ed68u: goto label_30ed68;
        case 0x30ed6cu: goto label_30ed6c;
        case 0x30ed70u: goto label_30ed70;
        case 0x30ed74u: goto label_30ed74;
        case 0x30ed78u: goto label_30ed78;
        case 0x30ed7cu: goto label_30ed7c;
        case 0x30ed80u: goto label_30ed80;
        case 0x30ed84u: goto label_30ed84;
        case 0x30ed88u: goto label_30ed88;
        case 0x30ed8cu: goto label_30ed8c;
        case 0x30ed90u: goto label_30ed90;
        case 0x30ed94u: goto label_30ed94;
        case 0x30ed98u: goto label_30ed98;
        case 0x30ed9cu: goto label_30ed9c;
        case 0x30eda0u: goto label_30eda0;
        case 0x30eda4u: goto label_30eda4;
        case 0x30eda8u: goto label_30eda8;
        case 0x30edacu: goto label_30edac;
        case 0x30edb0u: goto label_30edb0;
        case 0x30edb4u: goto label_30edb4;
        case 0x30edb8u: goto label_30edb8;
        case 0x30edbcu: goto label_30edbc;
        case 0x30edc0u: goto label_30edc0;
        case 0x30edc4u: goto label_30edc4;
        case 0x30edc8u: goto label_30edc8;
        case 0x30edccu: goto label_30edcc;
        case 0x30edd0u: goto label_30edd0;
        case 0x30edd4u: goto label_30edd4;
        case 0x30edd8u: goto label_30edd8;
        case 0x30eddcu: goto label_30eddc;
        case 0x30ede0u: goto label_30ede0;
        case 0x30ede4u: goto label_30ede4;
        case 0x30ede8u: goto label_30ede8;
        case 0x30edecu: goto label_30edec;
        case 0x30edf0u: goto label_30edf0;
        case 0x30edf4u: goto label_30edf4;
        case 0x30edf8u: goto label_30edf8;
        case 0x30edfcu: goto label_30edfc;
        case 0x30ee00u: goto label_30ee00;
        case 0x30ee04u: goto label_30ee04;
        case 0x30ee08u: goto label_30ee08;
        case 0x30ee0cu: goto label_30ee0c;
        case 0x30ee10u: goto label_30ee10;
        case 0x30ee14u: goto label_30ee14;
        case 0x30ee18u: goto label_30ee18;
        case 0x30ee1cu: goto label_30ee1c;
        case 0x30ee20u: goto label_30ee20;
        case 0x30ee24u: goto label_30ee24;
        case 0x30ee28u: goto label_30ee28;
        case 0x30ee2cu: goto label_30ee2c;
        case 0x30ee30u: goto label_30ee30;
        case 0x30ee34u: goto label_30ee34;
        case 0x30ee38u: goto label_30ee38;
        case 0x30ee3cu: goto label_30ee3c;
        case 0x30ee40u: goto label_30ee40;
        case 0x30ee44u: goto label_30ee44;
        case 0x30ee48u: goto label_30ee48;
        case 0x30ee4cu: goto label_30ee4c;
        case 0x30ee50u: goto label_30ee50;
        case 0x30ee54u: goto label_30ee54;
        case 0x30ee58u: goto label_30ee58;
        case 0x30ee5cu: goto label_30ee5c;
        case 0x30ee60u: goto label_30ee60;
        case 0x30ee64u: goto label_30ee64;
        case 0x30ee68u: goto label_30ee68;
        case 0x30ee6cu: goto label_30ee6c;
        case 0x30ee70u: goto label_30ee70;
        case 0x30ee74u: goto label_30ee74;
        case 0x30ee78u: goto label_30ee78;
        case 0x30ee7cu: goto label_30ee7c;
        case 0x30ee80u: goto label_30ee80;
        case 0x30ee84u: goto label_30ee84;
        case 0x30ee88u: goto label_30ee88;
        case 0x30ee8cu: goto label_30ee8c;
        case 0x30ee90u: goto label_30ee90;
        case 0x30ee94u: goto label_30ee94;
        case 0x30ee98u: goto label_30ee98;
        case 0x30ee9cu: goto label_30ee9c;
        case 0x30eea0u: goto label_30eea0;
        case 0x30eea4u: goto label_30eea4;
        case 0x30eea8u: goto label_30eea8;
        case 0x30eeacu: goto label_30eeac;
        case 0x30eeb0u: goto label_30eeb0;
        case 0x30eeb4u: goto label_30eeb4;
        case 0x30eeb8u: goto label_30eeb8;
        case 0x30eebcu: goto label_30eebc;
        case 0x30eec0u: goto label_30eec0;
        case 0x30eec4u: goto label_30eec4;
        case 0x30eec8u: goto label_30eec8;
        case 0x30eeccu: goto label_30eecc;
        case 0x30eed0u: goto label_30eed0;
        case 0x30eed4u: goto label_30eed4;
        case 0x30eed8u: goto label_30eed8;
        case 0x30eedcu: goto label_30eedc;
        case 0x30eee0u: goto label_30eee0;
        case 0x30eee4u: goto label_30eee4;
        case 0x30eee8u: goto label_30eee8;
        case 0x30eeecu: goto label_30eeec;
        case 0x30eef0u: goto label_30eef0;
        case 0x30eef4u: goto label_30eef4;
        case 0x30eef8u: goto label_30eef8;
        case 0x30eefcu: goto label_30eefc;
        case 0x30ef00u: goto label_30ef00;
        case 0x30ef04u: goto label_30ef04;
        case 0x30ef08u: goto label_30ef08;
        case 0x30ef0cu: goto label_30ef0c;
        case 0x30ef10u: goto label_30ef10;
        case 0x30ef14u: goto label_30ef14;
        case 0x30ef18u: goto label_30ef18;
        case 0x30ef1cu: goto label_30ef1c;
        case 0x30ef20u: goto label_30ef20;
        case 0x30ef24u: goto label_30ef24;
        case 0x30ef28u: goto label_30ef28;
        case 0x30ef2cu: goto label_30ef2c;
        case 0x30ef30u: goto label_30ef30;
        case 0x30ef34u: goto label_30ef34;
        case 0x30ef38u: goto label_30ef38;
        case 0x30ef3cu: goto label_30ef3c;
        case 0x30ef40u: goto label_30ef40;
        case 0x30ef44u: goto label_30ef44;
        case 0x30ef48u: goto label_30ef48;
        case 0x30ef4cu: goto label_30ef4c;
        case 0x30ef50u: goto label_30ef50;
        case 0x30ef54u: goto label_30ef54;
        case 0x30ef58u: goto label_30ef58;
        case 0x30ef5cu: goto label_30ef5c;
        case 0x30ef60u: goto label_30ef60;
        case 0x30ef64u: goto label_30ef64;
        case 0x30ef68u: goto label_30ef68;
        case 0x30ef6cu: goto label_30ef6c;
        case 0x30ef70u: goto label_30ef70;
        case 0x30ef74u: goto label_30ef74;
        case 0x30ef78u: goto label_30ef78;
        case 0x30ef7cu: goto label_30ef7c;
        case 0x30ef80u: goto label_30ef80;
        case 0x30ef84u: goto label_30ef84;
        case 0x30ef88u: goto label_30ef88;
        case 0x30ef8cu: goto label_30ef8c;
        case 0x30ef90u: goto label_30ef90;
        case 0x30ef94u: goto label_30ef94;
        case 0x30ef98u: goto label_30ef98;
        case 0x30ef9cu: goto label_30ef9c;
        case 0x30efa0u: goto label_30efa0;
        case 0x30efa4u: goto label_30efa4;
        case 0x30efa8u: goto label_30efa8;
        case 0x30efacu: goto label_30efac;
        case 0x30efb0u: goto label_30efb0;
        case 0x30efb4u: goto label_30efb4;
        case 0x30efb8u: goto label_30efb8;
        case 0x30efbcu: goto label_30efbc;
        case 0x30efc0u: goto label_30efc0;
        case 0x30efc4u: goto label_30efc4;
        case 0x30efc8u: goto label_30efc8;
        case 0x30efccu: goto label_30efcc;
        case 0x30efd0u: goto label_30efd0;
        case 0x30efd4u: goto label_30efd4;
        case 0x30efd8u: goto label_30efd8;
        case 0x30efdcu: goto label_30efdc;
        case 0x30efe0u: goto label_30efe0;
        case 0x30efe4u: goto label_30efe4;
        case 0x30efe8u: goto label_30efe8;
        case 0x30efecu: goto label_30efec;
        case 0x30eff0u: goto label_30eff0;
        case 0x30eff4u: goto label_30eff4;
        case 0x30eff8u: goto label_30eff8;
        case 0x30effcu: goto label_30effc;
        case 0x30f000u: goto label_30f000;
        case 0x30f004u: goto label_30f004;
        case 0x30f008u: goto label_30f008;
        case 0x30f00cu: goto label_30f00c;
        case 0x30f010u: goto label_30f010;
        case 0x30f014u: goto label_30f014;
        case 0x30f018u: goto label_30f018;
        case 0x30f01cu: goto label_30f01c;
        case 0x30f020u: goto label_30f020;
        case 0x30f024u: goto label_30f024;
        case 0x30f028u: goto label_30f028;
        case 0x30f02cu: goto label_30f02c;
        case 0x30f030u: goto label_30f030;
        case 0x30f034u: goto label_30f034;
        case 0x30f038u: goto label_30f038;
        case 0x30f03cu: goto label_30f03c;
        case 0x30f040u: goto label_30f040;
        case 0x30f044u: goto label_30f044;
        case 0x30f048u: goto label_30f048;
        case 0x30f04cu: goto label_30f04c;
        case 0x30f050u: goto label_30f050;
        case 0x30f054u: goto label_30f054;
        case 0x30f058u: goto label_30f058;
        case 0x30f05cu: goto label_30f05c;
        case 0x30f060u: goto label_30f060;
        case 0x30f064u: goto label_30f064;
        case 0x30f068u: goto label_30f068;
        case 0x30f06cu: goto label_30f06c;
        case 0x30f070u: goto label_30f070;
        case 0x30f074u: goto label_30f074;
        case 0x30f078u: goto label_30f078;
        case 0x30f07cu: goto label_30f07c;
        case 0x30f080u: goto label_30f080;
        case 0x30f084u: goto label_30f084;
        case 0x30f088u: goto label_30f088;
        case 0x30f08cu: goto label_30f08c;
        case 0x30f090u: goto label_30f090;
        case 0x30f094u: goto label_30f094;
        case 0x30f098u: goto label_30f098;
        case 0x30f09cu: goto label_30f09c;
        case 0x30f0a0u: goto label_30f0a0;
        case 0x30f0a4u: goto label_30f0a4;
        case 0x30f0a8u: goto label_30f0a8;
        case 0x30f0acu: goto label_30f0ac;
        case 0x30f0b0u: goto label_30f0b0;
        case 0x30f0b4u: goto label_30f0b4;
        case 0x30f0b8u: goto label_30f0b8;
        case 0x30f0bcu: goto label_30f0bc;
        case 0x30f0c0u: goto label_30f0c0;
        case 0x30f0c4u: goto label_30f0c4;
        case 0x30f0c8u: goto label_30f0c8;
        case 0x30f0ccu: goto label_30f0cc;
        case 0x30f0d0u: goto label_30f0d0;
        case 0x30f0d4u: goto label_30f0d4;
        case 0x30f0d8u: goto label_30f0d8;
        case 0x30f0dcu: goto label_30f0dc;
        case 0x30f0e0u: goto label_30f0e0;
        case 0x30f0e4u: goto label_30f0e4;
        case 0x30f0e8u: goto label_30f0e8;
        case 0x30f0ecu: goto label_30f0ec;
        case 0x30f0f0u: goto label_30f0f0;
        case 0x30f0f4u: goto label_30f0f4;
        case 0x30f0f8u: goto label_30f0f8;
        case 0x30f0fcu: goto label_30f0fc;
        case 0x30f100u: goto label_30f100;
        case 0x30f104u: goto label_30f104;
        case 0x30f108u: goto label_30f108;
        case 0x30f10cu: goto label_30f10c;
        case 0x30f110u: goto label_30f110;
        case 0x30f114u: goto label_30f114;
        case 0x30f118u: goto label_30f118;
        case 0x30f11cu: goto label_30f11c;
        case 0x30f120u: goto label_30f120;
        case 0x30f124u: goto label_30f124;
        case 0x30f128u: goto label_30f128;
        case 0x30f12cu: goto label_30f12c;
        case 0x30f130u: goto label_30f130;
        case 0x30f134u: goto label_30f134;
        case 0x30f138u: goto label_30f138;
        case 0x30f13cu: goto label_30f13c;
        case 0x30f140u: goto label_30f140;
        case 0x30f144u: goto label_30f144;
        case 0x30f148u: goto label_30f148;
        case 0x30f14cu: goto label_30f14c;
        case 0x30f150u: goto label_30f150;
        case 0x30f154u: goto label_30f154;
        case 0x30f158u: goto label_30f158;
        case 0x30f15cu: goto label_30f15c;
        case 0x30f160u: goto label_30f160;
        case 0x30f164u: goto label_30f164;
        case 0x30f168u: goto label_30f168;
        case 0x30f16cu: goto label_30f16c;
        case 0x30f170u: goto label_30f170;
        case 0x30f174u: goto label_30f174;
        case 0x30f178u: goto label_30f178;
        case 0x30f17cu: goto label_30f17c;
        case 0x30f180u: goto label_30f180;
        case 0x30f184u: goto label_30f184;
        case 0x30f188u: goto label_30f188;
        case 0x30f18cu: goto label_30f18c;
        case 0x30f190u: goto label_30f190;
        case 0x30f194u: goto label_30f194;
        case 0x30f198u: goto label_30f198;
        case 0x30f19cu: goto label_30f19c;
        case 0x30f1a0u: goto label_30f1a0;
        case 0x30f1a4u: goto label_30f1a4;
        case 0x30f1a8u: goto label_30f1a8;
        case 0x30f1acu: goto label_30f1ac;
        case 0x30f1b0u: goto label_30f1b0;
        case 0x30f1b4u: goto label_30f1b4;
        case 0x30f1b8u: goto label_30f1b8;
        case 0x30f1bcu: goto label_30f1bc;
        case 0x30f1c0u: goto label_30f1c0;
        case 0x30f1c4u: goto label_30f1c4;
        case 0x30f1c8u: goto label_30f1c8;
        case 0x30f1ccu: goto label_30f1cc;
        case 0x30f1d0u: goto label_30f1d0;
        case 0x30f1d4u: goto label_30f1d4;
        case 0x30f1d8u: goto label_30f1d8;
        case 0x30f1dcu: goto label_30f1dc;
        case 0x30f1e0u: goto label_30f1e0;
        case 0x30f1e4u: goto label_30f1e4;
        case 0x30f1e8u: goto label_30f1e8;
        case 0x30f1ecu: goto label_30f1ec;
        case 0x30f1f0u: goto label_30f1f0;
        case 0x30f1f4u: goto label_30f1f4;
        case 0x30f1f8u: goto label_30f1f8;
        case 0x30f1fcu: goto label_30f1fc;
        case 0x30f200u: goto label_30f200;
        case 0x30f204u: goto label_30f204;
        case 0x30f208u: goto label_30f208;
        case 0x30f20cu: goto label_30f20c;
        case 0x30f210u: goto label_30f210;
        case 0x30f214u: goto label_30f214;
        case 0x30f218u: goto label_30f218;
        case 0x30f21cu: goto label_30f21c;
        case 0x30f220u: goto label_30f220;
        case 0x30f224u: goto label_30f224;
        case 0x30f228u: goto label_30f228;
        case 0x30f22cu: goto label_30f22c;
        case 0x30f230u: goto label_30f230;
        case 0x30f234u: goto label_30f234;
        case 0x30f238u: goto label_30f238;
        case 0x30f23cu: goto label_30f23c;
        case 0x30f240u: goto label_30f240;
        case 0x30f244u: goto label_30f244;
        case 0x30f248u: goto label_30f248;
        case 0x30f24cu: goto label_30f24c;
        case 0x30f250u: goto label_30f250;
        case 0x30f254u: goto label_30f254;
        case 0x30f258u: goto label_30f258;
        case 0x30f25cu: goto label_30f25c;
        case 0x30f260u: goto label_30f260;
        case 0x30f264u: goto label_30f264;
        case 0x30f268u: goto label_30f268;
        case 0x30f26cu: goto label_30f26c;
        case 0x30f270u: goto label_30f270;
        case 0x30f274u: goto label_30f274;
        case 0x30f278u: goto label_30f278;
        case 0x30f27cu: goto label_30f27c;
        case 0x30f280u: goto label_30f280;
        case 0x30f284u: goto label_30f284;
        case 0x30f288u: goto label_30f288;
        case 0x30f28cu: goto label_30f28c;
        case 0x30f290u: goto label_30f290;
        case 0x30f294u: goto label_30f294;
        case 0x30f298u: goto label_30f298;
        case 0x30f29cu: goto label_30f29c;
        case 0x30f2a0u: goto label_30f2a0;
        case 0x30f2a4u: goto label_30f2a4;
        case 0x30f2a8u: goto label_30f2a8;
        case 0x30f2acu: goto label_30f2ac;
        case 0x30f2b0u: goto label_30f2b0;
        case 0x30f2b4u: goto label_30f2b4;
        case 0x30f2b8u: goto label_30f2b8;
        case 0x30f2bcu: goto label_30f2bc;
        case 0x30f2c0u: goto label_30f2c0;
        case 0x30f2c4u: goto label_30f2c4;
        case 0x30f2c8u: goto label_30f2c8;
        case 0x30f2ccu: goto label_30f2cc;
        case 0x30f2d0u: goto label_30f2d0;
        case 0x30f2d4u: goto label_30f2d4;
        case 0x30f2d8u: goto label_30f2d8;
        case 0x30f2dcu: goto label_30f2dc;
        case 0x30f2e0u: goto label_30f2e0;
        case 0x30f2e4u: goto label_30f2e4;
        case 0x30f2e8u: goto label_30f2e8;
        case 0x30f2ecu: goto label_30f2ec;
        case 0x30f2f0u: goto label_30f2f0;
        case 0x30f2f4u: goto label_30f2f4;
        case 0x30f2f8u: goto label_30f2f8;
        case 0x30f2fcu: goto label_30f2fc;
        case 0x30f300u: goto label_30f300;
        case 0x30f304u: goto label_30f304;
        case 0x30f308u: goto label_30f308;
        case 0x30f30cu: goto label_30f30c;
        case 0x30f310u: goto label_30f310;
        case 0x30f314u: goto label_30f314;
        case 0x30f318u: goto label_30f318;
        case 0x30f31cu: goto label_30f31c;
        case 0x30f320u: goto label_30f320;
        case 0x30f324u: goto label_30f324;
        case 0x30f328u: goto label_30f328;
        case 0x30f32cu: goto label_30f32c;
        case 0x30f330u: goto label_30f330;
        case 0x30f334u: goto label_30f334;
        case 0x30f338u: goto label_30f338;
        case 0x30f33cu: goto label_30f33c;
        case 0x30f340u: goto label_30f340;
        case 0x30f344u: goto label_30f344;
        case 0x30f348u: goto label_30f348;
        case 0x30f34cu: goto label_30f34c;
        case 0x30f350u: goto label_30f350;
        case 0x30f354u: goto label_30f354;
        case 0x30f358u: goto label_30f358;
        case 0x30f35cu: goto label_30f35c;
        case 0x30f360u: goto label_30f360;
        case 0x30f364u: goto label_30f364;
        case 0x30f368u: goto label_30f368;
        case 0x30f36cu: goto label_30f36c;
        case 0x30f370u: goto label_30f370;
        case 0x30f374u: goto label_30f374;
        case 0x30f378u: goto label_30f378;
        case 0x30f37cu: goto label_30f37c;
        case 0x30f380u: goto label_30f380;
        case 0x30f384u: goto label_30f384;
        case 0x30f388u: goto label_30f388;
        case 0x30f38cu: goto label_30f38c;
        case 0x30f390u: goto label_30f390;
        case 0x30f394u: goto label_30f394;
        case 0x30f398u: goto label_30f398;
        case 0x30f39cu: goto label_30f39c;
        case 0x30f3a0u: goto label_30f3a0;
        case 0x30f3a4u: goto label_30f3a4;
        case 0x30f3a8u: goto label_30f3a8;
        case 0x30f3acu: goto label_30f3ac;
        case 0x30f3b0u: goto label_30f3b0;
        case 0x30f3b4u: goto label_30f3b4;
        case 0x30f3b8u: goto label_30f3b8;
        case 0x30f3bcu: goto label_30f3bc;
        case 0x30f3c0u: goto label_30f3c0;
        case 0x30f3c4u: goto label_30f3c4;
        case 0x30f3c8u: goto label_30f3c8;
        case 0x30f3ccu: goto label_30f3cc;
        case 0x30f3d0u: goto label_30f3d0;
        case 0x30f3d4u: goto label_30f3d4;
        case 0x30f3d8u: goto label_30f3d8;
        case 0x30f3dcu: goto label_30f3dc;
        case 0x30f3e0u: goto label_30f3e0;
        case 0x30f3e4u: goto label_30f3e4;
        case 0x30f3e8u: goto label_30f3e8;
        case 0x30f3ecu: goto label_30f3ec;
        case 0x30f3f0u: goto label_30f3f0;
        case 0x30f3f4u: goto label_30f3f4;
        case 0x30f3f8u: goto label_30f3f8;
        case 0x30f3fcu: goto label_30f3fc;
        case 0x30f400u: goto label_30f400;
        case 0x30f404u: goto label_30f404;
        case 0x30f408u: goto label_30f408;
        case 0x30f40cu: goto label_30f40c;
        case 0x30f410u: goto label_30f410;
        case 0x30f414u: goto label_30f414;
        case 0x30f418u: goto label_30f418;
        case 0x30f41cu: goto label_30f41c;
        case 0x30f420u: goto label_30f420;
        case 0x30f424u: goto label_30f424;
        case 0x30f428u: goto label_30f428;
        case 0x30f42cu: goto label_30f42c;
        case 0x30f430u: goto label_30f430;
        case 0x30f434u: goto label_30f434;
        case 0x30f438u: goto label_30f438;
        case 0x30f43cu: goto label_30f43c;
        case 0x30f440u: goto label_30f440;
        case 0x30f444u: goto label_30f444;
        case 0x30f448u: goto label_30f448;
        case 0x30f44cu: goto label_30f44c;
        case 0x30f450u: goto label_30f450;
        case 0x30f454u: goto label_30f454;
        case 0x30f458u: goto label_30f458;
        case 0x30f45cu: goto label_30f45c;
        case 0x30f460u: goto label_30f460;
        case 0x30f464u: goto label_30f464;
        case 0x30f468u: goto label_30f468;
        case 0x30f46cu: goto label_30f46c;
        case 0x30f470u: goto label_30f470;
        case 0x30f474u: goto label_30f474;
        case 0x30f478u: goto label_30f478;
        case 0x30f47cu: goto label_30f47c;
        case 0x30f480u: goto label_30f480;
        case 0x30f484u: goto label_30f484;
        case 0x30f488u: goto label_30f488;
        case 0x30f48cu: goto label_30f48c;
        case 0x30f490u: goto label_30f490;
        case 0x30f494u: goto label_30f494;
        case 0x30f498u: goto label_30f498;
        case 0x30f49cu: goto label_30f49c;
        case 0x30f4a0u: goto label_30f4a0;
        case 0x30f4a4u: goto label_30f4a4;
        case 0x30f4a8u: goto label_30f4a8;
        case 0x30f4acu: goto label_30f4ac;
        case 0x30f4b0u: goto label_30f4b0;
        case 0x30f4b4u: goto label_30f4b4;
        case 0x30f4b8u: goto label_30f4b8;
        case 0x30f4bcu: goto label_30f4bc;
        case 0x30f4c0u: goto label_30f4c0;
        case 0x30f4c4u: goto label_30f4c4;
        case 0x30f4c8u: goto label_30f4c8;
        case 0x30f4ccu: goto label_30f4cc;
        case 0x30f4d0u: goto label_30f4d0;
        case 0x30f4d4u: goto label_30f4d4;
        case 0x30f4d8u: goto label_30f4d8;
        case 0x30f4dcu: goto label_30f4dc;
        case 0x30f4e0u: goto label_30f4e0;
        case 0x30f4e4u: goto label_30f4e4;
        case 0x30f4e8u: goto label_30f4e8;
        case 0x30f4ecu: goto label_30f4ec;
        case 0x30f4f0u: goto label_30f4f0;
        case 0x30f4f4u: goto label_30f4f4;
        case 0x30f4f8u: goto label_30f4f8;
        case 0x30f4fcu: goto label_30f4fc;
        case 0x30f500u: goto label_30f500;
        case 0x30f504u: goto label_30f504;
        case 0x30f508u: goto label_30f508;
        case 0x30f50cu: goto label_30f50c;
        case 0x30f510u: goto label_30f510;
        case 0x30f514u: goto label_30f514;
        case 0x30f518u: goto label_30f518;
        case 0x30f51cu: goto label_30f51c;
        case 0x30f520u: goto label_30f520;
        case 0x30f524u: goto label_30f524;
        case 0x30f528u: goto label_30f528;
        case 0x30f52cu: goto label_30f52c;
        case 0x30f530u: goto label_30f530;
        case 0x30f534u: goto label_30f534;
        case 0x30f538u: goto label_30f538;
        case 0x30f53cu: goto label_30f53c;
        case 0x30f540u: goto label_30f540;
        case 0x30f544u: goto label_30f544;
        case 0x30f548u: goto label_30f548;
        case 0x30f54cu: goto label_30f54c;
        case 0x30f550u: goto label_30f550;
        case 0x30f554u: goto label_30f554;
        case 0x30f558u: goto label_30f558;
        case 0x30f55cu: goto label_30f55c;
        case 0x30f560u: goto label_30f560;
        case 0x30f564u: goto label_30f564;
        case 0x30f568u: goto label_30f568;
        case 0x30f56cu: goto label_30f56c;
        case 0x30f570u: goto label_30f570;
        case 0x30f574u: goto label_30f574;
        case 0x30f578u: goto label_30f578;
        case 0x30f57cu: goto label_30f57c;
        case 0x30f580u: goto label_30f580;
        case 0x30f584u: goto label_30f584;
        case 0x30f588u: goto label_30f588;
        case 0x30f58cu: goto label_30f58c;
        case 0x30f590u: goto label_30f590;
        case 0x30f594u: goto label_30f594;
        case 0x30f598u: goto label_30f598;
        case 0x30f59cu: goto label_30f59c;
        case 0x30f5a0u: goto label_30f5a0;
        case 0x30f5a4u: goto label_30f5a4;
        case 0x30f5a8u: goto label_30f5a8;
        case 0x30f5acu: goto label_30f5ac;
        case 0x30f5b0u: goto label_30f5b0;
        case 0x30f5b4u: goto label_30f5b4;
        case 0x30f5b8u: goto label_30f5b8;
        case 0x30f5bcu: goto label_30f5bc;
        case 0x30f5c0u: goto label_30f5c0;
        case 0x30f5c4u: goto label_30f5c4;
        case 0x30f5c8u: goto label_30f5c8;
        case 0x30f5ccu: goto label_30f5cc;
        case 0x30f5d0u: goto label_30f5d0;
        case 0x30f5d4u: goto label_30f5d4;
        case 0x30f5d8u: goto label_30f5d8;
        case 0x30f5dcu: goto label_30f5dc;
        case 0x30f5e0u: goto label_30f5e0;
        case 0x30f5e4u: goto label_30f5e4;
        case 0x30f5e8u: goto label_30f5e8;
        case 0x30f5ecu: goto label_30f5ec;
        case 0x30f5f0u: goto label_30f5f0;
        case 0x30f5f4u: goto label_30f5f4;
        case 0x30f5f8u: goto label_30f5f8;
        case 0x30f5fcu: goto label_30f5fc;
        case 0x30f600u: goto label_30f600;
        case 0x30f604u: goto label_30f604;
        case 0x30f608u: goto label_30f608;
        case 0x30f60cu: goto label_30f60c;
        case 0x30f610u: goto label_30f610;
        case 0x30f614u: goto label_30f614;
        case 0x30f618u: goto label_30f618;
        case 0x30f61cu: goto label_30f61c;
        case 0x30f620u: goto label_30f620;
        case 0x30f624u: goto label_30f624;
        case 0x30f628u: goto label_30f628;
        case 0x30f62cu: goto label_30f62c;
        case 0x30f630u: goto label_30f630;
        case 0x30f634u: goto label_30f634;
        case 0x30f638u: goto label_30f638;
        case 0x30f63cu: goto label_30f63c;
        case 0x30f640u: goto label_30f640;
        case 0x30f644u: goto label_30f644;
        case 0x30f648u: goto label_30f648;
        case 0x30f64cu: goto label_30f64c;
        case 0x30f650u: goto label_30f650;
        case 0x30f654u: goto label_30f654;
        case 0x30f658u: goto label_30f658;
        case 0x30f65cu: goto label_30f65c;
        case 0x30f660u: goto label_30f660;
        case 0x30f664u: goto label_30f664;
        case 0x30f668u: goto label_30f668;
        case 0x30f66cu: goto label_30f66c;
        case 0x30f670u: goto label_30f670;
        case 0x30f674u: goto label_30f674;
        case 0x30f678u: goto label_30f678;
        case 0x30f67cu: goto label_30f67c;
        case 0x30f680u: goto label_30f680;
        case 0x30f684u: goto label_30f684;
        case 0x30f688u: goto label_30f688;
        case 0x30f68cu: goto label_30f68c;
        case 0x30f690u: goto label_30f690;
        case 0x30f694u: goto label_30f694;
        case 0x30f698u: goto label_30f698;
        case 0x30f69cu: goto label_30f69c;
        case 0x30f6a0u: goto label_30f6a0;
        case 0x30f6a4u: goto label_30f6a4;
        case 0x30f6a8u: goto label_30f6a8;
        case 0x30f6acu: goto label_30f6ac;
        case 0x30f6b0u: goto label_30f6b0;
        case 0x30f6b4u: goto label_30f6b4;
        case 0x30f6b8u: goto label_30f6b8;
        case 0x30f6bcu: goto label_30f6bc;
        case 0x30f6c0u: goto label_30f6c0;
        case 0x30f6c4u: goto label_30f6c4;
        case 0x30f6c8u: goto label_30f6c8;
        case 0x30f6ccu: goto label_30f6cc;
        case 0x30f6d0u: goto label_30f6d0;
        case 0x30f6d4u: goto label_30f6d4;
        case 0x30f6d8u: goto label_30f6d8;
        case 0x30f6dcu: goto label_30f6dc;
        case 0x30f6e0u: goto label_30f6e0;
        case 0x30f6e4u: goto label_30f6e4;
        case 0x30f6e8u: goto label_30f6e8;
        case 0x30f6ecu: goto label_30f6ec;
        case 0x30f6f0u: goto label_30f6f0;
        case 0x30f6f4u: goto label_30f6f4;
        case 0x30f6f8u: goto label_30f6f8;
        case 0x30f6fcu: goto label_30f6fc;
        case 0x30f700u: goto label_30f700;
        case 0x30f704u: goto label_30f704;
        case 0x30f708u: goto label_30f708;
        case 0x30f70cu: goto label_30f70c;
        case 0x30f710u: goto label_30f710;
        case 0x30f714u: goto label_30f714;
        case 0x30f718u: goto label_30f718;
        case 0x30f71cu: goto label_30f71c;
        case 0x30f720u: goto label_30f720;
        case 0x30f724u: goto label_30f724;
        case 0x30f728u: goto label_30f728;
        case 0x30f72cu: goto label_30f72c;
        case 0x30f730u: goto label_30f730;
        case 0x30f734u: goto label_30f734;
        case 0x30f738u: goto label_30f738;
        case 0x30f73cu: goto label_30f73c;
        case 0x30f740u: goto label_30f740;
        case 0x30f744u: goto label_30f744;
        case 0x30f748u: goto label_30f748;
        case 0x30f74cu: goto label_30f74c;
        case 0x30f750u: goto label_30f750;
        case 0x30f754u: goto label_30f754;
        case 0x30f758u: goto label_30f758;
        case 0x30f75cu: goto label_30f75c;
        case 0x30f760u: goto label_30f760;
        case 0x30f764u: goto label_30f764;
        case 0x30f768u: goto label_30f768;
        case 0x30f76cu: goto label_30f76c;
        case 0x30f770u: goto label_30f770;
        case 0x30f774u: goto label_30f774;
        case 0x30f778u: goto label_30f778;
        case 0x30f77cu: goto label_30f77c;
        case 0x30f780u: goto label_30f780;
        case 0x30f784u: goto label_30f784;
        case 0x30f788u: goto label_30f788;
        case 0x30f78cu: goto label_30f78c;
        case 0x30f790u: goto label_30f790;
        case 0x30f794u: goto label_30f794;
        case 0x30f798u: goto label_30f798;
        case 0x30f79cu: goto label_30f79c;
        case 0x30f7a0u: goto label_30f7a0;
        case 0x30f7a4u: goto label_30f7a4;
        case 0x30f7a8u: goto label_30f7a8;
        case 0x30f7acu: goto label_30f7ac;
        case 0x30f7b0u: goto label_30f7b0;
        case 0x30f7b4u: goto label_30f7b4;
        case 0x30f7b8u: goto label_30f7b8;
        case 0x30f7bcu: goto label_30f7bc;
        case 0x30f7c0u: goto label_30f7c0;
        case 0x30f7c4u: goto label_30f7c4;
        case 0x30f7c8u: goto label_30f7c8;
        case 0x30f7ccu: goto label_30f7cc;
        case 0x30f7d0u: goto label_30f7d0;
        case 0x30f7d4u: goto label_30f7d4;
        case 0x30f7d8u: goto label_30f7d8;
        case 0x30f7dcu: goto label_30f7dc;
        case 0x30f7e0u: goto label_30f7e0;
        case 0x30f7e4u: goto label_30f7e4;
        case 0x30f7e8u: goto label_30f7e8;
        case 0x30f7ecu: goto label_30f7ec;
        case 0x30f7f0u: goto label_30f7f0;
        case 0x30f7f4u: goto label_30f7f4;
        case 0x30f7f8u: goto label_30f7f8;
        case 0x30f7fcu: goto label_30f7fc;
        case 0x30f800u: goto label_30f800;
        case 0x30f804u: goto label_30f804;
        case 0x30f808u: goto label_30f808;
        case 0x30f80cu: goto label_30f80c;
        case 0x30f810u: goto label_30f810;
        case 0x30f814u: goto label_30f814;
        case 0x30f818u: goto label_30f818;
        case 0x30f81cu: goto label_30f81c;
        case 0x30f820u: goto label_30f820;
        case 0x30f824u: goto label_30f824;
        case 0x30f828u: goto label_30f828;
        case 0x30f82cu: goto label_30f82c;
        case 0x30f830u: goto label_30f830;
        case 0x30f834u: goto label_30f834;
        case 0x30f838u: goto label_30f838;
        case 0x30f83cu: goto label_30f83c;
        case 0x30f840u: goto label_30f840;
        case 0x30f844u: goto label_30f844;
        case 0x30f848u: goto label_30f848;
        case 0x30f84cu: goto label_30f84c;
        case 0x30f850u: goto label_30f850;
        case 0x30f854u: goto label_30f854;
        case 0x30f858u: goto label_30f858;
        case 0x30f85cu: goto label_30f85c;
        case 0x30f860u: goto label_30f860;
        case 0x30f864u: goto label_30f864;
        case 0x30f868u: goto label_30f868;
        case 0x30f86cu: goto label_30f86c;
        case 0x30f870u: goto label_30f870;
        case 0x30f874u: goto label_30f874;
        case 0x30f878u: goto label_30f878;
        case 0x30f87cu: goto label_30f87c;
        case 0x30f880u: goto label_30f880;
        case 0x30f884u: goto label_30f884;
        case 0x30f888u: goto label_30f888;
        case 0x30f88cu: goto label_30f88c;
        case 0x30f890u: goto label_30f890;
        case 0x30f894u: goto label_30f894;
        case 0x30f898u: goto label_30f898;
        case 0x30f89cu: goto label_30f89c;
        case 0x30f8a0u: goto label_30f8a0;
        case 0x30f8a4u: goto label_30f8a4;
        case 0x30f8a8u: goto label_30f8a8;
        case 0x30f8acu: goto label_30f8ac;
        case 0x30f8b0u: goto label_30f8b0;
        case 0x30f8b4u: goto label_30f8b4;
        case 0x30f8b8u: goto label_30f8b8;
        case 0x30f8bcu: goto label_30f8bc;
        case 0x30f8c0u: goto label_30f8c0;
        case 0x30f8c4u: goto label_30f8c4;
        case 0x30f8c8u: goto label_30f8c8;
        case 0x30f8ccu: goto label_30f8cc;
        case 0x30f8d0u: goto label_30f8d0;
        case 0x30f8d4u: goto label_30f8d4;
        case 0x30f8d8u: goto label_30f8d8;
        case 0x30f8dcu: goto label_30f8dc;
        case 0x30f8e0u: goto label_30f8e0;
        case 0x30f8e4u: goto label_30f8e4;
        case 0x30f8e8u: goto label_30f8e8;
        case 0x30f8ecu: goto label_30f8ec;
        case 0x30f8f0u: goto label_30f8f0;
        case 0x30f8f4u: goto label_30f8f4;
        case 0x30f8f8u: goto label_30f8f8;
        case 0x30f8fcu: goto label_30f8fc;
        case 0x30f900u: goto label_30f900;
        case 0x30f904u: goto label_30f904;
        case 0x30f908u: goto label_30f908;
        case 0x30f90cu: goto label_30f90c;
        case 0x30f910u: goto label_30f910;
        case 0x30f914u: goto label_30f914;
        case 0x30f918u: goto label_30f918;
        case 0x30f91cu: goto label_30f91c;
        case 0x30f920u: goto label_30f920;
        case 0x30f924u: goto label_30f924;
        case 0x30f928u: goto label_30f928;
        case 0x30f92cu: goto label_30f92c;
        case 0x30f930u: goto label_30f930;
        case 0x30f934u: goto label_30f934;
        case 0x30f938u: goto label_30f938;
        case 0x30f93cu: goto label_30f93c;
        case 0x30f940u: goto label_30f940;
        case 0x30f944u: goto label_30f944;
        case 0x30f948u: goto label_30f948;
        case 0x30f94cu: goto label_30f94c;
        case 0x30f950u: goto label_30f950;
        case 0x30f954u: goto label_30f954;
        case 0x30f958u: goto label_30f958;
        case 0x30f95cu: goto label_30f95c;
        case 0x30f960u: goto label_30f960;
        case 0x30f964u: goto label_30f964;
        case 0x30f968u: goto label_30f968;
        case 0x30f96cu: goto label_30f96c;
        case 0x30f970u: goto label_30f970;
        case 0x30f974u: goto label_30f974;
        case 0x30f978u: goto label_30f978;
        case 0x30f97cu: goto label_30f97c;
        case 0x30f980u: goto label_30f980;
        case 0x30f984u: goto label_30f984;
        case 0x30f988u: goto label_30f988;
        case 0x30f98cu: goto label_30f98c;
        case 0x30f990u: goto label_30f990;
        case 0x30f994u: goto label_30f994;
        case 0x30f998u: goto label_30f998;
        case 0x30f99cu: goto label_30f99c;
        case 0x30f9a0u: goto label_30f9a0;
        case 0x30f9a4u: goto label_30f9a4;
        case 0x30f9a8u: goto label_30f9a8;
        case 0x30f9acu: goto label_30f9ac;
        case 0x30f9b0u: goto label_30f9b0;
        case 0x30f9b4u: goto label_30f9b4;
        case 0x30f9b8u: goto label_30f9b8;
        case 0x30f9bcu: goto label_30f9bc;
        case 0x30f9c0u: goto label_30f9c0;
        case 0x30f9c4u: goto label_30f9c4;
        case 0x30f9c8u: goto label_30f9c8;
        case 0x30f9ccu: goto label_30f9cc;
        case 0x30f9d0u: goto label_30f9d0;
        case 0x30f9d4u: goto label_30f9d4;
        case 0x30f9d8u: goto label_30f9d8;
        case 0x30f9dcu: goto label_30f9dc;
        case 0x30f9e0u: goto label_30f9e0;
        case 0x30f9e4u: goto label_30f9e4;
        case 0x30f9e8u: goto label_30f9e8;
        case 0x30f9ecu: goto label_30f9ec;
        case 0x30f9f0u: goto label_30f9f0;
        case 0x30f9f4u: goto label_30f9f4;
        case 0x30f9f8u: goto label_30f9f8;
        case 0x30f9fcu: goto label_30f9fc;
        case 0x30fa00u: goto label_30fa00;
        case 0x30fa04u: goto label_30fa04;
        case 0x30fa08u: goto label_30fa08;
        case 0x30fa0cu: goto label_30fa0c;
        case 0x30fa10u: goto label_30fa10;
        case 0x30fa14u: goto label_30fa14;
        case 0x30fa18u: goto label_30fa18;
        case 0x30fa1cu: goto label_30fa1c;
        case 0x30fa20u: goto label_30fa20;
        case 0x30fa24u: goto label_30fa24;
        case 0x30fa28u: goto label_30fa28;
        case 0x30fa2cu: goto label_30fa2c;
        case 0x30fa30u: goto label_30fa30;
        case 0x30fa34u: goto label_30fa34;
        case 0x30fa38u: goto label_30fa38;
        case 0x30fa3cu: goto label_30fa3c;
        case 0x30fa40u: goto label_30fa40;
        case 0x30fa44u: goto label_30fa44;
        case 0x30fa48u: goto label_30fa48;
        case 0x30fa4cu: goto label_30fa4c;
        case 0x30fa50u: goto label_30fa50;
        case 0x30fa54u: goto label_30fa54;
        case 0x30fa58u: goto label_30fa58;
        case 0x30fa5cu: goto label_30fa5c;
        case 0x30fa60u: goto label_30fa60;
        case 0x30fa64u: goto label_30fa64;
        case 0x30fa68u: goto label_30fa68;
        case 0x30fa6cu: goto label_30fa6c;
        case 0x30fa70u: goto label_30fa70;
        case 0x30fa74u: goto label_30fa74;
        case 0x30fa78u: goto label_30fa78;
        case 0x30fa7cu: goto label_30fa7c;
        case 0x30fa80u: goto label_30fa80;
        case 0x30fa84u: goto label_30fa84;
        case 0x30fa88u: goto label_30fa88;
        case 0x30fa8cu: goto label_30fa8c;
        case 0x30fa90u: goto label_30fa90;
        case 0x30fa94u: goto label_30fa94;
        case 0x30fa98u: goto label_30fa98;
        case 0x30fa9cu: goto label_30fa9c;
        case 0x30faa0u: goto label_30faa0;
        case 0x30faa4u: goto label_30faa4;
        case 0x30faa8u: goto label_30faa8;
        case 0x30faacu: goto label_30faac;
        case 0x30fab0u: goto label_30fab0;
        case 0x30fab4u: goto label_30fab4;
        case 0x30fab8u: goto label_30fab8;
        case 0x30fabcu: goto label_30fabc;
        case 0x30fac0u: goto label_30fac0;
        case 0x30fac4u: goto label_30fac4;
        case 0x30fac8u: goto label_30fac8;
        case 0x30faccu: goto label_30facc;
        case 0x30fad0u: goto label_30fad0;
        case 0x30fad4u: goto label_30fad4;
        case 0x30fad8u: goto label_30fad8;
        case 0x30fadcu: goto label_30fadc;
        case 0x30fae0u: goto label_30fae0;
        case 0x30fae4u: goto label_30fae4;
        case 0x30fae8u: goto label_30fae8;
        case 0x30faecu: goto label_30faec;
        case 0x30faf0u: goto label_30faf0;
        case 0x30faf4u: goto label_30faf4;
        case 0x30faf8u: goto label_30faf8;
        case 0x30fafcu: goto label_30fafc;
        case 0x30fb00u: goto label_30fb00;
        case 0x30fb04u: goto label_30fb04;
        case 0x30fb08u: goto label_30fb08;
        case 0x30fb0cu: goto label_30fb0c;
        case 0x30fb10u: goto label_30fb10;
        case 0x30fb14u: goto label_30fb14;
        case 0x30fb18u: goto label_30fb18;
        case 0x30fb1cu: goto label_30fb1c;
        case 0x30fb20u: goto label_30fb20;
        case 0x30fb24u: goto label_30fb24;
        case 0x30fb28u: goto label_30fb28;
        case 0x30fb2cu: goto label_30fb2c;
        case 0x30fb30u: goto label_30fb30;
        case 0x30fb34u: goto label_30fb34;
        case 0x30fb38u: goto label_30fb38;
        case 0x30fb3cu: goto label_30fb3c;
        case 0x30fb40u: goto label_30fb40;
        case 0x30fb44u: goto label_30fb44;
        case 0x30fb48u: goto label_30fb48;
        case 0x30fb4cu: goto label_30fb4c;
        case 0x30fb50u: goto label_30fb50;
        case 0x30fb54u: goto label_30fb54;
        case 0x30fb58u: goto label_30fb58;
        case 0x30fb5cu: goto label_30fb5c;
        case 0x30fb60u: goto label_30fb60;
        case 0x30fb64u: goto label_30fb64;
        case 0x30fb68u: goto label_30fb68;
        case 0x30fb6cu: goto label_30fb6c;
        case 0x30fb70u: goto label_30fb70;
        case 0x30fb74u: goto label_30fb74;
        case 0x30fb78u: goto label_30fb78;
        case 0x30fb7cu: goto label_30fb7c;
        case 0x30fb80u: goto label_30fb80;
        case 0x30fb84u: goto label_30fb84;
        case 0x30fb88u: goto label_30fb88;
        case 0x30fb8cu: goto label_30fb8c;
        case 0x30fb90u: goto label_30fb90;
        case 0x30fb94u: goto label_30fb94;
        case 0x30fb98u: goto label_30fb98;
        case 0x30fb9cu: goto label_30fb9c;
        case 0x30fba0u: goto label_30fba0;
        case 0x30fba4u: goto label_30fba4;
        case 0x30fba8u: goto label_30fba8;
        case 0x30fbacu: goto label_30fbac;
        case 0x30fbb0u: goto label_30fbb0;
        case 0x30fbb4u: goto label_30fbb4;
        case 0x30fbb8u: goto label_30fbb8;
        case 0x30fbbcu: goto label_30fbbc;
        case 0x30fbc0u: goto label_30fbc0;
        case 0x30fbc4u: goto label_30fbc4;
        case 0x30fbc8u: goto label_30fbc8;
        case 0x30fbccu: goto label_30fbcc;
        case 0x30fbd0u: goto label_30fbd0;
        case 0x30fbd4u: goto label_30fbd4;
        case 0x30fbd8u: goto label_30fbd8;
        case 0x30fbdcu: goto label_30fbdc;
        case 0x30fbe0u: goto label_30fbe0;
        case 0x30fbe4u: goto label_30fbe4;
        case 0x30fbe8u: goto label_30fbe8;
        case 0x30fbecu: goto label_30fbec;
        case 0x30fbf0u: goto label_30fbf0;
        case 0x30fbf4u: goto label_30fbf4;
        case 0x30fbf8u: goto label_30fbf8;
        case 0x30fbfcu: goto label_30fbfc;
        case 0x30fc00u: goto label_30fc00;
        case 0x30fc04u: goto label_30fc04;
        case 0x30fc08u: goto label_30fc08;
        case 0x30fc0cu: goto label_30fc0c;
        case 0x30fc10u: goto label_30fc10;
        case 0x30fc14u: goto label_30fc14;
        case 0x30fc18u: goto label_30fc18;
        case 0x30fc1cu: goto label_30fc1c;
        case 0x30fc20u: goto label_30fc20;
        case 0x30fc24u: goto label_30fc24;
        case 0x30fc28u: goto label_30fc28;
        case 0x30fc2cu: goto label_30fc2c;
        case 0x30fc30u: goto label_30fc30;
        case 0x30fc34u: goto label_30fc34;
        case 0x30fc38u: goto label_30fc38;
        case 0x30fc3cu: goto label_30fc3c;
        case 0x30fc40u: goto label_30fc40;
        case 0x30fc44u: goto label_30fc44;
        case 0x30fc48u: goto label_30fc48;
        case 0x30fc4cu: goto label_30fc4c;
        case 0x30fc50u: goto label_30fc50;
        case 0x30fc54u: goto label_30fc54;
        case 0x30fc58u: goto label_30fc58;
        case 0x30fc5cu: goto label_30fc5c;
        case 0x30fc60u: goto label_30fc60;
        case 0x30fc64u: goto label_30fc64;
        case 0x30fc68u: goto label_30fc68;
        case 0x30fc6cu: goto label_30fc6c;
        case 0x30fc70u: goto label_30fc70;
        case 0x30fc74u: goto label_30fc74;
        case 0x30fc78u: goto label_30fc78;
        case 0x30fc7cu: goto label_30fc7c;
        case 0x30fc80u: goto label_30fc80;
        case 0x30fc84u: goto label_30fc84;
        case 0x30fc88u: goto label_30fc88;
        case 0x30fc8cu: goto label_30fc8c;
        case 0x30fc90u: goto label_30fc90;
        case 0x30fc94u: goto label_30fc94;
        case 0x30fc98u: goto label_30fc98;
        case 0x30fc9cu: goto label_30fc9c;
        case 0x30fca0u: goto label_30fca0;
        case 0x30fca4u: goto label_30fca4;
        case 0x30fca8u: goto label_30fca8;
        case 0x30fcacu: goto label_30fcac;
        case 0x30fcb0u: goto label_30fcb0;
        case 0x30fcb4u: goto label_30fcb4;
        case 0x30fcb8u: goto label_30fcb8;
        case 0x30fcbcu: goto label_30fcbc;
        case 0x30fcc0u: goto label_30fcc0;
        case 0x30fcc4u: goto label_30fcc4;
        case 0x30fcc8u: goto label_30fcc8;
        case 0x30fcccu: goto label_30fccc;
        case 0x30fcd0u: goto label_30fcd0;
        case 0x30fcd4u: goto label_30fcd4;
        case 0x30fcd8u: goto label_30fcd8;
        case 0x30fcdcu: goto label_30fcdc;
        case 0x30fce0u: goto label_30fce0;
        case 0x30fce4u: goto label_30fce4;
        case 0x30fce8u: goto label_30fce8;
        case 0x30fcecu: goto label_30fcec;
        case 0x30fcf0u: goto label_30fcf0;
        case 0x30fcf4u: goto label_30fcf4;
        case 0x30fcf8u: goto label_30fcf8;
        case 0x30fcfcu: goto label_30fcfc;
        case 0x30fd00u: goto label_30fd00;
        case 0x30fd04u: goto label_30fd04;
        case 0x30fd08u: goto label_30fd08;
        case 0x30fd0cu: goto label_30fd0c;
        case 0x30fd10u: goto label_30fd10;
        case 0x30fd14u: goto label_30fd14;
        case 0x30fd18u: goto label_30fd18;
        case 0x30fd1cu: goto label_30fd1c;
        case 0x30fd20u: goto label_30fd20;
        case 0x30fd24u: goto label_30fd24;
        case 0x30fd28u: goto label_30fd28;
        case 0x30fd2cu: goto label_30fd2c;
        case 0x30fd30u: goto label_30fd30;
        case 0x30fd34u: goto label_30fd34;
        case 0x30fd38u: goto label_30fd38;
        case 0x30fd3cu: goto label_30fd3c;
        case 0x30fd40u: goto label_30fd40;
        case 0x30fd44u: goto label_30fd44;
        case 0x30fd48u: goto label_30fd48;
        case 0x30fd4cu: goto label_30fd4c;
        case 0x30fd50u: goto label_30fd50;
        case 0x30fd54u: goto label_30fd54;
        case 0x30fd58u: goto label_30fd58;
        case 0x30fd5cu: goto label_30fd5c;
        case 0x30fd60u: goto label_30fd60;
        case 0x30fd64u: goto label_30fd64;
        case 0x30fd68u: goto label_30fd68;
        case 0x30fd6cu: goto label_30fd6c;
        case 0x30fd70u: goto label_30fd70;
        case 0x30fd74u: goto label_30fd74;
        case 0x30fd78u: goto label_30fd78;
        case 0x30fd7cu: goto label_30fd7c;
        case 0x30fd80u: goto label_30fd80;
        case 0x30fd84u: goto label_30fd84;
        case 0x30fd88u: goto label_30fd88;
        case 0x30fd8cu: goto label_30fd8c;
        case 0x30fd90u: goto label_30fd90;
        case 0x30fd94u: goto label_30fd94;
        case 0x30fd98u: goto label_30fd98;
        case 0x30fd9cu: goto label_30fd9c;
        case 0x30fda0u: goto label_30fda0;
        case 0x30fda4u: goto label_30fda4;
        case 0x30fda8u: goto label_30fda8;
        case 0x30fdacu: goto label_30fdac;
        case 0x30fdb0u: goto label_30fdb0;
        case 0x30fdb4u: goto label_30fdb4;
        case 0x30fdb8u: goto label_30fdb8;
        case 0x30fdbcu: goto label_30fdbc;
        case 0x30fdc0u: goto label_30fdc0;
        case 0x30fdc4u: goto label_30fdc4;
        case 0x30fdc8u: goto label_30fdc8;
        case 0x30fdccu: goto label_30fdcc;
        case 0x30fdd0u: goto label_30fdd0;
        case 0x30fdd4u: goto label_30fdd4;
        case 0x30fdd8u: goto label_30fdd8;
        case 0x30fddcu: goto label_30fddc;
        case 0x30fde0u: goto label_30fde0;
        case 0x30fde4u: goto label_30fde4;
        case 0x30fde8u: goto label_30fde8;
        case 0x30fdecu: goto label_30fdec;
        case 0x30fdf0u: goto label_30fdf0;
        case 0x30fdf4u: goto label_30fdf4;
        case 0x30fdf8u: goto label_30fdf8;
        case 0x30fdfcu: goto label_30fdfc;
        case 0x30fe00u: goto label_30fe00;
        case 0x30fe04u: goto label_30fe04;
        case 0x30fe08u: goto label_30fe08;
        case 0x30fe0cu: goto label_30fe0c;
        case 0x30fe10u: goto label_30fe10;
        case 0x30fe14u: goto label_30fe14;
        case 0x30fe18u: goto label_30fe18;
        case 0x30fe1cu: goto label_30fe1c;
        case 0x30fe20u: goto label_30fe20;
        case 0x30fe24u: goto label_30fe24;
        case 0x30fe28u: goto label_30fe28;
        case 0x30fe2cu: goto label_30fe2c;
        case 0x30fe30u: goto label_30fe30;
        case 0x30fe34u: goto label_30fe34;
        case 0x30fe38u: goto label_30fe38;
        case 0x30fe3cu: goto label_30fe3c;
        case 0x30fe40u: goto label_30fe40;
        case 0x30fe44u: goto label_30fe44;
        case 0x30fe48u: goto label_30fe48;
        case 0x30fe4cu: goto label_30fe4c;
        case 0x30fe50u: goto label_30fe50;
        case 0x30fe54u: goto label_30fe54;
        case 0x30fe58u: goto label_30fe58;
        case 0x30fe5cu: goto label_30fe5c;
        case 0x30fe60u: goto label_30fe60;
        case 0x30fe64u: goto label_30fe64;
        case 0x30fe68u: goto label_30fe68;
        case 0x30fe6cu: goto label_30fe6c;
        case 0x30fe70u: goto label_30fe70;
        case 0x30fe74u: goto label_30fe74;
        case 0x30fe78u: goto label_30fe78;
        case 0x30fe7cu: goto label_30fe7c;
        case 0x30fe80u: goto label_30fe80;
        case 0x30fe84u: goto label_30fe84;
        case 0x30fe88u: goto label_30fe88;
        case 0x30fe8cu: goto label_30fe8c;
        case 0x30fe90u: goto label_30fe90;
        case 0x30fe94u: goto label_30fe94;
        case 0x30fe98u: goto label_30fe98;
        case 0x30fe9cu: goto label_30fe9c;
        case 0x30fea0u: goto label_30fea0;
        case 0x30fea4u: goto label_30fea4;
        case 0x30fea8u: goto label_30fea8;
        case 0x30feacu: goto label_30feac;
        case 0x30feb0u: goto label_30feb0;
        case 0x30feb4u: goto label_30feb4;
        case 0x30feb8u: goto label_30feb8;
        case 0x30febcu: goto label_30febc;
        case 0x30fec0u: goto label_30fec0;
        case 0x30fec4u: goto label_30fec4;
        case 0x30fec8u: goto label_30fec8;
        case 0x30feccu: goto label_30fecc;
        case 0x30fed0u: goto label_30fed0;
        case 0x30fed4u: goto label_30fed4;
        case 0x30fed8u: goto label_30fed8;
        case 0x30fedcu: goto label_30fedc;
        case 0x30fee0u: goto label_30fee0;
        case 0x30fee4u: goto label_30fee4;
        case 0x30fee8u: goto label_30fee8;
        case 0x30feecu: goto label_30feec;
        case 0x30fef0u: goto label_30fef0;
        case 0x30fef4u: goto label_30fef4;
        case 0x30fef8u: goto label_30fef8;
        case 0x30fefcu: goto label_30fefc;
        case 0x30ff00u: goto label_30ff00;
        case 0x30ff04u: goto label_30ff04;
        case 0x30ff08u: goto label_30ff08;
        case 0x30ff0cu: goto label_30ff0c;
        case 0x30ff10u: goto label_30ff10;
        case 0x30ff14u: goto label_30ff14;
        case 0x30ff18u: goto label_30ff18;
        case 0x30ff1cu: goto label_30ff1c;
        case 0x30ff20u: goto label_30ff20;
        case 0x30ff24u: goto label_30ff24;
        case 0x30ff28u: goto label_30ff28;
        case 0x30ff2cu: goto label_30ff2c;
        case 0x30ff30u: goto label_30ff30;
        case 0x30ff34u: goto label_30ff34;
        case 0x30ff38u: goto label_30ff38;
        case 0x30ff3cu: goto label_30ff3c;
        case 0x30ff40u: goto label_30ff40;
        case 0x30ff44u: goto label_30ff44;
        case 0x30ff48u: goto label_30ff48;
        case 0x30ff4cu: goto label_30ff4c;
        case 0x30ff50u: goto label_30ff50;
        case 0x30ff54u: goto label_30ff54;
        case 0x30ff58u: goto label_30ff58;
        case 0x30ff5cu: goto label_30ff5c;
        case 0x30ff60u: goto label_30ff60;
        case 0x30ff64u: goto label_30ff64;
        case 0x30ff68u: goto label_30ff68;
        case 0x30ff6cu: goto label_30ff6c;
        case 0x30ff70u: goto label_30ff70;
        case 0x30ff74u: goto label_30ff74;
        case 0x30ff78u: goto label_30ff78;
        case 0x30ff7cu: goto label_30ff7c;
        case 0x30ff80u: goto label_30ff80;
        case 0x30ff84u: goto label_30ff84;
        case 0x30ff88u: goto label_30ff88;
        case 0x30ff8cu: goto label_30ff8c;
        case 0x30ff90u: goto label_30ff90;
        case 0x30ff94u: goto label_30ff94;
        case 0x30ff98u: goto label_30ff98;
        case 0x30ff9cu: goto label_30ff9c;
        case 0x30ffa0u: goto label_30ffa0;
        case 0x30ffa4u: goto label_30ffa4;
        case 0x30ffa8u: goto label_30ffa8;
        case 0x30ffacu: goto label_30ffac;
        case 0x30ffb0u: goto label_30ffb0;
        case 0x30ffb4u: goto label_30ffb4;
        case 0x30ffb8u: goto label_30ffb8;
        case 0x30ffbcu: goto label_30ffbc;
        case 0x30ffc0u: goto label_30ffc0;
        case 0x30ffc4u: goto label_30ffc4;
        case 0x30ffc8u: goto label_30ffc8;
        case 0x30ffccu: goto label_30ffcc;
        case 0x30ffd0u: goto label_30ffd0;
        case 0x30ffd4u: goto label_30ffd4;
        case 0x30ffd8u: goto label_30ffd8;
        case 0x30ffdcu: goto label_30ffdc;
        case 0x30ffe0u: goto label_30ffe0;
        case 0x30ffe4u: goto label_30ffe4;
        case 0x30ffe8u: goto label_30ffe8;
        case 0x30ffecu: goto label_30ffec;
        case 0x30fff0u: goto label_30fff0;
        case 0x30fff4u: goto label_30fff4;
        case 0x30fff8u: goto label_30fff8;
        case 0x30fffcu: goto label_30fffc;
        case 0x310000u: goto label_310000;
        case 0x310004u: goto label_310004;
        case 0x310008u: goto label_310008;
        case 0x31000cu: goto label_31000c;
        case 0x310010u: goto label_310010;
        case 0x310014u: goto label_310014;
        case 0x310018u: goto label_310018;
        case 0x31001cu: goto label_31001c;
        case 0x310020u: goto label_310020;
        case 0x310024u: goto label_310024;
        case 0x310028u: goto label_310028;
        case 0x31002cu: goto label_31002c;
        case 0x310030u: goto label_310030;
        case 0x310034u: goto label_310034;
        case 0x310038u: goto label_310038;
        case 0x31003cu: goto label_31003c;
        case 0x310040u: goto label_310040;
        case 0x310044u: goto label_310044;
        case 0x310048u: goto label_310048;
        case 0x31004cu: goto label_31004c;
        case 0x310050u: goto label_310050;
        case 0x310054u: goto label_310054;
        case 0x310058u: goto label_310058;
        case 0x31005cu: goto label_31005c;
        case 0x310060u: goto label_310060;
        case 0x310064u: goto label_310064;
        case 0x310068u: goto label_310068;
        case 0x31006cu: goto label_31006c;
        case 0x310070u: goto label_310070;
        case 0x310074u: goto label_310074;
        case 0x310078u: goto label_310078;
        case 0x31007cu: goto label_31007c;
        case 0x310080u: goto label_310080;
        case 0x310084u: goto label_310084;
        case 0x310088u: goto label_310088;
        case 0x31008cu: goto label_31008c;
        case 0x310090u: goto label_310090;
        case 0x310094u: goto label_310094;
        case 0x310098u: goto label_310098;
        case 0x31009cu: goto label_31009c;
        case 0x3100a0u: goto label_3100a0;
        case 0x3100a4u: goto label_3100a4;
        case 0x3100a8u: goto label_3100a8;
        case 0x3100acu: goto label_3100ac;
        case 0x3100b0u: goto label_3100b0;
        case 0x3100b4u: goto label_3100b4;
        case 0x3100b8u: goto label_3100b8;
        case 0x3100bcu: goto label_3100bc;
        case 0x3100c0u: goto label_3100c0;
        case 0x3100c4u: goto label_3100c4;
        case 0x3100c8u: goto label_3100c8;
        case 0x3100ccu: goto label_3100cc;
        case 0x3100d0u: goto label_3100d0;
        case 0x3100d4u: goto label_3100d4;
        case 0x3100d8u: goto label_3100d8;
        case 0x3100dcu: goto label_3100dc;
        case 0x3100e0u: goto label_3100e0;
        case 0x3100e4u: goto label_3100e4;
        case 0x3100e8u: goto label_3100e8;
        case 0x3100ecu: goto label_3100ec;
        case 0x3100f0u: goto label_3100f0;
        case 0x3100f4u: goto label_3100f4;
        case 0x3100f8u: goto label_3100f8;
        case 0x3100fcu: goto label_3100fc;
        case 0x310100u: goto label_310100;
        case 0x310104u: goto label_310104;
        case 0x310108u: goto label_310108;
        case 0x31010cu: goto label_31010c;
        case 0x310110u: goto label_310110;
        case 0x310114u: goto label_310114;
        case 0x310118u: goto label_310118;
        case 0x31011cu: goto label_31011c;
        case 0x310120u: goto label_310120;
        case 0x310124u: goto label_310124;
        case 0x310128u: goto label_310128;
        case 0x31012cu: goto label_31012c;
        case 0x310130u: goto label_310130;
        case 0x310134u: goto label_310134;
        case 0x310138u: goto label_310138;
        case 0x31013cu: goto label_31013c;
        case 0x310140u: goto label_310140;
        case 0x310144u: goto label_310144;
        case 0x310148u: goto label_310148;
        case 0x31014cu: goto label_31014c;
        case 0x310150u: goto label_310150;
        case 0x310154u: goto label_310154;
        case 0x310158u: goto label_310158;
        case 0x31015cu: goto label_31015c;
        case 0x310160u: goto label_310160;
        case 0x310164u: goto label_310164;
        case 0x310168u: goto label_310168;
        case 0x31016cu: goto label_31016c;
        case 0x310170u: goto label_310170;
        case 0x310174u: goto label_310174;
        case 0x310178u: goto label_310178;
        case 0x31017cu: goto label_31017c;
        case 0x310180u: goto label_310180;
        case 0x310184u: goto label_310184;
        case 0x310188u: goto label_310188;
        case 0x31018cu: goto label_31018c;
        case 0x310190u: goto label_310190;
        case 0x310194u: goto label_310194;
        case 0x310198u: goto label_310198;
        case 0x31019cu: goto label_31019c;
        case 0x3101a0u: goto label_3101a0;
        case 0x3101a4u: goto label_3101a4;
        case 0x3101a8u: goto label_3101a8;
        case 0x3101acu: goto label_3101ac;
        case 0x3101b0u: goto label_3101b0;
        case 0x3101b4u: goto label_3101b4;
        case 0x3101b8u: goto label_3101b8;
        case 0x3101bcu: goto label_3101bc;
        case 0x3101c0u: goto label_3101c0;
        case 0x3101c4u: goto label_3101c4;
        case 0x3101c8u: goto label_3101c8;
        case 0x3101ccu: goto label_3101cc;
        case 0x3101d0u: goto label_3101d0;
        case 0x3101d4u: goto label_3101d4;
        case 0x3101d8u: goto label_3101d8;
        case 0x3101dcu: goto label_3101dc;
        case 0x3101e0u: goto label_3101e0;
        case 0x3101e4u: goto label_3101e4;
        case 0x3101e8u: goto label_3101e8;
        case 0x3101ecu: goto label_3101ec;
        case 0x3101f0u: goto label_3101f0;
        case 0x3101f4u: goto label_3101f4;
        case 0x3101f8u: goto label_3101f8;
        case 0x3101fcu: goto label_3101fc;
        case 0x310200u: goto label_310200;
        case 0x310204u: goto label_310204;
        case 0x310208u: goto label_310208;
        case 0x31020cu: goto label_31020c;
        case 0x310210u: goto label_310210;
        case 0x310214u: goto label_310214;
        case 0x310218u: goto label_310218;
        case 0x31021cu: goto label_31021c;
        case 0x310220u: goto label_310220;
        case 0x310224u: goto label_310224;
        default: break;
    }

    ctx->pc = 0x30ec10u;

label_30ec10:
    // 0x30ec10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x30ec10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_30ec14:
    // 0x30ec14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30ec14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30ec18:
    // 0x30ec18: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30ec18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30ec1c:
    // 0x30ec1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30ec1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30ec20:
    // 0x30ec20: 0x8e0521b8  lw          $a1, 0x21B8($s0)
    ctx->pc = 0x30ec20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8632)));
label_30ec24:
    // 0x30ec24: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30ec28:
    if (ctx->pc == 0x30EC28u) {
        ctx->pc = 0x30EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EC24u;
        // 0x30ec28: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EC2Cu;
        goto label_30ec2c;
    }
    ctx->pc = 0x30EC24u;
    {
        const bool branch_taken_0x30ec24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ec24) {
            ctx->pc = 0x30EC28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EC24u;
            // 0x30ec28: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EC48u;
            goto label_30ec48;
        }
    }
    ctx->pc = 0x30EC2Cu;
label_30ec2c:
    // 0x30ec2c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30ec2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30ec30:
    // 0x30ec30: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30ec30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30ec34:
    // 0x30ec34: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30ec34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30ec38:
    // 0x30ec38: 0x60f809  jalr        $v1
label_30ec3c:
    if (ctx->pc == 0x30EC3Cu) {
        ctx->pc = 0x30EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EC38u;
        // 0x30ec3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EC40u;
        goto label_30ec40;
    }
    ctx->pc = 0x30EC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30EC40u);
        ctx->pc = 0x30EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EC38u;
        // 0x30ec3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EC38u, 0x30EC40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30EC40u;
label_30ec40:
    // 0x30ec40: 0xae0021b8  sw          $zero, 0x21B8($s0)
    ctx->pc = 0x30ec40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8632), GPR_U32(ctx, 0));
label_30ec44:
    // 0x30ec44: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30ec44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30ec48:
    // 0x30ec48: 0x8e0521bc  lw          $a1, 0x21BC($s0)
    ctx->pc = 0x30ec48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8636)));
label_30ec4c:
    // 0x30ec4c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30ec50:
    if (ctx->pc == 0x30EC50u) {
        ctx->pc = 0x30EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EC4Cu;
        // 0x30ec50: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EC54u;
        goto label_30ec54;
    }
    ctx->pc = 0x30EC4Cu;
    {
        const bool branch_taken_0x30ec4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ec4c) {
            ctx->pc = 0x30EC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EC4Cu;
            // 0x30ec50: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EC70u;
            goto label_30ec70;
        }
    }
    ctx->pc = 0x30EC54u;
label_30ec54:
    // 0x30ec54: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30ec54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30ec58:
    // 0x30ec58: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30ec58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30ec5c:
    // 0x30ec5c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30ec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30ec60:
    // 0x30ec60: 0x60f809  jalr        $v1
label_30ec64:
    if (ctx->pc == 0x30EC64u) {
        ctx->pc = 0x30EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EC60u;
        // 0x30ec64: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EC68u;
        goto label_30ec68;
    }
    ctx->pc = 0x30EC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30EC68u);
        ctx->pc = 0x30EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EC60u;
        // 0x30ec64: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EC60u, 0x30EC68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30EC68u;
label_30ec68:
    // 0x30ec68: 0xae0021bc  sw          $zero, 0x21BC($s0)
    ctx->pc = 0x30ec68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8636), GPR_U32(ctx, 0));
label_30ec6c:
    // 0x30ec6c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30ec6cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30ec70:
    // 0x30ec70: 0x8e0521c0  lw          $a1, 0x21C0($s0)
    ctx->pc = 0x30ec70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8640)));
label_30ec74:
    // 0x30ec74: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30ec78:
    if (ctx->pc == 0x30EC78u) {
        ctx->pc = 0x30EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EC74u;
        // 0x30ec78: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EC7Cu;
        goto label_30ec7c;
    }
    ctx->pc = 0x30EC74u;
    {
        const bool branch_taken_0x30ec74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ec74) {
            ctx->pc = 0x30EC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EC74u;
            // 0x30ec78: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EC98u;
            goto label_30ec98;
        }
    }
    ctx->pc = 0x30EC7Cu;
label_30ec7c:
    // 0x30ec7c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30ec7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30ec80:
    // 0x30ec80: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30ec80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30ec84:
    // 0x30ec84: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30ec84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30ec88:
    // 0x30ec88: 0x60f809  jalr        $v1
label_30ec8c:
    if (ctx->pc == 0x30EC8Cu) {
        ctx->pc = 0x30EC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EC88u;
        // 0x30ec8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EC90u;
        goto label_30ec90;
    }
    ctx->pc = 0x30EC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30EC90u);
        ctx->pc = 0x30EC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EC88u;
        // 0x30ec8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EC88u, 0x30EC90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30EC90u;
label_30ec90:
    // 0x30ec90: 0xae0021c0  sw          $zero, 0x21C0($s0)
    ctx->pc = 0x30ec90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8640), GPR_U32(ctx, 0));
label_30ec94:
    // 0x30ec94: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30ec94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30ec98:
    // 0x30ec98: 0x8e0521c4  lw          $a1, 0x21C4($s0)
    ctx->pc = 0x30ec98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8644)));
label_30ec9c:
    // 0x30ec9c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30eca0:
    if (ctx->pc == 0x30ECA0u) {
        ctx->pc = 0x30ECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EC9Cu;
        // 0x30eca0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ECA4u;
        goto label_30eca4;
    }
    ctx->pc = 0x30EC9Cu;
    {
        const bool branch_taken_0x30ec9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ec9c) {
            ctx->pc = 0x30ECA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EC9Cu;
            // 0x30eca0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30ECC0u;
            goto label_30ecc0;
        }
    }
    ctx->pc = 0x30ECA4u;
label_30eca4:
    // 0x30eca4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30eca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30eca8:
    // 0x30eca8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30eca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30ecac:
    // 0x30ecac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30ecacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30ecb0:
    // 0x30ecb0: 0x60f809  jalr        $v1
label_30ecb4:
    if (ctx->pc == 0x30ECB4u) {
        ctx->pc = 0x30ECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ECB0u;
        // 0x30ecb4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ECB8u;
        goto label_30ecb8;
    }
    ctx->pc = 0x30ECB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30ECB8u);
        ctx->pc = 0x30ECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ECB0u;
        // 0x30ecb4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30ECB0u, 0x30ECB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30ECB8u;
label_30ecb8:
    // 0x30ecb8: 0xae0021c4  sw          $zero, 0x21C4($s0)
    ctx->pc = 0x30ecb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8644), GPR_U32(ctx, 0));
label_30ecbc:
    // 0x30ecbc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30ecbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30ecc0:
    // 0x30ecc0: 0x8e0521c8  lw          $a1, 0x21C8($s0)
    ctx->pc = 0x30ecc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8648)));
label_30ecc4:
    // 0x30ecc4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30ecc8:
    if (ctx->pc == 0x30ECC8u) {
        ctx->pc = 0x30ECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ECC4u;
        // 0x30ecc8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ECCCu;
        goto label_30eccc;
    }
    ctx->pc = 0x30ECC4u;
    {
        const bool branch_taken_0x30ecc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ecc4) {
            ctx->pc = 0x30ECC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30ECC4u;
            // 0x30ecc8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30ECE8u;
            goto label_30ece8;
        }
    }
    ctx->pc = 0x30ECCCu;
label_30eccc:
    // 0x30eccc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30ecccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30ecd0:
    // 0x30ecd0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30ecd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30ecd4:
    // 0x30ecd4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30ecd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30ecd8:
    // 0x30ecd8: 0x60f809  jalr        $v1
label_30ecdc:
    if (ctx->pc == 0x30ECDCu) {
        ctx->pc = 0x30ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ECD8u;
        // 0x30ecdc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ECE0u;
        goto label_30ece0;
    }
    ctx->pc = 0x30ECD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30ECE0u);
        ctx->pc = 0x30ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ECD8u;
        // 0x30ecdc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30ECD8u, 0x30ECE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30ECE0u;
label_30ece0:
    // 0x30ece0: 0xae0021c8  sw          $zero, 0x21C8($s0)
    ctx->pc = 0x30ece0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8648), GPR_U32(ctx, 0));
label_30ece4:
    // 0x30ece4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30ece4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30ece8:
    // 0x30ece8: 0x8e0521cc  lw          $a1, 0x21CC($s0)
    ctx->pc = 0x30ece8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8652)));
label_30ecec:
    // 0x30ecec: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_30ecf0:
    if (ctx->pc == 0x30ECF0u) {
        ctx->pc = 0x30ECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ECECu;
        // 0x30ecf0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ECF4u;
        goto label_30ecf4;
    }
    ctx->pc = 0x30ECECu;
    {
        const bool branch_taken_0x30ecec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ecec) {
            ctx->pc = 0x30ECF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30ECECu;
            // 0x30ecf0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30ED10u;
            goto label_30ed10;
        }
    }
    ctx->pc = 0x30ECF4u;
label_30ecf4:
    // 0x30ecf4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30ecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30ecf8:
    // 0x30ecf8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30ecf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30ecfc:
    // 0x30ecfc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30ecfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30ed00:
    // 0x30ed00: 0x60f809  jalr        $v1
label_30ed04:
    if (ctx->pc == 0x30ED04u) {
        ctx->pc = 0x30ED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED00u;
        // 0x30ed04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ED08u;
        goto label_30ed08;
    }
    ctx->pc = 0x30ED00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30ED08u);
        ctx->pc = 0x30ED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED00u;
        // 0x30ed04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30ED00u, 0x30ED08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30ED08u;
label_30ed08:
    // 0x30ed08: 0xae0021cc  sw          $zero, 0x21CC($s0)
    ctx->pc = 0x30ed08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8652), GPR_U32(ctx, 0));
label_30ed0c:
    // 0x30ed0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30ed0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30ed10:
    // 0x30ed10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30ed10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30ed14:
    // 0x30ed14: 0x3e00008  jr          $ra
label_30ed18:
    if (ctx->pc == 0x30ED18u) {
        ctx->pc = 0x30ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED14u;
        // 0x30ed18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ED1Cu;
        goto label_30ed1c;
    }
    ctx->pc = 0x30ED14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED14u;
        // 0x30ed18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30ED14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30ED1Cu;
label_30ed1c:
    // 0x30ed1c: 0x0  nop
    ctx->pc = 0x30ed1cu;
    // NOP
label_30ed20:
    // 0x30ed20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x30ed20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_30ed24:
    // 0x30ed24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30ed24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30ed28:
    // 0x30ed28: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x30ed28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_30ed2c:
    // 0x30ed2c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x30ed2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_30ed30:
    // 0x30ed30: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30ed30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30ed34:
    // 0x30ed34: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x30ed34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_30ed38:
    // 0x30ed38: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x30ed38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_30ed3c:
    // 0x30ed3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30ed3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_30ed40:
    // 0x30ed40: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x30ed40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_30ed44:
    // 0x30ed44: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x30ed44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_30ed48:
    // 0x30ed48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x30ed48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_30ed4c:
    // 0x30ed4c: 0x10a2002c  beq         $a1, $v0, . + 4 + (0x2C << 2)
label_30ed50:
    if (ctx->pc == 0x30ED50u) {
        ctx->pc = 0x30ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED4Cu;
        // 0x30ed50: 0xae40001c  sw          $zero, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ED54u;
        goto label_30ed54;
    }
    ctx->pc = 0x30ED4Cu;
    {
        const bool branch_taken_0x30ed4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x30ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED4Cu;
        // 0x30ed50: 0xae40001c  sw          $zero, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ed4c) {
            ctx->pc = 0x30EE00u;
            goto label_30ee00;
        }
    }
    ctx->pc = 0x30ED54u;
label_30ed54:
    // 0x30ed54: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30ed54u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30ed58:
    // 0x30ed58: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30ed58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30ed5c:
    // 0x30ed5c: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30ed60:
    if (ctx->pc == 0x30ED60u) {
        ctx->pc = 0x30ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED5Cu;
        // 0x30ed60: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ED64u;
        goto label_30ed64;
    }
    ctx->pc = 0x30ED5Cu;
    {
        const bool branch_taken_0x30ed5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED5Cu;
        // 0x30ed60: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ed5c) {
            ctx->pc = 0x30EDC8u;
            goto label_30edc8;
        }
    }
    ctx->pc = 0x30ED64u;
label_30ed64:
    // 0x30ed64: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30ed64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30ed68:
    // 0x30ed68: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30ed68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30ed6c:
    // 0x30ed6c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30ed6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30ed70:
    // 0x30ed70: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30ed70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30ed74:
    // 0x30ed74: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30ed74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30ed78:
    // 0x30ed78: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30ed78u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30ed7c:
    // 0x30ed7c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30ed7cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30ed80:
    // 0x30ed80: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30ed80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30ed84:
    // 0x30ed84: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30ed84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30ed88:
    // 0x30ed88: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30ed88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30ed8c:
    // 0x30ed8c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30ed90:
    if (ctx->pc == 0x30ED90u) {
        ctx->pc = 0x30ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED8Cu;
        // 0x30ed90: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ED94u;
        goto label_30ed94;
    }
    ctx->pc = 0x30ED8Cu;
    {
        const bool branch_taken_0x30ed8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ed8c) {
            ctx->pc = 0x30ED90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30ED8Cu;
            // 0x30ed90: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EDA8u;
            goto label_30eda8;
        }
    }
    ctx->pc = 0x30ED94u;
label_30ed94:
    // 0x30ed94: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30ed94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30ed98:
    // 0x30ed98: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30ed98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30ed9c:
    // 0x30ed9c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30ed9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30eda0:
    // 0x30eda0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30eda4:
    if (ctx->pc == 0x30EDA4u) {
        ctx->pc = 0x30EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDA0u;
        // 0x30eda4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EDA8u;
        goto label_30eda8;
    }
    ctx->pc = 0x30EDA0u;
    {
        const bool branch_taken_0x30eda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDA0u;
        // 0x30eda4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eda0) {
            ctx->pc = 0x30EDBCu;
            goto label_30edbc;
        }
    }
    ctx->pc = 0x30EDA8u;
label_30eda8:
    // 0x30eda8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30eda8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30edac:
    // 0x30edac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30edacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30edb0:
    // 0x30edb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30edb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30edb4:
    // 0x30edb4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30edb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30edb8:
    // 0x30edb8: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30edb8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30edbc:
    // 0x30edbc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30edbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30edc0:
    // 0x30edc0: 0x100000a6  b           . + 4 + (0xA6 << 2)
label_30edc4:
    if (ctx->pc == 0x30EDC4u) {
        ctx->pc = 0x30EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDC0u;
        // 0x30edc4: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EDC8u;
        goto label_30edc8;
    }
    ctx->pc = 0x30EDC0u;
    {
        const bool branch_taken_0x30edc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDC0u;
        // 0x30edc4: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30edc0) {
            ctx->pc = 0x30F05Cu;
            goto label_30f05c;
        }
    }
    ctx->pc = 0x30EDC8u;
label_30edc8:
    // 0x30edc8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30edc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30edcc:
    // 0x30edcc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30edccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30edd0:
    // 0x30edd0: 0x40f809  jalr        $v0
label_30edd4:
    if (ctx->pc == 0x30EDD4u) {
        ctx->pc = 0x30EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDD0u;
        // 0x30edd4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EDD8u;
        goto label_30edd8;
    }
    ctx->pc = 0x30EDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30EDD8u);
        ctx->pc = 0x30EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDD0u;
        // 0x30edd4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EDD0u, 0x30EDD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30EDD8u;
label_30edd8:
    // 0x30edd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30edd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30eddc:
    // 0x30eddc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30eddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30ede0:
    // 0x30ede0: 0xc0ca318  jal         func_328C60
label_30ede4:
    if (ctx->pc == 0x30EDE4u) {
        ctx->pc = 0x30EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDE0u;
        // 0x30ede4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EDE8u;
        goto label_30ede8;
    }
    ctx->pc = 0x30EDE0u;
    SET_GPR_U32(ctx, 31, 0x30EDE8u);
    ctx->pc = 0x30EDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EDE0u;
    // 0x30ede4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30EDE0u, 0x30EDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EDE8u;
label_30ede8:
    // 0x30ede8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30ede8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30edec:
    // 0x30edec: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30edecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30edf0:
    // 0x30edf0: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30edf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30edf4:
    // 0x30edf4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30edf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30edf8:
    // 0x30edf8: 0x10000098  b           . + 4 + (0x98 << 2)
label_30edfc:
    if (ctx->pc == 0x30EDFCu) {
        ctx->pc = 0x30EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDF8u;
        // 0x30edfc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EE00u;
        goto label_30ee00;
    }
    ctx->pc = 0x30EDF8u;
    {
        const bool branch_taken_0x30edf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDF8u;
        // 0x30edfc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30edf8) {
            ctx->pc = 0x30F05Cu;
            goto label_30f05c;
        }
    }
    ctx->pc = 0x30EE00u;
label_30ee00:
    // 0x30ee00: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30ee00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30ee04:
    // 0x30ee04: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30ee04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30ee08:
    // 0x30ee08: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30ee08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30ee0c:
    // 0x30ee0c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x30ee0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ee10:
    // 0x30ee10: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30ee10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30ee14:
    // 0x30ee14: 0x94e62cc8  lhu         $a2, 0x2CC8($a3)
    ctx->pc = 0x30ee14u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 11464)));
label_30ee18:
    // 0x30ee18: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30ee18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30ee1c:
    // 0x30ee1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30ee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30ee20:
    // 0x30ee20: 0x24e22cc8  addiu       $v0, $a3, 0x2CC8
    ctx->pc = 0x30ee20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 11464));
label_30ee24:
    // 0x30ee24: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x30ee24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_30ee28:
    // 0x30ee28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30ee28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30ee2c:
    // 0x30ee2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30ee2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30ee30:
    // 0x30ee30: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x30ee30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30ee34:
    // 0x30ee34: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x30ee34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_30ee38:
    // 0x30ee38: 0xc0c5c68  jal         func_3171A0
label_30ee3c:
    if (ctx->pc == 0x30EE3Cu) {
        ctx->pc = 0x30EE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE38u;
        // 0x30ee3c: 0xa4e62cc8  sh          $a2, 0x2CC8($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EE40u;
        goto label_30ee40;
    }
    ctx->pc = 0x30EE38u;
    SET_GPR_U32(ctx, 31, 0x30EE40u);
    ctx->pc = 0x30EE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EE38u;
    // 0x30ee3c: 0xa4e62cc8  sh          $a2, 0x2CC8($a3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30EE38u, 0x30EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EE40u;
label_30ee40:
    // 0x30ee40: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x30ee40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_30ee44:
    // 0x30ee44: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x30ee44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_30ee48:
    // 0x30ee48: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x30ee48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_30ee4c:
    // 0x30ee4c: 0x40f809  jalr        $v0
label_30ee50:
    if (ctx->pc == 0x30EE50u) {
        ctx->pc = 0x30EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE4Cu;
        // 0x30ee50: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EE54u;
        goto label_30ee54;
    }
    ctx->pc = 0x30EE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30EE54u);
        ctx->pc = 0x30EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE4Cu;
        // 0x30ee50: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EE4Cu, 0x30EE54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30EE54u;
label_30ee54:
    // 0x30ee54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30ee54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ee58:
    // 0x30ee58: 0x1620002a  bnez        $s1, . + 4 + (0x2A << 2)
label_30ee5c:
    if (ctx->pc == 0x30EE5Cu) {
        ctx->pc = 0x30EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE58u;
        // 0x30ee5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EE60u;
        goto label_30ee60;
    }
    ctx->pc = 0x30EE58u;
    {
        const bool branch_taken_0x30ee58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x30EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE58u;
        // 0x30ee5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ee58) {
            ctx->pc = 0x30EF04u;
            goto label_30ef04;
        }
    }
    ctx->pc = 0x30EE60u;
label_30ee60:
    // 0x30ee60: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30ee60u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30ee64:
    // 0x30ee64: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30ee64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30ee68:
    // 0x30ee68: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30ee6c:
    if (ctx->pc == 0x30EE6Cu) {
        ctx->pc = 0x30EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE68u;
        // 0x30ee6c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EE70u;
        goto label_30ee70;
    }
    ctx->pc = 0x30EE68u;
    {
        const bool branch_taken_0x30ee68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE68u;
        // 0x30ee6c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ee68) {
            ctx->pc = 0x30EED4u;
            goto label_30eed4;
        }
    }
    ctx->pc = 0x30EE70u;
label_30ee70:
    // 0x30ee70: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30ee70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30ee74:
    // 0x30ee74: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30ee74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30ee78:
    // 0x30ee78: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30ee78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30ee7c:
    // 0x30ee7c: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30ee7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30ee80:
    // 0x30ee80: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30ee80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30ee84:
    // 0x30ee84: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30ee84u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30ee88:
    // 0x30ee88: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30ee88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30ee8c:
    // 0x30ee8c: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30ee8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30ee90:
    // 0x30ee90: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30ee94:
    // 0x30ee94: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30ee94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30ee98:
    // 0x30ee98: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30ee9c:
    if (ctx->pc == 0x30EE9Cu) {
        ctx->pc = 0x30EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE98u;
        // 0x30ee9c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EEA0u;
        goto label_30eea0;
    }
    ctx->pc = 0x30EE98u;
    {
        const bool branch_taken_0x30ee98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ee98) {
            ctx->pc = 0x30EE9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EE98u;
            // 0x30ee9c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EEB4u;
            goto label_30eeb4;
        }
    }
    ctx->pc = 0x30EEA0u;
label_30eea0:
    // 0x30eea0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30eea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30eea4:
    // 0x30eea4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30eea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30eea8:
    // 0x30eea8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30eea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30eeac:
    // 0x30eeac: 0x10000006  b           . + 4 + (0x6 << 2)
label_30eeb0:
    if (ctx->pc == 0x30EEB0u) {
        ctx->pc = 0x30EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEACu;
        // 0x30eeb0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EEB4u;
        goto label_30eeb4;
    }
    ctx->pc = 0x30EEACu;
    {
        const bool branch_taken_0x30eeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEACu;
        // 0x30eeb0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eeac) {
            ctx->pc = 0x30EEC8u;
            goto label_30eec8;
        }
    }
    ctx->pc = 0x30EEB4u;
label_30eeb4:
    // 0x30eeb4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30eeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30eeb8:
    // 0x30eeb8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30eeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30eebc:
    // 0x30eebc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30eebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30eec0:
    // 0x30eec0: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30eec0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30eec4:
    // 0x30eec4: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30eec4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30eec8:
    // 0x30eec8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x30eec8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30eecc:
    // 0x30eecc: 0x10000057  b           . + 4 + (0x57 << 2)
label_30eed0:
    if (ctx->pc == 0x30EED0u) {
        ctx->pc = 0x30EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EECCu;
        // 0x30eed0: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EED4u;
        goto label_30eed4;
    }
    ctx->pc = 0x30EECCu;
    {
        const bool branch_taken_0x30eecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EECCu;
        // 0x30eed0: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eecc) {
            ctx->pc = 0x30F02Cu;
            goto label_30f02c;
        }
    }
    ctx->pc = 0x30EED4u;
label_30eed4:
    // 0x30eed4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30eed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30eed8:
    // 0x30eed8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30eed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30eedc:
    // 0x30eedc: 0x40f809  jalr        $v0
label_30eee0:
    if (ctx->pc == 0x30EEE0u) {
        ctx->pc = 0x30EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEDCu;
        // 0x30eee0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EEE4u;
        goto label_30eee4;
    }
    ctx->pc = 0x30EEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30EEE4u);
        ctx->pc = 0x30EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEDCu;
        // 0x30eee0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EEDCu, 0x30EEE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30EEE4u;
label_30eee4:
    // 0x30eee4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30eee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30eee8:
    // 0x30eee8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30eee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30eeec:
    // 0x30eeec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30eeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30eef0:
    // 0x30eef0: 0xc0ca318  jal         func_328C60
label_30eef4:
    if (ctx->pc == 0x30EEF4u) {
        ctx->pc = 0x30EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEF0u;
        // 0x30eef4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EEF8u;
        goto label_30eef8;
    }
    ctx->pc = 0x30EEF0u;
    SET_GPR_U32(ctx, 31, 0x30EEF8u);
    ctx->pc = 0x30EEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EEF0u;
    // 0x30eef4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30EEF0u, 0x30EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EEF8u;
label_30eef8:
    // 0x30eef8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30eef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30eefc:
    // 0x30eefc: 0x10000049  b           . + 4 + (0x49 << 2)
label_30ef00:
    if (ctx->pc == 0x30EF00u) {
        ctx->pc = 0x30EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEFCu;
        // 0x30ef00: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF04u;
        goto label_30ef04;
    }
    ctx->pc = 0x30EEFCu;
    {
        const bool branch_taken_0x30eefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEFCu;
        // 0x30ef00: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eefc) {
            ctx->pc = 0x30F024u;
            goto label_30f024;
        }
    }
    ctx->pc = 0x30EF04u;
label_30ef04:
    // 0x30ef04: 0xc0c4656  jal         func_311958
label_30ef08:
    if (ctx->pc == 0x30EF08u) {
        ctx->pc = 0x30EF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF04u;
        // 0x30ef08: 0x3c150089  lui         $s5, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF0Cu;
        goto label_30ef0c;
    }
    ctx->pc = 0x30EF04u;
    SET_GPR_U32(ctx, 31, 0x30EF0Cu);
    ctx->pc = 0x30EF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF04u;
    // 0x30ef08: 0x3c150089  lui         $s5, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311958u, 0x30EF04u, 0x30EF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EF0Cu;
label_30ef0c:
    // 0x30ef0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30ef0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ef10:
    // 0x30ef10: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
label_30ef14:
    if (ctx->pc == 0x30EF14u) {
        ctx->pc = 0x30EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF10u;
        // 0x30ef14: 0x3c130018  lui         $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF18u;
        goto label_30ef18;
    }
    ctx->pc = 0x30EF10u;
    {
        const bool branch_taken_0x30ef10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF10u;
        // 0x30ef14: 0x3c130018  lui         $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ef10) {
            ctx->pc = 0x30EF68u;
            goto label_30ef68;
        }
    }
    ctx->pc = 0x30EF18u;
label_30ef18:
    // 0x30ef18: 0x3c140018  lui         $s4, 0x18
    ctx->pc = 0x30ef18u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24 << 16));
label_30ef1c:
    // 0x30ef1c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ef1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ef20:
    // 0x30ef20: 0x2685a020  addiu       $a1, $s4, -0x5FE0
    ctx->pc = 0x30ef20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294942752));
label_30ef24:
    // 0x30ef24: 0xc1eb932  jal         func_7AE4C8
label_30ef28:
    if (ctx->pc == 0x30EF28u) {
        ctx->pc = 0x30EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF24u;
        // 0x30ef28: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF2Cu;
        goto label_30ef2c;
    }
    ctx->pc = 0x30EF24u;
    SET_GPR_U32(ctx, 31, 0x30EF2Cu);
    ctx->pc = 0x30EF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF24u;
    // 0x30ef28: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30EF24u, 0x30EF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EF2Cu;
label_30ef2c:
    // 0x30ef2c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_30ef30:
    if (ctx->pc == 0x30EF30u) {
        ctx->pc = 0x30EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF2Cu;
        // 0x30ef30: 0x2665a030  addiu       $a1, $s3, -0x5FD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF34u;
        goto label_30ef34;
    }
    ctx->pc = 0x30EF2Cu;
    {
        const bool branch_taken_0x30ef2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF2Cu;
        // 0x30ef30: 0x2665a030  addiu       $a1, $s3, -0x5FD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ef2c) {
            ctx->pc = 0x30EF50u;
            goto label_30ef50;
        }
    }
    ctx->pc = 0x30EF34u;
label_30ef34:
    // 0x30ef34: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ef34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ef38:
    // 0x30ef38: 0xc1eb932  jal         func_7AE4C8
label_30ef3c:
    if (ctx->pc == 0x30EF3Cu) {
        ctx->pc = 0x30EF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF38u;
        // 0x30ef3c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF40u;
        goto label_30ef40;
    }
    ctx->pc = 0x30EF38u;
    SET_GPR_U32(ctx, 31, 0x30EF40u);
    ctx->pc = 0x30EF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF38u;
    // 0x30ef3c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30EF38u, 0x30EF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EF40u;
label_30ef40:
    // 0x30ef40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_30ef44:
    if (ctx->pc == 0x30EF44u) {
        ctx->pc = 0x30EF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF40u;
        // 0x30ef44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF48u;
        goto label_30ef48;
    }
    ctx->pc = 0x30EF40u;
    {
        const bool branch_taken_0x30ef40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF40u;
        // 0x30ef44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ef40) {
            ctx->pc = 0x30EF50u;
            goto label_30ef50;
        }
    }
    ctx->pc = 0x30EF48u;
label_30ef48:
    // 0x30ef48: 0xc0c456a  jal         func_3115A8
label_30ef4c:
    if (ctx->pc == 0x30EF4Cu) {
        ctx->pc = 0x30EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF48u;
        // 0x30ef4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF50u;
        goto label_30ef50;
    }
    ctx->pc = 0x30EF48u;
    SET_GPR_U32(ctx, 31, 0x30EF50u);
    ctx->pc = 0x30EF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF48u;
    // 0x30ef4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3115A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3115A8u, 0x30EF48u, 0x30EF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EF50u;
label_30ef50:
    // 0x30ef50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x30ef50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30ef54:
    // 0x30ef54: 0xc0c4670  jal         func_3119C0
label_30ef58:
    if (ctx->pc == 0x30EF58u) {
        ctx->pc = 0x30EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF54u;
        // 0x30ef58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF5Cu;
        goto label_30ef5c;
    }
    ctx->pc = 0x30EF54u;
    SET_GPR_U32(ctx, 31, 0x30EF5Cu);
    ctx->pc = 0x30EF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF54u;
    // 0x30ef58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3119C0u, 0x30EF54u, 0x30EF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EF5Cu;
label_30ef5c:
    // 0x30ef5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30ef5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ef60:
    // 0x30ef60: 0x5600ffef  bnel        $s0, $zero, . + 4 + (-0x11 << 2)
label_30ef64:
    if (ctx->pc == 0x30EF64u) {
        ctx->pc = 0x30EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF60u;
        // 0x30ef64: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF68u;
        goto label_30ef68;
    }
    ctx->pc = 0x30EF60u;
    {
        const bool branch_taken_0x30ef60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ef60) {
            ctx->pc = 0x30EF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EF60u;
            // 0x30ef64: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ef20;
        }
    }
    ctx->pc = 0x30EF68u;
label_30ef68:
    // 0x30ef68: 0x26c43148  addiu       $a0, $s6, 0x3148
    ctx->pc = 0x30ef68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 12616));
label_30ef6c:
    // 0x30ef6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30ef6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_30ef70:
    // 0x30ef70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30ef70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30ef74:
    // 0x30ef74: 0xc0b6450  jal         func_2D9140
label_30ef78:
    if (ctx->pc == 0x30EF78u) {
        ctx->pc = 0x30EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF74u;
        // 0x30ef78: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF7Cu;
        goto label_30ef7c;
    }
    ctx->pc = 0x30EF74u;
    SET_GPR_U32(ctx, 31, 0x30EF7Cu);
    ctx->pc = 0x30EF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF74u;
    // 0x30ef78: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9140u, 0x30EF74u, 0x30EF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EF7Cu;
label_30ef7c:
    // 0x30ef7c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x30ef7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30ef80:
    // 0x30ef80: 0x8eb02cbc  lw          $s0, 0x2CBC($s5)
    ctx->pc = 0x30ef80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11452)));
label_30ef84:
    // 0x30ef84: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
label_30ef88:
    if (ctx->pc == 0x30EF88u) {
        ctx->pc = 0x30EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF84u;
        // 0x30ef88: 0xae53001c  sw          $s3, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF8Cu;
        goto label_30ef8c;
    }
    ctx->pc = 0x30EF84u;
    {
        const bool branch_taken_0x30ef84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF84u;
        // 0x30ef88: 0xae53001c  sw          $s3, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ef84) {
            ctx->pc = 0x30EFF8u;
            goto label_30eff8;
        }
    }
    ctx->pc = 0x30EF8Cu;
label_30ef8c:
    // 0x30ef8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ef8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ef90:
    // 0x30ef90: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30ef90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30ef94:
    // 0x30ef94: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30ef94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30ef98:
    // 0x30ef98: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30ef98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30ef9c:
    // 0x30ef9c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30ef9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30efa0:
    // 0x30efa0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30efa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30efa4:
    // 0x30efa4: 0xaea52cbc  sw          $a1, 0x2CBC($s5)
    ctx->pc = 0x30efa4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 11452), GPR_U32(ctx, 5));
label_30efa8:
    // 0x30efa8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30efa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30efac:
    // 0x30efac: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30efacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30efb0:
    // 0x30efb0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30efb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30efb4:
    // 0x30efb4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30efb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30efb8:
    // 0x30efb8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30efbc:
    if (ctx->pc == 0x30EFBCu) {
        ctx->pc = 0x30EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EFB8u;
        // 0x30efbc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EFC0u;
        goto label_30efc0;
    }
    ctx->pc = 0x30EFB8u;
    {
        const bool branch_taken_0x30efb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30efb8) {
            ctx->pc = 0x30EFBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EFB8u;
            // 0x30efbc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EFD4u;
            goto label_30efd4;
        }
    }
    ctx->pc = 0x30EFC0u;
label_30efc0:
    // 0x30efc0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30efc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30efc4:
    // 0x30efc4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30efc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30efc8:
    // 0x30efc8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30efc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30efcc:
    // 0x30efcc: 0x10000006  b           . + 4 + (0x6 << 2)
label_30efd0:
    if (ctx->pc == 0x30EFD0u) {
        ctx->pc = 0x30EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EFCCu;
        // 0x30efd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EFD4u;
        goto label_30efd4;
    }
    ctx->pc = 0x30EFCCu;
    {
        const bool branch_taken_0x30efcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EFCCu;
        // 0x30efd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30efcc) {
            ctx->pc = 0x30EFE8u;
            goto label_30efe8;
        }
    }
    ctx->pc = 0x30EFD4u;
label_30efd4:
    // 0x30efd4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30efd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30efd8:
    // 0x30efd8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30efd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30efdc:
    // 0x30efdc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30efdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30efe0:
    // 0x30efe0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30efe0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30efe4:
    // 0x30efe4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30efe4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30efe8:
    // 0x30efe8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30efe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30efec:
    // 0x30efec: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x30efecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30eff0:
    // 0x30eff0: 0x1000000e  b           . + 4 + (0xE << 2)
label_30eff4:
    if (ctx->pc == 0x30EFF4u) {
        ctx->pc = 0x30EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EFF0u;
        // 0x30eff4: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EFF8u;
        goto label_30eff8;
    }
    ctx->pc = 0x30EFF0u;
    {
        const bool branch_taken_0x30eff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EFF0u;
        // 0x30eff4: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eff0) {
            ctx->pc = 0x30F02Cu;
            goto label_30f02c;
        }
    }
    ctx->pc = 0x30EFF8u;
label_30eff8:
    // 0x30eff8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30eff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30effc:
    // 0x30effc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30effcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30f000:
    // 0x30f000: 0x40f809  jalr        $v0
label_30f004:
    if (ctx->pc == 0x30F004u) {
        ctx->pc = 0x30F004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F000u;
        // 0x30f004: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F008u;
        goto label_30f008;
    }
    ctx->pc = 0x30F000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F008u);
        ctx->pc = 0x30F004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F000u;
        // 0x30f004: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F000u, 0x30F008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F008u;
label_30f008:
    // 0x30f008: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f00c:
    // 0x30f00c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30f010:
    // 0x30f010: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30f010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f014:
    // 0x30f014: 0xc0ca318  jal         func_328C60
label_30f018:
    if (ctx->pc == 0x30F018u) {
        ctx->pc = 0x30F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F014u;
        // 0x30f018: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F01Cu;
        goto label_30f01c;
    }
    ctx->pc = 0x30F014u;
    SET_GPR_U32(ctx, 31, 0x30F01Cu);
    ctx->pc = 0x30F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F014u;
    // 0x30f018: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F014u, 0x30F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F01Cu;
label_30f01c:
    // 0x30f01c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30f01cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30f020:
    // 0x30f020: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x30f020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_30f024:
    // 0x30f024: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30f024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30f028:
    // 0x30f028: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30f028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30f02c:
    // 0x30f02c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30f02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30f030:
    // 0x30f030: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f030u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f034:
    // 0x30f034: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f038:
    // 0x30f038: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f03c:
    // 0x30f03c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f040:
    if (ctx->pc == 0x30F040u) {
        ctx->pc = 0x30F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F03Cu;
        // 0x30f040: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F044u;
        goto label_30f044;
    }
    ctx->pc = 0x30F03Cu;
    {
        const bool branch_taken_0x30f03c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F03Cu;
        // 0x30f040: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f03c) {
            ctx->pc = 0x30F058u;
            goto label_30f058;
        }
    }
    ctx->pc = 0x30F044u;
label_30f044:
    // 0x30f044: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f048:
    // 0x30f048: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f04c:
    // 0x30f04c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f04cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f050:
    // 0x30f050: 0xa0f809  jalr        $a1
label_30f054:
    if (ctx->pc == 0x30F054u) {
        ctx->pc = 0x30F058u;
        goto label_30f058;
    }
    ctx->pc = 0x30F050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F058u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F050u, 0x30F058u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F058u;
label_30f058:
    // 0x30f058: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x30f058u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30f05c:
    // 0x30f05c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x30f05cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_30f060:
    // 0x30f060: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x30f060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_30f064:
    // 0x30f064: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x30f064u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_30f068:
    // 0x30f068: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x30f068u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_30f06c:
    // 0x30f06c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30f06cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_30f070:
    // 0x30f070: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x30f070u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30f074:
    // 0x30f074: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x30f074u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30f078:
    // 0x30f078: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x30f078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_30f07c:
    // 0x30f07c: 0x3e00008  jr          $ra
label_30f080:
    if (ctx->pc == 0x30F080u) {
        ctx->pc = 0x30F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F07Cu;
        // 0x30f080: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F084u;
        goto label_30f084;
    }
    ctx->pc = 0x30F07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F07Cu;
        // 0x30f080: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30F084u;
label_30f084:
    // 0x30f084: 0x0  nop
    ctx->pc = 0x30f084u;
    // NOP
label_30f088:
    // 0x30f088: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x30f088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_30f08c:
    // 0x30f08c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x30f08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_30f090:
    // 0x30f090: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x30f090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_30f094:
    // 0x30f094: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x30f094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_30f098:
    // 0x30f098: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x30f098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_30f09c:
    // 0x30f09c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x30f09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_30f0a0:
    // 0x30f0a0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x30f0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_30f0a4:
    // 0x30f0a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x30f0a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30f0a8:
    // 0x30f0a8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x30f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_30f0ac:
    // 0x30f0ac: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x30f0acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_30f0b0:
    // 0x30f0b0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x30f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_30f0b4:
    // 0x30f0b4: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
label_30f0b8:
    if (ctx->pc == 0x30F0B8u) {
        ctx->pc = 0x30F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F0B4u;
        // 0x30f0b8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F0BCu;
        goto label_30f0bc;
    }
    ctx->pc = 0x30F0B4u;
    {
        const bool branch_taken_0x30f0b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F0B4u;
        // 0x30f0b8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f0b4) {
            ctx->pc = 0x30F168u;
            goto label_30f168;
        }
    }
    ctx->pc = 0x30F0BCu;
label_30f0bc:
    // 0x30f0bc: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30f0bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30f0c0:
    // 0x30f0c0: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30f0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30f0c4:
    // 0x30f0c4: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30f0c8:
    if (ctx->pc == 0x30F0C8u) {
        ctx->pc = 0x30F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F0C4u;
        // 0x30f0c8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F0CCu;
        goto label_30f0cc;
    }
    ctx->pc = 0x30F0C4u;
    {
        const bool branch_taken_0x30f0c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F0C4u;
        // 0x30f0c8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f0c4) {
            ctx->pc = 0x30F130u;
            goto label_30f130;
        }
    }
    ctx->pc = 0x30F0CCu;
label_30f0cc:
    // 0x30f0cc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30f0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30f0d0:
    // 0x30f0d0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30f0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30f0d4:
    // 0x30f0d4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30f0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30f0d8:
    // 0x30f0d8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30f0d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30f0dc:
    // 0x30f0dc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30f0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30f0e0:
    // 0x30f0e0: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30f0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30f0e4:
    // 0x30f0e4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30f0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30f0e8:
    // 0x30f0e8: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30f0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30f0ec:
    // 0x30f0ec: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30f0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30f0f0:
    // 0x30f0f0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30f0f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30f0f4:
    // 0x30f0f4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30f0f8:
    if (ctx->pc == 0x30F0F8u) {
        ctx->pc = 0x30F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F0F4u;
        // 0x30f0f8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F0FCu;
        goto label_30f0fc;
    }
    ctx->pc = 0x30F0F4u;
    {
        const bool branch_taken_0x30f0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f0f4) {
            ctx->pc = 0x30F0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F0F4u;
            // 0x30f0f8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F110u;
            goto label_30f110;
        }
    }
    ctx->pc = 0x30F0FCu;
label_30f0fc:
    // 0x30f0fc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30f0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30f100:
    // 0x30f100: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30f100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30f104:
    // 0x30f104: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30f104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30f108:
    // 0x30f108: 0x10000006  b           . + 4 + (0x6 << 2)
label_30f10c:
    if (ctx->pc == 0x30F10Cu) {
        ctx->pc = 0x30F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F108u;
        // 0x30f10c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F110u;
        goto label_30f110;
    }
    ctx->pc = 0x30F108u;
    {
        const bool branch_taken_0x30f108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F108u;
        // 0x30f10c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f108) {
            ctx->pc = 0x30F124u;
            goto label_30f124;
        }
    }
    ctx->pc = 0x30F110u;
label_30f110:
    // 0x30f110: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30f110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30f114:
    // 0x30f114: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30f114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f118:
    // 0x30f118: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30f118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30f11c:
    // 0x30f11c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30f11cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30f120:
    // 0x30f120: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30f120u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30f124:
    // 0x30f124: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30f124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30f128:
    // 0x30f128: 0x100000a1  b           . + 4 + (0xA1 << 2)
label_30f12c:
    if (ctx->pc == 0x30F12Cu) {
        ctx->pc = 0x30F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F128u;
        // 0x30f12c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F130u;
        goto label_30f130;
    }
    ctx->pc = 0x30F128u;
    {
        const bool branch_taken_0x30f128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F128u;
        // 0x30f12c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f128) {
            ctx->pc = 0x30F3B0u;
            goto label_30f3b0;
        }
    }
    ctx->pc = 0x30F130u;
label_30f130:
    // 0x30f130: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30f130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30f134:
    // 0x30f134: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30f134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30f138:
    // 0x30f138: 0x40f809  jalr        $v0
label_30f13c:
    if (ctx->pc == 0x30F13Cu) {
        ctx->pc = 0x30F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F138u;
        // 0x30f13c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F140u;
        goto label_30f140;
    }
    ctx->pc = 0x30F138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F140u);
        ctx->pc = 0x30F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F138u;
        // 0x30f13c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F138u, 0x30F140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F140u;
label_30f140:
    // 0x30f140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f144:
    // 0x30f144: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30f148:
    // 0x30f148: 0xc0ca318  jal         func_328C60
label_30f14c:
    if (ctx->pc == 0x30F14Cu) {
        ctx->pc = 0x30F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F148u;
        // 0x30f14c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F150u;
        goto label_30f150;
    }
    ctx->pc = 0x30F148u;
    SET_GPR_U32(ctx, 31, 0x30F150u);
    ctx->pc = 0x30F14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F148u;
    // 0x30f14c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F148u, 0x30F150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F150u;
label_30f150:
    // 0x30f150: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30f150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30f154:
    // 0x30f154: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30f154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30f158:
    // 0x30f158: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30f158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30f15c:
    // 0x30f15c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30f15cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f160:
    // 0x30f160: 0x10000093  b           . + 4 + (0x93 << 2)
label_30f164:
    if (ctx->pc == 0x30F164u) {
        ctx->pc = 0x30F164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F160u;
        // 0x30f164: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F168u;
        goto label_30f168;
    }
    ctx->pc = 0x30F160u;
    {
        const bool branch_taken_0x30f160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F160u;
        // 0x30f164: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f160) {
            ctx->pc = 0x30F3B0u;
            goto label_30f3b0;
        }
    }
    ctx->pc = 0x30F168u;
label_30f168:
    // 0x30f168: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x30f168u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
label_30f16c:
    // 0x30f16c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30f16cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30f170:
    // 0x30f170: 0x8e623148  lw          $v0, 0x3148($s3)
    ctx->pc = 0x30f170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_30f174:
    // 0x30f174: 0x26743148  addiu       $s4, $s3, 0x3148
    ctx->pc = 0x30f174u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 12616));
label_30f178:
    // 0x30f178: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x30f178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_30f17c:
    // 0x30f17c: 0x26122cc8  addiu       $s2, $s0, 0x2CC8
    ctx->pc = 0x30f17cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 11464));
label_30f180:
    // 0x30f180: 0x96032cc8  lhu         $v1, 0x2CC8($s0)
    ctx->pc = 0x30f180u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_30f184:
    // 0x30f184: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30f184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_30f188:
    // 0x30f188: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x30f188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_30f18c:
    // 0x30f18c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30f18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30f190:
    // 0x30f190: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x30f190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_30f194:
    // 0x30f194: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x30f194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_30f198:
    // 0x30f198: 0xa6032cc8  sh          $v1, 0x2CC8($s0)
    ctx->pc = 0x30f198u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 3));
label_30f19c:
    // 0x30f19c: 0xc0c5c68  jal         func_3171A0
label_30f1a0:
    if (ctx->pc == 0x30F1A0u) {
        ctx->pc = 0x30F1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F19Cu;
        // 0x30f1a0: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F1A4u;
        goto label_30f1a4;
    }
    ctx->pc = 0x30F19Cu;
    SET_GPR_U32(ctx, 31, 0x30F1A4u);
    ctx->pc = 0x30F1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F19Cu;
    // 0x30f1a0: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30F19Cu, 0x30F1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F1A4u;
label_30f1a4:
    // 0x30f1a4: 0x96022cc8  lhu         $v0, 0x2CC8($s0)
    ctx->pc = 0x30f1a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_30f1a8:
    // 0x30f1a8: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x30f1a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_30f1ac:
    // 0x30f1ac: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x30f1acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
label_30f1b0:
    // 0x30f1b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30f1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30f1b4:
    // 0x30f1b4: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_30f1b8:
    if (ctx->pc == 0x30F1B8u) {
        ctx->pc = 0x30F1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F1B4u;
        // 0x30f1b8: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F1BCu;
        goto label_30f1bc;
    }
    ctx->pc = 0x30F1B4u;
    {
        const bool branch_taken_0x30f1b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F1B4u;
        // 0x30f1b8: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f1b4) {
            ctx->pc = 0x30F1DCu;
            goto label_30f1dc;
        }
    }
    ctx->pc = 0x30F1BCu;
label_30f1bc:
    // 0x30f1bc: 0x8e623148  lw          $v0, 0x3148($s3)
    ctx->pc = 0x30f1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_30f1c0:
    // 0x30f1c0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x30f1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30f1c4:
    // 0x30f1c4: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x30f1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_30f1c8:
    // 0x30f1c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f1cc:
    // 0x30f1cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30f1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_30f1d0:
    // 0x30f1d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_30f1d4:
    // 0x30f1d4: 0xc0c5c68  jal         func_3171A0
label_30f1d8:
    if (ctx->pc == 0x30F1D8u) {
        ctx->pc = 0x30F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F1D4u;
        // 0x30f1d8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F1DCu;
        goto label_30f1dc;
    }
    ctx->pc = 0x30F1D4u;
    SET_GPR_U32(ctx, 31, 0x30F1DCu);
    ctx->pc = 0x30F1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F1D4u;
    // 0x30f1d8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30F1D4u, 0x30F1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F1DCu;
label_30f1dc:
    // 0x30f1dc: 0x96022cc8  lhu         $v0, 0x2CC8($s0)
    ctx->pc = 0x30f1dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_30f1e0:
    // 0x30f1e0: 0x2a230003  slti        $v1, $s1, 0x3
    ctx->pc = 0x30f1e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
label_30f1e4:
    // 0x30f1e4: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x30f1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
label_30f1e8:
    // 0x30f1e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30f1ec:
    // 0x30f1ec: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_30f1f0:
    if (ctx->pc == 0x30F1F0u) {
        ctx->pc = 0x30F1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F1ECu;
        // 0x30f1f0: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F1F4u;
        goto label_30f1f4;
    }
    ctx->pc = 0x30F1ECu;
    {
        const bool branch_taken_0x30f1ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F1ECu;
        // 0x30f1f0: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f1ec) {
            ctx->pc = 0x30F214u;
            goto label_30f214;
        }
    }
    ctx->pc = 0x30F1F4u;
label_30f1f4:
    // 0x30f1f4: 0x8e623148  lw          $v0, 0x3148($s3)
    ctx->pc = 0x30f1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_30f1f8:
    // 0x30f1f8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x30f1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_30f1fc:
    // 0x30f1fc: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x30f1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_30f200:
    // 0x30f200: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x30f200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_30f204:
    // 0x30f204: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30f204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_30f208:
    // 0x30f208: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30f208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_30f20c:
    // 0x30f20c: 0xc0c5c68  jal         func_3171A0
label_30f210:
    if (ctx->pc == 0x30F210u) {
        ctx->pc = 0x30F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F20Cu;
        // 0x30f210: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F214u;
        goto label_30f214;
    }
    ctx->pc = 0x30F20Cu;
    SET_GPR_U32(ctx, 31, 0x30F214u);
    ctx->pc = 0x30F210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F20Cu;
    // 0x30f210: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30F20Cu, 0x30F214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F214u;
label_30f214:
    // 0x30f214: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30f214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_30f218:
    // 0x30f218: 0xc0c658a  jal         func_319628
label_30f21c:
    if (ctx->pc == 0x30F21Cu) {
        ctx->pc = 0x30F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F218u;
        // 0x30f21c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F220u;
        goto label_30f220;
    }
    ctx->pc = 0x30F218u;
    SET_GPR_U32(ctx, 31, 0x30F220u);
    ctx->pc = 0x30F21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F218u;
    // 0x30f21c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319628u, 0x30F218u, 0x30F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F220u;
label_30f220:
    // 0x30f220: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x30f220u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_30f224:
    // 0x30f224: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30f224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30f228:
    // 0x30f228: 0x26233058  addiu       $v1, $s1, 0x3058
    ctx->pc = 0x30f228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12376));
label_30f22c:
    // 0x30f22c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x30f22cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30f230:
    // 0x30f230: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x30f230u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30f234:
    // 0x30f234: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x30f234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_30f238:
    // 0x30f238: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x30f238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_30f23c:
    // 0x30f23c: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x30f23cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_30f240:
    // 0x30f240: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x30f240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_30f244:
    // 0x30f244: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x30f244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_30f248:
    // 0x30f248: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x30f248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_30f24c:
    // 0x30f24c: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x30f24cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_30f250:
    // 0x30f250: 0x40f809  jalr        $v0
label_30f254:
    if (ctx->pc == 0x30F254u) {
        ctx->pc = 0x30F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F250u;
        // 0x30f254: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F258u;
        goto label_30f258;
    }
    ctx->pc = 0x30F250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F258u);
        ctx->pc = 0x30F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F250u;
        // 0x30f254: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F250u, 0x30F258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F258u;
label_30f258:
    // 0x30f258: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30f258u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30f25c:
    // 0x30f25c: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x30f25cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_30f260:
    // 0x30f260: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30f264:
    if (ctx->pc == 0x30F264u) {
        ctx->pc = 0x30F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F260u;
        // 0x30f264: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F268u;
        goto label_30f268;
    }
    ctx->pc = 0x30F260u;
    {
        const bool branch_taken_0x30f260 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F260u;
        // 0x30f264: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f260) {
            ctx->pc = 0x30F2CCu;
            goto label_30f2cc;
        }
    }
    ctx->pc = 0x30F268u;
label_30f268:
    // 0x30f268: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30f268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30f26c:
    // 0x30f26c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30f26cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30f270:
    // 0x30f270: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30f270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30f274:
    // 0x30f274: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30f274u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30f278:
    // 0x30f278: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30f278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30f27c:
    // 0x30f27c: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x30f27cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_30f280:
    // 0x30f280: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30f280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30f284:
    // 0x30f284: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30f284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30f288:
    // 0x30f288: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30f288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30f28c:
    // 0x30f28c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30f28cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30f290:
    // 0x30f290: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30f294:
    if (ctx->pc == 0x30F294u) {
        ctx->pc = 0x30F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F290u;
        // 0x30f294: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F298u;
        goto label_30f298;
    }
    ctx->pc = 0x30F290u;
    {
        const bool branch_taken_0x30f290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f290) {
            ctx->pc = 0x30F294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F290u;
            // 0x30f294: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F2ACu;
            goto label_30f2ac;
        }
    }
    ctx->pc = 0x30F298u;
label_30f298:
    // 0x30f298: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30f298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30f29c:
    // 0x30f29c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30f29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30f2a0:
    // 0x30f2a0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30f2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30f2a4:
    // 0x30f2a4: 0x10000006  b           . + 4 + (0x6 << 2)
label_30f2a8:
    if (ctx->pc == 0x30F2A8u) {
        ctx->pc = 0x30F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2A4u;
        // 0x30f2a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F2ACu;
        goto label_30f2ac;
    }
    ctx->pc = 0x30F2A4u;
    {
        const bool branch_taken_0x30f2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2A4u;
        // 0x30f2a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f2a4) {
            ctx->pc = 0x30F2C0u;
            goto label_30f2c0;
        }
    }
    ctx->pc = 0x30F2ACu;
label_30f2ac:
    // 0x30f2ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30f2acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30f2b0:
    // 0x30f2b0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30f2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f2b4:
    // 0x30f2b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30f2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30f2b8:
    // 0x30f2b8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30f2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30f2bc:
    // 0x30f2bc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30f2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30f2c0:
    // 0x30f2c0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x30f2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_30f2c4:
    // 0x30f2c4: 0x1000000d  b           . + 4 + (0xD << 2)
label_30f2c8:
    if (ctx->pc == 0x30F2C8u) {
        ctx->pc = 0x30F2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2C4u;
        // 0x30f2c8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F2CCu;
        goto label_30f2cc;
    }
    ctx->pc = 0x30F2C4u;
    {
        const bool branch_taken_0x30f2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2C4u;
        // 0x30f2c8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f2c4) {
            ctx->pc = 0x30F2FCu;
            goto label_30f2fc;
        }
    }
    ctx->pc = 0x30F2CCu;
label_30f2cc:
    // 0x30f2cc: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x30f2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_30f2d0:
    // 0x30f2d0: 0x40f809  jalr        $v0
label_30f2d4:
    if (ctx->pc == 0x30F2D4u) {
        ctx->pc = 0x30F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2D0u;
        // 0x30f2d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F2D8u;
        goto label_30f2d8;
    }
    ctx->pc = 0x30F2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F2D8u);
        ctx->pc = 0x30F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2D0u;
        // 0x30f2d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F2D0u, 0x30F2D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F2D8u;
label_30f2d8:
    // 0x30f2d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f2d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f2dc:
    // 0x30f2dc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30f2e0:
    // 0x30f2e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30f2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f2e4:
    // 0x30f2e4: 0xc0ca318  jal         func_328C60
label_30f2e8:
    if (ctx->pc == 0x30F2E8u) {
        ctx->pc = 0x30F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2E4u;
        // 0x30f2e8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F2ECu;
        goto label_30f2ec;
    }
    ctx->pc = 0x30F2E4u;
    SET_GPR_U32(ctx, 31, 0x30F2ECu);
    ctx->pc = 0x30F2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F2E4u;
    // 0x30f2e8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F2E4u, 0x30F2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F2ECu;
label_30f2ec:
    // 0x30f2ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30f2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30f2f0:
    // 0x30f2f0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x30f2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_30f2f4:
    // 0x30f2f4: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30f2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30f2f8:
    // 0x30f2f8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30f2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30f2fc:
    // 0x30f2fc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x30f2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_30f300:
    // 0x30f300: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f300u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f304:
    // 0x30f304: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f308:
    // 0x30f308: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f30c:
    // 0x30f30c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f310:
    if (ctx->pc == 0x30F310u) {
        ctx->pc = 0x30F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F30Cu;
        // 0x30f310: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F314u;
        goto label_30f314;
    }
    ctx->pc = 0x30F30Cu;
    {
        const bool branch_taken_0x30f30c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F30Cu;
        // 0x30f310: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f30c) {
            ctx->pc = 0x30F328u;
            goto label_30f328;
        }
    }
    ctx->pc = 0x30F314u;
label_30f314:
    // 0x30f314: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f318:
    // 0x30f318: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f31c:
    // 0x30f31c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f31cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f320:
    // 0x30f320: 0xa0f809  jalr        $a1
label_30f324:
    if (ctx->pc == 0x30F324u) {
        ctx->pc = 0x30F328u;
        goto label_30f328;
    }
    ctx->pc = 0x30F320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F328u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F320u, 0x30F328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F328u;
label_30f328:
    // 0x30f328: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x30f328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_30f32c:
    // 0x30f32c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f32cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f330:
    // 0x30f330: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f334:
    // 0x30f334: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f338:
    // 0x30f338: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f33c:
    if (ctx->pc == 0x30F33Cu) {
        ctx->pc = 0x30F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F338u;
        // 0x30f33c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F340u;
        goto label_30f340;
    }
    ctx->pc = 0x30F338u;
    {
        const bool branch_taken_0x30f338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F338u;
        // 0x30f33c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f338) {
            ctx->pc = 0x30F354u;
            goto label_30f354;
        }
    }
    ctx->pc = 0x30F340u;
label_30f340:
    // 0x30f340: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f344:
    // 0x30f344: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f348:
    // 0x30f348: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f34c:
    // 0x30f34c: 0xa0f809  jalr        $a1
label_30f350:
    if (ctx->pc == 0x30F350u) {
        ctx->pc = 0x30F354u;
        goto label_30f354;
    }
    ctx->pc = 0x30F34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F354u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F34Cu, 0x30F354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F354u;
label_30f354:
    // 0x30f354: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x30f354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30f358:
    // 0x30f358: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f358u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f35c:
    // 0x30f35c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f360:
    // 0x30f360: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f364:
    // 0x30f364: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f368:
    if (ctx->pc == 0x30F368u) {
        ctx->pc = 0x30F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F364u;
        // 0x30f368: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F36Cu;
        goto label_30f36c;
    }
    ctx->pc = 0x30F364u;
    {
        const bool branch_taken_0x30f364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F364u;
        // 0x30f368: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f364) {
            ctx->pc = 0x30F380u;
            goto label_30f380;
        }
    }
    ctx->pc = 0x30F36Cu;
label_30f36c:
    // 0x30f36c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f370:
    // 0x30f370: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f374:
    // 0x30f374: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f378:
    // 0x30f378: 0xa0f809  jalr        $a1
label_30f37c:
    if (ctx->pc == 0x30F37Cu) {
        ctx->pc = 0x30F380u;
        goto label_30f380;
    }
    ctx->pc = 0x30F378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F380u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F378u, 0x30F380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F380u;
label_30f380:
    // 0x30f380: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30f380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30f384:
    // 0x30f384: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f384u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f388:
    // 0x30f388: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f38c:
    // 0x30f38c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f38cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f390:
    // 0x30f390: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f394:
    if (ctx->pc == 0x30F394u) {
        ctx->pc = 0x30F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F390u;
        // 0x30f394: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F398u;
        goto label_30f398;
    }
    ctx->pc = 0x30F390u;
    {
        const bool branch_taken_0x30f390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F390u;
        // 0x30f394: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f390) {
            ctx->pc = 0x30F3ACu;
            goto label_30f3ac;
        }
    }
    ctx->pc = 0x30F398u;
label_30f398:
    // 0x30f398: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f39c:
    // 0x30f39c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f3a0:
    // 0x30f3a0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f3a4:
    // 0x30f3a4: 0xa0f809  jalr        $a1
label_30f3a8:
    if (ctx->pc == 0x30F3A8u) {
        ctx->pc = 0x30F3ACu;
        goto label_30f3ac;
    }
    ctx->pc = 0x30F3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F3ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F3A4u, 0x30F3ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F3ACu;
label_30f3ac:
    // 0x30f3ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x30f3acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30f3b0:
    // 0x30f3b0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x30f3b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_30f3b4:
    // 0x30f3b4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x30f3b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_30f3b8:
    // 0x30f3b8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x30f3b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_30f3bc:
    // 0x30f3bc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x30f3bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_30f3c0:
    // 0x30f3c0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x30f3c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_30f3c4:
    // 0x30f3c4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x30f3c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_30f3c8:
    // 0x30f3c8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x30f3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_30f3cc:
    // 0x30f3cc: 0x3e00008  jr          $ra
label_30f3d0:
    if (ctx->pc == 0x30F3D0u) {
        ctx->pc = 0x30F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F3CCu;
        // 0x30f3d0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F3D4u;
        goto label_30f3d4;
    }
    ctx->pc = 0x30F3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F3CCu;
        // 0x30f3d0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30F3D4u;
label_30f3d4:
    // 0x30f3d4: 0x0  nop
    ctx->pc = 0x30f3d4u;
    // NOP
label_30f3d8:
    // 0x30f3d8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x30f3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_30f3dc:
    // 0x30f3dc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x30f3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_30f3e0:
    // 0x30f3e0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x30f3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_30f3e4:
    // 0x30f3e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x30f3e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_30f3e8:
    // 0x30f3e8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x30f3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_30f3ec:
    // 0x30f3ec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x30f3ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30f3f0:
    // 0x30f3f0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x30f3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_30f3f4:
    // 0x30f3f4: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x30f3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_30f3f8:
    // 0x30f3f8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x30f3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_30f3fc:
    // 0x30f3fc: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x30f3fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_30f400:
    // 0x30f400: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x30f400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_30f404:
    // 0x30f404: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x30f404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_30f408:
    // 0x30f408: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x30f408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_30f40c:
    // 0x30f40c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x30f40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_30f410:
    // 0x30f410: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x30f410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_30f414:
    // 0x30f414: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
label_30f418:
    if (ctx->pc == 0x30F418u) {
        ctx->pc = 0x30F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F414u;
        // 0x30f418: 0xae80001c  sw          $zero, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F41Cu;
        goto label_30f41c;
    }
    ctx->pc = 0x30F414u;
    {
        const bool branch_taken_0x30f414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F414u;
        // 0x30f418: 0xae80001c  sw          $zero, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f414) {
            ctx->pc = 0x30F4C8u;
            goto label_30f4c8;
        }
    }
    ctx->pc = 0x30F41Cu;
label_30f41c:
    // 0x30f41c: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30f41cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30f420:
    // 0x30f420: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30f420u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30f424:
    // 0x30f424: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30f428:
    if (ctx->pc == 0x30F428u) {
        ctx->pc = 0x30F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F424u;
        // 0x30f428: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F42Cu;
        goto label_30f42c;
    }
    ctx->pc = 0x30F424u;
    {
        const bool branch_taken_0x30f424 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F424u;
        // 0x30f428: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f424) {
            ctx->pc = 0x30F490u;
            goto label_30f490;
        }
    }
    ctx->pc = 0x30F42Cu;
label_30f42c:
    // 0x30f42c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30f42cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30f430:
    // 0x30f430: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30f430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30f434:
    // 0x30f434: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30f434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30f438:
    // 0x30f438: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30f438u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30f43c:
    // 0x30f43c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30f43cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30f440:
    // 0x30f440: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30f440u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30f444:
    // 0x30f444: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30f444u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30f448:
    // 0x30f448: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30f448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30f44c:
    // 0x30f44c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30f450:
    // 0x30f450: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30f450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30f454:
    // 0x30f454: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30f458:
    if (ctx->pc == 0x30F458u) {
        ctx->pc = 0x30F458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F454u;
        // 0x30f458: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F45Cu;
        goto label_30f45c;
    }
    ctx->pc = 0x30F454u;
    {
        const bool branch_taken_0x30f454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f454) {
            ctx->pc = 0x30F458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F454u;
            // 0x30f458: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F470u;
            goto label_30f470;
        }
    }
    ctx->pc = 0x30F45Cu;
label_30f45c:
    // 0x30f45c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30f45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30f460:
    // 0x30f460: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30f460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30f464:
    // 0x30f464: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30f464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30f468:
    // 0x30f468: 0x10000006  b           . + 4 + (0x6 << 2)
label_30f46c:
    if (ctx->pc == 0x30F46Cu) {
        ctx->pc = 0x30F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F468u;
        // 0x30f46c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F470u;
        goto label_30f470;
    }
    ctx->pc = 0x30F468u;
    {
        const bool branch_taken_0x30f468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F468u;
        // 0x30f46c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f468) {
            ctx->pc = 0x30F484u;
            goto label_30f484;
        }
    }
    ctx->pc = 0x30F470u;
label_30f470:
    // 0x30f470: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30f470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30f474:
    // 0x30f474: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30f474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f478:
    // 0x30f478: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30f478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30f47c:
    // 0x30f47c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30f47cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30f480:
    // 0x30f480: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30f480u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30f484:
    // 0x30f484: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30f484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30f488:
    // 0x30f488: 0x10000120  b           . + 4 + (0x120 << 2)
label_30f48c:
    if (ctx->pc == 0x30F48Cu) {
        ctx->pc = 0x30F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F488u;
        // 0x30f48c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F490u;
        goto label_30f490;
    }
    ctx->pc = 0x30F488u;
    {
        const bool branch_taken_0x30f488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F488u;
        // 0x30f48c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f488) {
            ctx->pc = 0x30F90Cu;
            goto label_30f90c;
        }
    }
    ctx->pc = 0x30F490u;
label_30f490:
    // 0x30f490: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30f490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30f494:
    // 0x30f494: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30f494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30f498:
    // 0x30f498: 0x40f809  jalr        $v0
label_30f49c:
    if (ctx->pc == 0x30F49Cu) {
        ctx->pc = 0x30F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F498u;
        // 0x30f49c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F4A0u;
        goto label_30f4a0;
    }
    ctx->pc = 0x30F498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F4A0u);
        ctx->pc = 0x30F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F498u;
        // 0x30f49c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F498u, 0x30F4A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F4A0u;
label_30f4a0:
    // 0x30f4a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f4a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f4a4:
    // 0x30f4a4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30f4a8:
    // 0x30f4a8: 0xc0ca318  jal         func_328C60
label_30f4ac:
    if (ctx->pc == 0x30F4ACu) {
        ctx->pc = 0x30F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F4A8u;
        // 0x30f4ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F4B0u;
        goto label_30f4b0;
    }
    ctx->pc = 0x30F4A8u;
    SET_GPR_U32(ctx, 31, 0x30F4B0u);
    ctx->pc = 0x30F4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F4A8u;
    // 0x30f4ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F4A8u, 0x30F4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F4B0u;
label_30f4b0:
    // 0x30f4b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30f4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30f4b4:
    // 0x30f4b4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30f4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30f4b8:
    // 0x30f4b8: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30f4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30f4bc:
    // 0x30f4bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30f4bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f4c0:
    // 0x30f4c0: 0x10000112  b           . + 4 + (0x112 << 2)
label_30f4c4:
    if (ctx->pc == 0x30F4C4u) {
        ctx->pc = 0x30F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F4C0u;
        // 0x30f4c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F4C8u;
        goto label_30f4c8;
    }
    ctx->pc = 0x30F4C0u;
    {
        const bool branch_taken_0x30f4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F4C0u;
        // 0x30f4c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f4c0) {
            ctx->pc = 0x30F90Cu;
            goto label_30f90c;
        }
    }
    ctx->pc = 0x30F4C8u;
label_30f4c8:
    // 0x30f4c8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30f4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30f4cc:
    // 0x30f4cc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30f4ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30f4d0:
    // 0x30f4d0: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30f4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30f4d4:
    // 0x30f4d4: 0x24533148  addiu       $s3, $v0, 0x3148
    ctx->pc = 0x30f4d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30f4d8:
    // 0x30f4d8: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x30f4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_30f4dc:
    // 0x30f4dc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x30f4dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f4e0:
    // 0x30f4e0: 0x96022cc8  lhu         $v0, 0x2CC8($s0)
    ctx->pc = 0x30f4e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_30f4e4:
    // 0x30f4e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30f4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30f4e8:
    // 0x30f4e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30f4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30f4ec:
    // 0x30f4ec: 0x26122cc8  addiu       $s2, $s0, 0x2CC8
    ctx->pc = 0x30f4ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 11464));
label_30f4f0:
    // 0x30f4f0: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x30f4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30f4f4:
    // 0x30f4f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30f4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30f4f8:
    // 0x30f4f8: 0xa6022cc8  sh          $v0, 0x2CC8($s0)
    ctx->pc = 0x30f4f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
label_30f4fc:
    // 0x30f4fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30f4fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30f500:
    // 0x30f500: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x30f500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_30f504:
    // 0x30f504: 0xc0c5c68  jal         func_3171A0
label_30f508:
    if (ctx->pc == 0x30F508u) {
        ctx->pc = 0x30F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F504u;
        // 0x30f508: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F50Cu;
        goto label_30f50c;
    }
    ctx->pc = 0x30F504u;
    SET_GPR_U32(ctx, 31, 0x30F50Cu);
    ctx->pc = 0x30F508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F504u;
    // 0x30f508: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30F504u, 0x30F50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F50Cu;
label_30f50c:
    // 0x30f50c: 0x96022cc8  lhu         $v0, 0x2CC8($s0)
    ctx->pc = 0x30f50cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_30f510:
    // 0x30f510: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x30f510u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_30f514:
    // 0x30f514: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x30f514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
label_30f518:
    // 0x30f518: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x30f518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30f51c:
    // 0x30f51c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_30f520:
    if (ctx->pc == 0x30F520u) {
        ctx->pc = 0x30F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F51Cu;
        // 0x30f520: 0xa6042cc8  sh          $a0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F524u;
        goto label_30f524;
    }
    ctx->pc = 0x30F51Cu;
    {
        const bool branch_taken_0x30f51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F51Cu;
        // 0x30f520: 0xa6042cc8  sh          $a0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f51c) {
            ctx->pc = 0x30F53Cu;
            goto label_30f53c;
        }
    }
    ctx->pc = 0x30F524u;
label_30f524:
    // 0x30f524: 0x8ea23148  lw          $v0, 0x3148($s5)
    ctx->pc = 0x30f524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12616)));
label_30f528:
    // 0x30f528: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x30f528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_30f52c:
    // 0x30f52c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f530:
    // 0x30f530: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30f530u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_30f534:
    // 0x30f534: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30f534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_30f538:
    // 0x30f538: 0x8c5efffc  lw          $fp, -0x4($v0)
    ctx->pc = 0x30f538u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_30f53c:
    // 0x30f53c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x30f53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f540:
    // 0x30f540: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x30f540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
label_30f544:
    // 0x30f544: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x30f544u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
label_30f548:
    // 0x30f548: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_30f54c:
    if (ctx->pc == 0x30F54Cu) {
        ctx->pc = 0x30F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F548u;
        // 0x30f54c: 0xa6032cc8  sh          $v1, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F550u;
        goto label_30f550;
    }
    ctx->pc = 0x30F548u;
    {
        const bool branch_taken_0x30f548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F548u;
        // 0x30f54c: 0xa6032cc8  sh          $v1, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f548) {
            ctx->pc = 0x30F570u;
            goto label_30f570;
        }
    }
    ctx->pc = 0x30F550u;
label_30f550:
    // 0x30f550: 0x8ea23148  lw          $v0, 0x3148($s5)
    ctx->pc = 0x30f550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12616)));
label_30f554:
    // 0x30f554: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x30f554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_30f558:
    // 0x30f558: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x30f558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_30f55c:
    // 0x30f55c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x30f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_30f560:
    // 0x30f560: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30f560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_30f564:
    // 0x30f564: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30f564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_30f568:
    // 0x30f568: 0xc0c5c68  jal         func_3171A0
label_30f56c:
    if (ctx->pc == 0x30F56Cu) {
        ctx->pc = 0x30F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F568u;
        // 0x30f56c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F570u;
        goto label_30f570;
    }
    ctx->pc = 0x30F568u;
    SET_GPR_U32(ctx, 31, 0x30F570u);
    ctx->pc = 0x30F56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F568u;
    // 0x30f56c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30F568u, 0x30F570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F570u;
label_30f570:
    // 0x30f570: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30f570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_30f574:
    // 0x30f574: 0xc0c658a  jal         func_319628
label_30f578:
    if (ctx->pc == 0x30F578u) {
        ctx->pc = 0x30F578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F574u;
        // 0x30f578: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F57Cu;
        goto label_30f57c;
    }
    ctx->pc = 0x30F574u;
    SET_GPR_U32(ctx, 31, 0x30F57Cu);
    ctx->pc = 0x30F578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F574u;
    // 0x30f578: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319628u, 0x30F574u, 0x30F57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F57Cu;
label_30f57c:
    // 0x30f57c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30f57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30f580:
    // 0x30f580: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30f580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30f584:
    // 0x30f584: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x30f584u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f588:
    // 0x30f588: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x30f588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30f58c:
    // 0x30f58c: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x30f58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_30f590:
    // 0x30f590: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x30f590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_30f594:
    // 0x30f594: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x30f594u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_30f598:
    // 0x30f598: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x30f598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_30f59c:
    // 0x30f59c: 0x8c490044  lw          $t1, 0x44($v0)
    ctx->pc = 0x30f59cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_30f5a0:
    // 0x30f5a0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x30f5a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30f5a4:
    // 0x30f5a4: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x30f5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_30f5a8:
    // 0x30f5a8: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x30f5a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_30f5ac:
    // 0x30f5ac: 0x120f809  jalr        $t1
label_30f5b0:
    if (ctx->pc == 0x30F5B0u) {
        ctx->pc = 0x30F5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5ACu;
        // 0x30f5b0: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F5B4u;
        goto label_30f5b4;
    }
    ctx->pc = 0x30F5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x30F5B4u);
        ctx->pc = 0x30F5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5ACu;
        // 0x30f5b0: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F5ACu, 0x30F5B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F5B4u;
label_30f5b4:
    // 0x30f5b4: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x30f5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_30f5b8:
    // 0x30f5b8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x30f5b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_30f5bc:
    // 0x30f5bc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x30f5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_30f5c0:
    // 0x30f5c0: 0x40f809  jalr        $v0
label_30f5c4:
    if (ctx->pc == 0x30F5C4u) {
        ctx->pc = 0x30F5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5C0u;
        // 0x30f5c4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F5C8u;
        goto label_30f5c8;
    }
    ctx->pc = 0x30F5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F5C8u);
        ctx->pc = 0x30F5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5C0u;
        // 0x30f5c4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F5C0u, 0x30F5C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F5C8u;
label_30f5c8:
    // 0x30f5c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30f5c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f5cc:
    // 0x30f5cc: 0x16200058  bnez        $s1, . + 4 + (0x58 << 2)
label_30f5d0:
    if (ctx->pc == 0x30F5D0u) {
        ctx->pc = 0x30F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5CCu;
        // 0x30f5d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F5D4u;
        goto label_30f5d4;
    }
    ctx->pc = 0x30F5CCu;
    {
        const bool branch_taken_0x30f5cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5CCu;
        // 0x30f5d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f5cc) {
            ctx->pc = 0x30F730u;
            goto label_30f730;
        }
    }
    ctx->pc = 0x30F5D4u;
label_30f5d4:
    // 0x30f5d4: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30f5d4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30f5d8:
    // 0x30f5d8: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30f5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30f5dc:
    // 0x30f5dc: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30f5e0:
    if (ctx->pc == 0x30F5E0u) {
        ctx->pc = 0x30F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5DCu;
        // 0x30f5e0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F5E4u;
        goto label_30f5e4;
    }
    ctx->pc = 0x30F5DCu;
    {
        const bool branch_taken_0x30f5dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F5DCu;
        // 0x30f5e0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f5dc) {
            ctx->pc = 0x30F648u;
            goto label_30f648;
        }
    }
    ctx->pc = 0x30F5E4u;
label_30f5e4:
    // 0x30f5e4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30f5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30f5e8:
    // 0x30f5e8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30f5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30f5ec:
    // 0x30f5ec: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30f5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30f5f0:
    // 0x30f5f0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30f5f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30f5f4:
    // 0x30f5f4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30f5f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30f5f8:
    // 0x30f5f8: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30f5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30f5fc:
    // 0x30f5fc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30f5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30f600:
    // 0x30f600: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30f600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30f604:
    // 0x30f604: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30f604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30f608:
    // 0x30f608: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30f608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30f60c:
    // 0x30f60c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30f610:
    if (ctx->pc == 0x30F610u) {
        ctx->pc = 0x30F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F60Cu;
        // 0x30f610: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F614u;
        goto label_30f614;
    }
    ctx->pc = 0x30F60Cu;
    {
        const bool branch_taken_0x30f60c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f60c) {
            ctx->pc = 0x30F610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F60Cu;
            // 0x30f610: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F628u;
            goto label_30f628;
        }
    }
    ctx->pc = 0x30F614u;
label_30f614:
    // 0x30f614: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30f614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30f618:
    // 0x30f618: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30f618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30f61c:
    // 0x30f61c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30f61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30f620:
    // 0x30f620: 0x10000006  b           . + 4 + (0x6 << 2)
label_30f624:
    if (ctx->pc == 0x30F624u) {
        ctx->pc = 0x30F624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F620u;
        // 0x30f624: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F628u;
        goto label_30f628;
    }
    ctx->pc = 0x30F620u;
    {
        const bool branch_taken_0x30f620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F620u;
        // 0x30f624: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f620) {
            ctx->pc = 0x30F63Cu;
            goto label_30f63c;
        }
    }
    ctx->pc = 0x30F628u;
label_30f628:
    // 0x30f628: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30f628u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30f62c:
    // 0x30f62c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30f62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f630:
    // 0x30f630: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30f630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30f634:
    // 0x30f634: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30f634u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30f638:
    // 0x30f638: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30f638u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30f63c:
    // 0x30f63c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x30f63cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30f640:
    // 0x30f640: 0x1000000d  b           . + 4 + (0xD << 2)
label_30f644:
    if (ctx->pc == 0x30F644u) {
        ctx->pc = 0x30F644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F640u;
        // 0x30f644: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F648u;
        goto label_30f648;
    }
    ctx->pc = 0x30F640u;
    {
        const bool branch_taken_0x30f640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F640u;
        // 0x30f644: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f640) {
            ctx->pc = 0x30F678u;
            goto label_30f678;
        }
    }
    ctx->pc = 0x30F648u;
label_30f648:
    // 0x30f648: 0x8ee23058  lw          $v0, 0x3058($s7)
    ctx->pc = 0x30f648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12376)));
label_30f64c:
    // 0x30f64c: 0x40f809  jalr        $v0
label_30f650:
    if (ctx->pc == 0x30F650u) {
        ctx->pc = 0x30F650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F64Cu;
        // 0x30f650: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F654u;
        goto label_30f654;
    }
    ctx->pc = 0x30F64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F654u);
        ctx->pc = 0x30F650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F64Cu;
        // 0x30f650: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F64Cu, 0x30F654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F654u;
label_30f654:
    // 0x30f654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f658:
    // 0x30f658: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30f65c:
    // 0x30f65c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30f65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f660:
    // 0x30f660: 0xc0ca318  jal         func_328C60
label_30f664:
    if (ctx->pc == 0x30F664u) {
        ctx->pc = 0x30F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F660u;
        // 0x30f664: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F668u;
        goto label_30f668;
    }
    ctx->pc = 0x30F660u;
    SET_GPR_U32(ctx, 31, 0x30F668u);
    ctx->pc = 0x30F664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F660u;
    // 0x30f664: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F660u, 0x30F668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F668u;
label_30f668:
    // 0x30f668: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30f668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30f66c:
    // 0x30f66c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30f66cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30f670:
    // 0x30f670: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30f670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30f674:
    // 0x30f674: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30f674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30f678:
    // 0x30f678: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x30f678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_30f67c:
    // 0x30f67c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f67cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f680:
    // 0x30f680: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f684:
    // 0x30f684: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f688:
    // 0x30f688: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f68c:
    if (ctx->pc == 0x30F68Cu) {
        ctx->pc = 0x30F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F688u;
        // 0x30f68c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F690u;
        goto label_30f690;
    }
    ctx->pc = 0x30F688u;
    {
        const bool branch_taken_0x30f688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F688u;
        // 0x30f68c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f688) {
            ctx->pc = 0x30F6A4u;
            goto label_30f6a4;
        }
    }
    ctx->pc = 0x30F690u;
label_30f690:
    // 0x30f690: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f694:
    // 0x30f694: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f698:
    // 0x30f698: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f69c:
    // 0x30f69c: 0xa0f809  jalr        $a1
label_30f6a0:
    if (ctx->pc == 0x30F6A0u) {
        ctx->pc = 0x30F6A4u;
        goto label_30f6a4;
    }
    ctx->pc = 0x30F69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F6A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F69Cu, 0x30F6A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F6A4u;
label_30f6a4:
    // 0x30f6a4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x30f6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_30f6a8:
    // 0x30f6a8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f6a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f6ac:
    // 0x30f6ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f6b0:
    // 0x30f6b0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f6b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f6b4:
    // 0x30f6b4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f6b8:
    if (ctx->pc == 0x30F6B8u) {
        ctx->pc = 0x30F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F6B4u;
        // 0x30f6b8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F6BCu;
        goto label_30f6bc;
    }
    ctx->pc = 0x30F6B4u;
    {
        const bool branch_taken_0x30f6b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F6B4u;
        // 0x30f6b8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f6b4) {
            ctx->pc = 0x30F6D0u;
            goto label_30f6d0;
        }
    }
    ctx->pc = 0x30F6BCu;
label_30f6bc:
    // 0x30f6bc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f6c0:
    // 0x30f6c0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f6c4:
    // 0x30f6c4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f6c8:
    // 0x30f6c8: 0xa0f809  jalr        $a1
label_30f6cc:
    if (ctx->pc == 0x30F6CCu) {
        ctx->pc = 0x30F6D0u;
        goto label_30f6d0;
    }
    ctx->pc = 0x30F6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F6D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F6C8u, 0x30F6D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F6D0u;
label_30f6d0:
    // 0x30f6d0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x30f6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30f6d4:
    // 0x30f6d4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f6d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f6d8:
    // 0x30f6d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f6dc:
    // 0x30f6dc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f6dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f6e0:
    // 0x30f6e0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f6e4:
    if (ctx->pc == 0x30F6E4u) {
        ctx->pc = 0x30F6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F6E0u;
        // 0x30f6e4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F6E8u;
        goto label_30f6e8;
    }
    ctx->pc = 0x30F6E0u;
    {
        const bool branch_taken_0x30f6e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F6E0u;
        // 0x30f6e4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f6e0) {
            ctx->pc = 0x30F6FCu;
            goto label_30f6fc;
        }
    }
    ctx->pc = 0x30F6E8u;
label_30f6e8:
    // 0x30f6e8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f6ec:
    // 0x30f6ec: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f6f0:
    // 0x30f6f0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f6f4:
    // 0x30f6f4: 0xa0f809  jalr        $a1
label_30f6f8:
    if (ctx->pc == 0x30F6F8u) {
        ctx->pc = 0x30F6FCu;
        goto label_30f6fc;
    }
    ctx->pc = 0x30F6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F6FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F6F4u, 0x30F6FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F6FCu;
label_30f6fc:
    // 0x30f6fc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30f6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30f700:
    // 0x30f700: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f700u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f704:
    // 0x30f704: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f708:
    // 0x30f708: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f70c:
    // 0x30f70c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f710:
    if (ctx->pc == 0x30F710u) {
        ctx->pc = 0x30F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F70Cu;
        // 0x30f710: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F714u;
        goto label_30f714;
    }
    ctx->pc = 0x30F70Cu;
    {
        const bool branch_taken_0x30f70c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F70Cu;
        // 0x30f710: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f70c) {
            ctx->pc = 0x30F728u;
            goto label_30f728;
        }
    }
    ctx->pc = 0x30F714u;
label_30f714:
    // 0x30f714: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f718:
    // 0x30f718: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f71c:
    // 0x30f71c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f71cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f720:
    // 0x30f720: 0xa0f809  jalr        $a1
label_30f724:
    if (ctx->pc == 0x30F724u) {
        ctx->pc = 0x30F728u;
        goto label_30f728;
    }
    ctx->pc = 0x30F720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F728u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F720u, 0x30F728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F728u;
label_30f728:
    // 0x30f728: 0x10000078  b           . + 4 + (0x78 << 2)
label_30f72c:
    if (ctx->pc == 0x30F72Cu) {
        ctx->pc = 0x30F72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F728u;
        // 0x30f72c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F730u;
        goto label_30f730;
    }
    ctx->pc = 0x30F728u;
    {
        const bool branch_taken_0x30f728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F728u;
        // 0x30f72c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f728) {
            ctx->pc = 0x30F90Cu;
            goto label_30f90c;
        }
    }
    ctx->pc = 0x30F730u;
label_30f730:
    // 0x30f730: 0xc0c4656  jal         func_311958
label_30f734:
    if (ctx->pc == 0x30F734u) {
        ctx->pc = 0x30F734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F730u;
        // 0x30f734: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F738u;
        goto label_30f738;
    }
    ctx->pc = 0x30F730u;
    SET_GPR_U32(ctx, 31, 0x30F738u);
    ctx->pc = 0x30F734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F730u;
    // 0x30f734: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311958u, 0x30F730u, 0x30F738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F738u;
label_30f738:
    // 0x30f738: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f738u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f73c:
    // 0x30f73c: 0x52000017  beql        $s0, $zero, . + 4 + (0x17 << 2)
label_30f740:
    if (ctx->pc == 0x30F740u) {
        ctx->pc = 0x30F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F73Cu;
        // 0x30f740: 0x26a43148  addiu       $a0, $s5, 0x3148 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F744u;
        goto label_30f744;
    }
    ctx->pc = 0x30F73Cu;
    {
        const bool branch_taken_0x30f73c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x30f73c) {
            ctx->pc = 0x30F740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F73Cu;
            // 0x30f740: 0x26a43148  addiu       $a0, $s5, 0x3148 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12616));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F79Cu;
            goto label_30f79c;
        }
    }
    ctx->pc = 0x30F744u;
label_30f744:
    // 0x30f744: 0x3c130018  lui         $s3, 0x18
    ctx->pc = 0x30f744u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24 << 16));
label_30f748:
    // 0x30f748: 0x3c120018  lui         $s2, 0x18
    ctx->pc = 0x30f748u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
label_30f74c:
    // 0x30f74c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30f74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30f750:
    // 0x30f750: 0x2665a020  addiu       $a1, $s3, -0x5FE0
    ctx->pc = 0x30f750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942752));
label_30f754:
    // 0x30f754: 0xc1eb932  jal         func_7AE4C8
label_30f758:
    if (ctx->pc == 0x30F758u) {
        ctx->pc = 0x30F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F754u;
        // 0x30f758: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F75Cu;
        goto label_30f75c;
    }
    ctx->pc = 0x30F754u;
    SET_GPR_U32(ctx, 31, 0x30F75Cu);
    ctx->pc = 0x30F758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F754u;
    // 0x30f758: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30F754u, 0x30F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F75Cu;
label_30f75c:
    // 0x30f75c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_30f760:
    if (ctx->pc == 0x30F760u) {
        ctx->pc = 0x30F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F75Cu;
        // 0x30f760: 0x2645a030  addiu       $a1, $s2, -0x5FD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F764u;
        goto label_30f764;
    }
    ctx->pc = 0x30F75Cu;
    {
        const bool branch_taken_0x30f75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F75Cu;
        // 0x30f760: 0x2645a030  addiu       $a1, $s2, -0x5FD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f75c) {
            ctx->pc = 0x30F780u;
            goto label_30f780;
        }
    }
    ctx->pc = 0x30F764u;
label_30f764:
    // 0x30f764: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30f764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30f768:
    // 0x30f768: 0xc1eb932  jal         func_7AE4C8
label_30f76c:
    if (ctx->pc == 0x30F76Cu) {
        ctx->pc = 0x30F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F768u;
        // 0x30f76c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F770u;
        goto label_30f770;
    }
    ctx->pc = 0x30F768u;
    SET_GPR_U32(ctx, 31, 0x30F770u);
    ctx->pc = 0x30F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F768u;
    // 0x30f76c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30F768u, 0x30F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F770u;
label_30f770:
    // 0x30f770: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_30f774:
    if (ctx->pc == 0x30F774u) {
        ctx->pc = 0x30F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F770u;
        // 0x30f774: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F778u;
        goto label_30f778;
    }
    ctx->pc = 0x30F770u;
    {
        const bool branch_taken_0x30f770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F770u;
        // 0x30f774: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f770) {
            ctx->pc = 0x30F780u;
            goto label_30f780;
        }
    }
    ctx->pc = 0x30F778u;
label_30f778:
    // 0x30f778: 0xc0c456a  jal         func_3115A8
label_30f77c:
    if (ctx->pc == 0x30F77Cu) {
        ctx->pc = 0x30F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F778u;
        // 0x30f77c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F780u;
        goto label_30f780;
    }
    ctx->pc = 0x30F778u;
    SET_GPR_U32(ctx, 31, 0x30F780u);
    ctx->pc = 0x30F77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F778u;
    // 0x30f77c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3115A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3115A8u, 0x30F778u, 0x30F780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F780u;
label_30f780:
    // 0x30f780: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x30f780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f784:
    // 0x30f784: 0xc0c4670  jal         func_3119C0
label_30f788:
    if (ctx->pc == 0x30F788u) {
        ctx->pc = 0x30F788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F784u;
        // 0x30f788: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F78Cu;
        goto label_30f78c;
    }
    ctx->pc = 0x30F784u;
    SET_GPR_U32(ctx, 31, 0x30F78Cu);
    ctx->pc = 0x30F788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F784u;
    // 0x30f788: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3119C0u, 0x30F784u, 0x30F78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F78Cu;
label_30f78c:
    // 0x30f78c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f78cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f790:
    // 0x30f790: 0x5600ffef  bnel        $s0, $zero, . + 4 + (-0x11 << 2)
label_30f794:
    if (ctx->pc == 0x30F794u) {
        ctx->pc = 0x30F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F790u;
        // 0x30f794: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F798u;
        goto label_30f798;
    }
    ctx->pc = 0x30F790u;
    {
        const bool branch_taken_0x30f790 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f790) {
            ctx->pc = 0x30F794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F790u;
            // 0x30f794: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30f750;
        }
    }
    ctx->pc = 0x30F798u;
label_30f798:
    // 0x30f798: 0x26a43148  addiu       $a0, $s5, 0x3148
    ctx->pc = 0x30f798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12616));
label_30f79c:
    // 0x30f79c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x30f79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_30f7a0:
    // 0x30f7a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30f7a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30f7a4:
    // 0x30f7a4: 0xc0b6450  jal         func_2D9140
label_30f7a8:
    if (ctx->pc == 0x30F7A8u) {
        ctx->pc = 0x30F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7A4u;
        // 0x30f7a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F7ACu;
        goto label_30f7ac;
    }
    ctx->pc = 0x30F7A4u;
    SET_GPR_U32(ctx, 31, 0x30F7ACu);
    ctx->pc = 0x30F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F7A4u;
    // 0x30f7a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9140u, 0x30F7A4u, 0x30F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F7ACu;
label_30f7ac:
    // 0x30f7ac: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x30f7acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30f7b0:
    // 0x30f7b0: 0x8ed02cbc  lw          $s0, 0x2CBC($s6)
    ctx->pc = 0x30f7b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 11452)));
label_30f7b4:
    // 0x30f7b4: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
label_30f7b8:
    if (ctx->pc == 0x30F7B8u) {
        ctx->pc = 0x30F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7B4u;
        // 0x30f7b8: 0xae91001c  sw          $s1, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F7BCu;
        goto label_30f7bc;
    }
    ctx->pc = 0x30F7B4u;
    {
        const bool branch_taken_0x30f7b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7B4u;
        // 0x30f7b8: 0xae91001c  sw          $s1, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f7b4) {
            ctx->pc = 0x30F828u;
            goto label_30f828;
        }
    }
    ctx->pc = 0x30F7BCu;
label_30f7bc:
    // 0x30f7bc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30f7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30f7c0:
    // 0x30f7c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f7c4:
    // 0x30f7c4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30f7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30f7c8:
    // 0x30f7c8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30f7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30f7cc:
    // 0x30f7cc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30f7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30f7d0:
    // 0x30f7d0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30f7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30f7d4:
    // 0x30f7d4: 0xaec52cbc  sw          $a1, 0x2CBC($s6)
    ctx->pc = 0x30f7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 11452), GPR_U32(ctx, 5));
label_30f7d8:
    // 0x30f7d8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30f7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30f7dc:
    // 0x30f7dc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30f7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30f7e0:
    // 0x30f7e0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30f7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30f7e4:
    // 0x30f7e4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30f7e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30f7e8:
    // 0x30f7e8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30f7ec:
    if (ctx->pc == 0x30F7ECu) {
        ctx->pc = 0x30F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7E8u;
        // 0x30f7ec: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F7F0u;
        goto label_30f7f0;
    }
    ctx->pc = 0x30F7E8u;
    {
        const bool branch_taken_0x30f7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f7e8) {
            ctx->pc = 0x30F7ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F7E8u;
            // 0x30f7ec: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F804u;
            goto label_30f804;
        }
    }
    ctx->pc = 0x30F7F0u;
label_30f7f0:
    // 0x30f7f0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30f7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30f7f4:
    // 0x30f7f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30f7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30f7f8:
    // 0x30f7f8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30f7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30f7fc:
    // 0x30f7fc: 0x10000006  b           . + 4 + (0x6 << 2)
label_30f800:
    if (ctx->pc == 0x30F800u) {
        ctx->pc = 0x30F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7FCu;
        // 0x30f800: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F804u;
        goto label_30f804;
    }
    ctx->pc = 0x30F7FCu;
    {
        const bool branch_taken_0x30f7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F7FCu;
        // 0x30f800: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f7fc) {
            ctx->pc = 0x30F818u;
            goto label_30f818;
        }
    }
    ctx->pc = 0x30F804u;
label_30f804:
    // 0x30f804: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30f804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30f808:
    // 0x30f808: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30f808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f80c:
    // 0x30f80c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30f80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30f810:
    // 0x30f810: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30f810u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30f814:
    // 0x30f814: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30f814u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30f818:
    // 0x30f818: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30f818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30f81c:
    // 0x30f81c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x30f81cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f820:
    // 0x30f820: 0x1000000d  b           . + 4 + (0xD << 2)
label_30f824:
    if (ctx->pc == 0x30F824u) {
        ctx->pc = 0x30F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F820u;
        // 0x30f824: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F828u;
        goto label_30f828;
    }
    ctx->pc = 0x30F820u;
    {
        const bool branch_taken_0x30f820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F820u;
        // 0x30f824: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f820) {
            ctx->pc = 0x30F858u;
            goto label_30f858;
        }
    }
    ctx->pc = 0x30F828u;
label_30f828:
    // 0x30f828: 0x8ee23058  lw          $v0, 0x3058($s7)
    ctx->pc = 0x30f828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12376)));
label_30f82c:
    // 0x30f82c: 0x40f809  jalr        $v0
label_30f830:
    if (ctx->pc == 0x30F830u) {
        ctx->pc = 0x30F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F82Cu;
        // 0x30f830: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F834u;
        goto label_30f834;
    }
    ctx->pc = 0x30F82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F834u);
        ctx->pc = 0x30F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F82Cu;
        // 0x30f830: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F82Cu, 0x30F834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F834u;
label_30f834:
    // 0x30f834: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f838:
    // 0x30f838: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30f83c:
    // 0x30f83c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30f83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f840:
    // 0x30f840: 0xc0ca318  jal         func_328C60
label_30f844:
    if (ctx->pc == 0x30F844u) {
        ctx->pc = 0x30F844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F840u;
        // 0x30f844: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F848u;
        goto label_30f848;
    }
    ctx->pc = 0x30F840u;
    SET_GPR_U32(ctx, 31, 0x30F848u);
    ctx->pc = 0x30F844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F840u;
    // 0x30f844: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F840u, 0x30F848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F848u;
label_30f848:
    // 0x30f848: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30f848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30f84c:
    // 0x30f84c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30f84cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30f850:
    // 0x30f850: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30f850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30f854:
    // 0x30f854: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30f854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30f858:
    // 0x30f858: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x30f858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_30f85c:
    // 0x30f85c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f85cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f860:
    // 0x30f860: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f864:
    // 0x30f864: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f868:
    // 0x30f868: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f86c:
    if (ctx->pc == 0x30F86Cu) {
        ctx->pc = 0x30F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F868u;
        // 0x30f86c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F870u;
        goto label_30f870;
    }
    ctx->pc = 0x30F868u;
    {
        const bool branch_taken_0x30f868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F868u;
        // 0x30f86c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f868) {
            ctx->pc = 0x30F884u;
            goto label_30f884;
        }
    }
    ctx->pc = 0x30F870u;
label_30f870:
    // 0x30f870: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f874:
    // 0x30f874: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f878:
    // 0x30f878: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f87c:
    // 0x30f87c: 0xa0f809  jalr        $a1
label_30f880:
    if (ctx->pc == 0x30F880u) {
        ctx->pc = 0x30F884u;
        goto label_30f884;
    }
    ctx->pc = 0x30F87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F884u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F87Cu, 0x30F884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F884u;
label_30f884:
    // 0x30f884: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x30f884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_30f888:
    // 0x30f888: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f888u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f88c:
    // 0x30f88c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f890:
    // 0x30f890: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f894:
    // 0x30f894: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f898:
    if (ctx->pc == 0x30F898u) {
        ctx->pc = 0x30F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F894u;
        // 0x30f898: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F89Cu;
        goto label_30f89c;
    }
    ctx->pc = 0x30F894u;
    {
        const bool branch_taken_0x30f894 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F894u;
        // 0x30f898: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f894) {
            ctx->pc = 0x30F8B0u;
            goto label_30f8b0;
        }
    }
    ctx->pc = 0x30F89Cu;
label_30f89c:
    // 0x30f89c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f8a0:
    // 0x30f8a0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f8a4:
    // 0x30f8a4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f8a8:
    // 0x30f8a8: 0xa0f809  jalr        $a1
label_30f8ac:
    if (ctx->pc == 0x30F8ACu) {
        ctx->pc = 0x30F8B0u;
        goto label_30f8b0;
    }
    ctx->pc = 0x30F8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F8B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F8A8u, 0x30F8B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F8B0u;
label_30f8b0:
    // 0x30f8b0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x30f8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30f8b4:
    // 0x30f8b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f8b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f8b8:
    // 0x30f8b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f8bc:
    // 0x30f8bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f8bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f8c0:
    // 0x30f8c0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f8c4:
    if (ctx->pc == 0x30F8C4u) {
        ctx->pc = 0x30F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F8C0u;
        // 0x30f8c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F8C8u;
        goto label_30f8c8;
    }
    ctx->pc = 0x30F8C0u;
    {
        const bool branch_taken_0x30f8c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F8C0u;
        // 0x30f8c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f8c0) {
            ctx->pc = 0x30F8DCu;
            goto label_30f8dc;
        }
    }
    ctx->pc = 0x30F8C8u;
label_30f8c8:
    // 0x30f8c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f8cc:
    // 0x30f8cc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f8d0:
    // 0x30f8d0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f8d4:
    // 0x30f8d4: 0xa0f809  jalr        $a1
label_30f8d8:
    if (ctx->pc == 0x30F8D8u) {
        ctx->pc = 0x30F8DCu;
        goto label_30f8dc;
    }
    ctx->pc = 0x30F8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F8DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F8D4u, 0x30F8DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F8DCu;
label_30f8dc:
    // 0x30f8dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30f8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30f8e0:
    // 0x30f8e0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f8e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f8e4:
    // 0x30f8e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f8e8:
    // 0x30f8e8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f8ec:
    // 0x30f8ec: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f8f0:
    if (ctx->pc == 0x30F8F0u) {
        ctx->pc = 0x30F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F8ECu;
        // 0x30f8f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F8F4u;
        goto label_30f8f4;
    }
    ctx->pc = 0x30F8ECu;
    {
        const bool branch_taken_0x30f8ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F8ECu;
        // 0x30f8f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f8ec) {
            ctx->pc = 0x30F908u;
            goto label_30f908;
        }
    }
    ctx->pc = 0x30F8F4u;
label_30f8f4:
    // 0x30f8f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f8f8:
    // 0x30f8f8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f8fc:
    // 0x30f8fc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f900:
    // 0x30f900: 0xa0f809  jalr        $a1
label_30f904:
    if (ctx->pc == 0x30F904u) {
        ctx->pc = 0x30F908u;
        goto label_30f908;
    }
    ctx->pc = 0x30F900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F908u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F900u, 0x30F908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F908u;
label_30f908:
    // 0x30f908: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x30f908u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_30f90c:
    // 0x30f90c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x30f90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_30f910:
    // 0x30f910: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x30f910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_30f914:
    // 0x30f914: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x30f914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_30f918:
    // 0x30f918: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x30f918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_30f91c:
    // 0x30f91c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x30f91cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_30f920:
    // 0x30f920: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x30f920u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_30f924:
    // 0x30f924: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x30f924u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_30f928:
    // 0x30f928: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x30f928u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_30f92c:
    // 0x30f92c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x30f92cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_30f930:
    // 0x30f930: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x30f930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_30f934:
    // 0x30f934: 0x3e00008  jr          $ra
label_30f938:
    if (ctx->pc == 0x30F938u) {
        ctx->pc = 0x30F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F934u;
        // 0x30f938: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F93Cu;
        goto label_30f93c;
    }
    ctx->pc = 0x30F934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F934u;
        // 0x30f938: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30F93Cu;
label_30f93c:
    // 0x30f93c: 0x0  nop
    ctx->pc = 0x30f93cu;
    // NOP
label_30f940:
    // 0x30f940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30f940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30f944:
    // 0x30f944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30f944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30f948:
    // 0x30f948: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30f948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30f94c:
    // 0x30f94c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30f94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30f950:
    // 0x30f950: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x30f950u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_30f954:
    // 0x30f954: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x30f954u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_30f958:
    // 0x30f958: 0x26233058  addiu       $v1, $s1, 0x3058
    ctx->pc = 0x30f958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12376));
label_30f95c:
    // 0x30f95c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30f95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30f960:
    // 0x30f960: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x30f960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_30f964:
    // 0x30f964: 0x40f809  jalr        $v0
label_30f968:
    if (ctx->pc == 0x30F968u) {
        ctx->pc = 0x30F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F964u;
        // 0x30f968: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F96Cu;
        goto label_30f96c;
    }
    ctx->pc = 0x30F964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F96Cu);
        ctx->pc = 0x30F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F964u;
        // 0x30f968: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F964u, 0x30F96Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F96Cu;
label_30f96c:
    // 0x30f96c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30f96cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30f970:
    // 0x30f970: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x30f970u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_30f974:
    // 0x30f974: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x30f974u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_30f978:
    // 0x30f978: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30f978u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30f97c:
    // 0x30f97c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30f980:
    if (ctx->pc == 0x30F980u) {
        ctx->pc = 0x30F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F97Cu;
        // 0x30f980: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F984u;
        goto label_30f984;
    }
    ctx->pc = 0x30F97Cu;
    {
        const bool branch_taken_0x30f97c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F97Cu;
        // 0x30f980: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f97c) {
            ctx->pc = 0x30F9E8u;
            goto label_30f9e8;
        }
    }
    ctx->pc = 0x30F984u;
label_30f984:
    // 0x30f984: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30f984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30f988:
    // 0x30f988: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30f988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30f98c:
    // 0x30f98c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30f98cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30f990:
    // 0x30f990: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30f990u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30f994:
    // 0x30f994: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30f994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30f998:
    // 0x30f998: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30f998u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30f99c:
    // 0x30f99c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30f99cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30f9a0:
    // 0x30f9a0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30f9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30f9a4:
    // 0x30f9a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30f9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30f9a8:
    // 0x30f9a8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30f9a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30f9ac:
    // 0x30f9ac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30f9b0:
    if (ctx->pc == 0x30F9B0u) {
        ctx->pc = 0x30F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9ACu;
        // 0x30f9b0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F9B4u;
        goto label_30f9b4;
    }
    ctx->pc = 0x30F9ACu;
    {
        const bool branch_taken_0x30f9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f9ac) {
            ctx->pc = 0x30F9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F9ACu;
            // 0x30f9b0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F9C8u;
            goto label_30f9c8;
        }
    }
    ctx->pc = 0x30F9B4u;
label_30f9b4:
    // 0x30f9b4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30f9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30f9b8:
    // 0x30f9b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30f9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30f9bc:
    // 0x30f9bc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30f9bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30f9c0:
    // 0x30f9c0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30f9c4:
    if (ctx->pc == 0x30F9C4u) {
        ctx->pc = 0x30F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9C0u;
        // 0x30f9c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F9C8u;
        goto label_30f9c8;
    }
    ctx->pc = 0x30F9C0u;
    {
        const bool branch_taken_0x30f9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9C0u;
        // 0x30f9c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f9c0) {
            ctx->pc = 0x30F9DCu;
            goto label_30f9dc;
        }
    }
    ctx->pc = 0x30F9C8u;
label_30f9c8:
    // 0x30f9c8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30f9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30f9cc:
    // 0x30f9cc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30f9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f9d0:
    // 0x30f9d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30f9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30f9d4:
    // 0x30f9d4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30f9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30f9d8:
    // 0x30f9d8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30f9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30f9dc:
    // 0x30f9dc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30f9dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30f9e0:
    // 0x30f9e0: 0x1000000d  b           . + 4 + (0xD << 2)
label_30f9e4:
    if (ctx->pc == 0x30F9E4u) {
        ctx->pc = 0x30F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9E0u;
        // 0x30f9e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F9E8u;
        goto label_30f9e8;
    }
    ctx->pc = 0x30F9E0u;
    {
        const bool branch_taken_0x30f9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9E0u;
        // 0x30f9e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f9e0) {
            ctx->pc = 0x30FA18u;
            goto label_30fa18;
        }
    }
    ctx->pc = 0x30F9E8u;
label_30f9e8:
    // 0x30f9e8: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x30f9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_30f9ec:
    // 0x30f9ec: 0x40f809  jalr        $v0
label_30f9f0:
    if (ctx->pc == 0x30F9F0u) {
        ctx->pc = 0x30F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9ECu;
        // 0x30f9f0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F9F4u;
        goto label_30f9f4;
    }
    ctx->pc = 0x30F9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F9F4u);
        ctx->pc = 0x30F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9ECu;
        // 0x30f9f0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F9ECu, 0x30F9F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F9F4u;
label_30f9f4:
    // 0x30f9f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f9f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f9f8:
    // 0x30f9f8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30f9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30f9fc:
    // 0x30f9fc: 0xc0ca318  jal         func_328C60
label_30fa00:
    if (ctx->pc == 0x30FA00u) {
        ctx->pc = 0x30FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9FCu;
        // 0x30fa00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FA04u;
        goto label_30fa04;
    }
    ctx->pc = 0x30F9FCu;
    SET_GPR_U32(ctx, 31, 0x30FA04u);
    ctx->pc = 0x30FA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F9FCu;
    // 0x30fa00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F9FCu, 0x30FA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FA04u;
label_30fa04:
    // 0x30fa04: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30fa04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30fa08:
    // 0x30fa08: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30fa08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30fa0c:
    // 0x30fa0c: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30fa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30fa10:
    // 0x30fa10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30fa10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30fa14:
    // 0x30fa14: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30fa14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30fa18:
    // 0x30fa18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30fa18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30fa1c:
    // 0x30fa1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30fa1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30fa20:
    // 0x30fa20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30fa20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30fa24:
    // 0x30fa24: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x30fa24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30fa28:
    // 0x30fa28: 0x3e00008  jr          $ra
label_30fa2c:
    if (ctx->pc == 0x30FA2Cu) {
        ctx->pc = 0x30FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA28u;
        // 0x30fa2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FA30u;
        goto label_30fa30;
    }
    ctx->pc = 0x30FA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA28u;
        // 0x30fa2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30FA30u;
label_30fa30:
    // 0x30fa30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30fa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30fa34:
    // 0x30fa34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30fa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30fa38:
    // 0x30fa38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30fa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30fa3c:
    // 0x30fa3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30fa3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30fa40:
    // 0x30fa40: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x30fa40u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_30fa44:
    // 0x30fa44: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x30fa44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_30fa48:
    // 0x30fa48: 0x26233058  addiu       $v1, $s1, 0x3058
    ctx->pc = 0x30fa48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12376));
label_30fa4c:
    // 0x30fa4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30fa4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30fa50:
    // 0x30fa50: 0x8c620098  lw          $v0, 0x98($v1)
    ctx->pc = 0x30fa50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 152)));
label_30fa54:
    // 0x30fa54: 0x40f809  jalr        $v0
label_30fa58:
    if (ctx->pc == 0x30FA58u) {
        ctx->pc = 0x30FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA54u;
        // 0x30fa58: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FA5Cu;
        goto label_30fa5c;
    }
    ctx->pc = 0x30FA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30FA5Cu);
        ctx->pc = 0x30FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA54u;
        // 0x30fa58: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FA54u, 0x30FA5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FA5Cu;
label_30fa5c:
    // 0x30fa5c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30fa5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30fa60:
    // 0x30fa60: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x30fa60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_30fa64:
    // 0x30fa64: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x30fa64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_30fa68:
    // 0x30fa68: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30fa68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30fa6c:
    // 0x30fa6c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30fa70:
    if (ctx->pc == 0x30FA70u) {
        ctx->pc = 0x30FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA6Cu;
        // 0x30fa70: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FA74u;
        goto label_30fa74;
    }
    ctx->pc = 0x30FA6Cu;
    {
        const bool branch_taken_0x30fa6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA6Cu;
        // 0x30fa70: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fa6c) {
            ctx->pc = 0x30FAD8u;
            goto label_30fad8;
        }
    }
    ctx->pc = 0x30FA74u;
label_30fa74:
    // 0x30fa74: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30fa74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30fa78:
    // 0x30fa78: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30fa78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30fa7c:
    // 0x30fa7c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30fa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30fa80:
    // 0x30fa80: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30fa80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30fa84:
    // 0x30fa84: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30fa84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30fa88:
    // 0x30fa88: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30fa88u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30fa8c:
    // 0x30fa8c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30fa8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30fa90:
    // 0x30fa90: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30fa90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30fa94:
    // 0x30fa94: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30fa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30fa98:
    // 0x30fa98: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30fa98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30fa9c:
    // 0x30fa9c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30faa0:
    if (ctx->pc == 0x30FAA0u) {
        ctx->pc = 0x30FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA9Cu;
        // 0x30faa0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FAA4u;
        goto label_30faa4;
    }
    ctx->pc = 0x30FA9Cu;
    {
        const bool branch_taken_0x30fa9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fa9c) {
            ctx->pc = 0x30FAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FA9Cu;
            // 0x30faa0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FAB8u;
            goto label_30fab8;
        }
    }
    ctx->pc = 0x30FAA4u;
label_30faa4:
    // 0x30faa4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30faa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30faa8:
    // 0x30faa8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30faa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30faac:
    // 0x30faac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30faacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30fab0:
    // 0x30fab0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30fab4:
    if (ctx->pc == 0x30FAB4u) {
        ctx->pc = 0x30FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FAB0u;
        // 0x30fab4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FAB8u;
        goto label_30fab8;
    }
    ctx->pc = 0x30FAB0u;
    {
        const bool branch_taken_0x30fab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FAB0u;
        // 0x30fab4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fab0) {
            ctx->pc = 0x30FACCu;
            goto label_30facc;
        }
    }
    ctx->pc = 0x30FAB8u;
label_30fab8:
    // 0x30fab8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30fab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30fabc:
    // 0x30fabc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30fabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30fac0:
    // 0x30fac0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30fac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30fac4:
    // 0x30fac4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30fac4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30fac8:
    // 0x30fac8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30fac8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30facc:
    // 0x30facc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30faccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30fad0:
    // 0x30fad0: 0x1000000d  b           . + 4 + (0xD << 2)
label_30fad4:
    if (ctx->pc == 0x30FAD4u) {
        ctx->pc = 0x30FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FAD0u;
        // 0x30fad4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FAD8u;
        goto label_30fad8;
    }
    ctx->pc = 0x30FAD0u;
    {
        const bool branch_taken_0x30fad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FAD0u;
        // 0x30fad4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fad0) {
            ctx->pc = 0x30FB08u;
            goto label_30fb08;
        }
    }
    ctx->pc = 0x30FAD8u;
label_30fad8:
    // 0x30fad8: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x30fad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_30fadc:
    // 0x30fadc: 0x40f809  jalr        $v0
label_30fae0:
    if (ctx->pc == 0x30FAE0u) {
        ctx->pc = 0x30FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FADCu;
        // 0x30fae0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FAE4u;
        goto label_30fae4;
    }
    ctx->pc = 0x30FADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30FAE4u);
        ctx->pc = 0x30FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FADCu;
        // 0x30fae0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FADCu, 0x30FAE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FAE4u;
label_30fae4:
    // 0x30fae4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30fae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30fae8:
    // 0x30fae8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30fae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30faec:
    // 0x30faec: 0xc0ca318  jal         func_328C60
label_30faf0:
    if (ctx->pc == 0x30FAF0u) {
        ctx->pc = 0x30FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FAECu;
        // 0x30faf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FAF4u;
        goto label_30faf4;
    }
    ctx->pc = 0x30FAECu;
    SET_GPR_U32(ctx, 31, 0x30FAF4u);
    ctx->pc = 0x30FAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FAECu;
    // 0x30faf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30FAECu, 0x30FAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FAF4u;
label_30faf4:
    // 0x30faf4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30faf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30faf8:
    // 0x30faf8: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30faf8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30fafc:
    // 0x30fafc: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30fafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30fb00:
    // 0x30fb00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30fb00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30fb04:
    // 0x30fb04: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30fb04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30fb08:
    // 0x30fb08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30fb08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30fb0c:
    // 0x30fb0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30fb0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30fb10:
    // 0x30fb10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30fb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30fb14:
    // 0x30fb14: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x30fb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30fb18:
    // 0x30fb18: 0x3e00008  jr          $ra
label_30fb1c:
    if (ctx->pc == 0x30FB1Cu) {
        ctx->pc = 0x30FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB18u;
        // 0x30fb1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FB20u;
        goto label_30fb20;
    }
    ctx->pc = 0x30FB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB18u;
        // 0x30fb1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30FB20u;
label_30fb20:
    // 0x30fb20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x30fb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_30fb24:
    // 0x30fb24: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30fb24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30fb28:
    // 0x30fb28: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x30fb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_30fb2c:
    // 0x30fb2c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x30fb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_30fb30:
    // 0x30fb30: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x30fb30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_30fb34:
    // 0x30fb34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30fb34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30fb38:
    // 0x30fb38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x30fb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_30fb3c:
    // 0x30fb3c: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_30fb40:
    if (ctx->pc == 0x30FB40u) {
        ctx->pc = 0x30FB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB3Cu;
        // 0x30fb40: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FB44u;
        goto label_30fb44;
    }
    ctx->pc = 0x30FB3Cu;
    {
        const bool branch_taken_0x30fb3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB3Cu;
        // 0x30fb40: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fb3c) {
            ctx->pc = 0x30FBC8u;
            goto label_30fbc8;
        }
    }
    ctx->pc = 0x30FB44u;
label_30fb44:
    // 0x30fb44: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30fb44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30fb48:
    // 0x30fb48: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30fb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30fb4c:
    // 0x30fb4c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x30fb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_30fb50:
    // 0x30fb50: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30fb50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30fb54:
    // 0x30fb54: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30fb54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30fb58:
    // 0x30fb58: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30fb58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30fb5c:
    // 0x30fb5c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x30fb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_30fb60:
    // 0x30fb60: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30fb60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30fb64:
    // 0x30fb64: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30fb64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30fb68:
    // 0x30fb68: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30fb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30fb6c:
    // 0x30fb6c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30fb6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30fb70:
    // 0x30fb70: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30fb74:
    if (ctx->pc == 0x30FB74u) {
        ctx->pc = 0x30FB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB70u;
        // 0x30fb74: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FB78u;
        goto label_30fb78;
    }
    ctx->pc = 0x30FB70u;
    {
        const bool branch_taken_0x30fb70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fb70) {
            ctx->pc = 0x30FB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FB70u;
            // 0x30fb74: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FB8Cu;
            goto label_30fb8c;
        }
    }
    ctx->pc = 0x30FB78u;
label_30fb78:
    // 0x30fb78: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30fb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30fb7c:
    // 0x30fb7c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30fb7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30fb80:
    // 0x30fb80: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30fb80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30fb84:
    // 0x30fb84: 0x10000006  b           . + 4 + (0x6 << 2)
label_30fb88:
    if (ctx->pc == 0x30FB88u) {
        ctx->pc = 0x30FB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB84u;
        // 0x30fb88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FB8Cu;
        goto label_30fb8c;
    }
    ctx->pc = 0x30FB84u;
    {
        const bool branch_taken_0x30fb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FB84u;
        // 0x30fb88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fb84) {
            ctx->pc = 0x30FBA0u;
            goto label_30fba0;
        }
    }
    ctx->pc = 0x30FB8Cu;
label_30fb8c:
    // 0x30fb8c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30fb90:
    // 0x30fb90: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30fb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30fb94:
    // 0x30fb94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30fb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30fb98:
    // 0x30fb98: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30fb98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30fb9c:
    // 0x30fb9c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30fb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30fba0:
    // 0x30fba0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x30fba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30fba4:
    // 0x30fba4: 0xc0c9d22  jal         func_327488
label_30fba8:
    if (ctx->pc == 0x30FBA8u) {
        ctx->pc = 0x30FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBA4u;
        // 0x30fba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBACu;
        goto label_30fbac;
    }
    ctx->pc = 0x30FBA4u;
    SET_GPR_U32(ctx, 31, 0x30FBACu);
    ctx->pc = 0x30FBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBA4u;
    // 0x30fba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x30FBA4u, 0x30FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FBACu;
label_30fbac:
    // 0x30fbac: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_30fbb0:
    if (ctx->pc == 0x30FBB0u) {
        ctx->pc = 0x30FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBACu;
        // 0x30fbb0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBB4u;
        goto label_30fbb4;
    }
    ctx->pc = 0x30FBACu;
    {
        const bool branch_taken_0x30fbac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fbac) {
            ctx->pc = 0x30FBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FBACu;
            // 0x30fbb0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FBE4u;
            goto label_30fbe4;
        }
    }
    ctx->pc = 0x30FBB4u;
label_30fbb4:
    // 0x30fbb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30fbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30fbb8:
    // 0x30fbb8: 0xc0c7c90  jal         func_31F240
label_30fbbc:
    if (ctx->pc == 0x30FBBCu) {
        ctx->pc = 0x30FBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBB8u;
        // 0x30fbbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBC0u;
        goto label_30fbc0;
    }
    ctx->pc = 0x30FBB8u;
    SET_GPR_U32(ctx, 31, 0x30FBC0u);
    ctx->pc = 0x30FBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBB8u;
    // 0x30fbbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x30FBB8u, 0x30FBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FBC0u;
label_30fbc0:
    // 0x30fbc0: 0x10000008  b           . + 4 + (0x8 << 2)
label_30fbc4:
    if (ctx->pc == 0x30FBC4u) {
        ctx->pc = 0x30FBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBC0u;
        // 0x30fbc4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBC8u;
        goto label_30fbc8;
    }
    ctx->pc = 0x30FBC0u;
    {
        const bool branch_taken_0x30fbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBC0u;
        // 0x30fbc4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fbc0) {
            ctx->pc = 0x30FBE4u;
            goto label_30fbe4;
        }
    }
    ctx->pc = 0x30FBC8u;
label_30fbc8:
    // 0x30fbc8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30fbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30fbcc:
    // 0x30fbcc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30fbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30fbd0:
    // 0x30fbd0: 0x40f809  jalr        $v0
label_30fbd4:
    if (ctx->pc == 0x30FBD4u) {
        ctx->pc = 0x30FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBD0u;
        // 0x30fbd4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBD8u;
        goto label_30fbd8;
    }
    ctx->pc = 0x30FBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30FBD8u);
        ctx->pc = 0x30FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBD0u;
        // 0x30fbd4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FBD0u, 0x30FBD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FBD8u;
label_30fbd8:
    // 0x30fbd8: 0xc0c4dba  jal         func_3136E8
label_30fbdc:
    if (ctx->pc == 0x30FBDCu) {
        ctx->pc = 0x30FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBD8u;
        // 0x30fbdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBE0u;
        goto label_30fbe0;
    }
    ctx->pc = 0x30FBD8u;
    SET_GPR_U32(ctx, 31, 0x30FBE0u);
    ctx->pc = 0x30FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBD8u;
    // 0x30fbdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x30FBD8u, 0x30FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FBE0u;
label_30fbe0:
    // 0x30fbe0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30fbe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30fbe4:
    // 0x30fbe4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x30fbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30fbe8:
    // 0x30fbe8: 0xc0c658a  jal         func_319628
label_30fbec:
    if (ctx->pc == 0x30FBECu) {
        ctx->pc = 0x30FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBE8u;
        // 0x30fbec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FBF0u;
        goto label_30fbf0;
    }
    ctx->pc = 0x30FBE8u;
    SET_GPR_U32(ctx, 31, 0x30FBF0u);
    ctx->pc = 0x30FBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBE8u;
    // 0x30fbec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319628u, 0x30FBE8u, 0x30FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FBF0u;
label_30fbf0:
    // 0x30fbf0: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x30fbf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_30fbf4:
    // 0x30fbf4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x30fbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30fbf8:
    // 0x30fbf8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x30fbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30fbfc:
    // 0x30fbfc: 0xc0c9d30  jal         func_3274C0
label_30fc00:
    if (ctx->pc == 0x30FC00u) {
        ctx->pc = 0x30FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FBFCu;
        // 0x30fc00: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FC04u;
        goto label_30fc04;
    }
    ctx->pc = 0x30FBFCu;
    SET_GPR_U32(ctx, 31, 0x30FC04u);
    ctx->pc = 0x30FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FBFCu;
    // 0x30fc00: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x30FBFCu, 0x30FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FC04u;
label_30fc04:
    // 0x30fc04: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x30fc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30fc08:
    // 0x30fc08: 0xc0c9d5e  jal         func_327578
label_30fc0c:
    if (ctx->pc == 0x30FC0Cu) {
        ctx->pc = 0x30FC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC08u;
        // 0x30fc0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FC10u;
        goto label_30fc10;
    }
    ctx->pc = 0x30FC08u;
    SET_GPR_U32(ctx, 31, 0x30FC10u);
    ctx->pc = 0x30FC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FC08u;
    // 0x30fc0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x30FC08u, 0x30FC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FC10u;
label_30fc10:
    // 0x30fc10: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x30fc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30fc14:
    // 0x30fc14: 0xc0c9d42  jal         func_327508
label_30fc18:
    if (ctx->pc == 0x30FC18u) {
        ctx->pc = 0x30FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC14u;
        // 0x30fc18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FC1Cu;
        goto label_30fc1c;
    }
    ctx->pc = 0x30FC14u;
    SET_GPR_U32(ctx, 31, 0x30FC1Cu);
    ctx->pc = 0x30FC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FC14u;
    // 0x30fc18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x30FC14u, 0x30FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FC1Cu;
label_30fc1c:
    // 0x30fc1c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30fc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30fc20:
    // 0x30fc20: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30fc20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30fc24:
    // 0x30fc24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30fc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30fc28:
    // 0x30fc28: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30fc28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30fc2c:
    // 0x30fc2c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30fc30:
    if (ctx->pc == 0x30FC30u) {
        ctx->pc = 0x30FC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC2Cu;
        // 0x30fc30: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FC34u;
        goto label_30fc34;
    }
    ctx->pc = 0x30FC2Cu;
    {
        const bool branch_taken_0x30fc2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30FC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC2Cu;
        // 0x30fc30: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fc2c) {
            ctx->pc = 0x30FC48u;
            goto label_30fc48;
        }
    }
    ctx->pc = 0x30FC34u;
label_30fc34:
    // 0x30fc34: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30fc34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30fc38:
    // 0x30fc38: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30fc38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30fc3c:
    // 0x30fc3c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30fc3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30fc40:
    // 0x30fc40: 0xa0f809  jalr        $a1
label_30fc44:
    if (ctx->pc == 0x30FC44u) {
        ctx->pc = 0x30FC48u;
        goto label_30fc48;
    }
    ctx->pc = 0x30FC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30FC48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FC40u, 0x30FC48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FC48u;
label_30fc48:
    // 0x30fc48: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x30fc48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30fc4c:
    // 0x30fc4c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x30fc4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_30fc50:
    // 0x30fc50: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x30fc50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_30fc54:
    // 0x30fc54: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x30fc54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30fc58:
    // 0x30fc58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x30fc58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_30fc5c:
    // 0x30fc5c: 0x3e00008  jr          $ra
label_30fc60:
    if (ctx->pc == 0x30FC60u) {
        ctx->pc = 0x30FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC5Cu;
        // 0x30fc60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FC64u;
        goto label_30fc64;
    }
    ctx->pc = 0x30FC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC5Cu;
        // 0x30fc60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30FC64u;
label_30fc64:
    // 0x30fc64: 0x0  nop
    ctx->pc = 0x30fc64u;
    // NOP
label_30fc68:
    // 0x30fc68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30fc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_30fc6c:
    // 0x30fc6c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30fc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30fc70:
    // 0x30fc70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x30fc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_30fc74:
    // 0x30fc74: 0x24a5a040  addiu       $a1, $a1, -0x5FC0
    ctx->pc = 0x30fc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942784));
label_30fc78:
    // 0x30fc78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30fc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_30fc7c:
    // 0x30fc7c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x30fc7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30fc80:
    // 0x30fc80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x30fc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_30fc84:
    // 0x30fc84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30fc84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30fc88:
    // 0x30fc88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x30fc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_30fc8c:
    // 0x30fc8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30fc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30fc90:
    // 0x30fc90: 0xc1eb932  jal         func_7AE4C8
label_30fc94:
    if (ctx->pc == 0x30FC94u) {
        ctx->pc = 0x30FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC90u;
        // 0x30fc94: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FC98u;
        goto label_30fc98;
    }
    ctx->pc = 0x30FC90u;
    SET_GPR_U32(ctx, 31, 0x30FC98u);
    ctx->pc = 0x30FC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FC90u;
    // 0x30fc94: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30FC90u, 0x30FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FC98u;
label_30fc98:
    // 0x30fc98: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
label_30fc9c:
    if (ctx->pc == 0x30FC9Cu) {
        ctx->pc = 0x30FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FC98u;
        // 0x30fc9c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FCA0u;
        goto label_30fca0;
    }
    ctx->pc = 0x30FC98u;
    {
        const bool branch_taken_0x30fc98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fc98) {
            ctx->pc = 0x30FC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FC98u;
            // 0x30fc9c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FD54u;
            goto label_30fd54;
        }
    }
    ctx->pc = 0x30FCA0u;
label_30fca0:
    // 0x30fca0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30fca0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30fca4:
    // 0x30fca4: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x30fca4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_30fca8:
    // 0x30fca8: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_30fcac:
    if (ctx->pc == 0x30FCACu) {
        ctx->pc = 0x30FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FCA8u;
        // 0x30fcac: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FCB0u;
        goto label_30fcb0;
    }
    ctx->pc = 0x30FCA8u;
    {
        const bool branch_taken_0x30fca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FCA8u;
        // 0x30fcac: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fca8) {
            ctx->pc = 0x30FD30u;
            goto label_30fd30;
        }
    }
    ctx->pc = 0x30FCB0u;
label_30fcb0:
    // 0x30fcb0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30fcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30fcb4:
    // 0x30fcb4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x30fcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_30fcb8:
    // 0x30fcb8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30fcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30fcbc:
    // 0x30fcbc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30fcbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30fcc0:
    // 0x30fcc0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30fcc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30fcc4:
    // 0x30fcc4: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x30fcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_30fcc8:
    // 0x30fcc8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30fcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30fccc:
    // 0x30fccc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30fcccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30fcd0:
    // 0x30fcd0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30fcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30fcd4:
    // 0x30fcd4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30fcd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30fcd8:
    // 0x30fcd8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30fcdc:
    if (ctx->pc == 0x30FCDCu) {
        ctx->pc = 0x30FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FCD8u;
        // 0x30fcdc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FCE0u;
        goto label_30fce0;
    }
    ctx->pc = 0x30FCD8u;
    {
        const bool branch_taken_0x30fcd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fcd8) {
            ctx->pc = 0x30FCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FCD8u;
            // 0x30fcdc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FCF4u;
            goto label_30fcf4;
        }
    }
    ctx->pc = 0x30FCE0u;
label_30fce0:
    // 0x30fce0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30fce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30fce4:
    // 0x30fce4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30fce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30fce8:
    // 0x30fce8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30fce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30fcec:
    // 0x30fcec: 0x10000006  b           . + 4 + (0x6 << 2)
label_30fcf0:
    if (ctx->pc == 0x30FCF0u) {
        ctx->pc = 0x30FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FCECu;
        // 0x30fcf0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FCF4u;
        goto label_30fcf4;
    }
    ctx->pc = 0x30FCECu;
    {
        const bool branch_taken_0x30fcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FCECu;
        // 0x30fcf0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fcec) {
            ctx->pc = 0x30FD08u;
            goto label_30fd08;
        }
    }
    ctx->pc = 0x30FCF4u;
label_30fcf4:
    // 0x30fcf4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30fcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30fcf8:
    // 0x30fcf8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30fcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30fcfc:
    // 0x30fcfc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30fcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30fd00:
    // 0x30fd00: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30fd00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30fd04:
    // 0x30fd04: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30fd04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30fd08:
    // 0x30fd08: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x30fd08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30fd0c:
    // 0x30fd0c: 0xc0c9d22  jal         func_327488
label_30fd10:
    if (ctx->pc == 0x30FD10u) {
        ctx->pc = 0x30FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD0Cu;
        // 0x30fd10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD14u;
        goto label_30fd14;
    }
    ctx->pc = 0x30FD0Cu;
    SET_GPR_U32(ctx, 31, 0x30FD14u);
    ctx->pc = 0x30FD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FD0Cu;
    // 0x30fd10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x30FD0Cu, 0x30FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FD14u;
label_30fd14:
    // 0x30fd14: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_30fd18:
    if (ctx->pc == 0x30FD18u) {
        ctx->pc = 0x30FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD14u;
        // 0x30fd18: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD1Cu;
        goto label_30fd1c;
    }
    ctx->pc = 0x30FD14u;
    {
        const bool branch_taken_0x30fd14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fd14) {
            ctx->pc = 0x30FD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FD14u;
            // 0x30fd18: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FD4Cu;
            goto label_30fd4c;
        }
    }
    ctx->pc = 0x30FD1Cu;
label_30fd1c:
    // 0x30fd1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30fd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30fd20:
    // 0x30fd20: 0xc0c7c90  jal         func_31F240
label_30fd24:
    if (ctx->pc == 0x30FD24u) {
        ctx->pc = 0x30FD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD20u;
        // 0x30fd24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD28u;
        goto label_30fd28;
    }
    ctx->pc = 0x30FD20u;
    SET_GPR_U32(ctx, 31, 0x30FD28u);
    ctx->pc = 0x30FD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FD20u;
    // 0x30fd24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x30FD20u, 0x30FD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FD28u;
label_30fd28:
    // 0x30fd28: 0x10000008  b           . + 4 + (0x8 << 2)
label_30fd2c:
    if (ctx->pc == 0x30FD2Cu) {
        ctx->pc = 0x30FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD28u;
        // 0x30fd2c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD30u;
        goto label_30fd30;
    }
    ctx->pc = 0x30FD28u;
    {
        const bool branch_taken_0x30fd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD28u;
        // 0x30fd2c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fd28) {
            ctx->pc = 0x30FD4Cu;
            goto label_30fd4c;
        }
    }
    ctx->pc = 0x30FD30u;
label_30fd30:
    // 0x30fd30: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30fd30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30fd34:
    // 0x30fd34: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30fd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30fd38:
    // 0x30fd38: 0x40f809  jalr        $v0
label_30fd3c:
    if (ctx->pc == 0x30FD3Cu) {
        ctx->pc = 0x30FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD38u;
        // 0x30fd3c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD40u;
        goto label_30fd40;
    }
    ctx->pc = 0x30FD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30FD40u);
        ctx->pc = 0x30FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD38u;
        // 0x30fd3c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FD38u, 0x30FD40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FD40u;
label_30fd40:
    // 0x30fd40: 0xc0c4dba  jal         func_3136E8
label_30fd44:
    if (ctx->pc == 0x30FD44u) {
        ctx->pc = 0x30FD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD40u;
        // 0x30fd44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD48u;
        goto label_30fd48;
    }
    ctx->pc = 0x30FD40u;
    SET_GPR_U32(ctx, 31, 0x30FD48u);
    ctx->pc = 0x30FD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FD40u;
    // 0x30fd44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x30FD40u, 0x30FD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FD48u;
label_30fd48:
    // 0x30fd48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30fd48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30fd4c:
    // 0x30fd4c: 0x10000033  b           . + 4 + (0x33 << 2)
label_30fd50:
    if (ctx->pc == 0x30FD50u) {
        ctx->pc = 0x30FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD4Cu;
        // 0x30fd50: 0x8e45001c  lw          $a1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD54u;
        goto label_30fd54;
    }
    ctx->pc = 0x30FD4Cu;
    {
        const bool branch_taken_0x30fd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD4Cu;
        // 0x30fd50: 0x8e45001c  lw          $a1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fd4c) {
            ctx->pc = 0x30FE1Cu;
            goto label_30fe1c;
        }
    }
    ctx->pc = 0x30FD54u;
label_30fd54:
    // 0x30fd54: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30fd54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30fd58:
    // 0x30fd58: 0x24a5a048  addiu       $a1, $a1, -0x5FB8
    ctx->pc = 0x30fd58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942792));
label_30fd5c:
    // 0x30fd5c: 0xc1eb932  jal         func_7AE4C8
label_30fd60:
    if (ctx->pc == 0x30FD60u) {
        ctx->pc = 0x30FD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD5Cu;
        // 0x30fd60: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD64u;
        goto label_30fd64;
    }
    ctx->pc = 0x30FD5Cu;
    SET_GPR_U32(ctx, 31, 0x30FD64u);
    ctx->pc = 0x30FD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FD5Cu;
    // 0x30fd60: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30FD5Cu, 0x30FD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FD64u;
label_30fd64:
    // 0x30fd64: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
label_30fd68:
    if (ctx->pc == 0x30FD68u) {
        ctx->pc = 0x30FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD64u;
        // 0x30fd68: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD6Cu;
        goto label_30fd6c;
    }
    ctx->pc = 0x30FD64u;
    {
        const bool branch_taken_0x30fd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fd64) {
            ctx->pc = 0x30FD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FD64u;
            // 0x30fd68: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FE4Cu;
            goto label_30fe4c;
        }
    }
    ctx->pc = 0x30FD6Cu;
label_30fd6c:
    // 0x30fd6c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30fd6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30fd70:
    // 0x30fd70: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x30fd70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_30fd74:
    // 0x30fd74: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_30fd78:
    if (ctx->pc == 0x30FD78u) {
        ctx->pc = 0x30FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD74u;
        // 0x30fd78: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FD7Cu;
        goto label_30fd7c;
    }
    ctx->pc = 0x30FD74u;
    {
        const bool branch_taken_0x30fd74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FD74u;
        // 0x30fd78: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fd74) {
            ctx->pc = 0x30FDFCu;
            goto label_30fdfc;
        }
    }
    ctx->pc = 0x30FD7Cu;
label_30fd7c:
    // 0x30fd7c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30fd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30fd80:
    // 0x30fd80: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30fd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30fd84:
    // 0x30fd84: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x30fd84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_30fd88:
    // 0x30fd88: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30fd88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30fd8c:
    // 0x30fd8c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30fd8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30fd90:
    // 0x30fd90: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x30fd90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_30fd94:
    // 0x30fd94: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30fd94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30fd98:
    // 0x30fd98: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30fd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30fd9c:
    // 0x30fd9c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30fd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30fda0:
    // 0x30fda0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30fda0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30fda4:
    // 0x30fda4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30fda8:
    if (ctx->pc == 0x30FDA8u) {
        ctx->pc = 0x30FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDA4u;
        // 0x30fda8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FDACu;
        goto label_30fdac;
    }
    ctx->pc = 0x30FDA4u;
    {
        const bool branch_taken_0x30fda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fda4) {
            ctx->pc = 0x30FDA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FDA4u;
            // 0x30fda8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FDC0u;
            goto label_30fdc0;
        }
    }
    ctx->pc = 0x30FDACu;
label_30fdac:
    // 0x30fdac: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30fdacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30fdb0:
    // 0x30fdb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30fdb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30fdb4:
    // 0x30fdb4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30fdb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30fdb8:
    // 0x30fdb8: 0x10000006  b           . + 4 + (0x6 << 2)
label_30fdbc:
    if (ctx->pc == 0x30FDBCu) {
        ctx->pc = 0x30FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDB8u;
        // 0x30fdbc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FDC0u;
        goto label_30fdc0;
    }
    ctx->pc = 0x30FDB8u;
    {
        const bool branch_taken_0x30fdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDB8u;
        // 0x30fdbc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fdb8) {
            ctx->pc = 0x30FDD4u;
            goto label_30fdd4;
        }
    }
    ctx->pc = 0x30FDC0u;
label_30fdc0:
    // 0x30fdc0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30fdc4:
    // 0x30fdc4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30fdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30fdc8:
    // 0x30fdc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30fdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30fdcc:
    // 0x30fdcc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30fdccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30fdd0:
    // 0x30fdd0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30fdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30fdd4:
    // 0x30fdd4: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x30fdd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30fdd8:
    // 0x30fdd8: 0xc0c9d22  jal         func_327488
label_30fddc:
    if (ctx->pc == 0x30FDDCu) {
        ctx->pc = 0x30FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDD8u;
        // 0x30fddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FDE0u;
        goto label_30fde0;
    }
    ctx->pc = 0x30FDD8u;
    SET_GPR_U32(ctx, 31, 0x30FDE0u);
    ctx->pc = 0x30FDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FDD8u;
    // 0x30fddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x30FDD8u, 0x30FDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FDE0u;
label_30fde0:
    // 0x30fde0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_30fde4:
    if (ctx->pc == 0x30FDE4u) {
        ctx->pc = 0x30FDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDE0u;
        // 0x30fde4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FDE8u;
        goto label_30fde8;
    }
    ctx->pc = 0x30FDE0u;
    {
        const bool branch_taken_0x30fde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30fde0) {
            ctx->pc = 0x30FDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FDE0u;
            // 0x30fde4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FE18u;
            goto label_30fe18;
        }
    }
    ctx->pc = 0x30FDE8u;
label_30fde8:
    // 0x30fde8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30fde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30fdec:
    // 0x30fdec: 0xc0c7c90  jal         func_31F240
label_30fdf0:
    if (ctx->pc == 0x30FDF0u) {
        ctx->pc = 0x30FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDECu;
        // 0x30fdf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FDF4u;
        goto label_30fdf4;
    }
    ctx->pc = 0x30FDECu;
    SET_GPR_U32(ctx, 31, 0x30FDF4u);
    ctx->pc = 0x30FDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FDECu;
    // 0x30fdf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x30FDECu, 0x30FDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FDF4u;
label_30fdf4:
    // 0x30fdf4: 0x10000008  b           . + 4 + (0x8 << 2)
label_30fdf8:
    if (ctx->pc == 0x30FDF8u) {
        ctx->pc = 0x30FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDF4u;
        // 0x30fdf8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FDFCu;
        goto label_30fdfc;
    }
    ctx->pc = 0x30FDF4u;
    {
        const bool branch_taken_0x30fdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FDF4u;
        // 0x30fdf8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fdf4) {
            ctx->pc = 0x30FE18u;
            goto label_30fe18;
        }
    }
    ctx->pc = 0x30FDFCu;
label_30fdfc:
    // 0x30fdfc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30fdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30fe00:
    // 0x30fe00: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30fe00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30fe04:
    // 0x30fe04: 0x40f809  jalr        $v0
label_30fe08:
    if (ctx->pc == 0x30FE08u) {
        ctx->pc = 0x30FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE04u;
        // 0x30fe08: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE0Cu;
        goto label_30fe0c;
    }
    ctx->pc = 0x30FE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30FE0Cu);
        ctx->pc = 0x30FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE04u;
        // 0x30fe08: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FE04u, 0x30FE0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FE0Cu;
label_30fe0c:
    // 0x30fe0c: 0xc0c4dba  jal         func_3136E8
label_30fe10:
    if (ctx->pc == 0x30FE10u) {
        ctx->pc = 0x30FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE0Cu;
        // 0x30fe10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE14u;
        goto label_30fe14;
    }
    ctx->pc = 0x30FE0Cu;
    SET_GPR_U32(ctx, 31, 0x30FE14u);
    ctx->pc = 0x30FE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE0Cu;
    // 0x30fe10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x30FE0Cu, 0x30FE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE14u;
label_30fe14:
    // 0x30fe14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30fe14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30fe18:
    // 0x30fe18: 0x8e450020  lw          $a1, 0x20($s2)
    ctx->pc = 0x30fe18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_30fe1c:
    // 0x30fe1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x30fe1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30fe20:
    // 0x30fe20: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x30fe20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_30fe24:
    // 0x30fe24: 0xc0c9d30  jal         func_3274C0
label_30fe28:
    if (ctx->pc == 0x30FE28u) {
        ctx->pc = 0x30FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE24u;
        // 0x30fe28: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE2Cu;
        goto label_30fe2c;
    }
    ctx->pc = 0x30FE24u;
    SET_GPR_U32(ctx, 31, 0x30FE2Cu);
    ctx->pc = 0x30FE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE24u;
    // 0x30fe28: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x30FE24u, 0x30FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE2Cu;
label_30fe2c:
    // 0x30fe2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30fe2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30fe30:
    // 0x30fe30: 0xc0c9d5e  jal         func_327578
label_30fe34:
    if (ctx->pc == 0x30FE34u) {
        ctx->pc = 0x30FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE30u;
        // 0x30fe34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE38u;
        goto label_30fe38;
    }
    ctx->pc = 0x30FE30u;
    SET_GPR_U32(ctx, 31, 0x30FE38u);
    ctx->pc = 0x30FE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE30u;
    // 0x30fe34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x30FE30u, 0x30FE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE38u;
label_30fe38:
    // 0x30fe38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x30fe38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30fe3c:
    // 0x30fe3c: 0xc0c9d42  jal         func_327508
label_30fe40:
    if (ctx->pc == 0x30FE40u) {
        ctx->pc = 0x30FE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE3Cu;
        // 0x30fe40: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE44u;
        goto label_30fe44;
    }
    ctx->pc = 0x30FE3Cu;
    SET_GPR_U32(ctx, 31, 0x30FE44u);
    ctx->pc = 0x30FE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE3Cu;
    // 0x30fe40: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x30FE3Cu, 0x30FE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE44u;
label_30fe44:
    // 0x30fe44: 0x10000030  b           . + 4 + (0x30 << 2)
label_30fe48:
    if (ctx->pc == 0x30FE48u) {
        ctx->pc = 0x30FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE44u;
        // 0x30fe48: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE4Cu;
        goto label_30fe4c;
    }
    ctx->pc = 0x30FE44u;
    {
        const bool branch_taken_0x30fe44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE44u;
        // 0x30fe48: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fe44) {
            ctx->pc = 0x30FF08u;
            goto label_30ff08;
        }
    }
    ctx->pc = 0x30FE4Cu;
label_30fe4c:
    // 0x30fe4c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30fe4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30fe50:
    // 0x30fe50: 0x24a59d50  addiu       $a1, $a1, -0x62B0
    ctx->pc = 0x30fe50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942032));
label_30fe54:
    // 0x30fe54: 0xc1eb932  jal         func_7AE4C8
label_30fe58:
    if (ctx->pc == 0x30FE58u) {
        ctx->pc = 0x30FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE54u;
        // 0x30fe58: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE5Cu;
        goto label_30fe5c;
    }
    ctx->pc = 0x30FE54u;
    SET_GPR_U32(ctx, 31, 0x30FE5Cu);
    ctx->pc = 0x30FE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE54u;
    // 0x30fe58: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30FE54u, 0x30FE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE5Cu;
label_30fe5c:
    // 0x30fe5c: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
label_30fe60:
    if (ctx->pc == 0x30FE60u) {
        ctx->pc = 0x30FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE5Cu;
        // 0x30fe60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE64u;
        goto label_30fe64;
    }
    ctx->pc = 0x30FE5Cu;
    {
        const bool branch_taken_0x30fe5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE5Cu;
        // 0x30fe60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fe5c) {
            ctx->pc = 0x30FF08u;
            goto label_30ff08;
        }
    }
    ctx->pc = 0x30FE64u;
label_30fe64:
    // 0x30fe64: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30fe64u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30fe68:
    // 0x30fe68: 0x8e4221d0  lw          $v0, 0x21D0($s2)
    ctx->pc = 0x30fe68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8656)));
label_30fe6c:
    // 0x30fe6c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_30fe70:
    if (ctx->pc == 0x30FE70u) {
        ctx->pc = 0x30FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE6Cu;
        // 0x30fe70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE74u;
        goto label_30fe74;
    }
    ctx->pc = 0x30FE6Cu;
    {
        const bool branch_taken_0x30fe6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE6Cu;
        // 0x30fe70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30fe6c) {
            ctx->pc = 0x30FF0Cu;
            goto label_30ff0c;
        }
    }
    ctx->pc = 0x30FE74u;
label_30fe74:
    // 0x30fe74: 0xc0b614a  jal         func_2D8528
label_30fe78:
    if (ctx->pc == 0x30FE78u) {
        ctx->pc = 0x30FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE74u;
        // 0x30fe78: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE7Cu;
        goto label_30fe7c;
    }
    ctx->pc = 0x30FE74u;
    SET_GPR_U32(ctx, 31, 0x30FE7Cu);
    ctx->pc = 0x30FE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE74u;
    // 0x30fe78: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30FE74u, 0x30FE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE7Cu;
label_30fe7c:
    // 0x30fe7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30fe7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30fe80:
    // 0x30fe80: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30fe80u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30fe84:
    // 0x30fe84: 0x263100e0  addiu       $s1, $s1, 0xE0
    ctx->pc = 0x30fe84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 224));
label_30fe88:
    // 0x30fe88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30fe88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30fe8c:
    // 0x30fe8c: 0xc0ca318  jal         func_328C60
label_30fe90:
    if (ctx->pc == 0x30FE90u) {
        ctx->pc = 0x30FE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FE8Cu;
        // 0x30fe90: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FE94u;
        goto label_30fe94;
    }
    ctx->pc = 0x30FE8Cu;
    SET_GPR_U32(ctx, 31, 0x30FE94u);
    ctx->pc = 0x30FE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FE8Cu;
    // 0x30fe90: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30FE8Cu, 0x30FE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FE94u;
label_30fe94:
    // 0x30fe94: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30fe94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30fe98:
    // 0x30fe98: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30fe98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30fe9c:
    // 0x30fe9c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30fe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30fea0:
    // 0x30fea0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30fea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30fea4:
    // 0x30fea4: 0xc0c447a  jal         func_3111E8
label_30fea8:
    if (ctx->pc == 0x30FEA8u) {
        ctx->pc = 0x30FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FEA4u;
        // 0x30fea8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FEACu;
        goto label_30feac;
    }
    ctx->pc = 0x30FEA4u;
    SET_GPR_U32(ctx, 31, 0x30FEACu);
    ctx->pc = 0x30FEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FEA4u;
    // 0x30fea8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30FEA4u, 0x30FEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FEACu;
label_30feac:
    // 0x30feac: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30feacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30feb0:
    // 0x30feb0: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30feb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30feb4:
    // 0x30feb4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30feb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30feb8:
    // 0x30feb8: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30feb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30febc:
    // 0x30febc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30febcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30fec0:
    // 0x30fec0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30fec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30fec4:
    // 0x30fec4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30fec8:
    // 0x30fec8: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30fec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30fecc:
    // 0x30fecc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30feccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30fed0:
    // 0x30fed0: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30fed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30fed4:
    // 0x30fed4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30fed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30fed8:
    // 0x30fed8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30fed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30fedc:
    // 0x30fedc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30fedcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30fee0:
    // 0x30fee0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30fee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30fee4:
    // 0x30fee4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30fee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30fee8:
    // 0x30fee8: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30fee8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30feec:
    // 0x30feec: 0xae5021d0  sw          $s0, 0x21D0($s2)
    ctx->pc = 0x30feecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8656), GPR_U32(ctx, 16));
label_30fef0:
    // 0x30fef0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30fef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30fef4:
    // 0x30fef4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30fef4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30fef8:
    // 0x30fef8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30fef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30fefc:
    // 0x30fefc: 0x40f809  jalr        $v0
label_30ff00:
    if (ctx->pc == 0x30FF00u) {
        ctx->pc = 0x30FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FEFCu;
        // 0x30ff00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF04u;
        goto label_30ff04;
    }
    ctx->pc = 0x30FEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30FF04u);
        ctx->pc = 0x30FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FEFCu;
        // 0x30ff00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FEFCu, 0x30FF04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FF04u;
label_30ff04:
    // 0x30ff04: 0x8e4221d0  lw          $v0, 0x21D0($s2)
    ctx->pc = 0x30ff04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8656)));
label_30ff08:
    // 0x30ff08: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x30ff08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_30ff0c:
    // 0x30ff0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x30ff0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30ff10:
    // 0x30ff10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30ff10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30ff14:
    // 0x30ff14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x30ff14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_30ff18:
    // 0x30ff18: 0x3e00008  jr          $ra
label_30ff1c:
    if (ctx->pc == 0x30FF1Cu) {
        ctx->pc = 0x30FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF18u;
        // 0x30ff1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF20u;
        goto label_30ff20;
    }
    ctx->pc = 0x30FF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF18u;
        // 0x30ff1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30FF20u;
label_30ff20:
    // 0x30ff20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30ff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_30ff24:
    // 0x30ff24: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30ff24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30ff28:
    // 0x30ff28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x30ff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_30ff2c:
    // 0x30ff2c: 0x24a5a040  addiu       $a1, $a1, -0x5FC0
    ctx->pc = 0x30ff2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942784));
label_30ff30:
    // 0x30ff30: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x30ff30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_30ff34:
    // 0x30ff34: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x30ff34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30ff38:
    // 0x30ff38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30ff38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_30ff3c:
    // 0x30ff3c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x30ff3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_30ff40:
    // 0x30ff40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x30ff40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_30ff44:
    // 0x30ff44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30ff44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30ff48:
    // 0x30ff48: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ff48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ff4c:
    // 0x30ff4c: 0xc1eb932  jal         func_7AE4C8
label_30ff50:
    if (ctx->pc == 0x30FF50u) {
        ctx->pc = 0x30FF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF4Cu;
        // 0x30ff50: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF54u;
        goto label_30ff54;
    }
    ctx->pc = 0x30FF4Cu;
    SET_GPR_U32(ctx, 31, 0x30FF54u);
    ctx->pc = 0x30FF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FF4Cu;
    // 0x30ff50: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30FF4Cu, 0x30FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FF54u;
label_30ff54:
    // 0x30ff54: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_30ff58:
    if (ctx->pc == 0x30FF58u) {
        ctx->pc = 0x30FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF54u;
        // 0x30ff58: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF5Cu;
        goto label_30ff5c;
    }
    ctx->pc = 0x30FF54u;
    {
        const bool branch_taken_0x30ff54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ff54) {
            ctx->pc = 0x30FF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30FF54u;
            // 0x30ff58: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30FF88u;
            goto label_30ff88;
        }
    }
    ctx->pc = 0x30FF5Cu;
label_30ff5c:
    // 0x30ff5c: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x30ff5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_30ff60:
    // 0x30ff60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30ff60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30ff64:
    // 0x30ff64: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x30ff64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_30ff68:
    // 0x30ff68: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x30ff68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_30ff6c:
    // 0x30ff6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30ff6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30ff70:
    // 0x30ff70: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x30ff70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_30ff74:
    // 0x30ff74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x30ff74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_30ff78:
    // 0x30ff78: 0xc0c5c68  jal         func_3171A0
label_30ff7c:
    if (ctx->pc == 0x30FF7Cu) {
        ctx->pc = 0x30FF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF78u;
        // 0x30ff7c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF80u;
        goto label_30ff80;
    }
    ctx->pc = 0x30FF78u;
    SET_GPR_U32(ctx, 31, 0x30FF80u);
    ctx->pc = 0x30FF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FF78u;
    // 0x30ff7c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30FF78u, 0x30FF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FF80u;
label_30ff80:
    // 0x30ff80: 0x10000011  b           . + 4 + (0x11 << 2)
label_30ff84:
    if (ctx->pc == 0x30FF84u) {
        ctx->pc = 0x30FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF80u;
        // 0x30ff84: 0x2644001c  addiu       $a0, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF88u;
        goto label_30ff88;
    }
    ctx->pc = 0x30FF80u;
    {
        const bool branch_taken_0x30ff80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF80u;
        // 0x30ff84: 0x2644001c  addiu       $a0, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ff80) {
            ctx->pc = 0x30FFC8u;
            goto label_30ffc8;
        }
    }
    ctx->pc = 0x30FF88u;
label_30ff88:
    // 0x30ff88: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30ff88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30ff8c:
    // 0x30ff8c: 0x24a5a048  addiu       $a1, $a1, -0x5FB8
    ctx->pc = 0x30ff8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942792));
label_30ff90:
    // 0x30ff90: 0xc1eb932  jal         func_7AE4C8
label_30ff94:
    if (ctx->pc == 0x30FF94u) {
        ctx->pc = 0x30FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF90u;
        // 0x30ff94: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FF98u;
        goto label_30ff98;
    }
    ctx->pc = 0x30FF90u;
    SET_GPR_U32(ctx, 31, 0x30FF98u);
    ctx->pc = 0x30FF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FF90u;
    // 0x30ff94: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30FF90u, 0x30FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FF98u;
label_30ff98:
    // 0x30ff98: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_30ff9c:
    if (ctx->pc == 0x30FF9Cu) {
        ctx->pc = 0x30FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF98u;
        // 0x30ff9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FFA0u;
        goto label_30ffa0;
    }
    ctx->pc = 0x30FF98u;
    {
        const bool branch_taken_0x30ff98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FF98u;
        // 0x30ff9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ff98) {
            ctx->pc = 0x310000u;
            goto label_310000;
        }
    }
    ctx->pc = 0x30FFA0u;
label_30ffa0:
    // 0x30ffa0: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x30ffa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_30ffa4:
    // 0x30ffa4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30ffa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30ffa8:
    // 0x30ffa8: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x30ffa8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_30ffac:
    // 0x30ffac: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x30ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_30ffb0:
    // 0x30ffb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30ffb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30ffb4:
    // 0x30ffb4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x30ffb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_30ffb8:
    // 0x30ffb8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x30ffb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_30ffbc:
    // 0x30ffbc: 0xc0c5c68  jal         func_3171A0
label_30ffc0:
    if (ctx->pc == 0x30FFC0u) {
        ctx->pc = 0x30FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FFBCu;
        // 0x30ffc0: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FFC4u;
        goto label_30ffc4;
    }
    ctx->pc = 0x30FFBCu;
    SET_GPR_U32(ctx, 31, 0x30FFC4u);
    ctx->pc = 0x30FFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FFBCu;
    // 0x30ffc0: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30FFBCu, 0x30FFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FFC4u;
label_30ffc4:
    // 0x30ffc4: 0x26440020  addiu       $a0, $s2, 0x20
    ctx->pc = 0x30ffc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_30ffc8:
    // 0x30ffc8: 0xc0c7c6c  jal         func_31F1B0
label_30ffcc:
    if (ctx->pc == 0x30FFCCu) {
        ctx->pc = 0x30FFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FFC8u;
        // 0x30ffcc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FFD0u;
        goto label_30ffd0;
    }
    ctx->pc = 0x30FFC8u;
    SET_GPR_U32(ctx, 31, 0x30FFD0u);
    ctx->pc = 0x30FFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30FFC8u;
    // 0x30ffcc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F1B0u, 0x30FFC8u, 0x30FFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FFD0u;
label_30ffd0:
    // 0x30ffd0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30ffd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30ffd4:
    // 0x30ffd4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30ffd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30ffd8:
    // 0x30ffd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30ffd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30ffdc:
    // 0x30ffdc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30ffdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30ffe0:
    // 0x30ffe0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30ffe4:
    if (ctx->pc == 0x30FFE4u) {
        ctx->pc = 0x30FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FFE0u;
        // 0x30ffe4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FFE8u;
        goto label_30ffe8;
    }
    ctx->pc = 0x30FFE0u;
    {
        const bool branch_taken_0x30ffe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FFE0u;
        // 0x30ffe4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ffe0) {
            ctx->pc = 0x30FFFCu;
            goto label_30fffc;
        }
    }
    ctx->pc = 0x30FFE8u;
label_30ffe8:
    // 0x30ffe8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30ffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30ffec:
    // 0x30ffec: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30ffecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30fff0:
    // 0x30fff0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30fff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30fff4:
    // 0x30fff4: 0xa0f809  jalr        $a1
label_30fff8:
    if (ctx->pc == 0x30FFF8u) {
        ctx->pc = 0x30FFFCu;
        goto label_30fffc;
    }
    ctx->pc = 0x30FFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30FFFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FFF4u, 0x30FFFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30FFFCu;
label_30fffc:
    // 0x30fffc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30fffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_310000:
    // 0x310000: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x310000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_310004:
    // 0x310004: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x310004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_310008:
    // 0x310008: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x310008u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31000c:
    // 0x31000c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31000cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_310010:
    // 0x310010: 0x3e00008  jr          $ra
label_310014:
    if (ctx->pc == 0x310014u) {
        ctx->pc = 0x310014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310010u;
        // 0x310014: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310018u;
        goto label_310018;
    }
    ctx->pc = 0x310010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310010u;
        // 0x310014: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310018u;
label_310018:
    // 0x310018: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x310018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31001c:
    // 0x31001c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31001cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_310020:
    // 0x310020: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x310020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_310024:
    // 0x310024: 0x24427010  addiu       $v0, $v0, 0x7010
    ctx->pc = 0x310024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28688));
label_310028:
    // 0x310028: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x310028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31002c:
    // 0x31002c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31002cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_310030:
    // 0x310030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x310030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_310034:
    // 0x310034: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x310034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_310038:
    // 0x310038: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x310038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_31003c:
    // 0x31003c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x31003cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_310040:
    // 0x310040: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x310040u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_310044:
    // 0x310044: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x310044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_310048:
    // 0x310048: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x310048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31004c:
    // 0x31004c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_310050:
    if (ctx->pc == 0x310050u) {
        ctx->pc = 0x310050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31004Cu;
        // 0x310050: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310054u;
        goto label_310054;
    }
    ctx->pc = 0x31004Cu;
    {
        const bool branch_taken_0x31004c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x310050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31004Cu;
        // 0x310050: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31004c) {
            ctx->pc = 0x310068u;
            goto label_310068;
        }
    }
    ctx->pc = 0x310054u;
label_310054:
    // 0x310054: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x310054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_310058:
    // 0x310058: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x310058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31005c:
    // 0x31005c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31005cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_310060:
    // 0x310060: 0xa0f809  jalr        $a1
label_310064:
    if (ctx->pc == 0x310064u) {
        ctx->pc = 0x310068u;
        goto label_310068;
    }
    ctx->pc = 0x310060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x310068u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310060u, 0x310068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310068u;
label_310068:
    // 0x310068: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x310068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31006c:
    // 0x31006c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31006cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_310070:
    // 0x310070: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x310070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_310074:
    // 0x310074: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x310074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_310078:
    // 0x310078: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31007c:
    if (ctx->pc == 0x31007Cu) {
        ctx->pc = 0x31007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310078u;
        // 0x31007c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310080u;
        goto label_310080;
    }
    ctx->pc = 0x310078u;
    {
        const bool branch_taken_0x310078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310078u;
        // 0x31007c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310078) {
            ctx->pc = 0x310094u;
            goto label_310094;
        }
    }
    ctx->pc = 0x310080u;
label_310080:
    // 0x310080: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x310080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_310084:
    // 0x310084: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x310084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_310088:
    // 0x310088: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x310088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31008c:
    // 0x31008c: 0xa0f809  jalr        $a1
label_310090:
    if (ctx->pc == 0x310090u) {
        ctx->pc = 0x310094u;
        goto label_310094;
    }
    ctx->pc = 0x31008Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x310094u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31008Cu, 0x310094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310094u;
label_310094:
    // 0x310094: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x310094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_310098:
    // 0x310098: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x310098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31009c:
    // 0x31009c: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x31009cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_3100a0:
    // 0x3100a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3100a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3100a4:
    // 0x3100a4: 0xc0c4480  jal         func_311200
label_3100a8:
    if (ctx->pc == 0x3100A8u) {
        ctx->pc = 0x3100A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100A4u;
        // 0x3100a8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3100ACu;
        goto label_3100ac;
    }
    ctx->pc = 0x3100A4u;
    SET_GPR_U32(ctx, 31, 0x3100ACu);
    ctx->pc = 0x3100A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3100A4u;
    // 0x3100a8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x3100A4u, 0x3100ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3100ACu;
label_3100ac:
    // 0x3100ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3100acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3100b0:
    // 0x3100b0: 0xc0ca372  jal         func_328DC8
label_3100b4:
    if (ctx->pc == 0x3100B4u) {
        ctx->pc = 0x3100B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100B0u;
        // 0x3100b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3100B8u;
        goto label_3100b8;
    }
    ctx->pc = 0x3100B0u;
    SET_GPR_U32(ctx, 31, 0x3100B8u);
    ctx->pc = 0x3100B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3100B0u;
    // 0x3100b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x3100B0u, 0x3100B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3100B8u;
label_3100b8:
    // 0x3100b8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3100b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3100bc:
    // 0x3100bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3100c0:
    if (ctx->pc == 0x3100C0u) {
        ctx->pc = 0x3100C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100BCu;
        // 0x3100c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3100C4u;
        goto label_3100c4;
    }
    ctx->pc = 0x3100BCu;
    {
        const bool branch_taken_0x3100bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3100C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100BCu;
        // 0x3100c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3100bc) {
            ctx->pc = 0x3100CCu;
            goto label_3100cc;
        }
    }
    ctx->pc = 0x3100C4u;
label_3100c4:
    // 0x3100c4: 0xc0b615a  jal         func_2D8568
label_3100c8:
    if (ctx->pc == 0x3100C8u) {
        ctx->pc = 0x3100C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100C4u;
        // 0x3100c8: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3100CCu;
        goto label_3100cc;
    }
    ctx->pc = 0x3100C4u;
    SET_GPR_U32(ctx, 31, 0x3100CCu);
    ctx->pc = 0x3100C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3100C4u;
    // 0x3100c8: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3100C4u, 0x3100CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3100CCu;
label_3100cc:
    // 0x3100cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3100ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3100d0:
    // 0x3100d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3100d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3100d4:
    // 0x3100d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3100d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3100d8:
    // 0x3100d8: 0x3e00008  jr          $ra
label_3100dc:
    if (ctx->pc == 0x3100DCu) {
        ctx->pc = 0x3100DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100D8u;
        // 0x3100dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3100E0u;
        goto label_3100e0;
    }
    ctx->pc = 0x3100D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3100DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100D8u;
        // 0x3100dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3100D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3100E0u;
label_3100e0:
    // 0x3100e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3100e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3100e4:
    // 0x3100e4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3100e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3100e8:
    // 0x3100e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3100e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3100ec:
    // 0x3100ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3100ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3100f0:
    // 0x3100f0: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x3100f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_3100f4:
    // 0x3100f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3100f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3100f8:
    // 0x3100f8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3100f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3100fc:
    // 0x3100fc: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_310100:
    if (ctx->pc == 0x310100u) {
        ctx->pc = 0x310100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100FCu;
        // 0x310100: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310104u;
        goto label_310104;
    }
    ctx->pc = 0x3100FCu;
    {
        const bool branch_taken_0x3100fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x310100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100FCu;
        // 0x310100: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3100fc) {
            ctx->pc = 0x310188u;
            goto label_310188;
        }
    }
    ctx->pc = 0x310104u;
label_310104:
    // 0x310104: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x310104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_310108:
    // 0x310108: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x310108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31010c:
    // 0x31010c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x31010cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_310110:
    // 0x310110: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x310110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_310114:
    // 0x310114: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x310114u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_310118:
    // 0x310118: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x310118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31011c:
    // 0x31011c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x31011cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_310120:
    // 0x310120: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x310120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_310124:
    // 0x310124: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x310124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_310128:
    // 0x310128: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x310128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31012c:
    // 0x31012c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31012cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_310130:
    // 0x310130: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_310134:
    if (ctx->pc == 0x310134u) {
        ctx->pc = 0x310134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310130u;
        // 0x310134: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310138u;
        goto label_310138;
    }
    ctx->pc = 0x310130u;
    {
        const bool branch_taken_0x310130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310130) {
            ctx->pc = 0x310134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310130u;
            // 0x310134: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31014Cu;
            goto label_31014c;
        }
    }
    ctx->pc = 0x310138u;
label_310138:
    // 0x310138: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x310138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31013c:
    // 0x31013c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31013cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_310140:
    // 0x310140: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x310140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_310144:
    // 0x310144: 0x10000006  b           . + 4 + (0x6 << 2)
label_310148:
    if (ctx->pc == 0x310148u) {
        ctx->pc = 0x310148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310144u;
        // 0x310148: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31014Cu;
        goto label_31014c;
    }
    ctx->pc = 0x310144u;
    {
        const bool branch_taken_0x310144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310144u;
        // 0x310148: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310144) {
            ctx->pc = 0x310160u;
            goto label_310160;
        }
    }
    ctx->pc = 0x31014Cu;
label_31014c:
    // 0x31014c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31014cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_310150:
    // 0x310150: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x310150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_310154:
    // 0x310154: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x310154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_310158:
    // 0x310158: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x310158u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31015c:
    // 0x31015c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31015cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_310160:
    // 0x310160: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x310160u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_310164:
    // 0x310164: 0xc0c9d22  jal         func_327488
label_310168:
    if (ctx->pc == 0x310168u) {
        ctx->pc = 0x310168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310164u;
        // 0x310168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31016Cu;
        goto label_31016c;
    }
    ctx->pc = 0x310164u;
    SET_GPR_U32(ctx, 31, 0x31016Cu);
    ctx->pc = 0x310168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310164u;
    // 0x310168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x310164u, 0x31016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31016Cu;
label_31016c:
    // 0x31016c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_310170:
    if (ctx->pc == 0x310170u) {
        ctx->pc = 0x310170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31016Cu;
        // 0x310170: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310174u;
        goto label_310174;
    }
    ctx->pc = 0x31016Cu;
    {
        const bool branch_taken_0x31016c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31016c) {
            ctx->pc = 0x310170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31016Cu;
            // 0x310170: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3101A4u;
            goto label_3101a4;
        }
    }
    ctx->pc = 0x310174u;
label_310174:
    // 0x310174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x310174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_310178:
    // 0x310178: 0xc0c7c90  jal         func_31F240
label_31017c:
    if (ctx->pc == 0x31017Cu) {
        ctx->pc = 0x31017Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310178u;
        // 0x31017c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310180u;
        goto label_310180;
    }
    ctx->pc = 0x310178u;
    SET_GPR_U32(ctx, 31, 0x310180u);
    ctx->pc = 0x31017Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310178u;
    // 0x31017c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x310178u, 0x310180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310180u;
label_310180:
    // 0x310180: 0x10000008  b           . + 4 + (0x8 << 2)
label_310184:
    if (ctx->pc == 0x310184u) {
        ctx->pc = 0x310184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310180u;
        // 0x310184: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310188u;
        goto label_310188;
    }
    ctx->pc = 0x310180u;
    {
        const bool branch_taken_0x310180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310180u;
        // 0x310184: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310180) {
            ctx->pc = 0x3101A4u;
            goto label_3101a4;
        }
    }
    ctx->pc = 0x310188u;
label_310188:
    // 0x310188: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x310188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31018c:
    // 0x31018c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31018cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_310190:
    // 0x310190: 0x40f809  jalr        $v0
label_310194:
    if (ctx->pc == 0x310194u) {
        ctx->pc = 0x310194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310190u;
        // 0x310194: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310198u;
        goto label_310198;
    }
    ctx->pc = 0x310190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x310198u);
        ctx->pc = 0x310194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310190u;
        // 0x310194: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310190u, 0x310198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310198u;
label_310198:
    // 0x310198: 0xc0c4dba  jal         func_3136E8
label_31019c:
    if (ctx->pc == 0x31019Cu) {
        ctx->pc = 0x31019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310198u;
        // 0x31019c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3101A0u;
        goto label_3101a0;
    }
    ctx->pc = 0x310198u;
    SET_GPR_U32(ctx, 31, 0x3101A0u);
    ctx->pc = 0x31019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310198u;
    // 0x31019c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x310198u, 0x3101A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101A0u;
label_3101a0:
    // 0x3101a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3101a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3101a4:
    // 0x3101a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3101a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3101a8:
    // 0x3101a8: 0xc0c658a  jal         func_319628
label_3101ac:
    if (ctx->pc == 0x3101ACu) {
        ctx->pc = 0x3101ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3101A8u;
        // 0x3101ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3101B0u;
        goto label_3101b0;
    }
    ctx->pc = 0x3101A8u;
    SET_GPR_U32(ctx, 31, 0x3101B0u);
    ctx->pc = 0x3101ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3101A8u;
    // 0x3101ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319628u, 0x3101A8u, 0x3101B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101B0u;
label_3101b0:
    // 0x3101b0: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x3101b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3101b4:
    // 0x3101b4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3101b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3101b8:
    // 0x3101b8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3101b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3101bc:
    // 0x3101bc: 0xc0c9d30  jal         func_3274C0
label_3101c0:
    if (ctx->pc == 0x3101C0u) {
        ctx->pc = 0x3101C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3101BCu;
        // 0x3101c0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3101C4u;
        goto label_3101c4;
    }
    ctx->pc = 0x3101BCu;
    SET_GPR_U32(ctx, 31, 0x3101C4u);
    ctx->pc = 0x3101C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3101BCu;
    // 0x3101c0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3101BCu, 0x3101C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101C4u;
label_3101c4:
    // 0x3101c4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x3101c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3101c8:
    // 0x3101c8: 0xc0c9d5e  jal         func_327578
label_3101cc:
    if (ctx->pc == 0x3101CCu) {
        ctx->pc = 0x3101CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3101C8u;
        // 0x3101cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3101D0u;
        goto label_3101d0;
    }
    ctx->pc = 0x3101C8u;
    SET_GPR_U32(ctx, 31, 0x3101D0u);
    ctx->pc = 0x3101CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3101C8u;
    // 0x3101cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3101C8u, 0x3101D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101D0u;
label_3101d0:
    // 0x3101d0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3101d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3101d4:
    // 0x3101d4: 0xc0c9d42  jal         func_327508
label_3101d8:
    if (ctx->pc == 0x3101D8u) {
        ctx->pc = 0x3101D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3101D4u;
        // 0x3101d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3101DCu;
        goto label_3101dc;
    }
    ctx->pc = 0x3101D4u;
    SET_GPR_U32(ctx, 31, 0x3101DCu);
    ctx->pc = 0x3101D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3101D4u;
    // 0x3101d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3101D4u, 0x3101DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3101DCu;
label_3101dc:
    // 0x3101dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3101dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3101e0:
    // 0x3101e0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3101e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3101e4:
    // 0x3101e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3101e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3101e8:
    // 0x3101e8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3101e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3101ec:
    // 0x3101ec: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3101f0:
    if (ctx->pc == 0x3101F0u) {
        ctx->pc = 0x3101F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3101ECu;
        // 0x3101f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3101F4u;
        goto label_3101f4;
    }
    ctx->pc = 0x3101ECu;
    {
        const bool branch_taken_0x3101ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3101F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3101ECu;
        // 0x3101f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3101ec) {
            ctx->pc = 0x310208u;
            goto label_310208;
        }
    }
    ctx->pc = 0x3101F4u;
label_3101f4:
    // 0x3101f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3101f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3101f8:
    // 0x3101f8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3101f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3101fc:
    // 0x3101fc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3101fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_310200:
    // 0x310200: 0xa0f809  jalr        $a1
label_310204:
    if (ctx->pc == 0x310204u) {
        ctx->pc = 0x310208u;
        goto label_310208;
    }
    ctx->pc = 0x310200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x310208u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310200u, 0x310208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310208u;
label_310208:
    // 0x310208: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x310208u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31020c:
    // 0x31020c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x31020cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_310210:
    // 0x310210: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x310210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_310214:
    // 0x310214: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x310214u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_310218:
    // 0x310218: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x310218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_31021c:
    // 0x31021c: 0x3e00008  jr          $ra
label_310220:
    if (ctx->pc == 0x310220u) {
        ctx->pc = 0x310220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31021Cu;
        // 0x310220: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310224u;
        goto label_310224;
    }
    ctx->pc = 0x31021Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31021Cu;
        // 0x310220: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31021Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310224u;
label_310224:
    // 0x310224: 0x0  nop
    ctx->pc = 0x310224u;
    // NOP
}
