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

// Function: sub_0039E628
// Address: 0x39e628 - 0x39f130
void sub_0039E628_0x39e628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039E628_0x39e628");
#endif

    switch (ctx->pc) {
        case 0x39e628u: goto label_39e628;
        case 0x39e62cu: goto label_39e62c;
        case 0x39e630u: goto label_39e630;
        case 0x39e634u: goto label_39e634;
        case 0x39e638u: goto label_39e638;
        case 0x39e63cu: goto label_39e63c;
        case 0x39e640u: goto label_39e640;
        case 0x39e644u: goto label_39e644;
        case 0x39e648u: goto label_39e648;
        case 0x39e64cu: goto label_39e64c;
        case 0x39e650u: goto label_39e650;
        case 0x39e654u: goto label_39e654;
        case 0x39e658u: goto label_39e658;
        case 0x39e65cu: goto label_39e65c;
        case 0x39e660u: goto label_39e660;
        case 0x39e664u: goto label_39e664;
        case 0x39e668u: goto label_39e668;
        case 0x39e66cu: goto label_39e66c;
        case 0x39e670u: goto label_39e670;
        case 0x39e674u: goto label_39e674;
        case 0x39e678u: goto label_39e678;
        case 0x39e67cu: goto label_39e67c;
        case 0x39e680u: goto label_39e680;
        case 0x39e684u: goto label_39e684;
        case 0x39e688u: goto label_39e688;
        case 0x39e68cu: goto label_39e68c;
        case 0x39e690u: goto label_39e690;
        case 0x39e694u: goto label_39e694;
        case 0x39e698u: goto label_39e698;
        case 0x39e69cu: goto label_39e69c;
        case 0x39e6a0u: goto label_39e6a0;
        case 0x39e6a4u: goto label_39e6a4;
        case 0x39e6a8u: goto label_39e6a8;
        case 0x39e6acu: goto label_39e6ac;
        case 0x39e6b0u: goto label_39e6b0;
        case 0x39e6b4u: goto label_39e6b4;
        case 0x39e6b8u: goto label_39e6b8;
        case 0x39e6bcu: goto label_39e6bc;
        case 0x39e6c0u: goto label_39e6c0;
        case 0x39e6c4u: goto label_39e6c4;
        case 0x39e6c8u: goto label_39e6c8;
        case 0x39e6ccu: goto label_39e6cc;
        case 0x39e6d0u: goto label_39e6d0;
        case 0x39e6d4u: goto label_39e6d4;
        case 0x39e6d8u: goto label_39e6d8;
        case 0x39e6dcu: goto label_39e6dc;
        case 0x39e6e0u: goto label_39e6e0;
        case 0x39e6e4u: goto label_39e6e4;
        case 0x39e6e8u: goto label_39e6e8;
        case 0x39e6ecu: goto label_39e6ec;
        case 0x39e6f0u: goto label_39e6f0;
        case 0x39e6f4u: goto label_39e6f4;
        case 0x39e6f8u: goto label_39e6f8;
        case 0x39e6fcu: goto label_39e6fc;
        case 0x39e700u: goto label_39e700;
        case 0x39e704u: goto label_39e704;
        case 0x39e708u: goto label_39e708;
        case 0x39e70cu: goto label_39e70c;
        case 0x39e710u: goto label_39e710;
        case 0x39e714u: goto label_39e714;
        case 0x39e718u: goto label_39e718;
        case 0x39e71cu: goto label_39e71c;
        case 0x39e720u: goto label_39e720;
        case 0x39e724u: goto label_39e724;
        case 0x39e728u: goto label_39e728;
        case 0x39e72cu: goto label_39e72c;
        case 0x39e730u: goto label_39e730;
        case 0x39e734u: goto label_39e734;
        case 0x39e738u: goto label_39e738;
        case 0x39e73cu: goto label_39e73c;
        case 0x39e740u: goto label_39e740;
        case 0x39e744u: goto label_39e744;
        case 0x39e748u: goto label_39e748;
        case 0x39e74cu: goto label_39e74c;
        case 0x39e750u: goto label_39e750;
        case 0x39e754u: goto label_39e754;
        case 0x39e758u: goto label_39e758;
        case 0x39e75cu: goto label_39e75c;
        case 0x39e760u: goto label_39e760;
        case 0x39e764u: goto label_39e764;
        case 0x39e768u: goto label_39e768;
        case 0x39e76cu: goto label_39e76c;
        case 0x39e770u: goto label_39e770;
        case 0x39e774u: goto label_39e774;
        case 0x39e778u: goto label_39e778;
        case 0x39e77cu: goto label_39e77c;
        case 0x39e780u: goto label_39e780;
        case 0x39e784u: goto label_39e784;
        case 0x39e788u: goto label_39e788;
        case 0x39e78cu: goto label_39e78c;
        case 0x39e790u: goto label_39e790;
        case 0x39e794u: goto label_39e794;
        case 0x39e798u: goto label_39e798;
        case 0x39e79cu: goto label_39e79c;
        case 0x39e7a0u: goto label_39e7a0;
        case 0x39e7a4u: goto label_39e7a4;
        case 0x39e7a8u: goto label_39e7a8;
        case 0x39e7acu: goto label_39e7ac;
        case 0x39e7b0u: goto label_39e7b0;
        case 0x39e7b4u: goto label_39e7b4;
        case 0x39e7b8u: goto label_39e7b8;
        case 0x39e7bcu: goto label_39e7bc;
        case 0x39e7c0u: goto label_39e7c0;
        case 0x39e7c4u: goto label_39e7c4;
        case 0x39e7c8u: goto label_39e7c8;
        case 0x39e7ccu: goto label_39e7cc;
        case 0x39e7d0u: goto label_39e7d0;
        case 0x39e7d4u: goto label_39e7d4;
        case 0x39e7d8u: goto label_39e7d8;
        case 0x39e7dcu: goto label_39e7dc;
        case 0x39e7e0u: goto label_39e7e0;
        case 0x39e7e4u: goto label_39e7e4;
        case 0x39e7e8u: goto label_39e7e8;
        case 0x39e7ecu: goto label_39e7ec;
        case 0x39e7f0u: goto label_39e7f0;
        case 0x39e7f4u: goto label_39e7f4;
        case 0x39e7f8u: goto label_39e7f8;
        case 0x39e7fcu: goto label_39e7fc;
        case 0x39e800u: goto label_39e800;
        case 0x39e804u: goto label_39e804;
        case 0x39e808u: goto label_39e808;
        case 0x39e80cu: goto label_39e80c;
        case 0x39e810u: goto label_39e810;
        case 0x39e814u: goto label_39e814;
        case 0x39e818u: goto label_39e818;
        case 0x39e81cu: goto label_39e81c;
        case 0x39e820u: goto label_39e820;
        case 0x39e824u: goto label_39e824;
        case 0x39e828u: goto label_39e828;
        case 0x39e82cu: goto label_39e82c;
        case 0x39e830u: goto label_39e830;
        case 0x39e834u: goto label_39e834;
        case 0x39e838u: goto label_39e838;
        case 0x39e83cu: goto label_39e83c;
        case 0x39e840u: goto label_39e840;
        case 0x39e844u: goto label_39e844;
        case 0x39e848u: goto label_39e848;
        case 0x39e84cu: goto label_39e84c;
        case 0x39e850u: goto label_39e850;
        case 0x39e854u: goto label_39e854;
        case 0x39e858u: goto label_39e858;
        case 0x39e85cu: goto label_39e85c;
        case 0x39e860u: goto label_39e860;
        case 0x39e864u: goto label_39e864;
        case 0x39e868u: goto label_39e868;
        case 0x39e86cu: goto label_39e86c;
        case 0x39e870u: goto label_39e870;
        case 0x39e874u: goto label_39e874;
        case 0x39e878u: goto label_39e878;
        case 0x39e87cu: goto label_39e87c;
        case 0x39e880u: goto label_39e880;
        case 0x39e884u: goto label_39e884;
        case 0x39e888u: goto label_39e888;
        case 0x39e88cu: goto label_39e88c;
        case 0x39e890u: goto label_39e890;
        case 0x39e894u: goto label_39e894;
        case 0x39e898u: goto label_39e898;
        case 0x39e89cu: goto label_39e89c;
        case 0x39e8a0u: goto label_39e8a0;
        case 0x39e8a4u: goto label_39e8a4;
        case 0x39e8a8u: goto label_39e8a8;
        case 0x39e8acu: goto label_39e8ac;
        case 0x39e8b0u: goto label_39e8b0;
        case 0x39e8b4u: goto label_39e8b4;
        case 0x39e8b8u: goto label_39e8b8;
        case 0x39e8bcu: goto label_39e8bc;
        case 0x39e8c0u: goto label_39e8c0;
        case 0x39e8c4u: goto label_39e8c4;
        case 0x39e8c8u: goto label_39e8c8;
        case 0x39e8ccu: goto label_39e8cc;
        case 0x39e8d0u: goto label_39e8d0;
        case 0x39e8d4u: goto label_39e8d4;
        case 0x39e8d8u: goto label_39e8d8;
        case 0x39e8dcu: goto label_39e8dc;
        case 0x39e8e0u: goto label_39e8e0;
        case 0x39e8e4u: goto label_39e8e4;
        case 0x39e8e8u: goto label_39e8e8;
        case 0x39e8ecu: goto label_39e8ec;
        case 0x39e8f0u: goto label_39e8f0;
        case 0x39e8f4u: goto label_39e8f4;
        case 0x39e8f8u: goto label_39e8f8;
        case 0x39e8fcu: goto label_39e8fc;
        case 0x39e900u: goto label_39e900;
        case 0x39e904u: goto label_39e904;
        case 0x39e908u: goto label_39e908;
        case 0x39e90cu: goto label_39e90c;
        case 0x39e910u: goto label_39e910;
        case 0x39e914u: goto label_39e914;
        case 0x39e918u: goto label_39e918;
        case 0x39e91cu: goto label_39e91c;
        case 0x39e920u: goto label_39e920;
        case 0x39e924u: goto label_39e924;
        case 0x39e928u: goto label_39e928;
        case 0x39e92cu: goto label_39e92c;
        case 0x39e930u: goto label_39e930;
        case 0x39e934u: goto label_39e934;
        case 0x39e938u: goto label_39e938;
        case 0x39e93cu: goto label_39e93c;
        case 0x39e940u: goto label_39e940;
        case 0x39e944u: goto label_39e944;
        case 0x39e948u: goto label_39e948;
        case 0x39e94cu: goto label_39e94c;
        case 0x39e950u: goto label_39e950;
        case 0x39e954u: goto label_39e954;
        case 0x39e958u: goto label_39e958;
        case 0x39e95cu: goto label_39e95c;
        case 0x39e960u: goto label_39e960;
        case 0x39e964u: goto label_39e964;
        case 0x39e968u: goto label_39e968;
        case 0x39e96cu: goto label_39e96c;
        case 0x39e970u: goto label_39e970;
        case 0x39e974u: goto label_39e974;
        case 0x39e978u: goto label_39e978;
        case 0x39e97cu: goto label_39e97c;
        case 0x39e980u: goto label_39e980;
        case 0x39e984u: goto label_39e984;
        case 0x39e988u: goto label_39e988;
        case 0x39e98cu: goto label_39e98c;
        case 0x39e990u: goto label_39e990;
        case 0x39e994u: goto label_39e994;
        case 0x39e998u: goto label_39e998;
        case 0x39e99cu: goto label_39e99c;
        case 0x39e9a0u: goto label_39e9a0;
        case 0x39e9a4u: goto label_39e9a4;
        case 0x39e9a8u: goto label_39e9a8;
        case 0x39e9acu: goto label_39e9ac;
        case 0x39e9b0u: goto label_39e9b0;
        case 0x39e9b4u: goto label_39e9b4;
        case 0x39e9b8u: goto label_39e9b8;
        case 0x39e9bcu: goto label_39e9bc;
        case 0x39e9c0u: goto label_39e9c0;
        case 0x39e9c4u: goto label_39e9c4;
        case 0x39e9c8u: goto label_39e9c8;
        case 0x39e9ccu: goto label_39e9cc;
        case 0x39e9d0u: goto label_39e9d0;
        case 0x39e9d4u: goto label_39e9d4;
        case 0x39e9d8u: goto label_39e9d8;
        case 0x39e9dcu: goto label_39e9dc;
        case 0x39e9e0u: goto label_39e9e0;
        case 0x39e9e4u: goto label_39e9e4;
        case 0x39e9e8u: goto label_39e9e8;
        case 0x39e9ecu: goto label_39e9ec;
        case 0x39e9f0u: goto label_39e9f0;
        case 0x39e9f4u: goto label_39e9f4;
        case 0x39e9f8u: goto label_39e9f8;
        case 0x39e9fcu: goto label_39e9fc;
        case 0x39ea00u: goto label_39ea00;
        case 0x39ea04u: goto label_39ea04;
        case 0x39ea08u: goto label_39ea08;
        case 0x39ea0cu: goto label_39ea0c;
        case 0x39ea10u: goto label_39ea10;
        case 0x39ea14u: goto label_39ea14;
        case 0x39ea18u: goto label_39ea18;
        case 0x39ea1cu: goto label_39ea1c;
        case 0x39ea20u: goto label_39ea20;
        case 0x39ea24u: goto label_39ea24;
        case 0x39ea28u: goto label_39ea28;
        case 0x39ea2cu: goto label_39ea2c;
        case 0x39ea30u: goto label_39ea30;
        case 0x39ea34u: goto label_39ea34;
        case 0x39ea38u: goto label_39ea38;
        case 0x39ea3cu: goto label_39ea3c;
        case 0x39ea40u: goto label_39ea40;
        case 0x39ea44u: goto label_39ea44;
        case 0x39ea48u: goto label_39ea48;
        case 0x39ea4cu: goto label_39ea4c;
        case 0x39ea50u: goto label_39ea50;
        case 0x39ea54u: goto label_39ea54;
        case 0x39ea58u: goto label_39ea58;
        case 0x39ea5cu: goto label_39ea5c;
        case 0x39ea60u: goto label_39ea60;
        case 0x39ea64u: goto label_39ea64;
        case 0x39ea68u: goto label_39ea68;
        case 0x39ea6cu: goto label_39ea6c;
        case 0x39ea70u: goto label_39ea70;
        case 0x39ea74u: goto label_39ea74;
        case 0x39ea78u: goto label_39ea78;
        case 0x39ea7cu: goto label_39ea7c;
        case 0x39ea80u: goto label_39ea80;
        case 0x39ea84u: goto label_39ea84;
        case 0x39ea88u: goto label_39ea88;
        case 0x39ea8cu: goto label_39ea8c;
        case 0x39ea90u: goto label_39ea90;
        case 0x39ea94u: goto label_39ea94;
        case 0x39ea98u: goto label_39ea98;
        case 0x39ea9cu: goto label_39ea9c;
        case 0x39eaa0u: goto label_39eaa0;
        case 0x39eaa4u: goto label_39eaa4;
        case 0x39eaa8u: goto label_39eaa8;
        case 0x39eaacu: goto label_39eaac;
        case 0x39eab0u: goto label_39eab0;
        case 0x39eab4u: goto label_39eab4;
        case 0x39eab8u: goto label_39eab8;
        case 0x39eabcu: goto label_39eabc;
        case 0x39eac0u: goto label_39eac0;
        case 0x39eac4u: goto label_39eac4;
        case 0x39eac8u: goto label_39eac8;
        case 0x39eaccu: goto label_39eacc;
        case 0x39ead0u: goto label_39ead0;
        case 0x39ead4u: goto label_39ead4;
        case 0x39ead8u: goto label_39ead8;
        case 0x39eadcu: goto label_39eadc;
        case 0x39eae0u: goto label_39eae0;
        case 0x39eae4u: goto label_39eae4;
        case 0x39eae8u: goto label_39eae8;
        case 0x39eaecu: goto label_39eaec;
        case 0x39eaf0u: goto label_39eaf0;
        case 0x39eaf4u: goto label_39eaf4;
        case 0x39eaf8u: goto label_39eaf8;
        case 0x39eafcu: goto label_39eafc;
        case 0x39eb00u: goto label_39eb00;
        case 0x39eb04u: goto label_39eb04;
        case 0x39eb08u: goto label_39eb08;
        case 0x39eb0cu: goto label_39eb0c;
        case 0x39eb10u: goto label_39eb10;
        case 0x39eb14u: goto label_39eb14;
        case 0x39eb18u: goto label_39eb18;
        case 0x39eb1cu: goto label_39eb1c;
        case 0x39eb20u: goto label_39eb20;
        case 0x39eb24u: goto label_39eb24;
        case 0x39eb28u: goto label_39eb28;
        case 0x39eb2cu: goto label_39eb2c;
        case 0x39eb30u: goto label_39eb30;
        case 0x39eb34u: goto label_39eb34;
        case 0x39eb38u: goto label_39eb38;
        case 0x39eb3cu: goto label_39eb3c;
        case 0x39eb40u: goto label_39eb40;
        case 0x39eb44u: goto label_39eb44;
        case 0x39eb48u: goto label_39eb48;
        case 0x39eb4cu: goto label_39eb4c;
        case 0x39eb50u: goto label_39eb50;
        case 0x39eb54u: goto label_39eb54;
        case 0x39eb58u: goto label_39eb58;
        case 0x39eb5cu: goto label_39eb5c;
        case 0x39eb60u: goto label_39eb60;
        case 0x39eb64u: goto label_39eb64;
        case 0x39eb68u: goto label_39eb68;
        case 0x39eb6cu: goto label_39eb6c;
        case 0x39eb70u: goto label_39eb70;
        case 0x39eb74u: goto label_39eb74;
        case 0x39eb78u: goto label_39eb78;
        case 0x39eb7cu: goto label_39eb7c;
        case 0x39eb80u: goto label_39eb80;
        case 0x39eb84u: goto label_39eb84;
        case 0x39eb88u: goto label_39eb88;
        case 0x39eb8cu: goto label_39eb8c;
        case 0x39eb90u: goto label_39eb90;
        case 0x39eb94u: goto label_39eb94;
        case 0x39eb98u: goto label_39eb98;
        case 0x39eb9cu: goto label_39eb9c;
        case 0x39eba0u: goto label_39eba0;
        case 0x39eba4u: goto label_39eba4;
        case 0x39eba8u: goto label_39eba8;
        case 0x39ebacu: goto label_39ebac;
        case 0x39ebb0u: goto label_39ebb0;
        case 0x39ebb4u: goto label_39ebb4;
        case 0x39ebb8u: goto label_39ebb8;
        case 0x39ebbcu: goto label_39ebbc;
        case 0x39ebc0u: goto label_39ebc0;
        case 0x39ebc4u: goto label_39ebc4;
        case 0x39ebc8u: goto label_39ebc8;
        case 0x39ebccu: goto label_39ebcc;
        case 0x39ebd0u: goto label_39ebd0;
        case 0x39ebd4u: goto label_39ebd4;
        case 0x39ebd8u: goto label_39ebd8;
        case 0x39ebdcu: goto label_39ebdc;
        case 0x39ebe0u: goto label_39ebe0;
        case 0x39ebe4u: goto label_39ebe4;
        case 0x39ebe8u: goto label_39ebe8;
        case 0x39ebecu: goto label_39ebec;
        case 0x39ebf0u: goto label_39ebf0;
        case 0x39ebf4u: goto label_39ebf4;
        case 0x39ebf8u: goto label_39ebf8;
        case 0x39ebfcu: goto label_39ebfc;
        case 0x39ec00u: goto label_39ec00;
        case 0x39ec04u: goto label_39ec04;
        case 0x39ec08u: goto label_39ec08;
        case 0x39ec0cu: goto label_39ec0c;
        case 0x39ec10u: goto label_39ec10;
        case 0x39ec14u: goto label_39ec14;
        case 0x39ec18u: goto label_39ec18;
        case 0x39ec1cu: goto label_39ec1c;
        case 0x39ec20u: goto label_39ec20;
        case 0x39ec24u: goto label_39ec24;
        case 0x39ec28u: goto label_39ec28;
        case 0x39ec2cu: goto label_39ec2c;
        case 0x39ec30u: goto label_39ec30;
        case 0x39ec34u: goto label_39ec34;
        case 0x39ec38u: goto label_39ec38;
        case 0x39ec3cu: goto label_39ec3c;
        case 0x39ec40u: goto label_39ec40;
        case 0x39ec44u: goto label_39ec44;
        case 0x39ec48u: goto label_39ec48;
        case 0x39ec4cu: goto label_39ec4c;
        case 0x39ec50u: goto label_39ec50;
        case 0x39ec54u: goto label_39ec54;
        case 0x39ec58u: goto label_39ec58;
        case 0x39ec5cu: goto label_39ec5c;
        case 0x39ec60u: goto label_39ec60;
        case 0x39ec64u: goto label_39ec64;
        case 0x39ec68u: goto label_39ec68;
        case 0x39ec6cu: goto label_39ec6c;
        case 0x39ec70u: goto label_39ec70;
        case 0x39ec74u: goto label_39ec74;
        case 0x39ec78u: goto label_39ec78;
        case 0x39ec7cu: goto label_39ec7c;
        case 0x39ec80u: goto label_39ec80;
        case 0x39ec84u: goto label_39ec84;
        case 0x39ec88u: goto label_39ec88;
        case 0x39ec8cu: goto label_39ec8c;
        case 0x39ec90u: goto label_39ec90;
        case 0x39ec94u: goto label_39ec94;
        case 0x39ec98u: goto label_39ec98;
        case 0x39ec9cu: goto label_39ec9c;
        case 0x39eca0u: goto label_39eca0;
        case 0x39eca4u: goto label_39eca4;
        case 0x39eca8u: goto label_39eca8;
        case 0x39ecacu: goto label_39ecac;
        case 0x39ecb0u: goto label_39ecb0;
        case 0x39ecb4u: goto label_39ecb4;
        case 0x39ecb8u: goto label_39ecb8;
        case 0x39ecbcu: goto label_39ecbc;
        case 0x39ecc0u: goto label_39ecc0;
        case 0x39ecc4u: goto label_39ecc4;
        case 0x39ecc8u: goto label_39ecc8;
        case 0x39ecccu: goto label_39eccc;
        case 0x39ecd0u: goto label_39ecd0;
        case 0x39ecd4u: goto label_39ecd4;
        case 0x39ecd8u: goto label_39ecd8;
        case 0x39ecdcu: goto label_39ecdc;
        case 0x39ece0u: goto label_39ece0;
        case 0x39ece4u: goto label_39ece4;
        case 0x39ece8u: goto label_39ece8;
        case 0x39ececu: goto label_39ecec;
        case 0x39ecf0u: goto label_39ecf0;
        case 0x39ecf4u: goto label_39ecf4;
        case 0x39ecf8u: goto label_39ecf8;
        case 0x39ecfcu: goto label_39ecfc;
        case 0x39ed00u: goto label_39ed00;
        case 0x39ed04u: goto label_39ed04;
        case 0x39ed08u: goto label_39ed08;
        case 0x39ed0cu: goto label_39ed0c;
        case 0x39ed10u: goto label_39ed10;
        case 0x39ed14u: goto label_39ed14;
        case 0x39ed18u: goto label_39ed18;
        case 0x39ed1cu: goto label_39ed1c;
        case 0x39ed20u: goto label_39ed20;
        case 0x39ed24u: goto label_39ed24;
        case 0x39ed28u: goto label_39ed28;
        case 0x39ed2cu: goto label_39ed2c;
        case 0x39ed30u: goto label_39ed30;
        case 0x39ed34u: goto label_39ed34;
        case 0x39ed38u: goto label_39ed38;
        case 0x39ed3cu: goto label_39ed3c;
        case 0x39ed40u: goto label_39ed40;
        case 0x39ed44u: goto label_39ed44;
        case 0x39ed48u: goto label_39ed48;
        case 0x39ed4cu: goto label_39ed4c;
        case 0x39ed50u: goto label_39ed50;
        case 0x39ed54u: goto label_39ed54;
        case 0x39ed58u: goto label_39ed58;
        case 0x39ed5cu: goto label_39ed5c;
        case 0x39ed60u: goto label_39ed60;
        case 0x39ed64u: goto label_39ed64;
        case 0x39ed68u: goto label_39ed68;
        case 0x39ed6cu: goto label_39ed6c;
        case 0x39ed70u: goto label_39ed70;
        case 0x39ed74u: goto label_39ed74;
        case 0x39ed78u: goto label_39ed78;
        case 0x39ed7cu: goto label_39ed7c;
        case 0x39ed80u: goto label_39ed80;
        case 0x39ed84u: goto label_39ed84;
        case 0x39ed88u: goto label_39ed88;
        case 0x39ed8cu: goto label_39ed8c;
        case 0x39ed90u: goto label_39ed90;
        case 0x39ed94u: goto label_39ed94;
        case 0x39ed98u: goto label_39ed98;
        case 0x39ed9cu: goto label_39ed9c;
        case 0x39eda0u: goto label_39eda0;
        case 0x39eda4u: goto label_39eda4;
        case 0x39eda8u: goto label_39eda8;
        case 0x39edacu: goto label_39edac;
        case 0x39edb0u: goto label_39edb0;
        case 0x39edb4u: goto label_39edb4;
        case 0x39edb8u: goto label_39edb8;
        case 0x39edbcu: goto label_39edbc;
        case 0x39edc0u: goto label_39edc0;
        case 0x39edc4u: goto label_39edc4;
        case 0x39edc8u: goto label_39edc8;
        case 0x39edccu: goto label_39edcc;
        case 0x39edd0u: goto label_39edd0;
        case 0x39edd4u: goto label_39edd4;
        case 0x39edd8u: goto label_39edd8;
        case 0x39eddcu: goto label_39eddc;
        case 0x39ede0u: goto label_39ede0;
        case 0x39ede4u: goto label_39ede4;
        case 0x39ede8u: goto label_39ede8;
        case 0x39edecu: goto label_39edec;
        case 0x39edf0u: goto label_39edf0;
        case 0x39edf4u: goto label_39edf4;
        case 0x39edf8u: goto label_39edf8;
        case 0x39edfcu: goto label_39edfc;
        case 0x39ee00u: goto label_39ee00;
        case 0x39ee04u: goto label_39ee04;
        case 0x39ee08u: goto label_39ee08;
        case 0x39ee0cu: goto label_39ee0c;
        case 0x39ee10u: goto label_39ee10;
        case 0x39ee14u: goto label_39ee14;
        case 0x39ee18u: goto label_39ee18;
        case 0x39ee1cu: goto label_39ee1c;
        case 0x39ee20u: goto label_39ee20;
        case 0x39ee24u: goto label_39ee24;
        case 0x39ee28u: goto label_39ee28;
        case 0x39ee2cu: goto label_39ee2c;
        case 0x39ee30u: goto label_39ee30;
        case 0x39ee34u: goto label_39ee34;
        case 0x39ee38u: goto label_39ee38;
        case 0x39ee3cu: goto label_39ee3c;
        case 0x39ee40u: goto label_39ee40;
        case 0x39ee44u: goto label_39ee44;
        case 0x39ee48u: goto label_39ee48;
        case 0x39ee4cu: goto label_39ee4c;
        case 0x39ee50u: goto label_39ee50;
        case 0x39ee54u: goto label_39ee54;
        case 0x39ee58u: goto label_39ee58;
        case 0x39ee5cu: goto label_39ee5c;
        case 0x39ee60u: goto label_39ee60;
        case 0x39ee64u: goto label_39ee64;
        case 0x39ee68u: goto label_39ee68;
        case 0x39ee6cu: goto label_39ee6c;
        case 0x39ee70u: goto label_39ee70;
        case 0x39ee74u: goto label_39ee74;
        case 0x39ee78u: goto label_39ee78;
        case 0x39ee7cu: goto label_39ee7c;
        case 0x39ee80u: goto label_39ee80;
        case 0x39ee84u: goto label_39ee84;
        case 0x39ee88u: goto label_39ee88;
        case 0x39ee8cu: goto label_39ee8c;
        case 0x39ee90u: goto label_39ee90;
        case 0x39ee94u: goto label_39ee94;
        case 0x39ee98u: goto label_39ee98;
        case 0x39ee9cu: goto label_39ee9c;
        case 0x39eea0u: goto label_39eea0;
        case 0x39eea4u: goto label_39eea4;
        case 0x39eea8u: goto label_39eea8;
        case 0x39eeacu: goto label_39eeac;
        case 0x39eeb0u: goto label_39eeb0;
        case 0x39eeb4u: goto label_39eeb4;
        case 0x39eeb8u: goto label_39eeb8;
        case 0x39eebcu: goto label_39eebc;
        case 0x39eec0u: goto label_39eec0;
        case 0x39eec4u: goto label_39eec4;
        case 0x39eec8u: goto label_39eec8;
        case 0x39eeccu: goto label_39eecc;
        case 0x39eed0u: goto label_39eed0;
        case 0x39eed4u: goto label_39eed4;
        case 0x39eed8u: goto label_39eed8;
        case 0x39eedcu: goto label_39eedc;
        case 0x39eee0u: goto label_39eee0;
        case 0x39eee4u: goto label_39eee4;
        case 0x39eee8u: goto label_39eee8;
        case 0x39eeecu: goto label_39eeec;
        case 0x39eef0u: goto label_39eef0;
        case 0x39eef4u: goto label_39eef4;
        case 0x39eef8u: goto label_39eef8;
        case 0x39eefcu: goto label_39eefc;
        case 0x39ef00u: goto label_39ef00;
        case 0x39ef04u: goto label_39ef04;
        case 0x39ef08u: goto label_39ef08;
        case 0x39ef0cu: goto label_39ef0c;
        case 0x39ef10u: goto label_39ef10;
        case 0x39ef14u: goto label_39ef14;
        case 0x39ef18u: goto label_39ef18;
        case 0x39ef1cu: goto label_39ef1c;
        case 0x39ef20u: goto label_39ef20;
        case 0x39ef24u: goto label_39ef24;
        case 0x39ef28u: goto label_39ef28;
        case 0x39ef2cu: goto label_39ef2c;
        case 0x39ef30u: goto label_39ef30;
        case 0x39ef34u: goto label_39ef34;
        case 0x39ef38u: goto label_39ef38;
        case 0x39ef3cu: goto label_39ef3c;
        case 0x39ef40u: goto label_39ef40;
        case 0x39ef44u: goto label_39ef44;
        case 0x39ef48u: goto label_39ef48;
        case 0x39ef4cu: goto label_39ef4c;
        case 0x39ef50u: goto label_39ef50;
        case 0x39ef54u: goto label_39ef54;
        case 0x39ef58u: goto label_39ef58;
        case 0x39ef5cu: goto label_39ef5c;
        case 0x39ef60u: goto label_39ef60;
        case 0x39ef64u: goto label_39ef64;
        case 0x39ef68u: goto label_39ef68;
        case 0x39ef6cu: goto label_39ef6c;
        case 0x39ef70u: goto label_39ef70;
        case 0x39ef74u: goto label_39ef74;
        case 0x39ef78u: goto label_39ef78;
        case 0x39ef7cu: goto label_39ef7c;
        case 0x39ef80u: goto label_39ef80;
        case 0x39ef84u: goto label_39ef84;
        case 0x39ef88u: goto label_39ef88;
        case 0x39ef8cu: goto label_39ef8c;
        case 0x39ef90u: goto label_39ef90;
        case 0x39ef94u: goto label_39ef94;
        case 0x39ef98u: goto label_39ef98;
        case 0x39ef9cu: goto label_39ef9c;
        case 0x39efa0u: goto label_39efa0;
        case 0x39efa4u: goto label_39efa4;
        case 0x39efa8u: goto label_39efa8;
        case 0x39efacu: goto label_39efac;
        case 0x39efb0u: goto label_39efb0;
        case 0x39efb4u: goto label_39efb4;
        case 0x39efb8u: goto label_39efb8;
        case 0x39efbcu: goto label_39efbc;
        case 0x39efc0u: goto label_39efc0;
        case 0x39efc4u: goto label_39efc4;
        case 0x39efc8u: goto label_39efc8;
        case 0x39efccu: goto label_39efcc;
        case 0x39efd0u: goto label_39efd0;
        case 0x39efd4u: goto label_39efd4;
        case 0x39efd8u: goto label_39efd8;
        case 0x39efdcu: goto label_39efdc;
        case 0x39efe0u: goto label_39efe0;
        case 0x39efe4u: goto label_39efe4;
        case 0x39efe8u: goto label_39efe8;
        case 0x39efecu: goto label_39efec;
        case 0x39eff0u: goto label_39eff0;
        case 0x39eff4u: goto label_39eff4;
        case 0x39eff8u: goto label_39eff8;
        case 0x39effcu: goto label_39effc;
        case 0x39f000u: goto label_39f000;
        case 0x39f004u: goto label_39f004;
        case 0x39f008u: goto label_39f008;
        case 0x39f00cu: goto label_39f00c;
        case 0x39f010u: goto label_39f010;
        case 0x39f014u: goto label_39f014;
        case 0x39f018u: goto label_39f018;
        case 0x39f01cu: goto label_39f01c;
        case 0x39f020u: goto label_39f020;
        case 0x39f024u: goto label_39f024;
        case 0x39f028u: goto label_39f028;
        case 0x39f02cu: goto label_39f02c;
        case 0x39f030u: goto label_39f030;
        case 0x39f034u: goto label_39f034;
        case 0x39f038u: goto label_39f038;
        case 0x39f03cu: goto label_39f03c;
        case 0x39f040u: goto label_39f040;
        case 0x39f044u: goto label_39f044;
        case 0x39f048u: goto label_39f048;
        case 0x39f04cu: goto label_39f04c;
        case 0x39f050u: goto label_39f050;
        case 0x39f054u: goto label_39f054;
        case 0x39f058u: goto label_39f058;
        case 0x39f05cu: goto label_39f05c;
        case 0x39f060u: goto label_39f060;
        case 0x39f064u: goto label_39f064;
        case 0x39f068u: goto label_39f068;
        case 0x39f06cu: goto label_39f06c;
        case 0x39f070u: goto label_39f070;
        case 0x39f074u: goto label_39f074;
        case 0x39f078u: goto label_39f078;
        case 0x39f07cu: goto label_39f07c;
        case 0x39f080u: goto label_39f080;
        case 0x39f084u: goto label_39f084;
        case 0x39f088u: goto label_39f088;
        case 0x39f08cu: goto label_39f08c;
        case 0x39f090u: goto label_39f090;
        case 0x39f094u: goto label_39f094;
        case 0x39f098u: goto label_39f098;
        case 0x39f09cu: goto label_39f09c;
        case 0x39f0a0u: goto label_39f0a0;
        case 0x39f0a4u: goto label_39f0a4;
        case 0x39f0a8u: goto label_39f0a8;
        case 0x39f0acu: goto label_39f0ac;
        case 0x39f0b0u: goto label_39f0b0;
        case 0x39f0b4u: goto label_39f0b4;
        case 0x39f0b8u: goto label_39f0b8;
        case 0x39f0bcu: goto label_39f0bc;
        case 0x39f0c0u: goto label_39f0c0;
        case 0x39f0c4u: goto label_39f0c4;
        case 0x39f0c8u: goto label_39f0c8;
        case 0x39f0ccu: goto label_39f0cc;
        case 0x39f0d0u: goto label_39f0d0;
        case 0x39f0d4u: goto label_39f0d4;
        case 0x39f0d8u: goto label_39f0d8;
        case 0x39f0dcu: goto label_39f0dc;
        case 0x39f0e0u: goto label_39f0e0;
        case 0x39f0e4u: goto label_39f0e4;
        case 0x39f0e8u: goto label_39f0e8;
        case 0x39f0ecu: goto label_39f0ec;
        case 0x39f0f0u: goto label_39f0f0;
        case 0x39f0f4u: goto label_39f0f4;
        case 0x39f0f8u: goto label_39f0f8;
        case 0x39f0fcu: goto label_39f0fc;
        case 0x39f100u: goto label_39f100;
        case 0x39f104u: goto label_39f104;
        case 0x39f108u: goto label_39f108;
        case 0x39f10cu: goto label_39f10c;
        case 0x39f110u: goto label_39f110;
        case 0x39f114u: goto label_39f114;
        case 0x39f118u: goto label_39f118;
        case 0x39f11cu: goto label_39f11c;
        case 0x39f120u: goto label_39f120;
        case 0x39f124u: goto label_39f124;
        case 0x39f128u: goto label_39f128;
        case 0x39f12cu: goto label_39f12c;
        default: break;
    }

    ctx->pc = 0x39e628u;

