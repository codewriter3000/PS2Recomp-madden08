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

// Function: sub_0037EB00
// Address: 0x37eb00 - 0x37f268
void sub_0037EB00_0x37eb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037EB00_0x37eb00");
#endif

    switch (ctx->pc) {
        case 0x37eb00u: goto label_37eb00;
        case 0x37eb04u: goto label_37eb04;
        case 0x37eb08u: goto label_37eb08;
        case 0x37eb0cu: goto label_37eb0c;
        case 0x37eb10u: goto label_37eb10;
        case 0x37eb14u: goto label_37eb14;
        case 0x37eb18u: goto label_37eb18;
        case 0x37eb1cu: goto label_37eb1c;
        case 0x37eb20u: goto label_37eb20;
        case 0x37eb24u: goto label_37eb24;
        case 0x37eb28u: goto label_37eb28;
        case 0x37eb2cu: goto label_37eb2c;
        case 0x37eb30u: goto label_37eb30;
        case 0x37eb34u: goto label_37eb34;
        case 0x37eb38u: goto label_37eb38;
        case 0x37eb3cu: goto label_37eb3c;
        case 0x37eb40u: goto label_37eb40;
        case 0x37eb44u: goto label_37eb44;
        case 0x37eb48u: goto label_37eb48;
        case 0x37eb4cu: goto label_37eb4c;
        case 0x37eb50u: goto label_37eb50;
        case 0x37eb54u: goto label_37eb54;
        case 0x37eb58u: goto label_37eb58;
        case 0x37eb5cu: goto label_37eb5c;
        case 0x37eb60u: goto label_37eb60;
        case 0x37eb64u: goto label_37eb64;
        case 0x37eb68u: goto label_37eb68;
        case 0x37eb6cu: goto label_37eb6c;
        case 0x37eb70u: goto label_37eb70;
        case 0x37eb74u: goto label_37eb74;
        case 0x37eb78u: goto label_37eb78;
        case 0x37eb7cu: goto label_37eb7c;
        case 0x37eb80u: goto label_37eb80;
        case 0x37eb84u: goto label_37eb84;
        case 0x37eb88u: goto label_37eb88;
        case 0x37eb8cu: goto label_37eb8c;
        case 0x37eb90u: goto label_37eb90;
        case 0x37eb94u: goto label_37eb94;
        case 0x37eb98u: goto label_37eb98;
        case 0x37eb9cu: goto label_37eb9c;
        case 0x37eba0u: goto label_37eba0;
        case 0x37eba4u: goto label_37eba4;
        case 0x37eba8u: goto label_37eba8;
        case 0x37ebacu: goto label_37ebac;
        case 0x37ebb0u: goto label_37ebb0;
        case 0x37ebb4u: goto label_37ebb4;
        case 0x37ebb8u: goto label_37ebb8;
        case 0x37ebbcu: goto label_37ebbc;
        case 0x37ebc0u: goto label_37ebc0;
        case 0x37ebc4u: goto label_37ebc4;
        case 0x37ebc8u: goto label_37ebc8;
        case 0x37ebccu: goto label_37ebcc;
        case 0x37ebd0u: goto label_37ebd0;
        case 0x37ebd4u: goto label_37ebd4;
        case 0x37ebd8u: goto label_37ebd8;
        case 0x37ebdcu: goto label_37ebdc;
        case 0x37ebe0u: goto label_37ebe0;
        case 0x37ebe4u: goto label_37ebe4;
        case 0x37ebe8u: goto label_37ebe8;
        case 0x37ebecu: goto label_37ebec;
        case 0x37ebf0u: goto label_37ebf0;
        case 0x37ebf4u: goto label_37ebf4;
        case 0x37ebf8u: goto label_37ebf8;
        case 0x37ebfcu: goto label_37ebfc;
        case 0x37ec00u: goto label_37ec00;
        case 0x37ec04u: goto label_37ec04;
        case 0x37ec08u: goto label_37ec08;
        case 0x37ec0cu: goto label_37ec0c;
        case 0x37ec10u: goto label_37ec10;
        case 0x37ec14u: goto label_37ec14;
        case 0x37ec18u: goto label_37ec18;
        case 0x37ec1cu: goto label_37ec1c;
        case 0x37ec20u: goto label_37ec20;
        case 0x37ec24u: goto label_37ec24;
        case 0x37ec28u: goto label_37ec28;
        case 0x37ec2cu: goto label_37ec2c;
        case 0x37ec30u: goto label_37ec30;
        case 0x37ec34u: goto label_37ec34;
        case 0x37ec38u: goto label_37ec38;
        case 0x37ec3cu: goto label_37ec3c;
        case 0x37ec40u: goto label_37ec40;
        case 0x37ec44u: goto label_37ec44;
        case 0x37ec48u: goto label_37ec48;
        case 0x37ec4cu: goto label_37ec4c;
        case 0x37ec50u: goto label_37ec50;
        case 0x37ec54u: goto label_37ec54;
        case 0x37ec58u: goto label_37ec58;
        case 0x37ec5cu: goto label_37ec5c;
        case 0x37ec60u: goto label_37ec60;
        case 0x37ec64u: goto label_37ec64;
        case 0x37ec68u: goto label_37ec68;
        case 0x37ec6cu: goto label_37ec6c;
        case 0x37ec70u: goto label_37ec70;
        case 0x37ec74u: goto label_37ec74;
        case 0x37ec78u: goto label_37ec78;
        case 0x37ec7cu: goto label_37ec7c;
        case 0x37ec80u: goto label_37ec80;
        case 0x37ec84u: goto label_37ec84;
        case 0x37ec88u: goto label_37ec88;
        case 0x37ec8cu: goto label_37ec8c;
        case 0x37ec90u: goto label_37ec90;
        case 0x37ec94u: goto label_37ec94;
        case 0x37ec98u: goto label_37ec98;
        case 0x37ec9cu: goto label_37ec9c;
        case 0x37eca0u: goto label_37eca0;
        case 0x37eca4u: goto label_37eca4;
        case 0x37eca8u: goto label_37eca8;
        case 0x37ecacu: goto label_37ecac;
        case 0x37ecb0u: goto label_37ecb0;
        case 0x37ecb4u: goto label_37ecb4;
        case 0x37ecb8u: goto label_37ecb8;
        case 0x37ecbcu: goto label_37ecbc;
        case 0x37ecc0u: goto label_37ecc0;
        case 0x37ecc4u: goto label_37ecc4;
        case 0x37ecc8u: goto label_37ecc8;
        case 0x37ecccu: goto label_37eccc;
        case 0x37ecd0u: goto label_37ecd0;
        case 0x37ecd4u: goto label_37ecd4;
        case 0x37ecd8u: goto label_37ecd8;
        case 0x37ecdcu: goto label_37ecdc;
        case 0x37ece0u: goto label_37ece0;
        case 0x37ece4u: goto label_37ece4;
        case 0x37ece8u: goto label_37ece8;
        case 0x37ececu: goto label_37ecec;
        case 0x37ecf0u: goto label_37ecf0;
        case 0x37ecf4u: goto label_37ecf4;
        case 0x37ecf8u: goto label_37ecf8;
        case 0x37ecfcu: goto label_37ecfc;
        case 0x37ed00u: goto label_37ed00;
        case 0x37ed04u: goto label_37ed04;
        case 0x37ed08u: goto label_37ed08;
        case 0x37ed0cu: goto label_37ed0c;
        case 0x37ed10u: goto label_37ed10;
        case 0x37ed14u: goto label_37ed14;
        case 0x37ed18u: goto label_37ed18;
        case 0x37ed1cu: goto label_37ed1c;
        case 0x37ed20u: goto label_37ed20;
        case 0x37ed24u: goto label_37ed24;
        case 0x37ed28u: goto label_37ed28;
        case 0x37ed2cu: goto label_37ed2c;
        case 0x37ed30u: goto label_37ed30;
        case 0x37ed34u: goto label_37ed34;
        case 0x37ed38u: goto label_37ed38;
        case 0x37ed3cu: goto label_37ed3c;
        case 0x37ed40u: goto label_37ed40;
        case 0x37ed44u: goto label_37ed44;
        case 0x37ed48u: goto label_37ed48;
        case 0x37ed4cu: goto label_37ed4c;
        case 0x37ed50u: goto label_37ed50;
        case 0x37ed54u: goto label_37ed54;
        case 0x37ed58u: goto label_37ed58;
        case 0x37ed5cu: goto label_37ed5c;
        case 0x37ed60u: goto label_37ed60;
        case 0x37ed64u: goto label_37ed64;
        case 0x37ed68u: goto label_37ed68;
        case 0x37ed6cu: goto label_37ed6c;
        case 0x37ed70u: goto label_37ed70;
        case 0x37ed74u: goto label_37ed74;
        case 0x37ed78u: goto label_37ed78;
        case 0x37ed7cu: goto label_37ed7c;
        case 0x37ed80u: goto label_37ed80;
        case 0x37ed84u: goto label_37ed84;
        case 0x37ed88u: goto label_37ed88;
        case 0x37ed8cu: goto label_37ed8c;
        case 0x37ed90u: goto label_37ed90;
        case 0x37ed94u: goto label_37ed94;
        case 0x37ed98u: goto label_37ed98;
        case 0x37ed9cu: goto label_37ed9c;
        case 0x37eda0u: goto label_37eda0;
        case 0x37eda4u: goto label_37eda4;
        case 0x37eda8u: goto label_37eda8;
        case 0x37edacu: goto label_37edac;
        case 0x37edb0u: goto label_37edb0;
        case 0x37edb4u: goto label_37edb4;
        case 0x37edb8u: goto label_37edb8;
        case 0x37edbcu: goto label_37edbc;
        case 0x37edc0u: goto label_37edc0;
        case 0x37edc4u: goto label_37edc4;
        case 0x37edc8u: goto label_37edc8;
        case 0x37edccu: goto label_37edcc;
        case 0x37edd0u: goto label_37edd0;
        case 0x37edd4u: goto label_37edd4;
        case 0x37edd8u: goto label_37edd8;
        case 0x37eddcu: goto label_37eddc;
        case 0x37ede0u: goto label_37ede0;
        case 0x37ede4u: goto label_37ede4;
        case 0x37ede8u: goto label_37ede8;
        case 0x37edecu: goto label_37edec;
        case 0x37edf0u: goto label_37edf0;
        case 0x37edf4u: goto label_37edf4;
        case 0x37edf8u: goto label_37edf8;
        case 0x37edfcu: goto label_37edfc;
        case 0x37ee00u: goto label_37ee00;
        case 0x37ee04u: goto label_37ee04;
        case 0x37ee08u: goto label_37ee08;
        case 0x37ee0cu: goto label_37ee0c;
        case 0x37ee10u: goto label_37ee10;
        case 0x37ee14u: goto label_37ee14;
        case 0x37ee18u: goto label_37ee18;
        case 0x37ee1cu: goto label_37ee1c;
        case 0x37ee20u: goto label_37ee20;
        case 0x37ee24u: goto label_37ee24;
        case 0x37ee28u: goto label_37ee28;
        case 0x37ee2cu: goto label_37ee2c;
        case 0x37ee30u: goto label_37ee30;
        case 0x37ee34u: goto label_37ee34;
        case 0x37ee38u: goto label_37ee38;
        case 0x37ee3cu: goto label_37ee3c;
        case 0x37ee40u: goto label_37ee40;
        case 0x37ee44u: goto label_37ee44;
        case 0x37ee48u: goto label_37ee48;
        case 0x37ee4cu: goto label_37ee4c;
        case 0x37ee50u: goto label_37ee50;
        case 0x37ee54u: goto label_37ee54;
        case 0x37ee58u: goto label_37ee58;
        case 0x37ee5cu: goto label_37ee5c;
        case 0x37ee60u: goto label_37ee60;
        case 0x37ee64u: goto label_37ee64;
        case 0x37ee68u: goto label_37ee68;
        case 0x37ee6cu: goto label_37ee6c;
        case 0x37ee70u: goto label_37ee70;
        case 0x37ee74u: goto label_37ee74;
        case 0x37ee78u: goto label_37ee78;
        case 0x37ee7cu: goto label_37ee7c;
        case 0x37ee80u: goto label_37ee80;
        case 0x37ee84u: goto label_37ee84;
        case 0x37ee88u: goto label_37ee88;
        case 0x37ee8cu: goto label_37ee8c;
        case 0x37ee90u: goto label_37ee90;
        case 0x37ee94u: goto label_37ee94;
        case 0x37ee98u: goto label_37ee98;
        case 0x37ee9cu: goto label_37ee9c;
        case 0x37eea0u: goto label_37eea0;
        case 0x37eea4u: goto label_37eea4;
        case 0x37eea8u: goto label_37eea8;
        case 0x37eeacu: goto label_37eeac;
        case 0x37eeb0u: goto label_37eeb0;
        case 0x37eeb4u: goto label_37eeb4;
        case 0x37eeb8u: goto label_37eeb8;
        case 0x37eebcu: goto label_37eebc;
        case 0x37eec0u: goto label_37eec0;
        case 0x37eec4u: goto label_37eec4;
        case 0x37eec8u: goto label_37eec8;
        case 0x37eeccu: goto label_37eecc;
        case 0x37eed0u: goto label_37eed0;
        case 0x37eed4u: goto label_37eed4;
        case 0x37eed8u: goto label_37eed8;
        case 0x37eedcu: goto label_37eedc;
        case 0x37eee0u: goto label_37eee0;
        case 0x37eee4u: goto label_37eee4;
        case 0x37eee8u: goto label_37eee8;
        case 0x37eeecu: goto label_37eeec;
        case 0x37eef0u: goto label_37eef0;
        case 0x37eef4u: goto label_37eef4;
        case 0x37eef8u: goto label_37eef8;
        case 0x37eefcu: goto label_37eefc;
        case 0x37ef00u: goto label_37ef00;
        case 0x37ef04u: goto label_37ef04;
        case 0x37ef08u: goto label_37ef08;
        case 0x37ef0cu: goto label_37ef0c;
        case 0x37ef10u: goto label_37ef10;
        case 0x37ef14u: goto label_37ef14;
        case 0x37ef18u: goto label_37ef18;
        case 0x37ef1cu: goto label_37ef1c;
        case 0x37ef20u: goto label_37ef20;
        case 0x37ef24u: goto label_37ef24;
        case 0x37ef28u: goto label_37ef28;
        case 0x37ef2cu: goto label_37ef2c;
        case 0x37ef30u: goto label_37ef30;
        case 0x37ef34u: goto label_37ef34;
        case 0x37ef38u: goto label_37ef38;
        case 0x37ef3cu: goto label_37ef3c;
        case 0x37ef40u: goto label_37ef40;
        case 0x37ef44u: goto label_37ef44;
        case 0x37ef48u: goto label_37ef48;
        case 0x37ef4cu: goto label_37ef4c;
        case 0x37ef50u: goto label_37ef50;
        case 0x37ef54u: goto label_37ef54;
        case 0x37ef58u: goto label_37ef58;
        case 0x37ef5cu: goto label_37ef5c;
        case 0x37ef60u: goto label_37ef60;
        case 0x37ef64u: goto label_37ef64;
        case 0x37ef68u: goto label_37ef68;
        case 0x37ef6cu: goto label_37ef6c;
        case 0x37ef70u: goto label_37ef70;
        case 0x37ef74u: goto label_37ef74;
        case 0x37ef78u: goto label_37ef78;
        case 0x37ef7cu: goto label_37ef7c;
        case 0x37ef80u: goto label_37ef80;
        case 0x37ef84u: goto label_37ef84;
        case 0x37ef88u: goto label_37ef88;
        case 0x37ef8cu: goto label_37ef8c;
        case 0x37ef90u: goto label_37ef90;
        case 0x37ef94u: goto label_37ef94;
        case 0x37ef98u: goto label_37ef98;
        case 0x37ef9cu: goto label_37ef9c;
        case 0x37efa0u: goto label_37efa0;
        case 0x37efa4u: goto label_37efa4;
        case 0x37efa8u: goto label_37efa8;
        case 0x37efacu: goto label_37efac;
        case 0x37efb0u: goto label_37efb0;
        case 0x37efb4u: goto label_37efb4;
        case 0x37efb8u: goto label_37efb8;
        case 0x37efbcu: goto label_37efbc;
        case 0x37efc0u: goto label_37efc0;
        case 0x37efc4u: goto label_37efc4;
        case 0x37efc8u: goto label_37efc8;
        case 0x37efccu: goto label_37efcc;
        case 0x37efd0u: goto label_37efd0;
        case 0x37efd4u: goto label_37efd4;
        case 0x37efd8u: goto label_37efd8;
        case 0x37efdcu: goto label_37efdc;
        case 0x37efe0u: goto label_37efe0;
        case 0x37efe4u: goto label_37efe4;
        case 0x37efe8u: goto label_37efe8;
        case 0x37efecu: goto label_37efec;
        case 0x37eff0u: goto label_37eff0;
        case 0x37eff4u: goto label_37eff4;
        case 0x37eff8u: goto label_37eff8;
        case 0x37effcu: goto label_37effc;
        case 0x37f000u: goto label_37f000;
        case 0x37f004u: goto label_37f004;
        case 0x37f008u: goto label_37f008;
        case 0x37f00cu: goto label_37f00c;
        case 0x37f010u: goto label_37f010;
        case 0x37f014u: goto label_37f014;
        case 0x37f018u: goto label_37f018;
        case 0x37f01cu: goto label_37f01c;
        case 0x37f020u: goto label_37f020;
        case 0x37f024u: goto label_37f024;
        case 0x37f028u: goto label_37f028;
        case 0x37f02cu: goto label_37f02c;
        case 0x37f030u: goto label_37f030;
        case 0x37f034u: goto label_37f034;
        case 0x37f038u: goto label_37f038;
        case 0x37f03cu: goto label_37f03c;
        case 0x37f040u: goto label_37f040;
        case 0x37f044u: goto label_37f044;
        case 0x37f048u: goto label_37f048;
        case 0x37f04cu: goto label_37f04c;
        case 0x37f050u: goto label_37f050;
        case 0x37f054u: goto label_37f054;
        case 0x37f058u: goto label_37f058;
        case 0x37f05cu: goto label_37f05c;
        case 0x37f060u: goto label_37f060;
        case 0x37f064u: goto label_37f064;
        case 0x37f068u: goto label_37f068;
        case 0x37f06cu: goto label_37f06c;
        case 0x37f070u: goto label_37f070;
        case 0x37f074u: goto label_37f074;
        case 0x37f078u: goto label_37f078;
        case 0x37f07cu: goto label_37f07c;
        case 0x37f080u: goto label_37f080;
        case 0x37f084u: goto label_37f084;
        case 0x37f088u: goto label_37f088;
        case 0x37f08cu: goto label_37f08c;
        case 0x37f090u: goto label_37f090;
        case 0x37f094u: goto label_37f094;
        case 0x37f098u: goto label_37f098;
        case 0x37f09cu: goto label_37f09c;
        case 0x37f0a0u: goto label_37f0a0;
        case 0x37f0a4u: goto label_37f0a4;
        case 0x37f0a8u: goto label_37f0a8;
        case 0x37f0acu: goto label_37f0ac;
        case 0x37f0b0u: goto label_37f0b0;
        case 0x37f0b4u: goto label_37f0b4;
        case 0x37f0b8u: goto label_37f0b8;
        case 0x37f0bcu: goto label_37f0bc;
        case 0x37f0c0u: goto label_37f0c0;
        case 0x37f0c4u: goto label_37f0c4;
        case 0x37f0c8u: goto label_37f0c8;
        case 0x37f0ccu: goto label_37f0cc;
        case 0x37f0d0u: goto label_37f0d0;
        case 0x37f0d4u: goto label_37f0d4;
        case 0x37f0d8u: goto label_37f0d8;
        case 0x37f0dcu: goto label_37f0dc;
        case 0x37f0e0u: goto label_37f0e0;
        case 0x37f0e4u: goto label_37f0e4;
        case 0x37f0e8u: goto label_37f0e8;
        case 0x37f0ecu: goto label_37f0ec;
        case 0x37f0f0u: goto label_37f0f0;
        case 0x37f0f4u: goto label_37f0f4;
        case 0x37f0f8u: goto label_37f0f8;
        case 0x37f0fcu: goto label_37f0fc;
        case 0x37f100u: goto label_37f100;
        case 0x37f104u: goto label_37f104;
        case 0x37f108u: goto label_37f108;
        case 0x37f10cu: goto label_37f10c;
        case 0x37f110u: goto label_37f110;
        case 0x37f114u: goto label_37f114;
        case 0x37f118u: goto label_37f118;
        case 0x37f11cu: goto label_37f11c;
        case 0x37f120u: goto label_37f120;
        case 0x37f124u: goto label_37f124;
        case 0x37f128u: goto label_37f128;
        case 0x37f12cu: goto label_37f12c;
        case 0x37f130u: goto label_37f130;
        case 0x37f134u: goto label_37f134;
        case 0x37f138u: goto label_37f138;
        case 0x37f13cu: goto label_37f13c;
        case 0x37f140u: goto label_37f140;
        case 0x37f144u: goto label_37f144;
        case 0x37f148u: goto label_37f148;
        case 0x37f14cu: goto label_37f14c;
        case 0x37f150u: goto label_37f150;
        case 0x37f154u: goto label_37f154;
        case 0x37f158u: goto label_37f158;
        case 0x37f15cu: goto label_37f15c;
        case 0x37f160u: goto label_37f160;
        case 0x37f164u: goto label_37f164;
        case 0x37f168u: goto label_37f168;
        case 0x37f16cu: goto label_37f16c;
        case 0x37f170u: goto label_37f170;
        case 0x37f174u: goto label_37f174;
        case 0x37f178u: goto label_37f178;
        case 0x37f17cu: goto label_37f17c;
        case 0x37f180u: goto label_37f180;
        case 0x37f184u: goto label_37f184;
        case 0x37f188u: goto label_37f188;
        case 0x37f18cu: goto label_37f18c;
        case 0x37f190u: goto label_37f190;
        case 0x37f194u: goto label_37f194;
        case 0x37f198u: goto label_37f198;
        case 0x37f19cu: goto label_37f19c;
        case 0x37f1a0u: goto label_37f1a0;
        case 0x37f1a4u: goto label_37f1a4;
        case 0x37f1a8u: goto label_37f1a8;
        case 0x37f1acu: goto label_37f1ac;
        case 0x37f1b0u: goto label_37f1b0;
        case 0x37f1b4u: goto label_37f1b4;
        case 0x37f1b8u: goto label_37f1b8;
        case 0x37f1bcu: goto label_37f1bc;
        case 0x37f1c0u: goto label_37f1c0;
        case 0x37f1c4u: goto label_37f1c4;
        case 0x37f1c8u: goto label_37f1c8;
        case 0x37f1ccu: goto label_37f1cc;
        case 0x37f1d0u: goto label_37f1d0;
        case 0x37f1d4u: goto label_37f1d4;
        case 0x37f1d8u: goto label_37f1d8;
        case 0x37f1dcu: goto label_37f1dc;
        case 0x37f1e0u: goto label_37f1e0;
        case 0x37f1e4u: goto label_37f1e4;
        case 0x37f1e8u: goto label_37f1e8;
        case 0x37f1ecu: goto label_37f1ec;
        case 0x37f1f0u: goto label_37f1f0;
        case 0x37f1f4u: goto label_37f1f4;
        case 0x37f1f8u: goto label_37f1f8;
        case 0x37f1fcu: goto label_37f1fc;
        case 0x37f200u: goto label_37f200;
        case 0x37f204u: goto label_37f204;
        case 0x37f208u: goto label_37f208;
        case 0x37f20cu: goto label_37f20c;
        case 0x37f210u: goto label_37f210;
        case 0x37f214u: goto label_37f214;
        case 0x37f218u: goto label_37f218;
        case 0x37f21cu: goto label_37f21c;
        case 0x37f220u: goto label_37f220;
        case 0x37f224u: goto label_37f224;
        case 0x37f228u: goto label_37f228;
        case 0x37f22cu: goto label_37f22c;
        case 0x37f230u: goto label_37f230;
        case 0x37f234u: goto label_37f234;
        case 0x37f238u: goto label_37f238;
        case 0x37f23cu: goto label_37f23c;
        case 0x37f240u: goto label_37f240;
        case 0x37f244u: goto label_37f244;
        case 0x37f248u: goto label_37f248;
        case 0x37f24cu: goto label_37f24c;
        case 0x37f250u: goto label_37f250;
        case 0x37f254u: goto label_37f254;
        case 0x37f258u: goto label_37f258;
        case 0x37f25cu: goto label_37f25c;
        case 0x37f260u: goto label_37f260;
        case 0x37f264u: goto label_37f264;
        default: break;
    }

    ctx->pc = 0x37eb00u;

