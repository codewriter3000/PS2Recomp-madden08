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

// Function: sub_007C9808
// Address: 0x7c9808 - 0x7c9d08
void sub_007C9808_0x7c9808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C9808_0x7c9808");
#endif

    switch (ctx->pc) {
        case 0x7c9808u: goto label_7c9808;
        case 0x7c980cu: goto label_7c980c;
        case 0x7c9810u: goto label_7c9810;
        case 0x7c9814u: goto label_7c9814;
        case 0x7c9818u: goto label_7c9818;
        case 0x7c981cu: goto label_7c981c;
        case 0x7c9820u: goto label_7c9820;
        case 0x7c9824u: goto label_7c9824;
        case 0x7c9828u: goto label_7c9828;
        case 0x7c982cu: goto label_7c982c;
        case 0x7c9830u: goto label_7c9830;
        case 0x7c9834u: goto label_7c9834;
        case 0x7c9838u: goto label_7c9838;
        case 0x7c983cu: goto label_7c983c;
        case 0x7c9840u: goto label_7c9840;
        case 0x7c9844u: goto label_7c9844;
        case 0x7c9848u: goto label_7c9848;
        case 0x7c984cu: goto label_7c984c;
        case 0x7c9850u: goto label_7c9850;
        case 0x7c9854u: goto label_7c9854;
        case 0x7c9858u: goto label_7c9858;
        case 0x7c985cu: goto label_7c985c;
        case 0x7c9860u: goto label_7c9860;
        case 0x7c9864u: goto label_7c9864;
        case 0x7c9868u: goto label_7c9868;
        case 0x7c986cu: goto label_7c986c;
        case 0x7c9870u: goto label_7c9870;
        case 0x7c9874u: goto label_7c9874;
        case 0x7c9878u: goto label_7c9878;
        case 0x7c987cu: goto label_7c987c;
        case 0x7c9880u: goto label_7c9880;
        case 0x7c9884u: goto label_7c9884;
        case 0x7c9888u: goto label_7c9888;
        case 0x7c988cu: goto label_7c988c;
        case 0x7c9890u: goto label_7c9890;
        case 0x7c9894u: goto label_7c9894;
        case 0x7c9898u: goto label_7c9898;
        case 0x7c989cu: goto label_7c989c;
        case 0x7c98a0u: goto label_7c98a0;
        case 0x7c98a4u: goto label_7c98a4;
        case 0x7c98a8u: goto label_7c98a8;
        case 0x7c98acu: goto label_7c98ac;
        case 0x7c98b0u: goto label_7c98b0;
        case 0x7c98b4u: goto label_7c98b4;
        case 0x7c98b8u: goto label_7c98b8;
        case 0x7c98bcu: goto label_7c98bc;
        case 0x7c98c0u: goto label_7c98c0;
        case 0x7c98c4u: goto label_7c98c4;
        case 0x7c98c8u: goto label_7c98c8;
        case 0x7c98ccu: goto label_7c98cc;
        case 0x7c98d0u: goto label_7c98d0;
        case 0x7c98d4u: goto label_7c98d4;
        case 0x7c98d8u: goto label_7c98d8;
        case 0x7c98dcu: goto label_7c98dc;
        case 0x7c98e0u: goto label_7c98e0;
        case 0x7c98e4u: goto label_7c98e4;
        case 0x7c98e8u: goto label_7c98e8;
        case 0x7c98ecu: goto label_7c98ec;
        case 0x7c98f0u: goto label_7c98f0;
        case 0x7c98f4u: goto label_7c98f4;
        case 0x7c98f8u: goto label_7c98f8;
        case 0x7c98fcu: goto label_7c98fc;
        case 0x7c9900u: goto label_7c9900;
        case 0x7c9904u: goto label_7c9904;
        case 0x7c9908u: goto label_7c9908;
        case 0x7c990cu: goto label_7c990c;
        case 0x7c9910u: goto label_7c9910;
        case 0x7c9914u: goto label_7c9914;
        case 0x7c9918u: goto label_7c9918;
        case 0x7c991cu: goto label_7c991c;
        case 0x7c9920u: goto label_7c9920;
        case 0x7c9924u: goto label_7c9924;
        case 0x7c9928u: goto label_7c9928;
        case 0x7c992cu: goto label_7c992c;
        case 0x7c9930u: goto label_7c9930;
        case 0x7c9934u: goto label_7c9934;
        case 0x7c9938u: goto label_7c9938;
        case 0x7c993cu: goto label_7c993c;
        case 0x7c9940u: goto label_7c9940;
        case 0x7c9944u: goto label_7c9944;
        case 0x7c9948u: goto label_7c9948;
        case 0x7c994cu: goto label_7c994c;
        case 0x7c9950u: goto label_7c9950;
        case 0x7c9954u: goto label_7c9954;
        case 0x7c9958u: goto label_7c9958;
        case 0x7c995cu: goto label_7c995c;
        case 0x7c9960u: goto label_7c9960;
        case 0x7c9964u: goto label_7c9964;
        case 0x7c9968u: goto label_7c9968;
        case 0x7c996cu: goto label_7c996c;
        case 0x7c9970u: goto label_7c9970;
        case 0x7c9974u: goto label_7c9974;
        case 0x7c9978u: goto label_7c9978;
        case 0x7c997cu: goto label_7c997c;
        case 0x7c9980u: goto label_7c9980;
        case 0x7c9984u: goto label_7c9984;
        case 0x7c9988u: goto label_7c9988;
        case 0x7c998cu: goto label_7c998c;
        case 0x7c9990u: goto label_7c9990;
        case 0x7c9994u: goto label_7c9994;
        case 0x7c9998u: goto label_7c9998;
        case 0x7c999cu: goto label_7c999c;
        case 0x7c99a0u: goto label_7c99a0;
        case 0x7c99a4u: goto label_7c99a4;
        case 0x7c99a8u: goto label_7c99a8;
        case 0x7c99acu: goto label_7c99ac;
        case 0x7c99b0u: goto label_7c99b0;
        case 0x7c99b4u: goto label_7c99b4;
        case 0x7c99b8u: goto label_7c99b8;
        case 0x7c99bcu: goto label_7c99bc;
        case 0x7c99c0u: goto label_7c99c0;
        case 0x7c99c4u: goto label_7c99c4;
        case 0x7c99c8u: goto label_7c99c8;
        case 0x7c99ccu: goto label_7c99cc;
        case 0x7c99d0u: goto label_7c99d0;
        case 0x7c99d4u: goto label_7c99d4;
        case 0x7c99d8u: goto label_7c99d8;
        case 0x7c99dcu: goto label_7c99dc;
        case 0x7c99e0u: goto label_7c99e0;
        case 0x7c99e4u: goto label_7c99e4;
        case 0x7c99e8u: goto label_7c99e8;
        case 0x7c99ecu: goto label_7c99ec;
        case 0x7c99f0u: goto label_7c99f0;
        case 0x7c99f4u: goto label_7c99f4;
        case 0x7c99f8u: goto label_7c99f8;
        case 0x7c99fcu: goto label_7c99fc;
        case 0x7c9a00u: goto label_7c9a00;
        case 0x7c9a04u: goto label_7c9a04;
        case 0x7c9a08u: goto label_7c9a08;
        case 0x7c9a0cu: goto label_7c9a0c;
        case 0x7c9a10u: goto label_7c9a10;
        case 0x7c9a14u: goto label_7c9a14;
        case 0x7c9a18u: goto label_7c9a18;
        case 0x7c9a1cu: goto label_7c9a1c;
        case 0x7c9a20u: goto label_7c9a20;
        case 0x7c9a24u: goto label_7c9a24;
        case 0x7c9a28u: goto label_7c9a28;
        case 0x7c9a2cu: goto label_7c9a2c;
        case 0x7c9a30u: goto label_7c9a30;
        case 0x7c9a34u: goto label_7c9a34;
        case 0x7c9a38u: goto label_7c9a38;
        case 0x7c9a3cu: goto label_7c9a3c;
        case 0x7c9a40u: goto label_7c9a40;
        case 0x7c9a44u: goto label_7c9a44;
        case 0x7c9a48u: goto label_7c9a48;
        case 0x7c9a4cu: goto label_7c9a4c;
        case 0x7c9a50u: goto label_7c9a50;
        case 0x7c9a54u: goto label_7c9a54;
        case 0x7c9a58u: goto label_7c9a58;
        case 0x7c9a5cu: goto label_7c9a5c;
        case 0x7c9a60u: goto label_7c9a60;
        case 0x7c9a64u: goto label_7c9a64;
        case 0x7c9a68u: goto label_7c9a68;
        case 0x7c9a6cu: goto label_7c9a6c;
        case 0x7c9a70u: goto label_7c9a70;
        case 0x7c9a74u: goto label_7c9a74;
        case 0x7c9a78u: goto label_7c9a78;
        case 0x7c9a7cu: goto label_7c9a7c;
        case 0x7c9a80u: goto label_7c9a80;
        case 0x7c9a84u: goto label_7c9a84;
        case 0x7c9a88u: goto label_7c9a88;
        case 0x7c9a8cu: goto label_7c9a8c;
        case 0x7c9a90u: goto label_7c9a90;
        case 0x7c9a94u: goto label_7c9a94;
        case 0x7c9a98u: goto label_7c9a98;
        case 0x7c9a9cu: goto label_7c9a9c;
        case 0x7c9aa0u: goto label_7c9aa0;
        case 0x7c9aa4u: goto label_7c9aa4;
        case 0x7c9aa8u: goto label_7c9aa8;
        case 0x7c9aacu: goto label_7c9aac;
        case 0x7c9ab0u: goto label_7c9ab0;
        case 0x7c9ab4u: goto label_7c9ab4;
        case 0x7c9ab8u: goto label_7c9ab8;
        case 0x7c9abcu: goto label_7c9abc;
        case 0x7c9ac0u: goto label_7c9ac0;
        case 0x7c9ac4u: goto label_7c9ac4;
        case 0x7c9ac8u: goto label_7c9ac8;
        case 0x7c9accu: goto label_7c9acc;
        case 0x7c9ad0u: goto label_7c9ad0;
        case 0x7c9ad4u: goto label_7c9ad4;
        case 0x7c9ad8u: goto label_7c9ad8;
        case 0x7c9adcu: goto label_7c9adc;
        case 0x7c9ae0u: goto label_7c9ae0;
        case 0x7c9ae4u: goto label_7c9ae4;
        case 0x7c9ae8u: goto label_7c9ae8;
        case 0x7c9aecu: goto label_7c9aec;
        case 0x7c9af0u: goto label_7c9af0;
        case 0x7c9af4u: goto label_7c9af4;
        case 0x7c9af8u: goto label_7c9af8;
        case 0x7c9afcu: goto label_7c9afc;
        case 0x7c9b00u: goto label_7c9b00;
        case 0x7c9b04u: goto label_7c9b04;
        case 0x7c9b08u: goto label_7c9b08;
        case 0x7c9b0cu: goto label_7c9b0c;
        case 0x7c9b10u: goto label_7c9b10;
        case 0x7c9b14u: goto label_7c9b14;
        case 0x7c9b18u: goto label_7c9b18;
        case 0x7c9b1cu: goto label_7c9b1c;
        case 0x7c9b20u: goto label_7c9b20;
        case 0x7c9b24u: goto label_7c9b24;
        case 0x7c9b28u: goto label_7c9b28;
        case 0x7c9b2cu: goto label_7c9b2c;
        case 0x7c9b30u: goto label_7c9b30;
        case 0x7c9b34u: goto label_7c9b34;
        case 0x7c9b38u: goto label_7c9b38;
        case 0x7c9b3cu: goto label_7c9b3c;
        case 0x7c9b40u: goto label_7c9b40;
        case 0x7c9b44u: goto label_7c9b44;
        case 0x7c9b48u: goto label_7c9b48;
        case 0x7c9b4cu: goto label_7c9b4c;
        case 0x7c9b50u: goto label_7c9b50;
        case 0x7c9b54u: goto label_7c9b54;
        case 0x7c9b58u: goto label_7c9b58;
        case 0x7c9b5cu: goto label_7c9b5c;
        case 0x7c9b60u: goto label_7c9b60;
        case 0x7c9b64u: goto label_7c9b64;
        case 0x7c9b68u: goto label_7c9b68;
        case 0x7c9b6cu: goto label_7c9b6c;
        case 0x7c9b70u: goto label_7c9b70;
        case 0x7c9b74u: goto label_7c9b74;
        case 0x7c9b78u: goto label_7c9b78;
        case 0x7c9b7cu: goto label_7c9b7c;
        case 0x7c9b80u: goto label_7c9b80;
        case 0x7c9b84u: goto label_7c9b84;
        case 0x7c9b88u: goto label_7c9b88;
        case 0x7c9b8cu: goto label_7c9b8c;
        case 0x7c9b90u: goto label_7c9b90;
        case 0x7c9b94u: goto label_7c9b94;
        case 0x7c9b98u: goto label_7c9b98;
        case 0x7c9b9cu: goto label_7c9b9c;
        case 0x7c9ba0u: goto label_7c9ba0;
        case 0x7c9ba4u: goto label_7c9ba4;
        case 0x7c9ba8u: goto label_7c9ba8;
        case 0x7c9bacu: goto label_7c9bac;
        case 0x7c9bb0u: goto label_7c9bb0;
        case 0x7c9bb4u: goto label_7c9bb4;
        case 0x7c9bb8u: goto label_7c9bb8;
        case 0x7c9bbcu: goto label_7c9bbc;
        case 0x7c9bc0u: goto label_7c9bc0;
        case 0x7c9bc4u: goto label_7c9bc4;
        case 0x7c9bc8u: goto label_7c9bc8;
        case 0x7c9bccu: goto label_7c9bcc;
        case 0x7c9bd0u: goto label_7c9bd0;
        case 0x7c9bd4u: goto label_7c9bd4;
        case 0x7c9bd8u: goto label_7c9bd8;
        case 0x7c9bdcu: goto label_7c9bdc;
        case 0x7c9be0u: goto label_7c9be0;
        case 0x7c9be4u: goto label_7c9be4;
        case 0x7c9be8u: goto label_7c9be8;
        case 0x7c9becu: goto label_7c9bec;
        case 0x7c9bf0u: goto label_7c9bf0;
        case 0x7c9bf4u: goto label_7c9bf4;
        case 0x7c9bf8u: goto label_7c9bf8;
        case 0x7c9bfcu: goto label_7c9bfc;
        case 0x7c9c00u: goto label_7c9c00;
        case 0x7c9c04u: goto label_7c9c04;
        case 0x7c9c08u: goto label_7c9c08;
        case 0x7c9c0cu: goto label_7c9c0c;
        case 0x7c9c10u: goto label_7c9c10;
        case 0x7c9c14u: goto label_7c9c14;
        case 0x7c9c18u: goto label_7c9c18;
        case 0x7c9c1cu: goto label_7c9c1c;
        case 0x7c9c20u: goto label_7c9c20;
        case 0x7c9c24u: goto label_7c9c24;
        case 0x7c9c28u: goto label_7c9c28;
        case 0x7c9c2cu: goto label_7c9c2c;
        case 0x7c9c30u: goto label_7c9c30;
        case 0x7c9c34u: goto label_7c9c34;
        case 0x7c9c38u: goto label_7c9c38;
        case 0x7c9c3cu: goto label_7c9c3c;
        case 0x7c9c40u: goto label_7c9c40;
        case 0x7c9c44u: goto label_7c9c44;
        case 0x7c9c48u: goto label_7c9c48;
        case 0x7c9c4cu: goto label_7c9c4c;
        case 0x7c9c50u: goto label_7c9c50;
        case 0x7c9c54u: goto label_7c9c54;
        case 0x7c9c58u: goto label_7c9c58;
        case 0x7c9c5cu: goto label_7c9c5c;
        case 0x7c9c60u: goto label_7c9c60;
        case 0x7c9c64u: goto label_7c9c64;
        case 0x7c9c68u: goto label_7c9c68;
        case 0x7c9c6cu: goto label_7c9c6c;
        case 0x7c9c70u: goto label_7c9c70;
        case 0x7c9c74u: goto label_7c9c74;
        case 0x7c9c78u: goto label_7c9c78;
        case 0x7c9c7cu: goto label_7c9c7c;
        case 0x7c9c80u: goto label_7c9c80;
        case 0x7c9c84u: goto label_7c9c84;
        case 0x7c9c88u: goto label_7c9c88;
        case 0x7c9c8cu: goto label_7c9c8c;
        case 0x7c9c90u: goto label_7c9c90;
        case 0x7c9c94u: goto label_7c9c94;
        case 0x7c9c98u: goto label_7c9c98;
        case 0x7c9c9cu: goto label_7c9c9c;
        case 0x7c9ca0u: goto label_7c9ca0;
        case 0x7c9ca4u: goto label_7c9ca4;
        case 0x7c9ca8u: goto label_7c9ca8;
        case 0x7c9cacu: goto label_7c9cac;
        case 0x7c9cb0u: goto label_7c9cb0;
        case 0x7c9cb4u: goto label_7c9cb4;
        case 0x7c9cb8u: goto label_7c9cb8;
        case 0x7c9cbcu: goto label_7c9cbc;
        case 0x7c9cc0u: goto label_7c9cc0;
        case 0x7c9cc4u: goto label_7c9cc4;
        case 0x7c9cc8u: goto label_7c9cc8;
        case 0x7c9cccu: goto label_7c9ccc;
        case 0x7c9cd0u: goto label_7c9cd0;
        case 0x7c9cd4u: goto label_7c9cd4;
        case 0x7c9cd8u: goto label_7c9cd8;
        case 0x7c9cdcu: goto label_7c9cdc;
        case 0x7c9ce0u: goto label_7c9ce0;
        case 0x7c9ce4u: goto label_7c9ce4;
        case 0x7c9ce8u: goto label_7c9ce8;
        case 0x7c9cecu: goto label_7c9cec;
        case 0x7c9cf0u: goto label_7c9cf0;
        case 0x7c9cf4u: goto label_7c9cf4;
        case 0x7c9cf8u: goto label_7c9cf8;
        case 0x7c9cfcu: goto label_7c9cfc;
        case 0x7c9d00u: goto label_7c9d00;
        case 0x7c9d04u: goto label_7c9d04;
        default: break;
    }

    ctx->pc = 0x7c9808u;

