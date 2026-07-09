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

// Function: sub_00361A80
// Address: 0x361a80 - 0x362028
void sub_00361A80_0x361a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00361A80_0x361a80");
#endif

    switch (ctx->pc) {
        case 0x361a80u: goto label_361a80;
        case 0x361a84u: goto label_361a84;
        case 0x361a88u: goto label_361a88;
        case 0x361a8cu: goto label_361a8c;
        case 0x361a90u: goto label_361a90;
        case 0x361a94u: goto label_361a94;
        case 0x361a98u: goto label_361a98;
        case 0x361a9cu: goto label_361a9c;
        case 0x361aa0u: goto label_361aa0;
        case 0x361aa4u: goto label_361aa4;
        case 0x361aa8u: goto label_361aa8;
        case 0x361aacu: goto label_361aac;
        case 0x361ab0u: goto label_361ab0;
        case 0x361ab4u: goto label_361ab4;
        case 0x361ab8u: goto label_361ab8;
        case 0x361abcu: goto label_361abc;
        case 0x361ac0u: goto label_361ac0;
        case 0x361ac4u: goto label_361ac4;
        case 0x361ac8u: goto label_361ac8;
        case 0x361accu: goto label_361acc;
        case 0x361ad0u: goto label_361ad0;
        case 0x361ad4u: goto label_361ad4;
        case 0x361ad8u: goto label_361ad8;
        case 0x361adcu: goto label_361adc;
        case 0x361ae0u: goto label_361ae0;
        case 0x361ae4u: goto label_361ae4;
        case 0x361ae8u: goto label_361ae8;
        case 0x361aecu: goto label_361aec;
        case 0x361af0u: goto label_361af0;
        case 0x361af4u: goto label_361af4;
        case 0x361af8u: goto label_361af8;
        case 0x361afcu: goto label_361afc;
        case 0x361b00u: goto label_361b00;
        case 0x361b04u: goto label_361b04;
        case 0x361b08u: goto label_361b08;
        case 0x361b0cu: goto label_361b0c;
        case 0x361b10u: goto label_361b10;
        case 0x361b14u: goto label_361b14;
        case 0x361b18u: goto label_361b18;
        case 0x361b1cu: goto label_361b1c;
        case 0x361b20u: goto label_361b20;
        case 0x361b24u: goto label_361b24;
        case 0x361b28u: goto label_361b28;
        case 0x361b2cu: goto label_361b2c;
        case 0x361b30u: goto label_361b30;
        case 0x361b34u: goto label_361b34;
        case 0x361b38u: goto label_361b38;
        case 0x361b3cu: goto label_361b3c;
        case 0x361b40u: goto label_361b40;
        case 0x361b44u: goto label_361b44;
        case 0x361b48u: goto label_361b48;
        case 0x361b4cu: goto label_361b4c;
        case 0x361b50u: goto label_361b50;
        case 0x361b54u: goto label_361b54;
        case 0x361b58u: goto label_361b58;
        case 0x361b5cu: goto label_361b5c;
        case 0x361b60u: goto label_361b60;
        case 0x361b64u: goto label_361b64;
        case 0x361b68u: goto label_361b68;
        case 0x361b6cu: goto label_361b6c;
        case 0x361b70u: goto label_361b70;
        case 0x361b74u: goto label_361b74;
        case 0x361b78u: goto label_361b78;
        case 0x361b7cu: goto label_361b7c;
        case 0x361b80u: goto label_361b80;
        case 0x361b84u: goto label_361b84;
        case 0x361b88u: goto label_361b88;
        case 0x361b8cu: goto label_361b8c;
        case 0x361b90u: goto label_361b90;
        case 0x361b94u: goto label_361b94;
        case 0x361b98u: goto label_361b98;
        case 0x361b9cu: goto label_361b9c;
        case 0x361ba0u: goto label_361ba0;
        case 0x361ba4u: goto label_361ba4;
        case 0x361ba8u: goto label_361ba8;
        case 0x361bacu: goto label_361bac;
        case 0x361bb0u: goto label_361bb0;
        case 0x361bb4u: goto label_361bb4;
        case 0x361bb8u: goto label_361bb8;
        case 0x361bbcu: goto label_361bbc;
        case 0x361bc0u: goto label_361bc0;
        case 0x361bc4u: goto label_361bc4;
        case 0x361bc8u: goto label_361bc8;
        case 0x361bccu: goto label_361bcc;
        case 0x361bd0u: goto label_361bd0;
        case 0x361bd4u: goto label_361bd4;
        case 0x361bd8u: goto label_361bd8;
        case 0x361bdcu: goto label_361bdc;
        case 0x361be0u: goto label_361be0;
        case 0x361be4u: goto label_361be4;
        case 0x361be8u: goto label_361be8;
        case 0x361becu: goto label_361bec;
        case 0x361bf0u: goto label_361bf0;
        case 0x361bf4u: goto label_361bf4;
        case 0x361bf8u: goto label_361bf8;
        case 0x361bfcu: goto label_361bfc;
        case 0x361c00u: goto label_361c00;
        case 0x361c04u: goto label_361c04;
        case 0x361c08u: goto label_361c08;
        case 0x361c0cu: goto label_361c0c;
        case 0x361c10u: goto label_361c10;
        case 0x361c14u: goto label_361c14;
        case 0x361c18u: goto label_361c18;
        case 0x361c1cu: goto label_361c1c;
        case 0x361c20u: goto label_361c20;
        case 0x361c24u: goto label_361c24;
        case 0x361c28u: goto label_361c28;
        case 0x361c2cu: goto label_361c2c;
        case 0x361c30u: goto label_361c30;
        case 0x361c34u: goto label_361c34;
        case 0x361c38u: goto label_361c38;
        case 0x361c3cu: goto label_361c3c;
        case 0x361c40u: goto label_361c40;
        case 0x361c44u: goto label_361c44;
        case 0x361c48u: goto label_361c48;
        case 0x361c4cu: goto label_361c4c;
        case 0x361c50u: goto label_361c50;
        case 0x361c54u: goto label_361c54;
        case 0x361c58u: goto label_361c58;
        case 0x361c5cu: goto label_361c5c;
        case 0x361c60u: goto label_361c60;
        case 0x361c64u: goto label_361c64;
        case 0x361c68u: goto label_361c68;
        case 0x361c6cu: goto label_361c6c;
        case 0x361c70u: goto label_361c70;
        case 0x361c74u: goto label_361c74;
        case 0x361c78u: goto label_361c78;
        case 0x361c7cu: goto label_361c7c;
        case 0x361c80u: goto label_361c80;
        case 0x361c84u: goto label_361c84;
        case 0x361c88u: goto label_361c88;
        case 0x361c8cu: goto label_361c8c;
        case 0x361c90u: goto label_361c90;
        case 0x361c94u: goto label_361c94;
        case 0x361c98u: goto label_361c98;
        case 0x361c9cu: goto label_361c9c;
        case 0x361ca0u: goto label_361ca0;
        case 0x361ca4u: goto label_361ca4;
        case 0x361ca8u: goto label_361ca8;
        case 0x361cacu: goto label_361cac;
        case 0x361cb0u: goto label_361cb0;
        case 0x361cb4u: goto label_361cb4;
        case 0x361cb8u: goto label_361cb8;
        case 0x361cbcu: goto label_361cbc;
        case 0x361cc0u: goto label_361cc0;
        case 0x361cc4u: goto label_361cc4;
        case 0x361cc8u: goto label_361cc8;
        case 0x361cccu: goto label_361ccc;
        case 0x361cd0u: goto label_361cd0;
        case 0x361cd4u: goto label_361cd4;
        case 0x361cd8u: goto label_361cd8;
        case 0x361cdcu: goto label_361cdc;
        case 0x361ce0u: goto label_361ce0;
        case 0x361ce4u: goto label_361ce4;
        case 0x361ce8u: goto label_361ce8;
        case 0x361cecu: goto label_361cec;
        case 0x361cf0u: goto label_361cf0;
        case 0x361cf4u: goto label_361cf4;
        case 0x361cf8u: goto label_361cf8;
        case 0x361cfcu: goto label_361cfc;
        case 0x361d00u: goto label_361d00;
        case 0x361d04u: goto label_361d04;
        case 0x361d08u: goto label_361d08;
        case 0x361d0cu: goto label_361d0c;
        case 0x361d10u: goto label_361d10;
        case 0x361d14u: goto label_361d14;
        case 0x361d18u: goto label_361d18;
        case 0x361d1cu: goto label_361d1c;
        case 0x361d20u: goto label_361d20;
        case 0x361d24u: goto label_361d24;
        case 0x361d28u: goto label_361d28;
        case 0x361d2cu: goto label_361d2c;
        case 0x361d30u: goto label_361d30;
        case 0x361d34u: goto label_361d34;
        case 0x361d38u: goto label_361d38;
        case 0x361d3cu: goto label_361d3c;
        case 0x361d40u: goto label_361d40;
        case 0x361d44u: goto label_361d44;
        case 0x361d48u: goto label_361d48;
        case 0x361d4cu: goto label_361d4c;
        case 0x361d50u: goto label_361d50;
        case 0x361d54u: goto label_361d54;
        case 0x361d58u: goto label_361d58;
        case 0x361d5cu: goto label_361d5c;
        case 0x361d60u: goto label_361d60;
        case 0x361d64u: goto label_361d64;
        case 0x361d68u: goto label_361d68;
        case 0x361d6cu: goto label_361d6c;
        case 0x361d70u: goto label_361d70;
        case 0x361d74u: goto label_361d74;
        case 0x361d78u: goto label_361d78;
        case 0x361d7cu: goto label_361d7c;
        case 0x361d80u: goto label_361d80;
        case 0x361d84u: goto label_361d84;
        case 0x361d88u: goto label_361d88;
        case 0x361d8cu: goto label_361d8c;
        case 0x361d90u: goto label_361d90;
        case 0x361d94u: goto label_361d94;
        case 0x361d98u: goto label_361d98;
        case 0x361d9cu: goto label_361d9c;
        case 0x361da0u: goto label_361da0;
        case 0x361da4u: goto label_361da4;
        case 0x361da8u: goto label_361da8;
        case 0x361dacu: goto label_361dac;
        case 0x361db0u: goto label_361db0;
        case 0x361db4u: goto label_361db4;
        case 0x361db8u: goto label_361db8;
        case 0x361dbcu: goto label_361dbc;
        case 0x361dc0u: goto label_361dc0;
        case 0x361dc4u: goto label_361dc4;
        case 0x361dc8u: goto label_361dc8;
        case 0x361dccu: goto label_361dcc;
        case 0x361dd0u: goto label_361dd0;
        case 0x361dd4u: goto label_361dd4;
        case 0x361dd8u: goto label_361dd8;
        case 0x361ddcu: goto label_361ddc;
        case 0x361de0u: goto label_361de0;
        case 0x361de4u: goto label_361de4;
        case 0x361de8u: goto label_361de8;
        case 0x361decu: goto label_361dec;
        case 0x361df0u: goto label_361df0;
        case 0x361df4u: goto label_361df4;
        case 0x361df8u: goto label_361df8;
        case 0x361dfcu: goto label_361dfc;
        case 0x361e00u: goto label_361e00;
        case 0x361e04u: goto label_361e04;
        case 0x361e08u: goto label_361e08;
        case 0x361e0cu: goto label_361e0c;
        case 0x361e10u: goto label_361e10;
        case 0x361e14u: goto label_361e14;
        case 0x361e18u: goto label_361e18;
        case 0x361e1cu: goto label_361e1c;
        case 0x361e20u: goto label_361e20;
        case 0x361e24u: goto label_361e24;
        case 0x361e28u: goto label_361e28;
        case 0x361e2cu: goto label_361e2c;
        case 0x361e30u: goto label_361e30;
        case 0x361e34u: goto label_361e34;
        case 0x361e38u: goto label_361e38;
        case 0x361e3cu: goto label_361e3c;
        case 0x361e40u: goto label_361e40;
        case 0x361e44u: goto label_361e44;
        case 0x361e48u: goto label_361e48;
        case 0x361e4cu: goto label_361e4c;
        case 0x361e50u: goto label_361e50;
        case 0x361e54u: goto label_361e54;
        case 0x361e58u: goto label_361e58;
        case 0x361e5cu: goto label_361e5c;
        case 0x361e60u: goto label_361e60;
        case 0x361e64u: goto label_361e64;
        case 0x361e68u: goto label_361e68;
        case 0x361e6cu: goto label_361e6c;
        case 0x361e70u: goto label_361e70;
        case 0x361e74u: goto label_361e74;
        case 0x361e78u: goto label_361e78;
        case 0x361e7cu: goto label_361e7c;
        case 0x361e80u: goto label_361e80;
        case 0x361e84u: goto label_361e84;
        case 0x361e88u: goto label_361e88;
        case 0x361e8cu: goto label_361e8c;
        case 0x361e90u: goto label_361e90;
        case 0x361e94u: goto label_361e94;
        case 0x361e98u: goto label_361e98;
        case 0x361e9cu: goto label_361e9c;
        case 0x361ea0u: goto label_361ea0;
        case 0x361ea4u: goto label_361ea4;
        case 0x361ea8u: goto label_361ea8;
        case 0x361eacu: goto label_361eac;
        case 0x361eb0u: goto label_361eb0;
        case 0x361eb4u: goto label_361eb4;
        case 0x361eb8u: goto label_361eb8;
        case 0x361ebcu: goto label_361ebc;
        case 0x361ec0u: goto label_361ec0;
        case 0x361ec4u: goto label_361ec4;
        case 0x361ec8u: goto label_361ec8;
        case 0x361eccu: goto label_361ecc;
        case 0x361ed0u: goto label_361ed0;
        case 0x361ed4u: goto label_361ed4;
        case 0x361ed8u: goto label_361ed8;
        case 0x361edcu: goto label_361edc;
        case 0x361ee0u: goto label_361ee0;
        case 0x361ee4u: goto label_361ee4;
        case 0x361ee8u: goto label_361ee8;
        case 0x361eecu: goto label_361eec;
        case 0x361ef0u: goto label_361ef0;
        case 0x361ef4u: goto label_361ef4;
        case 0x361ef8u: goto label_361ef8;
        case 0x361efcu: goto label_361efc;
        case 0x361f00u: goto label_361f00;
        case 0x361f04u: goto label_361f04;
        case 0x361f08u: goto label_361f08;
        case 0x361f0cu: goto label_361f0c;
        case 0x361f10u: goto label_361f10;
        case 0x361f14u: goto label_361f14;
        case 0x361f18u: goto label_361f18;
        case 0x361f1cu: goto label_361f1c;
        case 0x361f20u: goto label_361f20;
        case 0x361f24u: goto label_361f24;
        case 0x361f28u: goto label_361f28;
        case 0x361f2cu: goto label_361f2c;
        case 0x361f30u: goto label_361f30;
        case 0x361f34u: goto label_361f34;
        case 0x361f38u: goto label_361f38;
        case 0x361f3cu: goto label_361f3c;
        case 0x361f40u: goto label_361f40;
        case 0x361f44u: goto label_361f44;
        case 0x361f48u: goto label_361f48;
        case 0x361f4cu: goto label_361f4c;
        case 0x361f50u: goto label_361f50;
        case 0x361f54u: goto label_361f54;
        case 0x361f58u: goto label_361f58;
        case 0x361f5cu: goto label_361f5c;
        case 0x361f60u: goto label_361f60;
        case 0x361f64u: goto label_361f64;
        case 0x361f68u: goto label_361f68;
        case 0x361f6cu: goto label_361f6c;
        case 0x361f70u: goto label_361f70;
        case 0x361f74u: goto label_361f74;
        case 0x361f78u: goto label_361f78;
        case 0x361f7cu: goto label_361f7c;
        case 0x361f80u: goto label_361f80;
        case 0x361f84u: goto label_361f84;
        case 0x361f88u: goto label_361f88;
        case 0x361f8cu: goto label_361f8c;
        case 0x361f90u: goto label_361f90;
        case 0x361f94u: goto label_361f94;
        case 0x361f98u: goto label_361f98;
        case 0x361f9cu: goto label_361f9c;
        case 0x361fa0u: goto label_361fa0;
        case 0x361fa4u: goto label_361fa4;
        case 0x361fa8u: goto label_361fa8;
        case 0x361facu: goto label_361fac;
        case 0x361fb0u: goto label_361fb0;
        case 0x361fb4u: goto label_361fb4;
        case 0x361fb8u: goto label_361fb8;
        case 0x361fbcu: goto label_361fbc;
        case 0x361fc0u: goto label_361fc0;
        case 0x361fc4u: goto label_361fc4;
        case 0x361fc8u: goto label_361fc8;
        case 0x361fccu: goto label_361fcc;
        case 0x361fd0u: goto label_361fd0;
        case 0x361fd4u: goto label_361fd4;
        case 0x361fd8u: goto label_361fd8;
        case 0x361fdcu: goto label_361fdc;
        case 0x361fe0u: goto label_361fe0;
        case 0x361fe4u: goto label_361fe4;
        case 0x361fe8u: goto label_361fe8;
        case 0x361fecu: goto label_361fec;
        case 0x361ff0u: goto label_361ff0;
        case 0x361ff4u: goto label_361ff4;
        case 0x361ff8u: goto label_361ff8;
        case 0x361ffcu: goto label_361ffc;
        case 0x362000u: goto label_362000;
        case 0x362004u: goto label_362004;
        case 0x362008u: goto label_362008;
        case 0x36200cu: goto label_36200c;
        case 0x362010u: goto label_362010;
        case 0x362014u: goto label_362014;
        case 0x362018u: goto label_362018;
        case 0x36201cu: goto label_36201c;
        case 0x362020u: goto label_362020;
        case 0x362024u: goto label_362024;
        default: break;
    }

    ctx->pc = 0x361a80u;

