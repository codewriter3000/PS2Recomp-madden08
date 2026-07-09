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

// Function: FUN_0030e598
// Address: 0x30e598 - 0x30eba4
void FUN_0030e598_0x30e598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030e598_0x30e598");
#endif

    switch (ctx->pc) {
        case 0x30e598u: goto label_30e598;
        case 0x30e59cu: goto label_30e59c;
        case 0x30e5a0u: goto label_30e5a0;
        case 0x30e5a4u: goto label_30e5a4;
        case 0x30e5a8u: goto label_30e5a8;
        case 0x30e5acu: goto label_30e5ac;
        case 0x30e5b0u: goto label_30e5b0;
        case 0x30e5b4u: goto label_30e5b4;
        case 0x30e5b8u: goto label_30e5b8;
        case 0x30e5bcu: goto label_30e5bc;
        case 0x30e5c0u: goto label_30e5c0;
        case 0x30e5c4u: goto label_30e5c4;
        case 0x30e5c8u: goto label_30e5c8;
        case 0x30e5ccu: goto label_30e5cc;
        case 0x30e5d0u: goto label_30e5d0;
        case 0x30e5d4u: goto label_30e5d4;
        case 0x30e5d8u: goto label_30e5d8;
        case 0x30e5dcu: goto label_30e5dc;
        case 0x30e5e0u: goto label_30e5e0;
        case 0x30e5e4u: goto label_30e5e4;
        case 0x30e5e8u: goto label_30e5e8;
        case 0x30e5ecu: goto label_30e5ec;
        case 0x30e5f0u: goto label_30e5f0;
        case 0x30e5f4u: goto label_30e5f4;
        case 0x30e5f8u: goto label_30e5f8;
        case 0x30e5fcu: goto label_30e5fc;
        case 0x30e600u: goto label_30e600;
        case 0x30e604u: goto label_30e604;
        case 0x30e608u: goto label_30e608;
        case 0x30e60cu: goto label_30e60c;
        case 0x30e610u: goto label_30e610;
        case 0x30e614u: goto label_30e614;
        case 0x30e618u: goto label_30e618;
        case 0x30e61cu: goto label_30e61c;
        case 0x30e620u: goto label_30e620;
        case 0x30e624u: goto label_30e624;
        case 0x30e628u: goto label_30e628;
        case 0x30e62cu: goto label_30e62c;
        case 0x30e630u: goto label_30e630;
        case 0x30e634u: goto label_30e634;
        case 0x30e638u: goto label_30e638;
        case 0x30e63cu: goto label_30e63c;
        case 0x30e640u: goto label_30e640;
        case 0x30e644u: goto label_30e644;
        case 0x30e648u: goto label_30e648;
        case 0x30e64cu: goto label_30e64c;
        case 0x30e650u: goto label_30e650;
        case 0x30e654u: goto label_30e654;
        case 0x30e658u: goto label_30e658;
        case 0x30e65cu: goto label_30e65c;
        case 0x30e660u: goto label_30e660;
        case 0x30e664u: goto label_30e664;
        case 0x30e668u: goto label_30e668;
        case 0x30e66cu: goto label_30e66c;
        case 0x30e670u: goto label_30e670;
        case 0x30e674u: goto label_30e674;
        case 0x30e678u: goto label_30e678;
        case 0x30e67cu: goto label_30e67c;
        case 0x30e680u: goto label_30e680;
        case 0x30e684u: goto label_30e684;
        case 0x30e688u: goto label_30e688;
        case 0x30e68cu: goto label_30e68c;
        case 0x30e690u: goto label_30e690;
        case 0x30e694u: goto label_30e694;
        case 0x30e698u: goto label_30e698;
        case 0x30e69cu: goto label_30e69c;
        case 0x30e6a0u: goto label_30e6a0;
        case 0x30e6a4u: goto label_30e6a4;
        case 0x30e6a8u: goto label_30e6a8;
        case 0x30e6acu: goto label_30e6ac;
        case 0x30e6b0u: goto label_30e6b0;
        case 0x30e6b4u: goto label_30e6b4;
        case 0x30e6b8u: goto label_30e6b8;
        case 0x30e6bcu: goto label_30e6bc;
        case 0x30e6c0u: goto label_30e6c0;
        case 0x30e6c4u: goto label_30e6c4;
        case 0x30e6c8u: goto label_30e6c8;
        case 0x30e6ccu: goto label_30e6cc;
        case 0x30e6d0u: goto label_30e6d0;
        case 0x30e6d4u: goto label_30e6d4;
        case 0x30e6d8u: goto label_30e6d8;
        case 0x30e6dcu: goto label_30e6dc;
        case 0x30e6e0u: goto label_30e6e0;
        case 0x30e6e4u: goto label_30e6e4;
        case 0x30e6e8u: goto label_30e6e8;
        case 0x30e6ecu: goto label_30e6ec;
        case 0x30e6f0u: goto label_30e6f0;
        case 0x30e6f4u: goto label_30e6f4;
        case 0x30e6f8u: goto label_30e6f8;
        case 0x30e6fcu: goto label_30e6fc;
        case 0x30e700u: goto label_30e700;
        case 0x30e704u: goto label_30e704;
        case 0x30e708u: goto label_30e708;
        case 0x30e70cu: goto label_30e70c;
        case 0x30e710u: goto label_30e710;
        case 0x30e714u: goto label_30e714;
        case 0x30e718u: goto label_30e718;
        case 0x30e71cu: goto label_30e71c;
        case 0x30e720u: goto label_30e720;
        case 0x30e724u: goto label_30e724;
        case 0x30e728u: goto label_30e728;
        case 0x30e72cu: goto label_30e72c;
        case 0x30e730u: goto label_30e730;
        case 0x30e734u: goto label_30e734;
        case 0x30e738u: goto label_30e738;
        case 0x30e73cu: goto label_30e73c;
        case 0x30e740u: goto label_30e740;
        case 0x30e744u: goto label_30e744;
        case 0x30e748u: goto label_30e748;
        case 0x30e74cu: goto label_30e74c;
        case 0x30e750u: goto label_30e750;
        case 0x30e754u: goto label_30e754;
        case 0x30e758u: goto label_30e758;
        case 0x30e75cu: goto label_30e75c;
        case 0x30e760u: goto label_30e760;
        case 0x30e764u: goto label_30e764;
        case 0x30e768u: goto label_30e768;
        case 0x30e76cu: goto label_30e76c;
        case 0x30e770u: goto label_30e770;
        case 0x30e774u: goto label_30e774;
        case 0x30e778u: goto label_30e778;
        case 0x30e77cu: goto label_30e77c;
        case 0x30e780u: goto label_30e780;
        case 0x30e784u: goto label_30e784;
        case 0x30e788u: goto label_30e788;
        case 0x30e78cu: goto label_30e78c;
        case 0x30e790u: goto label_30e790;
        case 0x30e794u: goto label_30e794;
        case 0x30e798u: goto label_30e798;
        case 0x30e79cu: goto label_30e79c;
        case 0x30e7a0u: goto label_30e7a0;
        case 0x30e7a4u: goto label_30e7a4;
        case 0x30e7a8u: goto label_30e7a8;
        case 0x30e7acu: goto label_30e7ac;
        case 0x30e7b0u: goto label_30e7b0;
        case 0x30e7b4u: goto label_30e7b4;
        case 0x30e7b8u: goto label_30e7b8;
        case 0x30e7bcu: goto label_30e7bc;
        case 0x30e7c0u: goto label_30e7c0;
        case 0x30e7c4u: goto label_30e7c4;
        case 0x30e7c8u: goto label_30e7c8;
        case 0x30e7ccu: goto label_30e7cc;
        case 0x30e7d0u: goto label_30e7d0;
        case 0x30e7d4u: goto label_30e7d4;
        case 0x30e7d8u: goto label_30e7d8;
        case 0x30e7dcu: goto label_30e7dc;
        case 0x30e7e0u: goto label_30e7e0;
        case 0x30e7e4u: goto label_30e7e4;
        case 0x30e7e8u: goto label_30e7e8;
        case 0x30e7ecu: goto label_30e7ec;
        case 0x30e7f0u: goto label_30e7f0;
        case 0x30e7f4u: goto label_30e7f4;
        case 0x30e7f8u: goto label_30e7f8;
        case 0x30e7fcu: goto label_30e7fc;
        case 0x30e800u: goto label_30e800;
        case 0x30e804u: goto label_30e804;
        case 0x30e808u: goto label_30e808;
        case 0x30e80cu: goto label_30e80c;
        case 0x30e810u: goto label_30e810;
        case 0x30e814u: goto label_30e814;
        case 0x30e818u: goto label_30e818;
        case 0x30e81cu: goto label_30e81c;
        case 0x30e820u: goto label_30e820;
        case 0x30e824u: goto label_30e824;
        case 0x30e828u: goto label_30e828;
        case 0x30e82cu: goto label_30e82c;
        case 0x30e830u: goto label_30e830;
        case 0x30e834u: goto label_30e834;
        case 0x30e838u: goto label_30e838;
        case 0x30e83cu: goto label_30e83c;
        case 0x30e840u: goto label_30e840;
        case 0x30e844u: goto label_30e844;
        case 0x30e848u: goto label_30e848;
        case 0x30e84cu: goto label_30e84c;
        case 0x30e850u: goto label_30e850;
        case 0x30e854u: goto label_30e854;
        case 0x30e858u: goto label_30e858;
        case 0x30e85cu: goto label_30e85c;
        case 0x30e860u: goto label_30e860;
        case 0x30e864u: goto label_30e864;
        case 0x30e868u: goto label_30e868;
        case 0x30e86cu: goto label_30e86c;
        case 0x30e870u: goto label_30e870;
        case 0x30e874u: goto label_30e874;
        case 0x30e878u: goto label_30e878;
        case 0x30e87cu: goto label_30e87c;
        case 0x30e880u: goto label_30e880;
        case 0x30e884u: goto label_30e884;
        case 0x30e888u: goto label_30e888;
        case 0x30e88cu: goto label_30e88c;
        case 0x30e890u: goto label_30e890;
        case 0x30e894u: goto label_30e894;
        case 0x30e898u: goto label_30e898;
        case 0x30e89cu: goto label_30e89c;
        case 0x30e8a0u: goto label_30e8a0;
        case 0x30e8a4u: goto label_30e8a4;
        case 0x30e8a8u: goto label_30e8a8;
        case 0x30e8acu: goto label_30e8ac;
        case 0x30e8b0u: goto label_30e8b0;
        case 0x30e8b4u: goto label_30e8b4;
        case 0x30e8b8u: goto label_30e8b8;
        case 0x30e8bcu: goto label_30e8bc;
        case 0x30e8c0u: goto label_30e8c0;
        case 0x30e8c4u: goto label_30e8c4;
        case 0x30e8c8u: goto label_30e8c8;
        case 0x30e8ccu: goto label_30e8cc;
        case 0x30e8d0u: goto label_30e8d0;
        case 0x30e8d4u: goto label_30e8d4;
        case 0x30e8d8u: goto label_30e8d8;
        case 0x30e8dcu: goto label_30e8dc;
        case 0x30e8e0u: goto label_30e8e0;
        case 0x30e8e4u: goto label_30e8e4;
        case 0x30e8e8u: goto label_30e8e8;
        case 0x30e8ecu: goto label_30e8ec;
        case 0x30e8f0u: goto label_30e8f0;
        case 0x30e8f4u: goto label_30e8f4;
        case 0x30e8f8u: goto label_30e8f8;
        case 0x30e8fcu: goto label_30e8fc;
        case 0x30e900u: goto label_30e900;
        case 0x30e904u: goto label_30e904;
        case 0x30e908u: goto label_30e908;
        case 0x30e90cu: goto label_30e90c;
        case 0x30e910u: goto label_30e910;
        case 0x30e914u: goto label_30e914;
        case 0x30e918u: goto label_30e918;
        case 0x30e91cu: goto label_30e91c;
        case 0x30e920u: goto label_30e920;
        case 0x30e924u: goto label_30e924;
        case 0x30e928u: goto label_30e928;
        case 0x30e92cu: goto label_30e92c;
        case 0x30e930u: goto label_30e930;
        case 0x30e934u: goto label_30e934;
        case 0x30e938u: goto label_30e938;
        case 0x30e93cu: goto label_30e93c;
        case 0x30e940u: goto label_30e940;
        case 0x30e944u: goto label_30e944;
        case 0x30e948u: goto label_30e948;
        case 0x30e94cu: goto label_30e94c;
        case 0x30e950u: goto label_30e950;
        case 0x30e954u: goto label_30e954;
        case 0x30e958u: goto label_30e958;
        case 0x30e95cu: goto label_30e95c;
        case 0x30e960u: goto label_30e960;
        case 0x30e964u: goto label_30e964;
        case 0x30e968u: goto label_30e968;
        case 0x30e96cu: goto label_30e96c;
        case 0x30e970u: goto label_30e970;
        case 0x30e974u: goto label_30e974;
        case 0x30e978u: goto label_30e978;
        case 0x30e97cu: goto label_30e97c;
        case 0x30e980u: goto label_30e980;
        case 0x30e984u: goto label_30e984;
        case 0x30e988u: goto label_30e988;
        case 0x30e98cu: goto label_30e98c;
        case 0x30e990u: goto label_30e990;
        case 0x30e994u: goto label_30e994;
        case 0x30e998u: goto label_30e998;
        case 0x30e99cu: goto label_30e99c;
        case 0x30e9a0u: goto label_30e9a0;
        case 0x30e9a4u: goto label_30e9a4;
        case 0x30e9a8u: goto label_30e9a8;
        case 0x30e9acu: goto label_30e9ac;
        case 0x30e9b0u: goto label_30e9b0;
        case 0x30e9b4u: goto label_30e9b4;
        case 0x30e9b8u: goto label_30e9b8;
        case 0x30e9bcu: goto label_30e9bc;
        case 0x30e9c0u: goto label_30e9c0;
        case 0x30e9c4u: goto label_30e9c4;
        case 0x30e9c8u: goto label_30e9c8;
        case 0x30e9ccu: goto label_30e9cc;
        case 0x30e9d0u: goto label_30e9d0;
        case 0x30e9d4u: goto label_30e9d4;
        case 0x30e9d8u: goto label_30e9d8;
        case 0x30e9dcu: goto label_30e9dc;
        case 0x30e9e0u: goto label_30e9e0;
        case 0x30e9e4u: goto label_30e9e4;
        case 0x30e9e8u: goto label_30e9e8;
        case 0x30e9ecu: goto label_30e9ec;
        case 0x30e9f0u: goto label_30e9f0;
        case 0x30e9f4u: goto label_30e9f4;
        case 0x30e9f8u: goto label_30e9f8;
        case 0x30e9fcu: goto label_30e9fc;
        case 0x30ea00u: goto label_30ea00;
        case 0x30ea04u: goto label_30ea04;
        case 0x30ea08u: goto label_30ea08;
        case 0x30ea0cu: goto label_30ea0c;
        case 0x30ea10u: goto label_30ea10;
        case 0x30ea14u: goto label_30ea14;
        case 0x30ea18u: goto label_30ea18;
        case 0x30ea1cu: goto label_30ea1c;
        case 0x30ea20u: goto label_30ea20;
        case 0x30ea24u: goto label_30ea24;
        case 0x30ea28u: goto label_30ea28;
        case 0x30ea2cu: goto label_30ea2c;
        case 0x30ea30u: goto label_30ea30;
        case 0x30ea34u: goto label_30ea34;
        case 0x30ea38u: goto label_30ea38;
        case 0x30ea3cu: goto label_30ea3c;
        case 0x30ea40u: goto label_30ea40;
        case 0x30ea44u: goto label_30ea44;
        case 0x30ea48u: goto label_30ea48;
        case 0x30ea4cu: goto label_30ea4c;
        case 0x30ea50u: goto label_30ea50;
        case 0x30ea54u: goto label_30ea54;
        case 0x30ea58u: goto label_30ea58;
        case 0x30ea5cu: goto label_30ea5c;
        case 0x30ea60u: goto label_30ea60;
        case 0x30ea64u: goto label_30ea64;
        case 0x30ea68u: goto label_30ea68;
        case 0x30ea6cu: goto label_30ea6c;
        case 0x30ea70u: goto label_30ea70;
        case 0x30ea74u: goto label_30ea74;
        case 0x30ea78u: goto label_30ea78;
        case 0x30ea7cu: goto label_30ea7c;
        case 0x30ea80u: goto label_30ea80;
        case 0x30ea84u: goto label_30ea84;
        case 0x30ea88u: goto label_30ea88;
        case 0x30ea8cu: goto label_30ea8c;
        case 0x30ea90u: goto label_30ea90;
        case 0x30ea94u: goto label_30ea94;
        case 0x30ea98u: goto label_30ea98;
        case 0x30ea9cu: goto label_30ea9c;
        case 0x30eaa0u: goto label_30eaa0;
        case 0x30eaa4u: goto label_30eaa4;
        case 0x30eaa8u: goto label_30eaa8;
        case 0x30eaacu: goto label_30eaac;
        case 0x30eab0u: goto label_30eab0;
        case 0x30eab4u: goto label_30eab4;
        case 0x30eab8u: goto label_30eab8;
        case 0x30eabcu: goto label_30eabc;
        case 0x30eac0u: goto label_30eac0;
        case 0x30eac4u: goto label_30eac4;
        case 0x30eac8u: goto label_30eac8;
        case 0x30eaccu: goto label_30eacc;
        case 0x30ead0u: goto label_30ead0;
        case 0x30ead4u: goto label_30ead4;
        case 0x30ead8u: goto label_30ead8;
        case 0x30eadcu: goto label_30eadc;
        case 0x30eae0u: goto label_30eae0;
        case 0x30eae4u: goto label_30eae4;
        case 0x30eae8u: goto label_30eae8;
        case 0x30eaecu: goto label_30eaec;
        case 0x30eaf0u: goto label_30eaf0;
        case 0x30eaf4u: goto label_30eaf4;
        case 0x30eaf8u: goto label_30eaf8;
        case 0x30eafcu: goto label_30eafc;
        case 0x30eb00u: goto label_30eb00;
        case 0x30eb04u: goto label_30eb04;
        case 0x30eb08u: goto label_30eb08;
        case 0x30eb0cu: goto label_30eb0c;
        case 0x30eb10u: goto label_30eb10;
        case 0x30eb14u: goto label_30eb14;
        case 0x30eb18u: goto label_30eb18;
        case 0x30eb1cu: goto label_30eb1c;
        case 0x30eb20u: goto label_30eb20;
        case 0x30eb24u: goto label_30eb24;
        case 0x30eb28u: goto label_30eb28;
        case 0x30eb2cu: goto label_30eb2c;
        case 0x30eb30u: goto label_30eb30;
        case 0x30eb34u: goto label_30eb34;
        case 0x30eb38u: goto label_30eb38;
        case 0x30eb3cu: goto label_30eb3c;
        case 0x30eb40u: goto label_30eb40;
        case 0x30eb44u: goto label_30eb44;
        case 0x30eb48u: goto label_30eb48;
        case 0x30eb4cu: goto label_30eb4c;
        case 0x30eb50u: goto label_30eb50;
        case 0x30eb54u: goto label_30eb54;
        case 0x30eb58u: goto label_30eb58;
        case 0x30eb5cu: goto label_30eb5c;
        case 0x30eb60u: goto label_30eb60;
        case 0x30eb64u: goto label_30eb64;
        case 0x30eb68u: goto label_30eb68;
        case 0x30eb6cu: goto label_30eb6c;
        case 0x30eb70u: goto label_30eb70;
        case 0x30eb74u: goto label_30eb74;
        case 0x30eb78u: goto label_30eb78;
        case 0x30eb7cu: goto label_30eb7c;
        case 0x30eb80u: goto label_30eb80;
        case 0x30eb84u: goto label_30eb84;
        case 0x30eb88u: goto label_30eb88;
        case 0x30eb8cu: goto label_30eb8c;
        case 0x30eb90u: goto label_30eb90;
        case 0x30eb94u: goto label_30eb94;
        case 0x30eb98u: goto label_30eb98;
        case 0x30eb9cu: goto label_30eb9c;
        case 0x30eba0u: goto label_30eba0;
        default: break;
    }

    ctx->pc = 0x30e598u;