label_39e628:
    // 0x39e628: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e62c:
    // 0x39e62c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e630:
    // 0x39e630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39e630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39e634:
    // 0x39e634: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39e634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39e638:
    // 0x39e638: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x39e638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39e63c:
    // 0x39e63c: 0x50800010  beql        $a0, $zero, . + 4 + (0x10 << 2)
label_39e640:
    if (ctx->pc == 0x39E640u) {
        ctx->pc = 0x39E640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E63Cu;
        // 0x39e640: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E644u;
        goto label_39e644;
    }
    ctx->pc = 0x39E63Cu;
    {
        const bool branch_taken_0x39e63c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x39e63c) {
            ctx->pc = 0x39E640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39E63Cu;
            // 0x39e640: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39E680u;
            goto label_39e680;
        }
    }
    ctx->pc = 0x39E644u;
label_39e644:
    // 0x39e644: 0xc0e2580  jal         func_389600
label_39e648:
    if (ctx->pc == 0x39E648u) {
        ctx->pc = 0x39E64Cu;
        goto label_39e64c;
    }
    ctx->pc = 0x39E644u;
    SET_GPR_U32(ctx, 31, 0x39E64Cu);
    ctx->pc = 0x389600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389600u, 0x39E644u, 0x39E64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E64Cu;
label_39e64c:
    // 0x39e64c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x39e64cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39e650:
    // 0x39e650: 0xc0e3d18  jal         func_38F460
label_39e654:
    if (ctx->pc == 0x39E654u) {
        ctx->pc = 0x39E654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E650u;
        // 0x39e654: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E658u;
        goto label_39e658;
    }
    ctx->pc = 0x39E650u;
    SET_GPR_U32(ctx, 31, 0x39E658u);
    ctx->pc = 0x39E654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E650u;
    // 0x39e654: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39E650u, 0x39E658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E658u;
label_39e658:
    // 0x39e658: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x39e658u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39e65c:
    // 0x39e65c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39e660:
    if (ctx->pc == 0x39E660u) {
        ctx->pc = 0x39E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E65Cu;
        // 0x39e660: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E664u;
        goto label_39e664;
    }
    ctx->pc = 0x39E65Cu;
    {
        const bool branch_taken_0x39e65c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E65Cu;
        // 0x39e660: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e65c) {
            ctx->pc = 0x39E678u;
            goto label_39e678;
        }
    }
    ctx->pc = 0x39E664u;
label_39e664:
    // 0x39e664: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39e664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39e668:
    // 0x39e668: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39e668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39e66c:
    // 0x39e66c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39e66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39e670:
    // 0x39e670: 0x60f809  jalr        $v1
label_39e674:
    if (ctx->pc == 0x39E674u) {
        ctx->pc = 0x39E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E670u;
        // 0x39e674: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E678u;
        goto label_39e678;
    }
    ctx->pc = 0x39E670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39E678u);
        ctx->pc = 0x39E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E670u;
        // 0x39e674: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E670u, 0x39E678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E678u;
label_39e678:
    // 0x39e678: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x39e678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_39e67c:
    // 0x39e67c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e67cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e680:
    // 0x39e680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e684:
    // 0x39e684: 0x3e00008  jr          $ra
label_39e688:
    if (ctx->pc == 0x39E688u) {
        ctx->pc = 0x39E688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E684u;
        // 0x39e688: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E68Cu;
        goto label_39e68c;
    }
    ctx->pc = 0x39E684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E684u;
        // 0x39e688: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E68Cu;
label_39e68c:
    // 0x39e68c: 0x0  nop
    ctx->pc = 0x39e68cu;
    // NOP
label_39e690:
    // 0x39e690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e694:
    // 0x39e694: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39e694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39e698:
    // 0x39e698: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39e698u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39e69c:
    // 0x39e69c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39e69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39e6a0:
    // 0x39e6a0: 0xaf823bc0  sw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15296), GPR_U32(ctx, 2));