label_361a80:
    // 0x361a80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x361a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_361a84:
    // 0x361a84: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x361a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_361a88:
    // 0x361a88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x361a88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_361a8c:
    // 0x361a8c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x361a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_361a90:
    // 0x361a90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x361a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_361a94:
    // 0x361a94: 0xc1171e8  jal         func_45C7A0
label_361a98:
    if (ctx->pc == 0x361A98u) {
        ctx->pc = 0x361A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361A94u;
        // 0x361a98: 0x26110010  addiu       $s1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361A9Cu;
        goto label_361a9c;
    }
    ctx->pc = 0x361A94u;
    SET_GPR_U32(ctx, 31, 0x361A9Cu);
    ctx->pc = 0x361A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361A94u;
    // 0x361a98: 0x26110010  addiu       $s1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C7A0u, 0x361A94u, 0x361A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361A9Cu;
label_361a9c:
    // 0x361a9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x361a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_361aa0:
    // 0x361aa0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x361aa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_361aa4:
    // 0x361aa4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x361aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_361aa8:
    // 0x361aa8: 0xa0f809  jalr        $a1
label_361aac:
    if (ctx->pc == 0x361AACu) {
        ctx->pc = 0x361AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361AA8u;
        // 0x361aac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361AB0u;
        goto label_361ab0;
    }
    ctx->pc = 0x361AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x361AB0u);
        ctx->pc = 0x361AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361AA8u;
        // 0x361aac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361AA8u, 0x361AB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361AB0u;