label_30e598:
    // 0x30e598: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30e598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_30e59c:
    // 0x30e59c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x30e59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_30e5a0:
    // 0x30e5a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x30e5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_30e5a4:
    // 0x30e5a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x30e5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30e5a8:
    // 0x30e5a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30e5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_30e5ac:
    // 0x30e5ac: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_30e5b0:
    if (ctx->pc == 0x30E5B0u) {
        ctx->pc = 0x30E5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E5ACu;
        // 0x30e5b0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E5B4u;
        goto label_30e5b4;
    }
    ctx->pc = 0x30E5ACu;
    {
        const bool branch_taken_0x30e5ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E5ACu;
        // 0x30e5b0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e5ac) {
            ctx->pc = 0x30E5CCu;
            goto label_30e5cc;
        }
    }
    ctx->pc = 0x30E5B4u;
label_30e5b4:
    // 0x30e5b4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30e5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30e5b8:
    // 0x30e5b8: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x30e5b8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_30e5bc:
    // 0x30e5bc: 0xc0c29ce  jal         func_30A738
label_30e5c0:
    if (ctx->pc == 0x30E5C0u) {
        ctx->pc = 0x30E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E5BCu;
        // 0x30e5c0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E5C4u;
        goto label_30e5c4;
    }
    ctx->pc = 0x30E5BCu;
    SET_GPR_U32(ctx, 31, 0x30E5C4u);
    ctx->pc = 0x30E5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E5BCu;
    // 0x30e5c0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A738u, 0x30E5BCu, 0x30E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E5C4u;