label_7c9808:
    // 0x7c9808: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7c9808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7c980c:
    // 0x7c980c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7c980cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7c9810:
    // 0x7c9810: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7c9810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c9814:
    // 0x7c9814: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7c9814u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c9818:
    // 0x7c9818: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7c9818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7c981c:
    // 0x7c981c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7c981cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7c9820:
    // 0x7c9820: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7c9820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c9824:
    // 0x7c9824: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7c9824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7c9828:
    // 0x7c9828: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x7c9828u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_7c982c:
    // 0x7c982c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7c982cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7c9830:
    // 0x7c9830: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7c9830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7c9834:
    // 0x7c9834: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7c9834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7c9838:
    // 0x7c9838: 0xc209cf0  jal         func_8273C0
label_7c983c:
    if (ctx->pc == 0x7C983Cu) {
        ctx->pc = 0x7C983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9838u;
        // 0x7c983c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9840u;
        goto label_7c9840;
    }
    ctx->pc = 0x7C9838u;
    SET_GPR_U32(ctx, 31, 0x7C9840u);
    ctx->pc = 0x7C983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9838u;
    // 0x7c983c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x7C9838u, 0x7C9840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9840u;
label_7c9840:
    // 0x7c9840: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7c9840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7c9844:
    // 0x7c9844: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c9844u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_7c9848:
    // 0x7c9848: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x7c9848u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7c984c:
    // 0x7c984c: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x7c984cu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
