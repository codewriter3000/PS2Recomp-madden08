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

// Function: sub_00365B80
// Address: 0x365b80 - 0x3661f0
void sub_00365B80_0x365b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00365B80_0x365b80");
#endif

    switch (ctx->pc) {
        case 0x365b80u: goto label_365b80;
        case 0x365b84u: goto label_365b84;
        case 0x365b88u: goto label_365b88;
        case 0x365b8cu: goto label_365b8c;
        case 0x365b90u: goto label_365b90;
        case 0x365b94u: goto label_365b94;
        case 0x365b98u: goto label_365b98;
        case 0x365b9cu: goto label_365b9c;
        case 0x365ba0u: goto label_365ba0;
        case 0x365ba4u: goto label_365ba4;
        case 0x365ba8u: goto label_365ba8;
        case 0x365bacu: goto label_365bac;
        case 0x365bb0u: goto label_365bb0;
        case 0x365bb4u: goto label_365bb4;
        case 0x365bb8u: goto label_365bb8;
        case 0x365bbcu: goto label_365bbc;
        case 0x365bc0u: goto label_365bc0;
        case 0x365bc4u: goto label_365bc4;
        case 0x365bc8u: goto label_365bc8;
        case 0x365bccu: goto label_365bcc;
        case 0x365bd0u: goto label_365bd0;
        case 0x365bd4u: goto label_365bd4;
        case 0x365bd8u: goto label_365bd8;
        case 0x365bdcu: goto label_365bdc;
        case 0x365be0u: goto label_365be0;
        case 0x365be4u: goto label_365be4;
        case 0x365be8u: goto label_365be8;
        case 0x365becu: goto label_365bec;
        case 0x365bf0u: goto label_365bf0;
        case 0x365bf4u: goto label_365bf4;
        case 0x365bf8u: goto label_365bf8;
        case 0x365bfcu: goto label_365bfc;
        case 0x365c00u: goto label_365c00;
        case 0x365c04u: goto label_365c04;
        case 0x365c08u: goto label_365c08;
        case 0x365c0cu: goto label_365c0c;
        case 0x365c10u: goto label_365c10;
        case 0x365c14u: goto label_365c14;
        case 0x365c18u: goto label_365c18;
        case 0x365c1cu: goto label_365c1c;
        case 0x365c20u: goto label_365c20;
        case 0x365c24u: goto label_365c24;
        case 0x365c28u: goto label_365c28;
        case 0x365c2cu: goto label_365c2c;
        case 0x365c30u: goto label_365c30;
        case 0x365c34u: goto label_365c34;
        case 0x365c38u: goto label_365c38;
        case 0x365c3cu: goto label_365c3c;
        case 0x365c40u: goto label_365c40;
        case 0x365c44u: goto label_365c44;
        case 0x365c48u: goto label_365c48;
        case 0x365c4cu: goto label_365c4c;
        case 0x365c50u: goto label_365c50;
        case 0x365c54u: goto label_365c54;
        case 0x365c58u: goto label_365c58;
        case 0x365c5cu: goto label_365c5c;
        case 0x365c60u: goto label_365c60;
        case 0x365c64u: goto label_365c64;
        case 0x365c68u: goto label_365c68;
        case 0x365c6cu: goto label_365c6c;
        case 0x365c70u: goto label_365c70;
        case 0x365c74u: goto label_365c74;
        case 0x365c78u: goto label_365c78;
        case 0x365c7cu: goto label_365c7c;
        case 0x365c80u: goto label_365c80;
        case 0x365c84u: goto label_365c84;
        case 0x365c88u: goto label_365c88;
        case 0x365c8cu: goto label_365c8c;
        case 0x365c90u: goto label_365c90;
        case 0x365c94u: goto label_365c94;
        case 0x365c98u: goto label_365c98;
        case 0x365c9cu: goto label_365c9c;
        case 0x365ca0u: goto label_365ca0;
        case 0x365ca4u: goto label_365ca4;
        case 0x365ca8u: goto label_365ca8;
        case 0x365cacu: goto label_365cac;
        case 0x365cb0u: goto label_365cb0;
        case 0x365cb4u: goto label_365cb4;
        case 0x365cb8u: goto label_365cb8;
        case 0x365cbcu: goto label_365cbc;
        case 0x365cc0u: goto label_365cc0;
        case 0x365cc4u: goto label_365cc4;
        case 0x365cc8u: goto label_365cc8;
        case 0x365cccu: goto label_365ccc;
        case 0x365cd0u: goto label_365cd0;
        case 0x365cd4u: goto label_365cd4;
        case 0x365cd8u: goto label_365cd8;
        case 0x365cdcu: goto label_365cdc;
        case 0x365ce0u: goto label_365ce0;
        case 0x365ce4u: goto label_365ce4;
        case 0x365ce8u: goto label_365ce8;
        case 0x365cecu: goto label_365cec;
        case 0x365cf0u: goto label_365cf0;
        case 0x365cf4u: goto label_365cf4;
        case 0x365cf8u: goto label_365cf8;
        case 0x365cfcu: goto label_365cfc;
        case 0x365d00u: goto label_365d00;
        case 0x365d04u: goto label_365d04;
        case 0x365d08u: goto label_365d08;
        case 0x365d0cu: goto label_365d0c;
        case 0x365d10u: goto label_365d10;
        case 0x365d14u: goto label_365d14;
        case 0x365d18u: goto label_365d18;
        case 0x365d1cu: goto label_365d1c;
        case 0x365d20u: goto label_365d20;
        case 0x365d24u: goto label_365d24;
        case 0x365d28u: goto label_365d28;
        case 0x365d2cu: goto label_365d2c;
        case 0x365d30u: goto label_365d30;
        case 0x365d34u: goto label_365d34;
        case 0x365d38u: goto label_365d38;
        case 0x365d3cu: goto label_365d3c;
        case 0x365d40u: goto label_365d40;
        case 0x365d44u: goto label_365d44;
        case 0x365d48u: goto label_365d48;
        case 0x365d4cu: goto label_365d4c;
        case 0x365d50u: goto label_365d50;
        case 0x365d54u: goto label_365d54;
        case 0x365d58u: goto label_365d58;
        case 0x365d5cu: goto label_365d5c;
        case 0x365d60u: goto label_365d60;
        case 0x365d64u: goto label_365d64;
        case 0x365d68u: goto label_365d68;
        case 0x365d6cu: goto label_365d6c;
        case 0x365d70u: goto label_365d70;
        case 0x365d74u: goto label_365d74;
        case 0x365d78u: goto label_365d78;
        case 0x365d7cu: goto label_365d7c;
        case 0x365d80u: goto label_365d80;
        case 0x365d84u: goto label_365d84;
        case 0x365d88u: goto label_365d88;
        case 0x365d8cu: goto label_365d8c;
        case 0x365d90u: goto label_365d90;
        case 0x365d94u: goto label_365d94;
        case 0x365d98u: goto label_365d98;
        case 0x365d9cu: goto label_365d9c;
        case 0x365da0u: goto label_365da0;
        case 0x365da4u: goto label_365da4;
        case 0x365da8u: goto label_365da8;
        case 0x365dacu: goto label_365dac;
        case 0x365db0u: goto label_365db0;
        case 0x365db4u: goto label_365db4;
        case 0x365db8u: goto label_365db8;
        case 0x365dbcu: goto label_365dbc;
        case 0x365dc0u: goto label_365dc0;
        case 0x365dc4u: goto label_365dc4;
        case 0x365dc8u: goto label_365dc8;
        case 0x365dccu: goto label_365dcc;
        case 0x365dd0u: goto label_365dd0;
        case 0x365dd4u: goto label_365dd4;
        case 0x365dd8u: goto label_365dd8;
        case 0x365ddcu: goto label_365ddc;
        case 0x365de0u: goto label_365de0;
        case 0x365de4u: goto label_365de4;
        case 0x365de8u: goto label_365de8;
        case 0x365decu: goto label_365dec;
        case 0x365df0u: goto label_365df0;
        case 0x365df4u: goto label_365df4;
        case 0x365df8u: goto label_365df8;
        case 0x365dfcu: goto label_365dfc;
        case 0x365e00u: goto label_365e00;
        case 0x365e04u: goto label_365e04;
        case 0x365e08u: goto label_365e08;
        case 0x365e0cu: goto label_365e0c;
        case 0x365e10u: goto label_365e10;
        case 0x365e14u: goto label_365e14;
        case 0x365e18u: goto label_365e18;
        case 0x365e1cu: goto label_365e1c;
        case 0x365e20u: goto label_365e20;
        case 0x365e24u: goto label_365e24;
        case 0x365e28u: goto label_365e28;
        case 0x365e2cu: goto label_365e2c;
        case 0x365e30u: goto label_365e30;
        case 0x365e34u: goto label_365e34;
        case 0x365e38u: goto label_365e38;
        case 0x365e3cu: goto label_365e3c;
        case 0x365e40u: goto label_365e40;
        case 0x365e44u: goto label_365e44;
        case 0x365e48u: goto label_365e48;
        case 0x365e4cu: goto label_365e4c;
        case 0x365e50u: goto label_365e50;
        case 0x365e54u: goto label_365e54;
        case 0x365e58u: goto label_365e58;
        case 0x365e5cu: goto label_365e5c;
        case 0x365e60u: goto label_365e60;
        case 0x365e64u: goto label_365e64;
        case 0x365e68u: goto label_365e68;
        case 0x365e6cu: goto label_365e6c;
        case 0x365e70u: goto label_365e70;
        case 0x365e74u: goto label_365e74;
        case 0x365e78u: goto label_365e78;
        case 0x365e7cu: goto label_365e7c;
        case 0x365e80u: goto label_365e80;
        case 0x365e84u: goto label_365e84;
        case 0x365e88u: goto label_365e88;
        case 0x365e8cu: goto label_365e8c;
        case 0x365e90u: goto label_365e90;
        case 0x365e94u: goto label_365e94;
        case 0x365e98u: goto label_365e98;
        case 0x365e9cu: goto label_365e9c;
        case 0x365ea0u: goto label_365ea0;
        case 0x365ea4u: goto label_365ea4;
        case 0x365ea8u: goto label_365ea8;
        case 0x365eacu: goto label_365eac;
        case 0x365eb0u: goto label_365eb0;
        case 0x365eb4u: goto label_365eb4;
        case 0x365eb8u: goto label_365eb8;
        case 0x365ebcu: goto label_365ebc;
        case 0x365ec0u: goto label_365ec0;
        case 0x365ec4u: goto label_365ec4;
        case 0x365ec8u: goto label_365ec8;
        case 0x365eccu: goto label_365ecc;
        case 0x365ed0u: goto label_365ed0;
        case 0x365ed4u: goto label_365ed4;
        case 0x365ed8u: goto label_365ed8;
        case 0x365edcu: goto label_365edc;
        case 0x365ee0u: goto label_365ee0;
        case 0x365ee4u: goto label_365ee4;
        case 0x365ee8u: goto label_365ee8;
        case 0x365eecu: goto label_365eec;
        case 0x365ef0u: goto label_365ef0;
        case 0x365ef4u: goto label_365ef4;
        case 0x365ef8u: goto label_365ef8;
        case 0x365efcu: goto label_365efc;
        case 0x365f00u: goto label_365f00;
        case 0x365f04u: goto label_365f04;
        case 0x365f08u: goto label_365f08;
        case 0x365f0cu: goto label_365f0c;
        case 0x365f10u: goto label_365f10;
        case 0x365f14u: goto label_365f14;
        case 0x365f18u: goto label_365f18;
        case 0x365f1cu: goto label_365f1c;
        case 0x365f20u: goto label_365f20;
        case 0x365f24u: goto label_365f24;
        case 0x365f28u: goto label_365f28;
        case 0x365f2cu: goto label_365f2c;
        case 0x365f30u: goto label_365f30;
        case 0x365f34u: goto label_365f34;
        case 0x365f38u: goto label_365f38;
        case 0x365f3cu: goto label_365f3c;
        case 0x365f40u: goto label_365f40;
        case 0x365f44u: goto label_365f44;
        case 0x365f48u: goto label_365f48;
        case 0x365f4cu: goto label_365f4c;
        case 0x365f50u: goto label_365f50;
        case 0x365f54u: goto label_365f54;
        case 0x365f58u: goto label_365f58;
        case 0x365f5cu: goto label_365f5c;
        case 0x365f60u: goto label_365f60;
        case 0x365f64u: goto label_365f64;
        case 0x365f68u: goto label_365f68;
        case 0x365f6cu: goto label_365f6c;
        case 0x365f70u: goto label_365f70;
        case 0x365f74u: goto label_365f74;
        case 0x365f78u: goto label_365f78;
        case 0x365f7cu: goto label_365f7c;
        case 0x365f80u: goto label_365f80;
        case 0x365f84u: goto label_365f84;
        case 0x365f88u: goto label_365f88;
        case 0x365f8cu: goto label_365f8c;
        case 0x365f90u: goto label_365f90;
        case 0x365f94u: goto label_365f94;
        case 0x365f98u: goto label_365f98;
        case 0x365f9cu: goto label_365f9c;
        case 0x365fa0u: goto label_365fa0;
        case 0x365fa4u: goto label_365fa4;
        case 0x365fa8u: goto label_365fa8;
        case 0x365facu: goto label_365fac;
        case 0x365fb0u: goto label_365fb0;
        case 0x365fb4u: goto label_365fb4;
        case 0x365fb8u: goto label_365fb8;
        case 0x365fbcu: goto label_365fbc;
        case 0x365fc0u: goto label_365fc0;
        case 0x365fc4u: goto label_365fc4;
        case 0x365fc8u: goto label_365fc8;
        case 0x365fccu: goto label_365fcc;
        case 0x365fd0u: goto label_365fd0;
        case 0x365fd4u: goto label_365fd4;
        case 0x365fd8u: goto label_365fd8;
        case 0x365fdcu: goto label_365fdc;
        case 0x365fe0u: goto label_365fe0;
        case 0x365fe4u: goto label_365fe4;
        case 0x365fe8u: goto label_365fe8;
        case 0x365fecu: goto label_365fec;
        case 0x365ff0u: goto label_365ff0;
        case 0x365ff4u: goto label_365ff4;
        case 0x365ff8u: goto label_365ff8;
        case 0x365ffcu: goto label_365ffc;
        case 0x366000u: goto label_366000;
        case 0x366004u: goto label_366004;
        case 0x366008u: goto label_366008;
        case 0x36600cu: goto label_36600c;
        case 0x366010u: goto label_366010;
        case 0x366014u: goto label_366014;
        case 0x366018u: goto label_366018;
        case 0x36601cu: goto label_36601c;
        case 0x366020u: goto label_366020;
        case 0x366024u: goto label_366024;
        case 0x366028u: goto label_366028;
        case 0x36602cu: goto label_36602c;
        case 0x366030u: goto label_366030;
        case 0x366034u: goto label_366034;
        case 0x366038u: goto label_366038;
        case 0x36603cu: goto label_36603c;
        case 0x366040u: goto label_366040;
        case 0x366044u: goto label_366044;
        case 0x366048u: goto label_366048;
        case 0x36604cu: goto label_36604c;
        case 0x366050u: goto label_366050;
        case 0x366054u: goto label_366054;
        case 0x366058u: goto label_366058;
        case 0x36605cu: goto label_36605c;
        case 0x366060u: goto label_366060;
        case 0x366064u: goto label_366064;
        case 0x366068u: goto label_366068;
        case 0x36606cu: goto label_36606c;
        case 0x366070u: goto label_366070;
        case 0x366074u: goto label_366074;
        case 0x366078u: goto label_366078;
        case 0x36607cu: goto label_36607c;
        case 0x366080u: goto label_366080;
        case 0x366084u: goto label_366084;
        case 0x366088u: goto label_366088;
        case 0x36608cu: goto label_36608c;
        case 0x366090u: goto label_366090;
        case 0x366094u: goto label_366094;
        case 0x366098u: goto label_366098;
        case 0x36609cu: goto label_36609c;
        case 0x3660a0u: goto label_3660a0;
        case 0x3660a4u: goto label_3660a4;
        case 0x3660a8u: goto label_3660a8;
        case 0x3660acu: goto label_3660ac;
        case 0x3660b0u: goto label_3660b0;
        case 0x3660b4u: goto label_3660b4;
        case 0x3660b8u: goto label_3660b8;
        case 0x3660bcu: goto label_3660bc;
        case 0x3660c0u: goto label_3660c0;
        case 0x3660c4u: goto label_3660c4;
        case 0x3660c8u: goto label_3660c8;
        case 0x3660ccu: goto label_3660cc;
        case 0x3660d0u: goto label_3660d0;
        case 0x3660d4u: goto label_3660d4;
        case 0x3660d8u: goto label_3660d8;
        case 0x3660dcu: goto label_3660dc;
        case 0x3660e0u: goto label_3660e0;
        case 0x3660e4u: goto label_3660e4;
        case 0x3660e8u: goto label_3660e8;
        case 0x3660ecu: goto label_3660ec;
        case 0x3660f0u: goto label_3660f0;
        case 0x3660f4u: goto label_3660f4;
        case 0x3660f8u: goto label_3660f8;
        case 0x3660fcu: goto label_3660fc;
        case 0x366100u: goto label_366100;
        case 0x366104u: goto label_366104;
        case 0x366108u: goto label_366108;
        case 0x36610cu: goto label_36610c;
        case 0x366110u: goto label_366110;
        case 0x366114u: goto label_366114;
        case 0x366118u: goto label_366118;
        case 0x36611cu: goto label_36611c;
        case 0x366120u: goto label_366120;
        case 0x366124u: goto label_366124;
        case 0x366128u: goto label_366128;
        case 0x36612cu: goto label_36612c;
        case 0x366130u: goto label_366130;
        case 0x366134u: goto label_366134;
        case 0x366138u: goto label_366138;
        case 0x36613cu: goto label_36613c;
        case 0x366140u: goto label_366140;
        case 0x366144u: goto label_366144;
        case 0x366148u: goto label_366148;
        case 0x36614cu: goto label_36614c;
        case 0x366150u: goto label_366150;
        case 0x366154u: goto label_366154;
        case 0x366158u: goto label_366158;
        case 0x36615cu: goto label_36615c;
        case 0x366160u: goto label_366160;
        case 0x366164u: goto label_366164;
        case 0x366168u: goto label_366168;
        case 0x36616cu: goto label_36616c;
        case 0x366170u: goto label_366170;
        case 0x366174u: goto label_366174;
        case 0x366178u: goto label_366178;
        case 0x36617cu: goto label_36617c;
        case 0x366180u: goto label_366180;
        case 0x366184u: goto label_366184;
        case 0x366188u: goto label_366188;
        case 0x36618cu: goto label_36618c;
        case 0x366190u: goto label_366190;
        case 0x366194u: goto label_366194;
        case 0x366198u: goto label_366198;
        case 0x36619cu: goto label_36619c;
        case 0x3661a0u: goto label_3661a0;
        case 0x3661a4u: goto label_3661a4;
        case 0x3661a8u: goto label_3661a8;
        case 0x3661acu: goto label_3661ac;
        case 0x3661b0u: goto label_3661b0;
        case 0x3661b4u: goto label_3661b4;
        case 0x3661b8u: goto label_3661b8;
        case 0x3661bcu: goto label_3661bc;
        case 0x3661c0u: goto label_3661c0;
        case 0x3661c4u: goto label_3661c4;
        case 0x3661c8u: goto label_3661c8;
        case 0x3661ccu: goto label_3661cc;
        case 0x3661d0u: goto label_3661d0;
        case 0x3661d4u: goto label_3661d4;
        case 0x3661d8u: goto label_3661d8;
        case 0x3661dcu: goto label_3661dc;
        case 0x3661e0u: goto label_3661e0;
        case 0x3661e4u: goto label_3661e4;
        case 0x3661e8u: goto label_3661e8;
        case 0x3661ecu: goto label_3661ec;
        default: break;
    }

    ctx->pc = 0x365b80u;