label_37eb00:
    // 0x37eb00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x37eb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37eb04:
    // 0x37eb04: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x37eb04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_37eb08:
    // 0x37eb08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37eb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37eb0c:
    // 0x37eb0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37eb0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37eb10:
    // 0x37eb10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37eb10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37eb14:
    // 0x37eb14: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x37eb14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_37eb18:
    // 0x37eb18: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37eb18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37eb1c:
    // 0x37eb1c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37eb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37eb20:
    // 0x37eb20: 0x40f809  jalr        $v0
label_37eb24:
    if (ctx->pc == 0x37EB24u) {
        ctx->pc = 0x37EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EB20u;
        // 0x37eb24: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EB28u;
        goto label_37eb28;
    }
    ctx->pc = 0x37EB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EB28u);
        ctx->pc = 0x37EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EB20u;
        // 0x37eb24: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EB20u, 0x37EB28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EB28u;
label_37eb28:
    // 0x37eb28: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37eb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37eb2c:
    // 0x37eb2c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37eb2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37eb30:
    // 0x37eb30: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x37eb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37eb34:
    // 0x37eb34: 0xa0f809  jalr        $a1
label_37eb38:
    if (ctx->pc == 0x37EB38u) {
        ctx->pc = 0x37EB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EB34u;
        // 0x37eb38: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EB3Cu;
        goto label_37eb3c;
    }
    ctx->pc = 0x37EB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37EB3Cu);
        ctx->pc = 0x37EB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EB34u;
        // 0x37eb38: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EB34u, 0x37EB3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EB3Cu;