label_30e5c4:
    // 0x30e5c4: 0x10000002  b           . + 4 + (0x2 << 2)
label_30e5c8:
    if (ctx->pc == 0x30E5C8u) {
        ctx->pc = 0x30E5CCu;
        goto label_30e5cc;
    }
    ctx->pc = 0x30E5C4u;
    {
        const bool branch_taken_0x30e5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e5c4) {
            ctx->pc = 0x30E5D0u;
            goto label_30e5d0;
        }
    }
    ctx->pc = 0x30E5CCu;
label_30e5cc:
    // 0x30e5cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30e5ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30e5d0:
    // 0x30e5d0: 0x5040016e  beql        $v0, $zero, . + 4 + (0x16E << 2)
label_30e5d4:
    if (ctx->pc == 0x30E5D4u) {
        ctx->pc = 0x30E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E5D0u;
        // 0x30e5d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E5D8u;
        goto label_30e5d8;
    }
    ctx->pc = 0x30E5D0u;
    {
        const bool branch_taken_0x30e5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e5d0) {
            ctx->pc = 0x30E5D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E5D0u;
            // 0x30e5d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E5D8u;
label_30e5d8:
    // 0x30e5d8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x30e5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_30e5dc:
    // 0x30e5dc: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x30e5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e5e0:
    // 0x30e5e0: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x30e5e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_30e5e4:
    // 0x30e5e4: 0x10600168  beqz        $v1, . + 4 + (0x168 << 2)
label_30e5e8:
    if (ctx->pc == 0x30E5E8u) {
        ctx->pc = 0x30E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E5E4u;
        // 0x30e5e8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E5ECu;
        goto label_30e5ec;
    }
    ctx->pc = 0x30E5E4u;
    {
        const bool branch_taken_0x30e5e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E5E4u;
        // 0x30e5e8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e5e4) {
            ctx->pc = 0x30EB88u;
            goto label_30eb88;
        }
    }
    ctx->pc = 0x30E5ECu;
label_30e5ec:
    // 0x30e5ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e5f0:
    // 0x30e5f0: 0x2442a000  addiu       $v0, $v0, -0x6000
    ctx->pc = 0x30e5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942720));
label_30e5f4:
    // 0x30e5f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e5f8:
    // 0x30e5f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x30e5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30e5fc:
    // 0x30e5fc: 0x800008  jr          $a0
label_30e600:
    if (ctx->pc == 0x30E600u) {
        ctx->pc = 0x30E604u;
        goto label_30e604;
    }
    ctx->pc = 0x30E5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x30E604u: goto label_30e604;
            case 0x30E6ACu: goto label_30e6ac;
            case 0x30E754u: goto label_30e754;
            case 0x30E7FCu: goto label_30e7fc;
            case 0x30E8A4u: goto label_30e8a4;
            case 0x30E94Cu: goto label_30e94c;
            case 0x30EA00u: goto label_30ea00;
            case 0x30EAA8u: goto label_30eaa8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E5FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x30E604u;
label_30e604:
    // 0x30e604: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30e604u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30e608:
    // 0x30e608: 0x8e4221b8  lw          $v0, 0x21B8($s2)
    ctx->pc = 0x30e608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8632)));
label_30e60c:
    // 0x30e60c: 0x14400160  bnez        $v0, . + 4 + (0x160 << 2)
label_30e610:
    if (ctx->pc == 0x30E610u) {
        ctx->pc = 0x30E610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E60Cu;
        // 0x30e610: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E614u;
        goto label_30e614;
    }
    ctx->pc = 0x30E60Cu;
    {
        const bool branch_taken_0x30e60c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E60Cu;
        // 0x30e610: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e60c) {
            ctx->pc = 0x30EB90u;
            goto label_30eb90;
        }
    }
    ctx->pc = 0x30E614u;
label_30e614:
    // 0x30e614: 0xc0b614a  jal         func_2D8528
label_30e618:
    if (ctx->pc == 0x30E618u) {
        ctx->pc = 0x30E618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E614u;
        // 0x30e618: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E61Cu;
        goto label_30e61c;
    }
    ctx->pc = 0x30E614u;
    SET_GPR_U32(ctx, 31, 0x30E61Cu);
    ctx->pc = 0x30E618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E614u;
    // 0x30e618: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30E614u, 0x30E61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E61Cu;