label_7c9850:
    // 0x7c9850: 0x24638718  addiu       $v1, $v1, -0x78E8
    ctx->pc = 0x7c9850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936344));
label_7c9854:
    // 0x7c9854: 0x8c740008  lw          $s4, 0x8($v1)
    ctx->pc = 0x7c9854u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7c9858:
    // 0x7c9858: 0x2683ffff  addiu       $v1, $s4, -0x1
    ctx->pc = 0x7c9858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_7c985c:
    // 0x7c985c: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x7c985cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
label_7c9860:
    // 0x7c9860: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_7c9864:
    if (ctx->pc == 0x7C9864u) {
        ctx->pc = 0x7C9864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9860u;
        // 0x7c9864: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9868u;
        goto label_7c9868;
    }
    ctx->pc = 0x7C9860u;
    {
        const bool branch_taken_0x7c9860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9860u;
        // 0x7c9864: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9860) {
            ctx->pc = 0x7C98D0u;
            goto label_7c98d0;
        }
    }
    ctx->pc = 0x7C9868u;
label_7c9868:
    // 0x7c9868: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7c9868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7c986c:
    // 0x7c986c: 0x24420d10  addiu       $v0, $v0, 0xD10
    ctx->pc = 0x7c986cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3344));
label_7c9870:
    // 0x7c9870: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c9870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c9874:
    // 0x7c9874: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7c9874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7c9878:
    // 0x7c9878: 0x800008  jr          $a0
label_7c987c:
    if (ctx->pc == 0x7C987Cu) {
        ctx->pc = 0x7C9880u;
        goto label_7c9880;
    }
    ctx->pc = 0x7C9878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C9880u: goto label_7c9880;
            case 0x7C98C0u: goto label_7c98c0;
            case 0x7C98D0u: goto label_7c98d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9878u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7C9880u;
label_7c9880:
    // 0x7c9880: 0x26428718  addiu       $v0, $s2, -0x78E8
    ctx->pc = 0x7c9880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936344));
label_7c9884:
    // 0x7c9884: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x7c9884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_7c9888:
    // 0x7c9888: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x7c9888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7c988c:
    // 0x7c988c: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
label_7c9890:
    if (ctx->pc == 0x7C9890u) {
        ctx->pc = 0x7C9890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C988Cu;
        // 0x7c9890: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9894u;
        goto label_7c9894;
    }
    ctx->pc = 0x7C988Cu;
    {
        const bool branch_taken_0x7c988c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7C9890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C988Cu;
        // 0x7c9890: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c988c) {
            ctx->pc = 0x7C98ACu;
            goto label_7c98ac;
        }
    }
    ctx->pc = 0x7C9894u;
label_7c9894:
    // 0x7c9894: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x7c9894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
label_7c9898:
    // 0x7c9898: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7c9898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7c989c:
    // 0x7c989c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7c989cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_7c98a0:
    // 0x7c98a0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7c98a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c98a4:
    // 0x7c98a4: 0xac608750  sw          $zero, -0x78B0($v1)
    ctx->pc = 0x7c98a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294936400), GPR_U32(ctx, 0));
label_7c98a8:
    // 0x7c98a8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7c98a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7c98ac:
    // 0x7c98ac: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x7c98acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_7c98b0:
    // 0x7c98b0: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
label_7c98b4:
    if (ctx->pc == 0x7C98B4u) {
        ctx->pc = 0x7C98B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C98B0u;
        // 0x7c98b4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C98B8u;
        goto label_7c98b8;
    }
    ctx->pc = 0x7C98B0u;
    {
        const bool branch_taken_0x7c98b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7c98b0) {
            ctx->pc = 0x7C98B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C98B0u;
            // 0x7c98b4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C98D0u;
            goto label_7c98d0;
        }
    }
    ctx->pc = 0x7C98B8u;
label_7c98b8:
    // 0x7c98b8: 0x10000006  b           . + 4 + (0x6 << 2)
label_7c98bc:
    if (ctx->pc == 0x7C98BCu) {
        ctx->pc = 0x7C98BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C98B8u;
        // 0x7c98bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C98C0u;
        goto label_7c98c0;
    }
    ctx->pc = 0x7C98B8u;
    {
        const bool branch_taken_0x7c98b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C98BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C98B8u;
        // 0x7c98bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c98b8) {
            ctx->pc = 0x7C98D4u;
            goto label_7c98d4;
        }
    }
    ctx->pc = 0x7C98C0u;
label_7c98c0:
    // 0x7c98c0: 0x26438718  addiu       $v1, $s2, -0x78E8
    ctx->pc = 0x7c98c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936344));
label_7c98c4:
    // 0x7c98c4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7c98c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c98c8:
    // 0x7c98c8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7c98c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7c98cc:
    // 0x7c98cc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7c98ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_7c98d0:
    // 0x7c98d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c98d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c98d4:
    // 0x7c98d4: 0x16620100  bne         $s3, $v0, . + 4 + (0x100 << 2)
label_7c98d8:
    if (ctx->pc == 0x7C98D8u) {
        ctx->pc = 0x7C98D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C98D4u;
        // 0x7c98d8: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C98DCu;
        goto label_7c98dc;
    }
    ctx->pc = 0x7C98D4u;
    {
        const bool branch_taken_0x7c98d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C98D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C98D4u;
        // 0x7c98d8: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c98d4) {
            ctx->pc = 0x7C9CD8u;
            goto label_7c9cd8;
        }
    }
    ctx->pc = 0x7C98DCu;
label_7c98dc:
    // 0x7c98dc: 0x4610066  bgez        $v1, . + 4 + (0x66 << 2)
label_7c98e0:
    if (ctx->pc == 0x7C98E0u) {
        ctx->pc = 0x7C98E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C98DCu;
        // 0x7c98e0: 0x26428718  addiu       $v0, $s2, -0x78E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C98E4u;
        goto label_7c98e4;
    }
    ctx->pc = 0x7C98DCu;
    {
        const bool branch_taken_0x7c98dc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7C98E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C98DCu;
        // 0x7c98e0: 0x26428718  addiu       $v0, $s2, -0x78E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c98dc) {
            ctx->pc = 0x7C9A78u;
            goto label_7c9a78;
        }
    }
    ctx->pc = 0x7C98E4u;
label_7c98e4:
    // 0x7c98e4: 0x2465000a  addiu       $a1, $v1, 0xA
    ctx->pc = 0x7c98e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
label_7c98e8:
    // 0x7c98e8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7c98e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7c98ec:
    // 0x7c98ec: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x7c98ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_7c98f0:
    // 0x7c98f0: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x7c98f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
label_7c98f4:
    // 0x7c98f4: 0x2ca4000a  sltiu       $a0, $a1, 0xA
    ctx->pc = 0x7c98f4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_7c98f8:
    // 0x7c98f8: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x7c98f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_7c98fc:
    // 0x7c98fc: 0x1080004c  beqz        $a0, . + 4 + (0x4C << 2)
label_7c9900:
    if (ctx->pc == 0x7C9900u) {
        ctx->pc = 0x7C9900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C98FCu;
        // 0x7c9900: 0xac400030  sw          $zero, 0x30($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9904u;
        goto label_7c9904;
    }
    ctx->pc = 0x7C98FCu;
    {
        const bool branch_taken_0x7c98fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C98FCu;
        // 0x7c9900: 0xac400030  sw          $zero, 0x30($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c98fc) {
            ctx->pc = 0x7C9A30u;
            goto label_7c9a30;
        }
    }
    ctx->pc = 0x7C9904u;
label_7c9904:
    // 0x7c9904: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7c9904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7c9908:
    // 0x7c9908: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7c9908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_7c990c:
    // 0x7c990c: 0x24420d80  addiu       $v0, $v0, 0xD80
    ctx->pc = 0x7c990cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3456));
label_7c9910:
    // 0x7c9910: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c9910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c9914:
    // 0x7c9914: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7c9914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7c9918:
    // 0x7c9918: 0x800008  jr          $a0