label_39e6a4:
    // 0x39e6a4: 0xc0e9538  jal         func_3A54E0
label_39e6a8:
    if (ctx->pc == 0x39E6A8u) {
        ctx->pc = 0x39E6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E6A4u;
        // 0x39e6a8: 0x24a547e8  addiu       $a1, $a1, 0x47E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E6ACu;
        goto label_39e6ac;
    }
    ctx->pc = 0x39E6A4u;
    SET_GPR_U32(ctx, 31, 0x39E6ACu);
    ctx->pc = 0x39E6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E6A4u;
    // 0x39e6a8: 0x24a547e8  addiu       $a1, $a1, 0x47E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39E6A4u, 0x39E6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E6ACu;
label_39e6ac:
    // 0x39e6ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e6b0:
    // 0x39e6b0: 0x3e00008  jr          $ra
label_39e6b4:
    if (ctx->pc == 0x39E6B4u) {
        ctx->pc = 0x39E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E6B0u;
        // 0x39e6b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E6B8u;
        goto label_39e6b8;
    }
    ctx->pc = 0x39E6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E6B0u;
        // 0x39e6b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E6B8u;
label_39e6b8:
    // 0x39e6b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e6bc:
    // 0x39e6bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e6c0:
    // 0x39e6c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e6c4:
    // 0x39e6c4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39e6c8:
    if (ctx->pc == 0x39E6C8u) {
        ctx->pc = 0x39E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E6C4u;
        // 0x39e6c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E6CCu;
        goto label_39e6cc;
    }
    ctx->pc = 0x39E6C4u;
    {
        const bool branch_taken_0x39e6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E6C4u;
        // 0x39e6c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e6c4) {
            ctx->pc = 0x39E708u;
            goto label_39e708;
        }
    }
    ctx->pc = 0x39E6CCu;
label_39e6cc:
    // 0x39e6cc: 0xc117170  jal         func_45C5C0
label_39e6d0:
    if (ctx->pc == 0x39E6D0u) {
        ctx->pc = 0x39E6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E6CCu;
        // 0x39e6d0: 0x8f903bc0  lw          $s0, 0x3BC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E6D4u;
        goto label_39e6d4;
    }
    ctx->pc = 0x39E6CCu;
    SET_GPR_U32(ctx, 31, 0x39E6D4u);
    ctx->pc = 0x39E6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E6CCu;
    // 0x39e6d0: 0x8f903bc0  lw          $s0, 0x3BC0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39E6CCu, 0x39E6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E6D4u;
label_39e6d4:
    // 0x39e6d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39e6d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e6d8:
    // 0x39e6d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39e6d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39e6dc:
    // 0x39e6dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39e6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39e6e0:
    // 0x39e6e0: 0xc115ce6  jal         func_457398
label_39e6e4:
    if (ctx->pc == 0x39E6E4u) {
        ctx->pc = 0x39E6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E6E0u;
        // 0x39e6e4: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E6E8u;
        goto label_39e6e8;
    }
    ctx->pc = 0x39E6E0u;
    SET_GPR_U32(ctx, 31, 0x39E6E8u);
    ctx->pc = 0x39E6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E6E0u;
    // 0x39e6e4: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39E6E0u, 0x39E6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E6E8u;
label_39e6e8:
    // 0x39e6e8: 0xc0e242e  jal         func_3890B8
label_39e6ec:
    if (ctx->pc == 0x39E6ECu) {
        ctx->pc = 0x39E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E6E8u;
        // 0x39e6ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E6F0u;
        goto label_39e6f0;
    }
    ctx->pc = 0x39E6E8u;
    SET_GPR_U32(ctx, 31, 0x39E6F0u);
    ctx->pc = 0x39E6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E6E8u;
    // 0x39e6ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3890B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3890B8u, 0x39E6E8u, 0x39E6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E6F0u;
label_39e6f0:
    // 0x39e6f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39e6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e6f4:
    // 0x39e6f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e6f8:
    // 0x39e6f8: 0xc0e3d10  jal         func_38F440
label_39e6fc:
    if (ctx->pc == 0x39E6FCu) {
        ctx->pc = 0x39E6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E6F8u;
        // 0x39e6fc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E700u;
        goto label_39e700;
    }
    ctx->pc = 0x39E6F8u;
    SET_GPR_U32(ctx, 31, 0x39E700u);
    ctx->pc = 0x39E6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E6F8u;
    // 0x39e6fc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39E6F8u, 0x39E700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E700u;
label_39e700:
    // 0x39e700: 0xc0e251c  jal         func_389470
label_39e704:
    if (ctx->pc == 0x39E704u) {
        ctx->pc = 0x39E704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E700u;
        // 0x39e704: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E708u;
        goto label_39e708;
    }
    ctx->pc = 0x39E700u;
    SET_GPR_U32(ctx, 31, 0x39E708u);
    ctx->pc = 0x39E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E700u;
    // 0x39e704: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389470u, 0x39E700u, 0x39E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E708u;
label_39e708:
    // 0x39e708: 0xc0e94f0  jal         func_3A53C0
label_39e70c:
    if (ctx->pc == 0x39E70Cu) {
        ctx->pc = 0x39E710u;
        goto label_39e710;
    }
    ctx->pc = 0x39E708u;
    SET_GPR_U32(ctx, 31, 0x39E710u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E708u, 0x39E710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E710u;
label_39e710:
    // 0x39e710: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e714:
    // 0x39e714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e718:
    // 0x39e718: 0x3e00008  jr          $ra
label_39e71c:
    if (ctx->pc == 0x39E71Cu) {
        ctx->pc = 0x39E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E718u;
        // 0x39e71c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E720u;
        goto label_39e720;
    }
    ctx->pc = 0x39E718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E718u;
        // 0x39e71c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E720u;
label_39e720:
    // 0x39e720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e724:
    // 0x39e724: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e728:
    // 0x39e728: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39e72c:
    if (ctx->pc == 0x39E72Cu) {
        ctx->pc = 0x39E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E728u;
        // 0x39e72c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E730u;
        goto label_39e730;
    }
    ctx->pc = 0x39E728u;
    {
        const bool branch_taken_0x39e728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E728u;
        // 0x39e72c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e728) {
            ctx->pc = 0x39E738u;
            goto label_39e738;
        }
    }
    ctx->pc = 0x39E730u;
label_39e730:
    // 0x39e730: 0xc0e798a  jal         func_39E628
label_39e734:
    if (ctx->pc == 0x39E734u) {
        ctx->pc = 0x39E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E730u;
        // 0x39e734: 0x8f843bc0  lw          $a0, 0x3BC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E738u;
        goto label_39e738;
    }
    ctx->pc = 0x39E730u;
    SET_GPR_U32(ctx, 31, 0x39E738u);
    ctx->pc = 0x39E734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E730u;
    // 0x39e734: 0x8f843bc0  lw          $a0, 0x3BC0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39E628u;
    goto label_39e628;
    ctx->pc = 0x39E738u;
label_39e738:
    // 0x39e738: 0xc0e94f0  jal         func_3A53C0
label_39e73c:
    if (ctx->pc == 0x39E73Cu) {
        ctx->pc = 0x39E740u;
        goto label_39e740;
    }
    ctx->pc = 0x39E738u;
    SET_GPR_U32(ctx, 31, 0x39E740u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E738u, 0x39E740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E740u;
label_39e740:
    // 0x39e740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e744:
    // 0x39e744: 0x3e00008  jr          $ra
label_39e748:
    if (ctx->pc == 0x39E748u) {
        ctx->pc = 0x39E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E744u;
        // 0x39e748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E74Cu;
        goto label_39e74c;
    }
    ctx->pc = 0x39E744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E744u;
        // 0x39e748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E74Cu;
label_39e74c:
    // 0x39e74c: 0x0  nop
    ctx->pc = 0x39e74cu;
    // NOP
label_39e750:
    // 0x39e750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e754:
    // 0x39e754: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e758:
    // 0x39e758: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_39e75c:
    if (ctx->pc == 0x39E75Cu) {
        ctx->pc = 0x39E75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E758u;
        // 0x39e75c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E760u;
        goto label_39e760;
    }
    ctx->pc = 0x39E758u;
    {
        const bool branch_taken_0x39e758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E758u;
        // 0x39e75c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e758) {
            ctx->pc = 0x39E774u;
            goto label_39e774;
        }
    }
    ctx->pc = 0x39E760u;
label_39e760:
    // 0x39e760: 0x8f853bc0  lw          $a1, 0x3BC0($gp)
    ctx->pc = 0x39e760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39e764:
    // 0x39e764: 0xc0ea050  jal         func_3A8140
label_39e768:
    if (ctx->pc == 0x39E768u) {
        ctx->pc = 0x39E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E764u;
        // 0x39e768: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E76Cu;
        goto label_39e76c;
    }
    ctx->pc = 0x39E764u;
    SET_GPR_U32(ctx, 31, 0x39E76Cu);
    ctx->pc = 0x39E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E764u;
    // 0x39e768: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8140u, 0x39E764u, 0x39E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E76Cu;
label_39e76c:
    // 0x39e76c: 0x10000003  b           . + 4 + (0x3 << 2)
label_39e770:
    if (ctx->pc == 0x39E770u) {
        ctx->pc = 0x39E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E76Cu;
        // 0x39e770: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E774u;
        goto label_39e774;
    }
    ctx->pc = 0x39E76Cu;
    {
        const bool branch_taken_0x39e76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E76Cu;
        // 0x39e770: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e76c) {
            ctx->pc = 0x39E77Cu;
            goto label_39e77c;
        }
    }
    ctx->pc = 0x39E774u;
label_39e774:
    // 0x39e774: 0xc0e94f0  jal         func_3A53C0
label_39e778:
    if (ctx->pc == 0x39E778u) {
        ctx->pc = 0x39E77Cu;
        goto label_39e77c;
    }
    ctx->pc = 0x39E774u;
    SET_GPR_U32(ctx, 31, 0x39E77Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E774u, 0x39E77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E77Cu;
label_39e77c:
    // 0x39e77c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39e77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39e780:
    // 0x39e780: 0x3e00008  jr          $ra
label_39e784:
    if (ctx->pc == 0x39E784u) {
        ctx->pc = 0x39E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E780u;
        // 0x39e784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E788u;
        goto label_39e788;
    }
    ctx->pc = 0x39E780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E780u;
        // 0x39e784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E788u;
label_39e788:
    // 0x39e788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e78c:
    // 0x39e78c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e790:
    // 0x39e790: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e794:
    // 0x39e794: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_39e798:
    if (ctx->pc == 0x39E798u) {
        ctx->pc = 0x39E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E794u;
        // 0x39e798: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E79Cu;
        goto label_39e79c;
    }
    ctx->pc = 0x39E794u;
    {
        const bool branch_taken_0x39e794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E794u;
        // 0x39e798: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e794) {
            ctx->pc = 0x39E7E4u;
            goto label_39e7e4;
        }
    }
    ctx->pc = 0x39E79Cu;
label_39e79c:
    // 0x39e79c: 0xc0e94b8  jal         func_3A52E0
label_39e7a0:
    if (ctx->pc == 0x39E7A0u) {
        ctx->pc = 0x39E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E79Cu;
        // 0x39e7a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7A4u;
        goto label_39e7a4;
    }
    ctx->pc = 0x39E79Cu;
    SET_GPR_U32(ctx, 31, 0x39E7A4u);
    ctx->pc = 0x39E7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E79Cu;
    // 0x39e7a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39E79Cu, 0x39E7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E7A4u;
label_39e7a4:
    // 0x39e7a4: 0x8f833bc0  lw          $v1, 0x3BC0($gp)
    ctx->pc = 0x39e7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39e7a8:
    // 0x39e7a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39e7a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e7ac:
    // 0x39e7ac: 0xc0e25bc  jal         func_3896F0
label_39e7b0:
    if (ctx->pc == 0x39E7B0u) {
        ctx->pc = 0x39E7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7ACu;
        // 0x39e7b0: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7B4u;
        goto label_39e7b4;
    }
    ctx->pc = 0x39E7ACu;
    SET_GPR_U32(ctx, 31, 0x39E7B4u);
    ctx->pc = 0x39E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E7ACu;
    // 0x39e7b0: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3896F0u, 0x39E7ACu, 0x39E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E7B4u;
label_39e7b4:
    // 0x39e7b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e7b8:
    // 0x39e7b8: 0xc116efa  jal         func_45BBE8
label_39e7bc:
    if (ctx->pc == 0x39E7BCu) {
        ctx->pc = 0x39E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7B8u;
        // 0x39e7bc: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7C0u;
        goto label_39e7c0;
    }
    ctx->pc = 0x39E7B8u;
    SET_GPR_U32(ctx, 31, 0x39E7C0u);
    ctx->pc = 0x39E7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E7B8u;
    // 0x39e7bc: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x39E7B8u, 0x39E7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E7C0u;
label_39e7c0:
    // 0x39e7c0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e7c4:
    // 0x39e7c4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x39e7c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_39e7c8:
    // 0x39e7c8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x39e7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_39e7cc:
    // 0x39e7cc: 0xa0f809  jalr        $a1
label_39e7d0:
    if (ctx->pc == 0x39E7D0u) {
        ctx->pc = 0x39E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7CCu;
        // 0x39e7d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7D4u;
        goto label_39e7d4;
    }
    ctx->pc = 0x39E7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E7D4u);
        ctx->pc = 0x39E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7CCu;
        // 0x39e7d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E7CCu, 0x39E7D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E7D4u;
label_39e7d4:
    // 0x39e7d4: 0xc0e9516  jal         func_3A5458
label_39e7d8:
    if (ctx->pc == 0x39E7D8u) {
        ctx->pc = 0x39E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7D4u;
        // 0x39e7d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7DCu;
        goto label_39e7dc;
    }
    ctx->pc = 0x39E7D4u;
    SET_GPR_U32(ctx, 31, 0x39E7DCu);
    ctx->pc = 0x39E7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E7D4u;
    // 0x39e7d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39E7D4u, 0x39E7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E7DCu;
label_39e7dc:
    // 0x39e7dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_39e7e0:
    if (ctx->pc == 0x39E7E0u) {
        ctx->pc = 0x39E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7DCu;
        // 0x39e7e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7E4u;
        goto label_39e7e4;
    }
    ctx->pc = 0x39E7DCu;
    {
        const bool branch_taken_0x39e7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7DCu;
        // 0x39e7e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e7dc) {
            ctx->pc = 0x39E7F0u;
            goto label_39e7f0;
        }
    }
    ctx->pc = 0x39E7E4u;
label_39e7e4:
    // 0x39e7e4: 0xc0e94f0  jal         func_3A53C0
label_39e7e8:
    if (ctx->pc == 0x39E7E8u) {
        ctx->pc = 0x39E7ECu;
        goto label_39e7ec;
    }
    ctx->pc = 0x39E7E4u;
    SET_GPR_U32(ctx, 31, 0x39E7ECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E7E4u, 0x39E7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E7ECu;
label_39e7ec:
    // 0x39e7ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e7ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e7f0:
    // 0x39e7f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e7f4:
    // 0x39e7f4: 0x3e00008  jr          $ra
label_39e7f8:
    if (ctx->pc == 0x39E7F8u) {
        ctx->pc = 0x39E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7F4u;
        // 0x39e7f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7FCu;
        goto label_39e7fc;
    }
    ctx->pc = 0x39E7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7F4u;
        // 0x39e7f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E7FCu;
label_39e7fc:
    // 0x39e7fc: 0x0  nop
    ctx->pc = 0x39e7fcu;
    // NOP
label_39e800:
    // 0x39e800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e804:
    // 0x39e804: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e808:
    // 0x39e808: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39e80c:
    if (ctx->pc == 0x39E80Cu) {
        ctx->pc = 0x39E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E808u;
        // 0x39e80c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E810u;
        goto label_39e810;
    }
    ctx->pc = 0x39E808u;
    {
        const bool branch_taken_0x39e808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E808u;
        // 0x39e80c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e808) {
            ctx->pc = 0x39E82Cu;
            goto label_39e82c;
        }
    }
    ctx->pc = 0x39E810u;
label_39e810:
    // 0x39e810: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39e814:
    // 0x39e814: 0xc0e26b6  jal         func_389AD8
label_39e818:
    if (ctx->pc == 0x39E818u) {
        ctx->pc = 0x39E818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E814u;
        // 0x39e818: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E81Cu;
        goto label_39e81c;
    }
    ctx->pc = 0x39E814u;
    SET_GPR_U32(ctx, 31, 0x39E81Cu);
    ctx->pc = 0x39E818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E814u;
    // 0x39e818: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389AD8u, 0x39E814u, 0x39E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E81Cu;
label_39e81c:
    // 0x39e81c: 0xc0e9516  jal         func_3A5458
label_39e820:
    if (ctx->pc == 0x39E820u) {
        ctx->pc = 0x39E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E81Cu;
        // 0x39e820: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E824u;
        goto label_39e824;
    }
    ctx->pc = 0x39E81Cu;
    SET_GPR_U32(ctx, 31, 0x39E824u);
    ctx->pc = 0x39E820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E81Cu;
    // 0x39e820: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39E81Cu, 0x39E824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E824u;
label_39e824:
    // 0x39e824: 0x10000004  b           . + 4 + (0x4 << 2)
label_39e828:
    if (ctx->pc == 0x39E828u) {
        ctx->pc = 0x39E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E824u;
        // 0x39e828: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E82Cu;
        goto label_39e82c;
    }
    ctx->pc = 0x39E824u;
    {
        const bool branch_taken_0x39e824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E824u;
        // 0x39e828: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e824) {
            ctx->pc = 0x39E838u;
            goto label_39e838;
        }
    }
    ctx->pc = 0x39E82Cu;
label_39e82c:
    // 0x39e82c: 0xc0e94f0  jal         func_3A53C0
label_39e830:
    if (ctx->pc == 0x39E830u) {
        ctx->pc = 0x39E834u;
        goto label_39e834;
    }
    ctx->pc = 0x39E82Cu;
    SET_GPR_U32(ctx, 31, 0x39E834u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E82Cu, 0x39E834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E834u;
label_39e834:
    // 0x39e834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e838:
    // 0x39e838: 0x3e00008  jr          $ra
label_39e83c:
    if (ctx->pc == 0x39E83Cu) {
        ctx->pc = 0x39E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E838u;
        // 0x39e83c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E840u;
        goto label_39e840;
    }
    ctx->pc = 0x39E838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E838u;
        // 0x39e83c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E840u;
label_39e840:
    // 0x39e840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e844:
    // 0x39e844: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e848:
    // 0x39e848: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_39e84c:
    if (ctx->pc == 0x39E84Cu) {
        ctx->pc = 0x39E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E848u;
        // 0x39e84c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E850u;
        goto label_39e850;
    }
    ctx->pc = 0x39E848u;
    {
        const bool branch_taken_0x39e848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E848u;
        // 0x39e84c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e848) {
            ctx->pc = 0x39E878u;
            goto label_39e878;
        }
    }
    ctx->pc = 0x39E850u;
label_39e850:
    // 0x39e850: 0xc0e94b8  jal         func_3A52E0
label_39e854:
    if (ctx->pc == 0x39E854u) {
        ctx->pc = 0x39E854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E850u;
        // 0x39e854: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E858u;
        goto label_39e858;
    }
    ctx->pc = 0x39E850u;
    SET_GPR_U32(ctx, 31, 0x39E858u);
    ctx->pc = 0x39E854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E850u;
    // 0x39e854: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39E850u, 0x39E858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E858u;
label_39e858:
    // 0x39e858: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39e858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e85c:
    // 0x39e85c: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39e860:
    // 0x39e860: 0xc0e2778  jal         func_389DE0
label_39e864:
    if (ctx->pc == 0x39E864u) {
        ctx->pc = 0x39E864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E860u;
        // 0x39e864: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E868u;
        goto label_39e868;
    }
    ctx->pc = 0x39E860u;
    SET_GPR_U32(ctx, 31, 0x39E868u);
    ctx->pc = 0x39E864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E860u;
    // 0x39e864: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389DE0u, 0x39E860u, 0x39E868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E868u;