label_37eb3c:
    // 0x37eb3c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37eb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37eb40:
    // 0x37eb40: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37eb40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37eb44:
    // 0x37eb44: 0x24a5f7f0  addiu       $a1, $a1, -0x810
    ctx->pc = 0x37eb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965232));
label_37eb48:
    // 0x37eb48: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37eb48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37eb4c:
    // 0x37eb4c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37eb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37eb50:
    // 0x37eb50: 0x40f809  jalr        $v0
label_37eb54:
    if (ctx->pc == 0x37EB54u) {
        ctx->pc = 0x37EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EB50u;
        // 0x37eb54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EB58u;
        goto label_37eb58;
    }
    ctx->pc = 0x37EB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EB58u);
        ctx->pc = 0x37EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EB50u;
        // 0x37eb54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EB50u, 0x37EB58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EB58u;
label_37eb58:
    // 0x37eb58: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37eb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37eb5c:
    // 0x37eb5c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37eb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37eb60:
    // 0x37eb60: 0x24a5f808  addiu       $a1, $a1, -0x7F8
    ctx->pc = 0x37eb60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965256));
label_37eb64:
    // 0x37eb64: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37eb64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37eb68:
    // 0x37eb68: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37eb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37eb6c:
    // 0x37eb6c: 0x40f809  jalr        $v0
label_37eb70:
    if (ctx->pc == 0x37EB70u) {
        ctx->pc = 0x37EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EB6Cu;
        // 0x37eb70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EB74u;
        goto label_37eb74;
    }
    ctx->pc = 0x37EB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EB74u);
        ctx->pc = 0x37EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EB6Cu;
        // 0x37eb70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EB6Cu, 0x37EB74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EB74u;
label_37eb74:
    // 0x37eb74: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37eb74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37eb78:
    // 0x37eb78: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37eb78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37eb7c:
    // 0x37eb7c: 0x24a5f818  addiu       $a1, $a1, -0x7E8
    ctx->pc = 0x37eb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965272));
label_37eb80:
    // 0x37eb80: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37eb80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37eb84:
    // 0x37eb84: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37eb88:
    // 0x37eb88: 0x40f809  jalr        $v0
label_37eb8c:
    if (ctx->pc == 0x37EB8Cu) {
        ctx->pc = 0x37EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EB88u;
        // 0x37eb8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EB90u;
        goto label_37eb90;
    }
    ctx->pc = 0x37EB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EB90u);
        ctx->pc = 0x37EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EB88u;
        // 0x37eb8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EB88u, 0x37EB90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EB90u;
label_37eb90:
    // 0x37eb90: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37eb90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37eb94:
    // 0x37eb94: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37eb94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37eb98:
    // 0x37eb98: 0x24a5f850  addiu       $a1, $a1, -0x7B0
    ctx->pc = 0x37eb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965328));
label_37eb9c:
    // 0x37eb9c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37eb9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37eba0:
    // 0x37eba0: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37eba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37eba4:
    // 0x37eba4: 0x40f809  jalr        $v0
label_37eba8:
    if (ctx->pc == 0x37EBA8u) {
        ctx->pc = 0x37EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EBA4u;
        // 0x37eba8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EBACu;
        goto label_37ebac;
    }
    ctx->pc = 0x37EBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EBACu);
        ctx->pc = 0x37EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EBA4u;
        // 0x37eba8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EBA4u, 0x37EBACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EBACu;
label_37ebac:
    // 0x37ebac: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ebacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ebb0:
    // 0x37ebb0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ebb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37ebb4:
    // 0x37ebb4: 0x24a5f888  addiu       $a1, $a1, -0x778
    ctx->pc = 0x37ebb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965384));
label_37ebb8:
    // 0x37ebb8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37ebb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37ebbc:
    // 0x37ebbc: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37ebc0:
    // 0x37ebc0: 0x40f809  jalr        $v0
label_37ebc4:
    if (ctx->pc == 0x37EBC4u) {
        ctx->pc = 0x37EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EBC0u;
        // 0x37ebc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EBC8u;
        goto label_37ebc8;
    }
    ctx->pc = 0x37EBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EBC8u);
        ctx->pc = 0x37EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EBC0u;
        // 0x37ebc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EBC0u, 0x37EBC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EBC8u;
label_37ebc8:
    // 0x37ebc8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ebc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ebcc:
    // 0x37ebcc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ebccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37ebd0:
    // 0x37ebd0: 0x24a5f8a0  addiu       $a1, $a1, -0x760
    ctx->pc = 0x37ebd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965408));
label_37ebd4:
    // 0x37ebd4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37ebd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37ebd8:
    // 0x37ebd8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37ebd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37ebdc:
    // 0x37ebdc: 0x40f809  jalr        $v0
label_37ebe0:
    if (ctx->pc == 0x37EBE0u) {
        ctx->pc = 0x37EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EBDCu;
        // 0x37ebe0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EBE4u;
        goto label_37ebe4;
    }
    ctx->pc = 0x37EBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EBE4u);
        ctx->pc = 0x37EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EBDCu;
        // 0x37ebe0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EBDCu, 0x37EBE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EBE4u;
label_37ebe4:
    // 0x37ebe4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ebe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ebe8:
    // 0x37ebe8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ebe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37ebec:
    // 0x37ebec: 0x24a5f8d0  addiu       $a1, $a1, -0x730
    ctx->pc = 0x37ebecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965456));
label_37ebf0:
    // 0x37ebf0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37ebf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37ebf4:
    // 0x37ebf4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37ebf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37ebf8:
    // 0x37ebf8: 0x40f809  jalr        $v0
label_37ebfc:
    if (ctx->pc == 0x37EBFCu) {
        ctx->pc = 0x37EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EBF8u;
        // 0x37ebfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EC00u;
        goto label_37ec00;
    }
    ctx->pc = 0x37EBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EC00u);
        ctx->pc = 0x37EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EBF8u;
        // 0x37ebfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EBF8u, 0x37EC00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EC00u;