label_365b80:
    // 0x365b80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x365b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_365b84:
    // 0x365b84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x365b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_365b88:
    // 0x365b88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x365b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_365b8c:
    // 0x365b8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365b90:
    // 0x365b90: 0xc0dd9ba  jal         func_3766E8
label_365b94:
    if (ctx->pc == 0x365B94u) {
        ctx->pc = 0x365B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B90u;
        // 0x365b94: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365B98u;
        goto label_365b98;
    }
    ctx->pc = 0x365B90u;
    SET_GPR_U32(ctx, 31, 0x365B98u);
    ctx->pc = 0x365B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365B90u;
    // 0x365b94: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3766E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3766E8u, 0x365B90u, 0x365B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365B98u;
label_365b98:
    // 0x365b98: 0x2630002c  addiu       $s0, $s1, 0x2C
    ctx->pc = 0x365b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_365b9c:
    // 0x365b9c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x365b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_365ba0:
    // 0x365ba0: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x365ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_365ba4:
    // 0x365ba4: 0x2463a998  addiu       $v1, $v1, -0x5668
    ctx->pc = 0x365ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945176));
label_365ba8:
    // 0x365ba8: 0xc0d767c  jal         func_35D9F0
label_365bac:
    if (ctx->pc == 0x365BACu) {
        ctx->pc = 0x365BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365BA8u;
        // 0x365bac: 0xae230024  sw          $v1, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365BB0u;
        goto label_365bb0;
    }
    ctx->pc = 0x365BA8u;
    SET_GPR_U32(ctx, 31, 0x365BB0u);
    ctx->pc = 0x365BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365BA8u;
    // 0x365bac: 0xae230024  sw          $v1, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D9F0u, 0x365BA8u, 0x365BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365BB0u;