label_39e868:
    // 0x39e868: 0xc0e9520  jal         func_3A5480
label_39e86c:
    if (ctx->pc == 0x39E86Cu) {
        ctx->pc = 0x39E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E868u;
        // 0x39e86c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E870u;
        goto label_39e870;
    }
    ctx->pc = 0x39E868u;
    SET_GPR_U32(ctx, 31, 0x39E870u);
    ctx->pc = 0x39E86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E868u;
    // 0x39e86c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39E868u, 0x39E870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E870u;
label_39e870:
    // 0x39e870: 0x10000004  b           . + 4 + (0x4 << 2)
label_39e874:
    if (ctx->pc == 0x39E874u) {
        ctx->pc = 0x39E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E870u;
        // 0x39e874: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E878u;
        goto label_39e878;
    }
    ctx->pc = 0x39E870u;
    {
        const bool branch_taken_0x39e870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E870u;
        // 0x39e874: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e870) {
            ctx->pc = 0x39E884u;
            goto label_39e884;
        }
    }
    ctx->pc = 0x39E878u;
label_39e878:
    // 0x39e878: 0xc0e94f0  jal         func_3A53C0
label_39e87c:
    if (ctx->pc == 0x39E87Cu) {
        ctx->pc = 0x39E880u;
        goto label_39e880;
    }
    ctx->pc = 0x39E878u;
    SET_GPR_U32(ctx, 31, 0x39E880u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E878u, 0x39E880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E880u;
label_39e880:
    // 0x39e880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e884:
    // 0x39e884: 0x3e00008  jr          $ra
label_39e888:
    if (ctx->pc == 0x39E888u) {
        ctx->pc = 0x39E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E884u;
        // 0x39e888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E88Cu;
        goto label_39e88c;
    }
    ctx->pc = 0x39E884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E884u;
        // 0x39e888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E88Cu;
label_39e88c:
    // 0x39e88c: 0x0  nop
    ctx->pc = 0x39e88cu;
    // NOP
label_39e890:
    // 0x39e890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e894:
    // 0x39e894: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e898:
    // 0x39e898: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39e89c:
    if (ctx->pc == 0x39E89Cu) {
        ctx->pc = 0x39E89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E898u;
        // 0x39e89c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E8A0u;
        goto label_39e8a0;
    }
    ctx->pc = 0x39E898u;
    {
        const bool branch_taken_0x39e898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E898u;
        // 0x39e89c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e898) {
            ctx->pc = 0x39E8ACu;
            goto label_39e8ac;
        }
    }
    ctx->pc = 0x39E8A0u;
label_39e8a0:
    // 0x39e8a0: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39e8a4:
    // 0x39e8a4: 0xc0e25ca  jal         func_389728
label_39e8a8:
    if (ctx->pc == 0x39E8A8u) {
        ctx->pc = 0x39E8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E8A4u;
        // 0x39e8a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E8ACu;
        goto label_39e8ac;
    }
    ctx->pc = 0x39E8A4u;
    SET_GPR_U32(ctx, 31, 0x39E8ACu);
    ctx->pc = 0x39E8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E8A4u;
    // 0x39e8a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389728u, 0x39E8A4u, 0x39E8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E8ACu;
label_39e8ac:
    // 0x39e8ac: 0xc0e94f0  jal         func_3A53C0
label_39e8b0:
    if (ctx->pc == 0x39E8B0u) {
        ctx->pc = 0x39E8B4u;
        goto label_39e8b4;
    }
    ctx->pc = 0x39E8ACu;
    SET_GPR_U32(ctx, 31, 0x39E8B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E8ACu, 0x39E8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E8B4u;
label_39e8b4:
    // 0x39e8b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e8b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e8b8:
    // 0x39e8b8: 0x3e00008  jr          $ra
label_39e8bc:
    if (ctx->pc == 0x39E8BCu) {
        ctx->pc = 0x39E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E8B8u;
        // 0x39e8bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E8C0u;
        goto label_39e8c0;
    }
    ctx->pc = 0x39E8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E8B8u;
        // 0x39e8bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E8C0u;
label_39e8c0:
    // 0x39e8c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e8c4:
    // 0x39e8c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e8c8:
    // 0x39e8c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39e8cc:
    if (ctx->pc == 0x39E8CCu) {
        ctx->pc = 0x39E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E8C8u;
        // 0x39e8cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E8D0u;
        goto label_39e8d0;
    }
    ctx->pc = 0x39E8C8u;
    {
        const bool branch_taken_0x39e8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E8C8u;
        // 0x39e8cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e8c8) {
            ctx->pc = 0x39E8DCu;
            goto label_39e8dc;
        }
    }
    ctx->pc = 0x39E8D0u;
label_39e8d0:
    // 0x39e8d0: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39e8d4:
    // 0x39e8d4: 0xc0e261c  jal         func_389870
label_39e8d8:
    if (ctx->pc == 0x39E8D8u) {
        ctx->pc = 0x39E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E8D4u;
        // 0x39e8d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E8DCu;
        goto label_39e8dc;
    }
    ctx->pc = 0x39E8D4u;
    SET_GPR_U32(ctx, 31, 0x39E8DCu);
    ctx->pc = 0x39E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E8D4u;
    // 0x39e8d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389870u, 0x39E8D4u, 0x39E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E8DCu;
label_39e8dc:
    // 0x39e8dc: 0xc0e94f0  jal         func_3A53C0
label_39e8e0:
    if (ctx->pc == 0x39E8E0u) {
        ctx->pc = 0x39E8E4u;
        goto label_39e8e4;
    }
    ctx->pc = 0x39E8DCu;
    SET_GPR_U32(ctx, 31, 0x39E8E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E8DCu, 0x39E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E8E4u;
label_39e8e4:
    // 0x39e8e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e8e8:
    // 0x39e8e8: 0x3e00008  jr          $ra
label_39e8ec:
    if (ctx->pc == 0x39E8ECu) {
        ctx->pc = 0x39E8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E8E8u;
        // 0x39e8ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E8F0u;
        goto label_39e8f0;
    }
    ctx->pc = 0x39E8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E8E8u;
        // 0x39e8ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E8F0u;
label_39e8f0:
    // 0x39e8f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e8f4:
    // 0x39e8f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e8f8:
    // 0x39e8f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39e8fc:
    if (ctx->pc == 0x39E8FCu) {
        ctx->pc = 0x39E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E8F8u;
        // 0x39e8fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E900u;
        goto label_39e900;
    }
    ctx->pc = 0x39E8F8u;
    {
        const bool branch_taken_0x39e8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E8F8u;
        // 0x39e8fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e8f8) {
            ctx->pc = 0x39E918u;
            goto label_39e918;
        }
    }
    ctx->pc = 0x39E900u;
label_39e900:
    // 0x39e900: 0xc0e94c8  jal         func_3A5320
label_39e904:
    if (ctx->pc == 0x39E904u) {
        ctx->pc = 0x39E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E900u;
        // 0x39e904: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E908u;
        goto label_39e908;
    }
    ctx->pc = 0x39E900u;
    SET_GPR_U32(ctx, 31, 0x39E908u);
    ctx->pc = 0x39E904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E900u;
    // 0x39e904: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x39E900u, 0x39E908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E908u;
label_39e908:
    // 0x39e908: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39e908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e90c:
    // 0x39e90c: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39e910:
    // 0x39e910: 0xc0e265c  jal         func_389970
label_39e914:
    if (ctx->pc == 0x39E914u) {
        ctx->pc = 0x39E914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E910u;
        // 0x39e914: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E918u;
        goto label_39e918;
    }
    ctx->pc = 0x39E910u;
    SET_GPR_U32(ctx, 31, 0x39E918u);
    ctx->pc = 0x39E914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E910u;
    // 0x39e914: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389970u, 0x39E910u, 0x39E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E918u;
label_39e918:
    // 0x39e918: 0xc0e94f0  jal         func_3A53C0
label_39e91c:
    if (ctx->pc == 0x39E91Cu) {
        ctx->pc = 0x39E920u;
        goto label_39e920;
    }
    ctx->pc = 0x39E918u;
    SET_GPR_U32(ctx, 31, 0x39E920u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E918u, 0x39E920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E920u;
label_39e920:
    // 0x39e920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e924:
    // 0x39e924: 0x3e00008  jr          $ra
label_39e928:
    if (ctx->pc == 0x39E928u) {
        ctx->pc = 0x39E928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E924u;
        // 0x39e928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E92Cu;
        goto label_39e92c;
    }
    ctx->pc = 0x39E924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E924u;
        // 0x39e928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E92Cu;
label_39e92c:
    // 0x39e92c: 0x0  nop
    ctx->pc = 0x39e92cu;
    // NOP
label_39e930:
    // 0x39e930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e934:
    // 0x39e934: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e938:
    // 0x39e938: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39e93c:
    if (ctx->pc == 0x39E93Cu) {
        ctx->pc = 0x39E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E938u;
        // 0x39e93c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E940u;
        goto label_39e940;
    }
    ctx->pc = 0x39E938u;
    {
        const bool branch_taken_0x39e938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E938u;
        // 0x39e93c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e938) {
            ctx->pc = 0x39E95Cu;
            goto label_39e95c;
        }
    }
    ctx->pc = 0x39E940u;
label_39e940:
    // 0x39e940: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39e944:
    // 0x39e944: 0xc0e251a  jal         func_389468
label_39e948:
    if (ctx->pc == 0x39E948u) {
        ctx->pc = 0x39E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E944u;
        // 0x39e948: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E94Cu;
        goto label_39e94c;
    }
    ctx->pc = 0x39E944u;
    SET_GPR_U32(ctx, 31, 0x39E94Cu);
    ctx->pc = 0x39E948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E944u;
    // 0x39e948: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389468u, 0x39E944u, 0x39E94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E94Cu;
label_39e94c:
    // 0x39e94c: 0xc0e9f98  jal         func_3A7E60
label_39e950:
    if (ctx->pc == 0x39E950u) {
        ctx->pc = 0x39E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E94Cu;
        // 0x39e950: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E954u;
        goto label_39e954;
    }
    ctx->pc = 0x39E94Cu;
    SET_GPR_U32(ctx, 31, 0x39E954u);
    ctx->pc = 0x39E950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E94Cu;
    // 0x39e950: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7E60u, 0x39E94Cu, 0x39E954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E954u;
label_39e954:
    // 0x39e954: 0x10000004  b           . + 4 + (0x4 << 2)
label_39e958:
    if (ctx->pc == 0x39E958u) {
        ctx->pc = 0x39E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E954u;
        // 0x39e958: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E95Cu;
        goto label_39e95c;
    }
    ctx->pc = 0x39E954u;
    {
        const bool branch_taken_0x39e954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E954u;
        // 0x39e958: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e954) {
            ctx->pc = 0x39E968u;
            goto label_39e968;
        }
    }
    ctx->pc = 0x39E95Cu;
label_39e95c:
    // 0x39e95c: 0xc0e94f0  jal         func_3A53C0
label_39e960:
    if (ctx->pc == 0x39E960u) {
        ctx->pc = 0x39E964u;
        goto label_39e964;
    }
    ctx->pc = 0x39E95Cu;
    SET_GPR_U32(ctx, 31, 0x39E964u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E95Cu, 0x39E964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E964u;
label_39e964:
    // 0x39e964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e968:
    // 0x39e968: 0x3e00008  jr          $ra
label_39e96c:
    if (ctx->pc == 0x39E96Cu) {
        ctx->pc = 0x39E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E968u;
        // 0x39e96c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E970u;
        goto label_39e970;
    }
    ctx->pc = 0x39E968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E968u;
        // 0x39e96c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E970u;
label_39e970:
    // 0x39e970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e974:
    // 0x39e974: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e978:
    // 0x39e978: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e97c:
    // 0x39e97c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_39e980:
    if (ctx->pc == 0x39E980u) {
        ctx->pc = 0x39E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E97Cu;
        // 0x39e980: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E984u;
        goto label_39e984;
    }
    ctx->pc = 0x39E97Cu;
    {
        const bool branch_taken_0x39e97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E97Cu;
        // 0x39e980: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e97c) {
            ctx->pc = 0x39E9D0u;
            goto label_39e9d0;
        }
    }
    ctx->pc = 0x39E984u;
label_39e984:
    // 0x39e984: 0xc0e94b8  jal         func_3A52E0
label_39e988:
    if (ctx->pc == 0x39E988u) {
        ctx->pc = 0x39E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E984u;
        // 0x39e988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E98Cu;
        goto label_39e98c;
    }
    ctx->pc = 0x39E984u;
    SET_GPR_U32(ctx, 31, 0x39E98Cu);
    ctx->pc = 0x39E988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E984u;
    // 0x39e988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39E984u, 0x39E98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E98Cu;
label_39e98c:
    // 0x39e98c: 0x8f833bc0  lw          $v1, 0x3BC0($gp)
    ctx->pc = 0x39e98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39e990:
    // 0x39e990: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39e990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e994:
    // 0x39e994: 0xc0e251a  jal         func_389468
label_39e998:
    if (ctx->pc == 0x39E998u) {
        ctx->pc = 0x39E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E994u;
        // 0x39e998: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E99Cu;
        goto label_39e99c;
    }
    ctx->pc = 0x39E994u;
    SET_GPR_U32(ctx, 31, 0x39E99Cu);
    ctx->pc = 0x39E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E994u;
    // 0x39e998: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389468u, 0x39E994u, 0x39E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E99Cu;
label_39e99c:
    // 0x39e99c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e9a0:
    // 0x39e9a0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x39e9a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_39e9a4:
    // 0x39e9a4: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x39e9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_39e9a8:
    // 0x39e9a8: 0xa0f809  jalr        $a1
label_39e9ac:
    if (ctx->pc == 0x39E9ACu) {
        ctx->pc = 0x39E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9A8u;
        // 0x39e9ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E9B0u;
        goto label_39e9b0;
    }
    ctx->pc = 0x39E9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E9B0u);
        ctx->pc = 0x39E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9A8u;
        // 0x39e9ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E9A8u, 0x39E9B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E9B0u;
label_39e9b0:
    // 0x39e9b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e9b4:
    // 0x39e9b4: 0xc116efa  jal         func_45BBE8
label_39e9b8:
    if (ctx->pc == 0x39E9B8u) {
        ctx->pc = 0x39E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9B4u;
        // 0x39e9b8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E9BCu;
        goto label_39e9bc;
    }
    ctx->pc = 0x39E9B4u;
    SET_GPR_U32(ctx, 31, 0x39E9BCu);
    ctx->pc = 0x39E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E9B4u;
    // 0x39e9b8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x39E9B4u, 0x39E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E9BCu;
label_39e9bc:
    // 0x39e9bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e9c0:
    // 0x39e9c0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x39e9c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_39e9c4:
    // 0x39e9c4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x39e9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39e9c8:
    // 0x39e9c8: 0xa0f809  jalr        $a1
label_39e9cc:
    if (ctx->pc == 0x39E9CCu) {
        ctx->pc = 0x39E9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9C8u;
        // 0x39e9cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E9D0u;
        goto label_39e9d0;
    }
    ctx->pc = 0x39E9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E9D0u);
        ctx->pc = 0x39E9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9C8u;
        // 0x39e9cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E9C8u, 0x39E9D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E9D0u;
label_39e9d0:
    // 0x39e9d0: 0xc0e94f0  jal         func_3A53C0
label_39e9d4:
    if (ctx->pc == 0x39E9D4u) {
        ctx->pc = 0x39E9D8u;
        goto label_39e9d8;
    }
    ctx->pc = 0x39E9D0u;
    SET_GPR_U32(ctx, 31, 0x39E9D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E9D0u, 0x39E9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E9D8u;
label_39e9d8:
    // 0x39e9d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e9dc:
    // 0x39e9dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e9e0:
    // 0x39e9e0: 0x3e00008  jr          $ra
label_39e9e4:
    if (ctx->pc == 0x39E9E4u) {
        ctx->pc = 0x39E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9E0u;
        // 0x39e9e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E9E8u;
        goto label_39e9e8;
    }
    ctx->pc = 0x39E9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9E0u;
        // 0x39e9e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E9E8u;
label_39e9e8:
    // 0x39e9e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e9ec:
    // 0x39e9ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e9f0:
    // 0x39e9f0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39e9f4:
    if (ctx->pc == 0x39E9F4u) {
        ctx->pc = 0x39E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9F0u;
        // 0x39e9f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E9F8u;
        goto label_39e9f8;
    }
    ctx->pc = 0x39E9F0u;
    {
        const bool branch_taken_0x39e9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9F0u;
        // 0x39e9f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e9f0) {
            ctx->pc = 0x39EA14u;
            goto label_39ea14;
        }
    }
    ctx->pc = 0x39E9F8u;
label_39e9f8:
    // 0x39e9f8: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39e9fc:
    // 0x39e9fc: 0xc0e2758  jal         func_389D60
label_39ea00:
    if (ctx->pc == 0x39EA00u) {
        ctx->pc = 0x39EA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9FCu;
        // 0x39ea00: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EA04u;
        goto label_39ea04;
    }
    ctx->pc = 0x39E9FCu;
    SET_GPR_U32(ctx, 31, 0x39EA04u);
    ctx->pc = 0x39EA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E9FCu;
    // 0x39ea00: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389D60u, 0x39E9FCu, 0x39EA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA04u;
label_39ea04:
    // 0x39ea04: 0xc0e9520  jal         func_3A5480
label_39ea08:
    if (ctx->pc == 0x39EA08u) {
        ctx->pc = 0x39EA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA04u;
        // 0x39ea08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EA0Cu;
        goto label_39ea0c;
    }
    ctx->pc = 0x39EA04u;
    SET_GPR_U32(ctx, 31, 0x39EA0Cu);
    ctx->pc = 0x39EA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EA04u;
    // 0x39ea08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EA04u, 0x39EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA0Cu;
label_39ea0c:
    // 0x39ea0c: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ea10:
    if (ctx->pc == 0x39EA10u) {
        ctx->pc = 0x39EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA0Cu;
        // 0x39ea10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EA14u;
        goto label_39ea14;
    }
    ctx->pc = 0x39EA0Cu;
    {
        const bool branch_taken_0x39ea0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA0Cu;
        // 0x39ea10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ea0c) {
            ctx->pc = 0x39EA20u;
            goto label_39ea20;
        }
    }
    ctx->pc = 0x39EA14u;
label_39ea14:
    // 0x39ea14: 0xc0e94f0  jal         func_3A53C0
label_39ea18:
    if (ctx->pc == 0x39EA18u) {
        ctx->pc = 0x39EA1Cu;
        goto label_39ea1c;
    }
    ctx->pc = 0x39EA14u;
    SET_GPR_U32(ctx, 31, 0x39EA1Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EA14u, 0x39EA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA1Cu;
label_39ea1c:
    // 0x39ea1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ea1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ea20:
    // 0x39ea20: 0x3e00008  jr          $ra
label_39ea24:
    if (ctx->pc == 0x39EA24u) {
        ctx->pc = 0x39EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA20u;
        // 0x39ea24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EA28u;
        goto label_39ea28;
    }
    ctx->pc = 0x39EA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA20u;
        // 0x39ea24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EA28u;
label_39ea28:
    // 0x39ea28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ea28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ea2c:
    // 0x39ea2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ea2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ea30:
    // 0x39ea30: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39ea34:
    if (ctx->pc == 0x39EA34u) {
        ctx->pc = 0x39EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA30u;
        // 0x39ea34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EA38u;
        goto label_39ea38;
    }
    ctx->pc = 0x39EA30u;
    {
        const bool branch_taken_0x39ea30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA30u;
        // 0x39ea34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ea30) {
            ctx->pc = 0x39EA54u;
            goto label_39ea54;
        }
    }
    ctx->pc = 0x39EA38u;
label_39ea38:
    // 0x39ea38: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ea38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39ea3c:
    // 0x39ea3c: 0xc0e2768  jal         func_389DA0
label_39ea40:
    if (ctx->pc == 0x39EA40u) {
        ctx->pc = 0x39EA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA3Cu;
        // 0x39ea40: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EA44u;
        goto label_39ea44;
    }
    ctx->pc = 0x39EA3Cu;
    SET_GPR_U32(ctx, 31, 0x39EA44u);
    ctx->pc = 0x39EA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EA3Cu;
    // 0x39ea40: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389DA0u, 0x39EA3Cu, 0x39EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA44u;