label_7c991c:
    if (ctx->pc == 0x7C991Cu) {
        ctx->pc = 0x7C9920u;
        goto label_7c9920;
    }
    ctx->pc = 0x7C9918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C9920u: goto label_7c9920;
            case 0x7C992Cu: goto label_7c992c;
            case 0x7C9938u: goto label_7c9938;
            case 0x7C9944u: goto label_7c9944;
            case 0x7C9950u: goto label_7c9950;
            case 0x7C99BCu: goto label_7c99bc;
            case 0x7C9A30u: goto label_7c9a30;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9918u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7C9920u;
label_7c9920:
    // 0x7c9920: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x7c9920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_7c9924:
    // 0x7c9924: 0x100000a6  b           . + 4 + (0xA6 << 2)
label_7c9928:
    if (ctx->pc == 0x7C9928u) {
        ctx->pc = 0x7C9928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9924u;
        // 0x7c9928: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C992Cu;
        goto label_7c992c;
    }
    ctx->pc = 0x7C9924u;
    {
        const bool branch_taken_0x7c9924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9924u;
        // 0x7c9928: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9924) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C992Cu;
label_7c992c:
    // 0x7c992c: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x7c992cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_7c9930:
    // 0x7c9930: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_7c9934:
    if (ctx->pc == 0x7C9934u) {
        ctx->pc = 0x7C9934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9930u;
        // 0x7c9934: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9938u;
        goto label_7c9938;
    }
    ctx->pc = 0x7C9930u;
    {
        const bool branch_taken_0x7c9930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9930u;
        // 0x7c9934: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9930) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9938u;
label_7c9938:
    // 0x7c9938: 0x2402fff9  addiu       $v0, $zero, -0x7
    ctx->pc = 0x7c9938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_7c993c:
    // 0x7c993c: 0x100000a0  b           . + 4 + (0xA0 << 2)
label_7c9940:
    if (ctx->pc == 0x7C9940u) {
        ctx->pc = 0x7C9940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C993Cu;
        // 0x7c9940: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9944u;
        goto label_7c9944;
    }
    ctx->pc = 0x7C993Cu;
    {
        const bool branch_taken_0x7c993c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C993Cu;
        // 0x7c9940: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c993c) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9944u;
label_7c9944:
    // 0x7c9944: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x7c9944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
label_7c9948:
    // 0x7c9948: 0x1000009d  b           . + 4 + (0x9D << 2)
label_7c994c:
    if (ctx->pc == 0x7C994Cu) {
        ctx->pc = 0x7C994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9948u;
        // 0x7c994c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9950u;
        goto label_7c9950;
    }
    ctx->pc = 0x7C9948u;
    {
        const bool branch_taken_0x7c9948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9948u;
        // 0x7c994c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9948) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9950u;
label_7c9950:
    // 0x7c9950: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7c9950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
label_7c9954:
    // 0x7c9954: 0x8e438718  lw          $v1, -0x78E8($s2)
    ctx->pc = 0x7c9954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294936344)));
label_7c9958:
    // 0x7c9958: 0x8ca68708  lw          $a2, -0x78F8($a1)
    ctx->pc = 0x7c9958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294936328)));
label_7c995c:
    // 0x7c995c: 0x24a78708  addiu       $a3, $a1, -0x78F8
    ctx->pc = 0x7c995cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936328));
label_7c9960:
    // 0x7c9960: 0x661007  srav        $v0, $a2, $v1
    ctx->pc = 0x7c9960u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
label_7c9964:
    // 0x7c9964: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7c9964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7c9968:
    // 0x7c9968: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7c996c:
    if (ctx->pc == 0x7C996Cu) {
        ctx->pc = 0x7C996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9968u;
        // 0x7c996c: 0x26488718  addiu       $t0, $s2, -0x78E8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9970u;
        goto label_7c9970;
    }
    ctx->pc = 0x7C9968u;
    {
        const bool branch_taken_0x7c9968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9968u;
        // 0x7c996c: 0x26488718  addiu       $t0, $s2, -0x78E8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9968) {
            ctx->pc = 0x7C9990u;
            goto label_7c9990;
        }
    }
    ctx->pc = 0x7C9970u;
label_7c9970:
    // 0x7c9970: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x7c9970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_7c9974:
    // 0x7c9974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c9974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c9978:
    // 0x7c9978: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x7c9978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
label_7c997c:
    // 0x7c997c: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x7c997cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_7c9980:
    // 0x7c9980: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7c9980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_7c9984:
    // 0x7c9984: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x7c9984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
label_7c9988:
    // 0x7c9988: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x7c9988u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
label_7c998c:
    // 0x7c998c: 0xaca38708  sw          $v1, -0x78F8($a1)
    ctx->pc = 0x7c998cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294936328), GPR_U32(ctx, 3));
label_7c9990:
    // 0x7c9990: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x7c9990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_7c9994:
    // 0x7c9994: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7c9994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7c9998:
    // 0x7c9998: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7c9998u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7c999c:
    // 0x7c999c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_7c99a0:
    if (ctx->pc == 0x7C99A0u) {
        ctx->pc = 0x7C99A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C999Cu;
        // 0x7c99a0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C99A4u;
        goto label_7c99a4;
    }
    ctx->pc = 0x7C999Cu;
    {
        const bool branch_taken_0x7c999c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C99A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C999Cu;
        // 0x7c99a0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c999c) {
            ctx->pc = 0x7C9A28u;
            goto label_7c9a28;
        }
    }
    ctx->pc = 0x7C99A4u;
label_7c99a4:
    // 0x7c99a4: 0xc1f2176  jal         func_7C85D8
label_7c99a8:
    if (ctx->pc == 0x7C99A8u) {
        ctx->pc = 0x7C99A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C99A4u;
        // 0x7c99a8: 0x8e448718  lw          $a0, -0x78E8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294936344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C99ACu;
        goto label_7c99ac;
    }
    ctx->pc = 0x7C99A4u;
    SET_GPR_U32(ctx, 31, 0x7C99ACu);
    ctx->pc = 0x7C99A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C99A4u;
    // 0x7c99a8: 0x8e448718  lw          $a0, -0x78E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294936344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C85D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C85D8u, 0x7C99A4u, 0x7C99ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C99ACu;
label_7c99ac:
    // 0x7c99ac: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_7c99b0:
    if (ctx->pc == 0x7C99B0u) {
        ctx->pc = 0x7C99B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C99ACu;
        // 0x7c99b0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C99B4u;
        goto label_7c99b4;
    }
    ctx->pc = 0x7C99ACu;
    {
        const bool branch_taken_0x7c99ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C99B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C99ACu;
        // 0x7c99b0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c99ac) {
            ctx->pc = 0x7C9A20u;
            goto label_7c9a20;
        }
    }
    ctx->pc = 0x7C99B4u;
label_7c99b4:
    // 0x7c99b4: 0x10000082  b           . + 4 + (0x82 << 2)
label_7c99b8:
    if (ctx->pc == 0x7C99B8u) {
        ctx->pc = 0x7C99B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C99B4u;
        // 0x7c99b8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C99BCu;
        goto label_7c99bc;
    }
    ctx->pc = 0x7C99B4u;
    {
        const bool branch_taken_0x7c99b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C99B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C99B4u;
        // 0x7c99b8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c99b4) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C99BCu;
label_7c99bc:
    // 0x7c99bc: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7c99bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
label_7c99c0:
    // 0x7c99c0: 0x8e438718  lw          $v1, -0x78E8($s2)
    ctx->pc = 0x7c99c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294936344)));
label_7c99c4:
    // 0x7c99c4: 0x8ca68708  lw          $a2, -0x78F8($a1)
    ctx->pc = 0x7c99c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294936328)));
label_7c99c8:
    // 0x7c99c8: 0x24a78708  addiu       $a3, $a1, -0x78F8
    ctx->pc = 0x7c99c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936328));
label_7c99cc:
    // 0x7c99cc: 0x661007  srav        $v0, $a2, $v1
    ctx->pc = 0x7c99ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
label_7c99d0:
    // 0x7c99d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7c99d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7c99d4:
    // 0x7c99d4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7c99d8:
    if (ctx->pc == 0x7C99D8u) {
        ctx->pc = 0x7C99D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C99D4u;
        // 0x7c99d8: 0x26488718  addiu       $t0, $s2, -0x78E8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C99DCu;
        goto label_7c99dc;
    }
    ctx->pc = 0x7C99D4u;
    {
        const bool branch_taken_0x7c99d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C99D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C99D4u;
        // 0x7c99d8: 0x26488718  addiu       $t0, $s2, -0x78E8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c99d4) {
            ctx->pc = 0x7C99FCu;
            goto label_7c99fc;
        }
    }
    ctx->pc = 0x7C99DCu;
label_7c99dc:
    // 0x7c99dc: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x7c99dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_7c99e0:
    // 0x7c99e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c99e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c99e4:
    // 0x7c99e4: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x7c99e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
label_7c99e8:
    // 0x7c99e8: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x7c99e8u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_7c99ec:
    // 0x7c99ec: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7c99ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_7c99f0:
    // 0x7c99f0: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x7c99f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
label_7c99f4:
    // 0x7c99f4: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x7c99f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
label_7c99f8:
    // 0x7c99f8: 0xaca38708  sw          $v1, -0x78F8($a1)
    ctx->pc = 0x7c99f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294936328), GPR_U32(ctx, 3));