label_37ec00:
    // 0x37ec00: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ec00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ec04:
    // 0x37ec04: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ec04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37ec08:
    // 0x37ec08: 0x24a5f8e8  addiu       $a1, $a1, -0x718
    ctx->pc = 0x37ec08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965480));
label_37ec0c:
    // 0x37ec0c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37ec0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37ec10:
    // 0x37ec10: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37ec10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37ec14:
    // 0x37ec14: 0x40f809  jalr        $v0
label_37ec18:
    if (ctx->pc == 0x37EC18u) {
        ctx->pc = 0x37EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EC14u;
        // 0x37ec18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EC1Cu;
        goto label_37ec1c;
    }
    ctx->pc = 0x37EC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EC1Cu);
        ctx->pc = 0x37EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EC14u;
        // 0x37ec18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EC14u, 0x37EC1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EC1Cu;
label_37ec1c:
    // 0x37ec1c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ec1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ec20:
    // 0x37ec20: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ec20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37ec24:
    // 0x37ec24: 0x24a5f918  addiu       $a1, $a1, -0x6E8
    ctx->pc = 0x37ec24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965528));
label_37ec28:
    // 0x37ec28: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37ec28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37ec2c:
    // 0x37ec2c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37ec2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37ec30:
    // 0x37ec30: 0x40f809  jalr        $v0
label_37ec34:
    if (ctx->pc == 0x37EC34u) {
        ctx->pc = 0x37EC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EC30u;
        // 0x37ec34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EC38u;
        goto label_37ec38;
    }
    ctx->pc = 0x37EC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EC38u);
        ctx->pc = 0x37EC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EC30u;
        // 0x37ec34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EC30u, 0x37EC38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EC38u;
label_37ec38:
    // 0x37ec38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ec38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ec3c:
    // 0x37ec3c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ec3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37ec40:
    // 0x37ec40: 0x24a5f940  addiu       $a1, $a1, -0x6C0
    ctx->pc = 0x37ec40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965568));
label_37ec44:
    // 0x37ec44: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37ec44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37ec48:
    // 0x37ec48: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37ec48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37ec4c:
    // 0x37ec4c: 0x40f809  jalr        $v0
label_37ec50:
    if (ctx->pc == 0x37EC50u) {
        ctx->pc = 0x37EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EC4Cu;
        // 0x37ec50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EC54u;
        goto label_37ec54;
    }
    ctx->pc = 0x37EC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EC54u);
        ctx->pc = 0x37EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EC4Cu;
        // 0x37ec50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EC4Cu, 0x37EC54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EC54u;
label_37ec54:
    // 0x37ec54: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ec54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ec58:
    // 0x37ec58: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ec58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37ec5c:
    // 0x37ec5c: 0x24a5f958  addiu       $a1, $a1, -0x6A8
    ctx->pc = 0x37ec5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965592));
label_37ec60:
    // 0x37ec60: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37ec60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37ec64:
    // 0x37ec64: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37ec64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37ec68:
    // 0x37ec68: 0x40f809  jalr        $v0
label_37ec6c:
    if (ctx->pc == 0x37EC6Cu) {
        ctx->pc = 0x37EC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EC68u;
        // 0x37ec6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EC70u;
        goto label_37ec70;
    }
    ctx->pc = 0x37EC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EC70u);
        ctx->pc = 0x37EC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EC68u;
        // 0x37ec6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EC68u, 0x37EC70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EC70u;
label_37ec70:
    // 0x37ec70: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ec70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ec74:
    // 0x37ec74: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ec74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37ec78:
    // 0x37ec78: 0x24a5f828  addiu       $a1, $a1, -0x7D8
    ctx->pc = 0x37ec78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965288));
label_37ec7c:
    // 0x37ec7c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37ec7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37ec80:
    // 0x37ec80: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37ec80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37ec84:
    // 0x37ec84: 0x40f809  jalr        $v0
label_37ec88:
    if (ctx->pc == 0x37EC88u) {
        ctx->pc = 0x37EC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EC84u;
        // 0x37ec88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EC8Cu;
        goto label_37ec8c;
    }
    ctx->pc = 0x37EC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37EC8Cu);
        ctx->pc = 0x37EC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EC84u;
        // 0x37ec88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EC84u, 0x37EC8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37EC8Cu;
label_37ec8c:
    // 0x37ec8c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ec8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ec90:
    // 0x37ec90: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37ec90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_37ec94:
    // 0x37ec94: 0x24a507c8  addiu       $a1, $a1, 0x7C8
    ctx->pc = 0x37ec94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1992));
label_37ec98:
    // 0x37ec98: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37ec98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37ec9c:
    // 0x37ec9c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x37ec9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37eca0:
    // 0x37eca0: 0x40f809  jalr        $v0
label_37eca4:
    if (ctx->pc == 0x37ECA4u) {
        ctx->pc = 0x37ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ECA0u;
        // 0x37eca4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ECA8u;
        goto label_37eca8;
    }
    ctx->pc = 0x37ECA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37ECA8u);
        ctx->pc = 0x37ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ECA0u;
        // 0x37eca4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ECA0u, 0x37ECA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37ECA8u;
label_37eca8:
    // 0x37eca8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37eca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ecac:
    // 0x37ecac: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ecacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37ecb0:
    // 0x37ecb0: 0x24a5f840  addiu       $a1, $a1, -0x7C0
    ctx->pc = 0x37ecb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965312));
label_37ecb4:
    // 0x37ecb4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37ecb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37ecb8:
    // 0x37ecb8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x37ecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37ecbc:
    // 0x37ecbc: 0x40f809  jalr        $v0
label_37ecc0:
    if (ctx->pc == 0x37ECC0u) {
        ctx->pc = 0x37ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ECBCu;
        // 0x37ecc0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ECC4u;
        goto label_37ecc4;
    }
    ctx->pc = 0x37ECBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37ECC4u);
        ctx->pc = 0x37ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ECBCu;
        // 0x37ecc0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ECBCu, 0x37ECC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37ECC4u;
label_37ecc4:
    // 0x37ecc4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ecc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ecc8:
    // 0x37ecc8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ecc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37eccc:
    // 0x37eccc: 0x24a5f868  addiu       $a1, $a1, -0x798
    ctx->pc = 0x37ecccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965352));
label_37ecd0:
    // 0x37ecd0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37ecd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37ecd4:
    // 0x37ecd4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x37ecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37ecd8:
    // 0x37ecd8: 0x40f809  jalr        $v0
label_37ecdc:
    if (ctx->pc == 0x37ECDCu) {
        ctx->pc = 0x37ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ECD8u;
        // 0x37ecdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ECE0u;
        goto label_37ece0;
    }
    ctx->pc = 0x37ECD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37ECE0u);
        ctx->pc = 0x37ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ECD8u;
        // 0x37ecdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ECD8u, 0x37ECE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37ECE0u;
label_37ece0:
    // 0x37ece0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ece0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ece4:
    // 0x37ece4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ece4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37ece8:
    // 0x37ece8: 0x24a5f878  addiu       $a1, $a1, -0x788
    ctx->pc = 0x37ece8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965368));
label_37ecec:
    // 0x37ecec: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37ececu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37ecf0:
    // 0x37ecf0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x37ecf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37ecf4:
    // 0x37ecf4: 0x40f809  jalr        $v0
label_37ecf8:
    if (ctx->pc == 0x37ECF8u) {
        ctx->pc = 0x37ECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ECF4u;
        // 0x37ecf8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ECFCu;
        goto label_37ecfc;
    }
    ctx->pc = 0x37ECF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37ECFCu);
        ctx->pc = 0x37ECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ECF4u;
        // 0x37ecf8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ECF4u, 0x37ECFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37ECFCu;
label_37ecfc:
    // 0x37ecfc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ecfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ed00:
    // 0x37ed00: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ed00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37ed04:
    // 0x37ed04: 0x24a5f8b0  addiu       $a1, $a1, -0x750
    ctx->pc = 0x37ed04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965424));
label_37ed08:
    // 0x37ed08: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37ed08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37ed0c:
    // 0x37ed0c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x37ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37ed10:
    // 0x37ed10: 0x40f809  jalr        $v0
label_37ed14:
    if (ctx->pc == 0x37ED14u) {
        ctx->pc = 0x37ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ED10u;
        // 0x37ed14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ED18u;
        goto label_37ed18;
    }
    ctx->pc = 0x37ED10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37ED18u);
        ctx->pc = 0x37ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ED10u;
        // 0x37ed14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ED10u, 0x37ED18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37ED18u;
label_37ed18:
    // 0x37ed18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ed18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ed1c:
    // 0x37ed1c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ed1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37ed20:
    // 0x37ed20: 0x24a5f8c0  addiu       $a1, $a1, -0x740
    ctx->pc = 0x37ed20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965440));
label_37ed24:
    // 0x37ed24: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37ed24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37ed28:
    // 0x37ed28: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x37ed28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37ed2c:
    // 0x37ed2c: 0x40f809  jalr        $v0
label_37ed30:
    if (ctx->pc == 0x37ED30u) {
        ctx->pc = 0x37ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ED2Cu;
        // 0x37ed30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ED34u;
        goto label_37ed34;
    }
    ctx->pc = 0x37ED2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37ED34u);
        ctx->pc = 0x37ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ED2Cu;
        // 0x37ed30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ED2Cu, 0x37ED34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37ED34u;
label_37ed34:
    // 0x37ed34: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37ed34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37ed38:
    // 0x37ed38: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x37ed38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_37ed3c:
    // 0x37ed3c: 0x24a5f8f8  addiu       $a1, $a1, -0x708
    ctx->pc = 0x37ed3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965496));
label_37ed40:
    // 0x37ed40: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37ed40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37ed44:
    // 0x37ed44: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x37ed44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37ed48:
    // 0x37ed48: 0x40f809  jalr        $v0
label_37ed4c:
    if (ctx->pc == 0x37ED4Cu) {
        ctx->pc = 0x37ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ED48u;
        // 0x37ed4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ED50u;
        goto label_37ed50;
    }
    ctx->pc = 0x37ED48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37ED50u);
        ctx->pc = 0x37ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ED48u;
        // 0x37ed4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ED48u, 0x37ED50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37ED50u;
label_37ed50:
    // 0x37ed50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x37ed50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37ed54:
    // 0x37ed54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ed54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37ed58:
    // 0x37ed58: 0x3e00008  jr          $ra
label_37ed5c:
    if (ctx->pc == 0x37ED5Cu) {
        ctx->pc = 0x37ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ED58u;
        // 0x37ed5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ED60u;
        goto label_37ed60;
    }
    ctx->pc = 0x37ED58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ED58u;
        // 0x37ed5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37ED58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37ED60u;
label_37ed60:
    // 0x37ed60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37ed60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37ed64:
    // 0x37ed64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37ed64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37ed68:
    // 0x37ed68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37ed68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37ed6c:
    // 0x37ed6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37ed6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37ed70:
    // 0x37ed70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ed70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37ed74:
    // 0x37ed74: 0xc117170  jal         func_45C5C0