label_365bb0:
    // 0x365bb0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x365bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_365bb4:
    // 0x365bb4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x365bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_365bb8:
    // 0x365bb8: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x365bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_365bbc:
    // 0x365bbc: 0x2463a908  addiu       $v1, $v1, -0x56F8
    ctx->pc = 0x365bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945032));
label_365bc0:
    // 0x365bc0: 0x2484a930  addiu       $a0, $a0, -0x56D0
    ctx->pc = 0x365bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945072));
label_365bc4:
    // 0x365bc4: 0x2442a8e0  addiu       $v0, $v0, -0x5720
    ctx->pc = 0x365bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944992));
label_365bc8:
    // 0x365bc8: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x365bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
label_365bcc:
    // 0x365bcc: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x365bccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
label_365bd0:
    // 0x365bd0: 0xc117194  jal         func_45C650
label_365bd4:
    if (ctx->pc == 0x365BD4u) {
        ctx->pc = 0x365BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365BD0u;
        // 0x365bd4: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365BD8u;
        goto label_365bd8;
    }
    ctx->pc = 0x365BD0u;
    SET_GPR_U32(ctx, 31, 0x365BD8u);
    ctx->pc = 0x365BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365BD0u;
    // 0x365bd4: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x365BD0u, 0x365BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365BD8u;
label_365bd8:
    // 0x365bd8: 0x8f852d98  lw          $a1, 0x2D98($gp)
    ctx->pc = 0x365bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11672)));
label_365bdc:
    // 0x365bdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x365bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365be0:
    // 0x365be0: 0xc117aa0  jal         func_45EA80
label_365be4:
    if (ctx->pc == 0x365BE4u) {
        ctx->pc = 0x365BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365BE0u;
        // 0x365be4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365BE8u;
        goto label_365be8;
    }
    ctx->pc = 0x365BE0u;
    SET_GPR_U32(ctx, 31, 0x365BE8u);
    ctx->pc = 0x365BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365BE0u;
    // 0x365be4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x365BE0u, 0x365BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365BE8u;
label_365be8:
    // 0x365be8: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x365be8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
label_365bec:
    // 0x365bec: 0x2624018c  addiu       $a0, $s1, 0x18C
    ctx->pc = 0x365becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 396));
label_365bf0:
    // 0x365bf0: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x365bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
label_365bf4:
    // 0x365bf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365bf8:
    // 0x365bf8: 0xc1eb53a  jal         func_7AD4E8
label_365bfc:
    if (ctx->pc == 0x365BFCu) {
        ctx->pc = 0x365BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365BF8u;
        // 0x365bfc: 0x24063600  addiu       $a2, $zero, 0x3600 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365C00u;
        goto label_365c00;
    }
    ctx->pc = 0x365BF8u;
    SET_GPR_U32(ctx, 31, 0x365C00u);
    ctx->pc = 0x365BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365BF8u;
    // 0x365bfc: 0x24063600  addiu       $a2, $zero, 0x3600 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x365BF8u, 0x365C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365C00u;
label_365c00:
    // 0x365c00: 0x26240044  addiu       $a0, $s1, 0x44
    ctx->pc = 0x365c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
label_365c04:
    // 0x365c04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365c08:
    // 0x365c08: 0xc1eb53a  jal         func_7AD4E8
label_365c0c:
    if (ctx->pc == 0x365C0Cu) {
        ctx->pc = 0x365C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C08u;
        // 0x365c0c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365C10u;
        goto label_365c10;
    }
    ctx->pc = 0x365C08u;
    SET_GPR_U32(ctx, 31, 0x365C10u);
    ctx->pc = 0x365C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365C08u;
    // 0x365c0c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x365C08u, 0x365C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365C10u;
label_365c10:
    // 0x365c10: 0x26240064  addiu       $a0, $s1, 0x64
    ctx->pc = 0x365c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
label_365c14:
    // 0x365c14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365c18:
    // 0x365c18: 0xc1eb53a  jal         func_7AD4E8
label_365c1c:
    if (ctx->pc == 0x365C1Cu) {
        ctx->pc = 0x365C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C18u;
        // 0x365c1c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365C20u;
        goto label_365c20;
    }
    ctx->pc = 0x365C18u;
    SET_GPR_U32(ctx, 31, 0x365C20u);
    ctx->pc = 0x365C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365C18u;
    // 0x365c1c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x365C18u, 0x365C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365C20u;
label_365c20:
    // 0x365c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x365c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365c24:
    // 0x365c24: 0x2623008c  addiu       $v1, $s1, 0x8C
    ctx->pc = 0x365c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 140));
label_365c28:
    // 0x365c28: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x365c28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_365c2c:
    // 0x365c2c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x365c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_365c30:
    // 0x365c30: 0x2c820040  sltiu       $v0, $a0, 0x40
    ctx->pc = 0x365c30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
label_365c34:
    // 0x365c34: 0x0  nop
    ctx->pc = 0x365c34u;
    // NOP
label_365c38:
    // 0x365c38: 0x0  nop
    ctx->pc = 0x365c38u;
    // NOP
label_365c3c:
    // 0x365c3c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_365c40:
    if (ctx->pc == 0x365C40u) {
        ctx->pc = 0x365C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C3Cu;
        // 0x365c40: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365C44u;
        goto label_365c44;
    }
    ctx->pc = 0x365C3Cu;
    {
        const bool branch_taken_0x365c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x365C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C3Cu;
        // 0x365c40: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365c3c) {
            ctx->pc = 0x365C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_365c28;
        }
    }
    ctx->pc = 0x365C44u;