label_30e61c:
    // 0x30e61c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e61cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e620:
    // 0x30e620: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30e620u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30e624:
    // 0x30e624: 0x2631ed20  addiu       $s1, $s1, -0x12E0
    ctx->pc = 0x30e624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962464));
label_30e628:
    // 0x30e628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e62c:
    // 0x30e62c: 0xc0ca318  jal         func_328C60
label_30e630:
    if (ctx->pc == 0x30E630u) {
        ctx->pc = 0x30E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E62Cu;
        // 0x30e630: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E634u;
        goto label_30e634;
    }
    ctx->pc = 0x30E62Cu;
    SET_GPR_U32(ctx, 31, 0x30E634u);
    ctx->pc = 0x30E630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E62Cu;
    // 0x30e630: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E62Cu, 0x30E634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E634u;
label_30e634:
    // 0x30e634: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e638:
    // 0x30e638: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30e638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30e63c:
    // 0x30e63c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30e63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30e640:
    // 0x30e640: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30e640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30e644:
    // 0x30e644: 0xc0c447a  jal         func_3111E8
label_30e648:
    if (ctx->pc == 0x30E648u) {
        ctx->pc = 0x30E648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E644u;
        // 0x30e648: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E64Cu;
        goto label_30e64c;
    }
    ctx->pc = 0x30E644u;
    SET_GPR_U32(ctx, 31, 0x30E64Cu);
    ctx->pc = 0x30E648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E644u;
    // 0x30e648: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30E644u, 0x30E64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E64Cu;
label_30e64c:
    // 0x30e64c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30e64cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30e650:
    // 0x30e650: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30e650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30e654:
    // 0x30e654: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30e654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30e658:
    // 0x30e658: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30e658u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30e65c:
    // 0x30e65c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30e65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30e660:
    // 0x30e660: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30e660u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30e664:
    // 0x30e664: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30e664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30e668:
    // 0x30e668: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30e668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30e66c:
    // 0x30e66c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30e66cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30e670:
    // 0x30e670: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30e670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30e674:
    // 0x30e674: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30e674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30e678:
    // 0x30e678: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30e678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30e67c:
    // 0x30e67c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30e67cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30e680:
    // 0x30e680: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30e680u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30e684:
    // 0x30e684: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30e684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30e688:
    // 0x30e688: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30e688u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30e68c:
    // 0x30e68c: 0xae5021b8  sw          $s0, 0x21B8($s2)
    ctx->pc = 0x30e68cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8632), GPR_U32(ctx, 16));
label_30e690:
    // 0x30e690: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30e690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30e694:
    // 0x30e694: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30e694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30e698:
    // 0x30e698: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30e698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30e69c:
    // 0x30e69c: 0x40f809  jalr        $v0
label_30e6a0:
    if (ctx->pc == 0x30E6A0u) {
        ctx->pc = 0x30E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E69Cu;
        // 0x30e6a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E6A4u;
        goto label_30e6a4;
    }
    ctx->pc = 0x30E69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E6A4u);
        ctx->pc = 0x30E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E69Cu;
        // 0x30e6a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E69Cu, 0x30E6A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E6A4u;
label_30e6a4:
    // 0x30e6a4: 0x10000139  b           . + 4 + (0x139 << 2)
label_30e6a8:
    if (ctx->pc == 0x30E6A8u) {
        ctx->pc = 0x30E6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6A4u;
        // 0x30e6a8: 0x8e4221b8  lw          $v0, 0x21B8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8632)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E6ACu;
        goto label_30e6ac;
    }
    ctx->pc = 0x30E6A4u;
    {
        const bool branch_taken_0x30e6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6A4u;
        // 0x30e6a8: 0x8e4221b8  lw          $v0, 0x21B8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8632)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e6a4) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E6ACu;
label_30e6ac:
    // 0x30e6ac: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30e6acu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30e6b0:
    // 0x30e6b0: 0x8e4221bc  lw          $v0, 0x21BC($s2)
    ctx->pc = 0x30e6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8636)));
label_30e6b4:
    // 0x30e6b4: 0x14400136  bnez        $v0, . + 4 + (0x136 << 2)
label_30e6b8:
    if (ctx->pc == 0x30E6B8u) {
        ctx->pc = 0x30E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6B4u;
        // 0x30e6b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E6BCu;
        goto label_30e6bc;
    }
    ctx->pc = 0x30E6B4u;
    {
        const bool branch_taken_0x30e6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6B4u;
        // 0x30e6b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e6b4) {
            ctx->pc = 0x30EB90u;
            goto label_30eb90;
        }
    }
    ctx->pc = 0x30E6BCu;
label_30e6bc:
    // 0x30e6bc: 0xc0b614a  jal         func_2D8528
label_30e6c0:
    if (ctx->pc == 0x30E6C0u) {
        ctx->pc = 0x30E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6BCu;
        // 0x30e6c0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E6C4u;
        goto label_30e6c4;
    }
    ctx->pc = 0x30E6BCu;
    SET_GPR_U32(ctx, 31, 0x30E6C4u);
    ctx->pc = 0x30E6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E6BCu;
    // 0x30e6c0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30E6BCu, 0x30E6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E6C4u;
label_30e6c4:
    // 0x30e6c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e6c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e6c8:
    // 0x30e6c8: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30e6c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30e6cc:
    // 0x30e6cc: 0x2631f088  addiu       $s1, $s1, -0xF78
    ctx->pc = 0x30e6ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963336));
label_30e6d0:
    // 0x30e6d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e6d4:
    // 0x30e6d4: 0xc0ca318  jal         func_328C60
label_30e6d8:
    if (ctx->pc == 0x30E6D8u) {
        ctx->pc = 0x30E6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6D4u;
        // 0x30e6d8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E6DCu;
        goto label_30e6dc;
    }
    ctx->pc = 0x30E6D4u;
    SET_GPR_U32(ctx, 31, 0x30E6DCu);
    ctx->pc = 0x30E6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E6D4u;
    // 0x30e6d8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E6D4u, 0x30E6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E6DCu;
label_30e6dc:
    // 0x30e6dc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e6e0:
    // 0x30e6e0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30e6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30e6e4:
    // 0x30e6e4: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30e6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30e6e8:
    // 0x30e6e8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30e6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30e6ec:
    // 0x30e6ec: 0xc0c447a  jal         func_3111E8
label_30e6f0:
    if (ctx->pc == 0x30E6F0u) {
        ctx->pc = 0x30E6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E6ECu;
        // 0x30e6f0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E6F4u;
        goto label_30e6f4;
    }
    ctx->pc = 0x30E6ECu;
    SET_GPR_U32(ctx, 31, 0x30E6F4u);
    ctx->pc = 0x30E6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E6ECu;
    // 0x30e6f0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30E6ECu, 0x30E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E6F4u;
label_30e6f4:
    // 0x30e6f4: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30e6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30e6f8:
    // 0x30e6f8: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30e6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30e6fc:
    // 0x30e6fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30e6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30e700:
    // 0x30e700: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30e700u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30e704:
    // 0x30e704: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30e704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30e708:
    // 0x30e708: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30e708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30e70c:
    // 0x30e70c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30e70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30e710:
    // 0x30e710: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30e710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30e714:
    // 0x30e714: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30e714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30e718:
    // 0x30e718: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30e718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30e71c:
    // 0x30e71c: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30e71cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30e720:
    // 0x30e720: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30e720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30e724:
    // 0x30e724: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30e724u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30e728:
    // 0x30e728: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30e728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30e72c:
    // 0x30e72c: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30e72cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30e730:
    // 0x30e730: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30e730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30e734:
    // 0x30e734: 0xae5021bc  sw          $s0, 0x21BC($s2)
    ctx->pc = 0x30e734u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8636), GPR_U32(ctx, 16));
label_30e738:
    // 0x30e738: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30e738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30e73c:
    // 0x30e73c: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30e73cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30e740:
    // 0x30e740: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30e740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30e744:
    // 0x30e744: 0x40f809  jalr        $v0
label_30e748:
    if (ctx->pc == 0x30E748u) {
        ctx->pc = 0x30E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E744u;
        // 0x30e748: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E74Cu;
        goto label_30e74c;
    }
    ctx->pc = 0x30E744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E74Cu);
        ctx->pc = 0x30E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E744u;
        // 0x30e748: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E744u, 0x30E74Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E74Cu;
label_30e74c:
    // 0x30e74c: 0x1000010f  b           . + 4 + (0x10F << 2)
label_30e750:
    if (ctx->pc == 0x30E750u) {
        ctx->pc = 0x30E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E74Cu;
        // 0x30e750: 0x8e4221bc  lw          $v0, 0x21BC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8636)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E754u;
        goto label_30e754;
    }
    ctx->pc = 0x30E74Cu;
    {
        const bool branch_taken_0x30e74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E74Cu;
        // 0x30e750: 0x8e4221bc  lw          $v0, 0x21BC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8636)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e74c) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E754u;
label_30e754:
    // 0x30e754: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30e754u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30e758:
    // 0x30e758: 0x8e4221c0  lw          $v0, 0x21C0($s2)
    ctx->pc = 0x30e758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8640)));