label_37ed78:
    if (ctx->pc == 0x37ED78u) {
        ctx->pc = 0x37ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ED74u;
        // 0x37ed78: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ED7Cu;
        goto label_37ed7c;
    }
    ctx->pc = 0x37ED74u;
    SET_GPR_U32(ctx, 31, 0x37ED7Cu);
    ctx->pc = 0x37ED78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37ED74u;
    // 0x37ed78: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37ED74u, 0x37ED7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37ED7Cu;
label_37ed7c:
    // 0x37ed7c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x37ed7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37ed80:
    // 0x37ed80: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x37ed80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_37ed84:
    // 0x37ed84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37ed84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37ed88:
    // 0x37ed88: 0xc115ce6  jal         func_457398
label_37ed8c:
    if (ctx->pc == 0x37ED8Cu) {
        ctx->pc = 0x37ED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ED88u;
        // 0x37ed8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37ED90u;
        goto label_37ed90;
    }
    ctx->pc = 0x37ED88u;
    SET_GPR_U32(ctx, 31, 0x37ED90u);
    ctx->pc = 0x37ED8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37ED88u;
    // 0x37ed8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37ED88u, 0x37ED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37ED90u;
label_37ed90:
    // 0x37ed90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37ed90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37ed94:
    // 0x37ed94: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x37ed94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37ed98:
    // 0x37ed98: 0xc0dfe06  jal         func_37F818
label_37ed9c:
    if (ctx->pc == 0x37ED9Cu) {
        ctx->pc = 0x37ED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ED98u;
        // 0x37ed9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EDA0u;
        goto label_37eda0;
    }
    ctx->pc = 0x37ED98u;
    SET_GPR_U32(ctx, 31, 0x37EDA0u);
    ctx->pc = 0x37ED9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37ED98u;
    // 0x37ed9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F818u, 0x37ED98u, 0x37EDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EDA0u;
label_37eda0:
    // 0x37eda0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37eda0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37eda4:
    // 0x37eda4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37eda4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37eda8:
    // 0x37eda8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37eda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37edac:
    // 0x37edac: 0x3e00008  jr          $ra
label_37edb0:
    if (ctx->pc == 0x37EDB0u) {
        ctx->pc = 0x37EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EDACu;
        // 0x37edb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EDB4u;
        goto label_37edb4;
    }
    ctx->pc = 0x37EDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EDACu;
        // 0x37edb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37EDB4u;
label_37edb4:
    // 0x37edb4: 0x0  nop
    ctx->pc = 0x37edb4u;
    // NOP
label_37edb8:
    // 0x37edb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37edb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37edbc:
    // 0x37edbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37edbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37edc0:
    // 0x37edc0: 0xc116f22  jal         func_45BC88
label_37edc4:
    if (ctx->pc == 0x37EDC4u) {
        ctx->pc = 0x37EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EDC0u;
        // 0x37edc4: 0x24840038  addiu       $a0, $a0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EDC8u;
        goto label_37edc8;
    }
    ctx->pc = 0x37EDC0u;
    SET_GPR_U32(ctx, 31, 0x37EDC8u);
    ctx->pc = 0x37EDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EDC0u;
    // 0x37edc4: 0x24840038  addiu       $a0, $a0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x37EDC0u, 0x37EDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EDC8u;
label_37edc8:
    // 0x37edc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37edc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37edcc:
    // 0x37edcc: 0x3e00008  jr          $ra
label_37edd0:
    if (ctx->pc == 0x37EDD0u) {
        ctx->pc = 0x37EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EDCCu;
        // 0x37edd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EDD4u;
        goto label_37edd4;
    }
    ctx->pc = 0x37EDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EDCCu;
        // 0x37edd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37EDD4u;
label_37edd4:
    // 0x37edd4: 0x0  nop
    ctx->pc = 0x37edd4u;
    // NOP
label_37edd8:
    // 0x37edd8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37edd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_37eddc:
    // 0x37eddc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37eddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_37ede0:
    // 0x37ede0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37ede0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37ede4:
    // 0x37ede4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x37ede4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37ede8:
    // 0x37ede8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37ede8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_37edec:
    // 0x37edec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x37edecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37edf0:
    // 0x37edf0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37edf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_37edf4:
    // 0x37edf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37edf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37edf8:
    // 0x37edf8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37edf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37edfc:
    // 0x37edfc: 0x8e720044  lw          $s2, 0x44($s3)
    ctx->pc = 0x37edfcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_37ee00:
    // 0x37ee00: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_37ee04:
    if (ctx->pc == 0x37EE04u) {
        ctx->pc = 0x37EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE00u;
        // 0x37ee04: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EE08u;
        goto label_37ee08;
    }
    ctx->pc = 0x37EE00u;
    {
        const bool branch_taken_0x37ee00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x37EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE00u;
        // 0x37ee04: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ee00) {
            ctx->pc = 0x37EE44u;
            goto label_37ee44;
        }
    }
    ctx->pc = 0x37EE08u;
label_37ee08:
    // 0x37ee08: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x37ee08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
label_37ee0c:
    // 0x37ee0c: 0x0  nop
    ctx->pc = 0x37ee0cu;
    // NOP
label_37ee10:
    // 0x37ee10: 0xc116efa  jal         func_45BBE8
label_37ee14:
    if (ctx->pc == 0x37EE14u) {
        ctx->pc = 0x37EE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE10u;
        // 0x37ee14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EE18u;
        goto label_37ee18;
    }
    ctx->pc = 0x37EE10u;
    SET_GPR_U32(ctx, 31, 0x37EE18u);
    ctx->pc = 0x37EE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EE10u;
    // 0x37ee14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37EE10u, 0x37EE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EE18u;
label_37ee18:
    // 0x37ee18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x37ee18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37ee1c:
    // 0x37ee1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x37ee1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_37ee20:
    // 0x37ee20: 0xc1eb932  jal         func_7AE4C8
label_37ee24:
    if (ctx->pc == 0x37EE24u) {
        ctx->pc = 0x37EE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE20u;
        // 0x37ee24: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EE28u;
        goto label_37ee28;
    }
    ctx->pc = 0x37EE20u;
    SET_GPR_U32(ctx, 31, 0x37EE28u);
    ctx->pc = 0x37EE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EE20u;
    // 0x37ee24: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37EE20u, 0x37EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EE28u;
label_37ee28:
    // 0x37ee28: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_37ee2c:
    if (ctx->pc == 0x37EE2Cu) {
        ctx->pc = 0x37EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE28u;
        // 0x37ee2c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EE30u;
        goto label_37ee30;
    }
    ctx->pc = 0x37EE28u;
    {
        const bool branch_taken_0x37ee28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE28u;
        // 0x37ee2c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ee28) {
            ctx->pc = 0x37EE38u;
            goto label_37ee38;
        }
    }
    ctx->pc = 0x37EE30u;
label_37ee30:
    // 0x37ee30: 0x10000005  b           . + 4 + (0x5 << 2)
label_37ee34:
    if (ctx->pc == 0x37EE34u) {
        ctx->pc = 0x37EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE30u;
        // 0x37ee34: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EE38u;
        goto label_37ee38;
    }
    ctx->pc = 0x37EE30u;
    {
        const bool branch_taken_0x37ee30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE30u;
        // 0x37ee34: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ee30) {
            ctx->pc = 0x37EE48u;
            goto label_37ee48;
        }
    }
    ctx->pc = 0x37EE38u;
label_37ee38:
    // 0x37ee38: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x37ee38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_37ee3c:
    // 0x37ee3c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_37ee40:
    if (ctx->pc == 0x37EE40u) {
        ctx->pc = 0x37EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE3Cu;
        // 0x37ee40: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EE44u;
        goto label_37ee44;
    }
    ctx->pc = 0x37EE3Cu;
    {
        const bool branch_taken_0x37ee3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE3Cu;
        // 0x37ee40: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ee3c) {
            ctx->pc = 0x37EE10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37ee10;
        }
    }
    ctx->pc = 0x37EE44u;
label_37ee44:
    // 0x37ee44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x37ee44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37ee48:
    // 0x37ee48: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37ee48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37ee4c:
    // 0x37ee4c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37ee4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37ee50:
    // 0x37ee50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37ee50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37ee54:
    // 0x37ee54: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37ee54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37ee58:
    // 0x37ee58: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37ee58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37ee5c:
    // 0x37ee5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ee5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37ee60:
    // 0x37ee60: 0x3e00008  jr          $ra
label_37ee64:
    if (ctx->pc == 0x37EE64u) {
        ctx->pc = 0x37EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE60u;
        // 0x37ee64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EE68u;
        goto label_37ee68;
    }
    ctx->pc = 0x37EE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE60u;
        // 0x37ee64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37EE68u;
label_37ee68:
    // 0x37ee68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37ee68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_37ee6c:
    // 0x37ee6c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37ee6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_37ee70:
    // 0x37ee70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37ee70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37ee74:
    // 0x37ee74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x37ee74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37ee78:
    // 0x37ee78: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37ee78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_37ee7c:
    // 0x37ee7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37ee7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37ee80:
    // 0x37ee80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37ee80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_37ee84:
    // 0x37ee84: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x37ee84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37ee88:
    // 0x37ee88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ee88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37ee8c:
    // 0x37ee8c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37ee8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37ee90:
    // 0x37ee90: 0x8e530044  lw          $s3, 0x44($s2)
    ctx->pc = 0x37ee90u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_37ee94:
    // 0x37ee94: 0x0  nop
    ctx->pc = 0x37ee94u;
    // NOP
label_37ee98:
    // 0x37ee98: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x37ee98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_37ee9c:
    // 0x37ee9c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_37eea0:
    if (ctx->pc == 0x37EEA0u) {
        ctx->pc = 0x37EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE9Cu;
        // 0x37eea0: 0x26500038  addiu       $s0, $s2, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EEA4u;
        goto label_37eea4;
    }
    ctx->pc = 0x37EE9Cu;
    {
        const bool branch_taken_0x37ee9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE9Cu;
        // 0x37eea0: 0x26500038  addiu       $s0, $s2, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ee9c) {
            ctx->pc = 0x37EED0u;
            goto label_37eed0;
        }
    }
    ctx->pc = 0x37EEA4u;
label_37eea4:
    // 0x37eea4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37eea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37eea8:
    // 0x37eea8: 0xc116efa  jal         func_45BBE8
label_37eeac:
    if (ctx->pc == 0x37EEACu) {
        ctx->pc = 0x37EEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EEA8u;
        // 0x37eeac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EEB0u;
        goto label_37eeb0;
    }
    ctx->pc = 0x37EEA8u;
    SET_GPR_U32(ctx, 31, 0x37EEB0u);
    ctx->pc = 0x37EEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EEA8u;
    // 0x37eeac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37EEA8u, 0x37EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EEB0u;
label_37eeb0:
    // 0x37eeb0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x37eeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_37eeb4:
    // 0x37eeb4: 0xc1eb932  jal         func_7AE4C8