label_361ab0:
    // 0x361ab0: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x361ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_361ab4:
    // 0x361ab4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x361ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_361ab8:
    // 0x361ab8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x361ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_361abc:
    // 0x361abc: 0xc11703a  jal         func_45C0E8
label_361ac0:
    if (ctx->pc == 0x361AC0u) {
        ctx->pc = 0x361AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361ABCu;
        // 0x361ac0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361AC4u;
        goto label_361ac4;
    }
    ctx->pc = 0x361ABCu;
    SET_GPR_U32(ctx, 31, 0x361AC4u);
    ctx->pc = 0x361AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361ABCu;
    // 0x361ac0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x361ABCu, 0x361AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361AC4u;
label_361ac4:
    // 0x361ac4: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x361ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_361ac8:
    // 0x361ac8: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x361ac8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_361acc:
    // 0x361acc: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x361accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
label_361ad0:
    // 0x361ad0: 0xc11703a  jal         func_45C0E8
label_361ad4:
    if (ctx->pc == 0x361AD4u) {
        ctx->pc = 0x361AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361AD0u;
        // 0x361ad4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361AD8u;
        goto label_361ad8;
    }
    ctx->pc = 0x361AD0u;
    SET_GPR_U32(ctx, 31, 0x361AD8u);
    ctx->pc = 0x361AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361AD0u;
    // 0x361ad4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x361AD0u, 0x361AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361AD8u;
label_361ad8:
    // 0x361ad8: 0x8e0400b0  lw          $a0, 0xB0($s0)
    ctx->pc = 0x361ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
label_361adc:
    // 0x361adc: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x361adcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_361ae0:
    // 0x361ae0: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x361ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
label_361ae4:
    // 0x361ae4: 0xc11703a  jal         func_45C0E8
label_361ae8:
    if (ctx->pc == 0x361AE8u) {
        ctx->pc = 0x361AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361AE4u;
        // 0x361ae8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361AECu;
        goto label_361aec;
    }
    ctx->pc = 0x361AE4u;
    SET_GPR_U32(ctx, 31, 0x361AECu);
    ctx->pc = 0x361AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361AE4u;
    // 0x361ae8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x361AE4u, 0x361AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361AECu;
label_361aec:
    // 0x361aec: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x361aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_361af0:
    // 0x361af0: 0x37a5000c  ori         $a1, $sp, 0xC
    ctx->pc = 0x361af0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
label_361af4:
    // 0x361af4: 0xafb1000c  sw          $s1, 0xC($sp)
    ctx->pc = 0x361af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
label_361af8:
    // 0x361af8: 0xc11703a  jal         func_45C0E8
label_361afc:
    if (ctx->pc == 0x361AFCu) {
        ctx->pc = 0x361AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361AF8u;
        // 0x361afc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361B00u;
        goto label_361b00;
    }
    ctx->pc = 0x361AF8u;
    SET_GPR_U32(ctx, 31, 0x361B00u);
    ctx->pc = 0x361AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361AF8u;
    // 0x361afc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x361AF8u, 0x361B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361B00u;
label_361b00:
    // 0x361b00: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x361b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_361b04:
    // 0x361b04: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x361b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_361b08:
    // 0x361b08: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x361b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
label_361b0c:
    // 0x361b0c: 0xc11703a  jal         func_45C0E8
label_361b10:
    if (ctx->pc == 0x361B10u) {
        ctx->pc = 0x361B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361B0Cu;
        // 0x361b10: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361B14u;
        goto label_361b14;
    }
    ctx->pc = 0x361B0Cu;
    SET_GPR_U32(ctx, 31, 0x361B14u);
    ctx->pc = 0x361B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361B0Cu;
    // 0x361b10: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x361B0Cu, 0x361B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361B14u;
label_361b14:
    // 0x361b14: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361b18:
    // 0x361b18: 0x8f86283c  lw          $a2, 0x283C($gp)
    ctx->pc = 0x361b18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10300)));
label_361b1c:
    // 0x361b1c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361b1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361b20:
    // 0x361b20: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361b24:
    // 0x361b24: 0x8f852838  lw          $a1, 0x2838($gp)
    ctx->pc = 0x361b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10296)));
label_361b28:
    // 0x361b28: 0x60f809  jalr        $v1
label_361b2c:
    if (ctx->pc == 0x361B2Cu) {
        ctx->pc = 0x361B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361B28u;
        // 0x361b2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361B30u;
        goto label_361b30;
    }
    ctx->pc = 0x361B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361B30u);
        ctx->pc = 0x361B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361B28u;
        // 0x361b2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361B28u, 0x361B30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361B30u;
label_361b30:
    // 0x361b30: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x361b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_361b34:
    // 0x361b34: 0xc115d5a  jal         func_457568
label_361b38:
    if (ctx->pc == 0x361B38u) {
        ctx->pc = 0x361B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361B34u;
        // 0x361b38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361B3Cu;
        goto label_361b3c;
    }
    ctx->pc = 0x361B34u;
    SET_GPR_U32(ctx, 31, 0x361B3Cu);
    ctx->pc = 0x361B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361B34u;
    // 0x361b38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361B34u, 0x361B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361B3Cu;
label_361b3c:
    // 0x361b3c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361b40:
    // 0x361b40: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x361b40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_361b44:
    // 0x361b44: 0x8f862840  lw          $a2, 0x2840($gp)
    ctx->pc = 0x361b44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10304)));
label_361b48:
    // 0x361b48: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361b48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361b4c:
    // 0x361b4c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361b50:
    // 0x361b50: 0x8f852838  lw          $a1, 0x2838($gp)
    ctx->pc = 0x361b50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10296)));
label_361b54:
    // 0x361b54: 0x60f809  jalr        $v1
label_361b58:
    if (ctx->pc == 0x361B58u) {
        ctx->pc = 0x361B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361B54u;
        // 0x361b58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361B5Cu;
        goto label_361b5c;
    }
    ctx->pc = 0x361B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361B5Cu);
        ctx->pc = 0x361B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361B54u;
        // 0x361b58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361B54u, 0x361B5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361B5Cu;
label_361b5c:
    // 0x361b5c: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x361b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_361b60:
    // 0x361b60: 0xc115d5a  jal         func_457568