label_7c99fc:
    // 0x7c99fc: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x7c99fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_7c9a00:
    // 0x7c9a00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7c9a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7c9a04:
    // 0x7c9a04: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7c9a04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7c9a08:
    // 0x7c9a08: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7c9a0c:
    if (ctx->pc == 0x7C9A0Cu) {
        ctx->pc = 0x7C9A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A08u;
        // 0x7c9a0c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9A10u;
        goto label_7c9a10;
    }
    ctx->pc = 0x7C9A08u;
    {
        const bool branch_taken_0x7c9a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A08u;
        // 0x7c9a0c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9a08) {
            ctx->pc = 0x7C9A28u;
            goto label_7c9a28;
        }
    }
    ctx->pc = 0x7C9A10u;
label_7c9a10:
    // 0x7c9a10: 0xc1f2176  jal         func_7C85D8
label_7c9a14:
    if (ctx->pc == 0x7C9A14u) {
        ctx->pc = 0x7C9A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A10u;
        // 0x7c9a14: 0x8e448718  lw          $a0, -0x78E8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294936344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9A18u;
        goto label_7c9a18;
    }
    ctx->pc = 0x7C9A10u;
    SET_GPR_U32(ctx, 31, 0x7C9A18u);
    ctx->pc = 0x7C9A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9A10u;
    // 0x7c9a14: 0x8e448718  lw          $a0, -0x78E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294936344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C85D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C85D8u, 0x7C9A10u, 0x7C9A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9A18u;
label_7c9a18:
    // 0x7c9a18: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7c9a1c:
    if (ctx->pc == 0x7C9A1Cu) {
        ctx->pc = 0x7C9A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A18u;
        // 0x7c9a1c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9A20u;
        goto label_7c9a20;
    }
    ctx->pc = 0x7C9A18u;
    {
        const bool branch_taken_0x7c9a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C9A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A18u;
        // 0x7c9a1c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9a18) {
            ctx->pc = 0x7C9A28u;
            goto label_7c9a28;
        }
    }
    ctx->pc = 0x7C9A20u;
label_7c9a20:
    // 0x7c9a20: 0x10000067  b           . + 4 + (0x67 << 2)
label_7c9a24:
    if (ctx->pc == 0x7C9A24u) {
        ctx->pc = 0x7C9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A20u;
        // 0x7c9a24: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9A28u;
        goto label_7c9a28;
    }
    ctx->pc = 0x7C9A20u;
    {
        const bool branch_taken_0x7c9a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A20u;
        // 0x7c9a24: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9a20) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9A28u;
label_7c9a28:
    // 0x7c9a28: 0x10000065  b           . + 4 + (0x65 << 2)
label_7c9a2c:
    if (ctx->pc == 0x7C9A2Cu) {
        ctx->pc = 0x7C9A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A28u;
        // 0x7c9a2c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9A30u;
        goto label_7c9a30;
    }
    ctx->pc = 0x7C9A28u;
    {
        const bool branch_taken_0x7c9a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A28u;
        // 0x7c9a2c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9a28) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9A30u;
label_7c9a30:
    // 0x7c9a30: 0x3c060096  lui         $a2, 0x96
    ctx->pc = 0x7c9a30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
label_7c9a34:
    // 0x7c9a34: 0x8e458718  lw          $a1, -0x78E8($s2)
    ctx->pc = 0x7c9a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294936344)));
label_7c9a38:
    // 0x7c9a38: 0x8cc78708  lw          $a3, -0x78F8($a2)
    ctx->pc = 0x7c9a38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294936328)));
label_7c9a3c:
    // 0x7c9a3c: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x7c9a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_7c9a40:
    // 0x7c9a40: 0x24c88708  addiu       $t0, $a2, -0x78F8
    ctx->pc = 0x7c9a40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936328));
label_7c9a44:
    // 0x7c9a44: 0xa71007  srav        $v0, $a3, $a1
    ctx->pc = 0x7c9a44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), GPR_U32(ctx, 5) & 0x1F));
label_7c9a48:
    // 0x7c9a48: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7c9a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7c9a4c:
    // 0x7c9a4c: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
label_7c9a50:
    if (ctx->pc == 0x7C9A50u) {
        ctx->pc = 0x7C9A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A4Cu;
        // 0x7c9a50: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9A54u;
        goto label_7c9a54;
    }
    ctx->pc = 0x7C9A4Cu;
    {
        const bool branch_taken_0x7c9a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A4Cu;
        // 0x7c9a50: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9a4c) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9A54u;
label_7c9a54:
    // 0x7c9a54: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x7c9a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_7c9a58:
    // 0x7c9a58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c9a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c9a5c:
    // 0x7c9a5c: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x7c9a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
label_7c9a60:
    // 0x7c9a60: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x7c9a60u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_7c9a64:
    // 0x7c9a64: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7c9a64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_7c9a68:
    // 0x7c9a68: 0xe31824  and         $v1, $a3, $v1
    ctx->pc = 0x7c9a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
label_7c9a6c:
    // 0x7c9a6c: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x7c9a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
label_7c9a70:
    // 0x7c9a70: 0x10000053  b           . + 4 + (0x53 << 2)
label_7c9a74:
    if (ctx->pc == 0x7C9A74u) {
        ctx->pc = 0x7C9A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A70u;
        // 0x7c9a74: 0xacc38708  sw          $v1, -0x78F8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4294936328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9A78u;
        goto label_7c9a78;
    }
    ctx->pc = 0x7C9A70u;
    {
        const bool branch_taken_0x7c9a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A70u;
        // 0x7c9a74: 0xacc38708  sw          $v1, -0x78F8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4294936328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9a70) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9A78u;
label_7c9a78:
    // 0x7c9a78: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7c9a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7c9a7c:
    // 0x7c9a7c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7c9a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_7c9a80:
    // 0x7c9a80: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x7c9a80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
label_7c9a84:
    // 0x7c9a84: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
label_7c9a88:
    if (ctx->pc == 0x7C9A88u) {
        ctx->pc = 0x7C9A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A84u;
        // 0x7c9a88: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9A8Cu;
        goto label_7c9a8c;
    }
    ctx->pc = 0x7C9A84u;
    {
        const bool branch_taken_0x7c9a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9A84u;
        // 0x7c9a88: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9a84) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9A8Cu;
label_7c9a8c:
    // 0x7c9a8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7c9a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7c9a90:
    // 0x7c9a90: 0x24420db0  addiu       $v0, $v0, 0xDB0
    ctx->pc = 0x7c9a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3504));
label_7c9a94:
    // 0x7c9a94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c9a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c9a98:
    // 0x7c9a98: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7c9a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7c9a9c:
    // 0x7c9a9c: 0x800008  jr          $a0
label_7c9aa0:
    if (ctx->pc == 0x7C9AA0u) {
        ctx->pc = 0x7C9AA4u;
        goto label_7c9aa4;
    }
    ctx->pc = 0x7C9A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C9AA4u: goto label_7c9aa4;
            case 0x7C9AB4u: goto label_7c9ab4;
            case 0x7C9AD0u: goto label_7c9ad0;
            case 0x7C9AECu: goto label_7c9aec;
            case 0x7C9AF4u: goto label_7c9af4;
            case 0x7C9B64u: goto label_7c9b64;
            case 0x7C9BB4u: goto label_7c9bb4;
            case 0x7C9BC0u: goto label_7c9bc0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9A9Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7C9AA4u;
label_7c9aa4:
    // 0x7c9aa4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c9aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7c9aa8:
    // 0x7c9aa8: 0x8c438758  lw          $v1, -0x78A8($v0)
    ctx->pc = 0x7c9aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936408)));
label_7c9aac:
    // 0x7c9aac: 0x10000044  b           . + 4 + (0x44 << 2)
label_7c9ab0:
    if (ctx->pc == 0x7C9AB0u) {
        ctx->pc = 0x7C9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9AACu;
        // 0x7c9ab0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9AB4u;
        goto label_7c9ab4;
    }
    ctx->pc = 0x7C9AACu;
    {
        const bool branch_taken_0x7c9aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9AACu;
        // 0x7c9ab0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9aac) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9AB4u;
label_7c9ab4:
    // 0x7c9ab4: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7c9ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7c9ab8:
    // 0x7c9ab8: 0x24638750  addiu       $v1, $v1, -0x78B0
    ctx->pc = 0x7c9ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936400));
label_7c9abc:
    // 0x7c9abc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7c9abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7c9ac0:
    // 0x7c9ac0: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x7c9ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
label_7c9ac4:
    // 0x7c9ac4: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x7c9ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_7c9ac8:
    // 0x7c9ac8: 0x1000003d  b           . + 4 + (0x3D << 2)
label_7c9acc:
    if (ctx->pc == 0x7C9ACCu) {
        ctx->pc = 0x7C9ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9AC8u;
        // 0x7c9acc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9AD0u;
        goto label_7c9ad0;
    }
    ctx->pc = 0x7C9AC8u;
    {
        const bool branch_taken_0x7c9ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9AC8u;
        // 0x7c9acc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9ac8) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9AD0u;
label_7c9ad0:
    // 0x7c9ad0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c9ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7c9ad4:
    // 0x7c9ad4: 0x8c43875c  lw          $v1, -0x78A4($v0)
    ctx->pc = 0x7c9ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936412)));