label_39ea44:
    // 0x39ea44: 0xc0e9520  jal         func_3A5480
label_39ea48:
    if (ctx->pc == 0x39EA48u) {
        ctx->pc = 0x39EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA44u;
        // 0x39ea48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EA4Cu;
        goto label_39ea4c;
    }
    ctx->pc = 0x39EA44u;
    SET_GPR_U32(ctx, 31, 0x39EA4Cu);
    ctx->pc = 0x39EA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EA44u;
    // 0x39ea48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EA44u, 0x39EA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA4Cu;
label_39ea4c:
    // 0x39ea4c: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ea50:
    if (ctx->pc == 0x39EA50u) {
        ctx->pc = 0x39EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA4Cu;
        // 0x39ea50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EA54u;
        goto label_39ea54;
    }
    ctx->pc = 0x39EA4Cu;
    {
        const bool branch_taken_0x39ea4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA4Cu;
        // 0x39ea50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ea4c) {
            ctx->pc = 0x39EA60u;
            goto label_39ea60;
        }
    }
    ctx->pc = 0x39EA54u;
label_39ea54:
    // 0x39ea54: 0xc0e94f0  jal         func_3A53C0
label_39ea58:
    if (ctx->pc == 0x39EA58u) {
        ctx->pc = 0x39EA5Cu;
        goto label_39ea5c;
    }
    ctx->pc = 0x39EA54u;
    SET_GPR_U32(ctx, 31, 0x39EA5Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EA54u, 0x39EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA5Cu;
label_39ea5c:
    // 0x39ea5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ea5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ea60:
    // 0x39ea60: 0x3e00008  jr          $ra
label_39ea64:
    if (ctx->pc == 0x39EA64u) {
        ctx->pc = 0x39EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA60u;
        // 0x39ea64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EA68u;
        goto label_39ea68;
    }
    ctx->pc = 0x39EA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA60u;
        // 0x39ea64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EA68u;
label_39ea68:
    // 0x39ea68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ea68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ea6c:
    // 0x39ea6c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ea70:
    // 0x39ea70: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39ea74:
    if (ctx->pc == 0x39EA74u) {
        ctx->pc = 0x39EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA70u;
        // 0x39ea74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EA78u;
        goto label_39ea78;
    }
    ctx->pc = 0x39EA70u;
    {
        const bool branch_taken_0x39ea70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA70u;
        // 0x39ea74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ea70) {
            ctx->pc = 0x39EA94u;
            goto label_39ea94;
        }
    }
    ctx->pc = 0x39EA78u;
label_39ea78:
    // 0x39ea78: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ea78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39ea7c:
    // 0x39ea7c: 0xc0e26fc  jal         func_389BF0
label_39ea80:
    if (ctx->pc == 0x39EA80u) {
        ctx->pc = 0x39EA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA7Cu;
        // 0x39ea80: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EA84u;
        goto label_39ea84;
    }
    ctx->pc = 0x39EA7Cu;
    SET_GPR_U32(ctx, 31, 0x39EA84u);
    ctx->pc = 0x39EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EA7Cu;
    // 0x39ea80: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389BF0u, 0x39EA7Cu, 0x39EA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA84u;
label_39ea84:
    // 0x39ea84: 0xc0e950e  jal         func_3A5438
label_39ea88:
    if (ctx->pc == 0x39EA88u) {
        ctx->pc = 0x39EA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA84u;
        // 0x39ea88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EA8Cu;
        goto label_39ea8c;
    }
    ctx->pc = 0x39EA84u;
    SET_GPR_U32(ctx, 31, 0x39EA8Cu);
    ctx->pc = 0x39EA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EA84u;
    // 0x39ea88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39EA84u, 0x39EA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA8Cu;
label_39ea8c:
    // 0x39ea8c: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ea90:
    if (ctx->pc == 0x39EA90u) {
        ctx->pc = 0x39EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA8Cu;
        // 0x39ea90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EA94u;
        goto label_39ea94;
    }
    ctx->pc = 0x39EA8Cu;
    {
        const bool branch_taken_0x39ea8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA8Cu;
        // 0x39ea90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ea8c) {
            ctx->pc = 0x39EAA0u;
            goto label_39eaa0;
        }
    }
    ctx->pc = 0x39EA94u;
label_39ea94:
    // 0x39ea94: 0xc0e94f0  jal         func_3A53C0
label_39ea98:
    if (ctx->pc == 0x39EA98u) {
        ctx->pc = 0x39EA9Cu;
        goto label_39ea9c;
    }
    ctx->pc = 0x39EA94u;
    SET_GPR_U32(ctx, 31, 0x39EA9Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EA94u, 0x39EA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA9Cu;
label_39ea9c:
    // 0x39ea9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ea9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39eaa0:
    // 0x39eaa0: 0x3e00008  jr          $ra
label_39eaa4:
    if (ctx->pc == 0x39EAA4u) {
        ctx->pc = 0x39EAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAA0u;
        // 0x39eaa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EAA8u;
        goto label_39eaa8;
    }
    ctx->pc = 0x39EAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAA0u;
        // 0x39eaa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EAA8u;
label_39eaa8:
    // 0x39eaa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39eaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39eaac:
    // 0x39eaac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39eaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39eab0:
    // 0x39eab0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_39eab4:
    if (ctx->pc == 0x39EAB4u) {
        ctx->pc = 0x39EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAB0u;
        // 0x39eab4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EAB8u;
        goto label_39eab8;
    }
    ctx->pc = 0x39EAB0u;
    {
        const bool branch_taken_0x39eab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAB0u;
        // 0x39eab4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eab0) {
            ctx->pc = 0x39EAD8u;
            goto label_39ead8;
        }
    }
    ctx->pc = 0x39EAB8u;
label_39eab8:
    // 0x39eab8: 0xc0e94b8  jal         func_3A52E0
label_39eabc:
    if (ctx->pc == 0x39EABCu) {
        ctx->pc = 0x39EABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAB8u;
        // 0x39eabc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EAC0u;
        goto label_39eac0;
    }
    ctx->pc = 0x39EAB8u;
    SET_GPR_U32(ctx, 31, 0x39EAC0u);
    ctx->pc = 0x39EABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EAB8u;
    // 0x39eabc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EAB8u, 0x39EAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EAC0u;
label_39eac0:
    // 0x39eac0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x39eac0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_39eac4:
    // 0x39eac4: 0xc0e9520  jal         func_3A5480
label_39eac8:
    if (ctx->pc == 0x39EAC8u) {
        ctx->pc = 0x39EAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAC4u;
        // 0x39eac8: 0x24841318  addiu       $a0, $a0, 0x1318 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EACCu;
        goto label_39eacc;
    }
    ctx->pc = 0x39EAC4u;
    SET_GPR_U32(ctx, 31, 0x39EACCu);
    ctx->pc = 0x39EAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EAC4u;
    // 0x39eac8: 0x24841318  addiu       $a0, $a0, 0x1318 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EAC4u, 0x39EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EACCu;
label_39eacc:
    // 0x39eacc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39eaccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ead0:
    // 0x39ead0: 0x10000003  b           . + 4 + (0x3 << 2)
label_39ead4:
    if (ctx->pc == 0x39EAD4u) {
        ctx->pc = 0x39EAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAD0u;
        // 0x39ead4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EAD8u;
        goto label_39ead8;
    }
    ctx->pc = 0x39EAD0u;
    {
        const bool branch_taken_0x39ead0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAD0u;
        // 0x39ead4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ead0) {
            ctx->pc = 0x39EAE0u;
            goto label_39eae0;
        }
    }
    ctx->pc = 0x39EAD8u;
label_39ead8:
    // 0x39ead8: 0xc0e94f0  jal         func_3A53C0
label_39eadc:
    if (ctx->pc == 0x39EADCu) {
        ctx->pc = 0x39EAE0u;
        goto label_39eae0;
    }
    ctx->pc = 0x39EAD8u;
    SET_GPR_U32(ctx, 31, 0x39EAE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EAD8u, 0x39EAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EAE0u;
label_39eae0:
    // 0x39eae0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39eae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39eae4:
    // 0x39eae4: 0x3e00008  jr          $ra
label_39eae8:
    if (ctx->pc == 0x39EAE8u) {
        ctx->pc = 0x39EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAE4u;
        // 0x39eae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EAECu;
        goto label_39eaec;
    }
    ctx->pc = 0x39EAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAE4u;
        // 0x39eae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EAECu;
label_39eaec:
    // 0x39eaec: 0x0  nop
    ctx->pc = 0x39eaecu;
    // NOP
label_39eaf0:
    // 0x39eaf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39eaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39eaf4:
    // 0x39eaf4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39eaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39eaf8:
    // 0x39eaf8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_39eafc:
    if (ctx->pc == 0x39EAFCu) {
        ctx->pc = 0x39EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAF8u;
        // 0x39eafc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EB00u;
        goto label_39eb00;
    }
    ctx->pc = 0x39EAF8u;
    {
        const bool branch_taken_0x39eaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EAF8u;
        // 0x39eafc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eaf8) {
            ctx->pc = 0x39EB28u;
            goto label_39eb28;
        }
    }
    ctx->pc = 0x39EB00u;
label_39eb00:
    // 0x39eb00: 0xc0e94b8  jal         func_3A52E0
label_39eb04:
    if (ctx->pc == 0x39EB04u) {
        ctx->pc = 0x39EB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB00u;
        // 0x39eb04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EB08u;
        goto label_39eb08;
    }
    ctx->pc = 0x39EB00u;
    SET_GPR_U32(ctx, 31, 0x39EB08u);
    ctx->pc = 0x39EB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EB00u;
    // 0x39eb04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EB00u, 0x39EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB08u;
label_39eb08:
    // 0x39eb08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39eb08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39eb0c:
    // 0x39eb0c: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39eb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39eb10:
    // 0x39eb10: 0xc0e2730  jal         func_389CC0
label_39eb14:
    if (ctx->pc == 0x39EB14u) {
        ctx->pc = 0x39EB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB10u;
        // 0x39eb14: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EB18u;
        goto label_39eb18;
    }
    ctx->pc = 0x39EB10u;
    SET_GPR_U32(ctx, 31, 0x39EB18u);
    ctx->pc = 0x39EB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EB10u;
    // 0x39eb14: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389CC0u, 0x39EB10u, 0x39EB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB18u;
label_39eb18:
    // 0x39eb18: 0xc0e9520  jal         func_3A5480
label_39eb1c:
    if (ctx->pc == 0x39EB1Cu) {
        ctx->pc = 0x39EB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB18u;
        // 0x39eb1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EB20u;
        goto label_39eb20;
    }
    ctx->pc = 0x39EB18u;
    SET_GPR_U32(ctx, 31, 0x39EB20u);
    ctx->pc = 0x39EB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EB18u;
    // 0x39eb1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EB18u, 0x39EB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB20u;
label_39eb20:
    // 0x39eb20: 0x10000004  b           . + 4 + (0x4 << 2)
label_39eb24:
    if (ctx->pc == 0x39EB24u) {
        ctx->pc = 0x39EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB20u;
        // 0x39eb24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EB28u;
        goto label_39eb28;
    }
    ctx->pc = 0x39EB20u;
    {
        const bool branch_taken_0x39eb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB20u;
        // 0x39eb24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eb20) {
            ctx->pc = 0x39EB34u;
            goto label_39eb34;
        }
    }
    ctx->pc = 0x39EB28u;
label_39eb28:
    // 0x39eb28: 0xc0e94f0  jal         func_3A53C0
label_39eb2c:
    if (ctx->pc == 0x39EB2Cu) {
        ctx->pc = 0x39EB30u;
        goto label_39eb30;
    }
    ctx->pc = 0x39EB28u;
    SET_GPR_U32(ctx, 31, 0x39EB30u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EB28u, 0x39EB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB30u;
label_39eb30:
    // 0x39eb30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39eb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39eb34:
    // 0x39eb34: 0x3e00008  jr          $ra
label_39eb38:
    if (ctx->pc == 0x39EB38u) {
        ctx->pc = 0x39EB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB34u;
        // 0x39eb38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EB3Cu;
        goto label_39eb3c;
    }
    ctx->pc = 0x39EB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB34u;
        // 0x39eb38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EB3Cu;
label_39eb3c:
    // 0x39eb3c: 0x0  nop
    ctx->pc = 0x39eb3cu;
    // NOP
label_39eb40:
    // 0x39eb40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39eb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39eb44:
    // 0x39eb44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39eb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39eb48:
    // 0x39eb48: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_39eb4c:
    if (ctx->pc == 0x39EB4Cu) {
        ctx->pc = 0x39EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB48u;
        // 0x39eb4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EB50u;
        goto label_39eb50;
    }
    ctx->pc = 0x39EB48u;
    {
        const bool branch_taken_0x39eb48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB48u;
        // 0x39eb4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eb48) {
            ctx->pc = 0x39EB78u;
            goto label_39eb78;
        }
    }
    ctx->pc = 0x39EB50u;
label_39eb50:
    // 0x39eb50: 0xc0e94b8  jal         func_3A52E0
label_39eb54:
    if (ctx->pc == 0x39EB54u) {
        ctx->pc = 0x39EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB50u;
        // 0x39eb54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EB58u;
        goto label_39eb58;
    }
    ctx->pc = 0x39EB50u;
    SET_GPR_U32(ctx, 31, 0x39EB58u);
    ctx->pc = 0x39EB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EB50u;
    // 0x39eb54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EB50u, 0x39EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB58u;
label_39eb58:
    // 0x39eb58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39eb58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39eb5c:
    // 0x39eb5c: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39eb60:
    // 0x39eb60: 0xc0e2744  jal         func_389D10
label_39eb64:
    if (ctx->pc == 0x39EB64u) {
        ctx->pc = 0x39EB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB60u;
        // 0x39eb64: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EB68u;
        goto label_39eb68;
    }
    ctx->pc = 0x39EB60u;
    SET_GPR_U32(ctx, 31, 0x39EB68u);
    ctx->pc = 0x39EB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EB60u;
    // 0x39eb64: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389D10u, 0x39EB60u, 0x39EB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB68u;
label_39eb68:
    // 0x39eb68: 0xc0e9520  jal         func_3A5480
label_39eb6c:
    if (ctx->pc == 0x39EB6Cu) {
        ctx->pc = 0x39EB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB68u;
        // 0x39eb6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EB70u;
        goto label_39eb70;
    }
    ctx->pc = 0x39EB68u;
    SET_GPR_U32(ctx, 31, 0x39EB70u);
    ctx->pc = 0x39EB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EB68u;
    // 0x39eb6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EB68u, 0x39EB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB70u;
label_39eb70:
    // 0x39eb70: 0x10000004  b           . + 4 + (0x4 << 2)
label_39eb74:
    if (ctx->pc == 0x39EB74u) {
        ctx->pc = 0x39EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB70u;
        // 0x39eb74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EB78u;
        goto label_39eb78;
    }
    ctx->pc = 0x39EB70u;
    {
        const bool branch_taken_0x39eb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB70u;
        // 0x39eb74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eb70) {
            ctx->pc = 0x39EB84u;
            goto label_39eb84;
        }
    }
    ctx->pc = 0x39EB78u;
label_39eb78:
    // 0x39eb78: 0xc0e94f0  jal         func_3A53C0
label_39eb7c:
    if (ctx->pc == 0x39EB7Cu) {
        ctx->pc = 0x39EB80u;
        goto label_39eb80;
    }
    ctx->pc = 0x39EB78u;
    SET_GPR_U32(ctx, 31, 0x39EB80u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EB78u, 0x39EB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EB80u;
label_39eb80:
    // 0x39eb80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39eb80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39eb84:
    // 0x39eb84: 0x3e00008  jr          $ra
label_39eb88:
    if (ctx->pc == 0x39EB88u) {
        ctx->pc = 0x39EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB84u;
        // 0x39eb88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EB8Cu;
        goto label_39eb8c;
    }
    ctx->pc = 0x39EB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB84u;
        // 0x39eb88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EB8Cu;
label_39eb8c:
    // 0x39eb8c: 0x0  nop
    ctx->pc = 0x39eb8cu;
    // NOP
label_39eb90:
    // 0x39eb90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39eb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39eb94:
    // 0x39eb94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39eb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39eb98:
    // 0x39eb98: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_39eb9c:
    if (ctx->pc == 0x39EB9Cu) {
        ctx->pc = 0x39EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB98u;
        // 0x39eb9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBA0u;
        goto label_39eba0;
    }
    ctx->pc = 0x39EB98u;
    {
        const bool branch_taken_0x39eb98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB98u;
        // 0x39eb9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eb98) {
            ctx->pc = 0x39EBCCu;
            goto label_39ebcc;
        }
    }
    ctx->pc = 0x39EBA0u;
label_39eba0:
    // 0x39eba0: 0xc1171ac  jal         func_45C6B0
label_39eba4:
    if (ctx->pc == 0x39EBA4u) {
        ctx->pc = 0x39EBA8u;
        goto label_39eba8;
    }
    ctx->pc = 0x39EBA0u;
    SET_GPR_U32(ctx, 31, 0x39EBA8u);
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x39EBA0u, 0x39EBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EBA8u;
label_39eba8:
    // 0x39eba8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39eba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39ebac:
    // 0x39ebac: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x39ebacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_39ebb0:
    // 0x39ebb0: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x39ebb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_39ebb4:
    // 0x39ebb4: 0xa0f809  jalr        $a1
label_39ebb8:
    if (ctx->pc == 0x39EBB8u) {
        ctx->pc = 0x39EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBB4u;
        // 0x39ebb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBBCu;
        goto label_39ebbc;
    }
    ctx->pc = 0x39EBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39EBBCu);
        ctx->pc = 0x39EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBB4u;
        // 0x39ebb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EBB4u, 0x39EBBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39EBBCu;
label_39ebbc:
    // 0x39ebbc: 0xc0e950e  jal         func_3A5438
label_39ebc0:
    if (ctx->pc == 0x39EBC0u) {
        ctx->pc = 0x39EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBBCu;
        // 0x39ebc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBC4u;
        goto label_39ebc4;
    }
    ctx->pc = 0x39EBBCu;
    SET_GPR_U32(ctx, 31, 0x39EBC4u);
    ctx->pc = 0x39EBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EBBCu;
    // 0x39ebc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39EBBCu, 0x39EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EBC4u;
label_39ebc4:
    // 0x39ebc4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ebc8:
    if (ctx->pc == 0x39EBC8u) {
        ctx->pc = 0x39EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBC4u;
        // 0x39ebc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBCCu;
        goto label_39ebcc;
    }
    ctx->pc = 0x39EBC4u;
    {
        const bool branch_taken_0x39ebc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBC4u;
        // 0x39ebc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ebc4) {
            ctx->pc = 0x39EBD8u;
            goto label_39ebd8;
        }
    }
    ctx->pc = 0x39EBCCu;
label_39ebcc:
    // 0x39ebcc: 0xc0e94f0  jal         func_3A53C0
label_39ebd0:
    if (ctx->pc == 0x39EBD0u) {
        ctx->pc = 0x39EBD4u;
        goto label_39ebd4;
    }
    ctx->pc = 0x39EBCCu;
    SET_GPR_U32(ctx, 31, 0x39EBD4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EBCCu, 0x39EBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EBD4u;
label_39ebd4:
    // 0x39ebd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ebd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ebd8:
    // 0x39ebd8: 0x3e00008  jr          $ra
label_39ebdc:
    if (ctx->pc == 0x39EBDCu) {
        ctx->pc = 0x39EBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBD8u;
        // 0x39ebdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBE0u;
        goto label_39ebe0;
    }
    ctx->pc = 0x39EBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBD8u;
        // 0x39ebdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EBE0u;
label_39ebe0:
    // 0x39ebe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39ebe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39ebe4:
    // 0x39ebe4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ebe8:
    // 0x39ebe8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39ebe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39ebec:
    // 0x39ebec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_39ebf0:
    if (ctx->pc == 0x39EBF0u) {
        ctx->pc = 0x39EBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBECu;
        // 0x39ebf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBF4u;
        goto label_39ebf4;
    }
    ctx->pc = 0x39EBECu;
    {
        const bool branch_taken_0x39ebec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBECu;
        // 0x39ebf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ebec) {
            ctx->pc = 0x39EC3Cu;
            goto label_39ec3c;
        }
    }
    ctx->pc = 0x39EBF4u;