label_30e75c:
    // 0x30e75c: 0x1440010c  bnez        $v0, . + 4 + (0x10C << 2)
label_30e760:
    if (ctx->pc == 0x30E760u) {
        ctx->pc = 0x30E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E75Cu;
        // 0x30e760: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E764u;
        goto label_30e764;
    }
    ctx->pc = 0x30E75Cu;
    {
        const bool branch_taken_0x30e75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E75Cu;
        // 0x30e760: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e75c) {
            ctx->pc = 0x30EB90u;
            goto label_30eb90;
        }
    }
    ctx->pc = 0x30E764u;
label_30e764:
    // 0x30e764: 0xc0b614a  jal         func_2D8528
label_30e768:
    if (ctx->pc == 0x30E768u) {
        ctx->pc = 0x30E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E764u;
        // 0x30e768: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E76Cu;
        goto label_30e76c;
    }
    ctx->pc = 0x30E764u;
    SET_GPR_U32(ctx, 31, 0x30E76Cu);
    ctx->pc = 0x30E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E764u;
    // 0x30e768: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30E764u, 0x30E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E76Cu;
label_30e76c:
    // 0x30e76c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e76cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e770:
    // 0x30e770: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30e770u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30e774:
    // 0x30e774: 0x2631f3d8  addiu       $s1, $s1, -0xC28
    ctx->pc = 0x30e774u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964184));
label_30e778:
    // 0x30e778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e77c:
    // 0x30e77c: 0xc0ca318  jal         func_328C60
label_30e780:
    if (ctx->pc == 0x30E780u) {
        ctx->pc = 0x30E780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E77Cu;
        // 0x30e780: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E784u;
        goto label_30e784;
    }
    ctx->pc = 0x30E77Cu;
    SET_GPR_U32(ctx, 31, 0x30E784u);
    ctx->pc = 0x30E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E77Cu;
    // 0x30e780: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E77Cu, 0x30E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E784u;
label_30e784:
    // 0x30e784: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e788:
    // 0x30e788: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30e788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30e78c:
    // 0x30e78c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30e78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30e790:
    // 0x30e790: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30e790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30e794:
    // 0x30e794: 0xc0c447a  jal         func_3111E8
label_30e798:
    if (ctx->pc == 0x30E798u) {
        ctx->pc = 0x30E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E794u;
        // 0x30e798: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E79Cu;
        goto label_30e79c;
    }
    ctx->pc = 0x30E794u;
    SET_GPR_U32(ctx, 31, 0x30E79Cu);
    ctx->pc = 0x30E798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E794u;
    // 0x30e798: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30E794u, 0x30E79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E79Cu;
label_30e79c:
    // 0x30e79c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30e79cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30e7a0:
    // 0x30e7a0: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30e7a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30e7a4:
    // 0x30e7a4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30e7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30e7a8:
    // 0x30e7a8: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30e7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30e7ac:
    // 0x30e7ac: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30e7acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30e7b0:
    // 0x30e7b0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30e7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30e7b4:
    // 0x30e7b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30e7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30e7b8:
    // 0x30e7b8: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30e7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30e7bc:
    // 0x30e7bc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30e7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30e7c0:
    // 0x30e7c0: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30e7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30e7c4:
    // 0x30e7c4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30e7c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30e7c8:
    // 0x30e7c8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30e7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30e7cc:
    // 0x30e7cc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30e7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30e7d0:
    // 0x30e7d0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30e7d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30e7d4:
    // 0x30e7d4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30e7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30e7d8:
    // 0x30e7d8: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30e7d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30e7dc:
    // 0x30e7dc: 0xae5021c0  sw          $s0, 0x21C0($s2)
    ctx->pc = 0x30e7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8640), GPR_U32(ctx, 16));
label_30e7e0:
    // 0x30e7e0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30e7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30e7e4:
    // 0x30e7e4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30e7e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30e7e8:
    // 0x30e7e8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30e7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30e7ec:
    // 0x30e7ec: 0x40f809  jalr        $v0
label_30e7f0:
    if (ctx->pc == 0x30E7F0u) {
        ctx->pc = 0x30E7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E7ECu;
        // 0x30e7f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E7F4u;
        goto label_30e7f4;
    }
    ctx->pc = 0x30E7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E7F4u);
        ctx->pc = 0x30E7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E7ECu;
        // 0x30e7f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E7ECu, 0x30E7F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E7F4u;
label_30e7f4:
    // 0x30e7f4: 0x100000e5  b           . + 4 + (0xE5 << 2)
label_30e7f8:
    if (ctx->pc == 0x30E7F8u) {
        ctx->pc = 0x30E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E7F4u;
        // 0x30e7f8: 0x8e4221c0  lw          $v0, 0x21C0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8640)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E7FCu;
        goto label_30e7fc;
    }
    ctx->pc = 0x30E7F4u;
    {
        const bool branch_taken_0x30e7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E7F4u;
        // 0x30e7f8: 0x8e4221c0  lw          $v0, 0x21C0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8640)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e7f4) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E7FCu;
label_30e7fc:
    // 0x30e7fc: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30e7fcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30e800:
    // 0x30e800: 0x8e4221c4  lw          $v0, 0x21C4($s2)
    ctx->pc = 0x30e800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8644)));
label_30e804:
    // 0x30e804: 0x144000e2  bnez        $v0, . + 4 + (0xE2 << 2)
label_30e808:
    if (ctx->pc == 0x30E808u) {
        ctx->pc = 0x30E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E804u;
        // 0x30e808: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E80Cu;
        goto label_30e80c;
    }
    ctx->pc = 0x30E804u;
    {
        const bool branch_taken_0x30e804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E804u;
        // 0x30e808: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e804) {
            ctx->pc = 0x30EB90u;
            goto label_30eb90;
        }
    }
    ctx->pc = 0x30E80Cu;
label_30e80c:
    // 0x30e80c: 0xc0b614a  jal         func_2D8528
label_30e810:
    if (ctx->pc == 0x30E810u) {
        ctx->pc = 0x30E810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E80Cu;
        // 0x30e810: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E814u;
        goto label_30e814;
    }
    ctx->pc = 0x30E80Cu;
    SET_GPR_U32(ctx, 31, 0x30E814u);
    ctx->pc = 0x30E810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E80Cu;
    // 0x30e810: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30E80Cu, 0x30E814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E814u;
label_30e814:
    // 0x30e814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e818:
    // 0x30e818: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30e818u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30e81c:
    // 0x30e81c: 0x2631f940  addiu       $s1, $s1, -0x6C0
    ctx->pc = 0x30e81cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965568));
label_30e820:
    // 0x30e820: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e824:
    // 0x30e824: 0xc0ca318  jal         func_328C60
label_30e828:
    if (ctx->pc == 0x30E828u) {
        ctx->pc = 0x30E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E824u;
        // 0x30e828: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E82Cu;
        goto label_30e82c;
    }
    ctx->pc = 0x30E824u;
    SET_GPR_U32(ctx, 31, 0x30E82Cu);
    ctx->pc = 0x30E828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E824u;
    // 0x30e828: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E824u, 0x30E82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E82Cu;
label_30e82c:
    // 0x30e82c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e82cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e830:
    // 0x30e830: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30e830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30e834:
    // 0x30e834: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30e834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30e838:
    // 0x30e838: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30e838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30e83c:
    // 0x30e83c: 0xc0c447a  jal         func_3111E8
label_30e840:
    if (ctx->pc == 0x30E840u) {
        ctx->pc = 0x30E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E83Cu;
        // 0x30e840: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E844u;
        goto label_30e844;
    }
    ctx->pc = 0x30E83Cu;
    SET_GPR_U32(ctx, 31, 0x30E844u);
    ctx->pc = 0x30E840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E83Cu;
    // 0x30e840: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30E83Cu, 0x30E844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E844u;
label_30e844:
    // 0x30e844: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30e844u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30e848:
    // 0x30e848: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30e848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30e84c:
    // 0x30e84c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30e84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30e850:
    // 0x30e850: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30e850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30e854:
    // 0x30e854: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30e854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30e858:
    // 0x30e858: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30e858u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30e85c:
    // 0x30e85c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30e85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30e860:
    // 0x30e860: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30e860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30e864:
    // 0x30e864: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30e864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30e868:
    // 0x30e868: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30e868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30e86c:
    // 0x30e86c: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30e86cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30e870:
    // 0x30e870: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30e870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30e874:
    // 0x30e874: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30e874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30e878:
    // 0x30e878: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30e878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30e87c:
    // 0x30e87c: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30e87cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30e880:
    // 0x30e880: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30e880u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30e884:
    // 0x30e884: 0xae5021c4  sw          $s0, 0x21C4($s2)
    ctx->pc = 0x30e884u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8644), GPR_U32(ctx, 16));