label_7c9ad8:
    // 0x7c9ad8: 0x54600039  bnel        $v1, $zero, . + 4 + (0x39 << 2)
label_7c9adc:
    if (ctx->pc == 0x7C9ADCu) {
        ctx->pc = 0x7C9ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9AD8u;
        // 0x7c9adc: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9AE0u;
        goto label_7c9ae0;
    }
    ctx->pc = 0x7C9AD8u;
    {
        const bool branch_taken_0x7c9ad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c9ad8) {
            ctx->pc = 0x7C9ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C9AD8u;
            // 0x7c9adc: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9AE0u;
label_7c9ae0:
    // 0x7c9ae0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7c9ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7c9ae4:
    // 0x7c9ae4: 0x10000036  b           . + 4 + (0x36 << 2)
label_7c9ae8:
    if (ctx->pc == 0x7C9AE8u) {
        ctx->pc = 0x7C9AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9AE4u;
        // 0x7c9ae8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9AECu;
        goto label_7c9aec;
    }
    ctx->pc = 0x7C9AE4u;
    {
        const bool branch_taken_0x7c9ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9AE4u;
        // 0x7c9ae8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9ae4) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9AECu;
label_7c9aec:
    // 0x7c9aec: 0x10000034  b           . + 4 + (0x34 << 2)
label_7c9af0:
    if (ctx->pc == 0x7C9AF0u) {
        ctx->pc = 0x7C9AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9AECu;
        // 0x7c9af0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9AF4u;
        goto label_7c9af4;
    }
    ctx->pc = 0x7C9AECu;
    {
        const bool branch_taken_0x7c9aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9AECu;
        // 0x7c9af0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9aec) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9AF4u;
label_7c9af4:
    // 0x7c9af4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c9af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7c9af8:
    // 0x7c9af8: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7c9af8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
label_7c9afc:
    // 0x7c9afc: 0x8c448750  lw          $a0, -0x78B0($v0)
    ctx->pc = 0x7c9afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936400)));
label_7c9b00:
    // 0x7c9b00: 0x26118708  addiu       $s1, $s0, -0x78F8
    ctx->pc = 0x7c9b00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936328));
label_7c9b04:
    // 0x7c9b04: 0x8e038708  lw          $v1, -0x78F8($s0)
    ctx->pc = 0x7c9b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294936328)));
label_7c9b08:
    // 0x7c9b08: 0x8e428718  lw          $v0, -0x78E8($s2)
    ctx->pc = 0x7c9b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294936344)));
label_7c9b0c:
    // 0x7c9b0c: 0x431807  srav        $v1, $v1, $v0
    ctx->pc = 0x7c9b0cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
label_7c9b10:
    // 0x7c9b10: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x7c9b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_7c9b14:
    // 0x7c9b14: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
label_7c9b18:
    if (ctx->pc == 0x7C9B18u) {
        ctx->pc = 0x7C9B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B14u;
        // 0x7c9b18: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9B1Cu;
        goto label_7c9b1c;
    }
    ctx->pc = 0x7C9B14u;
    {
        const bool branch_taken_0x7c9b14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C9B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B14u;
        // 0x7c9b18: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9b14) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9B1Cu;
label_7c9b1c:
    // 0x7c9b1c: 0xc1f25a6  jal         func_7C9698
label_7c9b20:
    if (ctx->pc == 0x7C9B20u) {
        ctx->pc = 0x7C9B24u;
        goto label_7c9b24;
    }
    ctx->pc = 0x7C9B1Cu;
    SET_GPR_U32(ctx, 31, 0x7C9B24u);
    ctx->pc = 0x7C9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9698u, 0x7C9B1Cu, 0x7C9B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9B24u;
label_7c9b24:
    // 0x7c9b24: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_7c9b28:
    if (ctx->pc == 0x7C9B28u) {
        ctx->pc = 0x7C9B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B24u;
        // 0x7c9b28: 0x8e458718  lw          $a1, -0x78E8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294936344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9B2Cu;
        goto label_7c9b2c;
    }
    ctx->pc = 0x7C9B24u;
    {
        const bool branch_taken_0x7c9b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B24u;
        // 0x7c9b28: 0x8e458718  lw          $a1, -0x78E8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294936344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9b24) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9B2Cu;
label_7c9b2c:
    // 0x7c9b2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c9b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c9b30:
    // 0x7c9b30: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x7c9b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7c9b34:
    // 0x7c9b34: 0x8e038708  lw          $v1, -0x78F8($s0)
    ctx->pc = 0x7c9b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294936328)));
label_7c9b38:
    // 0x7c9b38: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x7c9b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
label_7c9b3c:
    // 0x7c9b3c: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7c9b3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_7c9b40:
    // 0x7c9b40: 0x8f861d10  lw          $a2, 0x1D10($gp)
    ctx->pc = 0x7c9b40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7440)));
label_7c9b44:
    // 0x7c9b44: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7c9b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_7c9b48:
    // 0x7c9b48: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x7c9b48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
label_7c9b4c:
    // 0x7c9b4c: 0x10c0001c  beqz        $a2, . + 4 + (0x1C << 2)
label_7c9b50:
    if (ctx->pc == 0x7C9B50u) {
        ctx->pc = 0x7C9B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B4Cu;
        // 0x7c9b50: 0xae038708  sw          $v1, -0x78F8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294936328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9B54u;
        goto label_7c9b54;
    }
    ctx->pc = 0x7C9B4Cu;
    {
        const bool branch_taken_0x7c9b4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B4Cu;
        // 0x7c9b50: 0xae038708  sw          $v1, -0x78F8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294936328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9b4c) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9B54u;
label_7c9b54:
    // 0x7c9b54: 0xc0f809  jalr        $a2
label_7c9b58:
    if (ctx->pc == 0x7C9B58u) {
        ctx->pc = 0x7C9B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B54u;
        // 0x7c9b58: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9B5Cu;
        goto label_7c9b5c;
    }
    ctx->pc = 0x7C9B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x7C9B5Cu);
        ctx->pc = 0x7C9B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B54u;
        // 0x7c9b58: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9B54u, 0x7C9B5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C9B5Cu;
label_7c9b5c:
    // 0x7c9b5c: 0x10000019  b           . + 4 + (0x19 << 2)
label_7c9b60:
    if (ctx->pc == 0x7C9B60u) {
        ctx->pc = 0x7C9B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B5Cu;
        // 0x7c9b60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9B64u;
        goto label_7c9b64;
    }
    ctx->pc = 0x7C9B5Cu;
    {
        const bool branch_taken_0x7c9b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B5Cu;
        // 0x7c9b60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9b5c) {
            ctx->pc = 0x7C9BC4u;
            goto label_7c9bc4;
        }
    }
    ctx->pc = 0x7C9B64u;
label_7c9b64:
    // 0x7c9b64: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c9b64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7c9b68:
    // 0x7c9b68: 0x8e468718  lw          $a2, -0x78E8($s2)
    ctx->pc = 0x7c9b68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294936344)));
label_7c9b6c:
    // 0x7c9b6c: 0x8c838708  lw          $v1, -0x78F8($a0)
    ctx->pc = 0x7c9b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294936328)));
label_7c9b70:
    // 0x7c9b70: 0x24878708  addiu       $a3, $a0, -0x78F8
    ctx->pc = 0x7c9b70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936328));
label_7c9b74:
    // 0x7c9b74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c9b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c9b78:
    // 0x7c9b78: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x7c9b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_7c9b7c:
    // 0x7c9b7c: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x7c9b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
label_7c9b80:
    // 0x7c9b80: 0x8f881d10  lw          $t0, 0x1D10($gp)
    ctx->pc = 0x7c9b80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7440)));
label_7c9b84:
    // 0x7c9b84: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7c9b84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_7c9b88:
    // 0x7c9b88: 0xa23025  or          $a2, $a1, $v0
    ctx->pc = 0x7c9b88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_7c9b8c:
    // 0x7c9b8c: 0xac838708  sw          $v1, -0x78F8($a0)
    ctx->pc = 0x7c9b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294936328), GPR_U32(ctx, 3));
label_7c9b90:
    // 0x7c9b90: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
label_7c9b94:
    if (ctx->pc == 0x7C9B94u) {
        ctx->pc = 0x7C9B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B90u;
        // 0x7c9b94: 0xace60004  sw          $a2, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9B98u;
        goto label_7c9b98;
    }
    ctx->pc = 0x7C9B90u;
    {
        const bool branch_taken_0x7c9b90 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B90u;
        // 0x7c9b94: 0xace60004  sw          $a2, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9b90) {
            ctx->pc = 0x7C9BA4u;
            goto label_7c9ba4;
        }
    }
    ctx->pc = 0x7C9B98u;
label_7c9b98:
    // 0x7c9b98: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x7c9b98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_7c9b9c:
    // 0x7c9b9c: 0x100f809  jalr        $t0
label_7c9ba0:
    if (ctx->pc == 0x7C9BA0u) {
        ctx->pc = 0x7C9BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B9Cu;
        // 0x7c9ba0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9BA4u;
        goto label_7c9ba4;
    }
    ctx->pc = 0x7C9B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x7C9BA4u);
        ctx->pc = 0x7C9BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B9Cu;
        // 0x7c9ba0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9B9Cu, 0x7C9BA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C9BA4u;