label_39ebf4:
    // 0x39ebf4: 0xc0e94b8  jal         func_3A52E0
label_39ebf8:
    if (ctx->pc == 0x39EBF8u) {
        ctx->pc = 0x39EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBF4u;
        // 0x39ebf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBFCu;
        goto label_39ebfc;
    }
    ctx->pc = 0x39EBF4u;
    SET_GPR_U32(ctx, 31, 0x39EBFCu);
    ctx->pc = 0x39EBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EBF4u;
    // 0x39ebf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EBF4u, 0x39EBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EBFCu;
label_39ebfc:
    // 0x39ebfc: 0x8f833bc0  lw          $v1, 0x3BC0($gp)
    ctx->pc = 0x39ebfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39ec00:
    // 0x39ec00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39ec00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ec04:
    // 0x39ec04: 0xc0e25bc  jal         func_3896F0
label_39ec08:
    if (ctx->pc == 0x39EC08u) {
        ctx->pc = 0x39EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC04u;
        // 0x39ec08: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC0Cu;
        goto label_39ec0c;
    }
    ctx->pc = 0x39EC04u;
    SET_GPR_U32(ctx, 31, 0x39EC0Cu);
    ctx->pc = 0x39EC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EC04u;
    // 0x39ec08: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3896F0u, 0x39EC04u, 0x39EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC0Cu;
label_39ec0c:
    // 0x39ec0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39ec0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39ec10:
    // 0x39ec10: 0xc116efa  jal         func_45BBE8
label_39ec14:
    if (ctx->pc == 0x39EC14u) {
        ctx->pc = 0x39EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC10u;
        // 0x39ec14: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC18u;
        goto label_39ec18;
    }
    ctx->pc = 0x39EC10u;
    SET_GPR_U32(ctx, 31, 0x39EC18u);
    ctx->pc = 0x39EC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EC10u;
    // 0x39ec14: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x39EC10u, 0x39EC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC18u;
label_39ec18:
    // 0x39ec18: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39ec18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39ec1c:
    // 0x39ec1c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x39ec1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_39ec20:
    // 0x39ec20: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x39ec20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39ec24:
    // 0x39ec24: 0xa0f809  jalr        $a1
label_39ec28:
    if (ctx->pc == 0x39EC28u) {
        ctx->pc = 0x39EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC24u;
        // 0x39ec28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC2Cu;
        goto label_39ec2c;
    }
    ctx->pc = 0x39EC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39EC2Cu);
        ctx->pc = 0x39EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC24u;
        // 0x39ec28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EC24u, 0x39EC2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39EC2Cu;
label_39ec2c:
    // 0x39ec2c: 0xc0e950e  jal         func_3A5438
label_39ec30:
    if (ctx->pc == 0x39EC30u) {
        ctx->pc = 0x39EC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC2Cu;
        // 0x39ec30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC34u;
        goto label_39ec34;
    }
    ctx->pc = 0x39EC2Cu;
    SET_GPR_U32(ctx, 31, 0x39EC34u);
    ctx->pc = 0x39EC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EC2Cu;
    // 0x39ec30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39EC2Cu, 0x39EC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC34u;
label_39ec34:
    // 0x39ec34: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ec38:
    if (ctx->pc == 0x39EC38u) {
        ctx->pc = 0x39EC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC34u;
        // 0x39ec38: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC3Cu;
        goto label_39ec3c;
    }
    ctx->pc = 0x39EC34u;
    {
        const bool branch_taken_0x39ec34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC34u;
        // 0x39ec38: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ec34) {
            ctx->pc = 0x39EC48u;
            goto label_39ec48;
        }
    }
    ctx->pc = 0x39EC3Cu;
label_39ec3c:
    // 0x39ec3c: 0xc0e94f0  jal         func_3A53C0
label_39ec40:
    if (ctx->pc == 0x39EC40u) {
        ctx->pc = 0x39EC44u;
        goto label_39ec44;
    }
    ctx->pc = 0x39EC3Cu;
    SET_GPR_U32(ctx, 31, 0x39EC44u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EC3Cu, 0x39EC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC44u;
label_39ec44:
    // 0x39ec44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39ec44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39ec48:
    // 0x39ec48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ec48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ec4c:
    // 0x39ec4c: 0x3e00008  jr          $ra
label_39ec50:
    if (ctx->pc == 0x39EC50u) {
        ctx->pc = 0x39EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC4Cu;
        // 0x39ec50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC54u;
        goto label_39ec54;
    }
    ctx->pc = 0x39EC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC4Cu;
        // 0x39ec50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EC54u;
label_39ec54:
    // 0x39ec54: 0x0  nop
    ctx->pc = 0x39ec54u;
    // NOP
label_39ec58:
    // 0x39ec58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ec58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ec5c:
    // 0x39ec5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ec5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ec60:
    // 0x39ec60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39ec64:
    if (ctx->pc == 0x39EC64u) {
        ctx->pc = 0x39EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC60u;
        // 0x39ec64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC68u;
        goto label_39ec68;
    }
    ctx->pc = 0x39EC60u;
    {
        const bool branch_taken_0x39ec60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC60u;
        // 0x39ec64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ec60) {
            ctx->pc = 0x39EC84u;
            goto label_39ec84;
        }
    }
    ctx->pc = 0x39EC68u;
label_39ec68:
    // 0x39ec68: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ec68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39ec6c:
    // 0x39ec6c: 0xc0e2640  jal         func_389900
label_39ec70:
    if (ctx->pc == 0x39EC70u) {
        ctx->pc = 0x39EC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC6Cu;
        // 0x39ec70: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC74u;
        goto label_39ec74;
    }
    ctx->pc = 0x39EC6Cu;
    SET_GPR_U32(ctx, 31, 0x39EC74u);
    ctx->pc = 0x39EC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EC6Cu;
    // 0x39ec70: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389900u, 0x39EC6Cu, 0x39EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC74u;
label_39ec74:
    // 0x39ec74: 0xc0e9516  jal         func_3A5458
label_39ec78:
    if (ctx->pc == 0x39EC78u) {
        ctx->pc = 0x39EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC74u;
        // 0x39ec78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC7Cu;
        goto label_39ec7c;
    }
    ctx->pc = 0x39EC74u;
    SET_GPR_U32(ctx, 31, 0x39EC7Cu);
    ctx->pc = 0x39EC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EC74u;
    // 0x39ec78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39EC74u, 0x39EC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC7Cu;
label_39ec7c:
    // 0x39ec7c: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ec80:
    if (ctx->pc == 0x39EC80u) {
        ctx->pc = 0x39EC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC7Cu;
        // 0x39ec80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC84u;
        goto label_39ec84;
    }
    ctx->pc = 0x39EC7Cu;
    {
        const bool branch_taken_0x39ec7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC7Cu;
        // 0x39ec80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ec7c) {
            ctx->pc = 0x39EC90u;
            goto label_39ec90;
        }
    }
    ctx->pc = 0x39EC84u;
label_39ec84:
    // 0x39ec84: 0xc0e94f0  jal         func_3A53C0
label_39ec88:
    if (ctx->pc == 0x39EC88u) {
        ctx->pc = 0x39EC8Cu;
        goto label_39ec8c;
    }
    ctx->pc = 0x39EC84u;
    SET_GPR_U32(ctx, 31, 0x39EC8Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EC84u, 0x39EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC8Cu;
label_39ec8c:
    // 0x39ec8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ec8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ec90:
    // 0x39ec90: 0x3e00008  jr          $ra
label_39ec94:
    if (ctx->pc == 0x39EC94u) {
        ctx->pc = 0x39EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC90u;
        // 0x39ec94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EC98u;
        goto label_39ec98;
    }
    ctx->pc = 0x39EC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC90u;
        // 0x39ec94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EC98u;
label_39ec98:
    // 0x39ec98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ec98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ec9c:
    // 0x39ec9c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ec9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39eca0:
    // 0x39eca0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_39eca4:
    if (ctx->pc == 0x39ECA4u) {
        ctx->pc = 0x39ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECA0u;
        // 0x39eca4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ECA8u;
        goto label_39eca8;
    }
    ctx->pc = 0x39ECA0u;
    {
        const bool branch_taken_0x39eca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECA0u;
        // 0x39eca4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eca0) {
            ctx->pc = 0x39ECD0u;
            goto label_39ecd0;
        }
    }
    ctx->pc = 0x39ECA8u;
label_39eca8:
    // 0x39eca8: 0xc0e94b8  jal         func_3A52E0
label_39ecac:
    if (ctx->pc == 0x39ECACu) {
        ctx->pc = 0x39ECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECA8u;
        // 0x39ecac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ECB0u;
        goto label_39ecb0;
    }
    ctx->pc = 0x39ECA8u;
    SET_GPR_U32(ctx, 31, 0x39ECB0u);
    ctx->pc = 0x39ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ECA8u;
    // 0x39ecac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39ECA8u, 0x39ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ECB0u;
label_39ecb0:
    // 0x39ecb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ecb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ecb4:
    // 0x39ecb4: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ecb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39ecb8:
    // 0x39ecb8: 0xc0e26c2  jal         func_389B08
label_39ecbc:
    if (ctx->pc == 0x39ECBCu) {
        ctx->pc = 0x39ECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECB8u;
        // 0x39ecbc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ECC0u;
        goto label_39ecc0;
    }
    ctx->pc = 0x39ECB8u;
    SET_GPR_U32(ctx, 31, 0x39ECC0u);
    ctx->pc = 0x39ECBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ECB8u;
    // 0x39ecbc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389B08u, 0x39ECB8u, 0x39ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ECC0u;
label_39ecc0:
    // 0x39ecc0: 0xc0e9516  jal         func_3A5458
label_39ecc4:
    if (ctx->pc == 0x39ECC4u) {
        ctx->pc = 0x39ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECC0u;
        // 0x39ecc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ECC8u;
        goto label_39ecc8;
    }
    ctx->pc = 0x39ECC0u;
    SET_GPR_U32(ctx, 31, 0x39ECC8u);
    ctx->pc = 0x39ECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ECC0u;
    // 0x39ecc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39ECC0u, 0x39ECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ECC8u;
label_39ecc8:
    // 0x39ecc8: 0x10000004  b           . + 4 + (0x4 << 2)
label_39eccc:
    if (ctx->pc == 0x39ECCCu) {
        ctx->pc = 0x39ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECC8u;
        // 0x39eccc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ECD0u;
        goto label_39ecd0;
    }
    ctx->pc = 0x39ECC8u;
    {
        const bool branch_taken_0x39ecc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECC8u;
        // 0x39eccc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ecc8) {
            ctx->pc = 0x39ECDCu;
            goto label_39ecdc;
        }
    }
    ctx->pc = 0x39ECD0u;
label_39ecd0:
    // 0x39ecd0: 0xc0e94f0  jal         func_3A53C0
label_39ecd4:
    if (ctx->pc == 0x39ECD4u) {
        ctx->pc = 0x39ECD8u;
        goto label_39ecd8;
    }
    ctx->pc = 0x39ECD0u;
    SET_GPR_U32(ctx, 31, 0x39ECD8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ECD0u, 0x39ECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ECD8u;
label_39ecd8:
    // 0x39ecd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ecd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ecdc:
    // 0x39ecdc: 0x3e00008  jr          $ra
label_39ece0:
    if (ctx->pc == 0x39ECE0u) {
        ctx->pc = 0x39ECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECDCu;
        // 0x39ece0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ECE4u;
        goto label_39ece4;
    }
    ctx->pc = 0x39ECDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECDCu;
        // 0x39ece0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ECDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ECE4u;
label_39ece4:
    // 0x39ece4: 0x0  nop
    ctx->pc = 0x39ece4u;
    // NOP
label_39ece8:
    // 0x39ece8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ece8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ecec:
    // 0x39ecec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ececu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ecf0:
    // 0x39ecf0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39ecf4:
    if (ctx->pc == 0x39ECF4u) {
        ctx->pc = 0x39ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECF0u;
        // 0x39ecf4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ECF8u;
        goto label_39ecf8;
    }
    ctx->pc = 0x39ECF0u;
    {
        const bool branch_taken_0x39ecf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECF0u;
        // 0x39ecf4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ecf0) {
            ctx->pc = 0x39ED04u;
            goto label_39ed04;
        }
    }
    ctx->pc = 0x39ECF8u;
label_39ecf8:
    // 0x39ecf8: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39ecfc:
    // 0x39ecfc: 0xc0e27b0  jal         func_389EC0
label_39ed00:
    if (ctx->pc == 0x39ED00u) {
        ctx->pc = 0x39ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECFCu;
        // 0x39ed00: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ED04u;
        goto label_39ed04;
    }
    ctx->pc = 0x39ECFCu;
    SET_GPR_U32(ctx, 31, 0x39ED04u);
    ctx->pc = 0x39ED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ECFCu;
    // 0x39ed00: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389EC0u, 0x39ECFCu, 0x39ED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED04u;
label_39ed04:
    // 0x39ed04: 0xc0e94f0  jal         func_3A53C0
label_39ed08:
    if (ctx->pc == 0x39ED08u) {
        ctx->pc = 0x39ED0Cu;
        goto label_39ed0c;
    }
    ctx->pc = 0x39ED04u;
    SET_GPR_U32(ctx, 31, 0x39ED0Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ED04u, 0x39ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED0Cu;
label_39ed0c:
    // 0x39ed0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ed0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ed10:
    // 0x39ed10: 0x3e00008  jr          $ra
label_39ed14:
    if (ctx->pc == 0x39ED14u) {
        ctx->pc = 0x39ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED10u;
        // 0x39ed14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ED18u;
        goto label_39ed18;
    }
    ctx->pc = 0x39ED10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED10u;
        // 0x39ed14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ED10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ED18u;
label_39ed18:
    // 0x39ed18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ed18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ed1c:
    // 0x39ed1c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ed20:
    // 0x39ed20: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39ed24:
    if (ctx->pc == 0x39ED24u) {
        ctx->pc = 0x39ED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED20u;
        // 0x39ed24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ED28u;
        goto label_39ed28;
    }
    ctx->pc = 0x39ED20u;
    {
        const bool branch_taken_0x39ed20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED20u;
        // 0x39ed24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ed20) {
            ctx->pc = 0x39ED40u;
            goto label_39ed40;
        }
    }
    ctx->pc = 0x39ED28u;
label_39ed28:
    // 0x39ed28: 0xc0e94b8  jal         func_3A52E0
label_39ed2c:
    if (ctx->pc == 0x39ED2Cu) {
        ctx->pc = 0x39ED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED28u;
        // 0x39ed2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ED30u;
        goto label_39ed30;
    }
    ctx->pc = 0x39ED28u;
    SET_GPR_U32(ctx, 31, 0x39ED30u);
    ctx->pc = 0x39ED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ED28u;
    // 0x39ed2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39ED28u, 0x39ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED30u;
label_39ed30:
    // 0x39ed30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ed30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ed34:
    // 0x39ed34: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ed34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39ed38:
    // 0x39ed38: 0xc0e27cc  jal         func_389F30
label_39ed3c:
    if (ctx->pc == 0x39ED3Cu) {
        ctx->pc = 0x39ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED38u;
        // 0x39ed3c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ED40u;
        goto label_39ed40;
    }
    ctx->pc = 0x39ED38u;
    SET_GPR_U32(ctx, 31, 0x39ED40u);
    ctx->pc = 0x39ED3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ED38u;
    // 0x39ed3c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389F30u, 0x39ED38u, 0x39ED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED40u;
label_39ed40:
    // 0x39ed40: 0xc0e94f0  jal         func_3A53C0
label_39ed44:
    if (ctx->pc == 0x39ED44u) {
        ctx->pc = 0x39ED48u;
        goto label_39ed48;
    }
    ctx->pc = 0x39ED40u;
    SET_GPR_U32(ctx, 31, 0x39ED48u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ED40u, 0x39ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED48u;
label_39ed48:
    // 0x39ed48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ed48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ed4c:
    // 0x39ed4c: 0x3e00008  jr          $ra
label_39ed50:
    if (ctx->pc == 0x39ED50u) {
        ctx->pc = 0x39ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED4Cu;
        // 0x39ed50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ED54u;
        goto label_39ed54;
    }
    ctx->pc = 0x39ED4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED4Cu;
        // 0x39ed50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ED4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ED54u;
label_39ed54:
    // 0x39ed54: 0x0  nop
    ctx->pc = 0x39ed54u;
    // NOP
label_39ed58:
    // 0x39ed58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ed58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ed5c:
    // 0x39ed5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ed5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ed60:
    // 0x39ed60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39ed64:
    if (ctx->pc == 0x39ED64u) {
        ctx->pc = 0x39ED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED60u;
        // 0x39ed64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ED68u;
        goto label_39ed68;
    }
    ctx->pc = 0x39ED60u;
    {
        const bool branch_taken_0x39ed60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED60u;
        // 0x39ed64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ed60) {
            ctx->pc = 0x39ED80u;
            goto label_39ed80;
        }
    }
    ctx->pc = 0x39ED68u;
label_39ed68:
    // 0x39ed68: 0xc0e94c8  jal         func_3A5320
label_39ed6c:
    if (ctx->pc == 0x39ED6Cu) {
        ctx->pc = 0x39ED6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED68u;
        // 0x39ed6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ED70u;
        goto label_39ed70;
    }
    ctx->pc = 0x39ED68u;
    SET_GPR_U32(ctx, 31, 0x39ED70u);
    ctx->pc = 0x39ED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ED68u;
    // 0x39ed6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x39ED68u, 0x39ED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED70u;
label_39ed70:
    // 0x39ed70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ed70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ed74:
    // 0x39ed74: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ed74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39ed78:
    // 0x39ed78: 0xc0e27fa  jal         func_389FE8
label_39ed7c:
    if (ctx->pc == 0x39ED7Cu) {
        ctx->pc = 0x39ED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED78u;
        // 0x39ed7c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ED80u;
        goto label_39ed80;
    }
    ctx->pc = 0x39ED78u;
    SET_GPR_U32(ctx, 31, 0x39ED80u);
    ctx->pc = 0x39ED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ED78u;
    // 0x39ed7c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389FE8u, 0x39ED78u, 0x39ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED80u;
label_39ed80:
    // 0x39ed80: 0xc0e94f0  jal         func_3A53C0
label_39ed84:
    if (ctx->pc == 0x39ED84u) {
        ctx->pc = 0x39ED88u;
        goto label_39ed88;
    }
    ctx->pc = 0x39ED80u;
    SET_GPR_U32(ctx, 31, 0x39ED88u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ED80u, 0x39ED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED88u;
label_39ed88:
    // 0x39ed88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ed88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ed8c:
    // 0x39ed8c: 0x3e00008  jr          $ra
label_39ed90:
    if (ctx->pc == 0x39ED90u) {
        ctx->pc = 0x39ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED8Cu;
        // 0x39ed90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ED94u;
        goto label_39ed94;
    }
    ctx->pc = 0x39ED8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED8Cu;
        // 0x39ed90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ED8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ED94u;
label_39ed94:
    // 0x39ed94: 0x0  nop
    ctx->pc = 0x39ed94u;
    // NOP
label_39ed98:
    // 0x39ed98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ed98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ed9c:
    // 0x39ed9c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ed9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39eda0:
    // 0x39eda0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39eda4:
    if (ctx->pc == 0x39EDA4u) {
        ctx->pc = 0x39EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDA0u;
        // 0x39eda4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EDA8u;
        goto label_39eda8;
    }
    ctx->pc = 0x39EDA0u;
    {
        const bool branch_taken_0x39eda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDA0u;
        // 0x39eda4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eda0) {
            ctx->pc = 0x39EDC4u;
            goto label_39edc4;
        }
    }
    ctx->pc = 0x39EDA8u;
label_39eda8:
    // 0x39eda8: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39eda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39edac:
    // 0x39edac: 0xc0e2720  jal         func_389C80