label_30e888:
    // 0x30e888: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30e888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30e88c:
    // 0x30e88c: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30e88cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30e890:
    // 0x30e890: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30e890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30e894:
    // 0x30e894: 0x40f809  jalr        $v0
label_30e898:
    if (ctx->pc == 0x30E898u) {
        ctx->pc = 0x30E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E894u;
        // 0x30e898: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E89Cu;
        goto label_30e89c;
    }
    ctx->pc = 0x30E894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E89Cu);
        ctx->pc = 0x30E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E894u;
        // 0x30e898: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E894u, 0x30E89Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E89Cu;
label_30e89c:
    // 0x30e89c: 0x100000bb  b           . + 4 + (0xBB << 2)
label_30e8a0:
    if (ctx->pc == 0x30E8A0u) {
        ctx->pc = 0x30E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E89Cu;
        // 0x30e8a0: 0x8e4221c4  lw          $v0, 0x21C4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8644)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E8A4u;
        goto label_30e8a4;
    }
    ctx->pc = 0x30E89Cu;
    {
        const bool branch_taken_0x30e89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E89Cu;
        // 0x30e8a0: 0x8e4221c4  lw          $v0, 0x21C4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8644)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e89c) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E8A4u;
label_30e8a4:
    // 0x30e8a4: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30e8a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30e8a8:
    // 0x30e8a8: 0x8e4221c8  lw          $v0, 0x21C8($s2)
    ctx->pc = 0x30e8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8648)));
label_30e8ac:
    // 0x30e8ac: 0x144000b8  bnez        $v0, . + 4 + (0xB8 << 2)
label_30e8b0:
    if (ctx->pc == 0x30E8B0u) {
        ctx->pc = 0x30E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E8ACu;
        // 0x30e8b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E8B4u;
        goto label_30e8b4;
    }
    ctx->pc = 0x30E8ACu;
    {
        const bool branch_taken_0x30e8ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E8ACu;
        // 0x30e8b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e8ac) {
            ctx->pc = 0x30EB90u;
            goto label_30eb90;
        }
    }
    ctx->pc = 0x30E8B4u;
label_30e8b4:
    // 0x30e8b4: 0xc0b614a  jal         func_2D8528
label_30e8b8:
    if (ctx->pc == 0x30E8B8u) {
        ctx->pc = 0x30E8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E8B4u;
        // 0x30e8b8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E8BCu;
        goto label_30e8bc;
    }
    ctx->pc = 0x30E8B4u;
    SET_GPR_U32(ctx, 31, 0x30E8BCu);
    ctx->pc = 0x30E8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E8B4u;
    // 0x30e8b8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30E8B4u, 0x30E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E8BCu;
label_30e8bc:
    // 0x30e8bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e8bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e8c0:
    // 0x30e8c0: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30e8c0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30e8c4:
    // 0x30e8c4: 0x2631fa30  addiu       $s1, $s1, -0x5D0
    ctx->pc = 0x30e8c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965808));
label_30e8c8:
    // 0x30e8c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e8cc:
    // 0x30e8cc: 0xc0ca318  jal         func_328C60
label_30e8d0:
    if (ctx->pc == 0x30E8D0u) {
        ctx->pc = 0x30E8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E8CCu;
        // 0x30e8d0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E8D4u;
        goto label_30e8d4;
    }
    ctx->pc = 0x30E8CCu;
    SET_GPR_U32(ctx, 31, 0x30E8D4u);
    ctx->pc = 0x30E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E8CCu;
    // 0x30e8d0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E8CCu, 0x30E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E8D4u;
label_30e8d4:
    // 0x30e8d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e8d8:
    // 0x30e8d8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30e8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30e8dc:
    // 0x30e8dc: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30e8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30e8e0:
    // 0x30e8e0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30e8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30e8e4:
    // 0x30e8e4: 0xc0c447a  jal         func_3111E8
label_30e8e8:
    if (ctx->pc == 0x30E8E8u) {
        ctx->pc = 0x30E8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E8E4u;
        // 0x30e8e8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E8ECu;
        goto label_30e8ec;
    }
    ctx->pc = 0x30E8E4u;
    SET_GPR_U32(ctx, 31, 0x30E8ECu);
    ctx->pc = 0x30E8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E8E4u;
    // 0x30e8e8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30E8E4u, 0x30E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E8ECu;
label_30e8ec:
    // 0x30e8ec: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30e8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30e8f0:
    // 0x30e8f0: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30e8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30e8f4:
    // 0x30e8f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30e8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30e8f8:
    // 0x30e8f8: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30e8f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30e8fc:
    // 0x30e8fc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30e8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30e900:
    // 0x30e900: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30e900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30e904:
    // 0x30e904: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30e904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30e908:
    // 0x30e908: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30e908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30e90c:
    // 0x30e90c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30e90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30e910:
    // 0x30e910: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30e910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30e914:
    // 0x30e914: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30e914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30e918:
    // 0x30e918: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30e918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30e91c:
    // 0x30e91c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30e91cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30e920:
    // 0x30e920: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30e920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30e924:
    // 0x30e924: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30e924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30e928:
    // 0x30e928: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30e928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30e92c:
    // 0x30e92c: 0xae5021c8  sw          $s0, 0x21C8($s2)
    ctx->pc = 0x30e92cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8648), GPR_U32(ctx, 16));
label_30e930:
    // 0x30e930: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30e930u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30e934:
    // 0x30e934: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30e934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30e938:
    // 0x30e938: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30e938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30e93c:
    // 0x30e93c: 0x40f809  jalr        $v0
label_30e940:
    if (ctx->pc == 0x30E940u) {
        ctx->pc = 0x30E940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E93Cu;
        // 0x30e940: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E944u;
        goto label_30e944;
    }
    ctx->pc = 0x30E93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E944u);
        ctx->pc = 0x30E940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E93Cu;
        // 0x30e940: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E93Cu, 0x30E944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E944u;
label_30e944:
    // 0x30e944: 0x10000091  b           . + 4 + (0x91 << 2)
label_30e948:
    if (ctx->pc == 0x30E948u) {
        ctx->pc = 0x30E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E944u;
        // 0x30e948: 0x8e4221c8  lw          $v0, 0x21C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8648)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E94Cu;
        goto label_30e94c;
    }
    ctx->pc = 0x30E944u;
    {
        const bool branch_taken_0x30e944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E944u;
        // 0x30e948: 0x8e4221c8  lw          $v0, 0x21C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8648)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e944) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E94Cu;
label_30e94c:
    // 0x30e94c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x30e94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_30e950:
    // 0x30e950: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30e950u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30e954:
    // 0x30e954: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x30e954u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_30e958:
    // 0x30e958: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30e95c:
    if (ctx->pc == 0x30E95Cu) {
        ctx->pc = 0x30E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E958u;
        // 0x30e95c: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E960u;
        goto label_30e960;
    }
    ctx->pc = 0x30E958u;
    {
        const bool branch_taken_0x30e958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E958u;
        // 0x30e95c: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e958) {
            ctx->pc = 0x30E9C8u;
            goto label_30e9c8;
        }
    }
    ctx->pc = 0x30E960u;
label_30e960:
    // 0x30e960: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30e960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30e964:
    // 0x30e964: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e968:
    // 0x30e968: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30e968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30e96c:
    // 0x30e96c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30e96cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30e970:
    // 0x30e970: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30e970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30e974:
    // 0x30e974: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30e974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30e978:
    // 0x30e978: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x30e978u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_30e97c:
    // 0x30e97c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30e97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30e980:
    // 0x30e980: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30e980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30e984:
    // 0x30e984: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30e984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30e988:
    // 0x30e988: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30e988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30e98c:
    // 0x30e98c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30e990:
    if (ctx->pc == 0x30E990u) {
        ctx->pc = 0x30E990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E98Cu;
        // 0x30e990: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E994u;
        goto label_30e994;
    }
    ctx->pc = 0x30E98Cu;
    {
        const bool branch_taken_0x30e98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e98c) {
            ctx->pc = 0x30E990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E98Cu;
            // 0x30e990: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E9A8u;
            goto label_30e9a8;
        }
    }
    ctx->pc = 0x30E994u;
label_30e994:
    // 0x30e994: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30e994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30e998:
    // 0x30e998: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30e998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30e99c:
    // 0x30e99c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30e99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30e9a0:
    // 0x30e9a0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30e9a4:
    if (ctx->pc == 0x30E9A4u) {
        ctx->pc = 0x30E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9A0u;
        // 0x30e9a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E9A8u;
        goto label_30e9a8;
    }
    ctx->pc = 0x30E9A0u;
    {
        const bool branch_taken_0x30e9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9A0u;
        // 0x30e9a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e9a0) {
            ctx->pc = 0x30E9BCu;
            goto label_30e9bc;
        }
    }
    ctx->pc = 0x30E9A8u;