label_7c9ba4:
    // 0x7c9ba4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c9ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7c9ba8:
    // 0x7c9ba8: 0x8c438750  lw          $v1, -0x78B0($v0)
    ctx->pc = 0x7c9ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936400)));
label_7c9bac:
    // 0x7c9bac: 0x10000004  b           . + 4 + (0x4 << 2)
label_7c9bb0:
    if (ctx->pc == 0x7C9BB0u) {
        ctx->pc = 0x7C9BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9BACu;
        // 0x7c9bb0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9BB4u;
        goto label_7c9bb4;
    }
    ctx->pc = 0x7C9BACu;
    {
        const bool branch_taken_0x7c9bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9BACu;
        // 0x7c9bb0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9bac) {
            ctx->pc = 0x7C9BC0u;
            goto label_7c9bc0;
        }
    }
    ctx->pc = 0x7C9BB4u;
label_7c9bb4:
    // 0x7c9bb4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7c9bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7c9bb8:
    // 0x7c9bb8: 0x26428718  addiu       $v0, $s2, -0x78E8
    ctx->pc = 0x7c9bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936344));
label_7c9bbc:
    // 0x7c9bbc: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x7c9bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
label_7c9bc0:
    // 0x7c9bc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7c9bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c9bc4:
    // 0x7c9bc4: 0x16640005  bne         $s3, $a0, . + 4 + (0x5 << 2)
label_7c9bc8:
    if (ctx->pc == 0x7C9BC8u) {
        ctx->pc = 0x7C9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9BC4u;
        // 0x7c9bc8: 0x26438718  addiu       $v1, $s2, -0x78E8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9BCCu;
        goto label_7c9bcc;
    }
    ctx->pc = 0x7C9BC4u;
    {
        const bool branch_taken_0x7c9bc4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 4));
        ctx->pc = 0x7C9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9BC4u;
        // 0x7c9bc8: 0x26438718  addiu       $v1, $s2, -0x78E8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9bc4) {
            ctx->pc = 0x7C9BDCu;
            goto label_7c9bdc;
        }
    }
    ctx->pc = 0x7C9BCCu;
label_7c9bcc:
    // 0x7c9bcc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7c9bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7c9bd0:
    // 0x7c9bd0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7c9bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_7c9bd4:
    // 0x7c9bd4: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7c9bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_7c9bd8:
    // 0x7c9bd8: 0x26438718  addiu       $v1, $s2, -0x78E8
    ctx->pc = 0x7c9bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936344));
label_7c9bdc:
    // 0x7c9bdc: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7c9bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7c9be0:
    // 0x7c9be0: 0x5040003d  beql        $v0, $zero, . + 4 + (0x3D << 2)
label_7c9be4:
    if (ctx->pc == 0x7C9BE4u) {
        ctx->pc = 0x7C9BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9BE0u;
        // 0x7c9be4: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9BE8u;
        goto label_7c9be8;
    }
    ctx->pc = 0x7C9BE0u;
    {
        const bool branch_taken_0x7c9be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c9be0) {
            ctx->pc = 0x7C9BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C9BE0u;
            // 0x7c9be4: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C9CD8u;
            goto label_7c9cd8;
        }
    }
    ctx->pc = 0x7C9BE8u;
label_7c9be8:
    // 0x7c9be8: 0x5664003b  bnel        $s3, $a0, . + 4 + (0x3B << 2)
label_7c9bec:
    if (ctx->pc == 0x7C9BECu) {
        ctx->pc = 0x7C9BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9BE8u;
        // 0x7c9bec: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9BF0u;
        goto label_7c9bf0;
    }
    ctx->pc = 0x7C9BE8u;
    {
        const bool branch_taken_0x7c9be8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 4));
        if (branch_taken_0x7c9be8) {
            ctx->pc = 0x7C9BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C9BE8u;
            // 0x7c9bec: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C9CD8u;
            goto label_7c9cd8;
        }
    }
    ctx->pc = 0x7C9BF0u;
label_7c9bf0:
    // 0x7c9bf0: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x7c9bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7c9bf4:
    // 0x7c9bf4: 0x4e00037  bltz        $a3, . + 4 + (0x37 << 2)
label_7c9bf8:
    if (ctx->pc == 0x7C9BF8u) {
        ctx->pc = 0x7C9BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9BF4u;
        // 0x7c9bf8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9BFCu;
        goto label_7c9bfc;
    }
    ctx->pc = 0x7C9BF4u;
    {
        const bool branch_taken_0x7c9bf4 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x7C9BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9BF4u;
        // 0x7c9bf8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9bf4) {
            ctx->pc = 0x7C9CD4u;
            goto label_7c9cd4;
        }
    }
    ctx->pc = 0x7C9BFCu;
label_7c9bfc:
    // 0x7c9bfc: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x7c9bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_7c9c00:
    // 0x7c9c00: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x7c9c00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_7c9c04:
    // 0x7c9c04: 0x8c680030  lw          $t0, 0x30($v1)
    ctx->pc = 0x7c9c04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_7c9c08:
    // 0x7c9c08: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x7c9c08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_7c9c0c:
    // 0x7c9c0c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7c9c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_7c9c10:
    // 0x7c9c10: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7c9c10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_7c9c14:
    // 0x7c9c14: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x7c9c14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_7c9c18:
    // 0x7c9c18: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x7c9c18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
label_7c9c1c:
    // 0x7c9c1c: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x7c9c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
label_7c9c20:
    // 0x7c9c20: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
label_7c9c24:
    if (ctx->pc == 0x7C9C24u) {
        ctx->pc = 0x7C9C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C20u;
        // 0x7c9c24: 0xac600034  sw          $zero, 0x34($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C28u;
        goto label_7c9c28;
    }
    ctx->pc = 0x7C9C20u;
    {
        const bool branch_taken_0x7c9c20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C9C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C20u;
        // 0x7c9c24: 0xac600034  sw          $zero, 0x34($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9c20) {
            ctx->pc = 0x7C9C9Cu;
            goto label_7c9c9c;
        }
    }
    ctx->pc = 0x7C9C28u;
label_7c9c28:
    // 0x7c9c28: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x7c9c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_7c9c2c:
    // 0x7c9c2c: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
label_7c9c30:
    if (ctx->pc == 0x7C9C30u) {
        ctx->pc = 0x7C9C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C2Cu;
        // 0x7c9c30: 0x28820014  slti        $v0, $a0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C34u;
        goto label_7c9c34;
    }
    ctx->pc = 0x7C9C2Cu;
    {
        const bool branch_taken_0x7c9c2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C9C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C2Cu;
        // 0x7c9c30: 0x28820014  slti        $v0, $a0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9c2c) {
            ctx->pc = 0x7C9C94u;
            goto label_7c9c94;
        }
    }
    ctx->pc = 0x7C9C34u;
label_7c9c34:
    // 0x7c9c34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7c9c38:
    if (ctx->pc == 0x7C9C38u) {
        ctx->pc = 0x7C9C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C34u;
        // 0x7c9c38: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C3Cu;
        goto label_7c9c3c;
    }
    ctx->pc = 0x7C9C34u;
    {
        const bool branch_taken_0x7c9c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C34u;
        // 0x7c9c38: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9c34) {
            ctx->pc = 0x7C9C4Cu;
            goto label_7c9c4c;
        }
    }
    ctx->pc = 0x7C9C3Cu;
label_7c9c3c:
    // 0x7c9c3c: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
label_7c9c40:
    if (ctx->pc == 0x7C9C40u) {
        ctx->pc = 0x7C9C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C3Cu;
        // 0x7c9c40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C44u;
        goto label_7c9c44;
    }
    ctx->pc = 0x7C9C3Cu;
    {
        const bool branch_taken_0x7c9c3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C9C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C3Cu;
        // 0x7c9c40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9c3c) {
            ctx->pc = 0x7C9C8Cu;
            goto label_7c9c8c;
        }
    }
    ctx->pc = 0x7C9C44u;
label_7c9c44:
    // 0x7c9c44: 0x10000027  b           . + 4 + (0x27 << 2)
label_7c9c48:
    if (ctx->pc == 0x7C9C48u) {
        ctx->pc = 0x7C9C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C44u;
        // 0x7c9c48: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C4Cu;
        goto label_7c9c4c;
    }
    ctx->pc = 0x7C9C44u;
    {
        const bool branch_taken_0x7c9c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C44u;
        // 0x7c9c48: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9c44) {
            ctx->pc = 0x7C9CE4u;
            goto label_7c9ce4;
        }
    }
    ctx->pc = 0x7C9C4Cu;
label_7c9c4c:
    // 0x7c9c4c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7c9c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7c9c50:
    // 0x7c9c50: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_7c9c54:
    if (ctx->pc == 0x7C9C54u) {
        ctx->pc = 0x7C9C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C50u;
        // 0x7c9c54: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C58u;
        goto label_7c9c58;
    }
    ctx->pc = 0x7C9C50u;
    {
        const bool branch_taken_0x7c9c50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C9C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C50u;
        // 0x7c9c54: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9c50) {
            ctx->pc = 0x7C9C68u;
            goto label_7c9c68;
        }
    }
    ctx->pc = 0x7C9C58u;
label_7c9c58:
    // 0x7c9c58: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