label_37eeb8:
    if (ctx->pc == 0x37EEB8u) {
        ctx->pc = 0x37EEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EEB4u;
        // 0x37eeb8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EEBCu;
        goto label_37eebc;
    }
    ctx->pc = 0x37EEB4u;
    SET_GPR_U32(ctx, 31, 0x37EEBCu);
    ctx->pc = 0x37EEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EEB4u;
    // 0x37eeb8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37EEB4u, 0x37EEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EEBCu;
label_37eebc:
    // 0x37eebc: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_37eec0:
    if (ctx->pc == 0x37EEC0u) {
        ctx->pc = 0x37EEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EEBCu;
        // 0x37eec0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EEC4u;
        goto label_37eec4;
    }
    ctx->pc = 0x37EEBCu;
    {
        const bool branch_taken_0x37eebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37eebc) {
            ctx->pc = 0x37EEC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37EEBCu;
            // 0x37eec0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37EE98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37ee98;
        }
    }
    ctx->pc = 0x37EEC4u;
label_37eec4:
    // 0x37eec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37eec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37eec8:
    // 0x37eec8: 0xc116fbc  jal         func_45BEF0
label_37eecc:
    if (ctx->pc == 0x37EECCu) {
        ctx->pc = 0x37EECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EEC8u;
        // 0x37eecc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EED0u;
        goto label_37eed0;
    }
    ctx->pc = 0x37EEC8u;
    SET_GPR_U32(ctx, 31, 0x37EED0u);
    ctx->pc = 0x37EECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EEC8u;
    // 0x37eecc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x37EEC8u, 0x37EED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EED0u;
label_37eed0:
    // 0x37eed0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37eed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37eed4:
    // 0x37eed4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37eed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37eed8:
    // 0x37eed8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37eed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37eedc:
    // 0x37eedc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37eedcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37eee0:
    // 0x37eee0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37eee0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37eee4:
    // 0x37eee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37eee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37eee8:
    // 0x37eee8: 0x3e00008  jr          $ra
label_37eeec:
    if (ctx->pc == 0x37EEECu) {
        ctx->pc = 0x37EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EEE8u;
        // 0x37eeec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EEF0u;
        goto label_37eef0;
    }
    ctx->pc = 0x37EEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EEE8u;
        // 0x37eeec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37EEF0u;
label_37eef0:
    // 0x37eef0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x37eef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_37eef4:
    // 0x37eef4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x37eef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_37eef8:
    // 0x37eef8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x37eef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_37eefc:
    // 0x37eefc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37eefcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37ef00:
    // 0x37ef00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x37ef00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_37ef04:
    // 0x37ef04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x37ef04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_37ef08:
    // 0x37ef08: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x37ef08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_37ef0c:
    // 0x37ef0c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x37ef0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_37ef10:
    // 0x37ef10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ef10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37ef14:
    // 0x37ef14: 0xc117170  jal         func_45C5C0
label_37ef18:
    if (ctx->pc == 0x37EF18u) {
        ctx->pc = 0x37EF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EF14u;
        // 0x37ef18: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EF1Cu;
        goto label_37ef1c;
    }
    ctx->pc = 0x37EF14u;
    SET_GPR_U32(ctx, 31, 0x37EF1Cu);
    ctx->pc = 0x37EF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EF14u;
    // 0x37ef18: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37EF14u, 0x37EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EF1Cu;
label_37ef1c:
    // 0x37ef1c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x37ef1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37ef20:
    // 0x37ef20: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x37ef20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_37ef24:
    // 0x37ef24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37ef24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37ef28:
    // 0x37ef28: 0xc115ce6  jal         func_457398
label_37ef2c:
    if (ctx->pc == 0x37EF2Cu) {
        ctx->pc = 0x37EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EF28u;
        // 0x37ef2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EF30u;
        goto label_37ef30;
    }
    ctx->pc = 0x37EF28u;
    SET_GPR_U32(ctx, 31, 0x37EF30u);
    ctx->pc = 0x37EF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EF28u;
    // 0x37ef2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37EF28u, 0x37EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EF30u;
label_37ef30:
    // 0x37ef30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37ef30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37ef34:
    // 0x37ef34: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x37ef34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37ef38:
    // 0x37ef38: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x37ef38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37ef3c:
    // 0x37ef3c: 0xc0dfc9a  jal         func_37F268
label_37ef40:
    if (ctx->pc == 0x37EF40u) {
        ctx->pc = 0x37EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EF3Cu;
        // 0x37ef40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EF44u;
        goto label_37ef44;
    }
    ctx->pc = 0x37EF3Cu;
    SET_GPR_U32(ctx, 31, 0x37EF44u);
    ctx->pc = 0x37EF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EF3Cu;
    // 0x37ef40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F268u, 0x37EF3Cu, 0x37EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EF44u;
label_37ef44:
    // 0x37ef44: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x37ef44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_37ef48:
    // 0x37ef48: 0xc116f22  jal         func_45BC88
label_37ef4c:
    if (ctx->pc == 0x37EF4Cu) {
        ctx->pc = 0x37EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EF48u;
        // 0x37ef4c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EF50u;
        goto label_37ef50;
    }
    ctx->pc = 0x37EF48u;
    SET_GPR_U32(ctx, 31, 0x37EF50u);
    ctx->pc = 0x37EF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EF48u;
    // 0x37ef4c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x37EF48u, 0x37EF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EF50u;
label_37ef50:
    // 0x37ef50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x37ef50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37ef54:
    // 0x37ef54: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x37ef54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37ef58:
    // 0x37ef58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x37ef58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37ef5c:
    // 0x37ef5c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x37ef5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37ef60:
    // 0x37ef60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ef60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37ef64:
    // 0x37ef64: 0x3e00008  jr          $ra
label_37ef68:
    if (ctx->pc == 0x37EF68u) {
        ctx->pc = 0x37EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EF64u;
        // 0x37ef68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EF6Cu;
        goto label_37ef6c;
    }
    ctx->pc = 0x37EF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EF64u;
        // 0x37ef68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37EF6Cu;
label_37ef6c:
    // 0x37ef6c: 0x0  nop
    ctx->pc = 0x37ef6cu;
    // NOP
label_37ef70:
    // 0x37ef70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37ef70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_37ef74:
    // 0x37ef74: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37ef74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_37ef78:
    // 0x37ef78: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37ef78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37ef7c:
    // 0x37ef7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x37ef7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37ef80:
    // 0x37ef80: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37ef80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_37ef84:
    // 0x37ef84: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x37ef84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37ef88:
    // 0x37ef88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37ef88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_37ef8c:
    // 0x37ef8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ef8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37ef90:
    // 0x37ef90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37ef90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37ef94:
    // 0x37ef94: 0x8e72001c  lw          $s2, 0x1C($s3)
    ctx->pc = 0x37ef94u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_37ef98:
    // 0x37ef98: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_37ef9c:
    if (ctx->pc == 0x37EF9Cu) {
        ctx->pc = 0x37EF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EF98u;
        // 0x37ef9c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EFA0u;
        goto label_37efa0;
    }
    ctx->pc = 0x37EF98u;
    {
        const bool branch_taken_0x37ef98 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x37EF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EF98u;
        // 0x37ef9c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ef98) {
            ctx->pc = 0x37EFDCu;
            goto label_37efdc;
        }
    }
    ctx->pc = 0x37EFA0u;
label_37efa0:
    // 0x37efa0: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x37efa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_37efa4:
    // 0x37efa4: 0x0  nop
    ctx->pc = 0x37efa4u;
    // NOP
label_37efa8:
    // 0x37efa8: 0xc116efa  jal         func_45BBE8
label_37efac:
    if (ctx->pc == 0x37EFACu) {
        ctx->pc = 0x37EFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFA8u;
        // 0x37efac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EFB0u;
        goto label_37efb0;
    }
    ctx->pc = 0x37EFA8u;
    SET_GPR_U32(ctx, 31, 0x37EFB0u);
    ctx->pc = 0x37EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EFA8u;
    // 0x37efac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37EFA8u, 0x37EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EFB0u;
label_37efb0:
    // 0x37efb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x37efb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37efb4:
    // 0x37efb4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x37efb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_37efb8:
    // 0x37efb8: 0xc1eb932  jal         func_7AE4C8
label_37efbc:
    if (ctx->pc == 0x37EFBCu) {
        ctx->pc = 0x37EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFB8u;
        // 0x37efbc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EFC0u;
        goto label_37efc0;
    }
    ctx->pc = 0x37EFB8u;
    SET_GPR_U32(ctx, 31, 0x37EFC0u);
    ctx->pc = 0x37EFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EFB8u;
    // 0x37efbc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37EFB8u, 0x37EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EFC0u;
label_37efc0:
    // 0x37efc0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_37efc4:
    if (ctx->pc == 0x37EFC4u) {
        ctx->pc = 0x37EFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFC0u;
        // 0x37efc4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EFC8u;
        goto label_37efc8;
    }
    ctx->pc = 0x37EFC0u;
    {
        const bool branch_taken_0x37efc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37EFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFC0u;
        // 0x37efc4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37efc0) {
            ctx->pc = 0x37EFD0u;
            goto label_37efd0;
        }
    }
    ctx->pc = 0x37EFC8u;
label_37efc8:
    // 0x37efc8: 0x10000005  b           . + 4 + (0x5 << 2)
label_37efcc:
    if (ctx->pc == 0x37EFCCu) {
        ctx->pc = 0x37EFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFC8u;
        // 0x37efcc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EFD0u;
        goto label_37efd0;
    }
    ctx->pc = 0x37EFC8u;
    {
        const bool branch_taken_0x37efc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37EFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFC8u;
        // 0x37efcc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37efc8) {
            ctx->pc = 0x37EFE0u;
            goto label_37efe0;
        }
    }
    ctx->pc = 0x37EFD0u;
label_37efd0:
    // 0x37efd0: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x37efd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_37efd4:
    // 0x37efd4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_37efd8:
    if (ctx->pc == 0x37EFD8u) {
        ctx->pc = 0x37EFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFD4u;
        // 0x37efd8: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37EFDCu;
        goto label_37efdc;
    }
    ctx->pc = 0x37EFD4u;
    {
        const bool branch_taken_0x37efd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37EFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFD4u;
        // 0x37efd8: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37efd4) {
            ctx->pc = 0x37EFA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37efa8;
        }
    }
    ctx->pc = 0x37EFDCu;
label_37efdc:
    // 0x37efdc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x37efdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37efe0:
    // 0x37efe0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37efe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37efe4:
    // 0x37efe4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37efe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37efe8:
    // 0x37efe8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37efe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37efec:
    // 0x37efec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37efecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37eff0:
    // 0x37eff0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37eff0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37eff4:
    // 0x37eff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37eff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37eff8:
    // 0x37eff8: 0x3e00008  jr          $ra