label_30e9a8:
    // 0x30e9a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e9ac:
    // 0x30e9ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30e9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30e9b0:
    // 0x30e9b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e9b4:
    // 0x30e9b4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30e9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30e9b8:
    // 0x30e9b8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30e9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30e9bc:
    // 0x30e9bc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30e9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30e9c0:
    // 0x30e9c0: 0x10000072  b           . + 4 + (0x72 << 2)
label_30e9c4:
    if (ctx->pc == 0x30E9C4u) {
        ctx->pc = 0x30E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9C0u;
        // 0x30e9c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E9C8u;
        goto label_30e9c8;
    }
    ctx->pc = 0x30E9C0u;
    {
        const bool branch_taken_0x30e9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9C0u;
        // 0x30e9c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e9c0) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30E9C8u;
label_30e9c8:
    // 0x30e9c8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30e9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30e9cc:
    // 0x30e9cc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30e9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30e9d0:
    // 0x30e9d0: 0x40f809  jalr        $v0
label_30e9d4:
    if (ctx->pc == 0x30E9D4u) {
        ctx->pc = 0x30E9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9D0u;
        // 0x30e9d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E9D8u;
        goto label_30e9d8;
    }
    ctx->pc = 0x30E9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E9D8u);
        ctx->pc = 0x30E9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9D0u;
        // 0x30e9d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E9D0u, 0x30E9D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E9D8u;
label_30e9d8:
    // 0x30e9d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e9dc:
    // 0x30e9dc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30e9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30e9e0:
    // 0x30e9e0: 0xc0ca318  jal         func_328C60
label_30e9e4:
    if (ctx->pc == 0x30E9E4u) {
        ctx->pc = 0x30E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9E0u;
        // 0x30e9e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E9E8u;
        goto label_30e9e8;
    }
    ctx->pc = 0x30E9E0u;
    SET_GPR_U32(ctx, 31, 0x30E9E8u);
    ctx->pc = 0x30E9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E9E0u;
    // 0x30e9e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E9E0u, 0x30E9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E9E8u;
label_30e9e8:
    // 0x30e9e8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e9ec:
    // 0x30e9ec: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30e9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30e9f0:
    // 0x30e9f0: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30e9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30e9f4:
    // 0x30e9f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30e9f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e9f8:
    // 0x30e9f8: 0x10000064  b           . + 4 + (0x64 << 2)
label_30e9fc:
    if (ctx->pc == 0x30E9FCu) {
        ctx->pc = 0x30E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9F8u;
        // 0x30e9fc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EA00u;
        goto label_30ea00;
    }
    ctx->pc = 0x30E9F8u;
    {
        const bool branch_taken_0x30e9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E9F8u;
        // 0x30e9fc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e9f8) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30EA00u;
label_30ea00:
    // 0x30ea00: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x30ea00u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_30ea04:
    // 0x30ea04: 0x8e4221cc  lw          $v0, 0x21CC($s2)
    ctx->pc = 0x30ea04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8652)));
label_30ea08:
    // 0x30ea08: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
label_30ea0c:
    if (ctx->pc == 0x30EA0Cu) {
        ctx->pc = 0x30EA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA08u;
        // 0x30ea0c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EA10u;
        goto label_30ea10;
    }
    ctx->pc = 0x30EA08u;
    {
        const bool branch_taken_0x30ea08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30EA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA08u;
        // 0x30ea0c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ea08) {
            ctx->pc = 0x30EB90u;
            goto label_30eb90;
        }
    }
    ctx->pc = 0x30EA10u;
label_30ea10:
    // 0x30ea10: 0xc0b614a  jal         func_2D8528
label_30ea14:
    if (ctx->pc == 0x30EA14u) {
        ctx->pc = 0x30EA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA10u;
        // 0x30ea14: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EA18u;
        goto label_30ea18;
    }
    ctx->pc = 0x30EA10u;
    SET_GPR_U32(ctx, 31, 0x30EA18u);
    ctx->pc = 0x30EA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EA10u;
    // 0x30ea14: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30EA10u, 0x30EA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EA18u;
label_30ea18:
    // 0x30ea18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30ea18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ea1c:
    // 0x30ea1c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x30ea1cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_30ea20:
    // 0x30ea20: 0x2631fb20  addiu       $s1, $s1, -0x4E0
    ctx->pc = 0x30ea20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966048));
label_30ea24:
    // 0x30ea24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30ea24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30ea28:
    // 0x30ea28: 0xc0ca318  jal         func_328C60
label_30ea2c:
    if (ctx->pc == 0x30EA2Cu) {
        ctx->pc = 0x30EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA28u;
        // 0x30ea2c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EA30u;
        goto label_30ea30;
    }
    ctx->pc = 0x30EA28u;
    SET_GPR_U32(ctx, 31, 0x30EA30u);
    ctx->pc = 0x30EA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EA28u;
    // 0x30ea2c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30EA28u, 0x30EA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EA30u;
label_30ea30:
    // 0x30ea30: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30ea30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30ea34:
    // 0x30ea34: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x30ea34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30ea38:
    // 0x30ea38: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30ea38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30ea3c:
    // 0x30ea3c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30ea3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30ea40:
    // 0x30ea40: 0xc0c447a  jal         func_3111E8
label_30ea44:
    if (ctx->pc == 0x30EA44u) {
        ctx->pc = 0x30EA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA40u;
        // 0x30ea44: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EA48u;
        goto label_30ea48;
    }
    ctx->pc = 0x30EA40u;
    SET_GPR_U32(ctx, 31, 0x30EA48u);
    ctx->pc = 0x30EA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EA40u;
    // 0x30ea44: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30EA40u, 0x30EA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EA48u;
label_30ea48:
    // 0x30ea48: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x30ea48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_30ea4c:
    // 0x30ea4c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x30ea4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30ea50:
    // 0x30ea50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ea50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ea54:
    // 0x30ea54: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x30ea54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30ea58:
    // 0x30ea58: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x30ea58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_30ea5c:
    // 0x30ea5c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30ea5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_30ea60:
    // 0x30ea60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x30ea60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_30ea64:
    // 0x30ea64: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x30ea64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_30ea68:
    // 0x30ea68: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x30ea68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_30ea6c:
    // 0x30ea6c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x30ea6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_30ea70:
    // 0x30ea70: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x30ea70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_30ea74:
    // 0x30ea74: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x30ea74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_30ea78:
    // 0x30ea78: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x30ea78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_30ea7c:
    // 0x30ea7c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x30ea7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_30ea80:
    // 0x30ea80: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x30ea80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_30ea84:
    // 0x30ea84: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x30ea84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_30ea88:
    // 0x30ea88: 0xae5021cc  sw          $s0, 0x21CC($s2)
    ctx->pc = 0x30ea88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8652), GPR_U32(ctx, 16));
label_30ea8c:
    // 0x30ea8c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x30ea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_30ea90:
    // 0x30ea90: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x30ea90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_30ea94:
    // 0x30ea94: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x30ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_30ea98:
    // 0x30ea98: 0x40f809  jalr        $v0
label_30ea9c:
    if (ctx->pc == 0x30EA9Cu) {
        ctx->pc = 0x30EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA98u;
        // 0x30ea9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EAA0u;
        goto label_30eaa0;
    }
    ctx->pc = 0x30EA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30EAA0u);
        ctx->pc = 0x30EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EA98u;
        // 0x30ea9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EA98u, 0x30EAA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30EAA0u;
label_30eaa0:
    // 0x30eaa0: 0x1000003a  b           . + 4 + (0x3A << 2)
label_30eaa4:
    if (ctx->pc == 0x30EAA4u) {
        ctx->pc = 0x30EAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAA0u;
        // 0x30eaa4: 0x8e4221cc  lw          $v0, 0x21CC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8652)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EAA8u;
        goto label_30eaa8;
    }
    ctx->pc = 0x30EAA0u;
    {
        const bool branch_taken_0x30eaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAA0u;
        // 0x30eaa4: 0x8e4221cc  lw          $v0, 0x21CC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8652)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eaa0) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30EAA8u;
label_30eaa8:
    // 0x30eaa8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30eaa8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30eaac:
    // 0x30eaac: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x30eaacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_30eab0:
    // 0x30eab0: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_30eab4:
    if (ctx->pc == 0x30EAB4u) {
        ctx->pc = 0x30EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAB0u;
        // 0x30eab4: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EAB8u;
        goto label_30eab8;
    }
    ctx->pc = 0x30EAB0u;
    {
        const bool branch_taken_0x30eab0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAB0u;
        // 0x30eab4: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eab0) {
            ctx->pc = 0x30EB38u;
            goto label_30eb38;
        }
    }
    ctx->pc = 0x30EAB8u;