label_7c9c5c:
    if (ctx->pc == 0x7C9C5Cu) {
        ctx->pc = 0x7C9C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C58u;
        // 0x7c9c5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C60u;
        goto label_7c9c60;
    }
    ctx->pc = 0x7C9C58u;
    {
        const bool branch_taken_0x7c9c58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C9C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C58u;
        // 0x7c9c5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9c58) {
            ctx->pc = 0x7C9C78u;
            goto label_7c9c78;
        }
    }
    ctx->pc = 0x7C9C60u;
label_7c9c60:
    // 0x7c9c60: 0x10000020  b           . + 4 + (0x20 << 2)
label_7c9c64:
    if (ctx->pc == 0x7C9C64u) {
        ctx->pc = 0x7C9C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C60u;
        // 0x7c9c64: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C68u;
        goto label_7c9c68;
    }
    ctx->pc = 0x7C9C60u;
    {
        const bool branch_taken_0x7c9c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C60u;
        // 0x7c9c64: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9c60) {
            ctx->pc = 0x7C9CE4u;
            goto label_7c9ce4;
        }
    }
    ctx->pc = 0x7C9C68u;
label_7c9c68:
    // 0x7c9c68: 0xc1f2498  jal         func_7C9260
label_7c9c6c:
    if (ctx->pc == 0x7C9C6Cu) {
        ctx->pc = 0x7C9C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C68u;
        // 0x7c9c6c: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C70u;
        goto label_7c9c70;
    }
    ctx->pc = 0x7C9C68u;
    SET_GPR_U32(ctx, 31, 0x7C9C70u);
    ctx->pc = 0x7C9C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9C68u;
    // 0x7c9c6c: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9260u, 0x7C9C68u, 0x7C9C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9C70u;
label_7c9c70:
    // 0x7c9c70: 0x1000001b  b           . + 4 + (0x1B << 2)
label_7c9c74:
    if (ctx->pc == 0x7C9C74u) {
        ctx->pc = 0x7C9C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C70u;
        // 0x7c9c74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C78u;
        goto label_7c9c78;
    }
    ctx->pc = 0x7C9C70u;
    {
        const bool branch_taken_0x7c9c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C70u;
        // 0x7c9c74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9c70) {
            ctx->pc = 0x7C9CE0u;
            goto label_7c9ce0;
        }
    }
    ctx->pc = 0x7C9C78u;
label_7c9c78:
    // 0x7c9c78: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x7c9c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7c9c7c:
    // 0x7c9c7c: 0xc1f250a  jal         func_7C9428
label_7c9c80:
    if (ctx->pc == 0x7C9C80u) {
        ctx->pc = 0x7C9C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C7Cu;
        // 0x7c9c80: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C84u;
        goto label_7c9c84;
    }
    ctx->pc = 0x7C9C7Cu;
    SET_GPR_U32(ctx, 31, 0x7C9C84u);
    ctx->pc = 0x7C9C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9C7Cu;
    // 0x7c9c80: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9428u, 0x7C9C7Cu, 0x7C9C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9C84u;
label_7c9c84:
    // 0x7c9c84: 0x10000016  b           . + 4 + (0x16 << 2)
label_7c9c88:
    if (ctx->pc == 0x7C9C88u) {
        ctx->pc = 0x7C9C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C84u;
        // 0x7c9c88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C8Cu;
        goto label_7c9c8c;
    }
    ctx->pc = 0x7C9C84u;
    {
        const bool branch_taken_0x7c9c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C84u;
        // 0x7c9c88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9c84) {
            ctx->pc = 0x7C9CE0u;
            goto label_7c9ce0;
        }
    }
    ctx->pc = 0x7C9C8Cu;
label_7c9c8c:
    // 0x7c9c8c: 0xc1f23b2  jal         func_7C8EC8
label_7c9c90:
    if (ctx->pc == 0x7C9C90u) {
        ctx->pc = 0x7C9C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C8Cu;
        // 0x7c9c90: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C94u;
        goto label_7c9c94;
    }
    ctx->pc = 0x7C9C8Cu;
    SET_GPR_U32(ctx, 31, 0x7C9C94u);
    ctx->pc = 0x7C9C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9C8Cu;
    // 0x7c9c90: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8EC8u, 0x7C9C8Cu, 0x7C9C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9C94u;
label_7c9c94:
    // 0x7c9c94: 0x10000012  b           . + 4 + (0x12 << 2)
label_7c9c98:
    if (ctx->pc == 0x7C9C98u) {
        ctx->pc = 0x7C9C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C94u;
        // 0x7c9c98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9C9Cu;
        goto label_7c9c9c;
    }
    ctx->pc = 0x7C9C94u;
    {
        const bool branch_taken_0x7c9c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9C94u;
        // 0x7c9c98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9c94) {
            ctx->pc = 0x7C9CE0u;
            goto label_7c9ce0;
        }
    }
    ctx->pc = 0x7C9C9Cu;
label_7c9c9c:
    // 0x7c9c9c: 0x2a820014  slti        $v0, $s4, 0x14
    ctx->pc = 0x7c9c9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)20) ? 1 : 0);
label_7c9ca0:
    // 0x7c9ca0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_7c9ca4:
    if (ctx->pc == 0x7C9CA4u) {
        ctx->pc = 0x7C9CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9CA0u;
        // 0x7c9ca4: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9CA8u;
        goto label_7c9ca8;
    }
    ctx->pc = 0x7C9CA0u;
    {
        const bool branch_taken_0x7c9ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c9ca0) {
            ctx->pc = 0x7C9CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C9CA0u;
            // 0x7c9ca4: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C9CD8u;
            goto label_7c9cd8;
        }
    }
    ctx->pc = 0x7C9CA8u;
label_7c9ca8:
    // 0x7c9ca8: 0x2a820016  slti        $v0, $s4, 0x16
    ctx->pc = 0x7c9ca8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)22) ? 1 : 0);
label_7c9cac:
    // 0x7c9cac: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_7c9cb0:
    if (ctx->pc == 0x7C9CB0u) {
        ctx->pc = 0x7C9CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9CACu;
        // 0x7c9cb0: 0x8c620020  lw          $v0, 0x20($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9CB4u;
        goto label_7c9cb4;
    }
    ctx->pc = 0x7C9CACu;
    {
        const bool branch_taken_0x7c9cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c9cac) {
            ctx->pc = 0x7C9CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C9CACu;
            // 0x7c9cb0: 0x8c620020  lw          $v0, 0x20($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C9CCCu;
            goto label_7c9ccc;
        }
    }
    ctx->pc = 0x7C9CB4u;
label_7c9cb4:
    // 0x7c9cb4: 0x2a82001a  slti        $v0, $s4, 0x1A
    ctx->pc = 0x7c9cb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)26) ? 1 : 0);
label_7c9cb8:
    // 0x7c9cb8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7c9cbc:
    if (ctx->pc == 0x7C9CBCu) {
        ctx->pc = 0x7C9CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9CB8u;
        // 0x7c9cbc: 0x2a820018  slti        $v0, $s4, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9CC0u;
        goto label_7c9cc0;
    }
    ctx->pc = 0x7C9CB8u;
    {
        const bool branch_taken_0x7c9cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9CB8u;
        // 0x7c9cbc: 0x2a820018  slti        $v0, $s4, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9cb8) {
            ctx->pc = 0x7C9CD4u;
            goto label_7c9cd4;
        }
    }
    ctx->pc = 0x7C9CC0u;
label_7c9cc0:
    // 0x7c9cc0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_7c9cc4:
    if (ctx->pc == 0x7C9CC4u) {
        ctx->pc = 0x7C9CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9CC0u;
        // 0x7c9cc4: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9CC8u;
        goto label_7c9cc8;
    }
    ctx->pc = 0x7C9CC0u;
    {
        const bool branch_taken_0x7c9cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c9cc0) {
            ctx->pc = 0x7C9CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C9CC0u;
            // 0x7c9cc4: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C9CD8u;
            goto label_7c9cd8;
        }
    }
    ctx->pc = 0x7C9CC8u;
label_7c9cc8:
    // 0x7c9cc8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x7c9cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_7c9ccc:
    // 0x7c9ccc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7c9cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_7c9cd0:
    // 0x7c9cd0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7c9cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_7c9cd4:
    // 0x7c9cd4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7c9cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7c9cd8:
    // 0x7c9cd8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7c9cd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7c9cdc:
    // 0x7c9cdc: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x7c9cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_7c9ce0:
    // 0x7c9ce0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7c9ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7c9ce4:
    // 0x7c9ce4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7c9ce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7c9ce8:
    // 0x7c9ce8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7c9ce8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7c9cec:
    // 0x7c9cec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7c9cecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7c9cf0:
    // 0x7c9cf0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7c9cf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7c9cf4:
    // 0x7c9cf4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7c9cf4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c9cf8:
    // 0x7c9cf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7c9cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7c9cfc:
    // 0x7c9cfc: 0x3e00008  jr          $ra
label_7c9d00:
    if (ctx->pc == 0x7C9D00u) {
        ctx->pc = 0x7C9D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9CFCu;
        // 0x7c9d00: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C9D04u;
        goto label_7c9d04;
    }
    ctx->pc = 0x7C9CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C9D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9CFCu;
        // 0x7c9d00: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C9D04u;
label_7c9d04:
    // 0x7c9d04: 0x0  nop
    ctx->pc = 0x7c9d04u;
    // NOP
}