label_361b64:
    if (ctx->pc == 0x361B64u) {
        ctx->pc = 0x361B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361B60u;
        // 0x361b64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361B68u;
        goto label_361b68;
    }
    ctx->pc = 0x361B60u;
    SET_GPR_U32(ctx, 31, 0x361B68u);
    ctx->pc = 0x361B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361B60u;
    // 0x361b64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361B60u, 0x361B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361B68u;
label_361b68:
    // 0x361b68: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361b6c:
    // 0x361b6c: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x361b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_361b70:
    // 0x361b70: 0x8f86284c  lw          $a2, 0x284C($gp)
    ctx->pc = 0x361b70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10316)));
label_361b74:
    // 0x361b74: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361b74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361b78:
    // 0x361b78: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361b7c:
    // 0x361b7c: 0x8f852838  lw          $a1, 0x2838($gp)
    ctx->pc = 0x361b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10296)));
label_361b80:
    // 0x361b80: 0x60f809  jalr        $v1
label_361b84:
    if (ctx->pc == 0x361B84u) {
        ctx->pc = 0x361B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361B80u;
        // 0x361b84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361B88u;
        goto label_361b88;
    }
    ctx->pc = 0x361B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361B88u);
        ctx->pc = 0x361B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361B80u;
        // 0x361b84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361B80u, 0x361B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361B88u;
label_361b88:
    // 0x361b88: 0x8e040074  lw          $a0, 0x74($s0)
    ctx->pc = 0x361b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_361b8c:
    // 0x361b8c: 0xc115d5a  jal         func_457568
label_361b90:
    if (ctx->pc == 0x361B90u) {
        ctx->pc = 0x361B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361B8Cu;
        // 0x361b90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361B94u;
        goto label_361b94;
    }
    ctx->pc = 0x361B8Cu;
    SET_GPR_U32(ctx, 31, 0x361B94u);
    ctx->pc = 0x361B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361B8Cu;
    // 0x361b90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361B8Cu, 0x361B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361B94u;
label_361b94:
    // 0x361b94: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361b98:
    // 0x361b98: 0xae000074  sw          $zero, 0x74($s0)
    ctx->pc = 0x361b98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 0));
label_361b9c:
    // 0x361b9c: 0x8f862868  lw          $a2, 0x2868($gp)
    ctx->pc = 0x361b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10344)));
label_361ba0:
    // 0x361ba0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361ba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361ba4:
    // 0x361ba4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361ba8:
    // 0x361ba8: 0x8f852838  lw          $a1, 0x2838($gp)
    ctx->pc = 0x361ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10296)));
label_361bac:
    // 0x361bac: 0x60f809  jalr        $v1
label_361bb0:
    if (ctx->pc == 0x361BB0u) {
        ctx->pc = 0x361BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361BACu;
        // 0x361bb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361BB4u;
        goto label_361bb4;
    }
    ctx->pc = 0x361BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361BB4u);
        ctx->pc = 0x361BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361BACu;
        // 0x361bb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361BACu, 0x361BB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361BB4u;
label_361bb4:
    // 0x361bb4: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x361bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_361bb8:
    // 0x361bb8: 0xc115d5a  jal         func_457568
label_361bbc:
    if (ctx->pc == 0x361BBCu) {
        ctx->pc = 0x361BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361BB8u;
        // 0x361bbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361BC0u;
        goto label_361bc0;
    }
    ctx->pc = 0x361BB8u;
    SET_GPR_U32(ctx, 31, 0x361BC0u);
    ctx->pc = 0x361BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361BB8u;
    // 0x361bbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361BB8u, 0x361BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361BC0u;
label_361bc0:
    // 0x361bc0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361bc4:
    // 0x361bc4: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x361bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_361bc8:
    // 0x361bc8: 0x8f86286c  lw          $a2, 0x286C($gp)
    ctx->pc = 0x361bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10348)));
label_361bcc:
    // 0x361bcc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361bccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361bd0:
    // 0x361bd0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361bd4:
    // 0x361bd4: 0x8f852838  lw          $a1, 0x2838($gp)
    ctx->pc = 0x361bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10296)));
label_361bd8:
    // 0x361bd8: 0x60f809  jalr        $v1
label_361bdc:
    if (ctx->pc == 0x361BDCu) {
        ctx->pc = 0x361BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361BD8u;
        // 0x361bdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361BE0u;
        goto label_361be0;
    }
    ctx->pc = 0x361BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361BE0u);
        ctx->pc = 0x361BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361BD8u;
        // 0x361bdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361BD8u, 0x361BE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361BE0u;
label_361be0:
    // 0x361be0: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x361be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_361be4:
    // 0x361be4: 0xc115d5a  jal         func_457568
label_361be8:
    if (ctx->pc == 0x361BE8u) {
        ctx->pc = 0x361BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361BE4u;
        // 0x361be8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361BECu;
        goto label_361bec;
    }
    ctx->pc = 0x361BE4u;
    SET_GPR_U32(ctx, 31, 0x361BECu);
    ctx->pc = 0x361BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361BE4u;
    // 0x361be8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361BE4u, 0x361BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361BECu;
label_361bec:
    // 0x361bec: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361bf0:
    // 0x361bf0: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x361bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
label_361bf4:
    // 0x361bf4: 0x8f862888  lw          $a2, 0x2888($gp)
    ctx->pc = 0x361bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10376)));
label_361bf8:
    // 0x361bf8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361bf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361bfc:
    // 0x361bfc: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361c00:
    // 0x361c00: 0x8f852878  lw          $a1, 0x2878($gp)
    ctx->pc = 0x361c00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
label_361c04:
    // 0x361c04: 0x60f809  jalr        $v1
label_361c08:
    if (ctx->pc == 0x361C08u) {
        ctx->pc = 0x361C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361C04u;
        // 0x361c08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361C0Cu;
        goto label_361c0c;
    }
    ctx->pc = 0x361C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361C0Cu);
        ctx->pc = 0x361C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361C04u;
        // 0x361c08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361C04u, 0x361C0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361C0Cu;
label_361c0c:
    // 0x361c0c: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x361c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_361c10:
    // 0x361c10: 0xc115d5a  jal         func_457568
label_361c14:
    if (ctx->pc == 0x361C14u) {
        ctx->pc = 0x361C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361C10u;
        // 0x361c14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361C18u;
        goto label_361c18;
    }
    ctx->pc = 0x361C10u;
    SET_GPR_U32(ctx, 31, 0x361C18u);
    ctx->pc = 0x361C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361C10u;
    // 0x361c14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361C10u, 0x361C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361C18u;
label_361c18:
    // 0x361c18: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361c1c:
    // 0x361c1c: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x361c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_361c20:
    // 0x361c20: 0x8f862894  lw          $a2, 0x2894($gp)
    ctx->pc = 0x361c20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10388)));
label_361c24:
    // 0x361c24: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361c24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361c28:
    // 0x361c28: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361c2c:
    // 0x361c2c: 0x8f852878  lw          $a1, 0x2878($gp)
    ctx->pc = 0x361c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
label_361c30:
    // 0x361c30: 0x60f809  jalr        $v1
label_361c34:
    if (ctx->pc == 0x361C34u) {
        ctx->pc = 0x361C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361C30u;
        // 0x361c34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361C38u;
        goto label_361c38;
    }
    ctx->pc = 0x361C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361C38u);
        ctx->pc = 0x361C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361C30u;
        // 0x361c34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361C30u, 0x361C38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361C38u;
label_361c38:
    // 0x361c38: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x361c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_361c3c:
    // 0x361c3c: 0xc115d5a  jal         func_457568
label_361c40:
    if (ctx->pc == 0x361C40u) {
        ctx->pc = 0x361C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361C3Cu;
        // 0x361c40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361C44u;
        goto label_361c44;
    }
    ctx->pc = 0x361C3Cu;
    SET_GPR_U32(ctx, 31, 0x361C44u);
    ctx->pc = 0x361C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361C3Cu;
    // 0x361c40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361C3Cu, 0x361C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361C44u;
label_361c44:
    // 0x361c44: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361c48:
    // 0x361c48: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x361c48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_361c4c:
    // 0x361c4c: 0x8f862898  lw          $a2, 0x2898($gp)
    ctx->pc = 0x361c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10392)));
label_361c50:
    // 0x361c50: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361c50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361c54:
    // 0x361c54: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361c58:
    // 0x361c58: 0x8f852878  lw          $a1, 0x2878($gp)
    ctx->pc = 0x361c58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
label_361c5c:
    // 0x361c5c: 0x60f809  jalr        $v1
label_361c60:
    if (ctx->pc == 0x361C60u) {
        ctx->pc = 0x361C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361C5Cu;
        // 0x361c60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361C64u;
        goto label_361c64;
    }
    ctx->pc = 0x361C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361C64u);
        ctx->pc = 0x361C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361C5Cu;
        // 0x361c60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361C5Cu, 0x361C64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361C64u;