label_30eab8:
    // 0x30eab8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30eab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30eabc:
    // 0x30eabc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30eabcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30eac0:
    // 0x30eac0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x30eac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_30eac4:
    // 0x30eac4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30eac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30eac8:
    // 0x30eac8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30eac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30eacc:
    // 0x30eacc: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x30eaccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_30ead0:
    // 0x30ead0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30ead0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30ead4:
    // 0x30ead4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30ead4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30ead8:
    // 0x30ead8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30ead8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30eadc:
    // 0x30eadc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30eadcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30eae0:
    // 0x30eae0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30eae4:
    if (ctx->pc == 0x30EAE4u) {
        ctx->pc = 0x30EAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAE0u;
        // 0x30eae4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EAE8u;
        goto label_30eae8;
    }
    ctx->pc = 0x30EAE0u;
    {
        const bool branch_taken_0x30eae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30eae0) {
            ctx->pc = 0x30EAE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EAE0u;
            // 0x30eae4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EAFCu;
            goto label_30eafc;
        }
    }
    ctx->pc = 0x30EAE8u;
label_30eae8:
    // 0x30eae8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30eae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30eaec:
    // 0x30eaec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30eaecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30eaf0:
    // 0x30eaf0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30eaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30eaf4:
    // 0x30eaf4: 0x10000006  b           . + 4 + (0x6 << 2)
label_30eaf8:
    if (ctx->pc == 0x30EAF8u) {
        ctx->pc = 0x30EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAF4u;
        // 0x30eaf8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EAFCu;
        goto label_30eafc;
    }
    ctx->pc = 0x30EAF4u;
    {
        const bool branch_taken_0x30eaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EAF4u;
        // 0x30eaf8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eaf4) {
            ctx->pc = 0x30EB10u;
            goto label_30eb10;
        }
    }
    ctx->pc = 0x30EAFCu;
label_30eafc:
    // 0x30eafc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30eafcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30eb00:
    // 0x30eb00: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30eb00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30eb04:
    // 0x30eb04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30eb04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30eb08:
    // 0x30eb08: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30eb08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30eb0c:
    // 0x30eb0c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30eb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30eb10:
    // 0x30eb10: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x30eb10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30eb14:
    // 0x30eb14: 0xc0c9d22  jal         func_327488
label_30eb18:
    if (ctx->pc == 0x30EB18u) {
        ctx->pc = 0x30EB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB14u;
        // 0x30eb18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB1Cu;
        goto label_30eb1c;
    }
    ctx->pc = 0x30EB14u;
    SET_GPR_U32(ctx, 31, 0x30EB1Cu);
    ctx->pc = 0x30EB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB14u;
    // 0x30eb18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x30EB14u, 0x30EB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB1Cu;
label_30eb1c:
    // 0x30eb1c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_30eb20:
    if (ctx->pc == 0x30EB20u) {
        ctx->pc = 0x30EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB1Cu;
        // 0x30eb20: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB24u;
        goto label_30eb24;
    }
    ctx->pc = 0x30EB1Cu;
    {
        const bool branch_taken_0x30eb1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30eb1c) {
            ctx->pc = 0x30EB20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EB1Cu;
            // 0x30eb20: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EB54u;
            goto label_30eb54;
        }
    }
    ctx->pc = 0x30EB24u;
label_30eb24:
    // 0x30eb24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30eb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30eb28:
    // 0x30eb28: 0xc0c7c90  jal         func_31F240
label_30eb2c:
    if (ctx->pc == 0x30EB2Cu) {
        ctx->pc = 0x30EB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB28u;
        // 0x30eb2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB30u;
        goto label_30eb30;
    }
    ctx->pc = 0x30EB28u;
    SET_GPR_U32(ctx, 31, 0x30EB30u);
    ctx->pc = 0x30EB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB28u;
    // 0x30eb2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x30EB28u, 0x30EB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB30u;
label_30eb30:
    // 0x30eb30: 0x10000008  b           . + 4 + (0x8 << 2)
label_30eb34:
    if (ctx->pc == 0x30EB34u) {
        ctx->pc = 0x30EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB30u;
        // 0x30eb34: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB38u;
        goto label_30eb38;
    }
    ctx->pc = 0x30EB30u;
    {
        const bool branch_taken_0x30eb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB30u;
        // 0x30eb34: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eb30) {
            ctx->pc = 0x30EB54u;
            goto label_30eb54;
        }
    }
    ctx->pc = 0x30EB38u;
label_30eb38:
    // 0x30eb38: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30eb38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30eb3c:
    // 0x30eb3c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30eb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30eb40:
    // 0x30eb40: 0x40f809  jalr        $v0
label_30eb44:
    if (ctx->pc == 0x30EB44u) {
        ctx->pc = 0x30EB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB40u;
        // 0x30eb44: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB48u;
        goto label_30eb48;
    }
    ctx->pc = 0x30EB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30EB48u);
        ctx->pc = 0x30EB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB40u;
        // 0x30eb44: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EB40u, 0x30EB48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30EB48u;
label_30eb48:
    // 0x30eb48: 0xc0c4dba  jal         func_3136E8
label_30eb4c:
    if (ctx->pc == 0x30EB4Cu) {
        ctx->pc = 0x30EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB48u;
        // 0x30eb4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB50u;
        goto label_30eb50;
    }
    ctx->pc = 0x30EB48u;
    SET_GPR_U32(ctx, 31, 0x30EB50u);
    ctx->pc = 0x30EB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB48u;
    // 0x30eb4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x30EB48u, 0x30EB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB50u;
label_30eb50:
    // 0x30eb50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30eb50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30eb54:
    // 0x30eb54: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30eb54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30eb58:
    // 0x30eb58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x30eb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30eb5c:
    // 0x30eb5c: 0x24a59fd0  addiu       $a1, $a1, -0x6030
    ctx->pc = 0x30eb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942672));
label_30eb60:
    // 0x30eb60: 0xc0c9d30  jal         func_3274C0
label_30eb64:
    if (ctx->pc == 0x30EB64u) {
        ctx->pc = 0x30EB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB60u;
        // 0x30eb64: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB68u;
        goto label_30eb68;
    }
    ctx->pc = 0x30EB60u;
    SET_GPR_U32(ctx, 31, 0x30EB68u);
    ctx->pc = 0x30EB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB60u;
    // 0x30eb64: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x30EB60u, 0x30EB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB68u;
label_30eb68:
    // 0x30eb68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30eb68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30eb6c:
    // 0x30eb6c: 0xc0c9d5e  jal         func_327578
label_30eb70:
    if (ctx->pc == 0x30EB70u) {
        ctx->pc = 0x30EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB6Cu;
        // 0x30eb70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB74u;
        goto label_30eb74;
    }
    ctx->pc = 0x30EB6Cu;
    SET_GPR_U32(ctx, 31, 0x30EB74u);
    ctx->pc = 0x30EB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB6Cu;
    // 0x30eb70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x30EB6Cu, 0x30EB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB74u;
label_30eb74:
    // 0x30eb74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x30eb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30eb78:
    // 0x30eb78: 0xc0c9d42  jal         func_327508
label_30eb7c:
    if (ctx->pc == 0x30EB7Cu) {
        ctx->pc = 0x30EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB78u;
        // 0x30eb7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB80u;
        goto label_30eb80;
    }
    ctx->pc = 0x30EB78u;
    SET_GPR_U32(ctx, 31, 0x30EB80u);
    ctx->pc = 0x30EB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EB78u;
    // 0x30eb7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x30EB78u, 0x30EB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EB80u;
label_30eb80:
    // 0x30eb80: 0x10000002  b           . + 4 + (0x2 << 2)
label_30eb84:
    if (ctx->pc == 0x30EB84u) {
        ctx->pc = 0x30EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB80u;
        // 0x30eb84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EB88u;
        goto label_30eb88;
    }
    ctx->pc = 0x30EB80u;
    {
        const bool branch_taken_0x30eb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB80u;
        // 0x30eb84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eb80) {
            ctx->pc = 0x30EB8Cu;
            goto label_30eb8c;
        }
    }
    ctx->pc = 0x30EB88u;
label_30eb88:
    // 0x30eb88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30eb88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30eb8c:
    // 0x30eb8c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x30eb8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_30eb90:
    // 0x30eb90: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x30eb90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30eb94:
    // 0x30eb94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30eb94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30eb98:
    // 0x30eb98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x30eb98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_30eb9c:
    // 0x30eb9c: 0x3e00008  jr          $ra
label_30eba0:
    if (ctx->pc == 0x30EBA0u) {
        ctx->pc = 0x30EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB9Cu;
        // 0x30eba0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EBA4u;
        goto label_fallthrough_0x30eb9c;
    }
    ctx->pc = 0x30EB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EB9Cu;
        // 0x30eba0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30eb9c:
    ctx->pc = 0x30EBA4u;
}