label_37effc:
    if (ctx->pc == 0x37EFFCu) {
        ctx->pc = 0x37EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFF8u;
        // 0x37effc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F000u;
        goto label_37f000;
    }
    ctx->pc = 0x37EFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EFF8u;
        // 0x37effc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37F000u;
label_37f000:
    // 0x37f000: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37f000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_37f004:
    // 0x37f004: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37f004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_37f008:
    // 0x37f008: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37f008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37f00c:
    // 0x37f00c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x37f00cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f010:
    // 0x37f010: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37f010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_37f014:
    // 0x37f014: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37f014u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37f018:
    // 0x37f018: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37f018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_37f01c:
    // 0x37f01c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x37f01cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37f020:
    // 0x37f020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37f024:
    // 0x37f024: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37f024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37f028:
    // 0x37f028: 0x8e53001c  lw          $s3, 0x1C($s2)
    ctx->pc = 0x37f028u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_37f02c:
    // 0x37f02c: 0x0  nop
    ctx->pc = 0x37f02cu;
    // NOP
label_37f030:
    // 0x37f030: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x37f030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_37f034:
    // 0x37f034: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_37f038:
    if (ctx->pc == 0x37F038u) {
        ctx->pc = 0x37F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F034u;
        // 0x37f038: 0x26500010  addiu       $s0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F03Cu;
        goto label_37f03c;
    }
    ctx->pc = 0x37F034u;
    {
        const bool branch_taken_0x37f034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F034u;
        // 0x37f038: 0x26500010  addiu       $s0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f034) {
            ctx->pc = 0x37F068u;
            goto label_37f068;
        }
    }
    ctx->pc = 0x37F03Cu;
label_37f03c:
    // 0x37f03c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37f03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f040:
    // 0x37f040: 0xc116efa  jal         func_45BBE8
label_37f044:
    if (ctx->pc == 0x37F044u) {
        ctx->pc = 0x37F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F040u;
        // 0x37f044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F048u;
        goto label_37f048;
    }
    ctx->pc = 0x37F040u;
    SET_GPR_U32(ctx, 31, 0x37F048u);
    ctx->pc = 0x37F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F040u;
    // 0x37f044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37F040u, 0x37F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F048u;
label_37f048:
    // 0x37f048: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x37f048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_37f04c:
    // 0x37f04c: 0xc1eb932  jal         func_7AE4C8
label_37f050:
    if (ctx->pc == 0x37F050u) {
        ctx->pc = 0x37F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F04Cu;
        // 0x37f050: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F054u;
        goto label_37f054;
    }
    ctx->pc = 0x37F04Cu;
    SET_GPR_U32(ctx, 31, 0x37F054u);
    ctx->pc = 0x37F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F04Cu;
    // 0x37f050: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37F04Cu, 0x37F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F054u;
label_37f054:
    // 0x37f054: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_37f058:
    if (ctx->pc == 0x37F058u) {
        ctx->pc = 0x37F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F054u;
        // 0x37f058: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F05Cu;
        goto label_37f05c;
    }
    ctx->pc = 0x37F054u;
    {
        const bool branch_taken_0x37f054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37f054) {
            ctx->pc = 0x37F058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F054u;
            // 0x37f058: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37f030;
        }
    }
    ctx->pc = 0x37F05Cu;
label_37f05c:
    // 0x37f05c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37f05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37f060:
    // 0x37f060: 0xc116fbc  jal         func_45BEF0
label_37f064:
    if (ctx->pc == 0x37F064u) {
        ctx->pc = 0x37F064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F060u;
        // 0x37f064: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F068u;
        goto label_37f068;
    }
    ctx->pc = 0x37F060u;
    SET_GPR_U32(ctx, 31, 0x37F068u);
    ctx->pc = 0x37F064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F060u;
    // 0x37f064: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x37F060u, 0x37F068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F068u;
label_37f068:
    // 0x37f068: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37f068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37f06c:
    // 0x37f06c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37f06cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37f070:
    // 0x37f070: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37f070u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37f074:
    // 0x37f074: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37f074u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37f078:
    // 0x37f078: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37f078u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37f07c:
    // 0x37f07c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37f080:
    // 0x37f080: 0x3e00008  jr          $ra
label_37f084:
    if (ctx->pc == 0x37F084u) {
        ctx->pc = 0x37F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F080u;
        // 0x37f084: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F088u;
        goto label_37f088;
    }
    ctx->pc = 0x37F080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F080u;
        // 0x37f084: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37F088u;
label_37f088:
    // 0x37f088: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x37f088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_37f08c:
    // 0x37f08c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x37f08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_37f090:
    // 0x37f090: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x37f090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_37f094:
    // 0x37f094: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x37f094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f098:
    // 0x37f098: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x37f098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_37f09c:
    // 0x37f09c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x37f09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_37f0a0:
    // 0x37f0a0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x37f0a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37f0a4:
    // 0x37f0a4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x37f0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_37f0a8:
    // 0x37f0a8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x37f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_37f0ac:
    // 0x37f0ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37f0b0:
    // 0x37f0b0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x37f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_37f0b4:
    // 0x37f0b4: 0x8ed40044  lw          $s4, 0x44($s6)
    ctx->pc = 0x37f0b4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 68)));
label_37f0b8:
    // 0x37f0b8: 0x1280001b  beqz        $s4, . + 4 + (0x1B << 2)
label_37f0bc:
    if (ctx->pc == 0x37F0BCu) {
        ctx->pc = 0x37F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F0B8u;
        // 0x37f0bc: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F0C0u;
        goto label_37f0c0;
    }
    ctx->pc = 0x37F0B8u;
    {
        const bool branch_taken_0x37f0b8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F0B8u;
        // 0x37f0bc: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f0b8) {
            ctx->pc = 0x37F128u;
            goto label_37f128;
        }
    }
    ctx->pc = 0x37F0C0u;
label_37f0c0:
    // 0x37f0c0: 0x26c40038  addiu       $a0, $s6, 0x38
    ctx->pc = 0x37f0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 56));
label_37f0c4:
    // 0x37f0c4: 0x0  nop
    ctx->pc = 0x37f0c4u;
    // NOP
label_37f0c8:
    // 0x37f0c8: 0xc116efa  jal         func_45BBE8
label_37f0cc:
    if (ctx->pc == 0x37F0CCu) {
        ctx->pc = 0x37F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F0C8u;
        // 0x37f0cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F0D0u;
        goto label_37f0d0;
    }
    ctx->pc = 0x37F0C8u;
    SET_GPR_U32(ctx, 31, 0x37F0D0u);
    ctx->pc = 0x37F0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F0C8u;
    // 0x37f0cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37F0C8u, 0x37F0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F0D0u;
label_37f0d0:
    // 0x37f0d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x37f0d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f0d4:
    // 0x37f0d4: 0x8e330020  lw          $s3, 0x20($s1)
    ctx->pc = 0x37f0d4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_37f0d8:
    // 0x37f0d8: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
label_37f0dc:
    if (ctx->pc == 0x37F0DCu) {
        ctx->pc = 0x37F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F0D8u;
        // 0x37f0dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F0E0u;
        goto label_37f0e0;
    }
    ctx->pc = 0x37F0D8u;
    {
        const bool branch_taken_0x37f0d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F0D8u;
        // 0x37f0dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f0d8) {
            ctx->pc = 0x37F118u;
            goto label_37f118;
        }
    }
    ctx->pc = 0x37F0E0u;
label_37f0e0:
    // 0x37f0e0: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x37f0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_37f0e4:
    // 0x37f0e4: 0x0  nop
    ctx->pc = 0x37f0e4u;
    // NOP
label_37f0e8:
    // 0x37f0e8: 0xc116efa  jal         func_45BBE8
label_37f0ec:
    if (ctx->pc == 0x37F0ECu) {
        ctx->pc = 0x37F0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F0E8u;
        // 0x37f0ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F0F0u;
        goto label_37f0f0;
    }
    ctx->pc = 0x37F0E8u;
    SET_GPR_U32(ctx, 31, 0x37F0F0u);
    ctx->pc = 0x37F0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F0E8u;
    // 0x37f0ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37F0E8u, 0x37F0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F0F0u;
label_37f0f0:
    // 0x37f0f0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x37f0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_37f0f4:
    // 0x37f0f4: 0xc1eb932  jal         func_7AE4C8
label_37f0f8:
    if (ctx->pc == 0x37F0F8u) {
        ctx->pc = 0x37F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F0F4u;
        // 0x37f0f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F0FCu;
        goto label_37f0fc;
    }
    ctx->pc = 0x37F0F4u;
    SET_GPR_U32(ctx, 31, 0x37F0FCu);
    ctx->pc = 0x37F0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F0F4u;
    // 0x37f0f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37F0F4u, 0x37F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F0FCu;
label_37f0fc:
    // 0x37f0fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_37f100:
    if (ctx->pc == 0x37F100u) {
        ctx->pc = 0x37F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F0FCu;
        // 0x37f100: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F104u;
        goto label_37f104;
    }
    ctx->pc = 0x37F0FCu;
    {
        const bool branch_taken_0x37f0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F0FCu;
        // 0x37f100: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f0fc) {
            ctx->pc = 0x37F10Cu;
            goto label_37f10c;
        }
    }
    ctx->pc = 0x37F104u;
label_37f104:
    // 0x37f104: 0x10000009  b           . + 4 + (0x9 << 2)
label_37f108:
    if (ctx->pc == 0x37F108u) {
        ctx->pc = 0x37F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F104u;
        // 0x37f108: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F10Cu;
        goto label_37f10c;
    }
    ctx->pc = 0x37F104u;
    {
        const bool branch_taken_0x37f104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F104u;
        // 0x37f108: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f104) {
            ctx->pc = 0x37F12Cu;
            goto label_37f12c;
        }
    }
    ctx->pc = 0x37F10Cu;
label_37f10c:
    // 0x37f10c: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x37f10cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_37f110:
    // 0x37f110: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_37f114:
    if (ctx->pc == 0x37F114u) {
        ctx->pc = 0x37F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F110u;
        // 0x37f114: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F118u;
        goto label_37f118;
    }
    ctx->pc = 0x37F110u;
    {
        const bool branch_taken_0x37f110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F110u;
        // 0x37f114: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f110) {
            ctx->pc = 0x37F0E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37f0e8;
        }
    }
    ctx->pc = 0x37F118u;
label_37f118:
    // 0x37f118: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x37f118u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_37f11c:
    // 0x37f11c: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x37f11cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_37f120:
    // 0x37f120: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_37f124:
    if (ctx->pc == 0x37F124u) {
        ctx->pc = 0x37F124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F120u;
        // 0x37f124: 0x26c40038  addiu       $a0, $s6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F128u;
        goto label_37f128;
    }
    ctx->pc = 0x37F120u;
    {
        const bool branch_taken_0x37f120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37F124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F120u;
        // 0x37f124: 0x26c40038  addiu       $a0, $s6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f120) {
            ctx->pc = 0x37F0C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37f0c8;
        }
    }
    ctx->pc = 0x37F128u;