label_361c64:
    // 0x361c64: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x361c64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_361c68:
    // 0x361c68: 0xc115d5a  jal         func_457568
label_361c6c:
    if (ctx->pc == 0x361C6Cu) {
        ctx->pc = 0x361C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361C68u;
        // 0x361c6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361C70u;
        goto label_361c70;
    }
    ctx->pc = 0x361C68u;
    SET_GPR_U32(ctx, 31, 0x361C70u);
    ctx->pc = 0x361C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361C68u;
    // 0x361c6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361C68u, 0x361C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361C70u;
label_361c70:
    // 0x361c70: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361c74:
    // 0x361c74: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x361c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
label_361c78:
    // 0x361c78: 0x8f8628a8  lw          $a2, 0x28A8($gp)
    ctx->pc = 0x361c78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10408)));
label_361c7c:
    // 0x361c7c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361c7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361c80:
    // 0x361c80: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361c84:
    // 0x361c84: 0x8f852878  lw          $a1, 0x2878($gp)
    ctx->pc = 0x361c84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
label_361c88:
    // 0x361c88: 0x60f809  jalr        $v1
label_361c8c:
    if (ctx->pc == 0x361C8Cu) {
        ctx->pc = 0x361C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361C88u;
        // 0x361c8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361C90u;
        goto label_361c90;
    }
    ctx->pc = 0x361C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361C90u);
        ctx->pc = 0x361C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361C88u;
        // 0x361c8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361C88u, 0x361C90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361C90u;
label_361c90:
    // 0x361c90: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x361c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_361c94:
    // 0x361c94: 0xc115d5a  jal         func_457568
label_361c98:
    if (ctx->pc == 0x361C98u) {
        ctx->pc = 0x361C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361C94u;
        // 0x361c98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361C9Cu;
        goto label_361c9c;
    }
    ctx->pc = 0x361C94u;
    SET_GPR_U32(ctx, 31, 0x361C9Cu);
    ctx->pc = 0x361C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361C94u;
    // 0x361c98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361C94u, 0x361C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361C9Cu;
label_361c9c:
    // 0x361c9c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361ca0:
    // 0x361ca0: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x361ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_361ca4:
    // 0x361ca4: 0x8f8628ac  lw          $a2, 0x28AC($gp)
    ctx->pc = 0x361ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10412)));
label_361ca8:
    // 0x361ca8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361ca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361cac:
    // 0x361cac: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361cb0:
    // 0x361cb0: 0x8f852878  lw          $a1, 0x2878($gp)
    ctx->pc = 0x361cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
label_361cb4:
    // 0x361cb4: 0x60f809  jalr        $v1
label_361cb8:
    if (ctx->pc == 0x361CB8u) {
        ctx->pc = 0x361CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361CB4u;
        // 0x361cb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361CBCu;
        goto label_361cbc;
    }
    ctx->pc = 0x361CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361CBCu);
        ctx->pc = 0x361CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361CB4u;
        // 0x361cb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361CB4u, 0x361CBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361CBCu;
label_361cbc:
    // 0x361cbc: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x361cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_361cc0:
    // 0x361cc0: 0xc115d5a  jal         func_457568
label_361cc4:
    if (ctx->pc == 0x361CC4u) {
        ctx->pc = 0x361CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361CC0u;
        // 0x361cc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361CC8u;
        goto label_361cc8;
    }
    ctx->pc = 0x361CC0u;
    SET_GPR_U32(ctx, 31, 0x361CC8u);
    ctx->pc = 0x361CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361CC0u;
    // 0x361cc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361CC0u, 0x361CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361CC8u;
label_361cc8:
    // 0x361cc8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361ccc:
    // 0x361ccc: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x361cccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
label_361cd0:
    // 0x361cd0: 0x8f8628c0  lw          $a2, 0x28C0($gp)
    ctx->pc = 0x361cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10432)));
label_361cd4:
    // 0x361cd4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361cd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361cd8:
    // 0x361cd8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361cdc:
    // 0x361cdc: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x361cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_361ce0:
    // 0x361ce0: 0x60f809  jalr        $v1
label_361ce4:
    if (ctx->pc == 0x361CE4u) {
        ctx->pc = 0x361CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361CE0u;
        // 0x361ce4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361CE8u;
        goto label_361ce8;
    }
    ctx->pc = 0x361CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361CE8u);
        ctx->pc = 0x361CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361CE0u;
        // 0x361ce4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361CE0u, 0x361CE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361CE8u;
label_361ce8:
    // 0x361ce8: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x361ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_361cec:
    // 0x361cec: 0xc115d5a  jal         func_457568
label_361cf0:
    if (ctx->pc == 0x361CF0u) {
        ctx->pc = 0x361CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361CECu;
        // 0x361cf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361CF4u;
        goto label_361cf4;
    }
    ctx->pc = 0x361CECu;
    SET_GPR_U32(ctx, 31, 0x361CF4u);
    ctx->pc = 0x361CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361CECu;
    // 0x361cf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361CECu, 0x361CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361CF4u;
label_361cf4:
    // 0x361cf4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361cf8:
    // 0x361cf8: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x361cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
label_361cfc:
    // 0x361cfc: 0x8f8628d8  lw          $a2, 0x28D8($gp)
    ctx->pc = 0x361cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10456)));
label_361d00:
    // 0x361d00: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361d00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361d04:
    // 0x361d04: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361d08:
    // 0x361d08: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x361d08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_361d0c:
    // 0x361d0c: 0x60f809  jalr        $v1
label_361d10:
    if (ctx->pc == 0x361D10u) {
        ctx->pc = 0x361D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361D0Cu;
        // 0x361d10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361D14u;
        goto label_361d14;
    }
    ctx->pc = 0x361D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361D14u);
        ctx->pc = 0x361D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361D0Cu;
        // 0x361d10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361D0Cu, 0x361D14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361D14u;
label_361d14:
    // 0x361d14: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x361d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_361d18:
    // 0x361d18: 0xc115d5a  jal         func_457568
label_361d1c:
    if (ctx->pc == 0x361D1Cu) {
        ctx->pc = 0x361D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361D18u;
        // 0x361d1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361D20u;
        goto label_361d20;
    }
    ctx->pc = 0x361D18u;
    SET_GPR_U32(ctx, 31, 0x361D20u);
    ctx->pc = 0x361D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361D18u;
    // 0x361d1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361D18u, 0x361D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361D20u;
label_361d20:
    // 0x361d20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361d24:
    // 0x361d24: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x361d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
label_361d28:
    // 0x361d28: 0x8f8628e4  lw          $a2, 0x28E4($gp)
    ctx->pc = 0x361d28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10468)));
label_361d2c:
    // 0x361d2c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361d2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361d30:
    // 0x361d30: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361d34:
    // 0x361d34: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x361d34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_361d38:
    // 0x361d38: 0x60f809  jalr        $v1
label_361d3c:
    if (ctx->pc == 0x361D3Cu) {
        ctx->pc = 0x361D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361D38u;
        // 0x361d3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361D40u;
        goto label_361d40;
    }
    ctx->pc = 0x361D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361D40u);
        ctx->pc = 0x361D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361D38u;
        // 0x361d3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361D38u, 0x361D40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361D40u;
label_361d40:
    // 0x361d40: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x361d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_361d44:
    // 0x361d44: 0xc115d5a  jal         func_457568
label_361d48:
    if (ctx->pc == 0x361D48u) {
        ctx->pc = 0x361D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361D44u;
        // 0x361d48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361D4Cu;
        goto label_361d4c;
    }
    ctx->pc = 0x361D44u;
    SET_GPR_U32(ctx, 31, 0x361D4Cu);
    ctx->pc = 0x361D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361D44u;
    // 0x361d48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361D44u, 0x361D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361D4Cu;
label_361d4c:
    // 0x361d4c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361d50:
    // 0x361d50: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x361d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
label_361d54:
    // 0x361d54: 0x8f8628e8  lw          $a2, 0x28E8($gp)
    ctx->pc = 0x361d54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10472)));
label_361d58:
    // 0x361d58: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361d58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361d5c:
    // 0x361d5c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361d60:
    // 0x361d60: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x361d60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_361d64:
    // 0x361d64: 0x60f809  jalr        $v1
label_361d68:
    if (ctx->pc == 0x361D68u) {
        ctx->pc = 0x361D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361D64u;
        // 0x361d68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361D6Cu;
        goto label_361d6c;
    }
    ctx->pc = 0x361D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361D6Cu);
        ctx->pc = 0x361D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361D64u;
        // 0x361d68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361D64u, 0x361D6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361D6Cu;