label_365c44:
    // 0x365c44: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x365c44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_365c48:
    // 0x365c48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x365c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365c4c:
    // 0x365c4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x365c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_365c50:
    // 0x365c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365c54:
    // 0x365c54: 0x3e00008  jr          $ra
label_365c58:
    if (ctx->pc == 0x365C58u) {
        ctx->pc = 0x365C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C54u;
        // 0x365c58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365C5Cu;
        goto label_365c5c;
    }
    ctx->pc = 0x365C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C54u;
        // 0x365c58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365C5Cu;
label_365c5c:
    // 0x365c5c: 0x0  nop
    ctx->pc = 0x365c5cu;
    // NOP
label_365c60:
    // 0x365c60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x365c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_365c64:
    // 0x365c64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x365c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_365c68:
    // 0x365c68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x365c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_365c6c:
    // 0x365c6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x365c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365c70:
    // 0x365c70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x365c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_365c74:
    // 0x365c74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365c78:
    // 0x365c78: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x365c78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_365c7c:
    // 0x365c7c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_365c80:
    if (ctx->pc == 0x365C80u) {
        ctx->pc = 0x365C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C7Cu;
        // 0x365c80: 0x26300064  addiu       $s0, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365C84u;
        goto label_365c84;
    }
    ctx->pc = 0x365C7Cu;
    {
        const bool branch_taken_0x365c7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x365C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C7Cu;
        // 0x365c80: 0x26300064  addiu       $s0, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365c7c) {
            ctx->pc = 0x365CA0u;
            goto label_365ca0;
        }
    }
    ctx->pc = 0x365C84u;
label_365c84:
    // 0x365c84: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x365c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_365c88:
    // 0x365c88: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x365c88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_365c8c:
    // 0x365c8c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x365c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_365c90:
    // 0x365c90: 0x60f809  jalr        $v1
label_365c94:
    if (ctx->pc == 0x365C94u) {
        ctx->pc = 0x365C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C90u;
        // 0x365c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365C98u;
        goto label_365c98;
    }
    ctx->pc = 0x365C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365C98u);
        ctx->pc = 0x365C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C90u;
        // 0x365c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365C90u, 0x365C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365C98u;
label_365c98:
    // 0x365c98: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x365c98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
label_365c9c:
    // 0x365c9c: 0x26300064  addiu       $s0, $s1, 0x64
    ctx->pc = 0x365c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
label_365ca0:
    // 0x365ca0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x365ca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365ca4:
    // 0x365ca4: 0x26310044  addiu       $s1, $s1, 0x44
    ctx->pc = 0x365ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
label_365ca8:
    // 0x365ca8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x365ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_365cac:
    // 0x365cac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_365cb0:
    if (ctx->pc == 0x365CB0u) {
        ctx->pc = 0x365CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CACu;
        // 0x365cb0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365CB4u;
        goto label_365cb4;
    }
    ctx->pc = 0x365CACu;
    {
        const bool branch_taken_0x365cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x365CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CACu;
        // 0x365cb0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365cac) {
            ctx->pc = 0x365CD4u;
            goto label_365cd4;
        }
    }
    ctx->pc = 0x365CB4u;
label_365cb4:
    // 0x365cb4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x365cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_365cb8:
    // 0x365cb8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x365cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_365cbc:
    // 0x365cbc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x365cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_365cc0:
    // 0x365cc0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x365cc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_365cc4:
    // 0x365cc4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x365cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_365cc8:
    // 0x365cc8: 0x60f809  jalr        $v1
label_365ccc:
    if (ctx->pc == 0x365CCCu) {
        ctx->pc = 0x365CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CC8u;
        // 0x365ccc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365CD0u;
        goto label_365cd0;
    }
    ctx->pc = 0x365CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365CD0u);
        ctx->pc = 0x365CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CC8u;
        // 0x365ccc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365CC8u, 0x365CD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365CD0u;
label_365cd0:
    // 0x365cd0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x365cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_365cd4:
    // 0x365cd4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x365cd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_365cd8:
    // 0x365cd8: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x365cd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_365cdc:
    // 0x365cdc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_365ce0:
    if (ctx->pc == 0x365CE0u) {
        ctx->pc = 0x365CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CDCu;
        // 0x365ce0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365CE4u;
        goto label_365ce4;
    }
    ctx->pc = 0x365CDCu;
    {
        const bool branch_taken_0x365cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x365CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CDCu;
        // 0x365ce0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365cdc) {
            ctx->pc = 0x365CA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_365ca8;
        }
    }
    ctx->pc = 0x365CE4u;
label_365ce4:
    // 0x365ce4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x365ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_365ce8:
    // 0x365ce8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x365ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365cec:
    // 0x365cec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x365cecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_365cf0:
    // 0x365cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365cf4:
    // 0x365cf4: 0x3e00008  jr          $ra
label_365cf8:
    if (ctx->pc == 0x365CF8u) {
        ctx->pc = 0x365CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CF4u;
        // 0x365cf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365CFCu;
        goto label_365cfc;
    }
    ctx->pc = 0x365CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CF4u;
        // 0x365cf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365CFCu;
label_365cfc:
    // 0x365cfc: 0x0  nop
    ctx->pc = 0x365cfcu;
    // NOP
label_365d00:
    // 0x365d00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x365d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_365d04:
    // 0x365d04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x365d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_365d08:
    // 0x365d08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x365d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_365d0c:
    // 0x365d0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x365d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_365d10:
    // 0x365d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365d14:
    // 0x365d14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x365d14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365d18:
    // 0x365d18: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x365d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_365d1c:
    // 0x365d1c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x365d1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_365d20:
    // 0x365d20: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x365d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_365d24:
    // 0x365d24: 0x40f809  jalr        $v0
label_365d28:
    if (ctx->pc == 0x365D28u) {
        ctx->pc = 0x365D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365D24u;
        // 0x365d28: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365D2Cu;
        goto label_365d2c;
    }
    ctx->pc = 0x365D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x365D2Cu);
        ctx->pc = 0x365D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365D24u;
        // 0x365d28: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365D24u, 0x365D2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365D2Cu;
label_365d2c:
    // 0x365d2c: 0x240300d8  addiu       $v1, $zero, 0xD8
    ctx->pc = 0x365d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
label_365d30:
    // 0x365d30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365d34:
    // 0x365d34: 0x2031018  mult        $v0, $s0, $v1
    ctx->pc = 0x365d34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_365d38:
    // 0x365d38: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x365d38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_365d3c:
    // 0x365d3c: 0x26020238  addiu       $v0, $s0, 0x238
    ctx->pc = 0x365d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
label_365d40:
    // 0x365d40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x365d40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_365d44:
    // 0x365d44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x365d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365d48:
    // 0x365d48: 0x3e00008  jr          $ra
label_365d4c:
    if (ctx->pc == 0x365D4Cu) {
        ctx->pc = 0x365D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365D48u;
        // 0x365d4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365D50u;
        goto label_365d50;
    }
    ctx->pc = 0x365D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365D48u;
        // 0x365d4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365D50u;
label_365d50:
    // 0x365d50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x365d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_365d54:
    // 0x365d54: 0x240300d8  addiu       $v1, $zero, 0xD8
    ctx->pc = 0x365d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
label_365d58:
    // 0x365d58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x365d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_365d5c:
    // 0x365d5c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x365d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_365d60:
    // 0x365d60: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x365d60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_365d64:
    // 0x365d64: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x365d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_365d68:
    // 0x365d68: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x365d68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_365d6c:
    // 0x365d6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x365d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365d70:
    // 0x365d70: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x365d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_365d74:
    // 0x365d74: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x365d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_365d78:
    // 0x365d78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x365d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_365d7c:
    // 0x365d7c: 0x24a504e8  addiu       $a1, $a1, 0x4E8
    ctx->pc = 0x365d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1256));
label_365d80:
    // 0x365d80: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x365d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_365d84:
    // 0x365d84: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x365d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_365d88:
    // 0x365d88: 0x2463018c  addiu       $v1, $v1, 0x18C
    ctx->pc = 0x365d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 396));
label_365d8c:
    // 0x365d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365d90:
    // 0x365d90: 0x2239821  addu        $s3, $s1, $v1
    ctx->pc = 0x365d90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_365d94:
    // 0x365d94: 0x245404e0  addiu       $s4, $v0, 0x4E0
    ctx->pc = 0x365d94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 1248));
label_365d98:
    // 0x365d98: 0x267000ac  addiu       $s0, $s3, 0xAC
    ctx->pc = 0x365d98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 172));
label_365d9c:
    // 0x365d9c: 0xc1eb944  jal         func_7AE510
label_365da0:
    if (ctx->pc == 0x365DA0u) {
        ctx->pc = 0x365DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365D9Cu;
        // 0x365da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365DA4u;
        goto label_365da4;
    }
    ctx->pc = 0x365D9Cu;
    SET_GPR_U32(ctx, 31, 0x365DA4u);
    ctx->pc = 0x365DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365D9Cu;
    // 0x365da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x365D9Cu, 0x365DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365DA4u;