label_37f128:
    // 0x37f128: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x37f128u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f12c:
    // 0x37f12c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x37f12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_37f130:
    // 0x37f130: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x37f130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37f134:
    // 0x37f134: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x37f134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37f138:
    // 0x37f138: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x37f138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37f13c:
    // 0x37f13c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x37f13cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37f140:
    // 0x37f140: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x37f140u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37f144:
    // 0x37f144: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x37f144u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37f148:
    // 0x37f148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37f14c:
    // 0x37f14c: 0x3e00008  jr          $ra
label_37f150:
    if (ctx->pc == 0x37F150u) {
        ctx->pc = 0x37F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F14Cu;
        // 0x37f150: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F154u;
        goto label_37f154;
    }
    ctx->pc = 0x37F14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F14Cu;
        // 0x37f150: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37F154u;
label_37f154:
    // 0x37f154: 0x0  nop
    ctx->pc = 0x37f154u;
    // NOP
label_37f158:
    // 0x37f158: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x37f158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_37f15c:
    // 0x37f15c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x37f15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_37f160:
    // 0x37f160: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x37f160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_37f164:
    // 0x37f164: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x37f164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f168:
    // 0x37f168: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x37f168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_37f16c:
    // 0x37f16c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x37f16cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_37f170:
    // 0x37f170: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x37f170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_37f174:
    // 0x37f174: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x37f174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_37f178:
    // 0x37f178: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x37f178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_37f17c:
    // 0x37f17c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x37f17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_37f180:
    // 0x37f180: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x37f180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_37f184:
    // 0x37f184: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x37f184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_37f188:
    // 0x37f188: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x37f188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_37f18c:
    // 0x37f18c: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x37f18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_37f190:
    // 0x37f190: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x37f190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_37f194:
    // 0x37f194: 0x8c9e0044  lw          $fp, 0x44($a0)
    ctx->pc = 0x37f194u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_37f198:
    // 0x37f198: 0x13c00025  beqz        $fp, . + 4 + (0x25 << 2)
label_37f19c:
    if (ctx->pc == 0x37F19Cu) {
        ctx->pc = 0x37F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F198u;
        // 0x37f19c: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F1A0u;
        goto label_37f1a0;
    }
    ctx->pc = 0x37F198u;
    {
        const bool branch_taken_0x37f198 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F198u;
        // 0x37f19c: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f198) {
            ctx->pc = 0x37F230u;
            goto label_37f230;
        }
    }
    ctx->pc = 0x37F1A0u;
label_37f1a0:
    // 0x37f1a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x37f1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_37f1a4:
    // 0x37f1a4: 0x0  nop
    ctx->pc = 0x37f1a4u;
    // NOP
label_37f1a8:
    // 0x37f1a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37f1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37f1ac:
    // 0x37f1ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x37f1acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f1b0:
    // 0x37f1b0: 0xc116efa  jal         func_45BBE8
label_37f1b4:
    if (ctx->pc == 0x37F1B4u) {
        ctx->pc = 0x37F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F1B0u;
        // 0x37f1b4: 0x24440038  addiu       $a0, $v0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F1B8u;
        goto label_37f1b8;
    }
    ctx->pc = 0x37F1B0u;
    SET_GPR_U32(ctx, 31, 0x37F1B8u);
    ctx->pc = 0x37F1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F1B0u;
    // 0x37f1b4: 0x24440038  addiu       $a0, $v0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37F1B0u, 0x37F1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F1B8u;
label_37f1b8:
    // 0x37f1b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x37f1b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f1bc:
    // 0x37f1bc: 0x8e930020  lw          $s3, 0x20($s4)
    ctx->pc = 0x37f1bcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_37f1c0:
    // 0x37f1c0: 0x52600018  beql        $s3, $zero, . + 4 + (0x18 << 2)
label_37f1c4:
    if (ctx->pc == 0x37F1C4u) {
        ctx->pc = 0x37F1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F1C0u;
        // 0x37f1c4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F1C8u;
        goto label_37f1c8;
    }
    ctx->pc = 0x37F1C0u;
    {
        const bool branch_taken_0x37f1c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x37f1c0) {
            ctx->pc = 0x37F1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F1C0u;
            // 0x37f1c4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F224u;
            goto label_37f224;
        }
    }
    ctx->pc = 0x37F1C8u;
label_37f1c8:
    // 0x37f1c8: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x37f1c8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_37f1cc:
    // 0x37f1cc: 0x26840014  addiu       $a0, $s4, 0x14
    ctx->pc = 0x37f1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
label_37f1d0:
    // 0x37f1d0: 0xc116efa  jal         func_45BBE8
label_37f1d4:
    if (ctx->pc == 0x37F1D4u) {
        ctx->pc = 0x37F1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F1D0u;
        // 0x37f1d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F1D8u;
        goto label_37f1d8;
    }
    ctx->pc = 0x37F1D0u;
    SET_GPR_U32(ctx, 31, 0x37F1D8u);
    ctx->pc = 0x37F1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F1D0u;
    // 0x37f1d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37F1D0u, 0x37F1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F1D8u;
label_37f1d8:
    // 0x37f1d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37f1d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f1dc:
    // 0x37f1dc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x37f1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_37f1e0:
    // 0x37f1e0: 0xc1eb932  jal         func_7AE4C8
label_37f1e4:
    if (ctx->pc == 0x37F1E4u) {
        ctx->pc = 0x37F1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F1E0u;
        // 0x37f1e4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F1E8u;
        goto label_37f1e8;
    }
    ctx->pc = 0x37F1E0u;
    SET_GPR_U32(ctx, 31, 0x37F1E8u);
    ctx->pc = 0x37F1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F1E0u;
    // 0x37f1e4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37F1E0u, 0x37F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F1E8u;
label_37f1e8:
    // 0x37f1e8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_37f1ec:
    if (ctx->pc == 0x37F1ECu) {
        ctx->pc = 0x37F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F1E8u;
        // 0x37f1ec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F1F0u;
        goto label_37f1f0;
    }
    ctx->pc = 0x37F1E8u;
    {
        const bool branch_taken_0x37f1e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37f1e8) {
            ctx->pc = 0x37F1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F1E8u;
            // 0x37f1ec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F214u;
            goto label_37f214;
        }
    }
    ctx->pc = 0x37F1F0u;
label_37f1f0:
    // 0x37f1f0: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
label_37f1f4:
    if (ctx->pc == 0x37F1F4u) {
        ctx->pc = 0x37F1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F1F0u;
        // 0x37f1f4: 0x26e30708  addiu       $v1, $s7, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F1F8u;
        goto label_37f1f8;
    }
    ctx->pc = 0x37F1F0u;
    {
        const bool branch_taken_0x37f1f0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F1F0u;
        // 0x37f1f4: 0x26e30708  addiu       $v1, $s7, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 1800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f1f0) {
            ctx->pc = 0x37F204u;
            goto label_37f204;
        }
    }
    ctx->pc = 0x37F1F8u;
label_37f1f8:
    // 0x37f1f8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x37f1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_37f1fc:
    // 0x37f1fc: 0x62100a  movz        $v0, $v1, $v0
    ctx->pc = 0x37f1fcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_37f200:
    // 0x37f200: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x37f200u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_37f204:
    // 0x37f204: 0x56c00001  bnel        $s6, $zero, . + 4 + (0x1 << 2)
label_37f208:
    if (ctx->pc == 0x37F208u) {
        ctx->pc = 0x37F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F204u;
        // 0x37f208: 0xaed10000  sw          $s1, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F20Cu;
        goto label_37f20c;
    }
    ctx->pc = 0x37F204u;
    {
        const bool branch_taken_0x37f204 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x37f204) {
            ctx->pc = 0x37F208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F204u;
            // 0x37f208: 0xaed10000  sw          $s1, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F20Cu;
            goto label_37f20c;
        }
    }
    ctx->pc = 0x37F20Cu;
label_37f20c:
    // 0x37f20c: 0x10000009  b           . + 4 + (0x9 << 2)
label_37f210:
    if (ctx->pc == 0x37F210u) {
        ctx->pc = 0x37F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F20Cu;
        // 0x37f210: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F214u;
        goto label_37f214;
    }
    ctx->pc = 0x37F20Cu;
    {
        const bool branch_taken_0x37f20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F20Cu;
        // 0x37f210: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f20c) {
            ctx->pc = 0x37F234u;
            goto label_37f234;
        }
    }
    ctx->pc = 0x37F214u;
label_37f214:
    // 0x37f214: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x37f214u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_37f218:
    // 0x37f218: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_37f21c:
    if (ctx->pc == 0x37F21Cu) {
        ctx->pc = 0x37F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F218u;
        // 0x37f21c: 0x26840014  addiu       $a0, $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F220u;
        goto label_37f220;
    }
    ctx->pc = 0x37F218u;
    {
        const bool branch_taken_0x37f218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F218u;
        // 0x37f21c: 0x26840014  addiu       $a0, $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f218) {
            ctx->pc = 0x37F1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37f1d0;
        }
    }
    ctx->pc = 0x37F220u;
label_37f220:
    // 0x37f220: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x37f220u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_37f224:
    // 0x37f224: 0x25e102b  sltu        $v0, $s2, $fp
    ctx->pc = 0x37f224u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_37f228:
    // 0x37f228: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
label_37f22c:
    if (ctx->pc == 0x37F22Cu) {
        ctx->pc = 0x37F22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F228u;
        // 0x37f22c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F230u;
        goto label_37f230;
    }
    ctx->pc = 0x37F228u;
    {
        const bool branch_taken_0x37f228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37F22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F228u;
        // 0x37f22c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f228) {
            ctx->pc = 0x37F1A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37f1a8;
        }
    }
    ctx->pc = 0x37F230u;
label_37f230:
    // 0x37f230: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x37f230u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f234:
    // 0x37f234: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x37f234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_37f238:
    // 0x37f238: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x37f238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_37f23c:
    // 0x37f23c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x37f23cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_37f240:
    // 0x37f240: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x37f240u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_37f244:
    // 0x37f244: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x37f244u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37f248:
    // 0x37f248: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x37f248u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37f24c:
    // 0x37f24c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x37f24cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37f250:
    // 0x37f250: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x37f250u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37f254:
    // 0x37f254: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x37f254u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37f258:
    // 0x37f258: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x37f258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_37f25c:
    // 0x37f25c: 0x3e00008  jr          $ra
label_37f260:
    if (ctx->pc == 0x37F260u) {
        ctx->pc = 0x37F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F25Cu;
        // 0x37f260: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F264u;
        goto label_37f264;
    }
    ctx->pc = 0x37F25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F25Cu;
        // 0x37f260: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37F264u;
label_37f264:
    // 0x37f264: 0x0  nop
    ctx->pc = 0x37f264u;
    // NOP
}