label_361d6c:
    // 0x361d6c: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x361d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_361d70:
    // 0x361d70: 0xc115d5a  jal         func_457568
label_361d74:
    if (ctx->pc == 0x361D74u) {
        ctx->pc = 0x361D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361D70u;
        // 0x361d74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361D78u;
        goto label_361d78;
    }
    ctx->pc = 0x361D70u;
    SET_GPR_U32(ctx, 31, 0x361D78u);
    ctx->pc = 0x361D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361D70u;
    // 0x361d74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361D70u, 0x361D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361D78u;
label_361d78:
    // 0x361d78: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361d7c:
    // 0x361d7c: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x361d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
label_361d80:
    // 0x361d80: 0x8f862900  lw          $a2, 0x2900($gp)
    ctx->pc = 0x361d80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10496)));
label_361d84:
    // 0x361d84: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361d84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361d88:
    // 0x361d88: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361d8c:
    // 0x361d8c: 0x8f8528f0  lw          $a1, 0x28F0($gp)
    ctx->pc = 0x361d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361d90:
    // 0x361d90: 0x60f809  jalr        $v1
label_361d94:
    if (ctx->pc == 0x361D94u) {
        ctx->pc = 0x361D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361D90u;
        // 0x361d94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361D98u;
        goto label_361d98;
    }
    ctx->pc = 0x361D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361D98u);
        ctx->pc = 0x361D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361D90u;
        // 0x361d94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361D90u, 0x361D98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361D98u;
label_361d98:
    // 0x361d98: 0x8e040078  lw          $a0, 0x78($s0)
    ctx->pc = 0x361d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_361d9c:
    // 0x361d9c: 0xc115d5a  jal         func_457568
label_361da0:
    if (ctx->pc == 0x361DA0u) {
        ctx->pc = 0x361DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361D9Cu;
        // 0x361da0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361DA4u;
        goto label_361da4;
    }
    ctx->pc = 0x361D9Cu;
    SET_GPR_U32(ctx, 31, 0x361DA4u);
    ctx->pc = 0x361DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361D9Cu;
    // 0x361da0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361D9Cu, 0x361DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361DA4u;
label_361da4:
    // 0x361da4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361da8:
    // 0x361da8: 0xae000078  sw          $zero, 0x78($s0)
    ctx->pc = 0x361da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 0));
label_361dac:
    // 0x361dac: 0x8f862910  lw          $a2, 0x2910($gp)
    ctx->pc = 0x361dacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10512)));
label_361db0:
    // 0x361db0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361db0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361db4:
    // 0x361db4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361db8:
    // 0x361db8: 0x8f8528f0  lw          $a1, 0x28F0($gp)
    ctx->pc = 0x361db8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361dbc:
    // 0x361dbc: 0x60f809  jalr        $v1
label_361dc0:
    if (ctx->pc == 0x361DC0u) {
        ctx->pc = 0x361DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361DBCu;
        // 0x361dc0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361DC4u;
        goto label_361dc4;
    }
    ctx->pc = 0x361DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361DC4u);
        ctx->pc = 0x361DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361DBCu;
        // 0x361dc0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361DBCu, 0x361DC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361DC4u;
label_361dc4:
    // 0x361dc4: 0x8e04007c  lw          $a0, 0x7C($s0)
    ctx->pc = 0x361dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_361dc8:
    // 0x361dc8: 0xc115d5a  jal         func_457568
label_361dcc:
    if (ctx->pc == 0x361DCCu) {
        ctx->pc = 0x361DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361DC8u;
        // 0x361dcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361DD0u;
        goto label_361dd0;
    }
    ctx->pc = 0x361DC8u;
    SET_GPR_U32(ctx, 31, 0x361DD0u);
    ctx->pc = 0x361DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361DC8u;
    // 0x361dcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361DC8u, 0x361DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361DD0u;
label_361dd0:
    // 0x361dd0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361dd4:
    // 0x361dd4: 0xae00007c  sw          $zero, 0x7C($s0)
    ctx->pc = 0x361dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 0));
label_361dd8:
    // 0x361dd8: 0x8f862920  lw          $a2, 0x2920($gp)
    ctx->pc = 0x361dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10528)));
label_361ddc:
    // 0x361ddc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361ddcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361de0:
    // 0x361de0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361de4:
    // 0x361de4: 0x8f8528f0  lw          $a1, 0x28F0($gp)
    ctx->pc = 0x361de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361de8:
    // 0x361de8: 0x60f809  jalr        $v1
label_361dec:
    if (ctx->pc == 0x361DECu) {
        ctx->pc = 0x361DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361DE8u;
        // 0x361dec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361DF0u;
        goto label_361df0;
    }
    ctx->pc = 0x361DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361DF0u);
        ctx->pc = 0x361DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361DE8u;
        // 0x361dec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361DE8u, 0x361DF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361DF0u;
label_361df0:
    // 0x361df0: 0x8e040080  lw          $a0, 0x80($s0)
    ctx->pc = 0x361df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_361df4:
    // 0x361df4: 0xc115d5a  jal         func_457568
label_361df8:
    if (ctx->pc == 0x361DF8u) {
        ctx->pc = 0x361DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361DF4u;
        // 0x361df8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361DFCu;
        goto label_361dfc;
    }
    ctx->pc = 0x361DF4u;
    SET_GPR_U32(ctx, 31, 0x361DFCu);
    ctx->pc = 0x361DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361DF4u;
    // 0x361df8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361DF4u, 0x361DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361DFCu;
label_361dfc:
    // 0x361dfc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361e00:
    // 0x361e00: 0xae000080  sw          $zero, 0x80($s0)
    ctx->pc = 0x361e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
label_361e04:
    // 0x361e04: 0x8f862930  lw          $a2, 0x2930($gp)
    ctx->pc = 0x361e04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10544)));
label_361e08:
    // 0x361e08: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361e08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361e0c:
    // 0x361e0c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361e10:
    // 0x361e10: 0x8f8528f0  lw          $a1, 0x28F0($gp)
    ctx->pc = 0x361e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361e14:
    // 0x361e14: 0x60f809  jalr        $v1
label_361e18:
    if (ctx->pc == 0x361E18u) {
        ctx->pc = 0x361E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361E14u;
        // 0x361e18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361E1Cu;
        goto label_361e1c;
    }
    ctx->pc = 0x361E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361E1Cu);
        ctx->pc = 0x361E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361E14u;
        // 0x361e18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361E14u, 0x361E1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361E1Cu;
label_361e1c:
    // 0x361e1c: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x361e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_361e20:
    // 0x361e20: 0xc115d5a  jal         func_457568
label_361e24:
    if (ctx->pc == 0x361E24u) {
        ctx->pc = 0x361E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361E20u;
        // 0x361e24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361E28u;
        goto label_361e28;
    }
    ctx->pc = 0x361E20u;
    SET_GPR_U32(ctx, 31, 0x361E28u);
    ctx->pc = 0x361E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361E20u;
    // 0x361e24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361E20u, 0x361E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361E28u;
label_361e28:
    // 0x361e28: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361e2c:
    // 0x361e2c: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x361e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
label_361e30:
    // 0x361e30: 0x8f862940  lw          $a2, 0x2940($gp)
    ctx->pc = 0x361e30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10560)));
label_361e34:
    // 0x361e34: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361e34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361e38:
    // 0x361e38: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361e3c:
    // 0x361e3c: 0x8f8528f0  lw          $a1, 0x28F0($gp)
    ctx->pc = 0x361e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361e40:
    // 0x361e40: 0x60f809  jalr        $v1
label_361e44:
    if (ctx->pc == 0x361E44u) {
        ctx->pc = 0x361E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361E40u;
        // 0x361e44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361E48u;
        goto label_361e48;
    }
    ctx->pc = 0x361E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361E48u);
        ctx->pc = 0x361E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361E40u;
        // 0x361e44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361E40u, 0x361E48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361E48u;
label_361e48:
    // 0x361e48: 0x8e040088  lw          $a0, 0x88($s0)
    ctx->pc = 0x361e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_361e4c:
    // 0x361e4c: 0xc115d5a  jal         func_457568
label_361e50:
    if (ctx->pc == 0x361E50u) {
        ctx->pc = 0x361E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361E4Cu;
        // 0x361e50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361E54u;
        goto label_361e54;
    }
    ctx->pc = 0x361E4Cu;
    SET_GPR_U32(ctx, 31, 0x361E54u);
    ctx->pc = 0x361E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361E4Cu;
    // 0x361e50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361E4Cu, 0x361E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361E54u;
label_361e54:
    // 0x361e54: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361e58:
    // 0x361e58: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x361e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