label_365da4:
    // 0x365da4: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
label_365da8:
    if (ctx->pc == 0x365DA8u) {
        ctx->pc = 0x365DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DA4u;
        // 0x365da8: 0x240200d8  addiu       $v0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365DACu;
        goto label_365dac;
    }
    ctx->pc = 0x365DA4u;
    {
        const bool branch_taken_0x365da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x365DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DA4u;
        // 0x365da8: 0x240200d8  addiu       $v0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365da4) {
            ctx->pc = 0x365E68u;
            goto label_365e68;
        }
    }
    ctx->pc = 0x365DACu;
label_365dac:
    // 0x365dac: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x365dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_365db0:
    // 0x365db0: 0x2623008c  addiu       $v1, $s1, 0x8C
    ctx->pc = 0x365db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 140));
label_365db4:
    // 0x365db4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x365db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_365db8:
    // 0x365db8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x365db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_365dbc:
    // 0x365dbc: 0x1480002a  bnez        $a0, . + 4 + (0x2A << 2)
label_365dc0:
    if (ctx->pc == 0x365DC0u) {
        ctx->pc = 0x365DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DBCu;
        // 0x365dc0: 0x240200d8  addiu       $v0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365DC4u;
        goto label_365dc4;
    }
    ctx->pc = 0x365DBCu;
    {
        const bool branch_taken_0x365dbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x365DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DBCu;
        // 0x365dc0: 0x240200d8  addiu       $v0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365dbc) {
            ctx->pc = 0x365E68u;
            goto label_365e68;
        }
    }
    ctx->pc = 0x365DC4u;
label_365dc4:
    // 0x365dc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x365dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_365dc8:
    // 0x365dc8: 0xc115ad6  jal         func_456B58
label_365dcc:
    if (ctx->pc == 0x365DCCu) {
        ctx->pc = 0x365DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DC8u;
        // 0x365dcc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365DD0u;
        goto label_365dd0;
    }
    ctx->pc = 0x365DC8u;
    SET_GPR_U32(ctx, 31, 0x365DD0u);
    ctx->pc = 0x365DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365DC8u;
    // 0x365dcc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x365DC8u, 0x365DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365DD0u;
label_365dd0:
    // 0x365dd0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x365dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_365dd4:
    // 0x365dd4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x365dd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_365dd8:
    // 0x365dd8: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x365dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_365ddc:
    // 0x365ddc: 0xa0f809  jalr        $a1
label_365de0:
    if (ctx->pc == 0x365DE0u) {
        ctx->pc = 0x365DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DDCu;
        // 0x365de0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365DE4u;
        goto label_365de4;
    }
    ctx->pc = 0x365DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x365DE4u);
        ctx->pc = 0x365DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DDCu;
        // 0x365de0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365DDCu, 0x365DE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365DE4u;
label_365de4:
    // 0x365de4: 0x8c4b0004  lw          $t3, 0x4($v0)
    ctx->pc = 0x365de4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_365de8:
    // 0x365de8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x365de8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365dec:
    // 0x365dec: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x365decu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365df0:
    // 0x365df0: 0x26270028  addiu       $a3, $s1, 0x28
    ctx->pc = 0x365df0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_365df4:
    // 0x365df4: 0x85640030  lh          $a0, 0x30($t3)
    ctx->pc = 0x365df4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 48)));
label_365df8:
    // 0x365df8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x365df8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_365dfc:
    // 0x365dfc: 0x8d630034  lw          $v1, 0x34($t3)
    ctx->pc = 0x365dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 52)));
label_365e00:
    // 0x365e00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x365e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365e04:
    // 0x365e04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x365e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365e08:
    // 0x365e08: 0x60f809  jalr        $v1
label_365e0c:
    if (ctx->pc == 0x365E0Cu) {
        ctx->pc = 0x365E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E08u;
        // 0x365e0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365E10u;
        goto label_365e10;
    }
    ctx->pc = 0x365E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365E10u);
        ctx->pc = 0x365E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E08u;
        // 0x365e0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365E08u, 0x365E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365E10u;
label_365e10:
    // 0x365e10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x365e10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365e14:
    // 0x365e14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x365e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_365e18:
    // 0x365e18: 0xc0d987c  jal         func_3661F0
label_365e1c:
    if (ctx->pc == 0x365E1Cu) {
        ctx->pc = 0x365E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E18u;
        // 0x365e1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365E20u;
        goto label_365e20;
    }
    ctx->pc = 0x365E18u;
    SET_GPR_U32(ctx, 31, 0x365E20u);
    ctx->pc = 0x365E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365E18u;
    // 0x365e1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3661F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3661F0u, 0x365E18u, 0x365E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365E20u;
label_365e20:
    // 0x365e20: 0x8f882e60  lw          $t0, 0x2E60($gp)
    ctx->pc = 0x365e20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11872)));
label_365e24:
    // 0x365e24: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x365e24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_365e28:
    // 0x365e28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x365e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365e2c:
    // 0x365e2c: 0x24c604f0  addiu       $a2, $a2, 0x4F0
    ctx->pc = 0x365e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1264));
label_365e30:
    // 0x365e30: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x365e30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_365e34:
    // 0x365e34: 0xc1170f4  jal         func_45C3D0
label_365e38:
    if (ctx->pc == 0x365E38u) {
        ctx->pc = 0x365E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E34u;
        // 0x365e38: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365E3Cu;
        goto label_365e3c;
    }
    ctx->pc = 0x365E34u;
    SET_GPR_U32(ctx, 31, 0x365E3Cu);
    ctx->pc = 0x365E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365E34u;
    // 0x365e38: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x365E34u, 0x365E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365E3Cu;
label_365e3c:
    // 0x365e3c: 0xc117224  jal         func_45C890
label_365e40:
    if (ctx->pc == 0x365E40u) {
        ctx->pc = 0x365E44u;
        goto label_365e44;
    }
    ctx->pc = 0x365E3Cu;
    SET_GPR_U32(ctx, 31, 0x365E44u);
    ctx->pc = 0x45C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C890u, 0x365E3Cu, 0x365E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365E44u;
label_365e44:
    // 0x365e44: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x365e44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_365e48:
    // 0x365e48: 0x266500b1  addiu       $a1, $s3, 0xB1
    ctx->pc = 0x365e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 177));
label_365e4c:
    // 0x365e4c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x365e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365e50:
    // 0x365e50: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x365e50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_365e54:
    // 0x365e54: 0x85040030  lh          $a0, 0x30($t0)
    ctx->pc = 0x365e54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 48)));
label_365e58:
    // 0x365e58: 0x8d030034  lw          $v1, 0x34($t0)
    ctx->pc = 0x365e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
label_365e5c:
    // 0x365e5c: 0x60f809  jalr        $v1
label_365e60:
    if (ctx->pc == 0x365E60u) {
        ctx->pc = 0x365E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E5Cu;
        // 0x365e60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365E64u;
        goto label_365e64;
    }
    ctx->pc = 0x365E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365E64u);
        ctx->pc = 0x365E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E5Cu;
        // 0x365e60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365E5Cu, 0x365E64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365E64u;
label_365e64:
    // 0x365e64: 0x240200d8  addiu       $v0, $zero, 0xD8
    ctx->pc = 0x365e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
label_365e68:
    // 0x365e68: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x365e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_365e6c:
    // 0x365e6c: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x365e6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_365e70:
    // 0x365e70: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x365e70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365e74:
    // 0x365e74: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x365e74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_365e78:
    // 0x365e78: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x365e78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_365e7c:
    // 0x365e7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365e80:
    // 0x365e80: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x365e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_365e84:
    // 0x365e84: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x365e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_365e88:
    // 0x365e88: 0x24420238  addiu       $v0, $v0, 0x238
    ctx->pc = 0x365e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 568));
label_365e8c:
    // 0x365e8c: 0x3e00008  jr          $ra
label_365e90:
    if (ctx->pc == 0x365E90u) {
        ctx->pc = 0x365E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E8Cu;
        // 0x365e90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365E94u;
        goto label_365e94;
    }
    ctx->pc = 0x365E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E8Cu;
        // 0x365e90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365E94u;
label_365e94:
    // 0x365e94: 0x0  nop
    ctx->pc = 0x365e94u;
    // NOP
label_365e98:
    // 0x365e98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x365e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_365e9c:
    // 0x365e9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x365e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_365ea0:
    // 0x365ea0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x365ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_365ea4:
    // 0x365ea4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x365ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_365ea8:
    // 0x365ea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x365ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_365eac:
    // 0x365eac: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x365eacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_365eb0:
    // 0x365eb0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x365eb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365eb4:
    // 0x365eb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365eb8:
    // 0x365eb8: 0x2442a908  addiu       $v0, $v0, -0x56F8
    ctx->pc = 0x365eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945032));
label_365ebc:
    // 0x365ebc: 0x2463a8e0  addiu       $v1, $v1, -0x5720
    ctx->pc = 0x365ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944992));
label_365ec0:
    // 0x365ec0: 0x24c6a930  addiu       $a2, $a2, -0x56D0
    ctx->pc = 0x365ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945072));