label_39edb0:
    if (ctx->pc == 0x39EDB0u) {
        ctx->pc = 0x39EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDACu;
        // 0x39edb0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EDB4u;
        goto label_39edb4;
    }
    ctx->pc = 0x39EDACu;
    SET_GPR_U32(ctx, 31, 0x39EDB4u);
    ctx->pc = 0x39EDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EDACu;
    // 0x39edb0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389C80u, 0x39EDACu, 0x39EDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EDB4u;
label_39edb4:
    // 0x39edb4: 0xc0e950e  jal         func_3A5438
label_39edb8:
    if (ctx->pc == 0x39EDB8u) {
        ctx->pc = 0x39EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDB4u;
        // 0x39edb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EDBCu;
        goto label_39edbc;
    }
    ctx->pc = 0x39EDB4u;
    SET_GPR_U32(ctx, 31, 0x39EDBCu);
    ctx->pc = 0x39EDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EDB4u;
    // 0x39edb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39EDB4u, 0x39EDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EDBCu;
label_39edbc:
    // 0x39edbc: 0x10000004  b           . + 4 + (0x4 << 2)
label_39edc0:
    if (ctx->pc == 0x39EDC0u) {
        ctx->pc = 0x39EDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDBCu;
        // 0x39edc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EDC4u;
        goto label_39edc4;
    }
    ctx->pc = 0x39EDBCu;
    {
        const bool branch_taken_0x39edbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDBCu;
        // 0x39edc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39edbc) {
            ctx->pc = 0x39EDD0u;
            goto label_39edd0;
        }
    }
    ctx->pc = 0x39EDC4u;
label_39edc4:
    // 0x39edc4: 0xc0e94f0  jal         func_3A53C0
label_39edc8:
    if (ctx->pc == 0x39EDC8u) {
        ctx->pc = 0x39EDCCu;
        goto label_39edcc;
    }
    ctx->pc = 0x39EDC4u;
    SET_GPR_U32(ctx, 31, 0x39EDCCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EDC4u, 0x39EDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EDCCu;
label_39edcc:
    // 0x39edcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39edccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39edd0:
    // 0x39edd0: 0x3e00008  jr          $ra
label_39edd4:
    if (ctx->pc == 0x39EDD4u) {
        ctx->pc = 0x39EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDD0u;
        // 0x39edd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EDD8u;
        goto label_39edd8;
    }
    ctx->pc = 0x39EDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDD0u;
        // 0x39edd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EDD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EDD8u;
label_39edd8:
    // 0x39edd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39edd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39eddc:
    // 0x39eddc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39eddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ede0:
    // 0x39ede0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_39ede4:
    if (ctx->pc == 0x39EDE4u) {
        ctx->pc = 0x39EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDE0u;
        // 0x39ede4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EDE8u;
        goto label_39ede8;
    }
    ctx->pc = 0x39EDE0u;
    {
        const bool branch_taken_0x39ede0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDE0u;
        // 0x39ede4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ede0) {
            ctx->pc = 0x39EE08u;
            goto label_39ee08;
        }
    }
    ctx->pc = 0x39EDE8u;
label_39ede8:
    // 0x39ede8: 0xc0e94b8  jal         func_3A52E0
label_39edec:
    if (ctx->pc == 0x39EDECu) {
        ctx->pc = 0x39EDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDE8u;
        // 0x39edec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EDF0u;
        goto label_39edf0;
    }
    ctx->pc = 0x39EDE8u;
    SET_GPR_U32(ctx, 31, 0x39EDF0u);
    ctx->pc = 0x39EDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EDE8u;
    // 0x39edec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EDE8u, 0x39EDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EDF0u;
label_39edf0:
    // 0x39edf0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x39edf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_39edf4:
    // 0x39edf4: 0xc0e9520  jal         func_3A5480
label_39edf8:
    if (ctx->pc == 0x39EDF8u) {
        ctx->pc = 0x39EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EDF4u;
        // 0x39edf8: 0x24841318  addiu       $a0, $a0, 0x1318 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EDFCu;
        goto label_39edfc;
    }
    ctx->pc = 0x39EDF4u;
    SET_GPR_U32(ctx, 31, 0x39EDFCu);
    ctx->pc = 0x39EDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EDF4u;
    // 0x39edf8: 0x24841318  addiu       $a0, $a0, 0x1318 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EDF4u, 0x39EDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EDFCu;
label_39edfc:
    // 0x39edfc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39edfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ee00:
    // 0x39ee00: 0x10000003  b           . + 4 + (0x3 << 2)
label_39ee04:
    if (ctx->pc == 0x39EE04u) {
        ctx->pc = 0x39EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE00u;
        // 0x39ee04: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EE08u;
        goto label_39ee08;
    }
    ctx->pc = 0x39EE00u;
    {
        const bool branch_taken_0x39ee00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE00u;
        // 0x39ee04: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ee00) {
            ctx->pc = 0x39EE10u;
            goto label_39ee10;
        }
    }
    ctx->pc = 0x39EE08u;
label_39ee08:
    // 0x39ee08: 0xc0e94f0  jal         func_3A53C0
label_39ee0c:
    if (ctx->pc == 0x39EE0Cu) {
        ctx->pc = 0x39EE10u;
        goto label_39ee10;
    }
    ctx->pc = 0x39EE08u;
    SET_GPR_U32(ctx, 31, 0x39EE10u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EE08u, 0x39EE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE10u;
label_39ee10:
    // 0x39ee10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39ee10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39ee14:
    // 0x39ee14: 0x3e00008  jr          $ra
label_39ee18:
    if (ctx->pc == 0x39EE18u) {
        ctx->pc = 0x39EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE14u;
        // 0x39ee18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EE1Cu;
        goto label_39ee1c;
    }
    ctx->pc = 0x39EE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE14u;
        // 0x39ee18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EE1Cu;
label_39ee1c:
    // 0x39ee1c: 0x0  nop
    ctx->pc = 0x39ee1cu;
    // NOP
label_39ee20:
    // 0x39ee20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ee20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ee24:
    // 0x39ee24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ee24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ee28:
    // 0x39ee28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39ee2c:
    if (ctx->pc == 0x39EE2Cu) {
        ctx->pc = 0x39EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE28u;
        // 0x39ee2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EE30u;
        goto label_39ee30;
    }
    ctx->pc = 0x39EE28u;
    {
        const bool branch_taken_0x39ee28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE28u;
        // 0x39ee2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ee28) {
            ctx->pc = 0x39EE48u;
            goto label_39ee48;
        }
    }
    ctx->pc = 0x39EE30u;
label_39ee30:
    // 0x39ee30: 0xc0e94b8  jal         func_3A52E0
label_39ee34:
    if (ctx->pc == 0x39EE34u) {
        ctx->pc = 0x39EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE30u;
        // 0x39ee34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EE38u;
        goto label_39ee38;
    }
    ctx->pc = 0x39EE30u;
    SET_GPR_U32(ctx, 31, 0x39EE38u);
    ctx->pc = 0x39EE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EE30u;
    // 0x39ee34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EE30u, 0x39EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE38u;
label_39ee38:
    // 0x39ee38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ee38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ee3c:
    // 0x39ee3c: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39ee40:
    // 0x39ee40: 0xc0e282e  jal         func_38A0B8
label_39ee44:
    if (ctx->pc == 0x39EE44u) {
        ctx->pc = 0x39EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE40u;
        // 0x39ee44: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EE48u;
        goto label_39ee48;
    }
    ctx->pc = 0x39EE40u;
    SET_GPR_U32(ctx, 31, 0x39EE48u);
    ctx->pc = 0x39EE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EE40u;
    // 0x39ee44: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A0B8u, 0x39EE40u, 0x39EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE48u;
label_39ee48:
    // 0x39ee48: 0xc0e94f0  jal         func_3A53C0
label_39ee4c:
    if (ctx->pc == 0x39EE4Cu) {
        ctx->pc = 0x39EE50u;
        goto label_39ee50;
    }
    ctx->pc = 0x39EE48u;
    SET_GPR_U32(ctx, 31, 0x39EE50u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EE48u, 0x39EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE50u;
label_39ee50:
    // 0x39ee50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ee50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ee54:
    // 0x39ee54: 0x3e00008  jr          $ra
label_39ee58:
    if (ctx->pc == 0x39EE58u) {
        ctx->pc = 0x39EE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE54u;
        // 0x39ee58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EE5Cu;
        goto label_39ee5c;
    }
    ctx->pc = 0x39EE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE54u;
        // 0x39ee58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EE5Cu;
label_39ee5c:
    // 0x39ee5c: 0x0  nop
    ctx->pc = 0x39ee5cu;
    // NOP
label_39ee60:
    // 0x39ee60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x39ee60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39ee64:
    // 0x39ee64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ee64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ee68:
    // 0x39ee68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x39ee68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_39ee6c:
    // 0x39ee6c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39ee70:
    if (ctx->pc == 0x39EE70u) {
        ctx->pc = 0x39EE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE6Cu;
        // 0x39ee70: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EE74u;
        goto label_39ee74;
    }
    ctx->pc = 0x39EE6Cu;
    {
        const bool branch_taken_0x39ee6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39EE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE6Cu;
        // 0x39ee70: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ee6c) {
            ctx->pc = 0x39EE84u;
            goto label_39ee84;
        }
    }
    ctx->pc = 0x39EE74u;
label_39ee74:
    // 0x39ee74: 0xc0e94f0  jal         func_3A53C0
label_39ee78:
    if (ctx->pc == 0x39EE78u) {
        ctx->pc = 0x39EE7Cu;
        goto label_39ee7c;
    }
    ctx->pc = 0x39EE74u;
    SET_GPR_U32(ctx, 31, 0x39EE7Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EE74u, 0x39EE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE7Cu;
label_39ee7c:
    // 0x39ee7c: 0x10000014  b           . + 4 + (0x14 << 2)
label_39ee80:
    if (ctx->pc == 0x39EE80u) {
        ctx->pc = 0x39EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE7Cu;
        // 0x39ee80: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EE84u;
        goto label_39ee84;
    }
    ctx->pc = 0x39EE7Cu;
    {
        const bool branch_taken_0x39ee7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE7Cu;
        // 0x39ee80: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ee7c) {
            ctx->pc = 0x39EED0u;
            goto label_39eed0;
        }
    }
    ctx->pc = 0x39EE84u;
label_39ee84:
    // 0x39ee84: 0x8f903bc0  lw          $s0, 0x3BC0($gp)
    ctx->pc = 0x39ee84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39ee88:
    // 0x39ee88: 0xc0e94b8  jal         func_3A52E0
label_39ee8c:
    if (ctx->pc == 0x39EE8Cu) {
        ctx->pc = 0x39EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE88u;
        // 0x39ee8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EE90u;
        goto label_39ee90;
    }
    ctx->pc = 0x39EE88u;
    SET_GPR_U32(ctx, 31, 0x39EE90u);
    ctx->pc = 0x39EE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EE88u;
    // 0x39ee8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EE88u, 0x39EE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE90u;
label_39ee90:
    // 0x39ee90: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x39ee90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39ee94:
    // 0x39ee94: 0xc0e2866  jal         func_38A198
label_39ee98:
    if (ctx->pc == 0x39EE98u) {
        ctx->pc = 0x39EE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE94u;
        // 0x39ee98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EE9Cu;
        goto label_39ee9c;
    }
    ctx->pc = 0x39EE94u;
    SET_GPR_U32(ctx, 31, 0x39EE9Cu);
    ctx->pc = 0x39EE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EE94u;
    // 0x39ee98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A198u, 0x39EE94u, 0x39EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE9Cu;
label_39ee9c:
    // 0x39ee9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x39ee9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_39eea0:
    // 0x39eea0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39eea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39eea4:
    // 0x39eea4: 0xc0e9520  jal         func_3A5480
label_39eea8:
    if (ctx->pc == 0x39EEA8u) {
        ctx->pc = 0x39EEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EEA4u;
        // 0x39eea8: 0x24841318  addiu       $a0, $a0, 0x1318 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EEACu;
        goto label_39eeac;
    }
    ctx->pc = 0x39EEA4u;
    SET_GPR_U32(ctx, 31, 0x39EEACu);
    ctx->pc = 0x39EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EEA4u;
    // 0x39eea8: 0x24841318  addiu       $a0, $a0, 0x1318 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EEA4u, 0x39EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EEACu;
label_39eeac:
    // 0x39eeac: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_39eeb0:
    if (ctx->pc == 0x39EEB0u) {
        ctx->pc = 0x39EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EEACu;
        // 0x39eeb0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EEB4u;
        goto label_39eeb4;
    }
    ctx->pc = 0x39EEACu;
    {
        const bool branch_taken_0x39eeac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EEACu;
        // 0x39eeb0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eeac) {
            ctx->pc = 0x39EEC4u;
            goto label_39eec4;
        }
    }
    ctx->pc = 0x39EEB4u;
label_39eeb4:
    // 0x39eeb4: 0xc0e9520  jal         func_3A5480
label_39eeb8:
    if (ctx->pc == 0x39EEB8u) {
        ctx->pc = 0x39EEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EEB4u;
        // 0x39eeb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EEBCu;
        goto label_39eebc;
    }
    ctx->pc = 0x39EEB4u;
    SET_GPR_U32(ctx, 31, 0x39EEBCu);
    ctx->pc = 0x39EEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EEB4u;
    // 0x39eeb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EEB4u, 0x39EEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EEBCu;
label_39eebc:
    // 0x39eebc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x39eebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_39eec0:
    // 0x39eec0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39eec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39eec4:
    // 0x39eec4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39eec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39eec8:
    // 0x39eec8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39eec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39eecc:
    // 0x39eecc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39eeccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39eed0:
    // 0x39eed0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39eed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39eed4:
    // 0x39eed4: 0x3e00008  jr          $ra
label_39eed8:
    if (ctx->pc == 0x39EED8u) {
        ctx->pc = 0x39EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EED4u;
        // 0x39eed8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EEDCu;
        goto label_39eedc;
    }
    ctx->pc = 0x39EED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EED4u;
        // 0x39eed8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EEDCu;
label_39eedc:
    // 0x39eedc: 0x0  nop
    ctx->pc = 0x39eedcu;
    // NOP
label_39eee0:
    // 0x39eee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39eee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39eee4:
    // 0x39eee4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39eee8:
    // 0x39eee8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_39eeec:
    if (ctx->pc == 0x39EEECu) {
        ctx->pc = 0x39EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EEE8u;
        // 0x39eeec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EEF0u;
        goto label_39eef0;
    }
    ctx->pc = 0x39EEE8u;
    {
        const bool branch_taken_0x39eee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EEE8u;
        // 0x39eeec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eee8) {
            ctx->pc = 0x39EF04u;
            goto label_39ef04;
        }
    }
    ctx->pc = 0x39EEF0u;
label_39eef0:
    // 0x39eef0: 0xc0e94d2  jal         func_3A5348
label_39eef4:
    if (ctx->pc == 0x39EEF4u) {
        ctx->pc = 0x39EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EEF0u;
        // 0x39eef4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EEF8u;
        goto label_39eef8;
    }
    ctx->pc = 0x39EEF0u;
    SET_GPR_U32(ctx, 31, 0x39EEF8u);
    ctx->pc = 0x39EEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EEF0u;
    // 0x39eef4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39EEF0u, 0x39EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EEF8u;
label_39eef8:
    // 0x39eef8: 0x8f843bc0  lw          $a0, 0x3BC0($gp)
    ctx->pc = 0x39eef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39eefc:
    // 0x39eefc: 0xc0ea082  jal         func_3A8208
label_39ef00:
    if (ctx->pc == 0x39EF00u) {
        ctx->pc = 0x39EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EEFCu;
        // 0x39ef00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EF04u;
        goto label_39ef04;
    }
    ctx->pc = 0x39EEFCu;
    SET_GPR_U32(ctx, 31, 0x39EF04u);
    ctx->pc = 0x39EF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EEFCu;
    // 0x39ef00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8208u, 0x39EEFCu, 0x39EF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF04u;
label_39ef04:
    // 0x39ef04: 0xc0e94f0  jal         func_3A53C0
label_39ef08:
    if (ctx->pc == 0x39EF08u) {
        ctx->pc = 0x39EF0Cu;
        goto label_39ef0c;
    }
    ctx->pc = 0x39EF04u;
    SET_GPR_U32(ctx, 31, 0x39EF0Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EF04u, 0x39EF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF0Cu;
label_39ef0c:
    // 0x39ef0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ef0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ef10:
    // 0x39ef10: 0x3e00008  jr          $ra
label_39ef14:
    if (ctx->pc == 0x39EF14u) {
        ctx->pc = 0x39EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF10u;
        // 0x39ef14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EF18u;
        goto label_39ef18;
    }
    ctx->pc = 0x39EF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF10u;
        // 0x39ef14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EF18u;
label_39ef18:
    // 0x39ef18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ef18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ef1c:
    // 0x39ef1c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ef1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ef20:
    // 0x39ef20: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39ef24:
    if (ctx->pc == 0x39EF24u) {
        ctx->pc = 0x39EF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF20u;
        // 0x39ef24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EF28u;
        goto label_39ef28;
    }
    ctx->pc = 0x39EF20u;
    {
        const bool branch_taken_0x39ef20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF20u;
        // 0x39ef24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ef20) {
            ctx->pc = 0x39EF44u;
            goto label_39ef44;
        }
    }
    ctx->pc = 0x39EF28u;
label_39ef28:
    // 0x39ef28: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ef28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39ef2c:
    // 0x39ef2c: 0xc0e285a  jal         func_38A168
label_39ef30:
    if (ctx->pc == 0x39EF30u) {
        ctx->pc = 0x39EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF2Cu;
        // 0x39ef30: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EF34u;
        goto label_39ef34;
    }
    ctx->pc = 0x39EF2Cu;
    SET_GPR_U32(ctx, 31, 0x39EF34u);
    ctx->pc = 0x39EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EF2Cu;
    // 0x39ef30: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A168u, 0x39EF2Cu, 0x39EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF34u;
label_39ef34:
    // 0x39ef34: 0xc0e950e  jal         func_3A5438
label_39ef38:
    if (ctx->pc == 0x39EF38u) {
        ctx->pc = 0x39EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF34u;
        // 0x39ef38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EF3Cu;
        goto label_39ef3c;
    }
    ctx->pc = 0x39EF34u;
    SET_GPR_U32(ctx, 31, 0x39EF3Cu);
    ctx->pc = 0x39EF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EF34u;
    // 0x39ef38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39EF34u, 0x39EF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF3Cu;
label_39ef3c:
    // 0x39ef3c: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ef40:
    if (ctx->pc == 0x39EF40u) {
        ctx->pc = 0x39EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF3Cu;
        // 0x39ef40: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EF44u;
        goto label_39ef44;
    }
    ctx->pc = 0x39EF3Cu;
    {
        const bool branch_taken_0x39ef3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF3Cu;
        // 0x39ef40: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ef3c) {
            ctx->pc = 0x39EF50u;
            goto label_39ef50;
        }
    }
    ctx->pc = 0x39EF44u;
label_39ef44:
    // 0x39ef44: 0xc0e94f0  jal         func_3A53C0
label_39ef48:
    if (ctx->pc == 0x39EF48u) {
        ctx->pc = 0x39EF4Cu;
        goto label_39ef4c;
    }
    ctx->pc = 0x39EF44u;
    SET_GPR_U32(ctx, 31, 0x39EF4Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EF44u, 0x39EF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF4Cu;
label_39ef4c:
    // 0x39ef4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ef4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ef50:
    // 0x39ef50: 0x3e00008  jr          $ra
label_39ef54:
    if (ctx->pc == 0x39EF54u) {
        ctx->pc = 0x39EF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF50u;
        // 0x39ef54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EF58u;
        goto label_39ef58;
    }
    ctx->pc = 0x39EF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF50u;
        // 0x39ef54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EF58u;
label_39ef58:
    // 0x39ef58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ef58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ef5c:
    // 0x39ef5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ef5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ef60:
    // 0x39ef60: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_39ef64:
    if (ctx->pc == 0x39EF64u) {
        ctx->pc = 0x39EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF60u;
        // 0x39ef64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EF68u;
        goto label_39ef68;
    }
    ctx->pc = 0x39EF60u;
    {
        const bool branch_taken_0x39ef60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF60u;
        // 0x39ef64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ef60) {
            ctx->pc = 0x39EF90u;
            goto label_39ef90;
        }
    }
    ctx->pc = 0x39EF68u;