label_361e5c:
    // 0x361e5c: 0x8f862950  lw          $a2, 0x2950($gp)
    ctx->pc = 0x361e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10576)));
label_361e60:
    // 0x361e60: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361e60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361e64:
    // 0x361e64: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361e68:
    // 0x361e68: 0x8f8528f0  lw          $a1, 0x28F0($gp)
    ctx->pc = 0x361e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361e6c:
    // 0x361e6c: 0x60f809  jalr        $v1
label_361e70:
    if (ctx->pc == 0x361E70u) {
        ctx->pc = 0x361E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361E6Cu;
        // 0x361e70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361E74u;
        goto label_361e74;
    }
    ctx->pc = 0x361E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361E74u);
        ctx->pc = 0x361E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361E6Cu;
        // 0x361e70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361E6Cu, 0x361E74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361E74u;
label_361e74:
    // 0x361e74: 0x8e04008c  lw          $a0, 0x8C($s0)
    ctx->pc = 0x361e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_361e78:
    // 0x361e78: 0xc115d5a  jal         func_457568
label_361e7c:
    if (ctx->pc == 0x361E7Cu) {
        ctx->pc = 0x361E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361E78u;
        // 0x361e7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361E80u;
        goto label_361e80;
    }
    ctx->pc = 0x361E78u;
    SET_GPR_U32(ctx, 31, 0x361E80u);
    ctx->pc = 0x361E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361E78u;
    // 0x361e7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361E78u, 0x361E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361E80u;
label_361e80:
    // 0x361e80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361e84:
    // 0x361e84: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x361e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
label_361e88:
    // 0x361e88: 0x8f862960  lw          $a2, 0x2960($gp)
    ctx->pc = 0x361e88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10592)));
label_361e8c:
    // 0x361e8c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361e8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361e90:
    // 0x361e90: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361e94:
    // 0x361e94: 0x8f8528f0  lw          $a1, 0x28F0($gp)
    ctx->pc = 0x361e94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361e98:
    // 0x361e98: 0x60f809  jalr        $v1
label_361e9c:
    if (ctx->pc == 0x361E9Cu) {
        ctx->pc = 0x361E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361E98u;
        // 0x361e9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361EA0u;
        goto label_361ea0;
    }
    ctx->pc = 0x361E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361EA0u);
        ctx->pc = 0x361E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361E98u;
        // 0x361e9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361E98u, 0x361EA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361EA0u;
label_361ea0:
    // 0x361ea0: 0x8e040090  lw          $a0, 0x90($s0)
    ctx->pc = 0x361ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_361ea4:
    // 0x361ea4: 0xc115d5a  jal         func_457568
label_361ea8:
    if (ctx->pc == 0x361EA8u) {
        ctx->pc = 0x361EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361EA4u;
        // 0x361ea8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361EACu;
        goto label_361eac;
    }
    ctx->pc = 0x361EA4u;
    SET_GPR_U32(ctx, 31, 0x361EACu);
    ctx->pc = 0x361EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361EA4u;
    // 0x361ea8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361EA4u, 0x361EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361EACu;
label_361eac:
    // 0x361eac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361eb0:
    // 0x361eb0: 0xae000090  sw          $zero, 0x90($s0)
    ctx->pc = 0x361eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 0));
label_361eb4:
    // 0x361eb4: 0x8f862970  lw          $a2, 0x2970($gp)
    ctx->pc = 0x361eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10608)));
label_361eb8:
    // 0x361eb8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361eb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361ebc:
    // 0x361ebc: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361ec0:
    // 0x361ec0: 0x8f8528f0  lw          $a1, 0x28F0($gp)
    ctx->pc = 0x361ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361ec4:
    // 0x361ec4: 0x60f809  jalr        $v1
label_361ec8:
    if (ctx->pc == 0x361EC8u) {
        ctx->pc = 0x361EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361EC4u;
        // 0x361ec8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361ECCu;
        goto label_361ecc;
    }
    ctx->pc = 0x361EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361ECCu);
        ctx->pc = 0x361EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361EC4u;
        // 0x361ec8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361EC4u, 0x361ECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361ECCu;
label_361ecc:
    // 0x361ecc: 0x8e040094  lw          $a0, 0x94($s0)
    ctx->pc = 0x361eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_361ed0:
    // 0x361ed0: 0xc115d5a  jal         func_457568
label_361ed4:
    if (ctx->pc == 0x361ED4u) {
        ctx->pc = 0x361ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361ED0u;
        // 0x361ed4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361ED8u;
        goto label_361ed8;
    }
    ctx->pc = 0x361ED0u;
    SET_GPR_U32(ctx, 31, 0x361ED8u);
    ctx->pc = 0x361ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361ED0u;
    // 0x361ed4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361ED0u, 0x361ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361ED8u;
label_361ed8:
    // 0x361ed8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361edc:
    // 0x361edc: 0xae000094  sw          $zero, 0x94($s0)
    ctx->pc = 0x361edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
label_361ee0:
    // 0x361ee0: 0x8f862980  lw          $a2, 0x2980($gp)
    ctx->pc = 0x361ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10624)));
label_361ee4:
    // 0x361ee4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361ee4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361ee8:
    // 0x361ee8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361eec:
    // 0x361eec: 0x8f8528f0  lw          $a1, 0x28F0($gp)
    ctx->pc = 0x361eecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
label_361ef0:
    // 0x361ef0: 0x60f809  jalr        $v1
label_361ef4:
    if (ctx->pc == 0x361EF4u) {
        ctx->pc = 0x361EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361EF0u;
        // 0x361ef4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361EF8u;
        goto label_361ef8;
    }
    ctx->pc = 0x361EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361EF8u);
        ctx->pc = 0x361EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361EF0u;
        // 0x361ef4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361EF0u, 0x361EF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361EF8u;
label_361ef8:
    // 0x361ef8: 0x8e040098  lw          $a0, 0x98($s0)
    ctx->pc = 0x361ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
label_361efc:
    // 0x361efc: 0xc115d5a  jal         func_457568
label_361f00:
    if (ctx->pc == 0x361F00u) {
        ctx->pc = 0x361F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361EFCu;
        // 0x361f00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361F04u;
        goto label_361f04;
    }
    ctx->pc = 0x361EFCu;
    SET_GPR_U32(ctx, 31, 0x361F04u);
    ctx->pc = 0x361F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361EFCu;
    // 0x361f00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361EFCu, 0x361F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361F04u;
label_361f04:
    // 0x361f04: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361f08:
    // 0x361f08: 0xae000098  sw          $zero, 0x98($s0)
    ctx->pc = 0x361f08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 0));
label_361f0c:
    // 0x361f0c: 0x8f8629d4  lw          $a2, 0x29D4($gp)
    ctx->pc = 0x361f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10708)));
label_361f10:
    // 0x361f10: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361f10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361f14:
    // 0x361f14: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361f18:
    // 0x361f18: 0x8f8529c8  lw          $a1, 0x29C8($gp)
    ctx->pc = 0x361f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10696)));
label_361f1c:
    // 0x361f1c: 0x60f809  jalr        $v1
label_361f20:
    if (ctx->pc == 0x361F20u) {
        ctx->pc = 0x361F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361F1Cu;
        // 0x361f20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361F24u;
        goto label_361f24;
    }
    ctx->pc = 0x361F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361F24u);
        ctx->pc = 0x361F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361F1Cu;
        // 0x361f20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361F1Cu, 0x361F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361F24u;
label_361f24:
    // 0x361f24: 0x8e04009c  lw          $a0, 0x9C($s0)
    ctx->pc = 0x361f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
label_361f28:
    // 0x361f28: 0xc115d5a  jal         func_457568
label_361f2c:
    if (ctx->pc == 0x361F2Cu) {
        ctx->pc = 0x361F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361F28u;
        // 0x361f2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361F30u;
        goto label_361f30;
    }
    ctx->pc = 0x361F28u;
    SET_GPR_U32(ctx, 31, 0x361F30u);
    ctx->pc = 0x361F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361F28u;
    // 0x361f2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361F28u, 0x361F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361F30u;
label_361f30:
    // 0x361f30: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361f34:
    // 0x361f34: 0xae00009c  sw          $zero, 0x9C($s0)
    ctx->pc = 0x361f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
label_361f38:
    // 0x361f38: 0x8f8629e0  lw          $a2, 0x29E0($gp)
    ctx->pc = 0x361f38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10720)));
label_361f3c:
    // 0x361f3c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361f3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361f40:
    // 0x361f40: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361f44:
    // 0x361f44: 0x8f8529c8  lw          $a1, 0x29C8($gp)
    ctx->pc = 0x361f44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10696)));