label_365ec4:
    // 0x365ec4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x365ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_365ec8:
    // 0x365ec8: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x365ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_365ecc:
    // 0x365ecc: 0x2624002c  addiu       $a0, $s1, 0x2C
    ctx->pc = 0x365eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_365ed0:
    // 0x365ed0: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x365ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_365ed4:
    // 0x365ed4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x365ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_365ed8:
    // 0x365ed8: 0xc117b14  jal         func_45EC50
label_365edc:
    if (ctx->pc == 0x365EDCu) {
        ctx->pc = 0x365EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365ED8u;
        // 0x365edc: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365EE0u;
        goto label_365ee0;
    }
    ctx->pc = 0x365ED8u;
    SET_GPR_U32(ctx, 31, 0x365EE0u);
    ctx->pc = 0x365EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365ED8u;
    // 0x365edc: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x365ED8u, 0x365EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365EE0u;
label_365ee0:
    // 0x365ee0: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x365ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_365ee4:
    // 0x365ee4: 0xc0d7682  jal         func_35DA08
label_365ee8:
    if (ctx->pc == 0x365EE8u) {
        ctx->pc = 0x365EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365EE4u;
        // 0x365ee8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365EECu;
        goto label_365eec;
    }
    ctx->pc = 0x365EE4u;
    SET_GPR_U32(ctx, 31, 0x365EECu);
    ctx->pc = 0x365EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365EE4u;
    // 0x365ee8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DA08u, 0x365EE4u, 0x365EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365EECu;
label_365eec:
    // 0x365eec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x365eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_365ef0:
    // 0x365ef0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x365ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_365ef4:
    // 0x365ef4: 0x2442a998  addiu       $v0, $v0, -0x5668
    ctx->pc = 0x365ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945176));
label_365ef8:
    // 0x365ef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365efc:
    // 0x365efc: 0xc0dd9d0  jal         func_376740
label_365f00:
    if (ctx->pc == 0x365F00u) {
        ctx->pc = 0x365F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365EFCu;
        // 0x365f00: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F04u;
        goto label_365f04;
    }
    ctx->pc = 0x365EFCu;
    SET_GPR_U32(ctx, 31, 0x365F04u);
    ctx->pc = 0x365F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365EFCu;
    // 0x365f00: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376740u, 0x365EFCu, 0x365F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365F04u;
label_365f04:
    // 0x365f04: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x365f04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_365f08:
    // 0x365f08: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_365f0c:
    if (ctx->pc == 0x365F0Cu) {
        ctx->pc = 0x365F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F08u;
        // 0x365f0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F10u;
        goto label_365f10;
    }
    ctx->pc = 0x365F08u;
    {
        const bool branch_taken_0x365f08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x365F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F08u;
        // 0x365f0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365f08) {
            ctx->pc = 0x365F1Cu;
            goto label_365f1c;
        }
    }
    ctx->pc = 0x365F10u;
label_365f10:
    // 0x365f10: 0xc115cfa  jal         func_4573E8
label_365f14:
    if (ctx->pc == 0x365F14u) {
        ctx->pc = 0x365F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F10u;
        // 0x365f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F18u;
        goto label_365f18;
    }
    ctx->pc = 0x365F10u;
    SET_GPR_U32(ctx, 31, 0x365F18u);
    ctx->pc = 0x365F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365F10u;
    // 0x365f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x365F10u, 0x365F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365F18u;
label_365f18:
    // 0x365f18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x365f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365f1c:
    // 0x365f1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x365f1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_365f20:
    // 0x365f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365f24:
    // 0x365f24: 0x3e00008  jr          $ra
label_365f28:
    if (ctx->pc == 0x365F28u) {
        ctx->pc = 0x365F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F24u;
        // 0x365f28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F2Cu;
        goto label_365f2c;
    }
    ctx->pc = 0x365F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F24u;
        // 0x365f28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365F2Cu;
label_365f2c:
    // 0x365f2c: 0x0  nop
    ctx->pc = 0x365f2cu;
    // NOP
label_365f30:
    // 0x365f30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x365f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_365f34:
    // 0x365f34: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x365f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_365f38:
    // 0x365f38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x365f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_365f3c:
    // 0x365f3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x365f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_365f40:
    // 0x365f40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x365f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_365f44:
    // 0x365f44: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x365f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_365f48:
    // 0x365f48: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x365f48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365f4c:
    // 0x365f4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x365f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_365f50:
    // 0x365f50: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x365f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_365f54:
    // 0x365f54: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_365f58:
    if (ctx->pc == 0x365F58u) {
        ctx->pc = 0x365F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F54u;
        // 0x365f58: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F5Cu;
        goto label_365f5c;
    }
    ctx->pc = 0x365F54u;
    {
        const bool branch_taken_0x365f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x365F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F54u;
        // 0x365f58: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365f54) {
            ctx->pc = 0x365F80u;
            goto label_365f80;
        }
    }
    ctx->pc = 0x365F5Cu;
label_365f5c:
    // 0x365f5c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x365f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_365f60:
    // 0x365f60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365f64:
    // 0x365f64: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x365f64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_365f68:
    // 0x365f68: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x365f68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_365f6c:
    // 0x365f6c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x365f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_365f70:
    // 0x365f70: 0x60f809  jalr        $v1
label_365f74:
    if (ctx->pc == 0x365F74u) {
        ctx->pc = 0x365F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F70u;
        // 0x365f74: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F78u;
        goto label_365f78;
    }
    ctx->pc = 0x365F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365F78u);
        ctx->pc = 0x365F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F70u;
        // 0x365f74: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365F70u, 0x365F78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365F78u;
label_365f78:
    // 0x365f78: 0x1000004c  b           . + 4 + (0x4C << 2)
label_365f7c:
    if (ctx->pc == 0x365F7Cu) {
        ctx->pc = 0x365F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F78u;
        // 0x365f7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F80u;
        goto label_365f80;
    }
    ctx->pc = 0x365F78u;
    {
        const bool branch_taken_0x365f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x365F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F78u;
        // 0x365f7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365f78) {
            ctx->pc = 0x3660ACu;
            goto label_3660ac;
        }
    }
    ctx->pc = 0x365F80u;
label_365f80:
    // 0x365f80: 0x8f852d64  lw          $a1, 0x2D64($gp)
    ctx->pc = 0x365f80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11620)));
label_365f84:
    // 0x365f84: 0xc0d9d72  jal         func_3675C8
label_365f88:
    if (ctx->pc == 0x365F88u) {
        ctx->pc = 0x365F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F84u;
        // 0x365f88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F8Cu;
        goto label_365f8c;
    }
    ctx->pc = 0x365F84u;
    SET_GPR_U32(ctx, 31, 0x365F8Cu);
    ctx->pc = 0x365F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365F84u;
    // 0x365f88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x365F84u, 0x365F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365F8Cu;
label_365f8c:
    // 0x365f8c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_365f90:
    if (ctx->pc == 0x365F90u) {
        ctx->pc = 0x365F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F8Cu;
        // 0x365f90: 0x2671002c  addiu       $s1, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365F94u;
        goto label_365f94;
    }
    ctx->pc = 0x365F8Cu;
    {
        const bool branch_taken_0x365f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x365F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F8Cu;
        // 0x365f90: 0x2671002c  addiu       $s1, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365f8c) {
            ctx->pc = 0x365FC8u;
            goto label_365fc8;
        }
    }
    ctx->pc = 0x365F94u;
label_365f94:
    // 0x365f94: 0xc115ad6  jal         func_456B58
label_365f98:
    if (ctx->pc == 0x365F98u) {
        ctx->pc = 0x365F9Cu;
        goto label_365f9c;
    }
    ctx->pc = 0x365F94u;
    SET_GPR_U32(ctx, 31, 0x365F9Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x365F94u, 0x365F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365F9Cu;
label_365f9c:
    // 0x365f9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x365f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_365fa0:
    // 0x365fa0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x365fa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_365fa4:
    // 0x365fa4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x365fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_365fa8:
    // 0x365fa8: 0xa0f809  jalr        $a1
label_365fac:
    if (ctx->pc == 0x365FACu) {
        ctx->pc = 0x365FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FA8u;
        // 0x365fac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365FB0u;
        goto label_365fb0;
    }
    ctx->pc = 0x365FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x365FB0u);
        ctx->pc = 0x365FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FA8u;
        // 0x365fac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365FA8u, 0x365FB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365FB0u;
label_365fb0:
    // 0x365fb0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x365fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_365fb4:
    // 0x365fb4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x365fb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_365fb8:
    // 0x365fb8: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x365fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_365fbc:
    // 0x365fbc: 0xa0f809  jalr        $a1
label_365fc0:
    if (ctx->pc == 0x365FC0u) {
        ctx->pc = 0x365FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FBCu;
        // 0x365fc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365FC4u;
        goto label_365fc4;
    }
    ctx->pc = 0x365FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x365FC4u);
        ctx->pc = 0x365FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FBCu;
        // 0x365fc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365FBCu, 0x365FC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365FC4u;
label_365fc4:
    // 0x365fc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x365fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365fc8:
    // 0x365fc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x365fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365fcc:
    // 0x365fcc: 0xc117b46  jal         func_45ED18