label_39ef68:
    // 0x39ef68: 0xc0e94d2  jal         func_3A5348
label_39ef6c:
    if (ctx->pc == 0x39EF6Cu) {
        ctx->pc = 0x39EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF68u;
        // 0x39ef6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EF70u;
        goto label_39ef70;
    }
    ctx->pc = 0x39EF68u;
    SET_GPR_U32(ctx, 31, 0x39EF70u);
    ctx->pc = 0x39EF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EF68u;
    // 0x39ef6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39EF68u, 0x39EF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF70u;
label_39ef70:
    // 0x39ef70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ef70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ef74:
    // 0x39ef74: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ef74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39ef78:
    // 0x39ef78: 0xc0e288c  jal         func_38A230
label_39ef7c:
    if (ctx->pc == 0x39EF7Cu) {
        ctx->pc = 0x39EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF78u;
        // 0x39ef7c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EF80u;
        goto label_39ef80;
    }
    ctx->pc = 0x39EF78u;
    SET_GPR_U32(ctx, 31, 0x39EF80u);
    ctx->pc = 0x39EF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EF78u;
    // 0x39ef7c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A230u, 0x39EF78u, 0x39EF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF80u;
label_39ef80:
    // 0x39ef80: 0xc0e9516  jal         func_3A5458
label_39ef84:
    if (ctx->pc == 0x39EF84u) {
        ctx->pc = 0x39EF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF80u;
        // 0x39ef84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EF88u;
        goto label_39ef88;
    }
    ctx->pc = 0x39EF80u;
    SET_GPR_U32(ctx, 31, 0x39EF88u);
    ctx->pc = 0x39EF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EF80u;
    // 0x39ef84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39EF80u, 0x39EF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF88u;
label_39ef88:
    // 0x39ef88: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ef8c:
    if (ctx->pc == 0x39EF8Cu) {
        ctx->pc = 0x39EF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF88u;
        // 0x39ef8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EF90u;
        goto label_39ef90;
    }
    ctx->pc = 0x39EF88u;
    {
        const bool branch_taken_0x39ef88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF88u;
        // 0x39ef8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ef88) {
            ctx->pc = 0x39EF9Cu;
            goto label_39ef9c;
        }
    }
    ctx->pc = 0x39EF90u;
label_39ef90:
    // 0x39ef90: 0xc0e94f0  jal         func_3A53C0
label_39ef94:
    if (ctx->pc == 0x39EF94u) {
        ctx->pc = 0x39EF98u;
        goto label_39ef98;
    }
    ctx->pc = 0x39EF90u;
    SET_GPR_U32(ctx, 31, 0x39EF98u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EF90u, 0x39EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF98u;
label_39ef98:
    // 0x39ef98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ef98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ef9c:
    // 0x39ef9c: 0x3e00008  jr          $ra
label_39efa0:
    if (ctx->pc == 0x39EFA0u) {
        ctx->pc = 0x39EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF9Cu;
        // 0x39efa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EFA4u;
        goto label_39efa4;
    }
    ctx->pc = 0x39EF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF9Cu;
        // 0x39efa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EFA4u;
label_39efa4:
    // 0x39efa4: 0x0  nop
    ctx->pc = 0x39efa4u;
    // NOP
label_39efa8:
    // 0x39efa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39efa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39efac:
    // 0x39efac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39efacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39efb0:
    // 0x39efb0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39efb4:
    if (ctx->pc == 0x39EFB4u) {
        ctx->pc = 0x39EFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EFB0u;
        // 0x39efb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EFB8u;
        goto label_39efb8;
    }
    ctx->pc = 0x39EFB0u;
    {
        const bool branch_taken_0x39efb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EFB0u;
        // 0x39efb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39efb0) {
            ctx->pc = 0x39EFD4u;
            goto label_39efd4;
        }
    }
    ctx->pc = 0x39EFB8u;
label_39efb8:
    // 0x39efb8: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39efb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39efbc:
    // 0x39efbc: 0xc0e28ce  jal         func_38A338
label_39efc0:
    if (ctx->pc == 0x39EFC0u) {
        ctx->pc = 0x39EFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EFBCu;
        // 0x39efc0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EFC4u;
        goto label_39efc4;
    }
    ctx->pc = 0x39EFBCu;
    SET_GPR_U32(ctx, 31, 0x39EFC4u);
    ctx->pc = 0x39EFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EFBCu;
    // 0x39efc0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A338u, 0x39EFBCu, 0x39EFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EFC4u;
label_39efc4:
    // 0x39efc4: 0xc0e9506  jal         func_3A5418
label_39efc8:
    if (ctx->pc == 0x39EFC8u) {
        ctx->pc = 0x39EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EFC4u;
        // 0x39efc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EFCCu;
        goto label_39efcc;
    }
    ctx->pc = 0x39EFC4u;
    SET_GPR_U32(ctx, 31, 0x39EFCCu);
    ctx->pc = 0x39EFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EFC4u;
    // 0x39efc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39EFC4u, 0x39EFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EFCCu;
label_39efcc:
    // 0x39efcc: 0x10000004  b           . + 4 + (0x4 << 2)
label_39efd0:
    if (ctx->pc == 0x39EFD0u) {
        ctx->pc = 0x39EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EFCCu;
        // 0x39efd0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EFD4u;
        goto label_39efd4;
    }
    ctx->pc = 0x39EFCCu;
    {
        const bool branch_taken_0x39efcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EFCCu;
        // 0x39efd0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39efcc) {
            ctx->pc = 0x39EFE0u;
            goto label_39efe0;
        }
    }
    ctx->pc = 0x39EFD4u;
label_39efd4:
    // 0x39efd4: 0xc0e94f0  jal         func_3A53C0
label_39efd8:
    if (ctx->pc == 0x39EFD8u) {
        ctx->pc = 0x39EFDCu;
        goto label_39efdc;
    }
    ctx->pc = 0x39EFD4u;
    SET_GPR_U32(ctx, 31, 0x39EFDCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EFD4u, 0x39EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EFDCu;
label_39efdc:
    // 0x39efdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39efdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39efe0:
    // 0x39efe0: 0x3e00008  jr          $ra
label_39efe4:
    if (ctx->pc == 0x39EFE4u) {
        ctx->pc = 0x39EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EFE0u;
        // 0x39efe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EFE8u;
        goto label_39efe8;
    }
    ctx->pc = 0x39EFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EFE0u;
        // 0x39efe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EFE8u;
label_39efe8:
    // 0x39efe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39efe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39efec:
    // 0x39efec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39efecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39eff0:
    // 0x39eff0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39eff4:
    if (ctx->pc == 0x39EFF4u) {
        ctx->pc = 0x39EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EFF0u;
        // 0x39eff4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EFF8u;
        goto label_39eff8;
    }
    ctx->pc = 0x39EFF0u;
    {
        const bool branch_taken_0x39eff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EFF0u;
        // 0x39eff4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eff0) {
            ctx->pc = 0x39F010u;
            goto label_39f010;
        }
    }
    ctx->pc = 0x39EFF8u;
label_39eff8:
    // 0x39eff8: 0xc0e94c8  jal         func_3A5320
label_39effc:
    if (ctx->pc == 0x39EFFCu) {
        ctx->pc = 0x39EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EFF8u;
        // 0x39effc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F000u;
        goto label_39f000;
    }
    ctx->pc = 0x39EFF8u;
    SET_GPR_U32(ctx, 31, 0x39F000u);
    ctx->pc = 0x39EFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EFF8u;
    // 0x39effc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x39EFF8u, 0x39F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F000u;
label_39f000:
    // 0x39f000: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39f000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f004:
    // 0x39f004: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39f004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39f008:
    // 0x39f008: 0xc0e2902  jal         func_38A408
label_39f00c:
    if (ctx->pc == 0x39F00Cu) {
        ctx->pc = 0x39F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F008u;
        // 0x39f00c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F010u;
        goto label_39f010;
    }
    ctx->pc = 0x39F008u;
    SET_GPR_U32(ctx, 31, 0x39F010u);
    ctx->pc = 0x39F00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F008u;
    // 0x39f00c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A408u, 0x39F008u, 0x39F010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F010u;
label_39f010:
    // 0x39f010: 0xc0e94f0  jal         func_3A53C0
label_39f014:
    if (ctx->pc == 0x39F014u) {
        ctx->pc = 0x39F018u;
        goto label_39f018;
    }
    ctx->pc = 0x39F010u;
    SET_GPR_U32(ctx, 31, 0x39F018u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F010u, 0x39F018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F018u;
label_39f018:
    // 0x39f018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f01c:
    // 0x39f01c: 0x3e00008  jr          $ra
label_39f020:
    if (ctx->pc == 0x39F020u) {
        ctx->pc = 0x39F020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F01Cu;
        // 0x39f020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F024u;
        goto label_39f024;
    }
    ctx->pc = 0x39F01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F01Cu;
        // 0x39f020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F024u;
label_39f024:
    // 0x39f024: 0x0  nop
    ctx->pc = 0x39f024u;
    // NOP
label_39f028:
    // 0x39f028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f02c:
    // 0x39f02c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f030:
    // 0x39f030: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39f034:
    if (ctx->pc == 0x39F034u) {
        ctx->pc = 0x39F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F030u;
        // 0x39f034: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F038u;
        goto label_39f038;
    }
    ctx->pc = 0x39F030u;
    {
        const bool branch_taken_0x39f030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F030u;
        // 0x39f034: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f030) {
            ctx->pc = 0x39F044u;
            goto label_39f044;
        }
    }
    ctx->pc = 0x39F038u;
label_39f038:
    // 0x39f038: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39f038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39f03c:
    // 0x39f03c: 0xc0e2904  jal         func_38A410
label_39f040:
    if (ctx->pc == 0x39F040u) {
        ctx->pc = 0x39F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F03Cu;
        // 0x39f040: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F044u;
        goto label_39f044;
    }
    ctx->pc = 0x39F03Cu;
    SET_GPR_U32(ctx, 31, 0x39F044u);
    ctx->pc = 0x39F040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F03Cu;
    // 0x39f040: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A410u, 0x39F03Cu, 0x39F044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F044u;
label_39f044:
    // 0x39f044: 0xc0e94f0  jal         func_3A53C0
label_39f048:
    if (ctx->pc == 0x39F048u) {
        ctx->pc = 0x39F04Cu;
        goto label_39f04c;
    }
    ctx->pc = 0x39F044u;
    SET_GPR_U32(ctx, 31, 0x39F04Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F044u, 0x39F04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F04Cu;
label_39f04c:
    // 0x39f04c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f04cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f050:
    // 0x39f050: 0x3e00008  jr          $ra
label_39f054:
    if (ctx->pc == 0x39F054u) {
        ctx->pc = 0x39F054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F050u;
        // 0x39f054: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F058u;
        goto label_39f058;
    }
    ctx->pc = 0x39F050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F050u;
        // 0x39f054: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F058u;
label_39f058:
    // 0x39f058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f05c:
    // 0x39f05c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f060:
    // 0x39f060: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39f064:
    if (ctx->pc == 0x39F064u) {
        ctx->pc = 0x39F064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F060u;
        // 0x39f064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F068u;
        goto label_39f068;
    }
    ctx->pc = 0x39F060u;
    {
        const bool branch_taken_0x39f060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F060u;
        // 0x39f064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f060) {
            ctx->pc = 0x39F074u;
            goto label_39f074;
        }
    }
    ctx->pc = 0x39F068u;
label_39f068:
    // 0x39f068: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39f068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39f06c:
    // 0x39f06c: 0xc0e2932  jal         func_38A4C8
label_39f070:
    if (ctx->pc == 0x39F070u) {
        ctx->pc = 0x39F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F06Cu;
        // 0x39f070: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F074u;
        goto label_39f074;
    }
    ctx->pc = 0x39F06Cu;
    SET_GPR_U32(ctx, 31, 0x39F074u);
    ctx->pc = 0x39F070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F06Cu;
    // 0x39f070: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A4C8u, 0x39F06Cu, 0x39F074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F074u;
label_39f074:
    // 0x39f074: 0xc0e94f0  jal         func_3A53C0
label_39f078:
    if (ctx->pc == 0x39F078u) {
        ctx->pc = 0x39F07Cu;
        goto label_39f07c;
    }
    ctx->pc = 0x39F074u;
    SET_GPR_U32(ctx, 31, 0x39F07Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F074u, 0x39F07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F07Cu;
label_39f07c:
    // 0x39f07c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f080:
    // 0x39f080: 0x3e00008  jr          $ra
label_39f084:
    if (ctx->pc == 0x39F084u) {
        ctx->pc = 0x39F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F080u;
        // 0x39f084: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F088u;
        goto label_39f088;
    }
    ctx->pc = 0x39F080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F080u;
        // 0x39f084: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F088u;
label_39f088:
    // 0x39f088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f08c:
    // 0x39f08c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f090:
    // 0x39f090: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39f094:
    if (ctx->pc == 0x39F094u) {
        ctx->pc = 0x39F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F090u;
        // 0x39f094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F098u;
        goto label_39f098;
    }
    ctx->pc = 0x39F090u;
    {
        const bool branch_taken_0x39f090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F090u;
        // 0x39f094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f090) {
            ctx->pc = 0x39F0A8u;
            goto label_39f0a8;
        }
    }
    ctx->pc = 0x39F098u;
label_39f098:
    // 0x39f098: 0xc0e94f0  jal         func_3A53C0
label_39f09c:
    if (ctx->pc == 0x39F09Cu) {
        ctx->pc = 0x39F0A0u;
        goto label_39f0a0;
    }
    ctx->pc = 0x39F098u;
    SET_GPR_U32(ctx, 31, 0x39F0A0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F098u, 0x39F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F0A0u;
label_39f0a0:
    // 0x39f0a0: 0x10000010  b           . + 4 + (0x10 << 2)
label_39f0a4:
    if (ctx->pc == 0x39F0A4u) {
        ctx->pc = 0x39F0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0A0u;
        // 0x39f0a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F0A8u;
        goto label_39f0a8;
    }
    ctx->pc = 0x39F0A0u;
    {
        const bool branch_taken_0x39f0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0A0u;
        // 0x39f0a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f0a0) {
            ctx->pc = 0x39F0E4u;
            goto label_39f0e4;
        }
    }
    ctx->pc = 0x39F0A8u;
label_39f0a8:
    // 0x39f0a8: 0xc115ad6  jal         func_456B58
label_39f0ac:
    if (ctx->pc == 0x39F0ACu) {
        ctx->pc = 0x39F0B0u;
        goto label_39f0b0;
    }
    ctx->pc = 0x39F0A8u;
    SET_GPR_U32(ctx, 31, 0x39F0B0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39F0A8u, 0x39F0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F0B0u;
label_39f0b0:
    // 0x39f0b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39f0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39f0b4:
    // 0x39f0b4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x39f0b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_39f0b8:
    // 0x39f0b8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x39f0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_39f0bc:
    // 0x39f0bc: 0xa0f809  jalr        $a1
label_39f0c0:
    if (ctx->pc == 0x39F0C0u) {
        ctx->pc = 0x39F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0BCu;
        // 0x39f0c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F0C4u;
        goto label_39f0c4;
    }
    ctx->pc = 0x39F0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39F0C4u);
        ctx->pc = 0x39F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0BCu;
        // 0x39f0c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F0BCu, 0x39F0C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39F0C4u;
label_39f0c4:
    // 0x39f0c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39f0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39f0c8:
    // 0x39f0c8: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x39f0c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_39f0cc:
    // 0x39f0cc: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x39f0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_39f0d0:
    // 0x39f0d0: 0xa0f809  jalr        $a1
label_39f0d4:
    if (ctx->pc == 0x39F0D4u) {
        ctx->pc = 0x39F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0D0u;
        // 0x39f0d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F0D8u;
        goto label_39f0d8;
    }
    ctx->pc = 0x39F0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39F0D8u);
        ctx->pc = 0x39F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0D0u;
        // 0x39f0d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F0D0u, 0x39F0D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39F0D8u;
label_39f0d8:
    // 0x39f0d8: 0xc0e9516  jal         func_3A5458
label_39f0dc:
    if (ctx->pc == 0x39F0DCu) {
        ctx->pc = 0x39F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0D8u;
        // 0x39f0dc: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F0E0u;
        goto label_39f0e0;
    }
    ctx->pc = 0x39F0D8u;
    SET_GPR_U32(ctx, 31, 0x39F0E0u);
    ctx->pc = 0x39F0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F0D8u;
    // 0x39f0dc: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39F0D8u, 0x39F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F0E0u;
label_39f0e0:
    // 0x39f0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f0e4:
    // 0x39f0e4: 0x3e00008  jr          $ra
label_39f0e8:
    if (ctx->pc == 0x39F0E8u) {
        ctx->pc = 0x39F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0E4u;
        // 0x39f0e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F0ECu;
        goto label_39f0ec;
    }
    ctx->pc = 0x39F0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0E4u;
        // 0x39f0e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F0ECu;
label_39f0ec:
    // 0x39f0ec: 0x0  nop
    ctx->pc = 0x39f0ecu;
    // NOP
label_39f0f0:
    // 0x39f0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39f0f4:
    // 0x39f0f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f0f8:
    // 0x39f0f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39f0fc:
    if (ctx->pc == 0x39F0FCu) {
        ctx->pc = 0x39F0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0F8u;
        // 0x39f0fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F100u;
        goto label_39f100;
    }
    ctx->pc = 0x39F0F8u;
    {
        const bool branch_taken_0x39f0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0F8u;
        // 0x39f0fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f0f8) {
            ctx->pc = 0x39F11Cu;
            goto label_39f11c;
        }
    }
    ctx->pc = 0x39F100u;
label_39f100:
    // 0x39f100: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39f100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39f104:
    // 0x39f104: 0xc0e2960  jal         func_38A580
label_39f108:
    if (ctx->pc == 0x39F108u) {
        ctx->pc = 0x39F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F104u;
        // 0x39f108: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F10Cu;
        goto label_39f10c;
    }
    ctx->pc = 0x39F104u;
    SET_GPR_U32(ctx, 31, 0x39F10Cu);
    ctx->pc = 0x39F108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F104u;
    // 0x39f108: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A580u, 0x39F104u, 0x39F10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F10Cu;
label_39f10c:
    // 0x39f10c: 0xc0e9516  jal         func_3A5458
label_39f110:
    if (ctx->pc == 0x39F110u) {
        ctx->pc = 0x39F110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F10Cu;
        // 0x39f110: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F114u;
        goto label_39f114;
    }
    ctx->pc = 0x39F10Cu;
    SET_GPR_U32(ctx, 31, 0x39F114u);
    ctx->pc = 0x39F110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F10Cu;
    // 0x39f110: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39F10Cu, 0x39F114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F114u;
label_39f114:
    // 0x39f114: 0x10000004  b           . + 4 + (0x4 << 2)
label_39f118:
    if (ctx->pc == 0x39F118u) {
        ctx->pc = 0x39F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F114u;
        // 0x39f118: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F11Cu;
        goto label_39f11c;
    }
    ctx->pc = 0x39F114u;
    {
        const bool branch_taken_0x39f114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F114u;
        // 0x39f118: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f114) {
            ctx->pc = 0x39F128u;
            goto label_39f128;
        }
    }
    ctx->pc = 0x39F11Cu;
label_39f11c:
    // 0x39f11c: 0xc0e94f0  jal         func_3A53C0
label_39f120:
    if (ctx->pc == 0x39F120u) {
        ctx->pc = 0x39F124u;
        goto label_39f124;
    }
    ctx->pc = 0x39F11Cu;
    SET_GPR_U32(ctx, 31, 0x39F124u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F11Cu, 0x39F124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F124u;
label_39f124:
    // 0x39f124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f128:
    // 0x39f128: 0x3e00008  jr          $ra
label_39f12c:
    if (ctx->pc == 0x39F12Cu) {
        ctx->pc = 0x39F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F128u;
        // 0x39f12c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F130u;
        goto label_fallthrough_0x39f128;
    }
    ctx->pc = 0x39F128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F128u;
        // 0x39f12c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39f128:
    ctx->pc = 0x39F130u;
}