label_361f48:
    // 0x361f48: 0x60f809  jalr        $v1
label_361f4c:
    if (ctx->pc == 0x361F4Cu) {
        ctx->pc = 0x361F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361F48u;
        // 0x361f4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361F50u;
        goto label_361f50;
    }
    ctx->pc = 0x361F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361F50u);
        ctx->pc = 0x361F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361F48u;
        // 0x361f4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361F48u, 0x361F50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361F50u;
label_361f50:
    // 0x361f50: 0x8e0400a0  lw          $a0, 0xA0($s0)
    ctx->pc = 0x361f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
label_361f54:
    // 0x361f54: 0xc115d5a  jal         func_457568
label_361f58:
    if (ctx->pc == 0x361F58u) {
        ctx->pc = 0x361F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361F54u;
        // 0x361f58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361F5Cu;
        goto label_361f5c;
    }
    ctx->pc = 0x361F54u;
    SET_GPR_U32(ctx, 31, 0x361F5Cu);
    ctx->pc = 0x361F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361F54u;
    // 0x361f58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361F54u, 0x361F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361F5Cu;
label_361f5c:
    // 0x361f5c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361f60:
    // 0x361f60: 0xae0000a0  sw          $zero, 0xA0($s0)
    ctx->pc = 0x361f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 0));
label_361f64:
    // 0x361f64: 0x8f8629b8  lw          $a2, 0x29B8($gp)
    ctx->pc = 0x361f64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10680)));
label_361f68:
    // 0x361f68: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361f68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361f6c:
    // 0x361f6c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361f70:
    // 0x361f70: 0x8f8529a8  lw          $a1, 0x29A8($gp)
    ctx->pc = 0x361f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
label_361f74:
    // 0x361f74: 0x60f809  jalr        $v1
label_361f78:
    if (ctx->pc == 0x361F78u) {
        ctx->pc = 0x361F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361F74u;
        // 0x361f78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361F7Cu;
        goto label_361f7c;
    }
    ctx->pc = 0x361F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361F7Cu);
        ctx->pc = 0x361F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361F74u;
        // 0x361f78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361F74u, 0x361F7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361F7Cu;
label_361f7c:
    // 0x361f7c: 0x8e0400a4  lw          $a0, 0xA4($s0)
    ctx->pc = 0x361f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_361f80:
    // 0x361f80: 0xc115d5a  jal         func_457568
label_361f84:
    if (ctx->pc == 0x361F84u) {
        ctx->pc = 0x361F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361F80u;
        // 0x361f84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361F88u;
        goto label_361f88;
    }
    ctx->pc = 0x361F80u;
    SET_GPR_U32(ctx, 31, 0x361F88u);
    ctx->pc = 0x361F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361F80u;
    // 0x361f84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361F80u, 0x361F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361F88u;
label_361f88:
    // 0x361f88: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361f8c:
    // 0x361f8c: 0xae0000a4  sw          $zero, 0xA4($s0)
    ctx->pc = 0x361f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 0));
label_361f90:
    // 0x361f90: 0x8f8629bc  lw          $a2, 0x29BC($gp)
    ctx->pc = 0x361f90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10684)));
label_361f94:
    // 0x361f94: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361f94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361f98:
    // 0x361f98: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361f9c:
    // 0x361f9c: 0x8f8529a8  lw          $a1, 0x29A8($gp)
    ctx->pc = 0x361f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
label_361fa0:
    // 0x361fa0: 0x60f809  jalr        $v1
label_361fa4:
    if (ctx->pc == 0x361FA4u) {
        ctx->pc = 0x361FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361FA0u;
        // 0x361fa4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361FA8u;
        goto label_361fa8;
    }
    ctx->pc = 0x361FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361FA8u);
        ctx->pc = 0x361FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361FA0u;
        // 0x361fa4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361FA0u, 0x361FA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361FA8u;
label_361fa8:
    // 0x361fa8: 0x8e0400a8  lw          $a0, 0xA8($s0)
    ctx->pc = 0x361fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
label_361fac:
    // 0x361fac: 0xc115d5a  jal         func_457568
label_361fb0:
    if (ctx->pc == 0x361FB0u) {
        ctx->pc = 0x361FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361FACu;
        // 0x361fb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361FB4u;
        goto label_361fb4;
    }
    ctx->pc = 0x361FACu;
    SET_GPR_U32(ctx, 31, 0x361FB4u);
    ctx->pc = 0x361FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361FACu;
    // 0x361fb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361FACu, 0x361FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361FB4u;
label_361fb4:
    // 0x361fb4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361fb8:
    // 0x361fb8: 0xae0000a8  sw          $zero, 0xA8($s0)
    ctx->pc = 0x361fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 0));
label_361fbc:
    // 0x361fbc: 0x8f8629c0  lw          $a2, 0x29C0($gp)
    ctx->pc = 0x361fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10688)));
label_361fc0:
    // 0x361fc0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361fc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361fc4:
    // 0x361fc4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361fc8:
    // 0x361fc8: 0x8f8529a8  lw          $a1, 0x29A8($gp)
    ctx->pc = 0x361fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
label_361fcc:
    // 0x361fcc: 0x60f809  jalr        $v1
label_361fd0:
    if (ctx->pc == 0x361FD0u) {
        ctx->pc = 0x361FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361FCCu;
        // 0x361fd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361FD4u;
        goto label_361fd4;
    }
    ctx->pc = 0x361FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x361FD4u);
        ctx->pc = 0x361FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361FCCu;
        // 0x361fd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361FCCu, 0x361FD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x361FD4u;
label_361fd4:
    // 0x361fd4: 0x8e0400ac  lw          $a0, 0xAC($s0)
    ctx->pc = 0x361fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
label_361fd8:
    // 0x361fd8: 0xc115d5a  jal         func_457568
label_361fdc:
    if (ctx->pc == 0x361FDCu) {
        ctx->pc = 0x361FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361FD8u;
        // 0x361fdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x361FE0u;
        goto label_361fe0;
    }
    ctx->pc = 0x361FD8u;
    SET_GPR_U32(ctx, 31, 0x361FE0u);
    ctx->pc = 0x361FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x361FD8u;
    // 0x361fdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x361FD8u, 0x361FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x361FE0u;
label_361fe0:
    // 0x361fe0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x361fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_361fe4:
    // 0x361fe4: 0xae0000ac  sw          $zero, 0xAC($s0)
    ctx->pc = 0x361fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 0));
label_361fe8:
    // 0x361fe8: 0x8f8629c4  lw          $a2, 0x29C4($gp)
    ctx->pc = 0x361fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10692)));
label_361fec:
    // 0x361fec: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x361fecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_361ff0:
    // 0x361ff0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x361ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_361ff4:
    // 0x361ff4: 0x8f8529a8  lw          $a1, 0x29A8($gp)
    ctx->pc = 0x361ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
label_361ff8:
    // 0x361ff8: 0x60f809  jalr        $v1
label_361ffc:
    if (ctx->pc == 0x361FFCu) {
        ctx->pc = 0x361FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361FF8u;
        // 0x361ffc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362000u;
        goto label_362000;
    }
    ctx->pc = 0x361FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362000u);
        ctx->pc = 0x361FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x361FF8u;
        // 0x361ffc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x361FF8u, 0x362000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362000u;
label_362000:
    // 0x362000: 0x8e0400b0  lw          $a0, 0xB0($s0)
    ctx->pc = 0x362000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
label_362004:
    // 0x362004: 0xc115d5a  jal         func_457568
label_362008:
    if (ctx->pc == 0x362008u) {
        ctx->pc = 0x362008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362004u;
        // 0x362008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36200Cu;
        goto label_36200c;
    }
    ctx->pc = 0x362004u;
    SET_GPR_U32(ctx, 31, 0x36200Cu);
    ctx->pc = 0x362008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362004u;
    // 0x362008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x362004u, 0x36200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36200Cu;
label_36200c:
    // 0x36200c: 0xae0000b0  sw          $zero, 0xB0($s0)
    ctx->pc = 0x36200cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
label_362010:
    // 0x362010: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x362010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_362014:
    // 0x362014: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x362014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_362018:
    // 0x362018: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x362018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36201c:
    // 0x36201c: 0x3e00008  jr          $ra
label_362020:
    if (ctx->pc == 0x362020u) {
        ctx->pc = 0x362020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36201Cu;
        // 0x362020: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362024u;
        goto label_362024;
    }
    ctx->pc = 0x36201Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36201Cu;
        // 0x362020: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36201Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362024u;
label_362024:
    // 0x362024: 0x0  nop
    ctx->pc = 0x362024u;
    // NOP
}