label_365fd0:
    if (ctx->pc == 0x365FD0u) {
        ctx->pc = 0x365FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FCCu;
        // 0x365fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365FD4u;
        goto label_365fd4;
    }
    ctx->pc = 0x365FCCu;
    SET_GPR_U32(ctx, 31, 0x365FD4u);
    ctx->pc = 0x365FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365FCCu;
    // 0x365fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x365FCCu, 0x365FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365FD4u;
label_365fd4:
    // 0x365fd4: 0xc117170  jal         func_45C5C0
label_365fd8:
    if (ctx->pc == 0x365FD8u) {
        ctx->pc = 0x365FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FD4u;
        // 0x365fd8: 0xae720084  sw          $s2, 0x84($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365FDCu;
        goto label_365fdc;
    }
    ctx->pc = 0x365FD4u;
    SET_GPR_U32(ctx, 31, 0x365FDCu);
    ctx->pc = 0x365FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365FD4u;
    // 0x365fd8: 0xae720084  sw          $s2, 0x84($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x365FD4u, 0x365FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365FDCu;
label_365fdc:
    // 0x365fdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x365fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_365fe0:
    // 0x365fe0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x365fe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365fe4:
    // 0x365fe4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x365fe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365fe8:
    // 0x365fe8: 0xc11600c  jal         func_458030
label_365fec:
    if (ctx->pc == 0x365FECu) {
        ctx->pc = 0x365FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365FE8u;
        // 0x365fec: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365FF0u;
        goto label_365ff0;
    }
    ctx->pc = 0x365FE8u;
    SET_GPR_U32(ctx, 31, 0x365FF0u);
    ctx->pc = 0x365FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365FE8u;
    // 0x365fec: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x365FE8u, 0x365FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365FF0u;
label_365ff0:
    // 0x365ff0: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x365ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_365ff4:
    // 0x365ff4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x365ff4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_365ff8:
    // 0x365ff8: 0x261004f8  addiu       $s0, $s0, 0x4F8
    ctx->pc = 0x365ff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1272));
label_365ffc:
    // 0x365ffc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x365ffcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_366000:
    // 0x366000: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x366000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_366004:
    // 0x366004: 0x40f809  jalr        $v0
label_366008:
    if (ctx->pc == 0x366008u) {
        ctx->pc = 0x366008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366004u;
        // 0x366008: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36600Cu;
        goto label_36600c;
    }
    ctx->pc = 0x366004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36600Cu);
        ctx->pc = 0x366008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366004u;
        // 0x366008: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366004u, 0x36600Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36600Cu;
label_36600c:
    // 0x36600c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36600cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_366010:
    // 0x366010: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x366010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366014:
    // 0x366014: 0xc116110  jal         func_458440
label_366018:
    if (ctx->pc == 0x366018u) {
        ctx->pc = 0x366018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366014u;
        // 0x366018: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36601Cu;
        goto label_36601c;
    }
    ctx->pc = 0x366014u;
    SET_GPR_U32(ctx, 31, 0x36601Cu);
    ctx->pc = 0x366018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366014u;
    // 0x366018: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x366014u, 0x36601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36601Cu;
label_36601c:
    // 0x36601c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36601cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_366020:
    // 0x366020: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x366020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_366024:
    // 0x366024: 0x24a5eee8  addiu       $a1, $a1, -0x1118
    ctx->pc = 0x366024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962920));
label_366028:
    // 0x366028: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x366028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36602c:
    // 0x36602c: 0xc1161a0  jal         func_458680
label_366030:
    if (ctx->pc == 0x366030u) {
        ctx->pc = 0x366030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36602Cu;
        // 0x366030: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366034u;
        goto label_366034;
    }
    ctx->pc = 0x36602Cu;
    SET_GPR_U32(ctx, 31, 0x366034u);
    ctx->pc = 0x366030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36602Cu;
    // 0x366030: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x36602Cu, 0x366034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366034u;
label_366034:
    // 0x366034: 0xc117a02  jal         func_45E808
label_366038:
    if (ctx->pc == 0x366038u) {
        ctx->pc = 0x36603Cu;
        goto label_36603c;
    }
    ctx->pc = 0x366034u;
    SET_GPR_U32(ctx, 31, 0x36603Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x366034u, 0x36603Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36603Cu;
label_36603c:
    // 0x36603c: 0xc117170  jal         func_45C5C0
label_366040:
    if (ctx->pc == 0x366040u) {
        ctx->pc = 0x366040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36603Cu;
        // 0x366040: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366044u;
        goto label_366044;
    }
    ctx->pc = 0x36603Cu;
    SET_GPR_U32(ctx, 31, 0x366044u);
    ctx->pc = 0x366040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36603Cu;
    // 0x366040: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36603Cu, 0x366044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366044u;
label_366044:
    // 0x366044: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x366044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366048:
    // 0x366048: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x366048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36604c:
    // 0x36604c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36604cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_366050:
    // 0x366050: 0xc115ce6  jal         func_457398
label_366054:
    if (ctx->pc == 0x366054u) {
        ctx->pc = 0x366054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366050u;
        // 0x366054: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366058u;
        goto label_366058;
    }
    ctx->pc = 0x366050u;
    SET_GPR_U32(ctx, 31, 0x366058u);
    ctx->pc = 0x366054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366050u;
    // 0x366054: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x366050u, 0x366058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366058u;
label_366058:
    // 0x366058: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x366058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_36605c:
    // 0x36605c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36605cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366060:
    // 0x366060: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x366060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_366064:
    // 0x366064: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x366064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_366068:
    // 0x366068: 0x40f809  jalr        $v0
label_36606c:
    if (ctx->pc == 0x36606Cu) {
        ctx->pc = 0x36606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366068u;
        // 0x36606c: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366070u;
        goto label_366070;
    }
    ctx->pc = 0x366068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366070u);
        ctx->pc = 0x36606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366068u;
        // 0x36606c: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366068u, 0x366070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366070u;
label_366070:
    // 0x366070: 0x26660024  addiu       $a2, $s3, 0x24
    ctx->pc = 0x366070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_366074:
    // 0x366074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x366074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366078:
    // 0x366078: 0xc0d9636  jal         func_3658D8
label_36607c:
    if (ctx->pc == 0x36607Cu) {
        ctx->pc = 0x36607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366078u;
        // 0x36607c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366080u;
        goto label_366080;
    }
    ctx->pc = 0x366078u;
    SET_GPR_U32(ctx, 31, 0x366080u);
    ctx->pc = 0x36607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366078u;
    // 0x36607c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3658D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3658D8u, 0x366078u, 0x366080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366080u;
label_366080:
    // 0x366080: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x366080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366084:
    // 0x366084: 0xc117a4c  jal         func_45E930
label_366088:
    if (ctx->pc == 0x366088u) {
        ctx->pc = 0x366088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366084u;
        // 0x366088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36608Cu;
        goto label_36608c;
    }
    ctx->pc = 0x366084u;
    SET_GPR_U32(ctx, 31, 0x36608Cu);
    ctx->pc = 0x366088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366084u;
    // 0x366088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x366084u, 0x36608Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36608Cu;
label_36608c:
    // 0x36608c: 0xc1197a2  jal         func_465E88
label_366090:
    if (ctx->pc == 0x366090u) {
        ctx->pc = 0x366090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36608Cu;
        // 0x366090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366094u;
        goto label_366094;
    }
    ctx->pc = 0x36608Cu;
    SET_GPR_U32(ctx, 31, 0x366094u);
    ctx->pc = 0x366090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36608Cu;
    // 0x366090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x36608Cu, 0x366094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366094u;
label_366094:
    // 0x366094: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x366094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366098:
    // 0x366098: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x366098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36609c:
    // 0x36609c: 0xae700040  sw          $s0, 0x40($s3)
    ctx->pc = 0x36609cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 16));
label_3660a0:
    // 0x3660a0: 0xc11608c  jal         func_458230
label_3660a4:
    if (ctx->pc == 0x3660A4u) {
        ctx->pc = 0x3660A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3660A0u;
        // 0x3660a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3660A8u;
        goto label_3660a8;
    }
    ctx->pc = 0x3660A0u;
    SET_GPR_U32(ctx, 31, 0x3660A8u);
    ctx->pc = 0x3660A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3660A0u;
    // 0x3660a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3660A0u, 0x3660A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3660A8u;
label_3660a8:
    // 0x3660a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3660a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3660ac:
    // 0x3660ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3660acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3660b0:
    // 0x3660b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3660b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3660b4:
    // 0x3660b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3660b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3660b8:
    // 0x3660b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3660b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3660bc:
    // 0x3660bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3660bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3660c0:
    // 0x3660c0: 0x3e00008  jr          $ra
label_3660c4:
    if (ctx->pc == 0x3660C4u) {
        ctx->pc = 0x3660C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3660C0u;
        // 0x3660c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3660C8u;
        goto label_3660c8;
    }
    ctx->pc = 0x3660C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3660C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3660C0u;
        // 0x3660c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3660C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3660C8u;
label_3660c8:
    // 0x3660c8: 0x3e00008  jr          $ra
