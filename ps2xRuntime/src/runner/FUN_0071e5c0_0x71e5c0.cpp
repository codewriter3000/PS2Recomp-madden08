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

// Function: FUN_0071e5c0
// Address: 0x71e5c0 - 0x71fde0
void FUN_0071e5c0_0x71e5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071e5c0_0x71e5c0");
#endif

    switch (ctx->pc) {
        case 0x71e5c0u: goto label_71e5c0;
        case 0x71e5c4u: goto label_71e5c4;
        case 0x71e5c8u: goto label_71e5c8;
        case 0x71e5ccu: goto label_71e5cc;
        case 0x71e5d0u: goto label_71e5d0;
        case 0x71e5d4u: goto label_71e5d4;
        case 0x71e5d8u: goto label_71e5d8;
        case 0x71e5dcu: goto label_71e5dc;
        case 0x71e5e0u: goto label_71e5e0;
        case 0x71e5e4u: goto label_71e5e4;
        case 0x71e5e8u: goto label_71e5e8;
        case 0x71e5ecu: goto label_71e5ec;
        case 0x71e5f0u: goto label_71e5f0;
        case 0x71e5f4u: goto label_71e5f4;
        case 0x71e5f8u: goto label_71e5f8;
        case 0x71e5fcu: goto label_71e5fc;
        case 0x71e600u: goto label_71e600;
        case 0x71e604u: goto label_71e604;
        case 0x71e608u: goto label_71e608;
        case 0x71e60cu: goto label_71e60c;
        case 0x71e610u: goto label_71e610;
        case 0x71e614u: goto label_71e614;
        case 0x71e618u: goto label_71e618;
        case 0x71e61cu: goto label_71e61c;
        case 0x71e620u: goto label_71e620;
        case 0x71e624u: goto label_71e624;
        case 0x71e628u: goto label_71e628;
        case 0x71e62cu: goto label_71e62c;
        case 0x71e630u: goto label_71e630;
        case 0x71e634u: goto label_71e634;
        case 0x71e638u: goto label_71e638;
        case 0x71e63cu: goto label_71e63c;
        case 0x71e640u: goto label_71e640;
        case 0x71e644u: goto label_71e644;
        case 0x71e648u: goto label_71e648;
        case 0x71e64cu: goto label_71e64c;
        case 0x71e650u: goto label_71e650;
        case 0x71e654u: goto label_71e654;
        case 0x71e658u: goto label_71e658;
        case 0x71e65cu: goto label_71e65c;
        case 0x71e660u: goto label_71e660;
        case 0x71e664u: goto label_71e664;
        case 0x71e668u: goto label_71e668;
        case 0x71e66cu: goto label_71e66c;
        case 0x71e670u: goto label_71e670;
        case 0x71e674u: goto label_71e674;
        case 0x71e678u: goto label_71e678;
        case 0x71e67cu: goto label_71e67c;
        case 0x71e680u: goto label_71e680;
        case 0x71e684u: goto label_71e684;
        case 0x71e688u: goto label_71e688;
        case 0x71e68cu: goto label_71e68c;
        case 0x71e690u: goto label_71e690;
        case 0x71e694u: goto label_71e694;
        case 0x71e698u: goto label_71e698;
        case 0x71e69cu: goto label_71e69c;
        case 0x71e6a0u: goto label_71e6a0;
        case 0x71e6a4u: goto label_71e6a4;
        case 0x71e6a8u: goto label_71e6a8;
        case 0x71e6acu: goto label_71e6ac;
        case 0x71e6b0u: goto label_71e6b0;
        case 0x71e6b4u: goto label_71e6b4;
        case 0x71e6b8u: goto label_71e6b8;
        case 0x71e6bcu: goto label_71e6bc;
        case 0x71e6c0u: goto label_71e6c0;
        case 0x71e6c4u: goto label_71e6c4;
        case 0x71e6c8u: goto label_71e6c8;
        case 0x71e6ccu: goto label_71e6cc;
        case 0x71e6d0u: goto label_71e6d0;
        case 0x71e6d4u: goto label_71e6d4;
        case 0x71e6d8u: goto label_71e6d8;
        case 0x71e6dcu: goto label_71e6dc;
        case 0x71e6e0u: goto label_71e6e0;
        case 0x71e6e4u: goto label_71e6e4;
        case 0x71e6e8u: goto label_71e6e8;
        case 0x71e6ecu: goto label_71e6ec;
        case 0x71e6f0u: goto label_71e6f0;
        case 0x71e6f4u: goto label_71e6f4;
        case 0x71e6f8u: goto label_71e6f8;
        case 0x71e6fcu: goto label_71e6fc;
        case 0x71e700u: goto label_71e700;
        case 0x71e704u: goto label_71e704;
        case 0x71e708u: goto label_71e708;
        case 0x71e70cu: goto label_71e70c;
        case 0x71e710u: goto label_71e710;
        case 0x71e714u: goto label_71e714;
        case 0x71e718u: goto label_71e718;
        case 0x71e71cu: goto label_71e71c;
        case 0x71e720u: goto label_71e720;
        case 0x71e724u: goto label_71e724;
        case 0x71e728u: goto label_71e728;
        case 0x71e72cu: goto label_71e72c;
        case 0x71e730u: goto label_71e730;
        case 0x71e734u: goto label_71e734;
        case 0x71e738u: goto label_71e738;
        case 0x71e73cu: goto label_71e73c;
        case 0x71e740u: goto label_71e740;
        case 0x71e744u: goto label_71e744;
        case 0x71e748u: goto label_71e748;
        case 0x71e74cu: goto label_71e74c;
        case 0x71e750u: goto label_71e750;
        case 0x71e754u: goto label_71e754;
        case 0x71e758u: goto label_71e758;
        case 0x71e75cu: goto label_71e75c;
        case 0x71e760u: goto label_71e760;
        case 0x71e764u: goto label_71e764;
        case 0x71e768u: goto label_71e768;
        case 0x71e76cu: goto label_71e76c;
        case 0x71e770u: goto label_71e770;
        case 0x71e774u: goto label_71e774;
        case 0x71e778u: goto label_71e778;
        case 0x71e77cu: goto label_71e77c;
        case 0x71e780u: goto label_71e780;
        case 0x71e784u: goto label_71e784;
        case 0x71e788u: goto label_71e788;
        case 0x71e78cu: goto label_71e78c;
        case 0x71e790u: goto label_71e790;
        case 0x71e794u: goto label_71e794;
        case 0x71e798u: goto label_71e798;
        case 0x71e79cu: goto label_71e79c;
        case 0x71e7a0u: goto label_71e7a0;
        case 0x71e7a4u: goto label_71e7a4;
        case 0x71e7a8u: goto label_71e7a8;
        case 0x71e7acu: goto label_71e7ac;
        case 0x71e7b0u: goto label_71e7b0;
        case 0x71e7b4u: goto label_71e7b4;
        case 0x71e7b8u: goto label_71e7b8;
        case 0x71e7bcu: goto label_71e7bc;
        case 0x71e7c0u: goto label_71e7c0;
        case 0x71e7c4u: goto label_71e7c4;
        case 0x71e7c8u: goto label_71e7c8;
        case 0x71e7ccu: goto label_71e7cc;
        case 0x71e7d0u: goto label_71e7d0;
        case 0x71e7d4u: goto label_71e7d4;
        case 0x71e7d8u: goto label_71e7d8;
        case 0x71e7dcu: goto label_71e7dc;
        case 0x71e7e0u: goto label_71e7e0;
        case 0x71e7e4u: goto label_71e7e4;
        case 0x71e7e8u: goto label_71e7e8;
        case 0x71e7ecu: goto label_71e7ec;
        case 0x71e7f0u: goto label_71e7f0;
        case 0x71e7f4u: goto label_71e7f4;
        case 0x71e7f8u: goto label_71e7f8;
        case 0x71e7fcu: goto label_71e7fc;
        case 0x71e800u: goto label_71e800;
        case 0x71e804u: goto label_71e804;
        case 0x71e808u: goto label_71e808;
        case 0x71e80cu: goto label_71e80c;
        case 0x71e810u: goto label_71e810;
        case 0x71e814u: goto label_71e814;
        case 0x71e818u: goto label_71e818;
        case 0x71e81cu: goto label_71e81c;
        case 0x71e820u: goto label_71e820;
        case 0x71e824u: goto label_71e824;
        case 0x71e828u: goto label_71e828;
        case 0x71e82cu: goto label_71e82c;
        case 0x71e830u: goto label_71e830;
        case 0x71e834u: goto label_71e834;
        case 0x71e838u: goto label_71e838;
        case 0x71e83cu: goto label_71e83c;
        case 0x71e840u: goto label_71e840;
        case 0x71e844u: goto label_71e844;
        case 0x71e848u: goto label_71e848;
        case 0x71e84cu: goto label_71e84c;
        case 0x71e850u: goto label_71e850;
        case 0x71e854u: goto label_71e854;
        case 0x71e858u: goto label_71e858;
        case 0x71e85cu: goto label_71e85c;
        case 0x71e860u: goto label_71e860;
        case 0x71e864u: goto label_71e864;
        case 0x71e868u: goto label_71e868;
        case 0x71e86cu: goto label_71e86c;
        case 0x71e870u: goto label_71e870;
        case 0x71e874u: goto label_71e874;
        case 0x71e878u: goto label_71e878;
        case 0x71e87cu: goto label_71e87c;
        case 0x71e880u: goto label_71e880;
        case 0x71e884u: goto label_71e884;
        case 0x71e888u: goto label_71e888;
        case 0x71e88cu: goto label_71e88c;
        case 0x71e890u: goto label_71e890;
        case 0x71e894u: goto label_71e894;
        case 0x71e898u: goto label_71e898;
        case 0x71e89cu: goto label_71e89c;
        case 0x71e8a0u: goto label_71e8a0;
        case 0x71e8a4u: goto label_71e8a4;
        case 0x71e8a8u: goto label_71e8a8;
        case 0x71e8acu: goto label_71e8ac;
        case 0x71e8b0u: goto label_71e8b0;
        case 0x71e8b4u: goto label_71e8b4;
        case 0x71e8b8u: goto label_71e8b8;
        case 0x71e8bcu: goto label_71e8bc;
        case 0x71e8c0u: goto label_71e8c0;
        case 0x71e8c4u: goto label_71e8c4;
        case 0x71e8c8u: goto label_71e8c8;
        case 0x71e8ccu: goto label_71e8cc;
        case 0x71e8d0u: goto label_71e8d0;
        case 0x71e8d4u: goto label_71e8d4;
        case 0x71e8d8u: goto label_71e8d8;
        case 0x71e8dcu: goto label_71e8dc;
        case 0x71e8e0u: goto label_71e8e0;
        case 0x71e8e4u: goto label_71e8e4;
        case 0x71e8e8u: goto label_71e8e8;
        case 0x71e8ecu: goto label_71e8ec;
        case 0x71e8f0u: goto label_71e8f0;
        case 0x71e8f4u: goto label_71e8f4;
        case 0x71e8f8u: goto label_71e8f8;
        case 0x71e8fcu: goto label_71e8fc;
        case 0x71e900u: goto label_71e900;
        case 0x71e904u: goto label_71e904;
        case 0x71e908u: goto label_71e908;
        case 0x71e90cu: goto label_71e90c;
        case 0x71e910u: goto label_71e910;
        case 0x71e914u: goto label_71e914;
        case 0x71e918u: goto label_71e918;
        case 0x71e91cu: goto label_71e91c;
        case 0x71e920u: goto label_71e920;
        case 0x71e924u: goto label_71e924;
        case 0x71e928u: goto label_71e928;
        case 0x71e92cu: goto label_71e92c;
        case 0x71e930u: goto label_71e930;
        case 0x71e934u: goto label_71e934;
        case 0x71e938u: goto label_71e938;
        case 0x71e93cu: goto label_71e93c;
        case 0x71e940u: goto label_71e940;
        case 0x71e944u: goto label_71e944;
        case 0x71e948u: goto label_71e948;
        case 0x71e94cu: goto label_71e94c;
        case 0x71e950u: goto label_71e950;
        case 0x71e954u: goto label_71e954;
        case 0x71e958u: goto label_71e958;
        case 0x71e95cu: goto label_71e95c;
        case 0x71e960u: goto label_71e960;
        case 0x71e964u: goto label_71e964;
        case 0x71e968u: goto label_71e968;
        case 0x71e96cu: goto label_71e96c;
        case 0x71e970u: goto label_71e970;
        case 0x71e974u: goto label_71e974;
        case 0x71e978u: goto label_71e978;
        case 0x71e97cu: goto label_71e97c;
        case 0x71e980u: goto label_71e980;
        case 0x71e984u: goto label_71e984;
        case 0x71e988u: goto label_71e988;
        case 0x71e98cu: goto label_71e98c;
        case 0x71e990u: goto label_71e990;
        case 0x71e994u: goto label_71e994;
        case 0x71e998u: goto label_71e998;
        case 0x71e99cu: goto label_71e99c;
        case 0x71e9a0u: goto label_71e9a0;
        case 0x71e9a4u: goto label_71e9a4;
        case 0x71e9a8u: goto label_71e9a8;
        case 0x71e9acu: goto label_71e9ac;
        case 0x71e9b0u: goto label_71e9b0;
        case 0x71e9b4u: goto label_71e9b4;
        case 0x71e9b8u: goto label_71e9b8;
        case 0x71e9bcu: goto label_71e9bc;
        case 0x71e9c0u: goto label_71e9c0;
        case 0x71e9c4u: goto label_71e9c4;
        case 0x71e9c8u: goto label_71e9c8;
        case 0x71e9ccu: goto label_71e9cc;
        case 0x71e9d0u: goto label_71e9d0;
        case 0x71e9d4u: goto label_71e9d4;
        case 0x71e9d8u: goto label_71e9d8;
        case 0x71e9dcu: goto label_71e9dc;
        case 0x71e9e0u: goto label_71e9e0;
        case 0x71e9e4u: goto label_71e9e4;
        case 0x71e9e8u: goto label_71e9e8;
        case 0x71e9ecu: goto label_71e9ec;
        case 0x71e9f0u: goto label_71e9f0;
        case 0x71e9f4u: goto label_71e9f4;
        case 0x71e9f8u: goto label_71e9f8;
        case 0x71e9fcu: goto label_71e9fc;
        case 0x71ea00u: goto label_71ea00;
        case 0x71ea04u: goto label_71ea04;
        case 0x71ea08u: goto label_71ea08;
        case 0x71ea0cu: goto label_71ea0c;
        case 0x71ea10u: goto label_71ea10;
        case 0x71ea14u: goto label_71ea14;
        case 0x71ea18u: goto label_71ea18;
        case 0x71ea1cu: goto label_71ea1c;
        case 0x71ea20u: goto label_71ea20;
        case 0x71ea24u: goto label_71ea24;
        case 0x71ea28u: goto label_71ea28;
        case 0x71ea2cu: goto label_71ea2c;
        case 0x71ea30u: goto label_71ea30;
        case 0x71ea34u: goto label_71ea34;
        case 0x71ea38u: goto label_71ea38;
        case 0x71ea3cu: goto label_71ea3c;
        case 0x71ea40u: goto label_71ea40;
        case 0x71ea44u: goto label_71ea44;
        case 0x71ea48u: goto label_71ea48;
        case 0x71ea4cu: goto label_71ea4c;
        case 0x71ea50u: goto label_71ea50;
        case 0x71ea54u: goto label_71ea54;
        case 0x71ea58u: goto label_71ea58;
        case 0x71ea5cu: goto label_71ea5c;
        case 0x71ea60u: goto label_71ea60;
        case 0x71ea64u: goto label_71ea64;
        case 0x71ea68u: goto label_71ea68;
        case 0x71ea6cu: goto label_71ea6c;
        case 0x71ea70u: goto label_71ea70;
        case 0x71ea74u: goto label_71ea74;
        case 0x71ea78u: goto label_71ea78;
        case 0x71ea7cu: goto label_71ea7c;
        case 0x71ea80u: goto label_71ea80;
        case 0x71ea84u: goto label_71ea84;
        case 0x71ea88u: goto label_71ea88;
        case 0x71ea8cu: goto label_71ea8c;
        case 0x71ea90u: goto label_71ea90;
        case 0x71ea94u: goto label_71ea94;
        case 0x71ea98u: goto label_71ea98;
        case 0x71ea9cu: goto label_71ea9c;
        case 0x71eaa0u: goto label_71eaa0;
        case 0x71eaa4u: goto label_71eaa4;
        case 0x71eaa8u: goto label_71eaa8;
        case 0x71eaacu: goto label_71eaac;
        case 0x71eab0u: goto label_71eab0;
        case 0x71eab4u: goto label_71eab4;
        case 0x71eab8u: goto label_71eab8;
        case 0x71eabcu: goto label_71eabc;
        case 0x71eac0u: goto label_71eac0;
        case 0x71eac4u: goto label_71eac4;
        case 0x71eac8u: goto label_71eac8;
        case 0x71eaccu: goto label_71eacc;
        case 0x71ead0u: goto label_71ead0;
        case 0x71ead4u: goto label_71ead4;
        case 0x71ead8u: goto label_71ead8;
        case 0x71eadcu: goto label_71eadc;
        case 0x71eae0u: goto label_71eae0;
        case 0x71eae4u: goto label_71eae4;
        case 0x71eae8u: goto label_71eae8;
        case 0x71eaecu: goto label_71eaec;
        case 0x71eaf0u: goto label_71eaf0;
        case 0x71eaf4u: goto label_71eaf4;
        case 0x71eaf8u: goto label_71eaf8;
        case 0x71eafcu: goto label_71eafc;
        case 0x71eb00u: goto label_71eb00;
        case 0x71eb04u: goto label_71eb04;
        case 0x71eb08u: goto label_71eb08;
        case 0x71eb0cu: goto label_71eb0c;
        case 0x71eb10u: goto label_71eb10;
        case 0x71eb14u: goto label_71eb14;
        case 0x71eb18u: goto label_71eb18;
        case 0x71eb1cu: goto label_71eb1c;
        case 0x71eb20u: goto label_71eb20;
        case 0x71eb24u: goto label_71eb24;
        case 0x71eb28u: goto label_71eb28;
        case 0x71eb2cu: goto label_71eb2c;
        case 0x71eb30u: goto label_71eb30;
        case 0x71eb34u: goto label_71eb34;
        case 0x71eb38u: goto label_71eb38;
        case 0x71eb3cu: goto label_71eb3c;
        case 0x71eb40u: goto label_71eb40;
        case 0x71eb44u: goto label_71eb44;
        case 0x71eb48u: goto label_71eb48;
        case 0x71eb4cu: goto label_71eb4c;
        case 0x71eb50u: goto label_71eb50;
        case 0x71eb54u: goto label_71eb54;
        case 0x71eb58u: goto label_71eb58;
        case 0x71eb5cu: goto label_71eb5c;
        case 0x71eb60u: goto label_71eb60;
        case 0x71eb64u: goto label_71eb64;
        case 0x71eb68u: goto label_71eb68;
        case 0x71eb6cu: goto label_71eb6c;
        case 0x71eb70u: goto label_71eb70;
        case 0x71eb74u: goto label_71eb74;
        case 0x71eb78u: goto label_71eb78;
        case 0x71eb7cu: goto label_71eb7c;
        case 0x71eb80u: goto label_71eb80;
        case 0x71eb84u: goto label_71eb84;
        case 0x71eb88u: goto label_71eb88;
        case 0x71eb8cu: goto label_71eb8c;
        case 0x71eb90u: goto label_71eb90;
        case 0x71eb94u: goto label_71eb94;
        case 0x71eb98u: goto label_71eb98;
        case 0x71eb9cu: goto label_71eb9c;
        case 0x71eba0u: goto label_71eba0;
        case 0x71eba4u: goto label_71eba4;
        case 0x71eba8u: goto label_71eba8;
        case 0x71ebacu: goto label_71ebac;
        case 0x71ebb0u: goto label_71ebb0;
        case 0x71ebb4u: goto label_71ebb4;
        case 0x71ebb8u: goto label_71ebb8;
        case 0x71ebbcu: goto label_71ebbc;
        case 0x71ebc0u: goto label_71ebc0;
        case 0x71ebc4u: goto label_71ebc4;
        case 0x71ebc8u: goto label_71ebc8;
        case 0x71ebccu: goto label_71ebcc;
        case 0x71ebd0u: goto label_71ebd0;
        case 0x71ebd4u: goto label_71ebd4;
        case 0x71ebd8u: goto label_71ebd8;
        case 0x71ebdcu: goto label_71ebdc;
        case 0x71ebe0u: goto label_71ebe0;
        case 0x71ebe4u: goto label_71ebe4;
        case 0x71ebe8u: goto label_71ebe8;
        case 0x71ebecu: goto label_71ebec;
        case 0x71ebf0u: goto label_71ebf0;
        case 0x71ebf4u: goto label_71ebf4;
        case 0x71ebf8u: goto label_71ebf8;
        case 0x71ebfcu: goto label_71ebfc;
        case 0x71ec00u: goto label_71ec00;
        case 0x71ec04u: goto label_71ec04;
        case 0x71ec08u: goto label_71ec08;
        case 0x71ec0cu: goto label_71ec0c;
        case 0x71ec10u: goto label_71ec10;
        case 0x71ec14u: goto label_71ec14;
        case 0x71ec18u: goto label_71ec18;
        case 0x71ec1cu: goto label_71ec1c;
        case 0x71ec20u: goto label_71ec20;
        case 0x71ec24u: goto label_71ec24;
        case 0x71ec28u: goto label_71ec28;
        case 0x71ec2cu: goto label_71ec2c;
        case 0x71ec30u: goto label_71ec30;
        case 0x71ec34u: goto label_71ec34;
        case 0x71ec38u: goto label_71ec38;
        case 0x71ec3cu: goto label_71ec3c;
        case 0x71ec40u: goto label_71ec40;
        case 0x71ec44u: goto label_71ec44;
        case 0x71ec48u: goto label_71ec48;
        case 0x71ec4cu: goto label_71ec4c;
        case 0x71ec50u: goto label_71ec50;
        case 0x71ec54u: goto label_71ec54;
        case 0x71ec58u: goto label_71ec58;
        case 0x71ec5cu: goto label_71ec5c;
        case 0x71ec60u: goto label_71ec60;
        case 0x71ec64u: goto label_71ec64;
        case 0x71ec68u: goto label_71ec68;
        case 0x71ec6cu: goto label_71ec6c;
        case 0x71ec70u: goto label_71ec70;
        case 0x71ec74u: goto label_71ec74;
        case 0x71ec78u: goto label_71ec78;
        case 0x71ec7cu: goto label_71ec7c;
        case 0x71ec80u: goto label_71ec80;
        case 0x71ec84u: goto label_71ec84;
        case 0x71ec88u: goto label_71ec88;
        case 0x71ec8cu: goto label_71ec8c;
        case 0x71ec90u: goto label_71ec90;
        case 0x71ec94u: goto label_71ec94;
        case 0x71ec98u: goto label_71ec98;
        case 0x71ec9cu: goto label_71ec9c;
        case 0x71eca0u: goto label_71eca0;
        case 0x71eca4u: goto label_71eca4;
        case 0x71eca8u: goto label_71eca8;
        case 0x71ecacu: goto label_71ecac;
        case 0x71ecb0u: goto label_71ecb0;
        case 0x71ecb4u: goto label_71ecb4;
        case 0x71ecb8u: goto label_71ecb8;
        case 0x71ecbcu: goto label_71ecbc;
        case 0x71ecc0u: goto label_71ecc0;
        case 0x71ecc4u: goto label_71ecc4;
        case 0x71ecc8u: goto label_71ecc8;
        case 0x71ecccu: goto label_71eccc;
        case 0x71ecd0u: goto label_71ecd0;
        case 0x71ecd4u: goto label_71ecd4;
        case 0x71ecd8u: goto label_71ecd8;
        case 0x71ecdcu: goto label_71ecdc;
        case 0x71ece0u: goto label_71ece0;
        case 0x71ece4u: goto label_71ece4;
        case 0x71ece8u: goto label_71ece8;
        case 0x71ececu: goto label_71ecec;
        case 0x71ecf0u: goto label_71ecf0;
        case 0x71ecf4u: goto label_71ecf4;
        case 0x71ecf8u: goto label_71ecf8;
        case 0x71ecfcu: goto label_71ecfc;
        case 0x71ed00u: goto label_71ed00;
        case 0x71ed04u: goto label_71ed04;
        case 0x71ed08u: goto label_71ed08;
        case 0x71ed0cu: goto label_71ed0c;
        case 0x71ed10u: goto label_71ed10;
        case 0x71ed14u: goto label_71ed14;
        case 0x71ed18u: goto label_71ed18;
        case 0x71ed1cu: goto label_71ed1c;
        case 0x71ed20u: goto label_71ed20;
        case 0x71ed24u: goto label_71ed24;
        case 0x71ed28u: goto label_71ed28;
        case 0x71ed2cu: goto label_71ed2c;
        case 0x71ed30u: goto label_71ed30;
        case 0x71ed34u: goto label_71ed34;
        case 0x71ed38u: goto label_71ed38;
        case 0x71ed3cu: goto label_71ed3c;
        case 0x71ed40u: goto label_71ed40;
        case 0x71ed44u: goto label_71ed44;
        case 0x71ed48u: goto label_71ed48;
        case 0x71ed4cu: goto label_71ed4c;
        case 0x71ed50u: goto label_71ed50;
        case 0x71ed54u: goto label_71ed54;
        case 0x71ed58u: goto label_71ed58;
        case 0x71ed5cu: goto label_71ed5c;
        case 0x71ed60u: goto label_71ed60;
        case 0x71ed64u: goto label_71ed64;
        case 0x71ed68u: goto label_71ed68;
        case 0x71ed6cu: goto label_71ed6c;
        case 0x71ed70u: goto label_71ed70;
        case 0x71ed74u: goto label_71ed74;
        case 0x71ed78u: goto label_71ed78;
        case 0x71ed7cu: goto label_71ed7c;
        case 0x71ed80u: goto label_71ed80;
        case 0x71ed84u: goto label_71ed84;
        case 0x71ed88u: goto label_71ed88;
        case 0x71ed8cu: goto label_71ed8c;
        case 0x71ed90u: goto label_71ed90;
        case 0x71ed94u: goto label_71ed94;
        case 0x71ed98u: goto label_71ed98;
        case 0x71ed9cu: goto label_71ed9c;
        case 0x71eda0u: goto label_71eda0;
        case 0x71eda4u: goto label_71eda4;
        case 0x71eda8u: goto label_71eda8;
        case 0x71edacu: goto label_71edac;
        case 0x71edb0u: goto label_71edb0;
        case 0x71edb4u: goto label_71edb4;
        case 0x71edb8u: goto label_71edb8;
        case 0x71edbcu: goto label_71edbc;
        case 0x71edc0u: goto label_71edc0;
        case 0x71edc4u: goto label_71edc4;
        case 0x71edc8u: goto label_71edc8;
        case 0x71edccu: goto label_71edcc;
        case 0x71edd0u: goto label_71edd0;
        case 0x71edd4u: goto label_71edd4;
        case 0x71edd8u: goto label_71edd8;
        case 0x71eddcu: goto label_71eddc;
        case 0x71ede0u: goto label_71ede0;
        case 0x71ede4u: goto label_71ede4;
        case 0x71ede8u: goto label_71ede8;
        case 0x71edecu: goto label_71edec;
        case 0x71edf0u: goto label_71edf0;
        case 0x71edf4u: goto label_71edf4;
        case 0x71edf8u: goto label_71edf8;
        case 0x71edfcu: goto label_71edfc;
        case 0x71ee00u: goto label_71ee00;
        case 0x71ee04u: goto label_71ee04;
        case 0x71ee08u: goto label_71ee08;
        case 0x71ee0cu: goto label_71ee0c;
        case 0x71ee10u: goto label_71ee10;
        case 0x71ee14u: goto label_71ee14;
        case 0x71ee18u: goto label_71ee18;
        case 0x71ee1cu: goto label_71ee1c;
        case 0x71ee20u: goto label_71ee20;
        case 0x71ee24u: goto label_71ee24;
        case 0x71ee28u: goto label_71ee28;
        case 0x71ee2cu: goto label_71ee2c;
        case 0x71ee30u: goto label_71ee30;
        case 0x71ee34u: goto label_71ee34;
        case 0x71ee38u: goto label_71ee38;
        case 0x71ee3cu: goto label_71ee3c;
        case 0x71ee40u: goto label_71ee40;
        case 0x71ee44u: goto label_71ee44;
        case 0x71ee48u: goto label_71ee48;
        case 0x71ee4cu: goto label_71ee4c;
        case 0x71ee50u: goto label_71ee50;
        case 0x71ee54u: goto label_71ee54;
        case 0x71ee58u: goto label_71ee58;
        case 0x71ee5cu: goto label_71ee5c;
        case 0x71ee60u: goto label_71ee60;
        case 0x71ee64u: goto label_71ee64;
        case 0x71ee68u: goto label_71ee68;
        case 0x71ee6cu: goto label_71ee6c;
        case 0x71ee70u: goto label_71ee70;
        case 0x71ee74u: goto label_71ee74;
        case 0x71ee78u: goto label_71ee78;
        case 0x71ee7cu: goto label_71ee7c;
        case 0x71ee80u: goto label_71ee80;
        case 0x71ee84u: goto label_71ee84;
        case 0x71ee88u: goto label_71ee88;
        case 0x71ee8cu: goto label_71ee8c;
        case 0x71ee90u: goto label_71ee90;
        case 0x71ee94u: goto label_71ee94;
        case 0x71ee98u: goto label_71ee98;
        case 0x71ee9cu: goto label_71ee9c;
        case 0x71eea0u: goto label_71eea0;
        case 0x71eea4u: goto label_71eea4;
        case 0x71eea8u: goto label_71eea8;
        case 0x71eeacu: goto label_71eeac;
        case 0x71eeb0u: goto label_71eeb0;
        case 0x71eeb4u: goto label_71eeb4;
        case 0x71eeb8u: goto label_71eeb8;
        case 0x71eebcu: goto label_71eebc;
        case 0x71eec0u: goto label_71eec0;
        case 0x71eec4u: goto label_71eec4;
        case 0x71eec8u: goto label_71eec8;
        case 0x71eeccu: goto label_71eecc;
        case 0x71eed0u: goto label_71eed0;
        case 0x71eed4u: goto label_71eed4;
        case 0x71eed8u: goto label_71eed8;
        case 0x71eedcu: goto label_71eedc;
        case 0x71eee0u: goto label_71eee0;
        case 0x71eee4u: goto label_71eee4;
        case 0x71eee8u: goto label_71eee8;
        case 0x71eeecu: goto label_71eeec;
        case 0x71eef0u: goto label_71eef0;
        case 0x71eef4u: goto label_71eef4;
        case 0x71eef8u: goto label_71eef8;
        case 0x71eefcu: goto label_71eefc;
        case 0x71ef00u: goto label_71ef00;
        case 0x71ef04u: goto label_71ef04;
        case 0x71ef08u: goto label_71ef08;
        case 0x71ef0cu: goto label_71ef0c;
        case 0x71ef10u: goto label_71ef10;
        case 0x71ef14u: goto label_71ef14;
        case 0x71ef18u: goto label_71ef18;
        case 0x71ef1cu: goto label_71ef1c;
        case 0x71ef20u: goto label_71ef20;
        case 0x71ef24u: goto label_71ef24;
        case 0x71ef28u: goto label_71ef28;
        case 0x71ef2cu: goto label_71ef2c;
        case 0x71ef30u: goto label_71ef30;
        case 0x71ef34u: goto label_71ef34;
        case 0x71ef38u: goto label_71ef38;
        case 0x71ef3cu: goto label_71ef3c;
        case 0x71ef40u: goto label_71ef40;
        case 0x71ef44u: goto label_71ef44;
        case 0x71ef48u: goto label_71ef48;
        case 0x71ef4cu: goto label_71ef4c;
        case 0x71ef50u: goto label_71ef50;
        case 0x71ef54u: goto label_71ef54;
        case 0x71ef58u: goto label_71ef58;
        case 0x71ef5cu: goto label_71ef5c;
        case 0x71ef60u: goto label_71ef60;
        case 0x71ef64u: goto label_71ef64;
        case 0x71ef68u: goto label_71ef68;
        case 0x71ef6cu: goto label_71ef6c;
        case 0x71ef70u: goto label_71ef70;
        case 0x71ef74u: goto label_71ef74;
        case 0x71ef78u: goto label_71ef78;
        case 0x71ef7cu: goto label_71ef7c;
        case 0x71ef80u: goto label_71ef80;
        case 0x71ef84u: goto label_71ef84;
        case 0x71ef88u: goto label_71ef88;
        case 0x71ef8cu: goto label_71ef8c;
        case 0x71ef90u: goto label_71ef90;
        case 0x71ef94u: goto label_71ef94;
        case 0x71ef98u: goto label_71ef98;
        case 0x71ef9cu: goto label_71ef9c;
        case 0x71efa0u: goto label_71efa0;
        case 0x71efa4u: goto label_71efa4;
        case 0x71efa8u: goto label_71efa8;
        case 0x71efacu: goto label_71efac;
        case 0x71efb0u: goto label_71efb0;
        case 0x71efb4u: goto label_71efb4;
        case 0x71efb8u: goto label_71efb8;
        case 0x71efbcu: goto label_71efbc;
        case 0x71efc0u: goto label_71efc0;
        case 0x71efc4u: goto label_71efc4;
        case 0x71efc8u: goto label_71efc8;
        case 0x71efccu: goto label_71efcc;
        case 0x71efd0u: goto label_71efd0;
        case 0x71efd4u: goto label_71efd4;
        case 0x71efd8u: goto label_71efd8;
        case 0x71efdcu: goto label_71efdc;
        case 0x71efe0u: goto label_71efe0;
        case 0x71efe4u: goto label_71efe4;
        case 0x71efe8u: goto label_71efe8;
        case 0x71efecu: goto label_71efec;
        case 0x71eff0u: goto label_71eff0;
        case 0x71eff4u: goto label_71eff4;
        case 0x71eff8u: goto label_71eff8;
        case 0x71effcu: goto label_71effc;
        case 0x71f000u: goto label_71f000;
        case 0x71f004u: goto label_71f004;
        case 0x71f008u: goto label_71f008;
        case 0x71f00cu: goto label_71f00c;
        case 0x71f010u: goto label_71f010;
        case 0x71f014u: goto label_71f014;
        case 0x71f018u: goto label_71f018;
        case 0x71f01cu: goto label_71f01c;
        case 0x71f020u: goto label_71f020;
        case 0x71f024u: goto label_71f024;
        case 0x71f028u: goto label_71f028;
        case 0x71f02cu: goto label_71f02c;
        case 0x71f030u: goto label_71f030;
        case 0x71f034u: goto label_71f034;
        case 0x71f038u: goto label_71f038;
        case 0x71f03cu: goto label_71f03c;
        case 0x71f040u: goto label_71f040;
        case 0x71f044u: goto label_71f044;
        case 0x71f048u: goto label_71f048;
        case 0x71f04cu: goto label_71f04c;
        case 0x71f050u: goto label_71f050;
        case 0x71f054u: goto label_71f054;
        case 0x71f058u: goto label_71f058;
        case 0x71f05cu: goto label_71f05c;
        case 0x71f060u: goto label_71f060;
        case 0x71f064u: goto label_71f064;
        case 0x71f068u: goto label_71f068;
        case 0x71f06cu: goto label_71f06c;
        case 0x71f070u: goto label_71f070;
        case 0x71f074u: goto label_71f074;
        case 0x71f078u: goto label_71f078;
        case 0x71f07cu: goto label_71f07c;
        case 0x71f080u: goto label_71f080;
        case 0x71f084u: goto label_71f084;
        case 0x71f088u: goto label_71f088;
        case 0x71f08cu: goto label_71f08c;
        case 0x71f090u: goto label_71f090;
        case 0x71f094u: goto label_71f094;
        case 0x71f098u: goto label_71f098;
        case 0x71f09cu: goto label_71f09c;
        case 0x71f0a0u: goto label_71f0a0;
        case 0x71f0a4u: goto label_71f0a4;
        case 0x71f0a8u: goto label_71f0a8;
        case 0x71f0acu: goto label_71f0ac;
        case 0x71f0b0u: goto label_71f0b0;
        case 0x71f0b4u: goto label_71f0b4;
        case 0x71f0b8u: goto label_71f0b8;
        case 0x71f0bcu: goto label_71f0bc;
        case 0x71f0c0u: goto label_71f0c0;
        case 0x71f0c4u: goto label_71f0c4;
        case 0x71f0c8u: goto label_71f0c8;
        case 0x71f0ccu: goto label_71f0cc;
        case 0x71f0d0u: goto label_71f0d0;
        case 0x71f0d4u: goto label_71f0d4;
        case 0x71f0d8u: goto label_71f0d8;
        case 0x71f0dcu: goto label_71f0dc;
        case 0x71f0e0u: goto label_71f0e0;
        case 0x71f0e4u: goto label_71f0e4;
        case 0x71f0e8u: goto label_71f0e8;
        case 0x71f0ecu: goto label_71f0ec;
        case 0x71f0f0u: goto label_71f0f0;
        case 0x71f0f4u: goto label_71f0f4;
        case 0x71f0f8u: goto label_71f0f8;
        case 0x71f0fcu: goto label_71f0fc;
        case 0x71f100u: goto label_71f100;
        case 0x71f104u: goto label_71f104;
        case 0x71f108u: goto label_71f108;
        case 0x71f10cu: goto label_71f10c;
        case 0x71f110u: goto label_71f110;
        case 0x71f114u: goto label_71f114;
        case 0x71f118u: goto label_71f118;
        case 0x71f11cu: goto label_71f11c;
        case 0x71f120u: goto label_71f120;
        case 0x71f124u: goto label_71f124;
        case 0x71f128u: goto label_71f128;
        case 0x71f12cu: goto label_71f12c;
        case 0x71f130u: goto label_71f130;
        case 0x71f134u: goto label_71f134;
        case 0x71f138u: goto label_71f138;
        case 0x71f13cu: goto label_71f13c;
        case 0x71f140u: goto label_71f140;
        case 0x71f144u: goto label_71f144;
        case 0x71f148u: goto label_71f148;
        case 0x71f14cu: goto label_71f14c;
        case 0x71f150u: goto label_71f150;
        case 0x71f154u: goto label_71f154;
        case 0x71f158u: goto label_71f158;
        case 0x71f15cu: goto label_71f15c;
        case 0x71f160u: goto label_71f160;
        case 0x71f164u: goto label_71f164;
        case 0x71f168u: goto label_71f168;
        case 0x71f16cu: goto label_71f16c;
        case 0x71f170u: goto label_71f170;
        case 0x71f174u: goto label_71f174;
        case 0x71f178u: goto label_71f178;
        case 0x71f17cu: goto label_71f17c;
        case 0x71f180u: goto label_71f180;
        case 0x71f184u: goto label_71f184;
        case 0x71f188u: goto label_71f188;
        case 0x71f18cu: goto label_71f18c;
        case 0x71f190u: goto label_71f190;
        case 0x71f194u: goto label_71f194;
        case 0x71f198u: goto label_71f198;
        case 0x71f19cu: goto label_71f19c;
        case 0x71f1a0u: goto label_71f1a0;
        case 0x71f1a4u: goto label_71f1a4;
        case 0x71f1a8u: goto label_71f1a8;
        case 0x71f1acu: goto label_71f1ac;
        case 0x71f1b0u: goto label_71f1b0;
        case 0x71f1b4u: goto label_71f1b4;
        case 0x71f1b8u: goto label_71f1b8;
        case 0x71f1bcu: goto label_71f1bc;
        case 0x71f1c0u: goto label_71f1c0;
        case 0x71f1c4u: goto label_71f1c4;
        case 0x71f1c8u: goto label_71f1c8;
        case 0x71f1ccu: goto label_71f1cc;
        case 0x71f1d0u: goto label_71f1d0;
        case 0x71f1d4u: goto label_71f1d4;
        case 0x71f1d8u: goto label_71f1d8;
        case 0x71f1dcu: goto label_71f1dc;
        case 0x71f1e0u: goto label_71f1e0;
        case 0x71f1e4u: goto label_71f1e4;
        case 0x71f1e8u: goto label_71f1e8;
        case 0x71f1ecu: goto label_71f1ec;
        case 0x71f1f0u: goto label_71f1f0;
        case 0x71f1f4u: goto label_71f1f4;
        case 0x71f1f8u: goto label_71f1f8;
        case 0x71f1fcu: goto label_71f1fc;
        case 0x71f200u: goto label_71f200;
        case 0x71f204u: goto label_71f204;
        case 0x71f208u: goto label_71f208;
        case 0x71f20cu: goto label_71f20c;
        case 0x71f210u: goto label_71f210;
        case 0x71f214u: goto label_71f214;
        case 0x71f218u: goto label_71f218;
        case 0x71f21cu: goto label_71f21c;
        case 0x71f220u: goto label_71f220;
        case 0x71f224u: goto label_71f224;
        case 0x71f228u: goto label_71f228;
        case 0x71f22cu: goto label_71f22c;
        case 0x71f230u: goto label_71f230;
        case 0x71f234u: goto label_71f234;
        case 0x71f238u: goto label_71f238;
        case 0x71f23cu: goto label_71f23c;
        case 0x71f240u: goto label_71f240;
        case 0x71f244u: goto label_71f244;
        case 0x71f248u: goto label_71f248;
        case 0x71f24cu: goto label_71f24c;
        case 0x71f250u: goto label_71f250;
        case 0x71f254u: goto label_71f254;
        case 0x71f258u: goto label_71f258;
        case 0x71f25cu: goto label_71f25c;
        case 0x71f260u: goto label_71f260;
        case 0x71f264u: goto label_71f264;
        case 0x71f268u: goto label_71f268;
        case 0x71f26cu: goto label_71f26c;
        case 0x71f270u: goto label_71f270;
        case 0x71f274u: goto label_71f274;
        case 0x71f278u: goto label_71f278;
        case 0x71f27cu: goto label_71f27c;
        case 0x71f280u: goto label_71f280;
        case 0x71f284u: goto label_71f284;
        case 0x71f288u: goto label_71f288;
        case 0x71f28cu: goto label_71f28c;
        case 0x71f290u: goto label_71f290;
        case 0x71f294u: goto label_71f294;
        case 0x71f298u: goto label_71f298;
        case 0x71f29cu: goto label_71f29c;
        case 0x71f2a0u: goto label_71f2a0;
        case 0x71f2a4u: goto label_71f2a4;
        case 0x71f2a8u: goto label_71f2a8;
        case 0x71f2acu: goto label_71f2ac;
        case 0x71f2b0u: goto label_71f2b0;
        case 0x71f2b4u: goto label_71f2b4;
        case 0x71f2b8u: goto label_71f2b8;
        case 0x71f2bcu: goto label_71f2bc;
        case 0x71f2c0u: goto label_71f2c0;
        case 0x71f2c4u: goto label_71f2c4;
        case 0x71f2c8u: goto label_71f2c8;
        case 0x71f2ccu: goto label_71f2cc;
        case 0x71f2d0u: goto label_71f2d0;
        case 0x71f2d4u: goto label_71f2d4;
        case 0x71f2d8u: goto label_71f2d8;
        case 0x71f2dcu: goto label_71f2dc;
        case 0x71f2e0u: goto label_71f2e0;
        case 0x71f2e4u: goto label_71f2e4;
        case 0x71f2e8u: goto label_71f2e8;
        case 0x71f2ecu: goto label_71f2ec;
        case 0x71f2f0u: goto label_71f2f0;
        case 0x71f2f4u: goto label_71f2f4;
        case 0x71f2f8u: goto label_71f2f8;
        case 0x71f2fcu: goto label_71f2fc;
        case 0x71f300u: goto label_71f300;
        case 0x71f304u: goto label_71f304;
        case 0x71f308u: goto label_71f308;
        case 0x71f30cu: goto label_71f30c;
        case 0x71f310u: goto label_71f310;
        case 0x71f314u: goto label_71f314;
        case 0x71f318u: goto label_71f318;
        case 0x71f31cu: goto label_71f31c;
        case 0x71f320u: goto label_71f320;
        case 0x71f324u: goto label_71f324;
        case 0x71f328u: goto label_71f328;
        case 0x71f32cu: goto label_71f32c;
        case 0x71f330u: goto label_71f330;
        case 0x71f334u: goto label_71f334;
        case 0x71f338u: goto label_71f338;
        case 0x71f33cu: goto label_71f33c;
        case 0x71f340u: goto label_71f340;
        case 0x71f344u: goto label_71f344;
        case 0x71f348u: goto label_71f348;
        case 0x71f34cu: goto label_71f34c;
        case 0x71f350u: goto label_71f350;
        case 0x71f354u: goto label_71f354;
        case 0x71f358u: goto label_71f358;
        case 0x71f35cu: goto label_71f35c;
        case 0x71f360u: goto label_71f360;
        case 0x71f364u: goto label_71f364;
        case 0x71f368u: goto label_71f368;
        case 0x71f36cu: goto label_71f36c;
        case 0x71f370u: goto label_71f370;
        case 0x71f374u: goto label_71f374;
        case 0x71f378u: goto label_71f378;
        case 0x71f37cu: goto label_71f37c;
        case 0x71f380u: goto label_71f380;
        case 0x71f384u: goto label_71f384;
        case 0x71f388u: goto label_71f388;
        case 0x71f38cu: goto label_71f38c;
        case 0x71f390u: goto label_71f390;
        case 0x71f394u: goto label_71f394;
        case 0x71f398u: goto label_71f398;
        case 0x71f39cu: goto label_71f39c;
        case 0x71f3a0u: goto label_71f3a0;
        case 0x71f3a4u: goto label_71f3a4;
        case 0x71f3a8u: goto label_71f3a8;
        case 0x71f3acu: goto label_71f3ac;
        case 0x71f3b0u: goto label_71f3b0;
        case 0x71f3b4u: goto label_71f3b4;
        case 0x71f3b8u: goto label_71f3b8;
        case 0x71f3bcu: goto label_71f3bc;
        case 0x71f3c0u: goto label_71f3c0;
        case 0x71f3c4u: goto label_71f3c4;
        case 0x71f3c8u: goto label_71f3c8;
        case 0x71f3ccu: goto label_71f3cc;
        case 0x71f3d0u: goto label_71f3d0;
        case 0x71f3d4u: goto label_71f3d4;
        case 0x71f3d8u: goto label_71f3d8;
        case 0x71f3dcu: goto label_71f3dc;
        case 0x71f3e0u: goto label_71f3e0;
        case 0x71f3e4u: goto label_71f3e4;
        case 0x71f3e8u: goto label_71f3e8;
        case 0x71f3ecu: goto label_71f3ec;
        case 0x71f3f0u: goto label_71f3f0;
        case 0x71f3f4u: goto label_71f3f4;
        case 0x71f3f8u: goto label_71f3f8;
        case 0x71f3fcu: goto label_71f3fc;
        case 0x71f400u: goto label_71f400;
        case 0x71f404u: goto label_71f404;
        case 0x71f408u: goto label_71f408;
        case 0x71f40cu: goto label_71f40c;
        case 0x71f410u: goto label_71f410;
        case 0x71f414u: goto label_71f414;
        case 0x71f418u: goto label_71f418;
        case 0x71f41cu: goto label_71f41c;
        case 0x71f420u: goto label_71f420;
        case 0x71f424u: goto label_71f424;
        case 0x71f428u: goto label_71f428;
        case 0x71f42cu: goto label_71f42c;
        case 0x71f430u: goto label_71f430;
        case 0x71f434u: goto label_71f434;
        case 0x71f438u: goto label_71f438;
        case 0x71f43cu: goto label_71f43c;
        case 0x71f440u: goto label_71f440;
        case 0x71f444u: goto label_71f444;
        case 0x71f448u: goto label_71f448;
        case 0x71f44cu: goto label_71f44c;
        case 0x71f450u: goto label_71f450;
        case 0x71f454u: goto label_71f454;
        case 0x71f458u: goto label_71f458;
        case 0x71f45cu: goto label_71f45c;
        case 0x71f460u: goto label_71f460;
        case 0x71f464u: goto label_71f464;
        case 0x71f468u: goto label_71f468;
        case 0x71f46cu: goto label_71f46c;
        case 0x71f470u: goto label_71f470;
        case 0x71f474u: goto label_71f474;
        case 0x71f478u: goto label_71f478;
        case 0x71f47cu: goto label_71f47c;
        case 0x71f480u: goto label_71f480;
        case 0x71f484u: goto label_71f484;
        case 0x71f488u: goto label_71f488;
        case 0x71f48cu: goto label_71f48c;
        case 0x71f490u: goto label_71f490;
        case 0x71f494u: goto label_71f494;
        case 0x71f498u: goto label_71f498;
        case 0x71f49cu: goto label_71f49c;
        case 0x71f4a0u: goto label_71f4a0;
        case 0x71f4a4u: goto label_71f4a4;
        case 0x71f4a8u: goto label_71f4a8;
        case 0x71f4acu: goto label_71f4ac;
        case 0x71f4b0u: goto label_71f4b0;
        case 0x71f4b4u: goto label_71f4b4;
        case 0x71f4b8u: goto label_71f4b8;
        case 0x71f4bcu: goto label_71f4bc;
        case 0x71f4c0u: goto label_71f4c0;
        case 0x71f4c4u: goto label_71f4c4;
        case 0x71f4c8u: goto label_71f4c8;
        case 0x71f4ccu: goto label_71f4cc;
        case 0x71f4d0u: goto label_71f4d0;
        case 0x71f4d4u: goto label_71f4d4;
        case 0x71f4d8u: goto label_71f4d8;
        case 0x71f4dcu: goto label_71f4dc;
        case 0x71f4e0u: goto label_71f4e0;
        case 0x71f4e4u: goto label_71f4e4;
        case 0x71f4e8u: goto label_71f4e8;
        case 0x71f4ecu: goto label_71f4ec;
        case 0x71f4f0u: goto label_71f4f0;
        case 0x71f4f4u: goto label_71f4f4;
        case 0x71f4f8u: goto label_71f4f8;
        case 0x71f4fcu: goto label_71f4fc;
        case 0x71f500u: goto label_71f500;
        case 0x71f504u: goto label_71f504;
        case 0x71f508u: goto label_71f508;
        case 0x71f50cu: goto label_71f50c;
        case 0x71f510u: goto label_71f510;
        case 0x71f514u: goto label_71f514;
        case 0x71f518u: goto label_71f518;
        case 0x71f51cu: goto label_71f51c;
        case 0x71f520u: goto label_71f520;
        case 0x71f524u: goto label_71f524;
        case 0x71f528u: goto label_71f528;
        case 0x71f52cu: goto label_71f52c;
        case 0x71f530u: goto label_71f530;
        case 0x71f534u: goto label_71f534;
        case 0x71f538u: goto label_71f538;
        case 0x71f53cu: goto label_71f53c;
        case 0x71f540u: goto label_71f540;
        case 0x71f544u: goto label_71f544;
        case 0x71f548u: goto label_71f548;
        case 0x71f54cu: goto label_71f54c;
        case 0x71f550u: goto label_71f550;
        case 0x71f554u: goto label_71f554;
        case 0x71f558u: goto label_71f558;
        case 0x71f55cu: goto label_71f55c;
        case 0x71f560u: goto label_71f560;
        case 0x71f564u: goto label_71f564;
        case 0x71f568u: goto label_71f568;
        case 0x71f56cu: goto label_71f56c;
        case 0x71f570u: goto label_71f570;
        case 0x71f574u: goto label_71f574;
        case 0x71f578u: goto label_71f578;
        case 0x71f57cu: goto label_71f57c;
        case 0x71f580u: goto label_71f580;
        case 0x71f584u: goto label_71f584;
        case 0x71f588u: goto label_71f588;
        case 0x71f58cu: goto label_71f58c;
        case 0x71f590u: goto label_71f590;
        case 0x71f594u: goto label_71f594;
        case 0x71f598u: goto label_71f598;
        case 0x71f59cu: goto label_71f59c;
        case 0x71f5a0u: goto label_71f5a0;
        case 0x71f5a4u: goto label_71f5a4;
        case 0x71f5a8u: goto label_71f5a8;
        case 0x71f5acu: goto label_71f5ac;
        case 0x71f5b0u: goto label_71f5b0;
        case 0x71f5b4u: goto label_71f5b4;
        case 0x71f5b8u: goto label_71f5b8;
        case 0x71f5bcu: goto label_71f5bc;
        case 0x71f5c0u: goto label_71f5c0;
        case 0x71f5c4u: goto label_71f5c4;
        case 0x71f5c8u: goto label_71f5c8;
        case 0x71f5ccu: goto label_71f5cc;
        case 0x71f5d0u: goto label_71f5d0;
        case 0x71f5d4u: goto label_71f5d4;
        case 0x71f5d8u: goto label_71f5d8;
        case 0x71f5dcu: goto label_71f5dc;
        case 0x71f5e0u: goto label_71f5e0;
        case 0x71f5e4u: goto label_71f5e4;
        case 0x71f5e8u: goto label_71f5e8;
        case 0x71f5ecu: goto label_71f5ec;
        case 0x71f5f0u: goto label_71f5f0;
        case 0x71f5f4u: goto label_71f5f4;
        case 0x71f5f8u: goto label_71f5f8;
        case 0x71f5fcu: goto label_71f5fc;
        case 0x71f600u: goto label_71f600;
        case 0x71f604u: goto label_71f604;
        case 0x71f608u: goto label_71f608;
        case 0x71f60cu: goto label_71f60c;
        case 0x71f610u: goto label_71f610;
        case 0x71f614u: goto label_71f614;
        case 0x71f618u: goto label_71f618;
        case 0x71f61cu: goto label_71f61c;
        case 0x71f620u: goto label_71f620;
        case 0x71f624u: goto label_71f624;
        case 0x71f628u: goto label_71f628;
        case 0x71f62cu: goto label_71f62c;
        case 0x71f630u: goto label_71f630;
        case 0x71f634u: goto label_71f634;
        case 0x71f638u: goto label_71f638;
        case 0x71f63cu: goto label_71f63c;
        case 0x71f640u: goto label_71f640;
        case 0x71f644u: goto label_71f644;
        case 0x71f648u: goto label_71f648;
        case 0x71f64cu: goto label_71f64c;
        case 0x71f650u: goto label_71f650;
        case 0x71f654u: goto label_71f654;
        case 0x71f658u: goto label_71f658;
        case 0x71f65cu: goto label_71f65c;
        case 0x71f660u: goto label_71f660;
        case 0x71f664u: goto label_71f664;
        case 0x71f668u: goto label_71f668;
        case 0x71f66cu: goto label_71f66c;
        case 0x71f670u: goto label_71f670;
        case 0x71f674u: goto label_71f674;
        case 0x71f678u: goto label_71f678;
        case 0x71f67cu: goto label_71f67c;
        case 0x71f680u: goto label_71f680;
        case 0x71f684u: goto label_71f684;
        case 0x71f688u: goto label_71f688;
        case 0x71f68cu: goto label_71f68c;
        case 0x71f690u: goto label_71f690;
        case 0x71f694u: goto label_71f694;
        case 0x71f698u: goto label_71f698;
        case 0x71f69cu: goto label_71f69c;
        case 0x71f6a0u: goto label_71f6a0;
        case 0x71f6a4u: goto label_71f6a4;
        case 0x71f6a8u: goto label_71f6a8;
        case 0x71f6acu: goto label_71f6ac;
        case 0x71f6b0u: goto label_71f6b0;
        case 0x71f6b4u: goto label_71f6b4;
        case 0x71f6b8u: goto label_71f6b8;
        case 0x71f6bcu: goto label_71f6bc;
        case 0x71f6c0u: goto label_71f6c0;
        case 0x71f6c4u: goto label_71f6c4;
        case 0x71f6c8u: goto label_71f6c8;
        case 0x71f6ccu: goto label_71f6cc;
        case 0x71f6d0u: goto label_71f6d0;
        case 0x71f6d4u: goto label_71f6d4;
        case 0x71f6d8u: goto label_71f6d8;
        case 0x71f6dcu: goto label_71f6dc;
        case 0x71f6e0u: goto label_71f6e0;
        case 0x71f6e4u: goto label_71f6e4;
        case 0x71f6e8u: goto label_71f6e8;
        case 0x71f6ecu: goto label_71f6ec;
        case 0x71f6f0u: goto label_71f6f0;
        case 0x71f6f4u: goto label_71f6f4;
        case 0x71f6f8u: goto label_71f6f8;
        case 0x71f6fcu: goto label_71f6fc;
        case 0x71f700u: goto label_71f700;
        case 0x71f704u: goto label_71f704;
        case 0x71f708u: goto label_71f708;
        case 0x71f70cu: goto label_71f70c;
        case 0x71f710u: goto label_71f710;
        case 0x71f714u: goto label_71f714;
        case 0x71f718u: goto label_71f718;
        case 0x71f71cu: goto label_71f71c;
        case 0x71f720u: goto label_71f720;
        case 0x71f724u: goto label_71f724;
        case 0x71f728u: goto label_71f728;
        case 0x71f72cu: goto label_71f72c;
        case 0x71f730u: goto label_71f730;
        case 0x71f734u: goto label_71f734;
        case 0x71f738u: goto label_71f738;
        case 0x71f73cu: goto label_71f73c;
        case 0x71f740u: goto label_71f740;
        case 0x71f744u: goto label_71f744;
        case 0x71f748u: goto label_71f748;
        case 0x71f74cu: goto label_71f74c;
        case 0x71f750u: goto label_71f750;
        case 0x71f754u: goto label_71f754;
        case 0x71f758u: goto label_71f758;
        case 0x71f75cu: goto label_71f75c;
        case 0x71f760u: goto label_71f760;
        case 0x71f764u: goto label_71f764;
        case 0x71f768u: goto label_71f768;
        case 0x71f76cu: goto label_71f76c;
        case 0x71f770u: goto label_71f770;
        case 0x71f774u: goto label_71f774;
        case 0x71f778u: goto label_71f778;
        case 0x71f77cu: goto label_71f77c;
        case 0x71f780u: goto label_71f780;
        case 0x71f784u: goto label_71f784;
        case 0x71f788u: goto label_71f788;
        case 0x71f78cu: goto label_71f78c;
        case 0x71f790u: goto label_71f790;
        case 0x71f794u: goto label_71f794;
        case 0x71f798u: goto label_71f798;
        case 0x71f79cu: goto label_71f79c;
        case 0x71f7a0u: goto label_71f7a0;
        case 0x71f7a4u: goto label_71f7a4;
        case 0x71f7a8u: goto label_71f7a8;
        case 0x71f7acu: goto label_71f7ac;
        case 0x71f7b0u: goto label_71f7b0;
        case 0x71f7b4u: goto label_71f7b4;
        case 0x71f7b8u: goto label_71f7b8;
        case 0x71f7bcu: goto label_71f7bc;
        case 0x71f7c0u: goto label_71f7c0;
        case 0x71f7c4u: goto label_71f7c4;
        case 0x71f7c8u: goto label_71f7c8;
        case 0x71f7ccu: goto label_71f7cc;
        case 0x71f7d0u: goto label_71f7d0;
        case 0x71f7d4u: goto label_71f7d4;
        case 0x71f7d8u: goto label_71f7d8;
        case 0x71f7dcu: goto label_71f7dc;
        case 0x71f7e0u: goto label_71f7e0;
        case 0x71f7e4u: goto label_71f7e4;
        case 0x71f7e8u: goto label_71f7e8;
        case 0x71f7ecu: goto label_71f7ec;
        case 0x71f7f0u: goto label_71f7f0;
        case 0x71f7f4u: goto label_71f7f4;
        case 0x71f7f8u: goto label_71f7f8;
        case 0x71f7fcu: goto label_71f7fc;
        case 0x71f800u: goto label_71f800;
        case 0x71f804u: goto label_71f804;
        case 0x71f808u: goto label_71f808;
        case 0x71f80cu: goto label_71f80c;
        case 0x71f810u: goto label_71f810;
        case 0x71f814u: goto label_71f814;
        case 0x71f818u: goto label_71f818;
        case 0x71f81cu: goto label_71f81c;
        case 0x71f820u: goto label_71f820;
        case 0x71f824u: goto label_71f824;
        case 0x71f828u: goto label_71f828;
        case 0x71f82cu: goto label_71f82c;
        case 0x71f830u: goto label_71f830;
        case 0x71f834u: goto label_71f834;
        case 0x71f838u: goto label_71f838;
        case 0x71f83cu: goto label_71f83c;
        case 0x71f840u: goto label_71f840;
        case 0x71f844u: goto label_71f844;
        case 0x71f848u: goto label_71f848;
        case 0x71f84cu: goto label_71f84c;
        case 0x71f850u: goto label_71f850;
        case 0x71f854u: goto label_71f854;
        case 0x71f858u: goto label_71f858;
        case 0x71f85cu: goto label_71f85c;
        case 0x71f860u: goto label_71f860;
        case 0x71f864u: goto label_71f864;
        case 0x71f868u: goto label_71f868;
        case 0x71f86cu: goto label_71f86c;
        case 0x71f870u: goto label_71f870;
        case 0x71f874u: goto label_71f874;
        case 0x71f878u: goto label_71f878;
        case 0x71f87cu: goto label_71f87c;
        case 0x71f880u: goto label_71f880;
        case 0x71f884u: goto label_71f884;
        case 0x71f888u: goto label_71f888;
        case 0x71f88cu: goto label_71f88c;
        case 0x71f890u: goto label_71f890;
        case 0x71f894u: goto label_71f894;
        case 0x71f898u: goto label_71f898;
        case 0x71f89cu: goto label_71f89c;
        case 0x71f8a0u: goto label_71f8a0;
        case 0x71f8a4u: goto label_71f8a4;
        case 0x71f8a8u: goto label_71f8a8;
        case 0x71f8acu: goto label_71f8ac;
        case 0x71f8b0u: goto label_71f8b0;
        case 0x71f8b4u: goto label_71f8b4;
        case 0x71f8b8u: goto label_71f8b8;
        case 0x71f8bcu: goto label_71f8bc;
        case 0x71f8c0u: goto label_71f8c0;
        case 0x71f8c4u: goto label_71f8c4;
        case 0x71f8c8u: goto label_71f8c8;
        case 0x71f8ccu: goto label_71f8cc;
        case 0x71f8d0u: goto label_71f8d0;
        case 0x71f8d4u: goto label_71f8d4;
        case 0x71f8d8u: goto label_71f8d8;
        case 0x71f8dcu: goto label_71f8dc;
        case 0x71f8e0u: goto label_71f8e0;
        case 0x71f8e4u: goto label_71f8e4;
        case 0x71f8e8u: goto label_71f8e8;
        case 0x71f8ecu: goto label_71f8ec;
        case 0x71f8f0u: goto label_71f8f0;
        case 0x71f8f4u: goto label_71f8f4;
        case 0x71f8f8u: goto label_71f8f8;
        case 0x71f8fcu: goto label_71f8fc;
        case 0x71f900u: goto label_71f900;
        case 0x71f904u: goto label_71f904;
        case 0x71f908u: goto label_71f908;
        case 0x71f90cu: goto label_71f90c;
        case 0x71f910u: goto label_71f910;
        case 0x71f914u: goto label_71f914;
        case 0x71f918u: goto label_71f918;
        case 0x71f91cu: goto label_71f91c;
        case 0x71f920u: goto label_71f920;
        case 0x71f924u: goto label_71f924;
        case 0x71f928u: goto label_71f928;
        case 0x71f92cu: goto label_71f92c;
        case 0x71f930u: goto label_71f930;
        case 0x71f934u: goto label_71f934;
        case 0x71f938u: goto label_71f938;
        case 0x71f93cu: goto label_71f93c;
        case 0x71f940u: goto label_71f940;
        case 0x71f944u: goto label_71f944;
        case 0x71f948u: goto label_71f948;
        case 0x71f94cu: goto label_71f94c;
        case 0x71f950u: goto label_71f950;
        case 0x71f954u: goto label_71f954;
        case 0x71f958u: goto label_71f958;
        case 0x71f95cu: goto label_71f95c;
        case 0x71f960u: goto label_71f960;
        case 0x71f964u: goto label_71f964;
        case 0x71f968u: goto label_71f968;
        case 0x71f96cu: goto label_71f96c;
        case 0x71f970u: goto label_71f970;
        case 0x71f974u: goto label_71f974;
        case 0x71f978u: goto label_71f978;
        case 0x71f97cu: goto label_71f97c;
        case 0x71f980u: goto label_71f980;
        case 0x71f984u: goto label_71f984;
        case 0x71f988u: goto label_71f988;
        case 0x71f98cu: goto label_71f98c;
        case 0x71f990u: goto label_71f990;
        case 0x71f994u: goto label_71f994;
        case 0x71f998u: goto label_71f998;
        case 0x71f99cu: goto label_71f99c;
        case 0x71f9a0u: goto label_71f9a0;
        case 0x71f9a4u: goto label_71f9a4;
        case 0x71f9a8u: goto label_71f9a8;
        case 0x71f9acu: goto label_71f9ac;
        case 0x71f9b0u: goto label_71f9b0;
        case 0x71f9b4u: goto label_71f9b4;
        case 0x71f9b8u: goto label_71f9b8;
        case 0x71f9bcu: goto label_71f9bc;
        case 0x71f9c0u: goto label_71f9c0;
        case 0x71f9c4u: goto label_71f9c4;
        case 0x71f9c8u: goto label_71f9c8;
        case 0x71f9ccu: goto label_71f9cc;
        case 0x71f9d0u: goto label_71f9d0;
        case 0x71f9d4u: goto label_71f9d4;
        case 0x71f9d8u: goto label_71f9d8;
        case 0x71f9dcu: goto label_71f9dc;
        case 0x71f9e0u: goto label_71f9e0;
        case 0x71f9e4u: goto label_71f9e4;
        case 0x71f9e8u: goto label_71f9e8;
        case 0x71f9ecu: goto label_71f9ec;
        case 0x71f9f0u: goto label_71f9f0;
        case 0x71f9f4u: goto label_71f9f4;
        case 0x71f9f8u: goto label_71f9f8;
        case 0x71f9fcu: goto label_71f9fc;
        case 0x71fa00u: goto label_71fa00;
        case 0x71fa04u: goto label_71fa04;
        case 0x71fa08u: goto label_71fa08;
        case 0x71fa0cu: goto label_71fa0c;
        case 0x71fa10u: goto label_71fa10;
        case 0x71fa14u: goto label_71fa14;
        case 0x71fa18u: goto label_71fa18;
        case 0x71fa1cu: goto label_71fa1c;
        case 0x71fa20u: goto label_71fa20;
        case 0x71fa24u: goto label_71fa24;
        case 0x71fa28u: goto label_71fa28;
        case 0x71fa2cu: goto label_71fa2c;
        case 0x71fa30u: goto label_71fa30;
        case 0x71fa34u: goto label_71fa34;
        case 0x71fa38u: goto label_71fa38;
        case 0x71fa3cu: goto label_71fa3c;
        case 0x71fa40u: goto label_71fa40;
        case 0x71fa44u: goto label_71fa44;
        case 0x71fa48u: goto label_71fa48;
        case 0x71fa4cu: goto label_71fa4c;
        case 0x71fa50u: goto label_71fa50;
        case 0x71fa54u: goto label_71fa54;
        case 0x71fa58u: goto label_71fa58;
        case 0x71fa5cu: goto label_71fa5c;
        case 0x71fa60u: goto label_71fa60;
        case 0x71fa64u: goto label_71fa64;
        case 0x71fa68u: goto label_71fa68;
        case 0x71fa6cu: goto label_71fa6c;
        case 0x71fa70u: goto label_71fa70;
        case 0x71fa74u: goto label_71fa74;
        case 0x71fa78u: goto label_71fa78;
        case 0x71fa7cu: goto label_71fa7c;
        case 0x71fa80u: goto label_71fa80;
        case 0x71fa84u: goto label_71fa84;
        case 0x71fa88u: goto label_71fa88;
        case 0x71fa8cu: goto label_71fa8c;
        case 0x71fa90u: goto label_71fa90;
        case 0x71fa94u: goto label_71fa94;
        case 0x71fa98u: goto label_71fa98;
        case 0x71fa9cu: goto label_71fa9c;
        case 0x71faa0u: goto label_71faa0;
        case 0x71faa4u: goto label_71faa4;
        case 0x71faa8u: goto label_71faa8;
        case 0x71faacu: goto label_71faac;
        case 0x71fab0u: goto label_71fab0;
        case 0x71fab4u: goto label_71fab4;
        case 0x71fab8u: goto label_71fab8;
        case 0x71fabcu: goto label_71fabc;
        case 0x71fac0u: goto label_71fac0;
        case 0x71fac4u: goto label_71fac4;
        case 0x71fac8u: goto label_71fac8;
        case 0x71faccu: goto label_71facc;
        case 0x71fad0u: goto label_71fad0;
        case 0x71fad4u: goto label_71fad4;
        case 0x71fad8u: goto label_71fad8;
        case 0x71fadcu: goto label_71fadc;
        case 0x71fae0u: goto label_71fae0;
        case 0x71fae4u: goto label_71fae4;
        case 0x71fae8u: goto label_71fae8;
        case 0x71faecu: goto label_71faec;
        case 0x71faf0u: goto label_71faf0;
        case 0x71faf4u: goto label_71faf4;
        case 0x71faf8u: goto label_71faf8;
        case 0x71fafcu: goto label_71fafc;
        case 0x71fb00u: goto label_71fb00;
        case 0x71fb04u: goto label_71fb04;
        case 0x71fb08u: goto label_71fb08;
        case 0x71fb0cu: goto label_71fb0c;
        case 0x71fb10u: goto label_71fb10;
        case 0x71fb14u: goto label_71fb14;
        case 0x71fb18u: goto label_71fb18;
        case 0x71fb1cu: goto label_71fb1c;
        case 0x71fb20u: goto label_71fb20;
        case 0x71fb24u: goto label_71fb24;
        case 0x71fb28u: goto label_71fb28;
        case 0x71fb2cu: goto label_71fb2c;
        case 0x71fb30u: goto label_71fb30;
        case 0x71fb34u: goto label_71fb34;
        case 0x71fb38u: goto label_71fb38;
        case 0x71fb3cu: goto label_71fb3c;
        case 0x71fb40u: goto label_71fb40;
        case 0x71fb44u: goto label_71fb44;
        case 0x71fb48u: goto label_71fb48;
        case 0x71fb4cu: goto label_71fb4c;
        case 0x71fb50u: goto label_71fb50;
        case 0x71fb54u: goto label_71fb54;
        case 0x71fb58u: goto label_71fb58;
        case 0x71fb5cu: goto label_71fb5c;
        case 0x71fb60u: goto label_71fb60;
        case 0x71fb64u: goto label_71fb64;
        case 0x71fb68u: goto label_71fb68;
        case 0x71fb6cu: goto label_71fb6c;
        case 0x71fb70u: goto label_71fb70;
        case 0x71fb74u: goto label_71fb74;
        case 0x71fb78u: goto label_71fb78;
        case 0x71fb7cu: goto label_71fb7c;
        case 0x71fb80u: goto label_71fb80;
        case 0x71fb84u: goto label_71fb84;
        case 0x71fb88u: goto label_71fb88;
        case 0x71fb8cu: goto label_71fb8c;
        case 0x71fb90u: goto label_71fb90;
        case 0x71fb94u: goto label_71fb94;
        case 0x71fb98u: goto label_71fb98;
        case 0x71fb9cu: goto label_71fb9c;
        case 0x71fba0u: goto label_71fba0;
        case 0x71fba4u: goto label_71fba4;
        case 0x71fba8u: goto label_71fba8;
        case 0x71fbacu: goto label_71fbac;
        case 0x71fbb0u: goto label_71fbb0;
        case 0x71fbb4u: goto label_71fbb4;
        case 0x71fbb8u: goto label_71fbb8;
        case 0x71fbbcu: goto label_71fbbc;
        case 0x71fbc0u: goto label_71fbc0;
        case 0x71fbc4u: goto label_71fbc4;
        case 0x71fbc8u: goto label_71fbc8;
        case 0x71fbccu: goto label_71fbcc;
        case 0x71fbd0u: goto label_71fbd0;
        case 0x71fbd4u: goto label_71fbd4;
        case 0x71fbd8u: goto label_71fbd8;
        case 0x71fbdcu: goto label_71fbdc;
        case 0x71fbe0u: goto label_71fbe0;
        case 0x71fbe4u: goto label_71fbe4;
        case 0x71fbe8u: goto label_71fbe8;
        case 0x71fbecu: goto label_71fbec;
        case 0x71fbf0u: goto label_71fbf0;
        case 0x71fbf4u: goto label_71fbf4;
        case 0x71fbf8u: goto label_71fbf8;
        case 0x71fbfcu: goto label_71fbfc;
        case 0x71fc00u: goto label_71fc00;
        case 0x71fc04u: goto label_71fc04;
        case 0x71fc08u: goto label_71fc08;
        case 0x71fc0cu: goto label_71fc0c;
        case 0x71fc10u: goto label_71fc10;
        case 0x71fc14u: goto label_71fc14;
        case 0x71fc18u: goto label_71fc18;
        case 0x71fc1cu: goto label_71fc1c;
        case 0x71fc20u: goto label_71fc20;
        case 0x71fc24u: goto label_71fc24;
        case 0x71fc28u: goto label_71fc28;
        case 0x71fc2cu: goto label_71fc2c;
        case 0x71fc30u: goto label_71fc30;
        case 0x71fc34u: goto label_71fc34;
        case 0x71fc38u: goto label_71fc38;
        case 0x71fc3cu: goto label_71fc3c;
        case 0x71fc40u: goto label_71fc40;
        case 0x71fc44u: goto label_71fc44;
        case 0x71fc48u: goto label_71fc48;
        case 0x71fc4cu: goto label_71fc4c;
        case 0x71fc50u: goto label_71fc50;
        case 0x71fc54u: goto label_71fc54;
        case 0x71fc58u: goto label_71fc58;
        case 0x71fc5cu: goto label_71fc5c;
        case 0x71fc60u: goto label_71fc60;
        case 0x71fc64u: goto label_71fc64;
        case 0x71fc68u: goto label_71fc68;
        case 0x71fc6cu: goto label_71fc6c;
        case 0x71fc70u: goto label_71fc70;
        case 0x71fc74u: goto label_71fc74;
        case 0x71fc78u: goto label_71fc78;
        case 0x71fc7cu: goto label_71fc7c;
        case 0x71fc80u: goto label_71fc80;
        case 0x71fc84u: goto label_71fc84;
        case 0x71fc88u: goto label_71fc88;
        case 0x71fc8cu: goto label_71fc8c;
        case 0x71fc90u: goto label_71fc90;
        case 0x71fc94u: goto label_71fc94;
        case 0x71fc98u: goto label_71fc98;
        case 0x71fc9cu: goto label_71fc9c;
        case 0x71fca0u: goto label_71fca0;
        case 0x71fca4u: goto label_71fca4;
        case 0x71fca8u: goto label_71fca8;
        case 0x71fcacu: goto label_71fcac;
        case 0x71fcb0u: goto label_71fcb0;
        case 0x71fcb4u: goto label_71fcb4;
        case 0x71fcb8u: goto label_71fcb8;
        case 0x71fcbcu: goto label_71fcbc;
        case 0x71fcc0u: goto label_71fcc0;
        case 0x71fcc4u: goto label_71fcc4;
        case 0x71fcc8u: goto label_71fcc8;
        case 0x71fcccu: goto label_71fccc;
        case 0x71fcd0u: goto label_71fcd0;
        case 0x71fcd4u: goto label_71fcd4;
        case 0x71fcd8u: goto label_71fcd8;
        case 0x71fcdcu: goto label_71fcdc;
        case 0x71fce0u: goto label_71fce0;
        case 0x71fce4u: goto label_71fce4;
        case 0x71fce8u: goto label_71fce8;
        case 0x71fcecu: goto label_71fcec;
        case 0x71fcf0u: goto label_71fcf0;
        case 0x71fcf4u: goto label_71fcf4;
        case 0x71fcf8u: goto label_71fcf8;
        case 0x71fcfcu: goto label_71fcfc;
        case 0x71fd00u: goto label_71fd00;
        case 0x71fd04u: goto label_71fd04;
        case 0x71fd08u: goto label_71fd08;
        case 0x71fd0cu: goto label_71fd0c;
        case 0x71fd10u: goto label_71fd10;
        case 0x71fd14u: goto label_71fd14;
        case 0x71fd18u: goto label_71fd18;
        case 0x71fd1cu: goto label_71fd1c;
        case 0x71fd20u: goto label_71fd20;
        case 0x71fd24u: goto label_71fd24;
        case 0x71fd28u: goto label_71fd28;
        case 0x71fd2cu: goto label_71fd2c;
        case 0x71fd30u: goto label_71fd30;
        case 0x71fd34u: goto label_71fd34;
        case 0x71fd38u: goto label_71fd38;
        case 0x71fd3cu: goto label_71fd3c;
        case 0x71fd40u: goto label_71fd40;
        case 0x71fd44u: goto label_71fd44;
        case 0x71fd48u: goto label_71fd48;
        case 0x71fd4cu: goto label_71fd4c;
        case 0x71fd50u: goto label_71fd50;
        case 0x71fd54u: goto label_71fd54;
        case 0x71fd58u: goto label_71fd58;
        case 0x71fd5cu: goto label_71fd5c;
        case 0x71fd60u: goto label_71fd60;
        case 0x71fd64u: goto label_71fd64;
        case 0x71fd68u: goto label_71fd68;
        case 0x71fd6cu: goto label_71fd6c;
        case 0x71fd70u: goto label_71fd70;
        case 0x71fd74u: goto label_71fd74;
        case 0x71fd78u: goto label_71fd78;
        case 0x71fd7cu: goto label_71fd7c;
        case 0x71fd80u: goto label_71fd80;
        case 0x71fd84u: goto label_71fd84;
        case 0x71fd88u: goto label_71fd88;
        case 0x71fd8cu: goto label_71fd8c;
        case 0x71fd90u: goto label_71fd90;
        case 0x71fd94u: goto label_71fd94;
        case 0x71fd98u: goto label_71fd98;
        case 0x71fd9cu: goto label_71fd9c;
        case 0x71fda0u: goto label_71fda0;
        case 0x71fda4u: goto label_71fda4;
        case 0x71fda8u: goto label_71fda8;
        case 0x71fdacu: goto label_71fdac;
        case 0x71fdb0u: goto label_71fdb0;
        case 0x71fdb4u: goto label_71fdb4;
        case 0x71fdb8u: goto label_71fdb8;
        case 0x71fdbcu: goto label_71fdbc;
        case 0x71fdc0u: goto label_71fdc0;
        case 0x71fdc4u: goto label_71fdc4;
        case 0x71fdc8u: goto label_71fdc8;
        case 0x71fdccu: goto label_71fdcc;
        case 0x71fdd0u: goto label_71fdd0;
        case 0x71fdd4u: goto label_71fdd4;
        case 0x71fdd8u: goto label_71fdd8;
        case 0x71fddcu: goto label_71fddc;
        default: break;
    }

    ctx->pc = 0x71e5c0u;

label_71e5c0:
    // 0x71e5c0: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x71e5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
label_71e5c4:
    // 0x71e5c4: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x71e5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
label_71e5c8:
    // 0x71e5c8: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x71e5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
label_71e5cc:
    // 0x71e5cc: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x71e5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
label_71e5d0:
    // 0x71e5d0: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x71e5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
label_71e5d4:
    // 0x71e5d4: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x71e5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
label_71e5d8:
    // 0x71e5d8: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x71e5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
label_71e5dc:
    // 0x71e5dc: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x71e5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
label_71e5e0:
    // 0x71e5e0: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x71e5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
label_71e5e4:
    // 0x71e5e4: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x71e5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
label_71e5e8:
    // 0x71e5e8: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x71e5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
label_71e5ec:
    // 0x71e5ec: 0xc1c778c  jal         func_71DE30
label_71e5f0:
    if (ctx->pc == 0x71E5F0u) {
        ctx->pc = 0x71E5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E5ECu;
        // 0x71e5f0: 0xe7b401b0  swc1        $f20, 0x1B0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E5F4u;
        goto label_71e5f4;
    }
    ctx->pc = 0x71E5ECu;
    SET_GPR_U32(ctx, 31, 0x71E5F4u);
    ctx->pc = 0x71E5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E5ECu;
    // 0x71e5f0: 0xe7b401b0  swc1        $f20, 0x1B0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x71DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71DE30u, 0x71E5ECu, 0x71E5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E5F4u;
label_71e5f4:
    // 0x71e5f4: 0x104005ee  beqz        $v0, . + 4 + (0x5EE << 2)
label_71e5f8:
    if (ctx->pc == 0x71E5F8u) {
        ctx->pc = 0x71E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E5F4u;
        // 0x71e5f8: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E5FCu;
        goto label_71e5fc;
    }
    ctx->pc = 0x71E5F4u;
    {
        const bool branch_taken_0x71e5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E5F4u;
        // 0x71e5f8: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e5f4) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71E5FCu;
label_71e5fc:
    // 0x71e5fc: 0xc1c74ee  jal         func_71D3B8
label_71e600:
    if (ctx->pc == 0x71E600u) {
        ctx->pc = 0x71E604u;
        goto label_71e604;
    }
    ctx->pc = 0x71E5FCu;
    SET_GPR_U32(ctx, 31, 0x71E604u);
    ctx->pc = 0x71D3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D3B8u, 0x71E5FCu, 0x71E604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E604u;
label_71e604:
    // 0x71e604: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x71e604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
label_71e608:
    // 0x71e608: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_71e60c:
    if (ctx->pc == 0x71E60Cu) {
        ctx->pc = 0x71E60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E608u;
        // 0x71e60c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E610u;
        goto label_71e610;
    }
    ctx->pc = 0x71E608u;
    {
        const bool branch_taken_0x71e608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x71E60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E608u;
        // 0x71e60c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e608) {
            ctx->pc = 0x71E620u;
            goto label_71e620;
        }
    }
    ctx->pc = 0x71E610u;
label_71e610:
    // 0x71e610: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71e610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_71e614:
    // 0x71e614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71e614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e618:
    // 0x71e618: 0x100005e4  b           . + 4 + (0x5E4 << 2)
label_71e61c:
    if (ctx->pc == 0x71E61Cu) {
        ctx->pc = 0x71E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E618u;
        // 0x71e61c: 0xa0628bc1  sb          $v0, -0x743F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294937537), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E620u;
        goto label_71e620;
    }
    ctx->pc = 0x71E618u;
    {
        const bool branch_taken_0x71e618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E618u;
        // 0x71e61c: 0xa0628bc1  sb          $v0, -0x743F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294937537), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e618) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71E620u;
label_71e620:
    // 0x71e620: 0xc175782  jal         func_5D5E08
label_71e624:
    if (ctx->pc == 0x71E624u) {
        ctx->pc = 0x71E624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E620u;
        // 0x71e624: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E628u;
        goto label_71e628;
    }
    ctx->pc = 0x71E620u;
    SET_GPR_U32(ctx, 31, 0x71E628u);
    ctx->pc = 0x71E624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E620u;
    // 0x71e624: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x71E620u, 0x71E628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E628u;
label_71e628:
    // 0x71e628: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x71e628u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71e62c:
    // 0x71e62c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x71e62cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e630:
    // 0x71e630: 0xc17577a  jal         func_5D5DE8
label_71e634:
    if (ctx->pc == 0x71E634u) {
        ctx->pc = 0x71E634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E630u;
        // 0x71e634: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E638u;
        goto label_71e638;
    }
    ctx->pc = 0x71E630u;
    SET_GPR_U32(ctx, 31, 0x71E638u);
    ctx->pc = 0x71E634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E630u;
    // 0x71e634: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71E630u, 0x71E638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E638u;
label_71e638:
    // 0x71e638: 0x26108bc0  addiu       $s0, $s0, -0x7440
    ctx->pc = 0x71e638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937536));
label_71e63c:
    // 0x71e63c: 0x222b023  subu        $s6, $s1, $v0
    ctx->pc = 0x71e63cu;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_71e640:
    // 0x71e640: 0xc175782  jal         func_5D5E08
label_71e644:
    if (ctx->pc == 0x71E644u) {
        ctx->pc = 0x71E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E640u;
        // 0x71e644: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E648u;
        goto label_71e648;
    }
    ctx->pc = 0x71E640u;
    SET_GPR_U32(ctx, 31, 0x71E648u);
    ctx->pc = 0x71E644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E640u;
    // 0x71e644: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x71E640u, 0x71E648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E648u;
label_71e648:
    // 0x71e648: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x71e648u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e64c:
    // 0x71e64c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x71e64cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_71e650:
    // 0x71e650: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x71e650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_71e654:
    // 0x71e654: 0x2c2b021  addu        $s6, $s6, $v0
    ctx->pc = 0x71e654u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_71e658:
    // 0x71e658: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_71e65c:
    if (ctx->pc == 0x71E65Cu) {
        ctx->pc = 0x71E65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E658u;
        // 0x71e65c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E660u;
        goto label_71e660;
    }
    ctx->pc = 0x71E658u;
    {
        const bool branch_taken_0x71e658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x71e658) {
            ctx->pc = 0x71E65Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71E658u;
            // 0x71e65c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71E660u;
            goto label_71e660;
        }
    }
    ctx->pc = 0x71E660u;
label_71e660:
    // 0x71e660: 0x2c3001a  div         $zero, $s6, $v1
    ctx->pc = 0x71e660u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 22);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71e664:
    // 0x71e664: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x71e664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_71e668:
    // 0x71e668: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x71e668u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71e66c:
    // 0x71e66c: 0x1812  mflo        $v1
    ctx->pc = 0x71e66cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_71e670:
    // 0x71e670: 0xc1caf66  jal         func_72BD98
label_71e674:
    if (ctx->pc == 0x71E674u) {
        ctx->pc = 0x71E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E670u;
        // 0x71e674: 0x63b00b  movn        $s6, $v1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E678u;
        goto label_71e678;
    }
    ctx->pc = 0x71E670u;
    SET_GPR_U32(ctx, 31, 0x71E678u);
    ctx->pc = 0x71E674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E670u;
    // 0x71e674: 0x63b00b  movn        $s6, $v1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x71E670u, 0x71E678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E678u;
label_71e678:
    // 0x71e678: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x71e678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_71e67c:
    // 0x71e67c: 0xc1caf84  jal         func_72BE10
label_71e680:
    if (ctx->pc == 0x71E680u) {
        ctx->pc = 0x71E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E67Cu;
        // 0x71e680: 0xafa20104  sw          $v0, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E684u;
        goto label_71e684;
    }
    ctx->pc = 0x71E67Cu;
    SET_GPR_U32(ctx, 31, 0x71E684u);
    ctx->pc = 0x71E680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E67Cu;
    // 0x71e680: 0xafa20104  sw          $v0, 0x104($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x71E67Cu, 0x71E684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E684u;
label_71e684:
    // 0x71e684: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x71e684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_71e688:
    // 0x71e688: 0xc1c8b24  jal         func_722C90
label_71e68c:
    if (ctx->pc == 0x71E68Cu) {
        ctx->pc = 0x71E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E688u;
        // 0x71e68c: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E690u;
        goto label_71e690;
    }
    ctx->pc = 0x71E688u;
    SET_GPR_U32(ctx, 31, 0x71E690u);
    ctx->pc = 0x71E68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E688u;
    // 0x71e68c: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71E688u, 0x71E690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E690u;
label_71e690:
    // 0x71e690: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x71e690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
label_71e694:
    // 0x71e694: 0xc1c8b24  jal         func_722C90
label_71e698:
    if (ctx->pc == 0x71E698u) {
        ctx->pc = 0x71E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E694u;
        // 0x71e698: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E69Cu;
        goto label_71e69c;
    }
    ctx->pc = 0x71E694u;
    SET_GPR_U32(ctx, 31, 0x71E69Cu);
    ctx->pc = 0x71E698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E694u;
    // 0x71e698: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71E694u, 0x71E69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E69Cu;
label_71e69c:
    // 0x71e69c: 0xc1c8b24  jal         func_722C90
label_71e6a0:
    if (ctx->pc == 0x71E6A0u) {
        ctx->pc = 0x71E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E69Cu;
        // 0x71e6a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E6A4u;
        goto label_71e6a4;
    }
    ctx->pc = 0x71E69Cu;
    SET_GPR_U32(ctx, 31, 0x71E6A4u);
    ctx->pc = 0x71E6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E69Cu;
    // 0x71e6a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71E69Cu, 0x71E6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E6A4u;
label_71e6a4:
    // 0x71e6a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71e6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e6a8:
    // 0x71e6a8: 0xc1c8b24  jal         func_722C90
label_71e6ac:
    if (ctx->pc == 0x71E6ACu) {
        ctx->pc = 0x71E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E6A8u;
        // 0x71e6ac: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E6B0u;
        goto label_71e6b0;
    }
    ctx->pc = 0x71E6A8u;
    SET_GPR_U32(ctx, 31, 0x71E6B0u);
    ctx->pc = 0x71E6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E6A8u;
    // 0x71e6ac: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71E6A8u, 0x71E6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E6B0u;
label_71e6b0:
    // 0x71e6b0: 0xc126888  jal         func_49A220
label_71e6b4:
    if (ctx->pc == 0x71E6B4u) {
        ctx->pc = 0x71E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E6B0u;
        // 0x71e6b4: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E6B8u;
        goto label_71e6b8;
    }
    ctx->pc = 0x71E6B0u;
    SET_GPR_U32(ctx, 31, 0x71E6B8u);
    ctx->pc = 0x71E6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E6B0u;
    // 0x71e6b4: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x71E6B0u, 0x71E6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E6B8u;
label_71e6b8:
    // 0x71e6b8: 0xc12688a  jal         func_49A228
label_71e6bc:
    if (ctx->pc == 0x71E6BCu) {
        ctx->pc = 0x71E6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E6B8u;
        // 0x71e6bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E6C0u;
        goto label_71e6c0;
    }
    ctx->pc = 0x71E6B8u;
    SET_GPR_U32(ctx, 31, 0x71E6C0u);
    ctx->pc = 0x71E6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E6B8u;
    // 0x71e6bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x71E6B8u, 0x71E6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E6C0u;
label_71e6c0:
    // 0x71e6c0: 0xc1782b0  jal         func_5E0AC0
label_71e6c4:
    if (ctx->pc == 0x71E6C4u) {
        ctx->pc = 0x71E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E6C0u;
        // 0x71e6c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E6C8u;
        goto label_71e6c8;
    }
    ctx->pc = 0x71E6C0u;
    SET_GPR_U32(ctx, 31, 0x71E6C8u);
    ctx->pc = 0x71E6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E6C0u;
    // 0x71e6c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71E6C0u, 0x71E6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E6C8u;
label_71e6c8:
    // 0x71e6c8: 0x54510006  bnel        $v0, $s1, . + 4 + (0x6 << 2)
label_71e6cc:
    if (ctx->pc == 0x71E6CCu) {
        ctx->pc = 0x71E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E6C8u;
        // 0x71e6cc: 0xafbe00fc  sw          $fp, 0xFC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E6D0u;
        goto label_71e6d0;
    }
    ctx->pc = 0x71E6C8u;
    {
        const bool branch_taken_0x71e6c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x71e6c8) {
            ctx->pc = 0x71E6CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71E6C8u;
            // 0x71e6cc: 0xafbe00fc  sw          $fp, 0xFC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71E6E4u;
            goto label_71e6e4;
        }
    }
    ctx->pc = 0x71E6D0u;
label_71e6d0:
    // 0x71e6d0: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x71e6d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71e6d4:
    // 0x71e6d4: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x71e6d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71e6d8:
    // 0x71e6d8: 0xafb700fc  sw          $s7, 0xFC($sp)
    ctx->pc = 0x71e6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 23));
label_71e6dc:
    // 0x71e6dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_71e6e0:
    if (ctx->pc == 0x71E6E0u) {
        ctx->pc = 0x71E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E6DCu;
        // 0x71e6e0: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E6E4u;
        goto label_71e6e4;
    }
    ctx->pc = 0x71E6DCu;
    {
        const bool branch_taken_0x71e6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E6DCu;
        // 0x71e6e0: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e6dc) {
            ctx->pc = 0x71E6F0u;
            goto label_71e6f0;
        }
    }
    ctx->pc = 0x71E6E4u;
label_71e6e4:
    // 0x71e6e4: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x71e6e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71e6e8:
    // 0x71e6e8: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x71e6e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71e6ec:
    // 0x71e6ec: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x71e6ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_71e6f0:
    // 0x71e6f0: 0x26628bc0  addiu       $v0, $s3, -0x7440
    ctx->pc = 0x71e6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
label_71e6f4:
    // 0x71e6f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x71e6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e6f8:
    // 0x71e6f8: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x71e6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_71e6fc:
    // 0x71e6fc: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x71e6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
label_71e700:
    // 0x71e700: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x71e700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
label_71e704:
    // 0x71e704: 0x2c82001b  sltiu       $v0, $a0, 0x1B
    ctx->pc = 0x71e704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
label_71e708:
    // 0x71e708: 0x104005a8  beqz        $v0, . + 4 + (0x5A8 << 2)
label_71e70c:
    if (ctx->pc == 0x71E70Cu) {
        ctx->pc = 0x71E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E708u;
        // 0x71e70c: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E710u;
        goto label_71e710;
    }
    ctx->pc = 0x71E708u;
    {
        const bool branch_taken_0x71e708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E708u;
        // 0x71e70c: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e708) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71E710u;
label_71e710:
    // 0x71e710: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71e710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_71e714:
    // 0x71e714: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x71e714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_71e718:
    // 0x71e718: 0x24427220  addiu       $v0, $v0, 0x7220
    ctx->pc = 0x71e718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29216));
label_71e71c:
    // 0x71e71c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71e71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71e720:
    // 0x71e720: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71e720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71e724:
    // 0x71e724: 0x800008  jr          $a0
label_71e728:
    if (ctx->pc == 0x71E728u) {
        ctx->pc = 0x71E72Cu;
        goto label_71e72c;
    }
    ctx->pc = 0x71E724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71E72Cu: goto label_71e72c;
            case 0x71E7B8u: goto label_71e7b8;
            case 0x71E84Cu: goto label_71e84c;
            case 0x71E8D8u: goto label_71e8d8;
            case 0x71E990u: goto label_71e990;
            case 0x71EAD4u: goto label_71ead4;
            case 0x71EC1Cu: goto label_71ec1c;
            case 0x71ECA4u: goto label_71eca4;
            case 0x71ECC4u: goto label_71ecc4;
            case 0x71ED3Cu: goto label_71ed3c;
            case 0x71EDFCu: goto label_71edfc;
            case 0x71EEB8u: goto label_71eeb8;
            case 0x71F1FCu: goto label_71f1fc;
            case 0x71F430u: goto label_71f430;
            case 0x71F528u: goto label_71f528;
            case 0x71F5E4u: goto label_71f5e4;
            case 0x71F67Cu: goto label_71f67c;
            case 0x71F714u: goto label_71f714;
            case 0x71F7ACu: goto label_71f7ac;
            case 0x71F844u: goto label_71f844;
            case 0x71F904u: goto label_71f904;
            case 0x71F9D4u: goto label_71f9d4;
            case 0x71FB14u: goto label_71fb14;
            case 0x71FDACu: goto label_71fdac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E724u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71E72Cu;
label_71e72c:
    // 0x71e72c: 0x3c056167  lui         $a1, 0x6167
    ctx->pc = 0x71e72cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24935 << 16));
label_71e730:
    // 0x71e730: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x71e730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_71e734:
    // 0x71e734: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x71e734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71e738:
    // 0x71e738: 0xc190256  jal         func_640958
label_71e73c:
    if (ctx->pc == 0x71E73Cu) {
        ctx->pc = 0x71E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E738u;
        // 0x71e73c: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E740u;
        goto label_71e740;
    }
    ctx->pc = 0x71E738u;
    SET_GPR_U32(ctx, 31, 0x71E740u);
    ctx->pc = 0x71E73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E738u;
    // 0x71e73c: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71E738u, 0x71E740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E740u;
label_71e740:
    // 0x71e740: 0x3c056167  lui         $a1, 0x6167
    ctx->pc = 0x71e740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24935 << 16));
label_71e744:
    // 0x71e744: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71e744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71e748:
    // 0x71e748: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71e748u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71e74c:
    // 0x71e74c: 0xc190256  jal         func_640958
label_71e750:
    if (ctx->pc == 0x71E750u) {
        ctx->pc = 0x71E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E74Cu;
        // 0x71e750: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E754u;
        goto label_71e754;
    }
    ctx->pc = 0x71E74Cu;
    SET_GPR_U32(ctx, 31, 0x71E754u);
    ctx->pc = 0x71E750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E74Cu;
    // 0x71e750: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71E74Cu, 0x71E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E754u;
label_71e754:
    // 0x71e754: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x71e754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_71e758:
    // 0x71e758: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71e758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e75c:
    // 0x71e75c: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x71e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_71e760:
    // 0x71e760: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71e760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71e764:
    // 0x71e764: 0x1064000d  beq         $v1, $a0, . + 4 + (0xD << 2)
label_71e768:
    if (ctx->pc == 0x71E768u) {
        ctx->pc = 0x71E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E764u;
        // 0x71e768: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E76Cu;
        goto label_71e76c;
    }
    ctx->pc = 0x71E764u;
    {
        const bool branch_taken_0x71e764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x71E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E764u;
        // 0x71e768: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e764) {
            ctx->pc = 0x71E79Cu;
            goto label_71e79c;
        }
    }
    ctx->pc = 0x71E76Cu;
label_71e76c:
    // 0x71e76c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71e770:
    if (ctx->pc == 0x71E770u) {
        ctx->pc = 0x71E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E76Cu;
        // 0x71e770: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E774u;
        goto label_71e774;
    }
    ctx->pc = 0x71E76Cu;
    {
        const bool branch_taken_0x71e76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E76Cu;
        // 0x71e770: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e76c) {
            ctx->pc = 0x71E784u;
            goto label_71e784;
        }
    }
    ctx->pc = 0x71E774u;
label_71e774:
    // 0x71e774: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_71e778:
    if (ctx->pc == 0x71E778u) {
        ctx->pc = 0x71E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E774u;
        // 0x71e778: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E77Cu;
        goto label_71e77c;
    }
    ctx->pc = 0x71E774u;
    {
        const bool branch_taken_0x71e774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E774u;
        // 0x71e778: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e774) {
            ctx->pc = 0x71E794u;
            goto label_71e794;
        }
    }
    ctx->pc = 0x71E77Cu;
label_71e77c:
    // 0x71e77c: 0x1000000b  b           . + 4 + (0xB << 2)
label_71e780:
    if (ctx->pc == 0x71E780u) {
        ctx->pc = 0x71E780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E77Cu;
        // 0x71e780: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E784u;
        goto label_71e784;
    }
    ctx->pc = 0x71E77Cu;
    {
        const bool branch_taken_0x71e77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E77Cu;
        // 0x71e780: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e77c) {
            ctx->pc = 0x71E7ACu;
            goto label_71e7ac;
        }
    }
    ctx->pc = 0x71E784u;
label_71e784:
    // 0x71e784: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_71e788:
    if (ctx->pc == 0x71E788u) {
        ctx->pc = 0x71E788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E784u;
        // 0x71e788: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E78Cu;
        goto label_71e78c;
    }
    ctx->pc = 0x71E784u;
    {
        const bool branch_taken_0x71e784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71E788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E784u;
        // 0x71e788: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e784) {
            ctx->pc = 0x71E7A4u;
            goto label_71e7a4;
        }
    }
    ctx->pc = 0x71E78Cu;
label_71e78c:
    // 0x71e78c: 0x10000007  b           . + 4 + (0x7 << 2)
label_71e790:
    if (ctx->pc == 0x71E790u) {
        ctx->pc = 0x71E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E78Cu;
        // 0x71e790: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E794u;
        goto label_71e794;
    }
    ctx->pc = 0x71E78Cu;
    {
        const bool branch_taken_0x71e78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E78Cu;
        // 0x71e790: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e78c) {
            ctx->pc = 0x71E7ACu;
            goto label_71e7ac;
        }
    }
    ctx->pc = 0x71E794u;
label_71e794:
    // 0x71e794: 0x10000004  b           . + 4 + (0x4 << 2)
label_71e798:
    if (ctx->pc == 0x71E798u) {
        ctx->pc = 0x71E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E794u;
        // 0x71e798: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E79Cu;
        goto label_71e79c;
    }
    ctx->pc = 0x71E794u;
    {
        const bool branch_taken_0x71e794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E794u;
        // 0x71e798: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e794) {
            ctx->pc = 0x71E7A8u;
            goto label_71e7a8;
        }
    }
    ctx->pc = 0x71E79Cu;
label_71e79c:
    // 0x71e79c: 0x10000002  b           . + 4 + (0x2 << 2)
label_71e7a0:
    if (ctx->pc == 0x71E7A0u) {
        ctx->pc = 0x71E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E79Cu;
        // 0x71e7a0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E7A4u;
        goto label_71e7a4;
    }
    ctx->pc = 0x71E79Cu;
    {
        const bool branch_taken_0x71e79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E79Cu;
        // 0x71e7a0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e79c) {
            ctx->pc = 0x71E7A8u;
            goto label_71e7a8;
        }
    }
    ctx->pc = 0x71E7A4u;
label_71e7a4:
    // 0x71e7a4: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x71e7a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_71e7a8:
    // 0x71e7a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e7ac:
    // 0x71e7ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e7acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e7b0:
    // 0x71e7b0: 0x1000006d  b           . + 4 + (0x6D << 2)
label_71e7b4:
    if (ctx->pc == 0x71E7B4u) {
        ctx->pc = 0x71E7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E7B0u;
        // 0x71e7b4: 0x240600eb  addiu       $a2, $zero, 0xEB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 235));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E7B8u;
        goto label_71e7b8;
    }
    ctx->pc = 0x71E7B0u;
    {
        const bool branch_taken_0x71e7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E7B0u;
        // 0x71e7b4: 0x240600eb  addiu       $a2, $zero, 0xEB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 235));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e7b0) {
            ctx->pc = 0x71E968u;
            goto label_71e968;
        }
    }
    ctx->pc = 0x71E7B8u;
label_71e7b8:
    // 0x71e7b8: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x71e7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_71e7bc:
    // 0x71e7bc: 0xc178416  jal         func_5E1058
label_71e7c0:
    if (ctx->pc == 0x71E7C0u) {
        ctx->pc = 0x71E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E7BCu;
        // 0x71e7c0: 0x27a5006c  addiu       $a1, $sp, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E7C4u;
        goto label_71e7c4;
    }
    ctx->pc = 0x71E7BCu;
    SET_GPR_U32(ctx, 31, 0x71E7C4u);
    ctx->pc = 0x71E7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E7BCu;
    // 0x71e7c0: 0x27a5006c  addiu       $a1, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71E7BCu, 0x71E7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E7C4u;
label_71e7c4:
    // 0x71e7c4: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x71e7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_71e7c8:
    // 0x71e7c8: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x71e7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_71e7cc:
    // 0x71e7cc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x71e7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_71e7d0:
    // 0x71e7d0: 0x2c640018  sltiu       $a0, $v1, 0x18
    ctx->pc = 0x71e7d0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
label_71e7d4:
    // 0x71e7d4: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
label_71e7d8:
    if (ctx->pc == 0x71E7D8u) {
        ctx->pc = 0x71E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E7D4u;
        // 0x71e7d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E7DCu;
        goto label_71e7dc;
    }
    ctx->pc = 0x71E7D4u;
    {
        const bool branch_taken_0x71e7d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E7D4u;
        // 0x71e7d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e7d4) {
            ctx->pc = 0x71E838u;
            goto label_71e838;
        }
    }
    ctx->pc = 0x71E7DCu;
label_71e7dc:
    // 0x71e7dc: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x71e7dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
label_71e7e0:
    // 0x71e7e0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_71e7e4:
    if (ctx->pc == 0x71E7E4u) {
        ctx->pc = 0x71E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E7E0u;
        // 0x71e7e4: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E7E8u;
        goto label_71e7e8;
    }
    ctx->pc = 0x71E7E0u;
    {
        const bool branch_taken_0x71e7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E7E0u;
        // 0x71e7e4: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e7e0) {
            ctx->pc = 0x71E83Cu;
            goto label_71e83c;
        }
    }
    ctx->pc = 0x71E7E8u;
label_71e7e8:
    // 0x71e7e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71e7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71e7ec:
    // 0x71e7ec: 0x24427290  addiu       $v0, $v0, 0x7290
    ctx->pc = 0x71e7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29328));
label_71e7f0:
    // 0x71e7f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71e7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71e7f4:
    // 0x71e7f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71e7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71e7f8:
    // 0x71e7f8: 0x800008  jr          $a0
label_71e7fc:
    if (ctx->pc == 0x71E7FCu) {
        ctx->pc = 0x71E800u;
        goto label_71e800;
    }
    ctx->pc = 0x71E7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71E800u: goto label_71e800;
            case 0x71E808u: goto label_71e808;
            case 0x71E810u: goto label_71e810;
            case 0x71E818u: goto label_71e818;
            case 0x71E820u: goto label_71e820;
            case 0x71E828u: goto label_71e828;
            case 0x71E830u: goto label_71e830;
            case 0x71E83Cu: goto label_71e83c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E7F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71E800u;
label_71e800:
    // 0x71e800: 0x1000000e  b           . + 4 + (0xE << 2)
label_71e804:
    if (ctx->pc == 0x71E804u) {
        ctx->pc = 0x71E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E800u;
        // 0x71e804: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E808u;
        goto label_71e808;
    }
    ctx->pc = 0x71E800u;
    {
        const bool branch_taken_0x71e800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E800u;
        // 0x71e804: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e800) {
            ctx->pc = 0x71E83Cu;
            goto label_71e83c;
        }
    }
    ctx->pc = 0x71E808u;
label_71e808:
    // 0x71e808: 0x1000000c  b           . + 4 + (0xC << 2)
label_71e80c:
    if (ctx->pc == 0x71E80Cu) {
        ctx->pc = 0x71E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E808u;
        // 0x71e80c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E810u;
        goto label_71e810;
    }
    ctx->pc = 0x71E808u;
    {
        const bool branch_taken_0x71e808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E808u;
        // 0x71e80c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e808) {
            ctx->pc = 0x71E83Cu;
            goto label_71e83c;
        }
    }
    ctx->pc = 0x71E810u;
label_71e810:
    // 0x71e810: 0x1000000a  b           . + 4 + (0xA << 2)
label_71e814:
    if (ctx->pc == 0x71E814u) {
        ctx->pc = 0x71E814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E810u;
        // 0x71e814: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E818u;
        goto label_71e818;
    }
    ctx->pc = 0x71E810u;
    {
        const bool branch_taken_0x71e810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E810u;
        // 0x71e814: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e810) {
            ctx->pc = 0x71E83Cu;
            goto label_71e83c;
        }
    }
    ctx->pc = 0x71E818u;
label_71e818:
    // 0x71e818: 0x10000008  b           . + 4 + (0x8 << 2)
label_71e81c:
    if (ctx->pc == 0x71E81Cu) {
        ctx->pc = 0x71E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E818u;
        // 0x71e81c: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E820u;
        goto label_71e820;
    }
    ctx->pc = 0x71E818u;
    {
        const bool branch_taken_0x71e818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E818u;
        // 0x71e81c: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e818) {
            ctx->pc = 0x71E83Cu;
            goto label_71e83c;
        }
    }
    ctx->pc = 0x71E820u;
label_71e820:
    // 0x71e820: 0x10000006  b           . + 4 + (0x6 << 2)
label_71e824:
    if (ctx->pc == 0x71E824u) {
        ctx->pc = 0x71E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E820u;
        // 0x71e824: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E828u;
        goto label_71e828;
    }
    ctx->pc = 0x71E820u;
    {
        const bool branch_taken_0x71e820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E820u;
        // 0x71e824: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e820) {
            ctx->pc = 0x71E83Cu;
            goto label_71e83c;
        }
    }
    ctx->pc = 0x71E828u;
label_71e828:
    // 0x71e828: 0x10000004  b           . + 4 + (0x4 << 2)
label_71e82c:
    if (ctx->pc == 0x71E82Cu) {
        ctx->pc = 0x71E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E828u;
        // 0x71e82c: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E830u;
        goto label_71e830;
    }
    ctx->pc = 0x71E828u;
    {
        const bool branch_taken_0x71e828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E828u;
        // 0x71e82c: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e828) {
            ctx->pc = 0x71E83Cu;
            goto label_71e83c;
        }
    }
    ctx->pc = 0x71E830u;
label_71e830:
    // 0x71e830: 0x10000002  b           . + 4 + (0x2 << 2)
label_71e834:
    if (ctx->pc == 0x71E834u) {
        ctx->pc = 0x71E834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E830u;
        // 0x71e834: 0x24100080  addiu       $s0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E838u;
        goto label_71e838;
    }
    ctx->pc = 0x71E830u;
    {
        const bool branch_taken_0x71e830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E830u;
        // 0x71e834: 0x24100080  addiu       $s0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e830) {
            ctx->pc = 0x71E83Cu;
            goto label_71e83c;
        }
    }
    ctx->pc = 0x71E838u;
label_71e838:
    // 0x71e838: 0x24100100  addiu       $s0, $zero, 0x100
    ctx->pc = 0x71e838u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_71e83c:
    // 0x71e83c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e840:
    // 0x71e840: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e844:
    // 0x71e844: 0x10000048  b           . + 4 + (0x48 << 2)
label_71e848:
    if (ctx->pc == 0x71E848u) {
        ctx->pc = 0x71E848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E844u;
        // 0x71e848: 0x240600ec  addiu       $a2, $zero, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E84Cu;
        goto label_71e84c;
    }
    ctx->pc = 0x71E844u;
    {
        const bool branch_taken_0x71e844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E844u;
        // 0x71e848: 0x240600ec  addiu       $a2, $zero, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e844) {
            ctx->pc = 0x71E968u;
            goto label_71e968;
        }
    }
    ctx->pc = 0x71E84Cu;
label_71e84c:
    // 0x71e84c: 0x3c056167  lui         $a1, 0x6167
    ctx->pc = 0x71e84cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24935 << 16));
label_71e850:
    // 0x71e850: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x71e850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_71e854:
    // 0x71e854: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x71e854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71e858:
    // 0x71e858: 0xc190256  jal         func_640958
label_71e85c:
    if (ctx->pc == 0x71E85Cu) {
        ctx->pc = 0x71E85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E858u;
        // 0x71e85c: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E860u;
        goto label_71e860;
    }
    ctx->pc = 0x71E858u;
    SET_GPR_U32(ctx, 31, 0x71E860u);
    ctx->pc = 0x71E85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E858u;
    // 0x71e85c: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71E858u, 0x71E860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E860u;
label_71e860:
    // 0x71e860: 0x3c056167  lui         $a1, 0x6167
    ctx->pc = 0x71e860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24935 << 16));
label_71e864:
    // 0x71e864: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71e864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71e868:
    // 0x71e868: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71e868u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71e86c:
    // 0x71e86c: 0xc190256  jal         func_640958
label_71e870:
    if (ctx->pc == 0x71E870u) {
        ctx->pc = 0x71E870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E86Cu;
        // 0x71e870: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E874u;
        goto label_71e874;
    }
    ctx->pc = 0x71E86Cu;
    SET_GPR_U32(ctx, 31, 0x71E874u);
    ctx->pc = 0x71E870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E86Cu;
    // 0x71e870: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71E86Cu, 0x71E874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E874u;
label_71e874:
    // 0x71e874: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x71e874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_71e878:
    // 0x71e878: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71e878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e87c:
    // 0x71e87c: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x71e87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_71e880:
    // 0x71e880: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71e880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71e884:
    // 0x71e884: 0x1064000d  beq         $v1, $a0, . + 4 + (0xD << 2)
label_71e888:
    if (ctx->pc == 0x71E888u) {
        ctx->pc = 0x71E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E884u;
        // 0x71e888: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E88Cu;
        goto label_71e88c;
    }
    ctx->pc = 0x71E884u;
    {
        const bool branch_taken_0x71e884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x71E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E884u;
        // 0x71e888: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e884) {
            ctx->pc = 0x71E8BCu;
            goto label_71e8bc;
        }
    }
    ctx->pc = 0x71E88Cu;
label_71e88c:
    // 0x71e88c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71e890:
    if (ctx->pc == 0x71E890u) {
        ctx->pc = 0x71E890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E88Cu;
        // 0x71e890: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E894u;
        goto label_71e894;
    }
    ctx->pc = 0x71E88Cu;
    {
        const bool branch_taken_0x71e88c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E88Cu;
        // 0x71e890: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e88c) {
            ctx->pc = 0x71E8A4u;
            goto label_71e8a4;
        }
    }
    ctx->pc = 0x71E894u;
label_71e894:
    // 0x71e894: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_71e898:
    if (ctx->pc == 0x71E898u) {
        ctx->pc = 0x71E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E894u;
        // 0x71e898: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E89Cu;
        goto label_71e89c;
    }
    ctx->pc = 0x71E894u;
    {
        const bool branch_taken_0x71e894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E894u;
        // 0x71e898: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e894) {
            ctx->pc = 0x71E8B4u;
            goto label_71e8b4;
        }
    }
    ctx->pc = 0x71E89Cu;
label_71e89c:
    // 0x71e89c: 0x1000000b  b           . + 4 + (0xB << 2)
label_71e8a0:
    if (ctx->pc == 0x71E8A0u) {
        ctx->pc = 0x71E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E89Cu;
        // 0x71e8a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E8A4u;
        goto label_71e8a4;
    }
    ctx->pc = 0x71E89Cu;
    {
        const bool branch_taken_0x71e89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E89Cu;
        // 0x71e8a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e89c) {
            ctx->pc = 0x71E8CCu;
            goto label_71e8cc;
        }
    }
    ctx->pc = 0x71E8A4u;
label_71e8a4:
    // 0x71e8a4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_71e8a8:
    if (ctx->pc == 0x71E8A8u) {
        ctx->pc = 0x71E8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E8A4u;
        // 0x71e8a8: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E8ACu;
        goto label_71e8ac;
    }
    ctx->pc = 0x71E8A4u;
    {
        const bool branch_taken_0x71e8a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71E8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E8A4u;
        // 0x71e8a8: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e8a4) {
            ctx->pc = 0x71E8C4u;
            goto label_71e8c4;
        }
    }
    ctx->pc = 0x71E8ACu;
label_71e8ac:
    // 0x71e8ac: 0x10000007  b           . + 4 + (0x7 << 2)
label_71e8b0:
    if (ctx->pc == 0x71E8B0u) {
        ctx->pc = 0x71E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E8ACu;
        // 0x71e8b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E8B4u;
        goto label_71e8b4;
    }
    ctx->pc = 0x71E8ACu;
    {
        const bool branch_taken_0x71e8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E8ACu;
        // 0x71e8b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e8ac) {
            ctx->pc = 0x71E8CCu;
            goto label_71e8cc;
        }
    }
    ctx->pc = 0x71E8B4u;
label_71e8b4:
    // 0x71e8b4: 0x10000004  b           . + 4 + (0x4 << 2)
label_71e8b8:
    if (ctx->pc == 0x71E8B8u) {
        ctx->pc = 0x71E8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E8B4u;
        // 0x71e8b8: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E8BCu;
        goto label_71e8bc;
    }
    ctx->pc = 0x71E8B4u;
    {
        const bool branch_taken_0x71e8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E8B4u;
        // 0x71e8b8: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e8b4) {
            ctx->pc = 0x71E8C8u;
            goto label_71e8c8;
        }
    }
    ctx->pc = 0x71E8BCu;
label_71e8bc:
    // 0x71e8bc: 0x10000002  b           . + 4 + (0x2 << 2)
label_71e8c0:
    if (ctx->pc == 0x71E8C0u) {
        ctx->pc = 0x71E8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E8BCu;
        // 0x71e8c0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E8C4u;
        goto label_71e8c4;
    }
    ctx->pc = 0x71E8BCu;
    {
        const bool branch_taken_0x71e8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E8BCu;
        // 0x71e8c0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e8bc) {
            ctx->pc = 0x71E8C8u;
            goto label_71e8c8;
        }
    }
    ctx->pc = 0x71E8C4u;
label_71e8c4:
    // 0x71e8c4: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x71e8c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_71e8c8:
    // 0x71e8c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e8cc:
    // 0x71e8cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e8d0:
    // 0x71e8d0: 0x10000025  b           . + 4 + (0x25 << 2)
label_71e8d4:
    if (ctx->pc == 0x71E8D4u) {
        ctx->pc = 0x71E8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E8D0u;
        // 0x71e8d4: 0x240600ed  addiu       $a2, $zero, 0xED (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E8D8u;
        goto label_71e8d8;
    }
    ctx->pc = 0x71E8D0u;
    {
        const bool branch_taken_0x71e8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E8D0u;
        // 0x71e8d4: 0x240600ed  addiu       $a2, $zero, 0xED (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e8d0) {
            ctx->pc = 0x71E968u;
            goto label_71e968;
        }
    }
    ctx->pc = 0x71E8D8u;
label_71e8d8:
    // 0x71e8d8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x71e8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_71e8dc:
    // 0x71e8dc: 0xc178416  jal         func_5E1058
label_71e8e0:
    if (ctx->pc == 0x71E8E0u) {
        ctx->pc = 0x71E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E8DCu;
        // 0x71e8e0: 0x27a50074  addiu       $a1, $sp, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E8E4u;
        goto label_71e8e4;
    }
    ctx->pc = 0x71E8DCu;
    SET_GPR_U32(ctx, 31, 0x71E8E4u);
    ctx->pc = 0x71E8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E8DCu;
    // 0x71e8e0: 0x27a50074  addiu       $a1, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71E8DCu, 0x71E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E8E4u;
label_71e8e4:
    // 0x71e8e4: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x71e8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_71e8e8:
    // 0x71e8e8: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x71e8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_71e8ec:
    // 0x71e8ec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x71e8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_71e8f0:
    // 0x71e8f0: 0x2c640018  sltiu       $a0, $v1, 0x18
    ctx->pc = 0x71e8f0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
label_71e8f4:
    // 0x71e8f4: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
label_71e8f8:
    if (ctx->pc == 0x71E8F8u) {
        ctx->pc = 0x71E8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E8F4u;
        // 0x71e8f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E8FCu;
        goto label_71e8fc;
    }
    ctx->pc = 0x71E8F4u;
    {
        const bool branch_taken_0x71e8f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E8F4u;
        // 0x71e8f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e8f4) {
            ctx->pc = 0x71E958u;
            goto label_71e958;
        }
    }
    ctx->pc = 0x71E8FCu;
label_71e8fc:
    // 0x71e8fc: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x71e8fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
label_71e900:
    // 0x71e900: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_71e904:
    if (ctx->pc == 0x71E904u) {
        ctx->pc = 0x71E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E900u;
        // 0x71e904: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E908u;
        goto label_71e908;
    }
    ctx->pc = 0x71E900u;
    {
        const bool branch_taken_0x71e900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E900u;
        // 0x71e904: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e900) {
            ctx->pc = 0x71E95Cu;
            goto label_71e95c;
        }
    }
    ctx->pc = 0x71E908u;
label_71e908:
    // 0x71e908: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71e908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71e90c:
    // 0x71e90c: 0x244272d0  addiu       $v0, $v0, 0x72D0
    ctx->pc = 0x71e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29392));
label_71e910:
    // 0x71e910: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71e910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71e914:
    // 0x71e914: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71e914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71e918:
    // 0x71e918: 0x800008  jr          $a0
label_71e91c:
    if (ctx->pc == 0x71E91Cu) {
        ctx->pc = 0x71E920u;
        goto label_71e920;
    }
    ctx->pc = 0x71E918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71E920u: goto label_71e920;
            case 0x71E928u: goto label_71e928;
            case 0x71E930u: goto label_71e930;
            case 0x71E938u: goto label_71e938;
            case 0x71E940u: goto label_71e940;
            case 0x71E948u: goto label_71e948;
            case 0x71E950u: goto label_71e950;
            case 0x71E95Cu: goto label_71e95c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E918u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71E920u;
label_71e920:
    // 0x71e920: 0x1000000e  b           . + 4 + (0xE << 2)
label_71e924:
    if (ctx->pc == 0x71E924u) {
        ctx->pc = 0x71E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E920u;
        // 0x71e924: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E928u;
        goto label_71e928;
    }
    ctx->pc = 0x71E920u;
    {
        const bool branch_taken_0x71e920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E920u;
        // 0x71e924: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e920) {
            ctx->pc = 0x71E95Cu;
            goto label_71e95c;
        }
    }
    ctx->pc = 0x71E928u;
label_71e928:
    // 0x71e928: 0x1000000c  b           . + 4 + (0xC << 2)
label_71e92c:
    if (ctx->pc == 0x71E92Cu) {
        ctx->pc = 0x71E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E928u;
        // 0x71e92c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E930u;
        goto label_71e930;
    }
    ctx->pc = 0x71E928u;
    {
        const bool branch_taken_0x71e928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E928u;
        // 0x71e92c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e928) {
            ctx->pc = 0x71E95Cu;
            goto label_71e95c;
        }
    }
    ctx->pc = 0x71E930u;
label_71e930:
    // 0x71e930: 0x1000000a  b           . + 4 + (0xA << 2)
label_71e934:
    if (ctx->pc == 0x71E934u) {
        ctx->pc = 0x71E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E930u;
        // 0x71e934: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E938u;
        goto label_71e938;
    }
    ctx->pc = 0x71E930u;
    {
        const bool branch_taken_0x71e930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E930u;
        // 0x71e934: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e930) {
            ctx->pc = 0x71E95Cu;
            goto label_71e95c;
        }
    }
    ctx->pc = 0x71E938u;
label_71e938:
    // 0x71e938: 0x10000008  b           . + 4 + (0x8 << 2)
label_71e93c:
    if (ctx->pc == 0x71E93Cu) {
        ctx->pc = 0x71E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E938u;
        // 0x71e93c: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E940u;
        goto label_71e940;
    }
    ctx->pc = 0x71E938u;
    {
        const bool branch_taken_0x71e938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E938u;
        // 0x71e93c: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e938) {
            ctx->pc = 0x71E95Cu;
            goto label_71e95c;
        }
    }
    ctx->pc = 0x71E940u;
label_71e940:
    // 0x71e940: 0x10000006  b           . + 4 + (0x6 << 2)
label_71e944:
    if (ctx->pc == 0x71E944u) {
        ctx->pc = 0x71E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E940u;
        // 0x71e944: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E948u;
        goto label_71e948;
    }
    ctx->pc = 0x71E940u;
    {
        const bool branch_taken_0x71e940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E940u;
        // 0x71e944: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e940) {
            ctx->pc = 0x71E95Cu;
            goto label_71e95c;
        }
    }
    ctx->pc = 0x71E948u;
label_71e948:
    // 0x71e948: 0x10000004  b           . + 4 + (0x4 << 2)
label_71e94c:
    if (ctx->pc == 0x71E94Cu) {
        ctx->pc = 0x71E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E948u;
        // 0x71e94c: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E950u;
        goto label_71e950;
    }
    ctx->pc = 0x71E948u;
    {
        const bool branch_taken_0x71e948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E948u;
        // 0x71e94c: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e948) {
            ctx->pc = 0x71E95Cu;
            goto label_71e95c;
        }
    }
    ctx->pc = 0x71E950u;
label_71e950:
    // 0x71e950: 0x10000002  b           . + 4 + (0x2 << 2)
label_71e954:
    if (ctx->pc == 0x71E954u) {
        ctx->pc = 0x71E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E950u;
        // 0x71e954: 0x24100080  addiu       $s0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E958u;
        goto label_71e958;
    }
    ctx->pc = 0x71E950u;
    {
        const bool branch_taken_0x71e950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E950u;
        // 0x71e954: 0x24100080  addiu       $s0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e950) {
            ctx->pc = 0x71E95Cu;
            goto label_71e95c;
        }
    }
    ctx->pc = 0x71E958u;
label_71e958:
    // 0x71e958: 0x24100100  addiu       $s0, $zero, 0x100
    ctx->pc = 0x71e958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_71e95c:
    // 0x71e95c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e960:
    // 0x71e960: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e964:
    // 0x71e964: 0x240600ee  addiu       $a2, $zero, 0xEE
    ctx->pc = 0x71e964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
label_71e968:
    // 0x71e968: 0xc1e84ae  jal         func_7A12B8
label_71e96c:
    if (ctx->pc == 0x71E96Cu) {
        ctx->pc = 0x71E970u;
        goto label_71e970;
    }
    ctx->pc = 0x71E968u;
    SET_GPR_U32(ctx, 31, 0x71E970u);
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71E968u, 0x71E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E970u;
label_71e970:
    // 0x71e970: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71e970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71e974:
    // 0x71e974: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71e974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71e978:
    // 0x71e978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71e978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e97c:
    // 0x71e97c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71e97cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71e980:
    // 0x71e980: 0x60f809  jalr        $v1
label_71e984:
    if (ctx->pc == 0x71E984u) {
        ctx->pc = 0x71E984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E980u;
        // 0x71e984: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E988u;
        goto label_71e988;
    }
    ctx->pc = 0x71E980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71E988u);
        ctx->pc = 0x71E984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E980u;
        // 0x71e984: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E980u, 0x71E988u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71E988u;
label_71e988:
    // 0x71e988: 0x10000509  b           . + 4 + (0x509 << 2)
label_71e98c:
    if (ctx->pc == 0x71E98Cu) {
        ctx->pc = 0x71E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E988u;
        // 0x71e98c: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E990u;
        goto label_71e990;
    }
    ctx->pc = 0x71E988u;
    {
        const bool branch_taken_0x71e988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E988u;
        // 0x71e98c: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e988) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71E990u;
label_71e990:
    // 0x71e990: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x71e990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
label_71e994:
    // 0x71e994: 0xc178416  jal         func_5E1058
label_71e998:
    if (ctx->pc == 0x71E998u) {
        ctx->pc = 0x71E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E994u;
        // 0x71e998: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E99Cu;
        goto label_71e99c;
    }
    ctx->pc = 0x71E994u;
    SET_GPR_U32(ctx, 31, 0x71E99Cu);
    ctx->pc = 0x71E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E994u;
    // 0x71e998: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71E994u, 0x71E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E99Cu;
label_71e99c:
    // 0x71e99c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x71e99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e9a0:
    // 0x71e9a0: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x71e9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_71e9a4:
    // 0x71e9a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x71e9a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e9a8:
    // 0x71e9a8: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x71e9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_71e9ac:
    // 0x71e9ac: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_71e9b0:
    if (ctx->pc == 0x71E9B0u) {
        ctx->pc = 0x71E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E9ACu;
        // 0x71e9b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E9B4u;
        goto label_71e9b4;
    }
    ctx->pc = 0x71E9ACu;
    {
        const bool branch_taken_0x71e9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E9ACu;
        // 0x71e9b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e9ac) {
            ctx->pc = 0x71E9BCu;
            goto label_71e9bc;
        }
    }
    ctx->pc = 0x71E9B4u;
label_71e9b4:
    // 0x71e9b4: 0x1000000d  b           . + 4 + (0xD << 2)
label_71e9b8:
    if (ctx->pc == 0x71E9B8u) {
        ctx->pc = 0x71E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E9B4u;
        // 0x71e9b8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E9BCu;
        goto label_71e9bc;
    }
    ctx->pc = 0x71E9B4u;
    {
        const bool branch_taken_0x71e9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E9B4u;
        // 0x71e9b8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e9b4) {
            ctx->pc = 0x71E9ECu;
            goto label_71e9ec;
        }
    }
    ctx->pc = 0x71E9BCu;
label_71e9bc:
    // 0x71e9bc: 0x622023  subu        $a0, $v1, $v0
    ctx->pc = 0x71e9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71e9c0:
    // 0x71e9c0: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_71e9c4:
    if (ctx->pc == 0x71E9C4u) {
        ctx->pc = 0x71E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E9C0u;
        // 0x71e9c4: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E9C8u;
        goto label_71e9c8;
    }
    ctx->pc = 0x71E9C0u;
    {
        const bool branch_taken_0x71e9c0 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x71E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E9C0u;
        // 0x71e9c4: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e9c0) {
            ctx->pc = 0x71E9DCu;
            goto label_71e9dc;
        }
    }
    ctx->pc = 0x71E9C8u;
label_71e9c8:
    // 0x71e9c8: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x71e9c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
label_71e9cc:
    // 0x71e9cc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_71e9d0:
    if (ctx->pc == 0x71E9D0u) {
        ctx->pc = 0x71E9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E9CCu;
        // 0x71e9d0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E9D4u;
        goto label_71e9d4;
    }
    ctx->pc = 0x71E9CCu;
    {
        const bool branch_taken_0x71e9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71e9cc) {
            ctx->pc = 0x71E9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71E9CCu;
            // 0x71e9d0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71E9ECu;
            goto label_71e9ec;
        }
    }
    ctx->pc = 0x71E9D4u;
label_71e9d4:
    // 0x71e9d4: 0x10000006  b           . + 4 + (0x6 << 2)
label_71e9d8:
    if (ctx->pc == 0x71E9D8u) {
        ctx->pc = 0x71E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E9D4u;
        // 0x71e9d8: 0x3c057954  lui         $a1, 0x7954 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E9DCu;
        goto label_71e9dc;
    }
    ctx->pc = 0x71E9D4u;
    {
        const bool branch_taken_0x71e9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E9D4u;
        // 0x71e9d8: 0x3c057954  lui         $a1, 0x7954 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e9d4) {
            ctx->pc = 0x71E9F0u;
            goto label_71e9f0;
        }
    }
    ctx->pc = 0x71E9DCu;
label_71e9dc:
    // 0x71e9dc: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x71e9dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
label_71e9e0:
    // 0x71e9e0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_71e9e4:
    if (ctx->pc == 0x71E9E4u) {
        ctx->pc = 0x71E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E9E0u;
        // 0x71e9e4: 0x3c057954  lui         $a1, 0x7954 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E9E8u;
        goto label_71e9e8;
    }
    ctx->pc = 0x71E9E0u;
    {
        const bool branch_taken_0x71e9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71e9e0) {
            ctx->pc = 0x71E9E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71E9E0u;
            // 0x71e9e4: 0x3c057954  lui         $a1, 0x7954 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71E9F0u;
            goto label_71e9f0;
        }
    }
    ctx->pc = 0x71E9E8u;
label_71e9e8:
    // 0x71e9e8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x71e9e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e9ec:
    // 0x71e9ec: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x71e9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
label_71e9f0:
    // 0x71e9f0: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x71e9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_71e9f4:
    // 0x71e9f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x71e9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71e9f8:
    // 0x71e9f8: 0xc190256  jal         func_640958
label_71e9fc:
    if (ctx->pc == 0x71E9FCu) {
        ctx->pc = 0x71E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E9F8u;
        // 0x71e9fc: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA00u;
        goto label_71ea00;
    }
    ctx->pc = 0x71E9F8u;
    SET_GPR_U32(ctx, 31, 0x71EA00u);
    ctx->pc = 0x71E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E9F8u;
    // 0x71e9fc: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71E9F8u, 0x71EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EA00u;
label_71ea00:
    // 0x71ea00: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x71ea00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
label_71ea04:
    // 0x71ea04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x71ea04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71ea08:
    // 0x71ea08: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71ea08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71ea0c:
    // 0x71ea0c: 0xc190256  jal         func_640958
label_71ea10:
    if (ctx->pc == 0x71EA10u) {
        ctx->pc = 0x71EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA0Cu;
        // 0x71ea10: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA14u;
        goto label_71ea14;
    }
    ctx->pc = 0x71EA0Cu;
    SET_GPR_U32(ctx, 31, 0x71EA14u);
    ctx->pc = 0x71EA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EA0Cu;
    // 0x71ea10: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71EA0Cu, 0x71EA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EA14u;
label_71ea14:
    // 0x71ea14: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x71ea14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_71ea18:
    // 0x71ea18: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
label_71ea1c:
    if (ctx->pc == 0x71EA1Cu) {
        ctx->pc = 0x71EA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA18u;
        // 0x71ea1c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA20u;
        goto label_71ea20;
    }
    ctx->pc = 0x71EA18u;
    {
        const bool branch_taken_0x71ea18 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ea18) {
            ctx->pc = 0x71EA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EA18u;
            // 0x71ea1c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EA20u;
            goto label_71ea20;
        }
    }
    ctx->pc = 0x71EA20u;
label_71ea20:
    // 0x71ea20: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x71ea20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_71ea24:
    // 0x71ea24: 0x76001a  div         $zero, $v1, $s6
    ctx->pc = 0x71ea24u;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71ea28:
    // 0x71ea28: 0x1812  mflo        $v1
    ctx->pc = 0x71ea28u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_71ea2c:
    // 0x71ea2c: 0x56001a  div         $zero, $v0, $s6
    ctx->pc = 0x71ea2cu;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71ea30:
    // 0x71ea30: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x71ea30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_71ea34:
    // 0x71ea34: 0x28620014  slti        $v0, $v1, 0x14
    ctx->pc = 0x71ea34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
label_71ea38:
    // 0x71ea38: 0x2012  mflo        $a0
    ctx->pc = 0x71ea38u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_71ea3c:
    // 0x71ea3c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_71ea40:
    if (ctx->pc == 0x71EA40u) {
        ctx->pc = 0x71EA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA3Cu;
        // 0x71ea40: 0xafa40064  sw          $a0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA44u;
        goto label_71ea44;
    }
    ctx->pc = 0x71EA3Cu;
    {
        const bool branch_taken_0x71ea3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71EA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA3Cu;
        // 0x71ea40: 0xafa40064  sw          $a0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ea3c) {
            ctx->pc = 0x71EA88u;
            goto label_71ea88;
        }
    }
    ctx->pc = 0x71EA44u;
label_71ea44:
    // 0x71ea44: 0x28820014  slti        $v0, $a0, 0x14
    ctx->pc = 0x71ea44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
label_71ea48:
    // 0x71ea48: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_71ea4c:
    if (ctx->pc == 0x71EA4Cu) {
        ctx->pc = 0x71EA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA48u;
        // 0x71ea4c: 0x2882000b  slti        $v0, $a0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA50u;
        goto label_71ea50;
    }
    ctx->pc = 0x71EA48u;
    {
        const bool branch_taken_0x71ea48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ea48) {
            ctx->pc = 0x71EA4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EA48u;
            // 0x71ea4c: 0x2882000b  slti        $v0, $a0, 0xB (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EA68u;
            goto label_71ea68;
        }
    }
    ctx->pc = 0x71EA50u;
label_71ea50:
    // 0x71ea50: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_71ea54:
    if (ctx->pc == 0x71EA54u) {
        ctx->pc = 0x71EA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA50u;
        // 0x71ea54: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA58u;
        goto label_71ea58;
    }
    ctx->pc = 0x71EA50u;
    {
        const bool branch_taken_0x71ea50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ea50) {
            ctx->pc = 0x71EA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EA50u;
            // 0x71ea54: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EA58u;
            goto label_71ea58;
        }
    }
    ctx->pc = 0x71EA58u;
label_71ea58:
    // 0x71ea58: 0x56400014  bnel        $s2, $zero, . + 4 + (0x14 << 2)
label_71ea5c:
    if (ctx->pc == 0x71EA5Cu) {
        ctx->pc = 0x71EA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA58u;
        // 0x71ea5c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA60u;
        goto label_71ea60;
    }
    ctx->pc = 0x71EA58u;
    {
        const bool branch_taken_0x71ea58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ea58) {
            ctx->pc = 0x71EA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EA58u;
            // 0x71ea5c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EAACu;
            goto label_71eaac;
        }
    }
    ctx->pc = 0x71EA60u;
label_71ea60:
    // 0x71ea60: 0x10000013  b           . + 4 + (0x13 << 2)
label_71ea64:
    if (ctx->pc == 0x71EA64u) {
        ctx->pc = 0x71EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA60u;
        // 0x71ea64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA68u;
        goto label_71ea68;
    }
    ctx->pc = 0x71EA60u;
    {
        const bool branch_taken_0x71ea60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA60u;
        // 0x71ea64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ea60) {
            ctx->pc = 0x71EAB0u;
            goto label_71eab0;
        }
    }
    ctx->pc = 0x71EA68u;
label_71ea68:
    // 0x71ea68: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
label_71ea6c:
    if (ctx->pc == 0x71EA6Cu) {
        ctx->pc = 0x71EA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA68u;
        // 0x71ea6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA70u;
        goto label_71ea70;
    }
    ctx->pc = 0x71EA68u;
    {
        const bool branch_taken_0x71ea68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ea68) {
            ctx->pc = 0x71EA6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EA68u;
            // 0x71ea6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EAB0u;
            goto label_71eab0;
        }
    }
    ctx->pc = 0x71EA70u;
label_71ea70:
    // 0x71ea70: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_71ea74:
    if (ctx->pc == 0x71EA74u) {
        ctx->pc = 0x71EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA70u;
        // 0x71ea74: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA78u;
        goto label_71ea78;
    }
    ctx->pc = 0x71EA70u;
    {
        const bool branch_taken_0x71ea70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ea70) {
            ctx->pc = 0x71EA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EA70u;
            // 0x71ea74: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EA78u;
            goto label_71ea78;
        }
    }
    ctx->pc = 0x71EA78u;
label_71ea78:
    // 0x71ea78: 0x5640000c  bnel        $s2, $zero, . + 4 + (0xC << 2)
label_71ea7c:
    if (ctx->pc == 0x71EA7Cu) {
        ctx->pc = 0x71EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA78u;
        // 0x71ea7c: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA80u;
        goto label_71ea80;
    }
    ctx->pc = 0x71EA78u;
    {
        const bool branch_taken_0x71ea78 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ea78) {
            ctx->pc = 0x71EA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EA78u;
            // 0x71ea7c: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EAACu;
            goto label_71eaac;
        }
    }
    ctx->pc = 0x71EA80u;
label_71ea80:
    // 0x71ea80: 0x1000000b  b           . + 4 + (0xB << 2)
label_71ea84:
    if (ctx->pc == 0x71EA84u) {
        ctx->pc = 0x71EA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA80u;
        // 0x71ea84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA88u;
        goto label_71ea88;
    }
    ctx->pc = 0x71EA80u;
    {
        const bool branch_taken_0x71ea80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA80u;
        // 0x71ea84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ea80) {
            ctx->pc = 0x71EAB0u;
            goto label_71eab0;
        }
    }
    ctx->pc = 0x71EA88u;
label_71ea88:
    // 0x71ea88: 0x2862000b  slti        $v0, $v1, 0xB
    ctx->pc = 0x71ea88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
label_71ea8c:
    // 0x71ea8c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_71ea90:
    if (ctx->pc == 0x71EA90u) {
        ctx->pc = 0x71EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA8Cu;
        // 0x71ea90: 0x2882000b  slti        $v0, $a0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA94u;
        goto label_71ea94;
    }
    ctx->pc = 0x71EA8Cu;
    {
        const bool branch_taken_0x71ea8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA8Cu;
        // 0x71ea90: 0x2882000b  slti        $v0, $a0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ea8c) {
            ctx->pc = 0x71EAACu;
            goto label_71eaac;
        }
    }
    ctx->pc = 0x71EA94u;
label_71ea94:
    // 0x71ea94: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_71ea98:
    if (ctx->pc == 0x71EA98u) {
        ctx->pc = 0x71EA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA94u;
        // 0x71ea98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EA9Cu;
        goto label_71ea9c;
    }
    ctx->pc = 0x71EA94u;
    {
        const bool branch_taken_0x71ea94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ea94) {
            ctx->pc = 0x71EA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EA94u;
            // 0x71ea98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EAB0u;
            goto label_71eab0;
        }
    }
    ctx->pc = 0x71EA9Cu;
label_71ea9c:
    // 0x71ea9c: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_71eaa0:
    if (ctx->pc == 0x71EAA0u) {
        ctx->pc = 0x71EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EA9Cu;
        // 0x71eaa0: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EAA4u;
        goto label_71eaa4;
    }
    ctx->pc = 0x71EA9Cu;
    {
        const bool branch_taken_0x71ea9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ea9c) {
            ctx->pc = 0x71EAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EA9Cu;
            // 0x71eaa0: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EAA4u;
            goto label_71eaa4;
        }
    }
    ctx->pc = 0x71EAA4u;
label_71eaa4:
    // 0x71eaa4: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
label_71eaa8:
    if (ctx->pc == 0x71EAA8u) {
        ctx->pc = 0x71EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EAA4u;
        // 0x71eaa8: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EAACu;
        goto label_71eaac;
    }
    ctx->pc = 0x71EAA4u;
    {
        const bool branch_taken_0x71eaa4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x71eaa4) {
            ctx->pc = 0x71EAA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EAA4u;
            // 0x71eaa8: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EAACu;
            goto label_71eaac;
        }
    }
    ctx->pc = 0x71EAACu;
label_71eaac:
    // 0x71eaac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71eaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71eab0:
    // 0x71eab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71eab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71eab4:
    // 0x71eab4: 0xc1e84ae  jal         func_7A12B8
label_71eab8:
    if (ctx->pc == 0x71EAB8u) {
        ctx->pc = 0x71EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EAB4u;
        // 0x71eab8: 0x240600ef  addiu       $a2, $zero, 0xEF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EABCu;
        goto label_71eabc;
    }
    ctx->pc = 0x71EAB4u;
    SET_GPR_U32(ctx, 31, 0x71EABCu);
    ctx->pc = 0x71EAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EAB4u;
    // 0x71eab8: 0x240600ef  addiu       $a2, $zero, 0xEF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71EAB4u, 0x71EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EABCu;
label_71eabc:
    // 0x71eabc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71eabcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71eac0:
    // 0x71eac0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71eac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71eac4:
    // 0x71eac4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71eac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71eac8:
    // 0x71eac8: 0x8fa800fc  lw          $t0, 0xFC($sp)
    ctx->pc = 0x71eac8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_71eacc:
    // 0x71eacc: 0x1000040c  b           . + 4 + (0x40C << 2)
label_71ead0:
    if (ctx->pc == 0x71EAD0u) {
        ctx->pc = 0x71EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EACCu;
        // 0x71ead0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EAD4u;
        goto label_71ead4;
    }
    ctx->pc = 0x71EACCu;
    {
        const bool branch_taken_0x71eacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EACCu;
        // 0x71ead0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71eacc) {
            ctx->pc = 0x71FB00u;
            goto label_71fb00;
        }
    }
    ctx->pc = 0x71EAD4u;
label_71ead4:
    // 0x71ead4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x71ead4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_71ead8:
    // 0x71ead8: 0xc178416  jal         func_5E1058
label_71eadc:
    if (ctx->pc == 0x71EADCu) {
        ctx->pc = 0x71EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EAD8u;
        // 0x71eadc: 0x27a50084  addiu       $a1, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EAE0u;
        goto label_71eae0;
    }
    ctx->pc = 0x71EAD8u;
    SET_GPR_U32(ctx, 31, 0x71EAE0u);
    ctx->pc = 0x71EADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EAD8u;
    // 0x71eadc: 0x27a50084  addiu       $a1, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71EAD8u, 0x71EAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EAE0u;
label_71eae0:
    // 0x71eae0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x71eae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71eae4:
    // 0x71eae4: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x71eae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_71eae8:
    // 0x71eae8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x71eae8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71eaec:
    // 0x71eaec: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x71eaecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_71eaf0:
    // 0x71eaf0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_71eaf4:
    if (ctx->pc == 0x71EAF4u) {
        ctx->pc = 0x71EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EAF0u;
        // 0x71eaf4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EAF8u;
        goto label_71eaf8;
    }
    ctx->pc = 0x71EAF0u;
    {
        const bool branch_taken_0x71eaf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EAF0u;
        // 0x71eaf4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71eaf0) {
            ctx->pc = 0x71EB00u;
            goto label_71eb00;
        }
    }
    ctx->pc = 0x71EAF8u;
label_71eaf8:
    // 0x71eaf8: 0x1000000d  b           . + 4 + (0xD << 2)
label_71eafc:
    if (ctx->pc == 0x71EAFCu) {
        ctx->pc = 0x71EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EAF8u;
        // 0x71eafc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EB00u;
        goto label_71eb00;
    }
    ctx->pc = 0x71EAF8u;
    {
        const bool branch_taken_0x71eaf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EAF8u;
        // 0x71eafc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71eaf8) {
            ctx->pc = 0x71EB30u;
            goto label_71eb30;
        }
    }
    ctx->pc = 0x71EB00u;
label_71eb00:
    // 0x71eb00: 0x622023  subu        $a0, $v1, $v0
    ctx->pc = 0x71eb00u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71eb04:
    // 0x71eb04: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_71eb08:
    if (ctx->pc == 0x71EB08u) {
        ctx->pc = 0x71EB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB04u;
        // 0x71eb08: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EB0Cu;
        goto label_71eb0c;
    }
    ctx->pc = 0x71EB04u;
    {
        const bool branch_taken_0x71eb04 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x71EB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB04u;
        // 0x71eb08: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71eb04) {
            ctx->pc = 0x71EB20u;
            goto label_71eb20;
        }
    }
    ctx->pc = 0x71EB0Cu;
label_71eb0c:
    // 0x71eb0c: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x71eb0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
label_71eb10:
    // 0x71eb10: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_71eb14:
    if (ctx->pc == 0x71EB14u) {
        ctx->pc = 0x71EB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB10u;
        // 0x71eb14: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EB18u;
        goto label_71eb18;
    }
    ctx->pc = 0x71EB10u;
    {
        const bool branch_taken_0x71eb10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71eb10) {
            ctx->pc = 0x71EB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EB10u;
            // 0x71eb14: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EB30u;
            goto label_71eb30;
        }
    }
    ctx->pc = 0x71EB18u;
label_71eb18:
    // 0x71eb18: 0x10000006  b           . + 4 + (0x6 << 2)
label_71eb1c:
    if (ctx->pc == 0x71EB1Cu) {
        ctx->pc = 0x71EB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB18u;
        // 0x71eb1c: 0x3c057954  lui         $a1, 0x7954 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EB20u;
        goto label_71eb20;
    }
    ctx->pc = 0x71EB18u;
    {
        const bool branch_taken_0x71eb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB18u;
        // 0x71eb1c: 0x3c057954  lui         $a1, 0x7954 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71eb18) {
            ctx->pc = 0x71EB34u;
            goto label_71eb34;
        }
    }
    ctx->pc = 0x71EB20u;
label_71eb20:
    // 0x71eb20: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x71eb20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
label_71eb24:
    // 0x71eb24: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_71eb28:
    if (ctx->pc == 0x71EB28u) {
        ctx->pc = 0x71EB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB24u;
        // 0x71eb28: 0x3c057954  lui         $a1, 0x7954 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EB2Cu;
        goto label_71eb2c;
    }
    ctx->pc = 0x71EB24u;
    {
        const bool branch_taken_0x71eb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71eb24) {
            ctx->pc = 0x71EB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EB24u;
            // 0x71eb28: 0x3c057954  lui         $a1, 0x7954 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EB34u;
            goto label_71eb34;
        }
    }
    ctx->pc = 0x71EB2Cu;
label_71eb2c:
    // 0x71eb2c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x71eb2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71eb30:
    // 0x71eb30: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x71eb30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
label_71eb34:
    // 0x71eb34: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x71eb34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_71eb38:
    // 0x71eb38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x71eb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71eb3c:
    // 0x71eb3c: 0xc190256  jal         func_640958
label_71eb40:
    if (ctx->pc == 0x71EB40u) {
        ctx->pc = 0x71EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB3Cu;
        // 0x71eb40: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EB44u;
        goto label_71eb44;
    }
    ctx->pc = 0x71EB3Cu;
    SET_GPR_U32(ctx, 31, 0x71EB44u);
    ctx->pc = 0x71EB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EB3Cu;
    // 0x71eb40: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71EB3Cu, 0x71EB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EB44u;
label_71eb44:
    // 0x71eb44: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x71eb44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
label_71eb48:
    // 0x71eb48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x71eb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71eb4c:
    // 0x71eb4c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71eb4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71eb50:
    // 0x71eb50: 0xc190256  jal         func_640958
label_71eb54:
    if (ctx->pc == 0x71EB54u) {
        ctx->pc = 0x71EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB50u;
        // 0x71eb54: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EB58u;
        goto label_71eb58;
    }
    ctx->pc = 0x71EB50u;
    SET_GPR_U32(ctx, 31, 0x71EB58u);
    ctx->pc = 0x71EB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EB50u;
    // 0x71eb54: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71EB50u, 0x71EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EB58u;
label_71eb58:
    // 0x71eb58: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x71eb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_71eb5c:
    // 0x71eb5c: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
label_71eb60:
    if (ctx->pc == 0x71EB60u) {
        ctx->pc = 0x71EB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB5Cu;
        // 0x71eb60: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EB64u;
        goto label_71eb64;
    }
    ctx->pc = 0x71EB5Cu;
    {
        const bool branch_taken_0x71eb5c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x71eb5c) {
            ctx->pc = 0x71EB60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EB5Cu;
            // 0x71eb60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EB64u;
            goto label_71eb64;
        }
    }
    ctx->pc = 0x71EB64u;
label_71eb64:
    // 0x71eb64: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x71eb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_71eb68:
    // 0x71eb68: 0x76001a  div         $zero, $v1, $s6
    ctx->pc = 0x71eb68u;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71eb6c:
    // 0x71eb6c: 0x1812  mflo        $v1
    ctx->pc = 0x71eb6cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_71eb70:
    // 0x71eb70: 0x56001a  div         $zero, $v0, $s6
    ctx->pc = 0x71eb70u;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71eb74:
    // 0x71eb74: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x71eb74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_71eb78:
    // 0x71eb78: 0x2862000b  slti        $v0, $v1, 0xB
    ctx->pc = 0x71eb78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
label_71eb7c:
    // 0x71eb7c: 0x2012  mflo        $a0
    ctx->pc = 0x71eb7cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_71eb80:
    // 0x71eb80: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_71eb84:
    if (ctx->pc == 0x71EB84u) {
        ctx->pc = 0x71EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB80u;
        // 0x71eb84: 0xafa40064  sw          $a0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EB88u;
        goto label_71eb88;
    }
    ctx->pc = 0x71EB80u;
    {
        const bool branch_taken_0x71eb80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB80u;
        // 0x71eb84: 0xafa40064  sw          $a0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71eb80) {
            ctx->pc = 0x71EBCCu;
            goto label_71ebcc;
        }
    }
    ctx->pc = 0x71EB88u;
label_71eb88:
    // 0x71eb88: 0x2882000b  slti        $v0, $a0, 0xB
    ctx->pc = 0x71eb88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
label_71eb8c:
    // 0x71eb8c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_71eb90:
    if (ctx->pc == 0x71EB90u) {
        ctx->pc = 0x71EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB8Cu;
        // 0x71eb90: 0x28820014  slti        $v0, $a0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EB94u;
        goto label_71eb94;
    }
    ctx->pc = 0x71EB8Cu;
    {
        const bool branch_taken_0x71eb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71eb8c) {
            ctx->pc = 0x71EB90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EB8Cu;
            // 0x71eb90: 0x28820014  slti        $v0, $a0, 0x14 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EBACu;
            goto label_71ebac;
        }
    }
    ctx->pc = 0x71EB94u;
label_71eb94:
    // 0x71eb94: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_71eb98:
    if (ctx->pc == 0x71EB98u) {
        ctx->pc = 0x71EB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB94u;
        // 0x71eb98: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EB9Cu;
        goto label_71eb9c;
    }
    ctx->pc = 0x71EB94u;
    {
        const bool branch_taken_0x71eb94 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x71eb94) {
            ctx->pc = 0x71EB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EB94u;
            // 0x71eb98: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EB9Cu;
            goto label_71eb9c;
        }
    }
    ctx->pc = 0x71EB9Cu;
label_71eb9c:
    // 0x71eb9c: 0x56400015  bnel        $s2, $zero, . + 4 + (0x15 << 2)
label_71eba0:
    if (ctx->pc == 0x71EBA0u) {
        ctx->pc = 0x71EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EB9Cu;
        // 0x71eba0: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EBA4u;
        goto label_71eba4;
    }
    ctx->pc = 0x71EB9Cu;
    {
        const bool branch_taken_0x71eb9c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x71eb9c) {
            ctx->pc = 0x71EBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EB9Cu;
            // 0x71eba0: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EBF4u;
            goto label_71ebf4;
        }
    }
    ctx->pc = 0x71EBA4u;
label_71eba4:
    // 0x71eba4: 0x10000014  b           . + 4 + (0x14 << 2)
label_71eba8:
    if (ctx->pc == 0x71EBA8u) {
        ctx->pc = 0x71EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EBA4u;
        // 0x71eba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EBACu;
        goto label_71ebac;
    }
    ctx->pc = 0x71EBA4u;
    {
        const bool branch_taken_0x71eba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EBA4u;
        // 0x71eba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71eba4) {
            ctx->pc = 0x71EBF8u;
            goto label_71ebf8;
        }
    }
    ctx->pc = 0x71EBACu;
label_71ebac:
    // 0x71ebac: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_71ebb0:
    if (ctx->pc == 0x71EBB0u) {
        ctx->pc = 0x71EBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EBACu;
        // 0x71ebb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EBB4u;
        goto label_71ebb4;
    }
    ctx->pc = 0x71EBACu;
    {
        const bool branch_taken_0x71ebac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ebac) {
            ctx->pc = 0x71EBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EBACu;
            // 0x71ebb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EBF8u;
            goto label_71ebf8;
        }
    }
    ctx->pc = 0x71EBB4u;
label_71ebb4:
    // 0x71ebb4: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_71ebb8:
    if (ctx->pc == 0x71EBB8u) {
        ctx->pc = 0x71EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EBB4u;
        // 0x71ebb8: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EBBCu;
        goto label_71ebbc;
    }
    ctx->pc = 0x71EBB4u;
    {
        const bool branch_taken_0x71ebb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ebb4) {
            ctx->pc = 0x71EBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EBB4u;
            // 0x71ebb8: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EBBCu;
            goto label_71ebbc;
        }
    }
    ctx->pc = 0x71EBBCu;
label_71ebbc:
    // 0x71ebbc: 0x5640000d  bnel        $s2, $zero, . + 4 + (0xD << 2)
label_71ebc0:
    if (ctx->pc == 0x71EBC0u) {
        ctx->pc = 0x71EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EBBCu;
        // 0x71ebc0: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EBC4u;
        goto label_71ebc4;
    }
    ctx->pc = 0x71EBBCu;
    {
        const bool branch_taken_0x71ebbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ebbc) {
            ctx->pc = 0x71EBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EBBCu;
            // 0x71ebc0: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EBF4u;
            goto label_71ebf4;
        }
    }
    ctx->pc = 0x71EBC4u;
label_71ebc4:
    // 0x71ebc4: 0x1000000c  b           . + 4 + (0xC << 2)
label_71ebc8:
    if (ctx->pc == 0x71EBC8u) {
        ctx->pc = 0x71EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EBC4u;
        // 0x71ebc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EBCCu;
        goto label_71ebcc;
    }
    ctx->pc = 0x71EBC4u;
    {
        const bool branch_taken_0x71ebc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EBC4u;
        // 0x71ebc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ebc4) {
            ctx->pc = 0x71EBF8u;
            goto label_71ebf8;
        }
    }
    ctx->pc = 0x71EBCCu;
label_71ebcc:
    // 0x71ebcc: 0x28620014  slti        $v0, $v1, 0x14
    ctx->pc = 0x71ebccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
label_71ebd0:
    // 0x71ebd0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_71ebd4:
    if (ctx->pc == 0x71EBD4u) {
        ctx->pc = 0x71EBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EBD0u;
        // 0x71ebd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EBD8u;
        goto label_71ebd8;
    }
    ctx->pc = 0x71EBD0u;
    {
        const bool branch_taken_0x71ebd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ebd0) {
            ctx->pc = 0x71EBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EBD0u;
            // 0x71ebd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EBF8u;
            goto label_71ebf8;
        }
    }
    ctx->pc = 0x71EBD8u;
label_71ebd8:
    // 0x71ebd8: 0x28820014  slti        $v0, $a0, 0x14
    ctx->pc = 0x71ebd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
label_71ebdc:
    // 0x71ebdc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_71ebe0:
    if (ctx->pc == 0x71EBE0u) {
        ctx->pc = 0x71EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EBDCu;
        // 0x71ebe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EBE4u;
        goto label_71ebe4;
    }
    ctx->pc = 0x71EBDCu;
    {
        const bool branch_taken_0x71ebdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ebdc) {
            ctx->pc = 0x71EBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EBDCu;
            // 0x71ebe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EBF8u;
            goto label_71ebf8;
        }
    }
    ctx->pc = 0x71EBE4u;
label_71ebe4:
    // 0x71ebe4: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_71ebe8:
    if (ctx->pc == 0x71EBE8u) {
        ctx->pc = 0x71EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EBE4u;
        // 0x71ebe8: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EBECu;
        goto label_71ebec;
    }
    ctx->pc = 0x71EBE4u;
    {
        const bool branch_taken_0x71ebe4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ebe4) {
            ctx->pc = 0x71EBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EBE4u;
            // 0x71ebe8: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EBECu;
            goto label_71ebec;
        }
    }
    ctx->pc = 0x71EBECu;
label_71ebec:
    // 0x71ebec: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
label_71ebf0:
    if (ctx->pc == 0x71EBF0u) {
        ctx->pc = 0x71EBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EBECu;
        // 0x71ebf0: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EBF4u;
        goto label_71ebf4;
    }
    ctx->pc = 0x71EBECu;
    {
        const bool branch_taken_0x71ebec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ebec) {
            ctx->pc = 0x71EBF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EBECu;
            // 0x71ebf0: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EBF4u;
            goto label_71ebf4;
        }
    }
    ctx->pc = 0x71EBF4u;
label_71ebf4:
    // 0x71ebf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71ebf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71ebf8:
    // 0x71ebf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ebf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71ebfc:
    // 0x71ebfc: 0xc1e84ae  jal         func_7A12B8
label_71ec00:
    if (ctx->pc == 0x71EC00u) {
        ctx->pc = 0x71EC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EBFCu;
        // 0x71ec00: 0x240600f0  addiu       $a2, $zero, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EC04u;
        goto label_71ec04;
    }
    ctx->pc = 0x71EBFCu;
    SET_GPR_U32(ctx, 31, 0x71EC04u);
    ctx->pc = 0x71EC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EBFCu;
    // 0x71ec00: 0x240600f0  addiu       $a2, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71EBFCu, 0x71EC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EC04u;
label_71ec04:
    // 0x71ec04: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71ec04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71ec08:
    // 0x71ec08: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71ec08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71ec0c:
    // 0x71ec0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71ec0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71ec10:
    // 0x71ec10: 0x8fa800fc  lw          $t0, 0xFC($sp)
    ctx->pc = 0x71ec10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_71ec14:
    // 0x71ec14: 0x100003ba  b           . + 4 + (0x3BA << 2)
label_71ec18:
    if (ctx->pc == 0x71EC18u) {
        ctx->pc = 0x71EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EC14u;
        // 0x71ec18: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EC1Cu;
        goto label_71ec1c;
    }
    ctx->pc = 0x71EC14u;
    {
        const bool branch_taken_0x71ec14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EC14u;
        // 0x71ec18: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ec14) {
            ctx->pc = 0x71FB00u;
            goto label_71fb00;
        }
    }
    ctx->pc = 0x71EC1Cu;
label_71ec1c:
    // 0x71ec1c: 0xc1c74ac  jal         func_71D2B0
label_71ec20:
    if (ctx->pc == 0x71EC20u) {
        ctx->pc = 0x71EC24u;
        goto label_71ec24;
    }
    ctx->pc = 0x71EC1Cu;
    SET_GPR_U32(ctx, 31, 0x71EC24u);
    ctx->pc = 0x71D2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D2B0u, 0x71EC1Cu, 0x71EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EC24u;
label_71ec24:
    // 0x71ec24: 0x10400461  beqz        $v0, . + 4 + (0x461 << 2)
label_71ec28:
    if (ctx->pc == 0x71EC28u) {
        ctx->pc = 0x71EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EC24u;
        // 0x71ec28: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EC2Cu;
        goto label_71ec2c;
    }
    ctx->pc = 0x71EC24u;
    {
        const bool branch_taken_0x71ec24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EC24u;
        // 0x71ec28: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ec24) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71EC2Cu;
label_71ec2c:
    // 0x71ec2c: 0xc178416  jal         func_5E1058
label_71ec30:
    if (ctx->pc == 0x71EC30u) {
        ctx->pc = 0x71EC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EC2Cu;
        // 0x71ec30: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EC34u;
        goto label_71ec34;
    }
    ctx->pc = 0x71EC2Cu;
    SET_GPR_U32(ctx, 31, 0x71EC34u);
    ctx->pc = 0x71EC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EC2Cu;
    // 0x71ec30: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71EC2Cu, 0x71EC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EC34u;
label_71ec34:
    // 0x71ec34: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x71ec34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_71ec38:
    // 0x71ec38: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x71ec38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_71ec3c:
    // 0x71ec3c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x71ec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_71ec40:
    // 0x71ec40: 0x622823  subu        $a1, $v1, $v0
    ctx->pc = 0x71ec40u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71ec44:
    // 0x71ec44: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x71ec44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_71ec48:
    // 0x71ec48: 0x85202a  slt         $a0, $a0, $a1
    ctx->pc = 0x71ec48u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_71ec4c:
    // 0x71ec4c: 0x44280a  movz        $a1, $v0, $a0
    ctx->pc = 0x71ec4cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_71ec50:
    // 0x71ec50: 0x28a30009  slti        $v1, $a1, 0x9
    ctx->pc = 0x71ec50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
label_71ec54:
    // 0x71ec54: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_71ec58:
    if (ctx->pc == 0x71EC58u) {
        ctx->pc = 0x71EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EC54u;
        // 0x71ec58: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EC5Cu;
        goto label_71ec5c;
    }
    ctx->pc = 0x71EC54u;
    {
        const bool branch_taken_0x71ec54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EC54u;
        // 0x71ec58: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ec54) {
            ctx->pc = 0x71EC6Cu;
            goto label_71ec6c;
        }
    }
    ctx->pc = 0x71EC5Cu;
label_71ec5c:
    // 0x71ec5c: 0x28a20011  slti        $v0, $a1, 0x11
    ctx->pc = 0x71ec5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)17) ? 1 : 0);
label_71ec60:
    // 0x71ec60: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_71ec64:
    if (ctx->pc == 0x71EC64u) {
        ctx->pc = 0x71EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EC60u;
        // 0x71ec64: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EC68u;
        goto label_71ec68;
    }
    ctx->pc = 0x71EC60u;
    {
        const bool branch_taken_0x71ec60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EC60u;
        // 0x71ec64: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ec60) {
            ctx->pc = 0x71EC6Cu;
            goto label_71ec6c;
        }
    }
    ctx->pc = 0x71EC68u;
label_71ec68:
    // 0x71ec68: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x71ec68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_71ec6c:
    // 0x71ec6c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x71ec6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_71ec70:
    // 0x71ec70: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x71ec70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_71ec74:
    // 0x71ec74: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
label_71ec78:
    if (ctx->pc == 0x71EC78u) {
        ctx->pc = 0x71EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EC74u;
        // 0x71ec78: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EC7Cu;
        goto label_71ec7c;
    }
    ctx->pc = 0x71EC74u;
    {
        const bool branch_taken_0x71ec74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x71ec74) {
            ctx->pc = 0x71EC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EC74u;
            // 0x71ec78: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EC7Cu;
            goto label_71ec7c;
        }
    }
    ctx->pc = 0x71EC7Cu;
label_71ec7c:
    // 0x71ec7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71ec7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71ec80:
    // 0x71ec80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ec80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71ec84:
    // 0x71ec84: 0xc1e84ae  jal         func_7A12B8
label_71ec88:
    if (ctx->pc == 0x71EC88u) {
        ctx->pc = 0x71EC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EC84u;
        // 0x71ec88: 0x240600f1  addiu       $a2, $zero, 0xF1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EC8Cu;
        goto label_71ec8c;
    }
    ctx->pc = 0x71EC84u;
    SET_GPR_U32(ctx, 31, 0x71EC8Cu);
    ctx->pc = 0x71EC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EC84u;
    // 0x71ec88: 0x240600f1  addiu       $a2, $zero, 0xF1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71EC84u, 0x71EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EC8Cu;
label_71ec8c:
    // 0x71ec8c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71ec8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71ec90:
    // 0x71ec90: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71ec90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71ec94:
    // 0x71ec94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71ec94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71ec98:
    // 0x71ec98: 0x8fa800fc  lw          $t0, 0xFC($sp)
    ctx->pc = 0x71ec98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_71ec9c:
    // 0x71ec9c: 0x1000021c  b           . + 4 + (0x21C << 2)
label_71eca0:
    if (ctx->pc == 0x71ECA0u) {
        ctx->pc = 0x71ECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EC9Cu;
        // 0x71eca0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ECA4u;
        goto label_71eca4;
    }
    ctx->pc = 0x71EC9Cu;
    {
        const bool branch_taken_0x71ec9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71ECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EC9Cu;
        // 0x71eca0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ec9c) {
            ctx->pc = 0x71F510u;
            goto label_71f510;
        }
    }
    ctx->pc = 0x71ECA4u;
label_71eca4:
    // 0x71eca4: 0xc1c74ac  jal         func_71D2B0
label_71eca8:
    if (ctx->pc == 0x71ECA8u) {
        ctx->pc = 0x71ECACu;
        goto label_71ecac;
    }
    ctx->pc = 0x71ECA4u;
    SET_GPR_U32(ctx, 31, 0x71ECACu);
    ctx->pc = 0x71D2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D2B0u, 0x71ECA4u, 0x71ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ECACu;
label_71ecac:
    // 0x71ecac: 0x1040043f  beqz        $v0, . + 4 + (0x43F << 2)
label_71ecb0:
    if (ctx->pc == 0x71ECB0u) {
        ctx->pc = 0x71ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ECACu;
        // 0x71ecb0: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ECB4u;
        goto label_71ecb4;
    }
    ctx->pc = 0x71ECACu;
    {
        const bool branch_taken_0x71ecac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ECACu;
        // 0x71ecb0: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ecac) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71ECB4u;
label_71ecb4:
    // 0x71ecb4: 0xc178416  jal         func_5E1058
label_71ecb8:
    if (ctx->pc == 0x71ECB8u) {
        ctx->pc = 0x71ECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ECB4u;
        // 0x71ecb8: 0x27a5008c  addiu       $a1, $sp, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ECBCu;
        goto label_71ecbc;
    }
    ctx->pc = 0x71ECB4u;
    SET_GPR_U32(ctx, 31, 0x71ECBCu);
    ctx->pc = 0x71ECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71ECB4u;
    // 0x71ecb8: 0x27a5008c  addiu       $a1, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71ECB4u, 0x71ECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ECBCu;
label_71ecbc:
    // 0x71ecbc: 0x1000043c  b           . + 4 + (0x43C << 2)
label_71ecc0:
    if (ctx->pc == 0x71ECC0u) {
        ctx->pc = 0x71ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ECBCu;
        // 0x71ecc0: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ECC4u;
        goto label_71ecc4;
    }
    ctx->pc = 0x71ECBCu;
    {
        const bool branch_taken_0x71ecbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ECBCu;
        // 0x71ecc0: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ecbc) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71ECC4u;
label_71ecc4:
    // 0x71ecc4: 0xc1c74ac  jal         func_71D2B0
label_71ecc8:
    if (ctx->pc == 0x71ECC8u) {
        ctx->pc = 0x71ECCCu;
        goto label_71eccc;
    }
    ctx->pc = 0x71ECC4u;
    SET_GPR_U32(ctx, 31, 0x71ECCCu);
    ctx->pc = 0x71D2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D2B0u, 0x71ECC4u, 0x71ECCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ECCCu;
label_71eccc:
    // 0x71eccc: 0x10400437  beqz        $v0, . + 4 + (0x437 << 2)
label_71ecd0:
    if (ctx->pc == 0x71ECD0u) {
        ctx->pc = 0x71ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ECCCu;
        // 0x71ecd0: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ECD4u;
        goto label_71ecd4;
    }
    ctx->pc = 0x71ECCCu;
    {
        const bool branch_taken_0x71eccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ECCCu;
        // 0x71ecd0: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71eccc) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71ECD4u;
label_71ecd4:
    // 0x71ecd4: 0xc178416  jal         func_5E1058
label_71ecd8:
    if (ctx->pc == 0x71ECD8u) {
        ctx->pc = 0x71ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ECD4u;
        // 0x71ecd8: 0x27a50094  addiu       $a1, $sp, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ECDCu;
        goto label_71ecdc;
    }
    ctx->pc = 0x71ECD4u;
    SET_GPR_U32(ctx, 31, 0x71ECDCu);
    ctx->pc = 0x71ECD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71ECD4u;
    // 0x71ecd8: 0x27a50094  addiu       $a1, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71ECD4u, 0x71ECDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ECDCu;
label_71ecdc:
    // 0x71ecdc: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x71ecdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_71ece0:
    // 0x71ece0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x71ece0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_71ece4:
    // 0x71ece4: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x71ece4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_71ece8:
    // 0x71ece8: 0x622823  subu        $a1, $v1, $v0
    ctx->pc = 0x71ece8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71ecec:
    // 0x71ecec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x71ececu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_71ecf0:
    // 0x71ecf0: 0x85202a  slt         $a0, $a0, $a1
    ctx->pc = 0x71ecf0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_71ecf4:
    // 0x71ecf4: 0x44280a  movz        $a1, $v0, $a0
    ctx->pc = 0x71ecf4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_71ecf8:
    // 0x71ecf8: 0x28a30009  slti        $v1, $a1, 0x9
    ctx->pc = 0x71ecf8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
label_71ecfc:
    // 0x71ecfc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_71ed00:
    if (ctx->pc == 0x71ED00u) {
        ctx->pc = 0x71ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ECFCu;
        // 0x71ed00: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ED04u;
        goto label_71ed04;
    }
    ctx->pc = 0x71ECFCu;
    {
        const bool branch_taken_0x71ecfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ECFCu;
        // 0x71ed00: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ecfc) {
            ctx->pc = 0x71ED14u;
            goto label_71ed14;
        }
    }
    ctx->pc = 0x71ED04u;
label_71ed04:
    // 0x71ed04: 0x28a20011  slti        $v0, $a1, 0x11
    ctx->pc = 0x71ed04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)17) ? 1 : 0);
label_71ed08:
    // 0x71ed08: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_71ed0c:
    if (ctx->pc == 0x71ED0Cu) {
        ctx->pc = 0x71ED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ED08u;
        // 0x71ed0c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ED10u;
        goto label_71ed10;
    }
    ctx->pc = 0x71ED08u;
    {
        const bool branch_taken_0x71ed08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71ED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ED08u;
        // 0x71ed0c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ed08) {
            ctx->pc = 0x71ED14u;
            goto label_71ed14;
        }
    }
    ctx->pc = 0x71ED10u;
label_71ed10:
    // 0x71ed10: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x71ed10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_71ed14:
    // 0x71ed14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71ed14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71ed18:
    // 0x71ed18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ed18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71ed1c:
    // 0x71ed1c: 0xc1e84ae  jal         func_7A12B8
label_71ed20:
    if (ctx->pc == 0x71ED20u) {
        ctx->pc = 0x71ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ED1Cu;
        // 0x71ed20: 0x240600f3  addiu       $a2, $zero, 0xF3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ED24u;
        goto label_71ed24;
    }
    ctx->pc = 0x71ED1Cu;
    SET_GPR_U32(ctx, 31, 0x71ED24u);
    ctx->pc = 0x71ED20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71ED1Cu;
    // 0x71ed20: 0x240600f3  addiu       $a2, $zero, 0xF3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71ED1Cu, 0x71ED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ED24u;
label_71ed24:
    // 0x71ed24: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71ed24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71ed28:
    // 0x71ed28: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71ed28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71ed2c:
    // 0x71ed2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71ed2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71ed30:
    // 0x71ed30: 0x8fa800fc  lw          $t0, 0xFC($sp)
    ctx->pc = 0x71ed30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_71ed34:
    // 0x71ed34: 0x10000372  b           . + 4 + (0x372 << 2)
label_71ed38:
    if (ctx->pc == 0x71ED38u) {
        ctx->pc = 0x71ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ED34u;
        // 0x71ed38: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ED3Cu;
        goto label_71ed3c;
    }
    ctx->pc = 0x71ED34u;
    {
        const bool branch_taken_0x71ed34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ED34u;
        // 0x71ed38: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ed34) {
            ctx->pc = 0x71FB00u;
            goto label_71fb00;
        }
    }
    ctx->pc = 0x71ED3Cu;
label_71ed3c:
    // 0x71ed3c: 0xc1782b0  jal         func_5E0AC0
label_71ed40:
    if (ctx->pc == 0x71ED40u) {
        ctx->pc = 0x71ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ED3Cu;
        // 0x71ed40: 0x26718bc0  addiu       $s1, $s3, -0x7440 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ED44u;
        goto label_71ed44;
    }
    ctx->pc = 0x71ED3Cu;
    SET_GPR_U32(ctx, 31, 0x71ED44u);
    ctx->pc = 0x71ED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71ED3Cu;
    // 0x71ed40: 0x26718bc0  addiu       $s1, $s3, -0x7440 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71ED3Cu, 0x71ED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ED44u;
label_71ed44:
    // 0x71ed44: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x71ed44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_71ed48:
    // 0x71ed48: 0x54620419  bnel        $v1, $v0, . + 4 + (0x419 << 2)
label_71ed4c:
    if (ctx->pc == 0x71ED4Cu) {
        ctx->pc = 0x71ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ED48u;
        // 0x71ed4c: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ED50u;
        goto label_71ed50;
    }
    ctx->pc = 0x71ED48u;
    {
        const bool branch_taken_0x71ed48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x71ed48) {
            ctx->pc = 0x71ED4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71ED48u;
            // 0x71ed4c: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71ED50u;
label_71ed50:
    // 0x71ed50: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x71ed50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
label_71ed54:
    // 0x71ed54: 0xc178416  jal         func_5E1058
label_71ed58:
    if (ctx->pc == 0x71ED58u) {
        ctx->pc = 0x71ED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ED54u;
        // 0x71ed58: 0x27a5009c  addiu       $a1, $sp, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ED5Cu;
        goto label_71ed5c;
    }
    ctx->pc = 0x71ED54u;
    SET_GPR_U32(ctx, 31, 0x71ED5Cu);
    ctx->pc = 0x71ED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71ED54u;
    // 0x71ed58: 0x27a5009c  addiu       $a1, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71ED54u, 0x71ED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ED5Cu;
label_71ed5c:
    // 0x71ed5c: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x71ed5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_71ed60:
    // 0x71ed60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71ed60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71ed64:
    // 0x71ed64: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_71ed68:
    if (ctx->pc == 0x71ED68u) {
        ctx->pc = 0x71ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ED64u;
        // 0x71ed68: 0x8fa20098  lw          $v0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ED6Cu;
        goto label_71ed6c;
    }
    ctx->pc = 0x71ED64u;
    {
        const bool branch_taken_0x71ed64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ED64u;
        // 0x71ed68: 0x8fa20098  lw          $v0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ed64) {
            ctx->pc = 0x71ED90u;
            goto label_71ed90;
        }
    }
    ctx->pc = 0x71ED6Cu;
label_71ed6c:
    // 0x71ed6c: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x71ed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_71ed70:
    // 0x71ed70: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x71ed70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
label_71ed74:
    // 0x71ed74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71ed74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71ed78:
    // 0x71ed78: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71ed78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71ed7c:
    // 0x71ed7c: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x71ed7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_71ed80:
    // 0x71ed80: 0xc190256  jal         func_640958
label_71ed84:
    if (ctx->pc == 0x71ED84u) {
        ctx->pc = 0x71ED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ED80u;
        // 0x71ed84: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ED88u;
        goto label_71ed88;
    }
    ctx->pc = 0x71ED80u;
    SET_GPR_U32(ctx, 31, 0x71ED88u);
    ctx->pc = 0x71ED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71ED80u;
    // 0x71ed84: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71ED80u, 0x71ED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ED88u;
label_71ed88:
    // 0x71ed88: 0x10000008  b           . + 4 + (0x8 << 2)
label_71ed8c:
    if (ctx->pc == 0x71ED8Cu) {
        ctx->pc = 0x71ED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ED88u;
        // 0x71ed8c: 0x26628bc0  addiu       $v0, $s3, -0x7440 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ED90u;
        goto label_71ed90;
    }
    ctx->pc = 0x71ED88u;
    {
        const bool branch_taken_0x71ed88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71ED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ED88u;
        // 0x71ed8c: 0x26628bc0  addiu       $v0, $s3, -0x7440 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ed88) {
            ctx->pc = 0x71EDACu;
            goto label_71edac;
        }
    }
    ctx->pc = 0x71ED90u;
label_71ed90:
    // 0x71ed90: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x71ed90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
label_71ed94:
    // 0x71ed94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x71ed94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71ed98:
    // 0x71ed98: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71ed98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71ed9c:
    // 0x71ed9c: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x71ed9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_71eda0:
    // 0x71eda0: 0xc190256  jal         func_640958
label_71eda4:
    if (ctx->pc == 0x71EDA4u) {
        ctx->pc = 0x71EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EDA0u;
        // 0x71eda4: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EDA8u;
        goto label_71eda8;
    }
    ctx->pc = 0x71EDA0u;
    SET_GPR_U32(ctx, 31, 0x71EDA8u);
    ctx->pc = 0x71EDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EDA0u;
    // 0x71eda4: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71EDA0u, 0x71EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EDA8u;
label_71eda8:
    // 0x71eda8: 0x26628bc0  addiu       $v0, $s3, -0x7440
    ctx->pc = 0x71eda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
label_71edac:
    // 0x71edac: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x71edacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_71edb0:
    // 0x71edb0: 0x9045002c  lbu         $a1, 0x2C($v0)
    ctx->pc = 0x71edb0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
label_71edb4:
    // 0x71edb4: 0xc1ca930  jal         func_72A4C0
label_71edb8:
    if (ctx->pc == 0x71EDB8u) {
        ctx->pc = 0x71EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EDB4u;
        // 0x71edb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EDBCu;
        goto label_71edbc;
    }
    ctx->pc = 0x71EDB4u;
    SET_GPR_U32(ctx, 31, 0x71EDBCu);
    ctx->pc = 0x71EDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EDB4u;
    // 0x71edb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x71EDB4u, 0x71EDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EDBCu;
label_71edbc:
    // 0x71edbc: 0xc1782b0  jal         func_5E0AC0
label_71edc0:
    if (ctx->pc == 0x71EDC0u) {
        ctx->pc = 0x71EDC4u;
        goto label_71edc4;
    }
    ctx->pc = 0x71EDBCu;
    SET_GPR_U32(ctx, 31, 0x71EDC4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71EDBCu, 0x71EDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EDC4u;
label_71edc4:
    // 0x71edc4: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x71edc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_71edc8:
    // 0x71edc8: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
label_71edcc:
    if (ctx->pc == 0x71EDCCu) {
        ctx->pc = 0x71EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EDC8u;
        // 0x71edcc: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EDD0u;
        goto label_71edd0;
    }
    ctx->pc = 0x71EDC8u;
    {
        const bool branch_taken_0x71edc8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x71edc8) {
            ctx->pc = 0x71EDCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EDC8u;
            // 0x71edcc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EDD0u;
            goto label_71edd0;
        }
    }
    ctx->pc = 0x71EDD0u;
label_71edd0:
    // 0x71edd0: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x71edd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_71edd4:
    // 0x71edd4: 0x76001a  div         $zero, $v1, $s6
    ctx->pc = 0x71edd4u;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71edd8:
    // 0x71edd8: 0x28820011  slti        $v0, $a0, 0x11
    ctx->pc = 0x71edd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)17) ? 1 : 0);
label_71eddc:
    // 0x71eddc: 0x1812  mflo        $v1
    ctx->pc = 0x71eddcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_71ede0:
    // 0x71ede0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_71ede4:
    if (ctx->pc == 0x71EDE4u) {
        ctx->pc = 0x71EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EDE0u;
        // 0x71ede4: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EDE8u;
        goto label_71ede8;
    }
    ctx->pc = 0x71EDE0u;
    {
        const bool branch_taken_0x71ede0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EDE0u;
        // 0x71ede4: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ede0) {
            ctx->pc = 0x71EDF4u;
            goto label_71edf4;
        }
    }
    ctx->pc = 0x71EDE8u;
label_71ede8:
    // 0x71ede8: 0x28620014  slti        $v0, $v1, 0x14
    ctx->pc = 0x71ede8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
label_71edec:
    // 0x71edec: 0x104003f0  beqz        $v0, . + 4 + (0x3F0 << 2)
label_71edf0:
    if (ctx->pc == 0x71EDF0u) {
        ctx->pc = 0x71EDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EDECu;
        // 0x71edf0: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EDF4u;
        goto label_71edf4;
    }
    ctx->pc = 0x71EDECu;
    {
        const bool branch_taken_0x71edec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EDECu;
        // 0x71edf0: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71edec) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71EDF4u;
label_71edf4:
    // 0x71edf4: 0x100003ed  b           . + 4 + (0x3ED << 2)
label_71edf8:
    if (ctx->pc == 0x71EDF8u) {
        ctx->pc = 0x71EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EDF4u;
        // 0x71edf8: 0x2882000b  slti        $v0, $a0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EDFCu;
        goto label_71edfc;
    }
    ctx->pc = 0x71EDF4u;
    {
        const bool branch_taken_0x71edf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EDF4u;
        // 0x71edf8: 0x2882000b  slti        $v0, $a0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71edf4) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71EDFCu;
label_71edfc:
    // 0x71edfc: 0x27a400a4  addiu       $a0, $sp, 0xA4
    ctx->pc = 0x71edfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_71ee00:
    // 0x71ee00: 0xc178416  jal         func_5E1058
label_71ee04:
    if (ctx->pc == 0x71EE04u) {
        ctx->pc = 0x71EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EE00u;
        // 0x71ee04: 0x27a500a8  addiu       $a1, $sp, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EE08u;
        goto label_71ee08;
    }
    ctx->pc = 0x71EE00u;
    SET_GPR_U32(ctx, 31, 0x71EE08u);
    ctx->pc = 0x71EE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EE00u;
    // 0x71ee04: 0x27a500a8  addiu       $a1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71EE00u, 0x71EE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EE08u;
label_71ee08:
    // 0x71ee08: 0x26628bc0  addiu       $v0, $s3, -0x7440
    ctx->pc = 0x71ee08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
label_71ee0c:
    // 0x71ee0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71ee0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71ee10:
    // 0x71ee10: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x71ee10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_71ee14:
    // 0x71ee14: 0x1464000e  bne         $v1, $a0, . + 4 + (0xE << 2)
label_71ee18:
    if (ctx->pc == 0x71EE18u) {
        ctx->pc = 0x71EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EE14u;
        // 0x71ee18: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EE1Cu;
        goto label_71ee1c;
    }
    ctx->pc = 0x71EE14u;
    {
        const bool branch_taken_0x71ee14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x71EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EE14u;
        // 0x71ee18: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ee14) {
            ctx->pc = 0x71EE50u;
            goto label_71ee50;
        }
    }
    ctx->pc = 0x71EE1Cu;
label_71ee1c:
    // 0x71ee1c: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x71ee1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_71ee20:
    // 0x71ee20: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x71ee20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
label_71ee24:
    // 0x71ee24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71ee24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71ee28:
    // 0x71ee28: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71ee28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71ee2c:
    // 0x71ee2c: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x71ee2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_71ee30:
    // 0x71ee30: 0xc190256  jal         func_640958
label_71ee34:
    if (ctx->pc == 0x71EE34u) {
        ctx->pc = 0x71EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EE30u;
        // 0x71ee34: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EE38u;
        goto label_71ee38;
    }
    ctx->pc = 0x71EE30u;
    SET_GPR_U32(ctx, 31, 0x71EE38u);
    ctx->pc = 0x71EE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EE30u;
    // 0x71ee34: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71EE30u, 0x71EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EE38u;
label_71ee38:
    // 0x71ee38: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x71ee38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
label_71ee3c:
    // 0x71ee3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71ee3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71ee40:
    // 0x71ee40: 0xc1ca930  jal         func_72A4C0
label_71ee44:
    if (ctx->pc == 0x71EE44u) {
        ctx->pc = 0x71EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EE40u;
        // 0x71ee44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EE48u;
        goto label_71ee48;
    }
    ctx->pc = 0x71EE40u;
    SET_GPR_U32(ctx, 31, 0x71EE48u);
    ctx->pc = 0x71EE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EE40u;
    // 0x71ee44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x71EE40u, 0x71EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EE48u;
label_71ee48:
    // 0x71ee48: 0x1000000b  b           . + 4 + (0xB << 2)
label_71ee4c:
    if (ctx->pc == 0x71EE4Cu) {
        ctx->pc = 0x71EE50u;
        goto label_71ee50;
    }
    ctx->pc = 0x71EE48u;
    {
        const bool branch_taken_0x71ee48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ee48) {
            ctx->pc = 0x71EE78u;
            goto label_71ee78;
        }
    }
    ctx->pc = 0x71EE50u;
label_71ee50:
    // 0x71ee50: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x71ee50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
label_71ee54:
    // 0x71ee54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x71ee54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71ee58:
    // 0x71ee58: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71ee58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71ee5c:
    // 0x71ee5c: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x71ee5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_71ee60:
    // 0x71ee60: 0xc190256  jal         func_640958
label_71ee64:
    if (ctx->pc == 0x71EE64u) {
        ctx->pc = 0x71EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EE60u;
        // 0x71ee64: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EE68u;
        goto label_71ee68;
    }
    ctx->pc = 0x71EE60u;
    SET_GPR_U32(ctx, 31, 0x71EE68u);
    ctx->pc = 0x71EE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EE60u;
    // 0x71ee64: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71EE60u, 0x71EE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EE68u;
label_71ee68:
    // 0x71ee68: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x71ee68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
label_71ee6c:
    // 0x71ee6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ee6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71ee70:
    // 0x71ee70: 0xc1ca930  jal         func_72A4C0
label_71ee74:
    if (ctx->pc == 0x71EE74u) {
        ctx->pc = 0x71EE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EE70u;
        // 0x71ee74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EE78u;
        goto label_71ee78;
    }
    ctx->pc = 0x71EE70u;
    SET_GPR_U32(ctx, 31, 0x71EE78u);
    ctx->pc = 0x71EE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EE70u;
    // 0x71ee74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x71EE70u, 0x71EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EE78u;
label_71ee78:
    // 0x71ee78: 0xc1782b0  jal         func_5E0AC0
label_71ee7c:
    if (ctx->pc == 0x71EE7Cu) {
        ctx->pc = 0x71EE80u;
        goto label_71ee80;
    }
    ctx->pc = 0x71EE78u;
    SET_GPR_U32(ctx, 31, 0x71EE80u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71EE78u, 0x71EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EE80u;
label_71ee80:
    // 0x71ee80: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x71ee80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_71ee84:
    // 0x71ee84: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
label_71ee88:
    if (ctx->pc == 0x71EE88u) {
        ctx->pc = 0x71EE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EE84u;
        // 0x71ee88: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EE8Cu;
        goto label_71ee8c;
    }
    ctx->pc = 0x71EE84u;
    {
        const bool branch_taken_0x71ee84 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ee84) {
            ctx->pc = 0x71EE88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EE84u;
            // 0x71ee88: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EE8Cu;
            goto label_71ee8c;
        }
    }
    ctx->pc = 0x71EE8Cu;
label_71ee8c:
    // 0x71ee8c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x71ee8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_71ee90:
    // 0x71ee90: 0x76001a  div         $zero, $v1, $s6
    ctx->pc = 0x71ee90u;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71ee94:
    // 0x71ee94: 0x2882000e  slti        $v0, $a0, 0xE
    ctx->pc = 0x71ee94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)14) ? 1 : 0);
label_71ee98:
    // 0x71ee98: 0x1812  mflo        $v1
    ctx->pc = 0x71ee98u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_71ee9c:
    // 0x71ee9c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_71eea0:
    if (ctx->pc == 0x71EEA0u) {
        ctx->pc = 0x71EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EE9Cu;
        // 0x71eea0: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EEA4u;
        goto label_71eea4;
    }
    ctx->pc = 0x71EE9Cu;
    {
        const bool branch_taken_0x71ee9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EE9Cu;
        // 0x71eea0: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ee9c) {
            ctx->pc = 0x71EEB0u;
            goto label_71eeb0;
        }
    }
    ctx->pc = 0x71EEA4u;
label_71eea4:
    // 0x71eea4: 0x28620011  slti        $v0, $v1, 0x11
    ctx->pc = 0x71eea4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)17) ? 1 : 0);
label_71eea8:
    // 0x71eea8: 0x104003c1  beqz        $v0, . + 4 + (0x3C1 << 2)
label_71eeac:
    if (ctx->pc == 0x71EEACu) {
        ctx->pc = 0x71EEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EEA8u;
        // 0x71eeac: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EEB0u;
        goto label_71eeb0;
    }
    ctx->pc = 0x71EEA8u;
    {
        const bool branch_taken_0x71eea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EEA8u;
        // 0x71eeac: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71eea8) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71EEB0u;
label_71eeb0:
    // 0x71eeb0: 0x100003be  b           . + 4 + (0x3BE << 2)
label_71eeb4:
    if (ctx->pc == 0x71EEB4u) {
        ctx->pc = 0x71EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EEB0u;
        // 0x71eeb4: 0x28820008  slti        $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EEB8u;
        goto label_71eeb8;
    }
    ctx->pc = 0x71EEB0u;
    {
        const bool branch_taken_0x71eeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EEB0u;
        // 0x71eeb4: 0x28820008  slti        $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71eeb0) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71EEB8u;
label_71eeb8:
    // 0x71eeb8: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71eeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_71eebc:
    // 0x71eebc: 0x24467110  addiu       $a2, $v0, 0x7110
    ctx->pc = 0x71eebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 28944));
label_71eec0:
    // 0x71eec0: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x71eec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_71eec4:
    // 0x71eec4: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x71eec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_71eec8:
    // 0x71eec8: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x71eec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_71eecc:
    // 0x71eecc: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x71eeccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_71eed0:
    // 0x71eed0: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x71eed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_71eed4:
    // 0x71eed4: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x71eed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_71eed8:
    // 0x71eed8: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x71eed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71eedc:
    // 0x71eedc: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x71eedcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71eee0:
    // 0x71eee0: 0xb3a4003f  sdl         $a0, 0x3F($sp)
    ctx->pc = 0x71eee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71eee4:
    // 0x71eee4: 0xb7a40038  sdr         $a0, 0x38($sp)
    ctx->pc = 0x71eee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71eee8:
    // 0x71eee8: 0xb3a50047  sdl         $a1, 0x47($sp)
    ctx->pc = 0x71eee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71eeec:
    // 0x71eeec: 0xb7a50040  sdr         $a1, 0x40($sp)
    ctx->pc = 0x71eeecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71eef0:
    // 0x71eef0: 0x68c3001f  ldl         $v1, 0x1F($a2)
    ctx->pc = 0x71eef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_71eef4:
    // 0x71eef4: 0x6cc30018  ldr         $v1, 0x18($a2)
    ctx->pc = 0x71eef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_71eef8:
    // 0x71eef8: 0x68c40027  ldl         $a0, 0x27($a2)
    ctx->pc = 0x71eef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_71eefc:
    // 0x71eefc: 0x6cc40020  ldr         $a0, 0x20($a2)
    ctx->pc = 0x71eefcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_71ef00:
    // 0x71ef00: 0x68c5002f  ldl         $a1, 0x2F($a2)
    ctx->pc = 0x71ef00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_71ef04:
    // 0x71ef04: 0x6cc50028  ldr         $a1, 0x28($a2)
    ctx->pc = 0x71ef04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_71ef08:
    // 0x71ef08: 0xb3a3004f  sdl         $v1, 0x4F($sp)
    ctx->pc = 0x71ef08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71ef0c:
    // 0x71ef0c: 0xb7a30048  sdr         $v1, 0x48($sp)
    ctx->pc = 0x71ef0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71ef10:
    // 0x71ef10: 0xb3a40057  sdl         $a0, 0x57($sp)
    ctx->pc = 0x71ef10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71ef14:
    // 0x71ef14: 0xb7a40050  sdr         $a0, 0x50($sp)
    ctx->pc = 0x71ef14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71ef18:
    // 0x71ef18: 0xb3a5005f  sdl         $a1, 0x5F($sp)
    ctx->pc = 0x71ef18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71ef1c:
    // 0x71ef1c: 0xb7a50058  sdr         $a1, 0x58($sp)
    ctx->pc = 0x71ef1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71ef20:
    // 0x71ef20: 0xc1782b0  jal         func_5E0AC0
label_71ef24:
    if (ctx->pc == 0x71EF24u) {
        ctx->pc = 0x71EF28u;
        goto label_71ef28;
    }
    ctx->pc = 0x71EF20u;
    SET_GPR_U32(ctx, 31, 0x71EF28u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71EF20u, 0x71EF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EF28u;
label_71ef28:
    // 0x71ef28: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_71ef2c:
    if (ctx->pc == 0x71EF2Cu) {
        ctx->pc = 0x71EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EF28u;
        // 0x71ef2c: 0x26628bc0  addiu       $v0, $s3, -0x7440 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EF30u;
        goto label_71ef30;
    }
    ctx->pc = 0x71EF28u;
    {
        const bool branch_taken_0x71ef28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EF28u;
        // 0x71ef2c: 0x26628bc0  addiu       $v0, $s3, -0x7440 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ef28) {
            ctx->pc = 0x71EF3Cu;
            goto label_71ef3c;
        }
    }
    ctx->pc = 0x71EF30u;
label_71ef30:
    // 0x71ef30: 0x8c52003c  lw          $s2, 0x3C($v0)
    ctx->pc = 0x71ef30u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_71ef34:
    // 0x71ef34: 0x10000003  b           . + 4 + (0x3 << 2)
label_71ef38:
    if (ctx->pc == 0x71EF38u) {
        ctx->pc = 0x71EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EF34u;
        // 0x71ef38: 0x8c510038  lw          $s1, 0x38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EF3Cu;
        goto label_71ef3c;
    }
    ctx->pc = 0x71EF34u;
    {
        const bool branch_taken_0x71ef34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EF34u;
        // 0x71ef38: 0x8c510038  lw          $s1, 0x38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ef34) {
            ctx->pc = 0x71EF44u;
            goto label_71ef44;
        }
    }
    ctx->pc = 0x71EF3Cu;
label_71ef3c:
    // 0x71ef3c: 0x8c520038  lw          $s2, 0x38($v0)
    ctx->pc = 0x71ef3cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_71ef40:
    // 0x71ef40: 0x8c51003c  lw          $s1, 0x3C($v0)
    ctx->pc = 0x71ef40u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_71ef44:
    // 0x71ef44: 0xc1992a6  jal         func_664A98
label_71ef48:
    if (ctx->pc == 0x71EF48u) {
        ctx->pc = 0x71EF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EF44u;
        // 0x71ef48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EF4Cu;
        goto label_71ef4c;
    }
    ctx->pc = 0x71EF44u;
    SET_GPR_U32(ctx, 31, 0x71EF4Cu);
    ctx->pc = 0x71EF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EF44u;
    // 0x71ef48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A98u, 0x71EF44u, 0x71EF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EF4Cu;
label_71ef4c:
    // 0x71ef4c: 0x14400398  bnez        $v0, . + 4 + (0x398 << 2)
label_71ef50:
    if (ctx->pc == 0x71EF50u) {
        ctx->pc = 0x71EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EF4Cu;
        // 0x71ef50: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EF54u;
        goto label_71ef54;
    }
    ctx->pc = 0x71EF4Cu;
    {
        const bool branch_taken_0x71ef4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EF4Cu;
        // 0x71ef50: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ef4c) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71EF54u;
label_71ef54:
    // 0x71ef54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x71ef54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71ef58:
    // 0x71ef58: 0xc1caf66  jal         func_72BD98
label_71ef5c:
    if (ctx->pc == 0x71EF5Cu) {
        ctx->pc = 0x71EF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EF58u;
        // 0x71ef5c: 0x3c10008f  lui         $s0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EF60u;
        goto label_71ef60;
    }
    ctx->pc = 0x71EF58u;
    SET_GPR_U32(ctx, 31, 0x71EF60u);
    ctx->pc = 0x71EF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EF58u;
    // 0x71ef5c: 0x3c10008f  lui         $s0, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x71EF58u, 0x71EF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EF60u;
label_71ef60:
    // 0x71ef60: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x71ef60u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71ef64:
    // 0x71ef64: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x71ef64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
label_71ef68:
    // 0x71ef68: 0xc1caf84  jal         func_72BE10
label_71ef6c:
    if (ctx->pc == 0x71EF6Cu) {
        ctx->pc = 0x71EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EF68u;
        // 0x71ef6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EF70u;
        goto label_71ef70;
    }
    ctx->pc = 0x71EF68u;
    SET_GPR_U32(ctx, 31, 0x71EF70u);
    ctx->pc = 0x71EF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EF68u;
    // 0x71ef6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x71EF68u, 0x71EF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EF70u;
label_71ef70:
    // 0x71ef70: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x71ef70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_71ef74:
    // 0x71ef74: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x71ef74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
label_71ef78:
    // 0x71ef78: 0x27a800b8  addiu       $t0, $sp, 0xB8
    ctx->pc = 0x71ef78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
label_71ef7c:
    // 0x71ef7c: 0x27a900bc  addiu       $t1, $sp, 0xBC
    ctx->pc = 0x71ef7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
label_71ef80:
    // 0x71ef80: 0x26056e90  addiu       $a1, $s0, 0x6E90
    ctx->pc = 0x71ef80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28304));
label_71ef84:
    // 0x71ef84: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x71ef84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_71ef88:
    // 0x71ef88: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x71ef88u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_71ef8c:
    // 0x71ef8c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x71ef8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_71ef90:
    // 0x71ef90: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x71ef90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_71ef94:
    // 0x71ef94: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x71ef94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
label_71ef98:
    // 0x71ef98: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x71ef98u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71ef9c:
    // 0x71ef9c: 0xc1ff91c  jal         func_7FE470
label_71efa0:
    if (ctx->pc == 0x71EFA0u) {
        ctx->pc = 0x71EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EF9Cu;
        // 0x71efa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EFA4u;
        goto label_71efa4;
    }
    ctx->pc = 0x71EF9Cu;
    SET_GPR_U32(ctx, 31, 0x71EFA4u);
    ctx->pc = 0x71EFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EF9Cu;
    // 0x71efa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71EF9Cu, 0x71EFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EFA4u;
label_71efa4:
    // 0x71efa4: 0x8fa300b8  lw          $v1, 0xB8($sp)
    ctx->pc = 0x71efa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_71efa8:
    // 0x71efa8: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
label_71efac:
    if (ctx->pc == 0x71EFACu) {
        ctx->pc = 0x71EFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EFA8u;
        // 0x71efac: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EFB0u;
        goto label_71efb0;
    }
    ctx->pc = 0x71EFA8u;
    {
        const bool branch_taken_0x71efa8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x71efa8) {
            ctx->pc = 0x71EFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71EFA8u;
            // 0x71efac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71EFB0u;
            goto label_71efb0;
        }
    }
    ctx->pc = 0x71EFB0u;
label_71efb0:
    // 0x71efb0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x71efb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_71efb4:
    // 0x71efb4: 0xc7a100b4  lwc1        $f1, 0xB4($sp)
    ctx->pc = 0x71efb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_71efb8:
    // 0x71efb8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x71efb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_71efbc:
    // 0x71efbc: 0x76001a  div         $zero, $v1, $s6
    ctx->pc = 0x71efbcu;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71efc0:
    // 0x71efc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x71efc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_71efc4:
    // 0x71efc4: 0x0  nop
    ctx->pc = 0x71efc4u;
    // NOP
label_71efc8:
    // 0x71efc8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x71efc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_71efcc:
    // 0x71efcc: 0x2842000d  slti        $v0, $v0, 0xD
    ctx->pc = 0x71efccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
label_71efd0:
    // 0x71efd0: 0x0  nop
    ctx->pc = 0x71efd0u;
    // NOP
label_71efd4:
    // 0x71efd4: 0x0  nop
    ctx->pc = 0x71efd4u;
    // NOP
label_71efd8:
    // 0x71efd8: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x71efd8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[20] = ctx->f[1] / ctx->f[0];
label_71efdc:
    // 0x71efdc: 0x8012  mflo        $s0
    ctx->pc = 0x71efdcu;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_71efe0:
    // 0x71efe0: 0x14400372  bnez        $v0, . + 4 + (0x372 << 2)
label_71efe4:
    if (ctx->pc == 0x71EFE4u) {
        ctx->pc = 0x71EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EFE0u;
        // 0x71efe4: 0xafb000b8  sw          $s0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EFE8u;
        goto label_71efe8;
    }
    ctx->pc = 0x71EFE0u;
    {
        const bool branch_taken_0x71efe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EFE0u;
        // 0x71efe4: 0xafb000b8  sw          $s0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71efe0) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71EFE8u;
label_71efe8:
    // 0x71efe8: 0x2a02000f  slti        $v0, $s0, 0xF
    ctx->pc = 0x71efe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)15) ? 1 : 0);
label_71efec:
    // 0x71efec: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_71eff0:
    if (ctx->pc == 0x71EFF0u) {
        ctx->pc = 0x71EFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EFECu;
        // 0x71eff0: 0x8fb100bc  lw          $s1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EFF4u;
        goto label_71eff4;
    }
    ctx->pc = 0x71EFECu;
    {
        const bool branch_taken_0x71efec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71EFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EFECu;
        // 0x71eff0: 0x8fb100bc  lw          $s1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71efec) {
            ctx->pc = 0x71F02Cu;
            goto label_71f02c;
        }
    }
    ctx->pc = 0x71EFF4u;
label_71eff4:
    // 0x71eff4: 0xc1e0fe0  jal         func_783F80
label_71eff8:
    if (ctx->pc == 0x71EFF8u) {
        ctx->pc = 0x71EFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71EFF4u;
        // 0x71eff8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71EFFCu;
        goto label_71effc;
    }
    ctx->pc = 0x71EFF4u;
    SET_GPR_U32(ctx, 31, 0x71EFFCu);
    ctx->pc = 0x71EFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71EFF4u;
    // 0x71eff8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x71EFF4u, 0x71EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71EFFCu;
label_71effc:
    // 0x71effc: 0x3405ff86  ori         $a1, $zero, 0xFF86
    ctx->pc = 0x71effcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65414);
label_71f000:
    // 0x71f000: 0x52c78  dsll        $a1, $a1, 17
    ctx->pc = 0x71f000u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 17);
label_71f004:
    // 0x71f004: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x71f004u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
label_71f008:
    // 0x71f008: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x71f008u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
label_71f00c:
    // 0x71f00c: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x71f00cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
label_71f010:
    // 0x71f010: 0x52b78  dsll        $a1, $a1, 13
    ctx->pc = 0x71f010u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 13);
label_71f014:
    // 0x71f014: 0x34a5199a  ori         $a1, $a1, 0x199A
    ctx->pc = 0x71f014u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6554);
label_71f018:
    // 0x71f018: 0xc1e0e66  jal         func_783998
label_71f01c:
    if (ctx->pc == 0x71F01Cu) {
        ctx->pc = 0x71F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F018u;
        // 0x71f01c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F020u;
        goto label_71f020;
    }
    ctx->pc = 0x71F018u;
    SET_GPR_U32(ctx, 31, 0x71F020u);
    ctx->pc = 0x71F01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F018u;
    // 0x71f01c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x71F018u, 0x71F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F020u;
label_71f020:
    // 0x71f020: 0x4410019  bgez        $v0, . + 4 + (0x19 << 2)
label_71f024:
    if (ctx->pc == 0x71F024u) {
        ctx->pc = 0x71F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F020u;
        // 0x71f024: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F028u;
        goto label_71f028;
    }
    ctx->pc = 0x71F020u;
    {
        const bool branch_taken_0x71f020 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x71F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F020u;
        // 0x71f024: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f020) {
            ctx->pc = 0x71F088u;
            goto label_71f088;
        }
    }
    ctx->pc = 0x71F028u;
label_71f028:
    // 0x71f028: 0x8fb100bc  lw          $s1, 0xBC($sp)
    ctx->pc = 0x71f028u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_71f02c:
    // 0x71f02c: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x71f02cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_71f030:
    // 0x71f030: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_71f034:
    if (ctx->pc == 0x71F034u) {
        ctx->pc = 0x71F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F030u;
        // 0x71f034: 0x2a020008  slti        $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F038u;
        goto label_71f038;
    }
    ctx->pc = 0x71F030u;
    {
        const bool branch_taken_0x71f030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F030u;
        // 0x71f034: 0x2a020008  slti        $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f030) {
            ctx->pc = 0x71F040u;
            goto label_71f040;
        }
    }
    ctx->pc = 0x71F038u;
label_71f038:
    // 0x71f038: 0x10000013  b           . + 4 + (0x13 << 2)
label_71f03c:
    if (ctx->pc == 0x71F03Cu) {
        ctx->pc = 0x71F03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F038u;
        // 0x71f03c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F040u;
        goto label_71f040;
    }
    ctx->pc = 0x71F038u;
    {
        const bool branch_taken_0x71f038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F038u;
        // 0x71f03c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f038) {
            ctx->pc = 0x71F088u;
            goto label_71f088;
        }
    }
    ctx->pc = 0x71F040u;
label_71f040:
    // 0x71f040: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_71f044:
    if (ctx->pc == 0x71F044u) {
        ctx->pc = 0x71F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F040u;
        // 0x71f044: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F048u;
        goto label_71f048;
    }
    ctx->pc = 0x71F040u;
    {
        const bool branch_taken_0x71f040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F040u;
        // 0x71f044: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f040) {
            ctx->pc = 0x71F07Cu;
            goto label_71f07c;
        }
    }
    ctx->pc = 0x71F048u;
label_71f048:
    // 0x71f048: 0xc1e0fe0  jal         func_783F80
label_71f04c:
    if (ctx->pc == 0x71F04Cu) {
        ctx->pc = 0x71F04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F048u;
        // 0x71f04c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F050u;
        goto label_71f050;
    }
    ctx->pc = 0x71F048u;
    SET_GPR_U32(ctx, 31, 0x71F050u);
    ctx->pc = 0x71F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F048u;
    // 0x71f04c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x71F048u, 0x71F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F050u;
label_71f050:
    // 0x71f050: 0x3405ff4c  ori         $a1, $zero, 0xFF4C
    ctx->pc = 0x71f050u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65356);
label_71f054:
    // 0x71f054: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x71f054u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
label_71f058:
    // 0x71f058: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x71f058u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
label_71f05c:
    // 0x71f05c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x71f05cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
label_71f060:
    // 0x71f060: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x71f060u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
label_71f064:
    // 0x71f064: 0x52bb8  dsll        $a1, $a1, 14
    ctx->pc = 0x71f064u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 14);
label_71f068:
    // 0x71f068: 0x34a53333  ori         $a1, $a1, 0x3333
    ctx->pc = 0x71f068u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13107);
label_71f06c:
    // 0x71f06c: 0xc1e0e66  jal         func_783998
label_71f070:
    if (ctx->pc == 0x71F070u) {
        ctx->pc = 0x71F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F06Cu;
        // 0x71f070: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F074u;
        goto label_71f074;
    }
    ctx->pc = 0x71F06Cu;
    SET_GPR_U32(ctx, 31, 0x71F074u);
    ctx->pc = 0x71F070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F06Cu;
    // 0x71f070: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x71F06Cu, 0x71F074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F074u;
label_71f074:
    // 0x71f074: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
label_71f078:
    if (ctx->pc == 0x71F078u) {
        ctx->pc = 0x71F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F074u;
        // 0x71f078: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F07Cu;
        goto label_71f07c;
    }
    ctx->pc = 0x71F074u;
    {
        const bool branch_taken_0x71f074 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x71F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F074u;
        // 0x71f078: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f074) {
            ctx->pc = 0x71F084u;
            goto label_71f084;
        }
    }
    ctx->pc = 0x71F07Cu;
label_71f07c:
    // 0x71f07c: 0x5440034c  bnel        $v0, $zero, . + 4 + (0x34C << 2)
label_71f080:
    if (ctx->pc == 0x71F080u) {
        ctx->pc = 0x71F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F07Cu;
        // 0x71f080: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F084u;
        goto label_71f084;
    }
    ctx->pc = 0x71F07Cu;
    {
        const bool branch_taken_0x71f07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71f07c) {
            ctx->pc = 0x71F080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71F07Cu;
            // 0x71f080: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71F084u;
label_71f084:
    // 0x71f084: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x71f084u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71f088:
    // 0x71f088: 0x27c56e90  addiu       $a1, $fp, 0x6E90
    ctx->pc = 0x71f088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 28304));
label_71f08c:
    // 0x71f08c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x71f08cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71f090:
    // 0x71f090: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x71f090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_71f094:
    // 0x71f094: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x71f094u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_71f098:
    // 0x71f098: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x71f098u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71f09c:
    // 0x71f09c: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x71f09cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71f0a0:
    // 0x71f0a0: 0xc1ff91c  jal         func_7FE470
label_71f0a4:
    if (ctx->pc == 0x71F0A4u) {
        ctx->pc = 0x71F0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F0A0u;
        // 0x71f0a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F0A8u;
        goto label_71f0a8;
    }
    ctx->pc = 0x71F0A0u;
    SET_GPR_U32(ctx, 31, 0x71F0A8u);
    ctx->pc = 0x71F0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F0A0u;
    // 0x71f0a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71F0A0u, 0x71F0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F0A8u;
label_71f0a8:
    // 0x71f0a8: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x71f0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_71f0ac:
    // 0x71f0ac: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x71f0acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
label_71f0b0:
    // 0x71f0b0: 0x5440033f  bnel        $v0, $zero, . + 4 + (0x33F << 2)
label_71f0b4:
    if (ctx->pc == 0x71F0B4u) {
        ctx->pc = 0x71F0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F0B0u;
        // 0x71f0b4: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F0B8u;
        goto label_71f0b8;
    }
    ctx->pc = 0x71F0B0u;
    {
        const bool branch_taken_0x71f0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71f0b0) {
            ctx->pc = 0x71F0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71F0B0u;
            // 0x71f0b4: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71F0B8u;
label_71f0b8:
    // 0x71f0b8: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x71f0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_71f0bc:
    // 0x71f0bc: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
label_71f0c0:
    if (ctx->pc == 0x71F0C0u) {
        ctx->pc = 0x71F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F0BCu;
        // 0x71f0c0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F0C4u;
        goto label_71f0c4;
    }
    ctx->pc = 0x71F0BCu;
    {
        const bool branch_taken_0x71f0bc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x71f0bc) {
            ctx->pc = 0x71F0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71F0BCu;
            // 0x71f0c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71F0C4u;
            goto label_71f0c4;
        }
    }
    ctx->pc = 0x71F0C4u;
label_71f0c4:
    // 0x71f0c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x71f0c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_71f0c8:
    // 0x71f0c8: 0x0  nop
    ctx->pc = 0x71f0c8u;
    // NOP
label_71f0cc:
    // 0x71f0cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x71f0ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_71f0d0:
    // 0x71f0d0: 0x56001a  div         $zero, $v0, $s6
    ctx->pc = 0x71f0d0u;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71f0d4:
    // 0x71f0d4: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x71f0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_71f0d8:
    // 0x71f0d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x71f0d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_71f0dc:
    // 0x71f0dc: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x71f0dcu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[1];
label_71f0e0:
    // 0x71f0e0: 0x1012  mflo        $v0
    ctx->pc = 0x71f0e0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_71f0e4:
    // 0x71f0e4: 0x2843000f  slti        $v1, $v0, 0xF
    ctx->pc = 0x71f0e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
label_71f0e8:
    // 0x71f0e8: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
label_71f0ec:
    if (ctx->pc == 0x71F0ECu) {
        ctx->pc = 0x71F0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F0E8u;
        // 0x71f0ec: 0xafa200b8  sw          $v0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F0F0u;
        goto label_71f0f0;
    }
    ctx->pc = 0x71F0E8u;
    {
        const bool branch_taken_0x71f0e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71F0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F0E8u;
        // 0x71f0ec: 0xafa200b8  sw          $v0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f0e8) {
            ctx->pc = 0x71F130u;
            goto label_71f130;
        }
    }
    ctx->pc = 0x71F0F0u;
label_71f0f0:
    // 0x71f0f0: 0xc1e0fe0  jal         func_783F80
label_71f0f4:
    if (ctx->pc == 0x71F0F4u) {
        ctx->pc = 0x71F0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F0F0u;
        // 0x71f0f4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F0F8u;
        goto label_71f0f8;
    }
    ctx->pc = 0x71F0F0u;
    SET_GPR_U32(ctx, 31, 0x71F0F8u);
    ctx->pc = 0x71F0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F0F0u;
    // 0x71f0f4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x71F0F0u, 0x71F0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F0F8u;
label_71f0f8:
    // 0x71f0f8: 0x3405ff86  ori         $a1, $zero, 0xFF86
    ctx->pc = 0x71f0f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65414);
label_71f0fc:
    // 0x71f0fc: 0x52c78  dsll        $a1, $a1, 17
    ctx->pc = 0x71f0fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 17);
label_71f100:
    // 0x71f100: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x71f100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
label_71f104:
    // 0x71f104: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x71f104u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
label_71f108:
    // 0x71f108: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x71f108u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
label_71f10c:
    // 0x71f10c: 0x52b78  dsll        $a1, $a1, 13
    ctx->pc = 0x71f10cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 13);
label_71f110:
    // 0x71f110: 0x34a5199a  ori         $a1, $a1, 0x199A
    ctx->pc = 0x71f110u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6554);
label_71f114:
    // 0x71f114: 0xc1e0e66  jal         func_783998
label_71f118:
    if (ctx->pc == 0x71F118u) {
        ctx->pc = 0x71F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F114u;
        // 0x71f118: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F11Cu;
        goto label_71f11c;
    }
    ctx->pc = 0x71F114u;
    SET_GPR_U32(ctx, 31, 0x71F11Cu);
    ctx->pc = 0x71F118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F114u;
    // 0x71f118: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x71F114u, 0x71F11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F11Cu;
label_71f11c:
    // 0x71f11c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
label_71f120:
    if (ctx->pc == 0x71F120u) {
        ctx->pc = 0x71F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F11Cu;
        // 0x71f120: 0x8fa200bc  lw          $v0, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F124u;
        goto label_71f124;
    }
    ctx->pc = 0x71F11Cu;
    {
        const bool branch_taken_0x71f11c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x71F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F11Cu;
        // 0x71f120: 0x8fa200bc  lw          $v0, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f11c) {
            ctx->pc = 0x71F130u;
            goto label_71f130;
        }
    }
    ctx->pc = 0x71F124u;
label_71f124:
    // 0x71f124: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x71f124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_71f128:
    // 0x71f128: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_71f12c:
    if (ctx->pc == 0x71F12Cu) {
        ctx->pc = 0x71F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F128u;
        // 0x71f12c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F130u;
        goto label_71f130;
    }
    ctx->pc = 0x71F128u;
    {
        const bool branch_taken_0x71f128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F128u;
        // 0x71f12c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f128) {
            ctx->pc = 0x71F188u;
            goto label_71f188;
        }
    }
    ctx->pc = 0x71F130u;
label_71f130:
    // 0x71f130: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x71f130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_71f134:
    // 0x71f134: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x71f134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
label_71f138:
    // 0x71f138: 0x1040031d  beqz        $v0, . + 4 + (0x31D << 2)
label_71f13c:
    if (ctx->pc == 0x71F13Cu) {
        ctx->pc = 0x71F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F138u;
        // 0x71f13c: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F140u;
        goto label_71f140;
    }
    ctx->pc = 0x71F138u;
    {
        const bool branch_taken_0x71f138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F138u;
        // 0x71f13c: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f138) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71F140u;
label_71f140:
    // 0x71f140: 0xc1e0fe0  jal         func_783F80
label_71f144:
    if (ctx->pc == 0x71F144u) {
        ctx->pc = 0x71F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F140u;
        // 0x71f144: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F148u;
        goto label_71f148;
    }
    ctx->pc = 0x71F140u;
    SET_GPR_U32(ctx, 31, 0x71F148u);
    ctx->pc = 0x71F144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F140u;
    // 0x71f144: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x71F140u, 0x71F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F148u;
label_71f148:
    // 0x71f148: 0x3405ff4c  ori         $a1, $zero, 0xFF4C
    ctx->pc = 0x71f148u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65356);
label_71f14c:
    // 0x71f14c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x71f14cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
label_71f150:
    // 0x71f150: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x71f150u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
label_71f154:
    // 0x71f154: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x71f154u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
label_71f158:
    // 0x71f158: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x71f158u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
label_71f15c:
    // 0x71f15c: 0x52bb8  dsll        $a1, $a1, 14
    ctx->pc = 0x71f15cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 14);
label_71f160:
    // 0x71f160: 0x34a53333  ori         $a1, $a1, 0x3333
    ctx->pc = 0x71f160u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13107);
label_71f164:
    // 0x71f164: 0xc1e0e66  jal         func_783998
label_71f168:
    if (ctx->pc == 0x71F168u) {
        ctx->pc = 0x71F168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F164u;
        // 0x71f168: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F16Cu;
        goto label_71f16c;
    }
    ctx->pc = 0x71F164u;
    SET_GPR_U32(ctx, 31, 0x71F16Cu);
    ctx->pc = 0x71F168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F164u;
    // 0x71f168: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x71F164u, 0x71F16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F16Cu;
label_71f16c:
    // 0x71f16c: 0x4410310  bgez        $v0, . + 4 + (0x310 << 2)
label_71f170:
    if (ctx->pc == 0x71F170u) {
        ctx->pc = 0x71F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F16Cu;
        // 0x71f170: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F174u;
        goto label_71f174;
    }
    ctx->pc = 0x71F16Cu;
    {
        const bool branch_taken_0x71f16c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x71F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F16Cu;
        // 0x71f170: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f16c) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71F174u;
label_71f174:
    // 0x71f174: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x71f174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_71f178:
    // 0x71f178: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x71f178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_71f17c:
    // 0x71f17c: 0x5440030d  bnel        $v0, $zero, . + 4 + (0x30D << 2)
label_71f180:
    if (ctx->pc == 0x71F180u) {
        ctx->pc = 0x71F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F17Cu;
        // 0x71f180: 0x7bb10190  lq          $s1, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F184u;
        goto label_71f184;
    }
    ctx->pc = 0x71F17Cu;
    {
        const bool branch_taken_0x71f17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71f17c) {
            ctx->pc = 0x71F180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71F17Cu;
            // 0x71f180: 0x7bb10190  lq          $s1, 0x190($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71FDB4u;
            goto label_71fdb4;
        }
    }
    ctx->pc = 0x71F184u;
label_71f184:
    // 0x71f184: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x71f184u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71f188:
    // 0x71f188: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x71f188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_71f18c:
    // 0x71f18c: 0xc178416  jal         func_5E1058
label_71f190:
    if (ctx->pc == 0x71F190u) {
        ctx->pc = 0x71F190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F18Cu;
        // 0x71f190: 0x27a500c4  addiu       $a1, $sp, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F194u;
        goto label_71f194;
    }
    ctx->pc = 0x71F18Cu;
    SET_GPR_U32(ctx, 31, 0x71F194u);
    ctx->pc = 0x71F190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F18Cu;
    // 0x71f190: 0x27a500c4  addiu       $a1, $sp, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71F18Cu, 0x71F194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F194u;
label_71f194:
    // 0x71f194: 0xc1782b0  jal         func_5E0AC0
label_71f198:
    if (ctx->pc == 0x71F198u) {
        ctx->pc = 0x71F19Cu;
        goto label_71f19c;
    }
    ctx->pc = 0x71F194u;
    SET_GPR_U32(ctx, 31, 0x71F19Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71F194u, 0x71F19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F19Cu;
label_71f19c:
    // 0x71f19c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_71f1a0:
    if (ctx->pc == 0x71F1A0u) {
        ctx->pc = 0x71F1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F19Cu;
        // 0x71f1a0: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F1A4u;
        goto label_71f1a4;
    }
    ctx->pc = 0x71F19Cu;
    {
        const bool branch_taken_0x71f19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71F1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F19Cu;
        // 0x71f1a0: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f19c) {
            ctx->pc = 0x71F1B8u;
            goto label_71f1b8;
        }
    }
    ctx->pc = 0x71F1A4u;
label_71f1a4:
    // 0x71f1a4: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x71f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_71f1a8:
    // 0x71f1a8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_71f1ac:
    if (ctx->pc == 0x71F1ACu) {
        ctx->pc = 0x71F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F1A8u;
        // 0x71f1ac: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F1B0u;
        goto label_71f1b0;
    }
    ctx->pc = 0x71F1A8u;
    {
        const bool branch_taken_0x71f1a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F1A8u;
        // 0x71f1ac: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f1a8) {
            ctx->pc = 0x71F1C4u;
            goto label_71f1c4;
        }
    }
    ctx->pc = 0x71F1B0u;
label_71f1b0:
    // 0x71f1b0: 0x10000005  b           . + 4 + (0x5 << 2)
label_71f1b4:
    if (ctx->pc == 0x71F1B4u) {
        ctx->pc = 0x71F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F1B0u;
        // 0x71f1b4: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F1B8u;
        goto label_71f1b8;
    }
    ctx->pc = 0x71F1B0u;
    {
        const bool branch_taken_0x71f1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F1B0u;
        // 0x71f1b4: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f1b0) {
            ctx->pc = 0x71F1C8u;
            goto label_71f1c8;
        }
    }
    ctx->pc = 0x71F1B8u;
label_71f1b8:
    // 0x71f1b8: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x71f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_71f1bc:
    // 0x71f1bc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_71f1c0:
    if (ctx->pc == 0x71F1C0u) {
        ctx->pc = 0x71F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F1BCu;
        // 0x71f1c0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F1C4u;
        goto label_71f1c4;
    }
    ctx->pc = 0x71F1BCu;
    {
        const bool branch_taken_0x71f1bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F1BCu;
        // 0x71f1c0: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f1bc) {
            ctx->pc = 0x71F1C8u;
            goto label_71f1c8;
        }
    }
    ctx->pc = 0x71F1C4u;
label_71f1c4:
    // 0x71f1c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71f1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71f1c8:
    // 0x71f1c8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x71f1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_71f1cc:
    // 0x71f1cc: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x71f1ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_71f1d0:
    // 0x71f1d0: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x71f1d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_71f1d4:
    // 0x71f1d4: 0x2273818  mult        $a3, $s1, $a3
    ctx->pc = 0x71f1d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_71f1d8:
    // 0x71f1d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71f1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_71f1dc:
    // 0x71f1dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71f1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f1e0:
    // 0x71f1e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71f1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f1e4:
    // 0x71f1e4: 0x240600f6  addiu       $a2, $zero, 0xF6
    ctx->pc = 0x71f1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
label_71f1e8:
    // 0x71f1e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x71f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_71f1ec:
    // 0x71f1ec: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x71f1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_71f1f0:
    // 0x71f1f0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x71f1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_71f1f4:
    // 0x71f1f4: 0x100001eb  b           . + 4 + (0x1EB << 2)
label_71f1f8:
    if (ctx->pc == 0x71F1F8u) {
        ctx->pc = 0x71F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F1F4u;
        // 0x71f1f8: 0x8c700030  lw          $s0, 0x30($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F1FCu;
        goto label_71f1fc;
    }
    ctx->pc = 0x71F1F4u;
    {
        const bool branch_taken_0x71f1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F1F4u;
        // 0x71f1f8: 0x8c700030  lw          $s0, 0x30($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f1f4) {
            ctx->pc = 0x71F9A4u;
            goto label_71f9a4;
        }
    }
    ctx->pc = 0x71F1FCu;
label_71f1fc:
    // 0x71f1fc: 0xc1782b0  jal         func_5E0AC0
label_71f200:
    if (ctx->pc == 0x71F200u) {
        ctx->pc = 0x71F200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F1FCu;
        // 0x71f200: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F204u;
        goto label_71f204;
    }
    ctx->pc = 0x71F1FCu;
    SET_GPR_U32(ctx, 31, 0x71F204u);
    ctx->pc = 0x71F200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F1FCu;
    // 0x71f200: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71F1FCu, 0x71F204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F204u;
label_71f204:
    // 0x71f204: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_71f208:
    if (ctx->pc == 0x71F208u) {
        ctx->pc = 0x71F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F204u;
        // 0x71f208: 0x26628bc0  addiu       $v0, $s3, -0x7440 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F20Cu;
        goto label_71f20c;
    }
    ctx->pc = 0x71F204u;
    {
        const bool branch_taken_0x71f204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F204u;
        // 0x71f208: 0x26628bc0  addiu       $v0, $s3, -0x7440 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f204) {
            ctx->pc = 0x71F21Cu;
            goto label_71f21c;
        }
    }
    ctx->pc = 0x71F20Cu;
label_71f20c:
    // 0x71f20c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x71f20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_71f210:
    // 0x71f210: 0xafa30108  sw          $v1, 0x108($sp)
    ctx->pc = 0x71f210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
label_71f214:
    // 0x71f214: 0x10000004  b           . + 4 + (0x4 << 2)
label_71f218:
    if (ctx->pc == 0x71F218u) {
        ctx->pc = 0x71F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F214u;
        // 0x71f218: 0x8c550038  lw          $s5, 0x38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F21Cu;
        goto label_71f21c;
    }
    ctx->pc = 0x71F214u;
    {
        const bool branch_taken_0x71f214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F214u;
        // 0x71f218: 0x8c550038  lw          $s5, 0x38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f214) {
            ctx->pc = 0x71F228u;
            goto label_71f228;
        }
    }
    ctx->pc = 0x71F21Cu;
label_71f21c:
    // 0x71f21c: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x71f21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_71f220:
    // 0x71f220: 0xafa40108  sw          $a0, 0x108($sp)
    ctx->pc = 0x71f220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 4));
label_71f224:
    // 0x71f224: 0x8c55003c  lw          $s5, 0x3C($v0)
    ctx->pc = 0x71f224u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_71f228:
    // 0x71f228: 0xc1caf66  jal         func_72BD98
label_71f22c:
    if (ctx->pc == 0x71F22Cu) {
        ctx->pc = 0x71F22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F228u;
        // 0x71f22c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F230u;
        goto label_71f230;
    }
    ctx->pc = 0x71F228u;
    SET_GPR_U32(ctx, 31, 0x71F230u);
    ctx->pc = 0x71F22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F228u;
    // 0x71f22c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x71F228u, 0x71F230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F230u;
label_71f230:
    // 0x71f230: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x71f230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71f234:
    // 0x71f234: 0xc1caf84  jal         func_72BE10
label_71f238:
    if (ctx->pc == 0x71F238u) {
        ctx->pc = 0x71F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F234u;
        // 0x71f238: 0xafa20104  sw          $v0, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F23Cu;
        goto label_71f23c;
    }
    ctx->pc = 0x71F234u;
    SET_GPR_U32(ctx, 31, 0x71F23Cu);
    ctx->pc = 0x71F238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F234u;
    // 0x71f238: 0xafa20104  sw          $v0, 0x104($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x71F234u, 0x71F23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F23Cu;
label_71f23c:
    // 0x71f23c: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x71f23cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
label_71f240:
    // 0x71f240: 0xc1992a6  jal         func_664A98
label_71f244:
    if (ctx->pc == 0x71F244u) {
        ctx->pc = 0x71F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F240u;
        // 0x71f244: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F248u;
        goto label_71f248;
    }
    ctx->pc = 0x71F240u;
    SET_GPR_U32(ctx, 31, 0x71F248u);
    ctx->pc = 0x71F244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F240u;
    // 0x71f244: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A98u, 0x71F240u, 0x71F248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F248u;
label_71f248:
    // 0x71f248: 0x144002d9  bnez        $v0, . + 4 + (0x2D9 << 2)
label_71f24c:
    if (ctx->pc == 0x71F24Cu) {
        ctx->pc = 0x71F24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F248u;
        // 0x71f24c: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F250u;
        goto label_71f250;
    }
    ctx->pc = 0x71F248u;
    {
        const bool branch_taken_0x71f248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71F24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F248u;
        // 0x71f24c: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f248) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71F250u;
label_71f250:
    // 0x71f250: 0x27b100c8  addiu       $s1, $sp, 0xC8
    ctx->pc = 0x71f250u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
label_71f254:
    // 0x71f254: 0x27b200cc  addiu       $s2, $sp, 0xCC
    ctx->pc = 0x71f254u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
label_71f258:
    // 0x71f258: 0x27b300d0  addiu       $s3, $sp, 0xD0
    ctx->pc = 0x71f258u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_71f25c:
    // 0x71f25c: 0x27b400d4  addiu       $s4, $sp, 0xD4
    ctx->pc = 0x71f25cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
label_71f260:
    // 0x71f260: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x71f260u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
label_71f264:
    // 0x71f264: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x71f264u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71f268:
    // 0x71f268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71f268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f26c:
    // 0x71f26c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x71f26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71f270:
    // 0x71f270: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x71f270u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71f274:
    // 0x71f274: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x71f274u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_71f278:
    // 0x71f278: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x71f278u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71f27c:
    // 0x71f27c: 0xc1ff91c  jal         func_7FE470
label_71f280:
    if (ctx->pc == 0x71F280u) {
        ctx->pc = 0x71F280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F27Cu;
        // 0x71f280: 0x26057140  addiu       $a1, $s0, 0x7140 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28992));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F284u;
        goto label_71f284;
    }
    ctx->pc = 0x71F27Cu;
    SET_GPR_U32(ctx, 31, 0x71F284u);
    ctx->pc = 0x71F280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F27Cu;
    // 0x71f280: 0x26057140  addiu       $a1, $s0, 0x7140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71F27Cu, 0x71F284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F284u;
label_71f284:
    // 0x71f284: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x71f284u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_71f288:
    // 0x71f288: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x71f288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_71f28c:
    // 0x71f28c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x71f28cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71f290:
    // 0x71f290: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x71f290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_71f294:
    // 0x71f294: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x71f294u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71f298:
    // 0x71f298: 0x76001a  div         $zero, $v1, $s6
    ctx->pc = 0x71f298u;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71f29c:
    // 0x71f29c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x71f29cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_71f2a0:
    // 0x71f2a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x71f2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_71f2a4:
    // 0x71f2a4: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x71f2a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71f2a8:
    // 0x71f2a8: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x71f2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
label_71f2ac:
    // 0x71f2ac: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x71f2acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_71f2b0:
    // 0x71f2b0: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
label_71f2b4:
    if (ctx->pc == 0x71F2B4u) {
        ctx->pc = 0x71F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F2B0u;
        // 0x71f2b4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F2B8u;
        goto label_71f2b8;
    }
    ctx->pc = 0x71F2B0u;
    {
        const bool branch_taken_0x71f2b0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x71f2b0) {
            ctx->pc = 0x71F2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71F2B0u;
            // 0x71f2b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71F2B8u;
            goto label_71f2b8;
        }
    }
    ctx->pc = 0x71F2B8u;
label_71f2b8:
    // 0x71f2b8: 0x1812  mflo        $v1
    ctx->pc = 0x71f2b8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_71f2bc:
    // 0x71f2bc: 0x56001a  div         $zero, $v0, $s6
    ctx->pc = 0x71f2bcu;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71f2c0:
    // 0x71f2c0: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x71f2c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_71f2c4:
    // 0x71f2c4: 0x2012  mflo        $a0
    ctx->pc = 0x71f2c4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_71f2c8:
    // 0x71f2c8: 0xafa400c8  sw          $a0, 0xC8($sp)
    ctx->pc = 0x71f2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 4));
label_71f2cc:
    // 0x71f2cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_71f2d0:
    if (ctx->pc == 0x71F2D0u) {
        ctx->pc = 0x71F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F2CCu;
        // 0x71f2d0: 0xafa300cc  sw          $v1, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F2D4u;
        goto label_71f2d4;
    }
    ctx->pc = 0x71F2CCu;
    {
        const bool branch_taken_0x71f2cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F2CCu;
        // 0x71f2d0: 0xafa300cc  sw          $v1, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f2cc) {
            ctx->pc = 0x71F2ECu;
            goto label_71f2ec;
        }
    }
    ctx->pc = 0x71F2D4u;
label_71f2d4:
    // 0x71f2d4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x71f2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_71f2d8:
    // 0x71f2d8: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x71f2d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_71f2dc:
    // 0x71f2dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_71f2e0:
    if (ctx->pc == 0x71F2E0u) {
        ctx->pc = 0x71F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F2DCu;
        // 0x71f2e0: 0x28820008  slti        $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F2E4u;
        goto label_71f2e4;
    }
    ctx->pc = 0x71F2DCu;
    {
        const bool branch_taken_0x71f2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F2DCu;
        // 0x71f2e0: 0x28820008  slti        $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f2dc) {
            ctx->pc = 0x71F2ECu;
            goto label_71f2ec;
        }
    }
    ctx->pc = 0x71F2E4u;
label_71f2e4:
    // 0x71f2e4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_71f2e8:
    if (ctx->pc == 0x71F2E8u) {
        ctx->pc = 0x71F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F2E4u;
        // 0x71f2e8: 0x8fa200c8  lw          $v0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F2ECu;
        goto label_71f2ec;
    }
    ctx->pc = 0x71F2E4u;
    {
        const bool branch_taken_0x71f2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F2E4u;
        // 0x71f2e8: 0x8fa200c8  lw          $v0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f2e4) {
            ctx->pc = 0x71F2F8u;
            goto label_71f2f8;
        }
    }
    ctx->pc = 0x71F2ECu;
label_71f2ec:
    // 0x71f2ec: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x71f2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_71f2f0:
    // 0x71f2f0: 0x2a80a  movz        $s5, $zero, $v0
    ctx->pc = 0x71f2f0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_71f2f4:
    // 0x71f2f4: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x71f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_71f2f8:
    // 0x71f2f8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x71f2f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_71f2fc:
    // 0x71f2fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_71f300:
    if (ctx->pc == 0x71F300u) {
        ctx->pc = 0x71F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F2FCu;
        // 0x71f300: 0x8fa300d0  lw          $v1, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F304u;
        goto label_71f304;
    }
    ctx->pc = 0x71F2FCu;
    {
        const bool branch_taken_0x71f2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F2FCu;
        // 0x71f300: 0x8fa300d0  lw          $v1, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f2fc) {
            ctx->pc = 0x71F30Cu;
            goto label_71f30c;
        }
    }
    ctx->pc = 0x71F304u;
label_71f304:
    // 0x71f304: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71f304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71f308:
    // 0x71f308: 0x43a80a  movz        $s5, $v0, $v1
    ctx->pc = 0x71f308u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_71f30c:
    // 0x71f30c: 0x8faa0108  lw          $t2, 0x108($sp)
    ctx->pc = 0x71f30cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_71f310:
    // 0x71f310: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71f310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f314:
    // 0x71f314: 0xc1ff91c  jal         func_7FE470
label_71f318:
    if (ctx->pc == 0x71F318u) {
        ctx->pc = 0x71F318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F314u;
        // 0x71f318: 0x26057140  addiu       $a1, $s0, 0x7140 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28992));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F31Cu;
        goto label_71f31c;
    }
    ctx->pc = 0x71F314u;
    SET_GPR_U32(ctx, 31, 0x71F31Cu);
    ctx->pc = 0x71F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F314u;
    // 0x71f318: 0x26057140  addiu       $a1, $s0, 0x7140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71F314u, 0x71F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F31Cu;
label_71f31c:
    // 0x71f31c: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x71f31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_71f320:
    // 0x71f320: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x71f320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_71f324:
    // 0x71f324: 0x56001a  div         $zero, $v0, $s6
    ctx->pc = 0x71f324u;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71f328:
    // 0x71f328: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71f328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71f32c:
    // 0x71f32c: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x71f32cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
label_71f330:
    // 0x71f330: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
label_71f334:
    if (ctx->pc == 0x71F334u) {
        ctx->pc = 0x71F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F330u;
        // 0x71f334: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F338u;
        goto label_71f338;
    }
    ctx->pc = 0x71F330u;
    {
        const bool branch_taken_0x71f330 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x71f330) {
            ctx->pc = 0x71F334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71F330u;
            // 0x71f334: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71F338u;
            goto label_71f338;
        }
    }
    ctx->pc = 0x71F338u;
label_71f338:
    // 0x71f338: 0x1012  mflo        $v0
    ctx->pc = 0x71f338u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_71f33c:
    // 0x71f33c: 0x76001a  div         $zero, $v1, $s6
    ctx->pc = 0x71f33cu;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71f340:
    // 0x71f340: 0x28430006  slti        $v1, $v0, 0x6
    ctx->pc = 0x71f340u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_71f344:
    // 0x71f344: 0x2012  mflo        $a0
    ctx->pc = 0x71f344u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_71f348:
    // 0x71f348: 0xafa400c8  sw          $a0, 0xC8($sp)
    ctx->pc = 0x71f348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 4));
label_71f34c:
    // 0x71f34c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_71f350:
    if (ctx->pc == 0x71F350u) {
        ctx->pc = 0x71F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F34Cu;
        // 0x71f350: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F354u;
        goto label_71f354;
    }
    ctx->pc = 0x71F34Cu;
    {
        const bool branch_taken_0x71f34c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F34Cu;
        // 0x71f350: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f34c) {
            ctx->pc = 0x71F36Cu;
            goto label_71f36c;
        }
    }
    ctx->pc = 0x71F354u;
label_71f354:
    // 0x71f354: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x71f354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_71f358:
    // 0x71f358: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x71f358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_71f35c:
    // 0x71f35c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_71f360:
    if (ctx->pc == 0x71F360u) {
        ctx->pc = 0x71F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F35Cu;
        // 0x71f360: 0x28820008  slti        $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F364u;
        goto label_71f364;
    }
    ctx->pc = 0x71F35Cu;
    {
        const bool branch_taken_0x71f35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F35Cu;
        // 0x71f360: 0x28820008  slti        $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f35c) {
            ctx->pc = 0x71F36Cu;
            goto label_71f36c;
        }
    }
    ctx->pc = 0x71F364u;
label_71f364:
    // 0x71f364: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_71f368:
    if (ctx->pc == 0x71F368u) {
        ctx->pc = 0x71F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F364u;
        // 0x71f368: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F36Cu;
        goto label_71f36c;
    }
    ctx->pc = 0x71F364u;
    {
        const bool branch_taken_0x71f364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F364u;
        // 0x71f368: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f364) {
            ctx->pc = 0x71F378u;
            goto label_71f378;
        }
    }
    ctx->pc = 0x71F36Cu;
label_71f36c:
    // 0x71f36c: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x71f36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_71f370:
    // 0x71f370: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x71f370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_71f374:
    // 0x71f374: 0x2b80a  movz        $s7, $zero, $v0
    ctx->pc = 0x71f374u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
label_71f378:
    // 0x71f378: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x71f378u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
label_71f37c:
    // 0x71f37c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_71f380:
    if (ctx->pc == 0x71F380u) {
        ctx->pc = 0x71F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F37Cu;
        // 0x71f380: 0x8fa300d0  lw          $v1, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F384u;
        goto label_71f384;
    }
    ctx->pc = 0x71F37Cu;
    {
        const bool branch_taken_0x71f37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F37Cu;
        // 0x71f380: 0x8fa300d0  lw          $v1, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f37c) {
            ctx->pc = 0x71F38Cu;
            goto label_71f38c;
        }
    }
    ctx->pc = 0x71F384u;
label_71f384:
    // 0x71f384: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71f384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71f388:
    // 0x71f388: 0x43b80a  movz        $s7, $v0, $v1
    ctx->pc = 0x71f388u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 2));
label_71f38c:
    // 0x71f38c: 0x27a400d8  addiu       $a0, $sp, 0xD8
    ctx->pc = 0x71f38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
label_71f390:
    // 0x71f390: 0xc178416  jal         func_5E1058
label_71f394:
    if (ctx->pc == 0x71F394u) {
        ctx->pc = 0x71F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F390u;
        // 0x71f394: 0x27a500dc  addiu       $a1, $sp, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F398u;
        goto label_71f398;
    }
    ctx->pc = 0x71F390u;
    SET_GPR_U32(ctx, 31, 0x71F398u);
    ctx->pc = 0x71F394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F390u;
    // 0x71f394: 0x27a500dc  addiu       $a1, $sp, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71F390u, 0x71F398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F398u;
label_71f398:
    // 0x71f398: 0xc1782b0  jal         func_5E0AC0
label_71f39c:
    if (ctx->pc == 0x71F39Cu) {
        ctx->pc = 0x71F3A0u;
        goto label_71f3a0;
    }
    ctx->pc = 0x71F398u;
    SET_GPR_U32(ctx, 31, 0x71F3A0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71F398u, 0x71F3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F3A0u;
label_71f3a0:
    // 0x71f3a0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_71f3a4:
    if (ctx->pc == 0x71F3A4u) {
        ctx->pc = 0x71F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3A0u;
        // 0x71f3a4: 0x8fa300d8  lw          $v1, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F3A8u;
        goto label_71f3a8;
    }
    ctx->pc = 0x71F3A0u;
    {
        const bool branch_taken_0x71f3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3A0u;
        // 0x71f3a4: 0x8fa300d8  lw          $v1, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f3a0) {
            ctx->pc = 0x71F3B4u;
            goto label_71f3b4;
        }
    }
    ctx->pc = 0x71F3A8u;
label_71f3a8:
    // 0x71f3a8: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x71f3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_71f3ac:
    // 0x71f3ac: 0x10000002  b           . + 4 + (0x2 << 2)
label_71f3b0:
    if (ctx->pc == 0x71F3B0u) {
        ctx->pc = 0x71F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3ACu;
        // 0x71f3b0: 0x8fa300dc  lw          $v1, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F3B4u;
        goto label_71f3b4;
    }
    ctx->pc = 0x71F3ACu;
    {
        const bool branch_taken_0x71f3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3ACu;
        // 0x71f3b0: 0x8fa300dc  lw          $v1, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f3ac) {
            ctx->pc = 0x71F3B8u;
            goto label_71f3b8;
        }
    }
    ctx->pc = 0x71F3B4u;
label_71f3b4:
    // 0x71f3b4: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x71f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_71f3b8:
    // 0x71f3b8: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
label_71f3bc:
    if (ctx->pc == 0x71F3BCu) {
        ctx->pc = 0x71F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3B8u;
        // 0x71f3bc: 0x62102a  slt         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F3C0u;
        goto label_71f3c0;
    }
    ctx->pc = 0x71F3B8u;
    {
        const bool branch_taken_0x71f3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x71f3b8) {
            ctx->pc = 0x71F3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71F3B8u;
            // 0x71f3bc: 0x62102a  slt         $v0, $v1, $v0 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71F3D8u;
            goto label_71f3d8;
        }
    }
    ctx->pc = 0x71F3C0u;
label_71f3c0:
    // 0x71f3c0: 0x16a0000c  bnez        $s5, . + 4 + (0xC << 2)
label_71f3c4:
    if (ctx->pc == 0x71F3C4u) {
        ctx->pc = 0x71F3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3C0u;
        // 0x71f3c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F3C8u;
        goto label_71f3c8;
    }
    ctx->pc = 0x71F3C0u;
    {
        const bool branch_taken_0x71f3c0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x71F3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3C0u;
        // 0x71f3c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f3c0) {
            ctx->pc = 0x71F3F4u;
            goto label_71f3f4;
        }
    }
    ctx->pc = 0x71F3C8u;
label_71f3c8:
    // 0x71f3c8: 0x52e0000a  beql        $s7, $zero, . + 4 + (0xA << 2)
label_71f3cc:
    if (ctx->pc == 0x71F3CCu) {
        ctx->pc = 0x71F3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3C8u;
        // 0x71f3cc: 0x241e0008  addiu       $fp, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F3D0u;
        goto label_71f3d0;
    }
    ctx->pc = 0x71F3C8u;
    {
        const bool branch_taken_0x71f3c8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x71f3c8) {
            ctx->pc = 0x71F3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71F3C8u;
            // 0x71f3cc: 0x241e0008  addiu       $fp, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71F3F4u;
            goto label_71f3f4;
        }
    }
    ctx->pc = 0x71F3D0u;
label_71f3d0:
    // 0x71f3d0: 0x10000008  b           . + 4 + (0x8 << 2)
label_71f3d4:
    if (ctx->pc == 0x71F3D4u) {
        ctx->pc = 0x71F3D8u;
        goto label_71f3d8;
    }
    ctx->pc = 0x71F3D0u;
    {
        const bool branch_taken_0x71f3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71f3d0) {
            ctx->pc = 0x71F3F4u;
            goto label_71f3f4;
        }
    }
    ctx->pc = 0x71F3D8u;
label_71f3d8:
    // 0x71f3d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_71f3dc:
    if (ctx->pc == 0x71F3DCu) {
        ctx->pc = 0x71F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3D8u;
        // 0x71f3dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F3E0u;
        goto label_71f3e0;
    }
    ctx->pc = 0x71F3D8u;
    {
        const bool branch_taken_0x71f3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3D8u;
        // 0x71f3dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f3d8) {
            ctx->pc = 0x71F3F4u;
            goto label_71f3f4;
        }
    }
    ctx->pc = 0x71F3E0u;
label_71f3e0:
    // 0x71f3e0: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
label_71f3e4:
    if (ctx->pc == 0x71F3E4u) {
        ctx->pc = 0x71F3E8u;
        goto label_71f3e8;
    }
    ctx->pc = 0x71F3E0u;
    {
        const bool branch_taken_0x71f3e0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x71f3e0) {
            ctx->pc = 0x71F3F4u;
            goto label_71f3f4;
        }
    }
    ctx->pc = 0x71F3E8u;
label_71f3e8:
    // 0x71f3e8: 0x52e00002  beql        $s7, $zero, . + 4 + (0x2 << 2)
label_71f3ec:
    if (ctx->pc == 0x71F3ECu) {
        ctx->pc = 0x71F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3E8u;
        // 0x71f3ec: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F3F0u;
        goto label_71f3f0;
    }
    ctx->pc = 0x71F3E8u;
    {
        const bool branch_taken_0x71f3e8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x71f3e8) {
            ctx->pc = 0x71F3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71F3E8u;
            // 0x71f3ec: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71F3F4u;
            goto label_71f3f4;
        }
    }
    ctx->pc = 0x71F3F0u;
label_71f3f0:
    // 0x71f3f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71f3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71f3f4:
    // 0x71f3f4: 0x16a20004  bne         $s5, $v0, . + 4 + (0x4 << 2)
label_71f3f8:
    if (ctx->pc == 0x71F3F8u) {
        ctx->pc = 0x71F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3F4u;
        // 0x71f3f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F3FCu;
        goto label_71f3fc;
    }
    ctx->pc = 0x71F3F4u;
    {
        const bool branch_taken_0x71f3f4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x71F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3F4u;
        // 0x71f3f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f3f4) {
            ctx->pc = 0x71F408u;
            goto label_71f408;
        }
    }
    ctx->pc = 0x71F3FCu;
label_71f3fc:
    // 0x71f3fc: 0x52f50002  beql        $s7, $s5, . + 4 + (0x2 << 2)
label_71f400:
    if (ctx->pc == 0x71F400u) {
        ctx->pc = 0x71F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F3FCu;
        // 0x71f400: 0x37de0400  ori         $fp, $fp, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F404u;
        goto label_71f404;
    }
    ctx->pc = 0x71F3FCu;
    {
        const bool branch_taken_0x71f3fc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 21));
        if (branch_taken_0x71f3fc) {
            ctx->pc = 0x71F400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71F3FCu;
            // 0x71f400: 0x37de0400  ori         $fp, $fp, 0x400 (Delay Slot)
            SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)1024);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71F408u;
            goto label_71f408;
        }
    }
    ctx->pc = 0x71F404u;
label_71f404:
    // 0x71f404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71f404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f408:
    // 0x71f408: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71f408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f40c:
    // 0x71f40c: 0xc1e84ae  jal         func_7A12B8
label_71f410:
    if (ctx->pc == 0x71F410u) {
        ctx->pc = 0x71F410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F40Cu;
        // 0x71f410: 0x240600f7  addiu       $a2, $zero, 0xF7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F414u;
        goto label_71f414;
    }
    ctx->pc = 0x71F40Cu;
    SET_GPR_U32(ctx, 31, 0x71F414u);
    ctx->pc = 0x71F410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F40Cu;
    // 0x71f410: 0x240600f7  addiu       $a2, $zero, 0xF7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71F40Cu, 0x71F414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F414u;
label_71f414:
    // 0x71f414: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71f414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71f418:
    // 0x71f418: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71f418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71f41c:
    // 0x71f41c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71f41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71f420:
    // 0x71f420: 0x8fa70100  lw          $a3, 0x100($sp)
    ctx->pc = 0x71f420u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_71f424:
    // 0x71f424: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x71f424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_71f428:
    // 0x71f428: 0x10000166  b           . + 4 + (0x166 << 2)
label_71f42c:
    if (ctx->pc == 0x71F42Cu) {
        ctx->pc = 0x71F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F428u;
        // 0x71f42c: 0x8fa80104  lw          $t0, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F430u;
        goto label_71f430;
    }
    ctx->pc = 0x71F428u;
    {
        const bool branch_taken_0x71f428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F428u;
        // 0x71f42c: 0x8fa80104  lw          $t0, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f428) {
            ctx->pc = 0x71F9C4u;
            goto label_71f9c4;
        }
    }
    ctx->pc = 0x71F430u;
label_71f430:
    // 0x71f430: 0xc1c3d58  jal         func_70F560
label_71f434:
    if (ctx->pc == 0x71F434u) {
        ctx->pc = 0x71F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F430u;
        // 0x71f434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F438u;
        goto label_71f438;
    }
    ctx->pc = 0x71F430u;
    SET_GPR_U32(ctx, 31, 0x71F438u);
    ctx->pc = 0x71F434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F430u;
    // 0x71f434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x71F430u, 0x71F438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F438u;
label_71f438:
    // 0x71f438: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x71f438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71f43c:
    // 0x71f43c: 0xc1c3d58  jal         func_70F560
label_71f440:
    if (ctx->pc == 0x71F440u) {
        ctx->pc = 0x71F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F43Cu;
        // 0x71f440: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F444u;
        goto label_71f444;
    }
    ctx->pc = 0x71F43Cu;
    SET_GPR_U32(ctx, 31, 0x71F444u);
    ctx->pc = 0x71F440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F43Cu;
    // 0x71f440: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x71F43Cu, 0x71F444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F444u;
label_71f444:
    // 0x71f444: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71f444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71f448:
    // 0x71f448: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x71f448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71f44c:
    // 0x71f44c: 0xc1cb8da  jal         func_72E368
label_71f450:
    if (ctx->pc == 0x71F450u) {
        ctx->pc = 0x71F450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F44Cu;
        // 0x71f450: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F454u;
        goto label_71f454;
    }
    ctx->pc = 0x71F44Cu;
    SET_GPR_U32(ctx, 31, 0x71F454u);
    ctx->pc = 0x71F450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F44Cu;
    // 0x71f450: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E368u, 0x71F44Cu, 0x71F454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F454u;
label_71f454:
    // 0x71f454: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x71f454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71f458:
    // 0x71f458: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71f458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71f45c:
    // 0x71f45c: 0xc1cb8da  jal         func_72E368
label_71f460:
    if (ctx->pc == 0x71F460u) {
        ctx->pc = 0x71F460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F45Cu;
        // 0x71f460: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F464u;
        goto label_71f464;
    }
    ctx->pc = 0x71F45Cu;
    SET_GPR_U32(ctx, 31, 0x71F464u);
    ctx->pc = 0x71F460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F45Cu;
    // 0x71f460: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E368u, 0x71F45Cu, 0x71F464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F464u;
label_71f464:
    // 0x71f464: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x71f464u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_71f468:
    // 0x71f468: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x71f468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_71f46c:
    // 0x71f46c: 0xc178416  jal         func_5E1058
label_71f470:
    if (ctx->pc == 0x71F470u) {
        ctx->pc = 0x71F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F46Cu;
        // 0x71f470: 0x27a500e4  addiu       $a1, $sp, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F474u;
        goto label_71f474;
    }
    ctx->pc = 0x71F46Cu;
    SET_GPR_U32(ctx, 31, 0x71F474u);
    ctx->pc = 0x71F470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F46Cu;
    // 0x71f470: 0x27a500e4  addiu       $a1, $sp, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71F46Cu, 0x71F474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F474u;
label_71f474:
    // 0x71f474: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x71f474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_71f478:
    // 0x71f478: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x71f478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_71f47c:
    // 0x71f47c: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x71f47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_71f480:
    // 0x71f480: 0x622823  subu        $a1, $v1, $v0
    ctx->pc = 0x71f480u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71f484:
    // 0x71f484: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x71f484u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_71f488:
    // 0x71f488: 0x85202a  slt         $a0, $a0, $a1
    ctx->pc = 0x71f488u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_71f48c:
    // 0x71f48c: 0x44280a  movz        $a1, $v0, $a0
    ctx->pc = 0x71f48cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_71f490:
    // 0x71f490: 0x28a30011  slti        $v1, $a1, 0x11
    ctx->pc = 0x71f490u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)17) ? 1 : 0);
label_71f494:
    // 0x71f494: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_71f498:
    if (ctx->pc == 0x71F498u) {
        ctx->pc = 0x71F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F494u;
        // 0x71f498: 0x28a20009  slti        $v0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F49Cu;
        goto label_71f49c;
    }
    ctx->pc = 0x71F494u;
    {
        const bool branch_taken_0x71f494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F494u;
        // 0x71f498: 0x28a20009  slti        $v0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f494) {
            ctx->pc = 0x71F4A4u;
            goto label_71f4a4;
        }
    }
    ctx->pc = 0x71F49Cu;
label_71f49c:
    // 0x71f49c: 0x10000006  b           . + 4 + (0x6 << 2)
label_71f4a0:
    if (ctx->pc == 0x71F4A0u) {
        ctx->pc = 0x71F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F49Cu;
        // 0x71f4a0: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F4A4u;
        goto label_71f4a4;
    }
    ctx->pc = 0x71F49Cu;
    {
        const bool branch_taken_0x71f49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F49Cu;
        // 0x71f4a0: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f49c) {
            ctx->pc = 0x71F4B8u;
            goto label_71f4b8;
        }
    }
    ctx->pc = 0x71F4A4u;
label_71f4a4:
    // 0x71f4a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_71f4a8:
    if (ctx->pc == 0x71F4A8u) {
        ctx->pc = 0x71F4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F4A4u;
        // 0x71f4a8: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F4ACu;
        goto label_71f4ac;
    }
    ctx->pc = 0x71F4A4u;
    {
        const bool branch_taken_0x71f4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F4A4u;
        // 0x71f4a8: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f4a4) {
            ctx->pc = 0x71F4B8u;
            goto label_71f4b8;
        }
    }
    ctx->pc = 0x71F4ACu;
label_71f4ac:
    // 0x71f4ac: 0x1ca00002  bgtz        $a1, . + 4 + (0x2 << 2)
label_71f4b0:
    if (ctx->pc == 0x71F4B0u) {
        ctx->pc = 0x71F4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F4ACu;
        // 0x71f4b0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F4B4u;
        goto label_71f4b4;
    }
    ctx->pc = 0x71F4ACu;
    {
        const bool branch_taken_0x71f4ac = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x71F4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F4ACu;
        // 0x71f4b0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f4ac) {
            ctx->pc = 0x71F4B8u;
            goto label_71f4b8;
        }
    }
    ctx->pc = 0x71F4B4u;
label_71f4b4:
    // 0x71f4b4: 0x24100010  addiu       $s0, $zero, 0x10
    ctx->pc = 0x71f4b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_71f4b8:
    // 0x71f4b8: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x71f4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_71f4bc:
    // 0x71f4bc: 0x8fa300e4  lw          $v1, 0xE4($sp)
    ctx->pc = 0x71f4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_71f4c0:
    // 0x71f4c0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x71f4c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_71f4c4:
    // 0x71f4c4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_71f4c8:
    if (ctx->pc == 0x71F4C8u) {
        ctx->pc = 0x71F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F4C4u;
        // 0x71f4c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F4CCu;
        goto label_71f4cc;
    }
    ctx->pc = 0x71F4C4u;
    {
        const bool branch_taken_0x71f4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F4C4u;
        // 0x71f4c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f4c4) {
            ctx->pc = 0x71F4F0u;
            goto label_71f4f0;
        }
    }
    ctx->pc = 0x71F4CCu;
label_71f4cc:
    // 0x71f4cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71f4ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f4d0:
    // 0x71f4d0: 0xc1e84ae  jal         func_7A12B8
label_71f4d4:
    if (ctx->pc == 0x71F4D4u) {
        ctx->pc = 0x71F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F4D0u;
        // 0x71f4d4: 0x240600f8  addiu       $a2, $zero, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F4D8u;
        goto label_71f4d8;
    }
    ctx->pc = 0x71F4D0u;
    SET_GPR_U32(ctx, 31, 0x71F4D8u);
    ctx->pc = 0x71F4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F4D0u;
    // 0x71f4d4: 0x240600f8  addiu       $a2, $zero, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71F4D0u, 0x71F4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F4D8u;
label_71f4d8:
    // 0x71f4d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71f4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71f4dc:
    // 0x71f4dc: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71f4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71f4e0:
    // 0x71f4e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71f4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71f4e4:
    // 0x71f4e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71f4e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71f4e8:
    // 0x71f4e8: 0x10000009  b           . + 4 + (0x9 << 2)
label_71f4ec:
    if (ctx->pc == 0x71F4ECu) {
        ctx->pc = 0x71F4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F4E8u;
        // 0x71f4ec: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F4F0u;
        goto label_71f4f0;
    }
    ctx->pc = 0x71F4E8u;
    {
        const bool branch_taken_0x71f4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F4E8u;
        // 0x71f4ec: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f4e8) {
            ctx->pc = 0x71F510u;
            goto label_71f510;
        }
    }
    ctx->pc = 0x71F4F0u;
label_71f4f0:
    // 0x71f4f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71f4f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f4f4:
    // 0x71f4f4: 0xc1e84ae  jal         func_7A12B8
label_71f4f8:
    if (ctx->pc == 0x71F4F8u) {
        ctx->pc = 0x71F4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F4F4u;
        // 0x71f4f8: 0x240600f8  addiu       $a2, $zero, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F4FCu;
        goto label_71f4fc;
    }
    ctx->pc = 0x71F4F4u;
    SET_GPR_U32(ctx, 31, 0x71F4FCu);
    ctx->pc = 0x71F4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F4F4u;
    // 0x71f4f8: 0x240600f8  addiu       $a2, $zero, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71F4F4u, 0x71F4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F4FCu;
label_71f4fc:
    // 0x71f4fc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71f4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71f500:
    // 0x71f500: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71f500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71f504:
    // 0x71f504: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71f504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71f508:
    // 0x71f508: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71f508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71f50c:
    // 0x71f50c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x71f50cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_71f510:
    // 0x71f510: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x71f510u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71f514:
    // 0x71f514: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x71f514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_71f518:
    // 0x71f518: 0x60f809  jalr        $v1
label_71f51c:
    if (ctx->pc == 0x71F51Cu) {
        ctx->pc = 0x71F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F518u;
        // 0x71f51c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F520u;
        goto label_71f520;
    }
    ctx->pc = 0x71F518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71F520u);
        ctx->pc = 0x71F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F518u;
        // 0x71f51c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71F518u, 0x71F520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71F520u;
label_71f520:
    // 0x71f520: 0x10000223  b           . + 4 + (0x223 << 2)
label_71f524:
    if (ctx->pc == 0x71F524u) {
        ctx->pc = 0x71F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F520u;
        // 0x71f524: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F528u;
        goto label_71f528;
    }
    ctx->pc = 0x71F520u;
    {
        const bool branch_taken_0x71f520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F520u;
        // 0x71f524: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f520) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71F528u;
label_71f528:
    // 0x71f528: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x71f528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_71f52c:
    // 0x71f52c: 0xc178416  jal         func_5E1058
label_71f530:
    if (ctx->pc == 0x71F530u) {
        ctx->pc = 0x71F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F52Cu;
        // 0x71f530: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F534u;
        goto label_71f534;
    }
    ctx->pc = 0x71F52Cu;
    SET_GPR_U32(ctx, 31, 0x71F534u);
    ctx->pc = 0x71F530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F52Cu;
    // 0x71f530: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71F52Cu, 0x71F534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F534u;
label_71f534:
    // 0x71f534: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x71f534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f538:
    // 0x71f538: 0x26658bc0  addiu       $a1, $s3, -0x7440
    ctx->pc = 0x71f538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
label_71f53c:
    // 0x71f53c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x71f53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_71f540:
    // 0x71f540: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x71f540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_71f544:
    // 0x71f544: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x71f544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_71f548:
    // 0x71f548: 0x8ca30028  lw          $v1, 0x28($a1)
    ctx->pc = 0x71f548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
label_71f54c:
    // 0x71f54c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71f54cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_71f550:
    // 0x71f550: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x71f550u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_71f554:
    // 0x71f554: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71f554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71f558:
    // 0x71f558: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x71f558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_71f55c:
    // 0x71f55c: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x71f55cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_71f560:
    // 0x71f560: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x71f560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_71f564:
    // 0x71f564: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x71f564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_71f568:
    // 0x71f568: 0x1052023  subu        $a0, $t0, $a1
    ctx->pc = 0x71f568u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_71f56c:
    // 0x71f56c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x71f56cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_71f570:
    // 0x71f570: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x71f570u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_71f574:
    // 0x71f574: 0xc4302a  slt         $a2, $a2, $a0
    ctx->pc = 0x71f574u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_71f578:
    // 0x71f578: 0x67182a  slt         $v1, $v1, $a3
    ctx->pc = 0x71f578u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_71f57c:
    // 0x71f57c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
label_71f580:
    if (ctx->pc == 0x71F580u) {
        ctx->pc = 0x71F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F57Cu;
        // 0x71f580: 0xa6200a  movz        $a0, $a1, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F584u;
        goto label_71f584;
    }
    ctx->pc = 0x71F57Cu;
    {
        const bool branch_taken_0x71f57c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F57Cu;
        // 0x71f580: 0xa6200a  movz        $a0, $a1, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f57c) {
            ctx->pc = 0x71F5B0u;
            goto label_71f5b0;
        }
    }
    ctx->pc = 0x71F584u;
label_71f584:
    // 0x71f584: 0x28820009  slti        $v0, $a0, 0x9
    ctx->pc = 0x71f584u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
label_71f588:
    // 0x71f588: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_71f58c:
    if (ctx->pc == 0x71F58Cu) {
        ctx->pc = 0x71F590u;
        goto label_71f590;
    }
    ctx->pc = 0x71F588u;
    {
        const bool branch_taken_0x71f588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71f588) {
            ctx->pc = 0x71F598u;
            goto label_71f598;
        }
    }
    ctx->pc = 0x71F590u;
label_71f590:
    // 0x71f590: 0x10000003  b           . + 4 + (0x3 << 2)
label_71f594:
    if (ctx->pc == 0x71F594u) {
        ctx->pc = 0x71F594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F590u;
        // 0x71f594: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F598u;
        goto label_71f598;
    }
    ctx->pc = 0x71F590u;
    {
        const bool branch_taken_0x71f590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F590u;
        // 0x71f594: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f590) {
            ctx->pc = 0x71F5A0u;
            goto label_71f5a0;
        }
    }
    ctx->pc = 0x71F598u;
label_71f598:
    // 0x71f598: 0x5c800001  bgtzl       $a0, . + 4 + (0x1 << 2)
label_71f59c:
    if (ctx->pc == 0x71F59Cu) {
        ctx->pc = 0x71F59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F598u;
        // 0x71f59c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F5A0u;
        goto label_71f5a0;
    }
    ctx->pc = 0x71F598u;
    {
        const bool branch_taken_0x71f598 = (GPR_S32(ctx, 4) > 0);
        if (branch_taken_0x71f598) {
            ctx->pc = 0x71F59Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71F598u;
            // 0x71f59c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71F5A0u;
            goto label_71f5a0;
        }
    }
    ctx->pc = 0x71F5A0u;
label_71f5a0:
    // 0x71f5a0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_71f5a4:
    if (ctx->pc == 0x71F5A4u) {
        ctx->pc = 0x71F5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F5A0u;
        // 0x71f5a4: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F5A8u;
        goto label_71f5a8;
    }
    ctx->pc = 0x71F5A0u;
    {
        const bool branch_taken_0x71f5a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x71f5a0) {
            ctx->pc = 0x71F5A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71F5A0u;
            // 0x71f5a4: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71F5BCu;
            goto label_71f5bc;
        }
    }
    ctx->pc = 0x71F5A8u;
label_71f5a8:
    // 0x71f5a8: 0x10000005  b           . + 4 + (0x5 << 2)
label_71f5ac:
    if (ctx->pc == 0x71F5ACu) {
        ctx->pc = 0x71F5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F5A8u;
        // 0x71f5ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F5B0u;
        goto label_71f5b0;
    }
    ctx->pc = 0x71F5A8u;
    {
        const bool branch_taken_0x71f5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F5A8u;
        // 0x71f5ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f5a8) {
            ctx->pc = 0x71F5C0u;
            goto label_71f5c0;
        }
    }
    ctx->pc = 0x71F5B0u;
label_71f5b0:
    // 0x71f5b0: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x71f5b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
label_71f5b4:
    // 0x71f5b4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_71f5b8:
    if (ctx->pc == 0x71F5B8u) {
        ctx->pc = 0x71F5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F5B4u;
        // 0x71f5b8: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F5BCu;
        goto label_71f5bc;
    }
    ctx->pc = 0x71F5B4u;
    {
        const bool branch_taken_0x71f5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71f5b4) {
            ctx->pc = 0x71F5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71F5B4u;
            // 0x71f5b8: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71F5BCu;
            goto label_71f5bc;
        }
    }
    ctx->pc = 0x71F5BCu;
label_71f5bc:
    // 0x71f5bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71f5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f5c0:
    // 0x71f5c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71f5c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f5c4:
    // 0x71f5c4: 0xc1e84ae  jal         func_7A12B8
label_71f5c8:
    if (ctx->pc == 0x71F5C8u) {
        ctx->pc = 0x71F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F5C4u;
        // 0x71f5c8: 0x240600f9  addiu       $a2, $zero, 0xF9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F5CCu;
        goto label_71f5cc;
    }
    ctx->pc = 0x71F5C4u;
    SET_GPR_U32(ctx, 31, 0x71F5CCu);
    ctx->pc = 0x71F5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F5C4u;
    // 0x71f5c8: 0x240600f9  addiu       $a2, $zero, 0xF9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71F5C4u, 0x71F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F5CCu;
label_71f5cc:
    // 0x71f5cc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71f5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71f5d0:
    // 0x71f5d0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71f5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71f5d4:
    // 0x71f5d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71f5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71f5d8:
    // 0x71f5d8: 0x8fa800f8  lw          $t0, 0xF8($sp)
    ctx->pc = 0x71f5d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
label_71f5dc:
    // 0x71f5dc: 0x10000148  b           . + 4 + (0x148 << 2)
label_71f5e0:
    if (ctx->pc == 0x71F5E0u) {
        ctx->pc = 0x71F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F5DCu;
        // 0x71f5e0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F5E4u;
        goto label_71f5e4;
    }
    ctx->pc = 0x71F5DCu;
    {
        const bool branch_taken_0x71f5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F5DCu;
        // 0x71f5e0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f5dc) {
            ctx->pc = 0x71FB00u;
            goto label_71fb00;
        }
    }
    ctx->pc = 0x71F5E4u;
label_71f5e4:
    // 0x71f5e4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71f5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_71f5e8:
    // 0x71f5e8: 0x244671b0  addiu       $a2, $v0, 0x71B0
    ctx->pc = 0x71f5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 29104));
label_71f5ec:
    // 0x71f5ec: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x71f5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_71f5f0:
    // 0x71f5f0: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x71f5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_71f5f4:
    // 0x71f5f4: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x71f5f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_71f5f8:
    // 0x71f5f8: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x71f5f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_71f5fc:
    // 0x71f5fc: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x71f5fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_71f600:
    // 0x71f600: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x71f600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_71f604:
    // 0x71f604: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x71f604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f608:
    // 0x71f608: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x71f608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f60c:
    // 0x71f60c: 0xb3a4002f  sdl         $a0, 0x2F($sp)
    ctx->pc = 0x71f60cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f610:
    // 0x71f610: 0xb7a40028  sdr         $a0, 0x28($sp)
    ctx->pc = 0x71f610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f614:
    // 0x71f614: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x71f614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f618:
    // 0x71f618: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x71f618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f61c:
    // 0x71f61c: 0x68c3001f  ldl         $v1, 0x1F($a2)
    ctx->pc = 0x71f61cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_71f620:
    // 0x71f620: 0x6cc30018  ldr         $v1, 0x18($a2)
    ctx->pc = 0x71f620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_71f624:
    // 0x71f624: 0x8cc40020  lw          $a0, 0x20($a2)
    ctx->pc = 0x71f624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_71f628:
    // 0x71f628: 0xb3a3003f  sdl         $v1, 0x3F($sp)
    ctx->pc = 0x71f628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f62c:
    // 0x71f62c: 0xb7a30038  sdr         $v1, 0x38($sp)
    ctx->pc = 0x71f62cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f630:
    // 0x71f630: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x71f630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
label_71f634:
    // 0x71f634: 0xc1782b0  jal         func_5E0AC0
label_71f638:
    if (ctx->pc == 0x71F638u) {
        ctx->pc = 0x71F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F634u;
        // 0x71f638: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F63Cu;
        goto label_71f63c;
    }
    ctx->pc = 0x71F634u;
    SET_GPR_U32(ctx, 31, 0x71F63Cu);
    ctx->pc = 0x71F638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F634u;
    // 0x71f638: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71F634u, 0x71F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F63Cu;
label_71f63c:
    // 0x71f63c: 0x26638bc0  addiu       $v1, $s3, -0x7440
    ctx->pc = 0x71f63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
label_71f640:
    // 0x71f640: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x71f640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_71f644:
    // 0x71f644: 0x144401da  bne         $v0, $a0, . + 4 + (0x1DA << 2)
label_71f648:
    if (ctx->pc == 0x71F648u) {
        ctx->pc = 0x71F648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F644u;
        // 0x71f648: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F64Cu;
        goto label_71f64c;
    }
    ctx->pc = 0x71F644u;
    {
        const bool branch_taken_0x71f644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x71F648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F644u;
        // 0x71f648: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f644) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71F64Cu;
label_71f64c:
    // 0x71f64c: 0xc1c7538  jal         func_71D4E0
label_71f650:
    if (ctx->pc == 0x71F650u) {
        ctx->pc = 0x71F654u;
        goto label_71f654;
    }
    ctx->pc = 0x71F64Cu;
    SET_GPR_U32(ctx, 31, 0x71F654u);
    ctx->pc = 0x71D4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D4E0u, 0x71F64Cu, 0x71F654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F654u;
label_71f654:
    // 0x71f654: 0xc1c751c  jal         func_71D470
label_71f658:
    if (ctx->pc == 0x71F658u) {
        ctx->pc = 0x71F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F654u;
        // 0x71f658: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F65Cu;
        goto label_71f65c;
    }
    ctx->pc = 0x71F654u;
    SET_GPR_U32(ctx, 31, 0x71F65Cu);
    ctx->pc = 0x71F658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F654u;
    // 0x71f658: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D470u, 0x71F654u, 0x71F65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F65Cu;
label_71f65c:
    // 0x71f65c: 0x60001d3  bltz        $s0, . + 4 + (0x1D3 << 2)
label_71f660:
    if (ctx->pc == 0x71F660u) {
        ctx->pc = 0x71F660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F65Cu;
        // 0x71f660: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F664u;
        goto label_71f664;
    }
    ctx->pc = 0x71F65Cu;
    {
        const bool branch_taken_0x71f65c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x71F660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F65Cu;
        // 0x71f660: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f65c) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71F664u;
label_71f664:
    // 0x71f664: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71f664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_71f668:
    // 0x71f668: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x71f668u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_71f66c:
    // 0x71f66c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71f66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f670:
    // 0x71f670: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71f670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f674:
    // 0x71f674: 0x100000c8  b           . + 4 + (0xC8 << 2)
label_71f678:
    if (ctx->pc == 0x71F678u) {
        ctx->pc = 0x71F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F674u;
        // 0x71f678: 0x240600fa  addiu       $a2, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F67Cu;
        goto label_71f67c;
    }
    ctx->pc = 0x71F674u;
    {
        const bool branch_taken_0x71f674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F674u;
        // 0x71f678: 0x240600fa  addiu       $a2, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f674) {
            ctx->pc = 0x71F998u;
            goto label_71f998;
        }
    }
    ctx->pc = 0x71F67Cu;
label_71f67c:
    // 0x71f67c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71f67cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_71f680:
    // 0x71f680: 0x244571d8  addiu       $a1, $v0, 0x71D8
    ctx->pc = 0x71f680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29144));
label_71f684:
    // 0x71f684: 0x68a70007  ldl         $a3, 0x7($a1)
    ctx->pc = 0x71f684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_71f688:
    // 0x71f688: 0x6ca70000  ldr         $a3, 0x0($a1)
    ctx->pc = 0x71f688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_71f68c:
    // 0x71f68c: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x71f68cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_71f690:
    // 0x71f690: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x71f690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_71f694:
    // 0x71f694: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x71f694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_71f698:
    // 0x71f698: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x71f698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_71f69c:
    // 0x71f69c: 0xb3a70027  sdl         $a3, 0x27($sp)
    ctx->pc = 0x71f69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f6a0:
    // 0x71f6a0: 0xb7a70020  sdr         $a3, 0x20($sp)
    ctx->pc = 0x71f6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f6a4:
    // 0x71f6a4: 0xb3a3002f  sdl         $v1, 0x2F($sp)
    ctx->pc = 0x71f6a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f6a8:
    // 0x71f6a8: 0xb7a30028  sdr         $v1, 0x28($sp)
    ctx->pc = 0x71f6a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f6ac:
    // 0x71f6ac: 0xb3a40037  sdl         $a0, 0x37($sp)
    ctx->pc = 0x71f6acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f6b0:
    // 0x71f6b0: 0xb7a40030  sdr         $a0, 0x30($sp)
    ctx->pc = 0x71f6b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f6b4:
    // 0x71f6b4: 0x68a7001f  ldl         $a3, 0x1F($a1)
    ctx->pc = 0x71f6b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_71f6b8:
    // 0x71f6b8: 0x6ca70018  ldr         $a3, 0x18($a1)
    ctx->pc = 0x71f6b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_71f6bc:
    // 0x71f6bc: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x71f6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_71f6c0:
    // 0x71f6c0: 0xb3a7003f  sdl         $a3, 0x3F($sp)
    ctx->pc = 0x71f6c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f6c4:
    // 0x71f6c4: 0xb7a70038  sdr         $a3, 0x38($sp)
    ctx->pc = 0x71f6c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f6c8:
    // 0x71f6c8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x71f6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_71f6cc:
    // 0x71f6cc: 0xc1782b0  jal         func_5E0AC0
label_71f6d0:
    if (ctx->pc == 0x71F6D0u) {
        ctx->pc = 0x71F6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F6CCu;
        // 0x71f6d0: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F6D4u;
        goto label_71f6d4;
    }
    ctx->pc = 0x71F6CCu;
    SET_GPR_U32(ctx, 31, 0x71F6D4u);
    ctx->pc = 0x71F6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F6CCu;
    // 0x71f6d0: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71F6CCu, 0x71F6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F6D4u;
label_71f6d4:
    // 0x71f6d4: 0x26638bc0  addiu       $v1, $s3, -0x7440
    ctx->pc = 0x71f6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
label_71f6d8:
    // 0x71f6d8: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x71f6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_71f6dc:
    // 0x71f6dc: 0x144401b4  bne         $v0, $a0, . + 4 + (0x1B4 << 2)
label_71f6e0:
    if (ctx->pc == 0x71F6E0u) {
        ctx->pc = 0x71F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F6DCu;
        // 0x71f6e0: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F6E4u;
        goto label_71f6e4;
    }
    ctx->pc = 0x71F6DCu;
    {
        const bool branch_taken_0x71f6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x71F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F6DCu;
        // 0x71f6e0: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f6dc) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71F6E4u;
label_71f6e4:
    // 0x71f6e4: 0xc1c7538  jal         func_71D4E0
label_71f6e8:
    if (ctx->pc == 0x71F6E8u) {
        ctx->pc = 0x71F6ECu;
        goto label_71f6ec;
    }
    ctx->pc = 0x71F6E4u;
    SET_GPR_U32(ctx, 31, 0x71F6ECu);
    ctx->pc = 0x71D4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D4E0u, 0x71F6E4u, 0x71F6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F6ECu;
label_71f6ec:
    // 0x71f6ec: 0xc1c751c  jal         func_71D470
label_71f6f0:
    if (ctx->pc == 0x71F6F0u) {
        ctx->pc = 0x71F6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F6ECu;
        // 0x71f6f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F6F4u;
        goto label_71f6f4;
    }
    ctx->pc = 0x71F6ECu;
    SET_GPR_U32(ctx, 31, 0x71F6F4u);
    ctx->pc = 0x71F6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F6ECu;
    // 0x71f6f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D470u, 0x71F6ECu, 0x71F6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F6F4u;
label_71f6f4:
    // 0x71f6f4: 0x60001ad  bltz        $s0, . + 4 + (0x1AD << 2)
label_71f6f8:
    if (ctx->pc == 0x71F6F8u) {
        ctx->pc = 0x71F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F6F4u;
        // 0x71f6f8: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F6FCu;
        goto label_71f6fc;
    }
    ctx->pc = 0x71F6F4u;
    {
        const bool branch_taken_0x71f6f4 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x71F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F6F4u;
        // 0x71f6f8: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f6f4) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71F6FCu;
label_71f6fc:
    // 0x71f6fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71f6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_71f700:
    // 0x71f700: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x71f700u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_71f704:
    // 0x71f704: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71f704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f708:
    // 0x71f708: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71f708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f70c:
    // 0x71f70c: 0x100000a2  b           . + 4 + (0xA2 << 2)
label_71f710:
    if (ctx->pc == 0x71F710u) {
        ctx->pc = 0x71F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F70Cu;
        // 0x71f710: 0x240600fb  addiu       $a2, $zero, 0xFB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F714u;
        goto label_71f714;
    }
    ctx->pc = 0x71F70Cu;
    {
        const bool branch_taken_0x71f70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F70Cu;
        // 0x71f710: 0x240600fb  addiu       $a2, $zero, 0xFB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f70c) {
            ctx->pc = 0x71F998u;
            goto label_71f998;
        }
    }
    ctx->pc = 0x71F714u;
label_71f714:
    // 0x71f714: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71f714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_71f718:
    // 0x71f718: 0x244471b0  addiu       $a0, $v0, 0x71B0
    ctx->pc = 0x71f718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 29104));
label_71f71c:
    // 0x71f71c: 0x68860007  ldl         $a2, 0x7($a0)
    ctx->pc = 0x71f71cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_71f720:
    // 0x71f720: 0x6c860000  ldr         $a2, 0x0($a0)
    ctx->pc = 0x71f720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_71f724:
    // 0x71f724: 0x6887000f  ldl         $a3, 0xF($a0)
    ctx->pc = 0x71f724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_71f728:
    // 0x71f728: 0x6c870008  ldr         $a3, 0x8($a0)
    ctx->pc = 0x71f728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_71f72c:
    // 0x71f72c: 0x68830017  ldl         $v1, 0x17($a0)
    ctx->pc = 0x71f72cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_71f730:
    // 0x71f730: 0x6c830010  ldr         $v1, 0x10($a0)
    ctx->pc = 0x71f730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_71f734:
    // 0x71f734: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x71f734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f738:
    // 0x71f738: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x71f738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f73c:
    // 0x71f73c: 0xb3a7002f  sdl         $a3, 0x2F($sp)
    ctx->pc = 0x71f73cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f740:
    // 0x71f740: 0xb7a70028  sdr         $a3, 0x28($sp)
    ctx->pc = 0x71f740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f744:
    // 0x71f744: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x71f744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f748:
    // 0x71f748: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x71f748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f74c:
    // 0x71f74c: 0x6886001f  ldl         $a2, 0x1F($a0)
    ctx->pc = 0x71f74cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_71f750:
    // 0x71f750: 0x6c860018  ldr         $a2, 0x18($a0)
    ctx->pc = 0x71f750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_71f754:
    // 0x71f754: 0x8c870020  lw          $a3, 0x20($a0)
    ctx->pc = 0x71f754u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_71f758:
    // 0x71f758: 0xb3a6003f  sdl         $a2, 0x3F($sp)
    ctx->pc = 0x71f758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f75c:
    // 0x71f75c: 0xb7a60038  sdr         $a2, 0x38($sp)
    ctx->pc = 0x71f75cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f760:
    // 0x71f760: 0xafa70040  sw          $a3, 0x40($sp)
    ctx->pc = 0x71f760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 7));
label_71f764:
    // 0x71f764: 0xc1782b0  jal         func_5E0AC0
label_71f768:
    if (ctx->pc == 0x71F768u) {
        ctx->pc = 0x71F768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F764u;
        // 0x71f768: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F76Cu;
        goto label_71f76c;
    }
    ctx->pc = 0x71F764u;
    SET_GPR_U32(ctx, 31, 0x71F76Cu);
    ctx->pc = 0x71F768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F764u;
    // 0x71f768: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71F764u, 0x71F76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F76Cu;
label_71f76c:
    // 0x71f76c: 0x26638bc0  addiu       $v1, $s3, -0x7440
    ctx->pc = 0x71f76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
label_71f770:
    // 0x71f770: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x71f770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_71f774:
    // 0x71f774: 0x1444018e  bne         $v0, $a0, . + 4 + (0x18E << 2)
label_71f778:
    if (ctx->pc == 0x71F778u) {
        ctx->pc = 0x71F778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F774u;
        // 0x71f778: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F77Cu;
        goto label_71f77c;
    }
    ctx->pc = 0x71F774u;
    {
        const bool branch_taken_0x71f774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x71F778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F774u;
        // 0x71f778: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f774) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71F77Cu;
label_71f77c:
    // 0x71f77c: 0xc1c7582  jal         func_71D608
label_71f780:
    if (ctx->pc == 0x71F780u) {
        ctx->pc = 0x71F784u;
        goto label_71f784;
    }
    ctx->pc = 0x71F77Cu;
    SET_GPR_U32(ctx, 31, 0x71F784u);
    ctx->pc = 0x71D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D608u, 0x71F77Cu, 0x71F784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F784u;
label_71f784:
    // 0x71f784: 0xc1c751c  jal         func_71D470
label_71f788:
    if (ctx->pc == 0x71F788u) {
        ctx->pc = 0x71F788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F784u;
        // 0x71f788: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F78Cu;
        goto label_71f78c;
    }
    ctx->pc = 0x71F784u;
    SET_GPR_U32(ctx, 31, 0x71F78Cu);
    ctx->pc = 0x71F788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F784u;
    // 0x71f788: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D470u, 0x71F784u, 0x71F78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F78Cu;
label_71f78c:
    // 0x71f78c: 0x6000187  bltz        $s0, . + 4 + (0x187 << 2)
label_71f790:
    if (ctx->pc == 0x71F790u) {
        ctx->pc = 0x71F790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F78Cu;
        // 0x71f790: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F794u;
        goto label_71f794;
    }
    ctx->pc = 0x71F78Cu;
    {
        const bool branch_taken_0x71f78c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x71F790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F78Cu;
        // 0x71f790: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f78c) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71F794u;
label_71f794:
    // 0x71f794: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71f794u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_71f798:
    // 0x71f798: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x71f798u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_71f79c:
    // 0x71f79c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71f79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f7a0:
    // 0x71f7a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71f7a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f7a4:
    // 0x71f7a4: 0x1000007c  b           . + 4 + (0x7C << 2)
label_71f7a8:
    if (ctx->pc == 0x71F7A8u) {
        ctx->pc = 0x71F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F7A4u;
        // 0x71f7a8: 0x240600fc  addiu       $a2, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F7ACu;
        goto label_71f7ac;
    }
    ctx->pc = 0x71F7A4u;
    {
        const bool branch_taken_0x71f7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F7A4u;
        // 0x71f7a8: 0x240600fc  addiu       $a2, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f7a4) {
            ctx->pc = 0x71F998u;
            goto label_71f998;
        }
    }
    ctx->pc = 0x71F7ACu;
label_71f7ac:
    // 0x71f7ac: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71f7acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_71f7b0:
    // 0x71f7b0: 0x244371b0  addiu       $v1, $v0, 0x71B0
    ctx->pc = 0x71f7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 29104));
label_71f7b4:
    // 0x71f7b4: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x71f7b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_71f7b8:
    // 0x71f7b8: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x71f7b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_71f7bc:
    // 0x71f7bc: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x71f7bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_71f7c0:
    // 0x71f7c0: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x71f7c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_71f7c4:
    // 0x71f7c4: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x71f7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_71f7c8:
    // 0x71f7c8: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x71f7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_71f7cc:
    // 0x71f7cc: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x71f7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f7d0:
    // 0x71f7d0: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x71f7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f7d4:
    // 0x71f7d4: 0xb3a6002f  sdl         $a2, 0x2F($sp)
    ctx->pc = 0x71f7d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f7d8:
    // 0x71f7d8: 0xb7a60028  sdr         $a2, 0x28($sp)
    ctx->pc = 0x71f7d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f7dc:
    // 0x71f7dc: 0xb3a70037  sdl         $a3, 0x37($sp)
    ctx->pc = 0x71f7dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f7e0:
    // 0x71f7e0: 0xb7a70030  sdr         $a3, 0x30($sp)
    ctx->pc = 0x71f7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f7e4:
    // 0x71f7e4: 0x6865001f  ldl         $a1, 0x1F($v1)
    ctx->pc = 0x71f7e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_71f7e8:
    // 0x71f7e8: 0x6c650018  ldr         $a1, 0x18($v1)
    ctx->pc = 0x71f7e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_71f7ec:
    // 0x71f7ec: 0x8c660020  lw          $a2, 0x20($v1)
    ctx->pc = 0x71f7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_71f7f0:
    // 0x71f7f0: 0xb3a5003f  sdl         $a1, 0x3F($sp)
    ctx->pc = 0x71f7f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f7f4:
    // 0x71f7f4: 0xb7a50038  sdr         $a1, 0x38($sp)
    ctx->pc = 0x71f7f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f7f8:
    // 0x71f7f8: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x71f7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
label_71f7fc:
    // 0x71f7fc: 0xc1782b0  jal         func_5E0AC0
label_71f800:
    if (ctx->pc == 0x71F800u) {
        ctx->pc = 0x71F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F7FCu;
        // 0x71f800: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F804u;
        goto label_71f804;
    }
    ctx->pc = 0x71F7FCu;
    SET_GPR_U32(ctx, 31, 0x71F804u);
    ctx->pc = 0x71F800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F7FCu;
    // 0x71f800: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71F7FCu, 0x71F804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F804u;
label_71f804:
    // 0x71f804: 0x26638bc0  addiu       $v1, $s3, -0x7440
    ctx->pc = 0x71f804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
label_71f808:
    // 0x71f808: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x71f808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_71f80c:
    // 0x71f80c: 0x14440168  bne         $v0, $a0, . + 4 + (0x168 << 2)
label_71f810:
    if (ctx->pc == 0x71F810u) {
        ctx->pc = 0x71F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F80Cu;
        // 0x71f810: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F814u;
        goto label_71f814;
    }
    ctx->pc = 0x71F80Cu;
    {
        const bool branch_taken_0x71f80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x71F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F80Cu;
        // 0x71f810: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f80c) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71F814u;
label_71f814:
    // 0x71f814: 0xc1c7582  jal         func_71D608
label_71f818:
    if (ctx->pc == 0x71F818u) {
        ctx->pc = 0x71F81Cu;
        goto label_71f81c;
    }
    ctx->pc = 0x71F814u;
    SET_GPR_U32(ctx, 31, 0x71F81Cu);
    ctx->pc = 0x71D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D608u, 0x71F814u, 0x71F81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F81Cu;
label_71f81c:
    // 0x71f81c: 0xc1c751c  jal         func_71D470
label_71f820:
    if (ctx->pc == 0x71F820u) {
        ctx->pc = 0x71F820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F81Cu;
        // 0x71f820: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F824u;
        goto label_71f824;
    }
    ctx->pc = 0x71F81Cu;
    SET_GPR_U32(ctx, 31, 0x71F824u);
    ctx->pc = 0x71F820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F81Cu;
    // 0x71f820: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D470u, 0x71F81Cu, 0x71F824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F824u;
label_71f824:
    // 0x71f824: 0x6000161  bltz        $s0, . + 4 + (0x161 << 2)
label_71f828:
    if (ctx->pc == 0x71F828u) {
        ctx->pc = 0x71F828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F824u;
        // 0x71f828: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F82Cu;
        goto label_71f82c;
    }
    ctx->pc = 0x71F824u;
    {
        const bool branch_taken_0x71f824 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x71F828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F824u;
        // 0x71f828: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f824) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71F82Cu;
label_71f82c:
    // 0x71f82c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71f82cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_71f830:
    // 0x71f830: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x71f830u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_71f834:
    // 0x71f834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71f834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f838:
    // 0x71f838: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71f838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f83c:
    // 0x71f83c: 0x10000056  b           . + 4 + (0x56 << 2)
label_71f840:
    if (ctx->pc == 0x71F840u) {
        ctx->pc = 0x71F840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F83Cu;
        // 0x71f840: 0x240600fd  addiu       $a2, $zero, 0xFD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F844u;
        goto label_71f844;
    }
    ctx->pc = 0x71F83Cu;
    {
        const bool branch_taken_0x71f83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F83Cu;
        // 0x71f840: 0x240600fd  addiu       $a2, $zero, 0xFD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f83c) {
            ctx->pc = 0x71F998u;
            goto label_71f998;
        }
    }
    ctx->pc = 0x71F844u;
label_71f844:
    // 0x71f844: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71f844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_71f848:
    // 0x71f848: 0x244771b0  addiu       $a3, $v0, 0x71B0
    ctx->pc = 0x71f848u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 29104));
label_71f84c:
    // 0x71f84c: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x71f84cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_71f850:
    // 0x71f850: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x71f850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_71f854:
    // 0x71f854: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x71f854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_71f858:
    // 0x71f858: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x71f858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_71f85c:
    // 0x71f85c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x71f85cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_71f860:
    // 0x71f860: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x71f860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_71f864:
    // 0x71f864: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x71f864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f868:
    // 0x71f868: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x71f868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f86c:
    // 0x71f86c: 0xb3a5002f  sdl         $a1, 0x2F($sp)
    ctx->pc = 0x71f86cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f870:
    // 0x71f870: 0xb7a50028  sdr         $a1, 0x28($sp)
    ctx->pc = 0x71f870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f874:
    // 0x71f874: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x71f874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f878:
    // 0x71f878: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x71f878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f87c:
    // 0x71f87c: 0x68e4001f  ldl         $a0, 0x1F($a3)
    ctx->pc = 0x71f87cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_71f880:
    // 0x71f880: 0x6ce40018  ldr         $a0, 0x18($a3)
    ctx->pc = 0x71f880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_71f884:
    // 0x71f884: 0x8ce50020  lw          $a1, 0x20($a3)
    ctx->pc = 0x71f884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
label_71f888:
    // 0x71f888: 0xb3a4003f  sdl         $a0, 0x3F($sp)
    ctx->pc = 0x71f888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f88c:
    // 0x71f88c: 0xb7a40038  sdr         $a0, 0x38($sp)
    ctx->pc = 0x71f88cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f890:
    // 0x71f890: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x71f890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_71f894:
    // 0x71f894: 0xc1782b0  jal         func_5E0AC0
label_71f898:
    if (ctx->pc == 0x71F898u) {
        ctx->pc = 0x71F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F894u;
        // 0x71f898: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F89Cu;
        goto label_71f89c;
    }
    ctx->pc = 0x71F894u;
    SET_GPR_U32(ctx, 31, 0x71F89Cu);
    ctx->pc = 0x71F898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F894u;
    // 0x71f898: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71F894u, 0x71F89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F89Cu;
label_71f89c:
    // 0x71f89c: 0x26638bc0  addiu       $v1, $s3, -0x7440
    ctx->pc = 0x71f89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
label_71f8a0:
    // 0x71f8a0: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x71f8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_71f8a4:
    // 0x71f8a4: 0x14440142  bne         $v0, $a0, . + 4 + (0x142 << 2)
label_71f8a8:
    if (ctx->pc == 0x71F8A8u) {
        ctx->pc = 0x71F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F8A4u;
        // 0x71f8a8: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F8ACu;
        goto label_71f8ac;
    }
    ctx->pc = 0x71F8A4u;
    {
        const bool branch_taken_0x71f8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x71F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F8A4u;
        // 0x71f8a8: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f8a4) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71F8ACu;
label_71f8ac:
    // 0x71f8ac: 0xc1c7582  jal         func_71D608
label_71f8b0:
    if (ctx->pc == 0x71F8B0u) {
        ctx->pc = 0x71F8B4u;
        goto label_71f8b4;
    }
    ctx->pc = 0x71F8ACu;
    SET_GPR_U32(ctx, 31, 0x71F8B4u);
    ctx->pc = 0x71D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D608u, 0x71F8ACu, 0x71F8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F8B4u;
label_71f8b4:
    // 0x71f8b4: 0xc1c751c  jal         func_71D470
label_71f8b8:
    if (ctx->pc == 0x71F8B8u) {
        ctx->pc = 0x71F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F8B4u;
        // 0x71f8b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F8BCu;
        goto label_71f8bc;
    }
    ctx->pc = 0x71F8B4u;
    SET_GPR_U32(ctx, 31, 0x71F8BCu);
    ctx->pc = 0x71F8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F8B4u;
    // 0x71f8b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D470u, 0x71F8B4u, 0x71F8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F8BCu;
label_71f8bc:
    // 0x71f8bc: 0x600013b  bltz        $s0, . + 4 + (0x13B << 2)
label_71f8c0:
    if (ctx->pc == 0x71F8C0u) {
        ctx->pc = 0x71F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F8BCu;
        // 0x71f8c0: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F8C4u;
        goto label_71f8c4;
    }
    ctx->pc = 0x71F8BCu;
    {
        const bool branch_taken_0x71f8bc = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x71F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F8BCu;
        // 0x71f8c0: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f8bc) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71F8C4u;
label_71f8c4:
    // 0x71f8c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71f8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_71f8c8:
    // 0x71f8c8: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x71f8c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_71f8cc:
    // 0x71f8cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71f8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f8d0:
    // 0x71f8d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71f8d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f8d4:
    // 0x71f8d4: 0x24060102  addiu       $a2, $zero, 0x102
    ctx->pc = 0x71f8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
label_71f8d8:
    // 0x71f8d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x71f8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_71f8dc:
    // 0x71f8dc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x71f8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_71f8e0:
    // 0x71f8e0: 0xc1e84ae  jal         func_7A12B8
label_71f8e4:
    if (ctx->pc == 0x71F8E4u) {
        ctx->pc = 0x71F8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F8E0u;
        // 0x71f8e4: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F8E8u;
        goto label_71f8e8;
    }
    ctx->pc = 0x71F8E0u;
    SET_GPR_U32(ctx, 31, 0x71F8E8u);
    ctx->pc = 0x71F8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F8E0u;
    // 0x71f8e4: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71F8E0u, 0x71F8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F8E8u;
label_71f8e8:
    // 0x71f8e8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71f8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71f8ec:
    // 0x71f8ec: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71f8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71f8f0:
    // 0x71f8f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71f8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71f8f4:
    // 0x71f8f4: 0x8fa70100  lw          $a3, 0x100($sp)
    ctx->pc = 0x71f8f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_71f8f8:
    // 0x71f8f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71f8f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71f8fc:
    // 0x71f8fc: 0x10000031  b           . + 4 + (0x31 << 2)
label_71f900:
    if (ctx->pc == 0x71F900u) {
        ctx->pc = 0x71F900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F8FCu;
        // 0x71f900: 0x8fa80104  lw          $t0, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F904u;
        goto label_71f904;
    }
    ctx->pc = 0x71F8FCu;
    {
        const bool branch_taken_0x71f8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F8FCu;
        // 0x71f900: 0x8fa80104  lw          $t0, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f8fc) {
            ctx->pc = 0x71F9C4u;
            goto label_71f9c4;
        }
    }
    ctx->pc = 0x71F904u;
label_71f904:
    // 0x71f904: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71f904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_71f908:
    // 0x71f908: 0x244671d8  addiu       $a2, $v0, 0x71D8
    ctx->pc = 0x71f908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 29144));
label_71f90c:
    // 0x71f90c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x71f90cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_71f910:
    // 0x71f910: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x71f910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_71f914:
    // 0x71f914: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x71f914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_71f918:
    // 0x71f918: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x71f918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_71f91c:
    // 0x71f91c: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x71f91cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_71f920:
    // 0x71f920: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x71f920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_71f924:
    // 0x71f924: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x71f924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f928:
    // 0x71f928: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x71f928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f92c:
    // 0x71f92c: 0xb3a4002f  sdl         $a0, 0x2F($sp)
    ctx->pc = 0x71f92cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f930:
    // 0x71f930: 0xb7a40028  sdr         $a0, 0x28($sp)
    ctx->pc = 0x71f930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f934:
    // 0x71f934: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x71f934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f938:
    // 0x71f938: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x71f938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f93c:
    // 0x71f93c: 0x68c3001f  ldl         $v1, 0x1F($a2)
    ctx->pc = 0x71f93cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_71f940:
    // 0x71f940: 0x6cc30018  ldr         $v1, 0x18($a2)
    ctx->pc = 0x71f940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_71f944:
    // 0x71f944: 0x8cc40020  lw          $a0, 0x20($a2)
    ctx->pc = 0x71f944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_71f948:
    // 0x71f948: 0xb3a3003f  sdl         $v1, 0x3F($sp)
    ctx->pc = 0x71f948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f94c:
    // 0x71f94c: 0xb7a30038  sdr         $v1, 0x38($sp)
    ctx->pc = 0x71f94cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f950:
    // 0x71f950: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x71f950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
label_71f954:
    // 0x71f954: 0xc1782b0  jal         func_5E0AC0
label_71f958:
    if (ctx->pc == 0x71F958u) {
        ctx->pc = 0x71F958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F954u;
        // 0x71f958: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F95Cu;
        goto label_71f95c;
    }
    ctx->pc = 0x71F954u;
    SET_GPR_U32(ctx, 31, 0x71F95Cu);
    ctx->pc = 0x71F958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F954u;
    // 0x71f958: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71F954u, 0x71F95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F95Cu;
label_71f95c:
    // 0x71f95c: 0x26638bc0  addiu       $v1, $s3, -0x7440
    ctx->pc = 0x71f95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
label_71f960:
    // 0x71f960: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x71f960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_71f964:
    // 0x71f964: 0x14440112  bne         $v0, $a0, . + 4 + (0x112 << 2)
label_71f968:
    if (ctx->pc == 0x71F968u) {
        ctx->pc = 0x71F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F964u;
        // 0x71f968: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F96Cu;
        goto label_71f96c;
    }
    ctx->pc = 0x71F964u;
    {
        const bool branch_taken_0x71f964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x71F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F964u;
        // 0x71f968: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f964) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71F96Cu;
label_71f96c:
    // 0x71f96c: 0xc1c7538  jal         func_71D4E0
label_71f970:
    if (ctx->pc == 0x71F970u) {
        ctx->pc = 0x71F974u;
        goto label_71f974;
    }
    ctx->pc = 0x71F96Cu;
    SET_GPR_U32(ctx, 31, 0x71F974u);
    ctx->pc = 0x71D4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D4E0u, 0x71F96Cu, 0x71F974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F974u;
label_71f974:
    // 0x71f974: 0xc1c751c  jal         func_71D470
label_71f978:
    if (ctx->pc == 0x71F978u) {
        ctx->pc = 0x71F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F974u;
        // 0x71f978: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F97Cu;
        goto label_71f97c;
    }
    ctx->pc = 0x71F974u;
    SET_GPR_U32(ctx, 31, 0x71F97Cu);
    ctx->pc = 0x71F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71F974u;
    // 0x71f978: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D470u, 0x71F974u, 0x71F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F97Cu;
label_71f97c:
    // 0x71f97c: 0x600010b  bltz        $s0, . + 4 + (0x10B << 2)
label_71f980:
    if (ctx->pc == 0x71F980u) {
        ctx->pc = 0x71F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F97Cu;
        // 0x71f980: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F984u;
        goto label_71f984;
    }
    ctx->pc = 0x71F97Cu;
    {
        const bool branch_taken_0x71f97c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x71F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F97Cu;
        // 0x71f980: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f97c) {
            ctx->pc = 0x71FDACu;
            goto label_71fdac;
        }
    }
    ctx->pc = 0x71F984u;
label_71f984:
    // 0x71f984: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71f984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_71f988:
    // 0x71f988: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x71f988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_71f98c:
    // 0x71f98c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71f98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f990:
    // 0x71f990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71f990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71f994:
    // 0x71f994: 0x24060103  addiu       $a2, $zero, 0x103
    ctx->pc = 0x71f994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 259));
label_71f998:
    // 0x71f998: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x71f998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_71f99c:
    // 0x71f99c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x71f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_71f9a0:
    // 0x71f9a0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x71f9a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_71f9a4:
    // 0x71f9a4: 0xc1e84ae  jal         func_7A12B8
label_71f9a8:
    if (ctx->pc == 0x71F9A8u) {
        ctx->pc = 0x71F9ACu;
        goto label_71f9ac;
    }
    ctx->pc = 0x71F9A4u;
    SET_GPR_U32(ctx, 31, 0x71F9ACu);
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71F9A4u, 0x71F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71F9ACu;
label_71f9ac:
    // 0x71f9ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71f9acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71f9b0:
    // 0x71f9b0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71f9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71f9b4:
    // 0x71f9b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71f9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71f9b8:
    // 0x71f9b8: 0x8fa70104  lw          $a3, 0x104($sp)
    ctx->pc = 0x71f9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_71f9bc:
    // 0x71f9bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71f9bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71f9c0:
    // 0x71f9c0: 0x8fa80100  lw          $t0, 0x100($sp)
    ctx->pc = 0x71f9c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_71f9c4:
    // 0x71f9c4: 0x60f809  jalr        $v1
label_71f9c8:
    if (ctx->pc == 0x71F9C8u) {
        ctx->pc = 0x71F9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F9C4u;
        // 0x71f9c8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F9CCu;
        goto label_71f9cc;
    }
    ctx->pc = 0x71F9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71F9CCu);
        ctx->pc = 0x71F9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F9C4u;
        // 0x71f9c8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71F9C4u, 0x71F9CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71F9CCu;
label_71f9cc:
    // 0x71f9cc: 0x100000f8  b           . + 4 + (0xF8 << 2)
label_71f9d0:
    if (ctx->pc == 0x71F9D0u) {
        ctx->pc = 0x71F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F9CCu;
        // 0x71f9d0: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71F9D4u;
        goto label_71f9d4;
    }
    ctx->pc = 0x71F9CCu;
    {
        const bool branch_taken_0x71f9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71F9CCu;
        // 0x71f9d0: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71f9cc) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71F9D4u;
label_71f9d4:
    // 0x71f9d4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71f9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_71f9d8:
    // 0x71f9d8: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x71f9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
label_71f9dc:
    // 0x71f9dc: 0x24467200  addiu       $a2, $v0, 0x7200
    ctx->pc = 0x71f9dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 29184));
label_71f9e0:
    // 0x71f9e0: 0x68c70007  ldl         $a3, 0x7($a2)
    ctx->pc = 0x71f9e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_71f9e4:
    // 0x71f9e4: 0x6cc70000  ldr         $a3, 0x0($a2)
    ctx->pc = 0x71f9e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_71f9e8:
    // 0x71f9e8: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x71f9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_71f9ec:
    // 0x71f9ec: 0xb3a70027  sdl         $a3, 0x27($sp)
    ctx->pc = 0x71f9ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f9f0:
    // 0x71f9f0: 0xb7a70020  sdr         $a3, 0x20($sp)
    ctx->pc = 0x71f9f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71f9f4:
    // 0x71f9f4: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x71f9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
label_71f9f8:
    // 0x71f9f8: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x71f9f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_71f9fc:
    // 0x71f9fc: 0x24657210  addiu       $a1, $v1, 0x7210
    ctx->pc = 0x71f9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 29200));
label_71fa00:
    // 0x71fa00: 0x68a70007  ldl         $a3, 0x7($a1)
    ctx->pc = 0x71fa00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_71fa04:
    // 0x71fa04: 0x6ca70000  ldr         $a3, 0x0($a1)
    ctx->pc = 0x71fa04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_71fa08:
    // 0x71fa08: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x71fa08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_71fa0c:
    // 0x71fa0c: 0xb3a70037  sdl         $a3, 0x37($sp)
    ctx->pc = 0x71fa0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71fa10:
    // 0x71fa10: 0xb7a70030  sdr         $a3, 0x30($sp)
    ctx->pc = 0x71fa10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71fa14:
    // 0x71fa14: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x71fa14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_71fa18:
    // 0x71fa18: 0xc1782b6  jal         func_5E0AD8
label_71fa1c:
    if (ctx->pc == 0x71FA1Cu) {
        ctx->pc = 0x71FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FA18u;
        // 0x71fa1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FA20u;
        goto label_71fa20;
    }
    ctx->pc = 0x71FA18u;
    SET_GPR_U32(ctx, 31, 0x71FA20u);
    ctx->pc = 0x71FA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FA18u;
    // 0x71fa1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x71FA18u, 0x71FA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FA20u;
label_71fa20:
    // 0x71fa20: 0x26638bc0  addiu       $v1, $s3, -0x7440
    ctx->pc = 0x71fa20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937536));
label_71fa24:
    // 0x71fa24: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x71fa24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_71fa28:
    // 0x71fa28: 0x544400e1  bnel        $v0, $a0, . + 4 + (0xE1 << 2)
label_71fa2c:
    if (ctx->pc == 0x71FA2Cu) {
        ctx->pc = 0x71FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FA28u;
        // 0x71fa2c: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FA30u;
        goto label_71fa30;
    }
    ctx->pc = 0x71FA28u;
    {
        const bool branch_taken_0x71fa28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x71fa28) {
            ctx->pc = 0x71FA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71FA28u;
            // 0x71fa2c: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71FA30u;
label_71fa30:
    // 0x71fa30: 0xc1c7502  jal         func_71D408
label_71fa34:
    if (ctx->pc == 0x71FA34u) {
        ctx->pc = 0x71FA38u;
        goto label_71fa38;
    }
    ctx->pc = 0x71FA30u;
    SET_GPR_U32(ctx, 31, 0x71FA38u);
    ctx->pc = 0x71D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D408u, 0x71FA30u, 0x71FA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FA38u;
label_71fa38:
    // 0x71fa38: 0x3c056944  lui         $a1, 0x6944
    ctx->pc = 0x71fa38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26948 << 16));
label_71fa3c:
    // 0x71fa3c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x71fa3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_71fa40:
    // 0x71fa40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x71fa40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71fa44:
    // 0x71fa44: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71fa44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71fa48:
    // 0x71fa48: 0xc190256  jal         func_640958
label_71fa4c:
    if (ctx->pc == 0x71FA4Cu) {
        ctx->pc = 0x71FA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FA48u;
        // 0x71fa4c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FA50u;
        goto label_71fa50;
    }
    ctx->pc = 0x71FA48u;
    SET_GPR_U32(ctx, 31, 0x71FA50u);
    ctx->pc = 0x71FA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FA48u;
    // 0x71fa4c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FA48u, 0x71FA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FA50u;
label_71fa50:
    // 0x71fa50: 0x3c057954  lui         $a1, 0x7954
    ctx->pc = 0x71fa50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31060 << 16));
label_71fa54:
    // 0x71fa54: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x71fa54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_71fa58:
    // 0x71fa58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71fa58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71fa5c:
    // 0x71fa5c: 0xc190256  jal         func_640958
label_71fa60:
    if (ctx->pc == 0x71FA60u) {
        ctx->pc = 0x71FA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FA5Cu;
        // 0x71fa60: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FA64u;
        goto label_71fa64;
    }
    ctx->pc = 0x71FA5Cu;
    SET_GPR_U32(ctx, 31, 0x71FA64u);
    ctx->pc = 0x71FA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FA5Cu;
    // 0x71fa60: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FA5Cu, 0x71FA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FA64u;
label_71fa64:
    // 0x71fa64: 0x3c057450  lui         $a1, 0x7450
    ctx->pc = 0x71fa64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29776 << 16));
label_71fa68:
    // 0x71fa68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71fa68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71fa6c:
    // 0x71fa6c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71fa6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71fa70:
    // 0x71fa70: 0xc190256  jal         func_640958
label_71fa74:
    if (ctx->pc == 0x71FA74u) {
        ctx->pc = 0x71FA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FA70u;
        // 0x71fa74: 0x27a600e8  addiu       $a2, $sp, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FA78u;
        goto label_71fa78;
    }
    ctx->pc = 0x71FA70u;
    SET_GPR_U32(ctx, 31, 0x71FA78u);
    ctx->pc = 0x71FA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FA70u;
    // 0x71fa74: 0x27a600e8  addiu       $a2, $sp, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FA70u, 0x71FA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FA78u;
label_71fa78:
    // 0x71fa78: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x71fa78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_71fa7c:
    // 0x71fa7c: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
label_71fa80:
    if (ctx->pc == 0x71FA80u) {
        ctx->pc = 0x71FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FA7Cu;
        // 0x71fa80: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FA84u;
        goto label_71fa84;
    }
    ctx->pc = 0x71FA7Cu;
    {
        const bool branch_taken_0x71fa7c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x71fa7c) {
            ctx->pc = 0x71FA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71FA7Cu;
            // 0x71fa80: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71FA84u;
            goto label_71fa84;
        }
    }
    ctx->pc = 0x71FA84u;
label_71fa84:
    // 0x71fa84: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x71fa84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_71fa88:
    // 0x71fa88: 0x76001a  div         $zero, $v1, $s6
    ctx->pc = 0x71fa88u;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_71fa8c:
    // 0x71fa8c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x71fa8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_71fa90:
    // 0x71fa90: 0x1812  mflo        $v1
    ctx->pc = 0x71fa90u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_71fa94:
    // 0x71fa94: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_71fa98:
    if (ctx->pc == 0x71FA98u) {
        ctx->pc = 0x71FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FA94u;
        // 0x71fa98: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FA9Cu;
        goto label_71fa9c;
    }
    ctx->pc = 0x71FA94u;
    {
        const bool branch_taken_0x71fa94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FA94u;
        // 0x71fa98: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fa94) {
            ctx->pc = 0x71FAA8u;
            goto label_71faa8;
        }
    }
    ctx->pc = 0x71FA9Cu;
label_71fa9c:
    // 0x71fa9c: 0x2862000b  slti        $v0, $v1, 0xB
    ctx->pc = 0x71fa9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
label_71faa0:
    // 0x71faa0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71faa4:
    if (ctx->pc == 0x71FAA4u) {
        ctx->pc = 0x71FAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FAA0u;
        // 0x71faa4: 0x8fa200e8  lw          $v0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FAA8u;
        goto label_71faa8;
    }
    ctx->pc = 0x71FAA0u;
    {
        const bool branch_taken_0x71faa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FAA0u;
        // 0x71faa4: 0x8fa200e8  lw          $v0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71faa0) {
            ctx->pc = 0x71FAB8u;
            goto label_71fab8;
        }
    }
    ctx->pc = 0x71FAA8u;
label_71faa8:
    // 0x71faa8: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x71faa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_71faac:
    // 0x71faac: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x71faacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_71fab0:
    // 0x71fab0: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x71fab0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_71fab4:
    // 0x71fab4: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x71fab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
label_71fab8:
    // 0x71fab8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x71fab8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_71fabc:
    // 0x71fabc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_71fac0:
    if (ctx->pc == 0x71FAC0u) {
        ctx->pc = 0x71FAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FABCu;
        // 0x71fac0: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FAC4u;
        goto label_71fac4;
    }
    ctx->pc = 0x71FABCu;
    {
        const bool branch_taken_0x71fabc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FABCu;
        // 0x71fac0: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fabc) {
            ctx->pc = 0x71FAD0u;
            goto label_71fad0;
        }
    }
    ctx->pc = 0x71FAC4u;
label_71fac4:
    // 0x71fac4: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x71fac4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
label_71fac8:
    // 0x71fac8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_71facc:
    if (ctx->pc == 0x71FACCu) {
        ctx->pc = 0x71FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FAC8u;
        // 0x71facc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FAD0u;
        goto label_71fad0;
    }
    ctx->pc = 0x71FAC8u;
    {
        const bool branch_taken_0x71fac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FAC8u;
        // 0x71facc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fac8) {
            ctx->pc = 0x71FAE0u;
            goto label_71fae0;
        }
    }
    ctx->pc = 0x71FAD0u;
label_71fad0:
    // 0x71fad0: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x71fad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_71fad4:
    // 0x71fad4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x71fad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_71fad8:
    // 0x71fad8: 0x8c710030  lw          $s1, 0x30($v1)
    ctx->pc = 0x71fad8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_71fadc:
    // 0x71fadc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71fadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71fae0:
    // 0x71fae0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71fae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71fae4:
    // 0x71fae4: 0xc1e84ae  jal         func_7A12B8
label_71fae8:
    if (ctx->pc == 0x71FAE8u) {
        ctx->pc = 0x71FAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FAE4u;
        // 0x71fae8: 0x24060104  addiu       $a2, $zero, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FAECu;
        goto label_71faec;
    }
    ctx->pc = 0x71FAE4u;
    SET_GPR_U32(ctx, 31, 0x71FAECu);
    ctx->pc = 0x71FAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FAE4u;
    // 0x71fae8: 0x24060104  addiu       $a2, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71FAE4u, 0x71FAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FAECu;
label_71faec:
    // 0x71faec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71faecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71faf0:
    // 0x71faf0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71faf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71faf4:
    // 0x71faf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71faf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71faf8:
    // 0x71faf8: 0x8fa800f8  lw          $t0, 0xF8($sp)
    ctx->pc = 0x71faf8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
label_71fafc:
    // 0x71fafc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x71fafcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71fb00:
    // 0x71fb00: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x71fb00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71fb04:
    // 0x71fb04: 0x60f809  jalr        $v1
label_71fb08:
    if (ctx->pc == 0x71FB08u) {
        ctx->pc = 0x71FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FB04u;
        // 0x71fb08: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FB0Cu;
        goto label_71fb0c;
    }
    ctx->pc = 0x71FB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71FB0Cu);
        ctx->pc = 0x71FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FB04u;
        // 0x71fb08: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71FB04u, 0x71FB0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71FB0Cu;
label_71fb0c:
    // 0x71fb0c: 0x100000a8  b           . + 4 + (0xA8 << 2)
label_71fb10:
    if (ctx->pc == 0x71FB10u) {
        ctx->pc = 0x71FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FB0Cu;
        // 0x71fb10: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FB14u;
        goto label_71fb14;
    }
    ctx->pc = 0x71FB0Cu;
    {
        const bool branch_taken_0x71fb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FB0Cu;
        // 0x71fb10: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fb0c) {
            ctx->pc = 0x71FDB0u;
            goto label_71fdb0;
        }
    }
    ctx->pc = 0x71FB14u;
label_71fb14:
    // 0x71fb14: 0x27a400ec  addiu       $a0, $sp, 0xEC
    ctx->pc = 0x71fb14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
label_71fb18:
    // 0x71fb18: 0xc178416  jal         func_5E1058
label_71fb1c:
    if (ctx->pc == 0x71FB1Cu) {
        ctx->pc = 0x71FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FB18u;
        // 0x71fb1c: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FB20u;
        goto label_71fb20;
    }
    ctx->pc = 0x71FB18u;
    SET_GPR_U32(ctx, 31, 0x71FB20u);
    ctx->pc = 0x71FB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FB18u;
    // 0x71fb1c: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71FB18u, 0x71FB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FB20u;
label_71fb20:
    // 0x71fb20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x71fb20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71fb24:
    // 0x71fb24: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x71fb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_71fb28:
    // 0x71fb28: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x71fb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_71fb2c:
    // 0x71fb2c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x71fb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_71fb30:
    // 0x71fb30: 0x27b000f4  addiu       $s0, $sp, 0xF4
    ctx->pc = 0x71fb30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
label_71fb34:
    // 0x71fb34: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x71fb34u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71fb38:
    // 0x71fb38: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x71fb38u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71fb3c:
    // 0x71fb3c: 0x828823  subu        $s1, $a0, $v0
    ctx->pc = 0x71fb3cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_71fb40:
    // 0x71fb40: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x71fb40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_71fb44:
    // 0x71fb44: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x71fb44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_71fb48:
    // 0x71fb48: 0xc1782b0  jal         func_5E0AC0
label_71fb4c:
    if (ctx->pc == 0x71FB4Cu) {
        ctx->pc = 0x71FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FB48u;
        // 0x71fb4c: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FB50u;
        goto label_71fb50;
    }
    ctx->pc = 0x71FB48u;
    SET_GPR_U32(ctx, 31, 0x71FB50u);
    ctx->pc = 0x71FB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FB48u;
    // 0x71fb4c: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71FB48u, 0x71FB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FB50u;
label_71fb50:
    // 0x71fb50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x71fb50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71fb54:
    // 0x71fb54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71fb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71fb58:
    // 0x71fb58: 0xc1ca930  jal         func_72A4C0
label_71fb5c:
    if (ctx->pc == 0x71FB5Cu) {
        ctx->pc = 0x71FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FB58u;
        // 0x71fb5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FB60u;
        goto label_71fb60;
    }
    ctx->pc = 0x71FB58u;
    SET_GPR_U32(ctx, 31, 0x71FB60u);
    ctx->pc = 0x71FB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FB58u;
    // 0x71fb5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x71FB58u, 0x71FB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FB60u;
label_71fb60:
    // 0x71fb60: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x71fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_71fb64:
    // 0x71fb64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x71fb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_71fb68:
    // 0x71fb68: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_71fb6c:
    if (ctx->pc == 0x71FB6Cu) {
        ctx->pc = 0x71FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FB68u;
        // 0x71fb6c: 0x27a20060  addiu       $v0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FB70u;
        goto label_71fb70;
    }
    ctx->pc = 0x71FB68u;
    {
        const bool branch_taken_0x71fb68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FB68u;
        // 0x71fb6c: 0x27a20060  addiu       $v0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fb68) {
            ctx->pc = 0x71FBACu;
            goto label_71fbac;
        }
    }
    ctx->pc = 0x71FB70u;
label_71fb70:
    // 0x71fb70: 0x3c056570  lui         $a1, 0x6570
    ctx->pc = 0x71fb70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25968 << 16));
label_71fb74:
    // 0x71fb74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x71fb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71fb78:
    // 0x71fb78: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71fb78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71fb7c:
    // 0x71fb7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x71fb7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71fb80:
    // 0x71fb80: 0xc190256  jal         func_640958
label_71fb84:
    if (ctx->pc == 0x71FB84u) {
        ctx->pc = 0x71FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FB80u;
        // 0x71fb84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FB88u;
        goto label_71fb88;
    }
    ctx->pc = 0x71FB80u;
    SET_GPR_U32(ctx, 31, 0x71FB88u);
    ctx->pc = 0x71FB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FB80u;
    // 0x71fb84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FB80u, 0x71FB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FB88u;
label_71fb88:
    // 0x71fb88: 0x27a30064  addiu       $v1, $sp, 0x64
    ctx->pc = 0x71fb88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_71fb8c:
    // 0x71fb8c: 0x3c056570  lui         $a1, 0x6570
    ctx->pc = 0x71fb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25968 << 16));
label_71fb90:
    // 0x71fb90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x71fb90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71fb94:
    // 0x71fb94: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71fb94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71fb98:
    // 0x71fb98: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x71fb98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_71fb9c:
    // 0x71fb9c: 0xc190256  jal         func_640958
label_71fba0:
    if (ctx->pc == 0x71FBA0u) {
        ctx->pc = 0x71FBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FB9Cu;
        // 0x71fba0: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FBA4u;
        goto label_71fba4;
    }
    ctx->pc = 0x71FB9Cu;
    SET_GPR_U32(ctx, 31, 0x71FBA4u);
    ctx->pc = 0x71FBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FB9Cu;
    // 0x71fba0: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FB9Cu, 0x71FBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FBA4u;
label_71fba4:
    // 0x71fba4: 0x1000000f  b           . + 4 + (0xF << 2)
label_71fba8:
    if (ctx->pc == 0x71FBA8u) {
        ctx->pc = 0x71FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FBA4u;
        // 0x71fba8: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FBACu;
        goto label_71fbac;
    }
    ctx->pc = 0x71FBA4u;
    {
        const bool branch_taken_0x71fba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FBA4u;
        // 0x71fba8: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fba4) {
            ctx->pc = 0x71FBE4u;
            goto label_71fbe4;
        }
    }
    ctx->pc = 0x71FBACu;
label_71fbac:
    // 0x71fbac: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x71fbacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_71fbb0:
    // 0x71fbb0: 0x3c056570  lui         $a1, 0x6570
    ctx->pc = 0x71fbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25968 << 16));
label_71fbb4:
    // 0x71fbb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x71fbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71fbb8:
    // 0x71fbb8: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71fbb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71fbbc:
    // 0x71fbbc: 0xc190256  jal         func_640958
label_71fbc0:
    if (ctx->pc == 0x71FBC0u) {
        ctx->pc = 0x71FBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FBBCu;
        // 0x71fbc0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FBC4u;
        goto label_71fbc4;
    }
    ctx->pc = 0x71FBBCu;
    SET_GPR_U32(ctx, 31, 0x71FBC4u);
    ctx->pc = 0x71FBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FBBCu;
    // 0x71fbc0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FBBCu, 0x71FBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FBC4u;
label_71fbc4:
    // 0x71fbc4: 0x27a20064  addiu       $v0, $sp, 0x64
    ctx->pc = 0x71fbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_71fbc8:
    // 0x71fbc8: 0x3c056570  lui         $a1, 0x6570
    ctx->pc = 0x71fbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25968 << 16));
label_71fbcc:
    // 0x71fbcc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x71fbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71fbd0:
    // 0x71fbd0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71fbd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71fbd4:
    // 0x71fbd4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x71fbd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71fbd8:
    // 0x71fbd8: 0xc190256  jal         func_640958
label_71fbdc:
    if (ctx->pc == 0x71FBDCu) {
        ctx->pc = 0x71FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FBD8u;
        // 0x71fbdc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FBE0u;
        goto label_71fbe0;
    }
    ctx->pc = 0x71FBD8u;
    SET_GPR_U32(ctx, 31, 0x71FBE0u);
    ctx->pc = 0x71FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FBD8u;
    // 0x71fbdc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FBD8u, 0x71FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FBE0u;
label_71fbe0:
    // 0x71fbe0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x71fbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_71fbe4:
    // 0x71fbe4: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x71fbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_71fbe8:
    // 0x71fbe8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x71fbe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_71fbec:
    // 0x71fbec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_71fbf0:
    if (ctx->pc == 0x71FBF0u) {
        ctx->pc = 0x71FBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FBECu;
        // 0x71fbf0: 0x2a22000e  slti        $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FBF4u;
        goto label_71fbf4;
    }
    ctx->pc = 0x71FBECu;
    {
        const bool branch_taken_0x71fbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FBECu;
        // 0x71fbf0: 0x2a22000e  slti        $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fbec) {
            ctx->pc = 0x71FC08u;
            goto label_71fc08;
        }
    }
    ctx->pc = 0x71FBF4u;
label_71fbf4:
    // 0x71fbf4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_71fbf8:
    if (ctx->pc == 0x71FBF8u) {
        ctx->pc = 0x71FBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FBF4u;
        // 0x71fbf8: 0x24170002  addiu       $s7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FBFCu;
        goto label_71fbfc;
    }
    ctx->pc = 0x71FBF4u;
    {
        const bool branch_taken_0x71fbf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71fbf4) {
            ctx->pc = 0x71FBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71FBF4u;
            // 0x71fbf8: 0x24170002  addiu       $s7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71FBFCu;
            goto label_71fbfc;
        }
    }
    ctx->pc = 0x71FBFCu;
label_71fbfc:
    // 0x71fbfc: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x71fbfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_71fc00:
    // 0x71fc00: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_71fc04:
    if (ctx->pc == 0x71FC04u) {
        ctx->pc = 0x71FC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC00u;
        // 0x71fc04: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FC08u;
        goto label_71fc08;
    }
    ctx->pc = 0x71FC00u;
    {
        const bool branch_taken_0x71fc00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71fc00) {
            ctx->pc = 0x71FC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71FC00u;
            // 0x71fc04: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71FC08u;
            goto label_71fc08;
        }
    }
    ctx->pc = 0x71FC08u;
label_71fc08:
    // 0x71fc08: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x71fc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_71fc0c:
    // 0x71fc0c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x71fc0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_71fc10:
    // 0x71fc10: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_71fc14:
    if (ctx->pc == 0x71FC14u) {
        ctx->pc = 0x71FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC10u;
        // 0x71fc14: 0x3c057470  lui         $a1, 0x7470 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FC18u;
        goto label_71fc18;
    }
    ctx->pc = 0x71FC10u;
    {
        const bool branch_taken_0x71fc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC10u;
        // 0x71fc14: 0x3c057470  lui         $a1, 0x7470 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fc10) {
            ctx->pc = 0x71FC44u;
            goto label_71fc44;
        }
    }
    ctx->pc = 0x71FC18u;
label_71fc18:
    // 0x71fc18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x71fc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71fc1c:
    // 0x71fc1c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71fc1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71fc20:
    // 0x71fc20: 0xc190256  jal         func_640958
label_71fc24:
    if (ctx->pc == 0x71FC24u) {
        ctx->pc = 0x71FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC20u;
        // 0x71fc24: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FC28u;
        goto label_71fc28;
    }
    ctx->pc = 0x71FC20u;
    SET_GPR_U32(ctx, 31, 0x71FC28u);
    ctx->pc = 0x71FC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FC20u;
    // 0x71fc24: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FC20u, 0x71FC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FC28u;
label_71fc28:
    // 0x71fc28: 0x3c057470  lui         $a1, 0x7470
    ctx->pc = 0x71fc28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
label_71fc2c:
    // 0x71fc2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x71fc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71fc30:
    // 0x71fc30: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71fc30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71fc34:
    // 0x71fc34: 0xc190256  jal         func_640958
label_71fc38:
    if (ctx->pc == 0x71FC38u) {
        ctx->pc = 0x71FC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC34u;
        // 0x71fc38: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FC3Cu;
        goto label_71fc3c;
    }
    ctx->pc = 0x71FC34u;
    SET_GPR_U32(ctx, 31, 0x71FC3Cu);
    ctx->pc = 0x71FC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FC34u;
    // 0x71fc38: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FC34u, 0x71FC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FC3Cu;
label_71fc3c:
    // 0x71fc3c: 0x1000000b  b           . + 4 + (0xB << 2)
label_71fc40:
    if (ctx->pc == 0x71FC40u) {
        ctx->pc = 0x71FC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC3Cu;
        // 0x71fc40: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FC44u;
        goto label_71fc44;
    }
    ctx->pc = 0x71FC3Cu;
    {
        const bool branch_taken_0x71fc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC3Cu;
        // 0x71fc40: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fc3c) {
            ctx->pc = 0x71FC6Cu;
            goto label_71fc6c;
        }
    }
    ctx->pc = 0x71FC44u;
label_71fc44:
    // 0x71fc44: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x71fc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71fc48:
    // 0x71fc48: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71fc48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71fc4c:
    // 0x71fc4c: 0xc190256  jal         func_640958
label_71fc50:
    if (ctx->pc == 0x71FC50u) {
        ctx->pc = 0x71FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC4Cu;
        // 0x71fc50: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FC54u;
        goto label_71fc54;
    }
    ctx->pc = 0x71FC4Cu;
    SET_GPR_U32(ctx, 31, 0x71FC54u);
    ctx->pc = 0x71FC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FC4Cu;
    // 0x71fc50: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FC4Cu, 0x71FC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FC54u;
label_71fc54:
    // 0x71fc54: 0x3c057470  lui         $a1, 0x7470
    ctx->pc = 0x71fc54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
label_71fc58:
    // 0x71fc58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x71fc58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71fc5c:
    // 0x71fc5c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71fc5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_71fc60:
    // 0x71fc60: 0xc190256  jal         func_640958
label_71fc64:
    if (ctx->pc == 0x71FC64u) {
        ctx->pc = 0x71FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC60u;
        // 0x71fc64: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FC68u;
        goto label_71fc68;
    }
    ctx->pc = 0x71FC60u;
    SET_GPR_U32(ctx, 31, 0x71FC68u);
    ctx->pc = 0x71FC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FC60u;
    // 0x71fc64: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FC60u, 0x71FC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FC68u;
label_71fc68:
    // 0x71fc68: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x71fc68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_71fc6c:
    // 0x71fc6c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x71fc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_71fc70:
    // 0x71fc70: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x71fc70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_71fc74:
    // 0x71fc74: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x71fc74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_71fc78:
    // 0x71fc78: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_71fc7c:
    if (ctx->pc == 0x71FC7Cu) {
        ctx->pc = 0x71FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC78u;
        // 0x71fc7c: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FC80u;
        goto label_71fc80;
    }
    ctx->pc = 0x71FC78u;
    {
        const bool branch_taken_0x71fc78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC78u;
        // 0x71fc7c: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fc78) {
            ctx->pc = 0x71FCC0u;
            goto label_71fcc0;
        }
    }
    ctx->pc = 0x71FC80u;
label_71fc80:
    // 0x71fc80: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
label_71fc84:
    if (ctx->pc == 0x71FC84u) {
        ctx->pc = 0x71FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC80u;
        // 0x71fc84: 0x2a220004  slti        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FC88u;
        goto label_71fc88;
    }
    ctx->pc = 0x71FC80u;
    {
        const bool branch_taken_0x71fc80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x71FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC80u;
        // 0x71fc84: 0x2a220004  slti        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fc80) {
            ctx->pc = 0x71FC90u;
            goto label_71fc90;
        }
    }
    ctx->pc = 0x71FC88u;
label_71fc88:
    // 0x71fc88: 0x1000000c  b           . + 4 + (0xC << 2)
label_71fc8c:
    if (ctx->pc == 0x71FC8Cu) {
        ctx->pc = 0x71FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC88u;
        // 0x71fc8c: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FC90u;
        goto label_71fc90;
    }
    ctx->pc = 0x71FC88u;
    {
        const bool branch_taken_0x71fc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC88u;
        // 0x71fc8c: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fc88) {
            ctx->pc = 0x71FCBCu;
            goto label_71fcbc;
        }
    }
    ctx->pc = 0x71FC90u;
label_71fc90:
    // 0x71fc90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_71fc94:
    if (ctx->pc == 0x71FC94u) {
        ctx->pc = 0x71FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC90u;
        // 0x71fc94: 0x2622fffc  addiu       $v0, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FC98u;
        goto label_71fc98;
    }
    ctx->pc = 0x71FC90u;
    {
        const bool branch_taken_0x71fc90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC90u;
        // 0x71fc94: 0x2622fffc  addiu       $v0, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fc90) {
            ctx->pc = 0x71FCA0u;
            goto label_71fca0;
        }
    }
    ctx->pc = 0x71FC98u;
label_71fc98:
    // 0x71fc98: 0x10000008  b           . + 4 + (0x8 << 2)
label_71fc9c:
    if (ctx->pc == 0x71FC9Cu) {
        ctx->pc = 0x71FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC98u;
        // 0x71fc9c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FCA0u;
        goto label_71fca0;
    }
    ctx->pc = 0x71FC98u;
    {
        const bool branch_taken_0x71fc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FC98u;
        // 0x71fc9c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fc98) {
            ctx->pc = 0x71FCBCu;
            goto label_71fcbc;
        }
    }
    ctx->pc = 0x71FCA0u;
label_71fca0:
    // 0x71fca0: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x71fca0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_71fca4:
    // 0x71fca4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_71fca8:
    if (ctx->pc == 0x71FCA8u) {
        ctx->pc = 0x71FCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FCA4u;
        // 0x71fca8: 0x2a22000e  slti        $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FCACu;
        goto label_71fcac;
    }
    ctx->pc = 0x71FCA4u;
    {
        const bool branch_taken_0x71fca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FCA4u;
        // 0x71fca8: 0x2a22000e  slti        $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fca4) {
            ctx->pc = 0x71FCB4u;
            goto label_71fcb4;
        }
    }
    ctx->pc = 0x71FCACu;
label_71fcac:
    // 0x71fcac: 0x10000003  b           . + 4 + (0x3 << 2)
label_71fcb0:
    if (ctx->pc == 0x71FCB0u) {
        ctx->pc = 0x71FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FCACu;
        // 0x71fcb0: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FCB4u;
        goto label_71fcb4;
    }
    ctx->pc = 0x71FCACu;
    {
        const bool branch_taken_0x71fcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FCACu;
        // 0x71fcb0: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fcac) {
            ctx->pc = 0x71FCBCu;
            goto label_71fcbc;
        }
    }
    ctx->pc = 0x71FCB4u;
label_71fcb4:
    // 0x71fcb4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_71fcb8:
    if (ctx->pc == 0x71FCB8u) {
        ctx->pc = 0x71FCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FCB4u;
        // 0x71fcb8: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FCBCu;
        goto label_71fcbc;
    }
    ctx->pc = 0x71FCB4u;
    {
        const bool branch_taken_0x71fcb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71fcb4) {
            ctx->pc = 0x71FCB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71FCB4u;
            // 0x71fcb8: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71FCBCu;
            goto label_71fcbc;
        }
    }
    ctx->pc = 0x71FCBCu;
label_71fcbc:
    // 0x71fcbc: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x71fcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_71fcc0:
    // 0x71fcc0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x71fcc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_71fcc4:
    // 0x71fcc4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_71fcc8:
    if (ctx->pc == 0x71FCC8u) {
        ctx->pc = 0x71FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FCC4u;
        // 0x71fcc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FCCCu;
        goto label_71fccc;
    }
    ctx->pc = 0x71FCC4u;
    {
        const bool branch_taken_0x71fcc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FCC4u;
        // 0x71fcc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fcc4) {
            ctx->pc = 0x71FCF8u;
            goto label_71fcf8;
        }
    }
    ctx->pc = 0x71FCCCu;
label_71fccc:
    // 0x71fccc: 0x3c056174  lui         $a1, 0x6174
    ctx->pc = 0x71fcccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24948 << 16));
label_71fcd0:
    // 0x71fcd0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71fcd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71fcd4:
    // 0x71fcd4: 0xc190256  jal         func_640958
label_71fcd8:
    if (ctx->pc == 0x71FCD8u) {
        ctx->pc = 0x71FCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FCD4u;
        // 0x71fcd8: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FCDCu;
        goto label_71fcdc;
    }
    ctx->pc = 0x71FCD4u;
    SET_GPR_U32(ctx, 31, 0x71FCDCu);
    ctx->pc = 0x71FCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FCD4u;
    // 0x71fcd8: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FCD4u, 0x71FCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FCDCu;
label_71fcdc:
    // 0x71fcdc: 0x3c056174  lui         $a1, 0x6174
    ctx->pc = 0x71fcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24948 << 16));
label_71fce0:
    // 0x71fce0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x71fce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71fce4:
    // 0x71fce4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x71fce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_71fce8:
    // 0x71fce8: 0xc190256  jal         func_640958
label_71fcec:
    if (ctx->pc == 0x71FCECu) {
        ctx->pc = 0x71FCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FCE8u;
        // 0x71fcec: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FCF0u;
        goto label_71fcf0;
    }
    ctx->pc = 0x71FCE8u;
    SET_GPR_U32(ctx, 31, 0x71FCF0u);
    ctx->pc = 0x71FCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FCE8u;
    // 0x71fcec: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FCE8u, 0x71FCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FCF0u;
label_71fcf0:
    // 0x71fcf0: 0x1000000c  b           . + 4 + (0xC << 2)
label_71fcf4:
    if (ctx->pc == 0x71FCF4u) {
        ctx->pc = 0x71FCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FCF0u;
        // 0x71fcf4: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FCF8u;
        goto label_71fcf8;
    }
    ctx->pc = 0x71FCF0u;
    {
        const bool branch_taken_0x71fcf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FCF0u;
        // 0x71fcf4: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fcf0) {
            ctx->pc = 0x71FD24u;
            goto label_71fd24;
        }
    }
    ctx->pc = 0x71FCF8u;
label_71fcf8:
    // 0x71fcf8: 0x3c056174  lui         $a1, 0x6174
    ctx->pc = 0x71fcf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24948 << 16));
label_71fcfc:
    // 0x71fcfc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x71fcfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71fd00:
    // 0x71fd00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71fd00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71fd04:
    // 0x71fd04: 0xc190256  jal         func_640958
label_71fd08:
    if (ctx->pc == 0x71FD08u) {
        ctx->pc = 0x71FD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FD04u;
        // 0x71fd08: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FD0Cu;
        goto label_71fd0c;
    }
    ctx->pc = 0x71FD04u;
    SET_GPR_U32(ctx, 31, 0x71FD0Cu);
    ctx->pc = 0x71FD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FD04u;
    // 0x71fd08: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FD04u, 0x71FD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FD0Cu;
label_71fd0c:
    // 0x71fd0c: 0x3c056174  lui         $a1, 0x6174
    ctx->pc = 0x71fd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24948 << 16));
label_71fd10:
    // 0x71fd10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x71fd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71fd14:
    // 0x71fd14: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x71fd14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_71fd18:
    // 0x71fd18: 0xc190256  jal         func_640958
label_71fd1c:
    if (ctx->pc == 0x71FD1Cu) {
        ctx->pc = 0x71FD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FD18u;
        // 0x71fd1c: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FD20u;
        goto label_71fd20;
    }
    ctx->pc = 0x71FD18u;
    SET_GPR_U32(ctx, 31, 0x71FD20u);
    ctx->pc = 0x71FD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FD18u;
    // 0x71fd1c: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71FD18u, 0x71FD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FD20u;
label_71fd20:
    // 0x71fd20: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x71fd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_71fd24:
    // 0x71fd24: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x71fd24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_71fd28:
    // 0x71fd28: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x71fd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_71fd2c:
    // 0x71fd2c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x71fd2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_71fd30:
    // 0x71fd30: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_71fd34:
    if (ctx->pc == 0x71FD34u) {
        ctx->pc = 0x71FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FD30u;
        // 0x71fd34: 0x2a220009  slti        $v0, $s1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FD38u;
        goto label_71fd38;
    }
    ctx->pc = 0x71FD30u;
    {
        const bool branch_taken_0x71fd30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FD30u;
        // 0x71fd34: 0x2a220009  slti        $v0, $s1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fd30) {
            ctx->pc = 0x71FD50u;
            goto label_71fd50;
        }
    }
    ctx->pc = 0x71FD38u;
label_71fd38:
    // 0x71fd38: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_71fd3c:
    if (ctx->pc == 0x71FD3Cu) {
        ctx->pc = 0x71FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FD38u;
        // 0x71fd3c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FD40u;
        goto label_71fd40;
    }
    ctx->pc = 0x71FD38u;
    {
        const bool branch_taken_0x71fd38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FD38u;
        // 0x71fd3c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fd38) {
            ctx->pc = 0x71FD50u;
            goto label_71fd50;
        }
    }
    ctx->pc = 0x71FD40u;
label_71fd40:
    // 0x71fd40: 0x2a220011  slti        $v0, $s1, 0x11
    ctx->pc = 0x71fd40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)17) ? 1 : 0);
label_71fd44:
    // 0x71fd44: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_71fd48:
    if (ctx->pc == 0x71FD48u) {
        ctx->pc = 0x71FD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FD44u;
        // 0x71fd48: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FD4Cu;
        goto label_71fd4c;
    }
    ctx->pc = 0x71FD44u;
    {
        const bool branch_taken_0x71fd44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FD44u;
        // 0x71fd48: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fd44) {
            ctx->pc = 0x71FD50u;
            goto label_71fd50;
        }
    }
    ctx->pc = 0x71FD4Cu;
label_71fd4c:
    // 0x71fd4c: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x71fd4cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71fd50:
    // 0x71fd50: 0xc156e22  jal         func_55B888
label_71fd54:
    if (ctx->pc == 0x71FD54u) {
        ctx->pc = 0x71FD58u;
        goto label_71fd58;
    }
    ctx->pc = 0x71FD50u;
    SET_GPR_U32(ctx, 31, 0x71FD58u);
    ctx->pc = 0x55B888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B888u, 0x71FD50u, 0x71FD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FD58u;
label_71fd58:
    // 0x71fd58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71fd58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71fd5c:
    // 0x71fd5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71fd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71fd60:
    // 0x71fd60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71fd60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71fd64:
    // 0x71fd64: 0xc1e84ae  jal         func_7A12B8
label_71fd68:
    if (ctx->pc == 0x71FD68u) {
        ctx->pc = 0x71FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FD64u;
        // 0x71fd68: 0x24060105  addiu       $a2, $zero, 0x105 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FD6Cu;
        goto label_71fd6c;
    }
    ctx->pc = 0x71FD64u;
    SET_GPR_U32(ctx, 31, 0x71FD6Cu);
    ctx->pc = 0x71FD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FD64u;
    // 0x71fd68: 0x24060105  addiu       $a2, $zero, 0x105 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71FD64u, 0x71FD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FD6Cu;
label_71fd6c:
    // 0x71fd6c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x71fd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71fd70:
    // 0x71fd70: 0x3c0c0089  lui         $t4, 0x89
    ctx->pc = 0x71fd70u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)137 << 16));
label_71fd74:
    // 0x71fd74: 0x8d8cc570  lw          $t4, -0x3A90($t4)
    ctx->pc = 0x71fd74u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294952304)));
label_71fd78:
    // 0x71fd78: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x71fd78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_71fd7c:
    // 0x71fd7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71fd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71fd80:
    // 0x71fd80: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x71fd80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_71fd84:
    // 0x71fd84: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x71fd84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_71fd88:
    // 0x71fd88: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x71fd88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71fd8c:
    // 0x71fd8c: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x71fd8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_71fd90:
    // 0x71fd90: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x71fd90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_71fd94:
    // 0x71fd94: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x71fd94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_71fd98:
    // 0x71fd98: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x71fd98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_71fd9c:
    // 0x71fd9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x71fd9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71fda0:
    // 0x71fda0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x71fda0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71fda4:
    // 0x71fda4: 0x180f809  jalr        $t4
label_71fda8:
    if (ctx->pc == 0x71FDA8u) {
        ctx->pc = 0x71FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FDA4u;
        // 0x71fda8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FDACu;
        goto label_71fdac;
    }
    ctx->pc = 0x71FDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 12);
        SET_GPR_U32(ctx, 31, 0x71FDACu);
        ctx->pc = 0x71FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FDA4u;
        // 0x71fda8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71FDA4u, 0x71FDACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71FDACu;
label_71fdac:
    // 0x71fdac: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x71fdacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_71fdb0:
    // 0x71fdb0: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x71fdb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_71fdb4:
    // 0x71fdb4: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x71fdb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_71fdb8:
    // 0x71fdb8: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x71fdb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_71fdbc:
    // 0x71fdbc: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x71fdbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_71fdc0:
    // 0x71fdc0: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x71fdc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_71fdc4:
    // 0x71fdc4: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x71fdc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_71fdc8:
    // 0x71fdc8: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x71fdc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_71fdcc:
    // 0x71fdcc: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x71fdccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_71fdd0:
    // 0x71fdd0: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x71fdd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_71fdd4:
    // 0x71fdd4: 0xc7b401b0  lwc1        $f20, 0x1B0($sp)
    ctx->pc = 0x71fdd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_71fdd8:
    // 0x71fdd8: 0x3e00008  jr          $ra
label_71fddc:
    if (ctx->pc == 0x71FDDCu) {
        ctx->pc = 0x71FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FDD8u;
        // 0x71fddc: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71FDE0u;
        goto label_fallthrough_0x71fdd8;
    }
    ctx->pc = 0x71FDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FDD8u;
        // 0x71fddc: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71FDD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x71fdd8:
    ctx->pc = 0x71FDE0u;
}