label_3660cc:
    if (ctx->pc == 0x3660CCu) {
        ctx->pc = 0x3660D0u;
        goto label_3660d0;
    }
    ctx->pc = 0x3660C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3660C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3660D0u;
label_3660d0:
    // 0x3660d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3660d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3660d4:
    // 0x3660d4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3660d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3660d8:
    // 0x3660d8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3660d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3660dc:
    // 0x3660dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3660dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3660e0:
    // 0x3660e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3660e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3660e4:
    // 0x3660e4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3660e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3660e8:
    // 0x3660e8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3660e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3660ec:
    // 0x3660ec: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3660ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3660f0:
    // 0x3660f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3660f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3660f4:
    // 0x3660f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3660f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3660f8:
    // 0x3660f8: 0xc0d988a  jal         func_366228
label_3660fc:
    if (ctx->pc == 0x3660FCu) {
        ctx->pc = 0x3660FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3660F8u;
        // 0x3660fc: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366100u;
        goto label_366100;
    }
    ctx->pc = 0x3660F8u;
    SET_GPR_U32(ctx, 31, 0x366100u);
    ctx->pc = 0x3660FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3660F8u;
    // 0x3660fc: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366228u, 0x3660F8u, 0x366100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366100u;
label_366100:
    // 0x366100: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x366100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_366104:
    // 0x366104: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
label_366108:
    if (ctx->pc == 0x366108u) {
        ctx->pc = 0x366108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366104u;
        // 0x366108: 0x241000d8  addiu       $s0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36610Cu;
        goto label_36610c;
    }
    ctx->pc = 0x366104u;
    {
        const bool branch_taken_0x366104 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x366108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366104u;
        // 0x366108: 0x241000d8  addiu       $s0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366104) {
            ctx->pc = 0x366150u;
            goto label_366150;
        }
    }
    ctx->pc = 0x36610Cu;
label_36610c:
    // 0x36610c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x36610cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_366110:
    // 0x366110: 0x2701018  mult        $v0, $s3, $s0
    ctx->pc = 0x366110u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_366114:
    // 0x366114: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x366114u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_366118:
    // 0x366118: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x366118u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36611c:
    // 0x36611c: 0x26310500  addiu       $s1, $s1, 0x500
    ctx->pc = 0x36611cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1280));
label_366120:
    // 0x366120: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x366120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_366124:
    // 0x366124: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x366124u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_366128:
    // 0x366128: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x366128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36612c:
    // 0x36612c: 0x40f809  jalr        $v0
label_366130:
    if (ctx->pc == 0x366130u) {
        ctx->pc = 0x366130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36612Cu;
        // 0x366130: 0x26100238  addiu       $s0, $s0, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366134u;
        goto label_366134;
    }
    ctx->pc = 0x36612Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366134u);
        ctx->pc = 0x366130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36612Cu;
        // 0x366130: 0x26100238  addiu       $s0, $s0, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36612Cu, 0x366134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366134u;
label_366134:
    // 0x366134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x366134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366138:
    // 0x366138: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x366138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36613c:
    // 0x36613c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36613cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366140:
    // 0x366140: 0xc1170f4  jal         func_45C3D0
label_366144:
    if (ctx->pc == 0x366144u) {
        ctx->pc = 0x366144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366140u;
        // 0x366144: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366148u;
        goto label_366148;
    }
    ctx->pc = 0x366140u;
    SET_GPR_U32(ctx, 31, 0x366148u);
    ctx->pc = 0x366144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366140u;
    // 0x366144: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x366140u, 0x366148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366148u;
label_366148:
    // 0x366148: 0x1000000f  b           . + 4 + (0xF << 2)
label_36614c:
    if (ctx->pc == 0x36614Cu) {
        ctx->pc = 0x36614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366148u;
        // 0x36614c: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366150u;
        goto label_366150;
    }
    ctx->pc = 0x366148u;
    {
        const bool branch_taken_0x366148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366148u;
        // 0x36614c: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366148) {
            ctx->pc = 0x366188u;
            goto label_366188;
        }
    }
    ctx->pc = 0x366150u;
label_366150:
    // 0x366150: 0xc117224  jal         func_45C890
label_366154:
    if (ctx->pc == 0x366154u) {
        ctx->pc = 0x366158u;
        goto label_366158;
    }
    ctx->pc = 0x366150u;
    SET_GPR_U32(ctx, 31, 0x366158u);
    ctx->pc = 0x45C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C890u, 0x366150u, 0x366158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366158u;
label_366158:
    // 0x366158: 0x240600d8  addiu       $a2, $zero, 0xD8
    ctx->pc = 0x366158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
label_36615c:
    // 0x36615c: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x36615cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_366160:
    // 0x366160: 0x2661818  mult        $v1, $s3, $a2
    ctx->pc = 0x366160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_366164:
    // 0x366164: 0x8f852e70  lw          $a1, 0x2E70($gp)
    ctx->pc = 0x366164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11888)));
label_366168:
    // 0x366168: 0x85040030  lh          $a0, 0x30($t0)
    ctx->pc = 0x366168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 48)));
label_36616c:
    // 0x36616c: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x36616cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_366170:
    // 0x366170: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x366170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_366174:
    // 0x366174: 0x723021  addu        $a2, $v1, $s2
    ctx->pc = 0x366174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_366178:
    // 0x366178: 0x8d030034  lw          $v1, 0x34($t0)
    ctx->pc = 0x366178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
label_36617c:
    // 0x36617c: 0x60f809  jalr        $v1
label_366180:
    if (ctx->pc == 0x366180u) {
        ctx->pc = 0x366180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36617Cu;
        // 0x366180: 0x24c60238  addiu       $a2, $a2, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366184u;
        goto label_366184;
    }
    ctx->pc = 0x36617Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366184u);
        ctx->pc = 0x366180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36617Cu;
        // 0x366180: 0x24c60238  addiu       $a2, $a2, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 568));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36617Cu, 0x366184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366184u;
label_366184:
    // 0x366184: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x366184u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_366188:
    // 0x366188: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x366188u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_36618c:
    // 0x36618c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_366190:
    if (ctx->pc == 0x366190u) {
        ctx->pc = 0x366190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36618Cu;
        // 0x366190: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366194u;
        goto label_366194;
    }
    ctx->pc = 0x36618Cu;
    {
        const bool branch_taken_0x36618c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x366190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36618Cu;
        // 0x366190: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36618c) {
            ctx->pc = 0x3661CCu;
            goto label_3661cc;
        }
    }
    ctx->pc = 0x366194u;
label_366194:
    // 0x366194: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x366194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366198:
    // 0x366198: 0xc117016  jal         func_45C058
label_36619c:
    if (ctx->pc == 0x36619Cu) {
        ctx->pc = 0x36619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366198u;
        // 0x36619c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3661A0u;
        goto label_3661a0;
    }
    ctx->pc = 0x366198u;
    SET_GPR_U32(ctx, 31, 0x3661A0u);
    ctx->pc = 0x36619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366198u;
    // 0x36619c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x366198u, 0x3661A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3661A0u;
label_3661a0:
    // 0x3661a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3661a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3661a4:
    // 0x3661a4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x3661a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3661a8:
    // 0x3661a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3661a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3661ac:
    // 0x3661ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3661acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3661b0:
    // 0x3661b0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3661b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3661b4:
    // 0x3661b4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3661b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3661b8:
    // 0x3661b8: 0x60f809  jalr        $v1
label_3661bc:
    if (ctx->pc == 0x3661BCu) {
        ctx->pc = 0x3661BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661B8u;
        // 0x3661bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3661C0u;
        goto label_3661c0;
    }
    ctx->pc = 0x3661B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3661C0u);
        ctx->pc = 0x3661BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661B8u;
        // 0x3661bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3661B8u, 0x3661C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3661C0u;
label_3661c0:
    // 0x3661c0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3661c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3661c4:
    // 0x3661c4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_3661c8:
    if (ctx->pc == 0x3661C8u) {
        ctx->pc = 0x3661C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661C4u;
        // 0x3661c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3661CCu;
        goto label_3661cc;
    }
    ctx->pc = 0x3661C4u;
    {
        const bool branch_taken_0x3661c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3661C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661C4u;
        // 0x3661c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3661c4) {
            ctx->pc = 0x366198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_366198;
        }
    }
    ctx->pc = 0x3661CCu;
label_3661cc:
    // 0x3661cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3661ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3661d0:
    // 0x3661d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3661d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3661d4:
    // 0x3661d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3661d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3661d8:
    // 0x3661d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3661d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3661dc:
    // 0x3661dc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3661dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3661e0:
    // 0x3661e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3661e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3661e4:
    // 0x3661e4: 0x3e00008  jr          $ra
label_3661e8:
    if (ctx->pc == 0x3661E8u) {
        ctx->pc = 0x3661E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661E4u;
        // 0x3661e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3661ECu;
        goto label_3661ec;
    }
    ctx->pc = 0x3661E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3661E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3661E4u;
        // 0x3661e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3661E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3661ECu;
label_3661ec:
    // 0x3661ec: 0x0  nop
    ctx->pc = 0x3661ecu;
    // NOP
}
