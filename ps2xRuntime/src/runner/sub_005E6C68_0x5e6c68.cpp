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

// Function: sub_005E6C68
// Address: 0x5e6c68 - 0x5e6e68
void sub_005E6C68_0x5e6c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6C68_0x5e6c68");
#endif

    switch (ctx->pc) {
        case 0x5e6c68u: goto label_5e6c68;
        case 0x5e6c6cu: goto label_5e6c6c;
        case 0x5e6c70u: goto label_5e6c70;
        case 0x5e6c74u: goto label_5e6c74;
        case 0x5e6c78u: goto label_5e6c78;
        case 0x5e6c7cu: goto label_5e6c7c;
        case 0x5e6c80u: goto label_5e6c80;
        case 0x5e6c84u: goto label_5e6c84;
        case 0x5e6c88u: goto label_5e6c88;
        case 0x5e6c8cu: goto label_5e6c8c;
        case 0x5e6c90u: goto label_5e6c90;
        case 0x5e6c94u: goto label_5e6c94;
        case 0x5e6c98u: goto label_5e6c98;
        case 0x5e6c9cu: goto label_5e6c9c;
        case 0x5e6ca0u: goto label_5e6ca0;
        case 0x5e6ca4u: goto label_5e6ca4;
        case 0x5e6ca8u: goto label_5e6ca8;
        case 0x5e6cacu: goto label_5e6cac;
        case 0x5e6cb0u: goto label_5e6cb0;
        case 0x5e6cb4u: goto label_5e6cb4;
        case 0x5e6cb8u: goto label_5e6cb8;
        case 0x5e6cbcu: goto label_5e6cbc;
        case 0x5e6cc0u: goto label_5e6cc0;
        case 0x5e6cc4u: goto label_5e6cc4;
        case 0x5e6cc8u: goto label_5e6cc8;
        case 0x5e6cccu: goto label_5e6ccc;
        case 0x5e6cd0u: goto label_5e6cd0;
        case 0x5e6cd4u: goto label_5e6cd4;
        case 0x5e6cd8u: goto label_5e6cd8;
        case 0x5e6cdcu: goto label_5e6cdc;
        case 0x5e6ce0u: goto label_5e6ce0;
        case 0x5e6ce4u: goto label_5e6ce4;
        case 0x5e6ce8u: goto label_5e6ce8;
        case 0x5e6cecu: goto label_5e6cec;
        case 0x5e6cf0u: goto label_5e6cf0;
        case 0x5e6cf4u: goto label_5e6cf4;
        case 0x5e6cf8u: goto label_5e6cf8;
        case 0x5e6cfcu: goto label_5e6cfc;
        case 0x5e6d00u: goto label_5e6d00;
        case 0x5e6d04u: goto label_5e6d04;
        case 0x5e6d08u: goto label_5e6d08;
        case 0x5e6d0cu: goto label_5e6d0c;
        case 0x5e6d10u: goto label_5e6d10;
        case 0x5e6d14u: goto label_5e6d14;
        case 0x5e6d18u: goto label_5e6d18;
        case 0x5e6d1cu: goto label_5e6d1c;
        case 0x5e6d20u: goto label_5e6d20;
        case 0x5e6d24u: goto label_5e6d24;
        case 0x5e6d28u: goto label_5e6d28;
        case 0x5e6d2cu: goto label_5e6d2c;
        case 0x5e6d30u: goto label_5e6d30;
        case 0x5e6d34u: goto label_5e6d34;
        case 0x5e6d38u: goto label_5e6d38;
        case 0x5e6d3cu: goto label_5e6d3c;
        case 0x5e6d40u: goto label_5e6d40;
        case 0x5e6d44u: goto label_5e6d44;
        case 0x5e6d48u: goto label_5e6d48;
        case 0x5e6d4cu: goto label_5e6d4c;
        case 0x5e6d50u: goto label_5e6d50;
        case 0x5e6d54u: goto label_5e6d54;
        case 0x5e6d58u: goto label_5e6d58;
        case 0x5e6d5cu: goto label_5e6d5c;
        case 0x5e6d60u: goto label_5e6d60;
        case 0x5e6d64u: goto label_5e6d64;
        case 0x5e6d68u: goto label_5e6d68;
        case 0x5e6d6cu: goto label_5e6d6c;
        case 0x5e6d70u: goto label_5e6d70;
        case 0x5e6d74u: goto label_5e6d74;
        case 0x5e6d78u: goto label_5e6d78;
        case 0x5e6d7cu: goto label_5e6d7c;
        case 0x5e6d80u: goto label_5e6d80;
        case 0x5e6d84u: goto label_5e6d84;
        case 0x5e6d88u: goto label_5e6d88;
        case 0x5e6d8cu: goto label_5e6d8c;
        case 0x5e6d90u: goto label_5e6d90;
        case 0x5e6d94u: goto label_5e6d94;
        case 0x5e6d98u: goto label_5e6d98;
        case 0x5e6d9cu: goto label_5e6d9c;
        case 0x5e6da0u: goto label_5e6da0;
        case 0x5e6da4u: goto label_5e6da4;
        case 0x5e6da8u: goto label_5e6da8;
        case 0x5e6dacu: goto label_5e6dac;
        case 0x5e6db0u: goto label_5e6db0;
        case 0x5e6db4u: goto label_5e6db4;
        case 0x5e6db8u: goto label_5e6db8;
        case 0x5e6dbcu: goto label_5e6dbc;
        case 0x5e6dc0u: goto label_5e6dc0;
        case 0x5e6dc4u: goto label_5e6dc4;
        case 0x5e6dc8u: goto label_5e6dc8;
        case 0x5e6dccu: goto label_5e6dcc;
        case 0x5e6dd0u: goto label_5e6dd0;
        case 0x5e6dd4u: goto label_5e6dd4;
        case 0x5e6dd8u: goto label_5e6dd8;
        case 0x5e6ddcu: goto label_5e6ddc;
        case 0x5e6de0u: goto label_5e6de0;
        case 0x5e6de4u: goto label_5e6de4;
        case 0x5e6de8u: goto label_5e6de8;
        case 0x5e6decu: goto label_5e6dec;
        case 0x5e6df0u: goto label_5e6df0;
        case 0x5e6df4u: goto label_5e6df4;
        case 0x5e6df8u: goto label_5e6df8;
        case 0x5e6dfcu: goto label_5e6dfc;
        case 0x5e6e00u: goto label_5e6e00;
        case 0x5e6e04u: goto label_5e6e04;
        case 0x5e6e08u: goto label_5e6e08;
        case 0x5e6e0cu: goto label_5e6e0c;
        case 0x5e6e10u: goto label_5e6e10;
        case 0x5e6e14u: goto label_5e6e14;
        case 0x5e6e18u: goto label_5e6e18;
        case 0x5e6e1cu: goto label_5e6e1c;
        case 0x5e6e20u: goto label_5e6e20;
        case 0x5e6e24u: goto label_5e6e24;
        case 0x5e6e28u: goto label_5e6e28;
        case 0x5e6e2cu: goto label_5e6e2c;
        case 0x5e6e30u: goto label_5e6e30;
        case 0x5e6e34u: goto label_5e6e34;
        case 0x5e6e38u: goto label_5e6e38;
        case 0x5e6e3cu: goto label_5e6e3c;
        case 0x5e6e40u: goto label_5e6e40;
        case 0x5e6e44u: goto label_5e6e44;
        case 0x5e6e48u: goto label_5e6e48;
        case 0x5e6e4cu: goto label_5e6e4c;
        case 0x5e6e50u: goto label_5e6e50;
        case 0x5e6e54u: goto label_5e6e54;
        case 0x5e6e58u: goto label_5e6e58;
        case 0x5e6e5cu: goto label_5e6e5c;
        case 0x5e6e60u: goto label_5e6e60;
        case 0x5e6e64u: goto label_5e6e64;
        default: break;
    }

    ctx->pc = 0x5e6c68u;

label_5e6c68:
    // 0x5e6c68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e6c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_5e6c6c:
    // 0x5e6c6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5e6c70:
    // 0x5e6c70: 0xc1050fa  jal         func_4143E8
label_5e6c74:
    if (ctx->pc == 0x5E6C74u) {
        ctx->pc = 0x5E6C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6C70u;
        // 0x5e6c74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6C78u;
        goto label_5e6c78;
    }
    ctx->pc = 0x5E6C70u;
    SET_GPR_U32(ctx, 31, 0x5E6C78u);
    ctx->pc = 0x5E6C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6C70u;
    // 0x5e6c74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5E6C70u, 0x5E6C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6C78u;
label_5e6c78:
    // 0x5e6c78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e6c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e6c7c:
    // 0x5e6c7c: 0xc1a1f28  jal         func_687CA0
label_5e6c80:
    if (ctx->pc == 0x5E6C80u) {
        ctx->pc = 0x5E6C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6C7Cu;
        // 0x5e6c80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6C84u;
        goto label_5e6c84;
    }
    ctx->pc = 0x5E6C7Cu;
    SET_GPR_U32(ctx, 31, 0x5E6C84u);
    ctx->pc = 0x5E6C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6C7Cu;
    // 0x5e6c80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x5E6C7Cu, 0x5E6C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6C84u;
label_5e6c84:
    // 0x5e6c84: 0xc1050fa  jal         func_4143E8
label_5e6c88:
    if (ctx->pc == 0x5E6C88u) {
        ctx->pc = 0x5E6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6C84u;
        // 0x5e6c88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6C8Cu;
        goto label_5e6c8c;
    }
    ctx->pc = 0x5E6C84u;
    SET_GPR_U32(ctx, 31, 0x5E6C8Cu);
    ctx->pc = 0x5E6C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6C84u;
    // 0x5e6c88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5E6C84u, 0x5E6C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6C8Cu;
label_5e6c8c:
    // 0x5e6c8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e6c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e6c90:
    // 0x5e6c90: 0xc151418  jal         func_545060
label_5e6c94:
    if (ctx->pc == 0x5E6C94u) {
        ctx->pc = 0x5E6C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6C90u;
        // 0x5e6c94: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6C98u;
        goto label_5e6c98;
    }
    ctx->pc = 0x5E6C90u;
    SET_GPR_U32(ctx, 31, 0x5E6C98u);
    ctx->pc = 0x5E6C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6C90u;
    // 0x5e6c94: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x5E6C90u, 0x5E6C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6C98u;
label_5e6c98:
    // 0x5e6c98: 0xc1050fa  jal         func_4143E8
label_5e6c9c:
    if (ctx->pc == 0x5E6C9Cu) {
        ctx->pc = 0x5E6C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6C98u;
        // 0x5e6c9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6CA0u;
        goto label_5e6ca0;
    }
    ctx->pc = 0x5E6C98u;
    SET_GPR_U32(ctx, 31, 0x5E6CA0u);
    ctx->pc = 0x5E6C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6C98u;
    // 0x5e6c9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5E6C98u, 0x5E6CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6CA0u;
label_5e6ca0:
    // 0x5e6ca0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e6ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e6ca4:
    // 0x5e6ca4: 0xc1a1f28  jal         func_687CA0
label_5e6ca8:
    if (ctx->pc == 0x5E6CA8u) {
        ctx->pc = 0x5E6CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6CA4u;
        // 0x5e6ca8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6CACu;
        goto label_5e6cac;
    }
    ctx->pc = 0x5E6CA4u;
    SET_GPR_U32(ctx, 31, 0x5E6CACu);
    ctx->pc = 0x5E6CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6CA4u;
    // 0x5e6ca8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x5E6CA4u, 0x5E6CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6CACu;
label_5e6cac:
    // 0x5e6cac: 0xc1050fa  jal         func_4143E8
label_5e6cb0:
    if (ctx->pc == 0x5E6CB0u) {
        ctx->pc = 0x5E6CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6CACu;
        // 0x5e6cb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6CB4u;
        goto label_5e6cb4;
    }
    ctx->pc = 0x5E6CACu;
    SET_GPR_U32(ctx, 31, 0x5E6CB4u);
    ctx->pc = 0x5E6CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6CACu;
    // 0x5e6cb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5E6CACu, 0x5E6CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6CB4u;
label_5e6cb4:
    // 0x5e6cb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e6cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e6cb8:
    // 0x5e6cb8: 0xc151418  jal         func_545060
label_5e6cbc:
    if (ctx->pc == 0x5E6CBCu) {
        ctx->pc = 0x5E6CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6CB8u;
        // 0x5e6cbc: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6CC0u;
        goto label_5e6cc0;
    }
    ctx->pc = 0x5E6CB8u;
    SET_GPR_U32(ctx, 31, 0x5E6CC0u);
    ctx->pc = 0x5E6CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6CB8u;
    // 0x5e6cbc: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x5E6CB8u, 0x5E6CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6CC0u;
label_5e6cc0:
    // 0x5e6cc0: 0xc1b9a32  jal         func_6E68C8
label_5e6cc4:
    if (ctx->pc == 0x5E6CC4u) {
        ctx->pc = 0x5E6CC8u;
        goto label_5e6cc8;
    }
    ctx->pc = 0x5E6CC0u;
    SET_GPR_U32(ctx, 31, 0x5E6CC8u);
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x5E6CC0u, 0x5E6CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6CC8u;
label_5e6cc8:
    // 0x5e6cc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e6cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e6ccc:
    // 0x5e6ccc: 0xc1a1f28  jal         func_687CA0
label_5e6cd0:
    if (ctx->pc == 0x5E6CD0u) {
        ctx->pc = 0x5E6CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6CCCu;
        // 0x5e6cd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6CD4u;
        goto label_5e6cd4;
    }
    ctx->pc = 0x5E6CCCu;
    SET_GPR_U32(ctx, 31, 0x5E6CD4u);
    ctx->pc = 0x5E6CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6CCCu;
    // 0x5e6cd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x5E6CCCu, 0x5E6CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6CD4u;
label_5e6cd4:
    // 0x5e6cd4: 0xc1b9a32  jal         func_6E68C8
label_5e6cd8:
    if (ctx->pc == 0x5E6CD8u) {
        ctx->pc = 0x5E6CDCu;
        goto label_5e6cdc;
    }
    ctx->pc = 0x5E6CD4u;
    SET_GPR_U32(ctx, 31, 0x5E6CDCu);
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x5E6CD4u, 0x5E6CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6CDCu;
label_5e6cdc:
    // 0x5e6cdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e6cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e6ce0:
    // 0x5e6ce0: 0xc151418  jal         func_545060
label_5e6ce4:
    if (ctx->pc == 0x5E6CE4u) {
        ctx->pc = 0x5E6CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6CE0u;
        // 0x5e6ce4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6CE8u;
        goto label_5e6ce8;
    }
    ctx->pc = 0x5E6CE0u;
    SET_GPR_U32(ctx, 31, 0x5E6CE8u);
    ctx->pc = 0x5E6CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6CE0u;
    // 0x5e6ce4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x5E6CE0u, 0x5E6CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6CE8u;
label_5e6ce8:
    // 0x5e6ce8: 0xc1b9a32  jal         func_6E68C8
label_5e6cec:
    if (ctx->pc == 0x5E6CECu) {
        ctx->pc = 0x5E6CF0u;
        goto label_5e6cf0;
    }
    ctx->pc = 0x5E6CE8u;
    SET_GPR_U32(ctx, 31, 0x5E6CF0u);
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x5E6CE8u, 0x5E6CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6CF0u;
label_5e6cf0:
    // 0x5e6cf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e6cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e6cf4:
    // 0x5e6cf4: 0xc1050f4  jal         func_4143D0
label_5e6cf8:
    if (ctx->pc == 0x5E6CF8u) {
        ctx->pc = 0x5E6CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6CF4u;
        // 0x5e6cf8: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6CFCu;
        goto label_5e6cfc;
    }
    ctx->pc = 0x5E6CF4u;
    SET_GPR_U32(ctx, 31, 0x5E6CFCu);
    ctx->pc = 0x5E6CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6CF4u;
    // 0x5e6cf8: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143D0u, 0x5E6CF4u, 0x5E6CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6CFCu;
label_5e6cfc:
    // 0x5e6cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5e6d00:
    // 0x5e6d00: 0x3e00008  jr          $ra
label_5e6d04:
    if (ctx->pc == 0x5E6D04u) {
        ctx->pc = 0x5E6D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D00u;
        // 0x5e6d04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D08u;
        goto label_5e6d08;
    }
    ctx->pc = 0x5E6D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D00u;
        // 0x5e6d04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6D08u;
label_5e6d08:
    // 0x5e6d08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5e6d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_5e6d0c:
    // 0x5e6d0c: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e6d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
label_5e6d10:
    // 0x5e6d10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5e6d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_5e6d14:
    // 0x5e6d14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e6d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_5e6d18:
    // 0x5e6d18: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x5e6d18u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_5e6d1c:
    // 0x5e6d1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5e6d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_5e6d20:
    // 0x5e6d20: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_5e6d24:
    if (ctx->pc == 0x5E6D24u) {
        ctx->pc = 0x5E6D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D20u;
        // 0x5e6d24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D28u;
        goto label_5e6d28;
    }
    ctx->pc = 0x5E6D20u;
    {
        const bool branch_taken_0x5e6d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D20u;
        // 0x5e6d24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6d20) {
            ctx->pc = 0x5E6D84u;
            goto label_5e6d84;
        }
    }
    ctx->pc = 0x5E6D28u;
label_5e6d28:
    // 0x5e6d28: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5e6d28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5e6d2c:
    // 0x5e6d2c: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e6d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
label_5e6d30:
    // 0x5e6d30: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5e6d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5e6d34:
    // 0x5e6d34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5e6d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_5e6d38:
    // 0x5e6d38: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x5e6d38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_5e6d3c:
    // 0x5e6d3c: 0x5200000e  beql        $s0, $zero, . + 4 + (0xE << 2)
label_5e6d40:
    if (ctx->pc == 0x5E6D40u) {
        ctx->pc = 0x5E6D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D3Cu;
        // 0x5e6d40: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D44u;
        goto label_5e6d44;
    }
    ctx->pc = 0x5E6D3Cu;
    {
        const bool branch_taken_0x5e6d3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e6d3c) {
            ctx->pc = 0x5E6D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E6D3Cu;
            // 0x5e6d40: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E6D78u;
            goto label_5e6d78;
        }
    }
    ctx->pc = 0x5E6D44u;
label_5e6d44:
    // 0x5e6d44: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x5e6d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5e6d48:
    // 0x5e6d48: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x5e6d48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_5e6d4c:
    // 0x5e6d4c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x5e6d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_5e6d50:
    // 0x5e6d50: 0x40f809  jalr        $v0
label_5e6d54:
    if (ctx->pc == 0x5E6D54u) {
        ctx->pc = 0x5E6D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D50u;
        // 0x5e6d54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D58u;
        goto label_5e6d58;
    }
    ctx->pc = 0x5E6D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5E6D58u);
        ctx->pc = 0x5E6D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D50u;
        // 0x5e6d54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6D50u, 0x5E6D58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5E6D58u;
label_5e6d58:
    // 0x5e6d58: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_5e6d5c:
    if (ctx->pc == 0x5E6D5Cu) {
        ctx->pc = 0x5E6D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D58u;
        // 0x5e6d5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D60u;
        goto label_5e6d60;
    }
    ctx->pc = 0x5E6D58u;
    {
        const bool branch_taken_0x5e6d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D58u;
        // 0x5e6d5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6d58) {
            ctx->pc = 0x5E6D74u;
            goto label_5e6d74;
        }
    }
    ctx->pc = 0x5E6D60u;
label_5e6d60:
    // 0x5e6d60: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x5e6d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5e6d64:
    // 0x5e6d64: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x5e6d64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_5e6d68:
    // 0x5e6d68: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x5e6d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_5e6d6c:
    // 0x5e6d6c: 0x60f809  jalr        $v1
label_5e6d70:
    if (ctx->pc == 0x5E6D70u) {
        ctx->pc = 0x5E6D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D6Cu;
        // 0x5e6d70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D74u;
        goto label_5e6d74;
    }
    ctx->pc = 0x5E6D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5E6D74u);
        ctx->pc = 0x5E6D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D6Cu;
        // 0x5e6d70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6D6Cu, 0x5E6D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5E6D74u;
label_5e6d74:
    // 0x5e6d74: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5e6d74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5e6d78:
    // 0x5e6d78: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x5e6d78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_5e6d7c:
    // 0x5e6d7c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_5e6d80:
    if (ctx->pc == 0x5E6D80u) {
        ctx->pc = 0x5E6D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D7Cu;
        // 0x5e6d80: 0x8f829a30  lw          $v0, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D84u;
        goto label_5e6d84;
    }
    ctx->pc = 0x5E6D7Cu;
    {
        const bool branch_taken_0x5e6d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E6D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D7Cu;
        // 0x5e6d80: 0x8f829a30  lw          $v0, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6d7c) {
            ctx->pc = 0x5E6D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e6d30;
        }
    }
    ctx->pc = 0x5E6D84u;
label_5e6d84:
    // 0x5e6d84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e6d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5e6d88:
    // 0x5e6d88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5e6d88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5e6d8c:
    // 0x5e6d8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5e6d8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5e6d90:
    // 0x5e6d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5e6d94:
    // 0x5e6d94: 0x3e00008  jr          $ra
label_5e6d98:
    if (ctx->pc == 0x5E6D98u) {
        ctx->pc = 0x5E6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D94u;
        // 0x5e6d98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D9Cu;
        goto label_5e6d9c;
    }
    ctx->pc = 0x5E6D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D94u;
        // 0x5e6d98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6D9Cu;
label_5e6d9c:
    // 0x5e6d9c: 0x0  nop
    ctx->pc = 0x5e6d9cu;
    // NOP
label_5e6da0:
    // 0x5e6da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e6da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5e6da4:
    // 0x5e6da4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e6da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5e6da8:
    // 0x5e6da8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5e6da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5e6dac:
    // 0x5e6dac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e6dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5e6db0:
    // 0x5e6db0: 0x26110014  addiu       $s1, $s0, 0x14
    ctx->pc = 0x5e6db0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_5e6db4:
    // 0x5e6db4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5e6db8:
    // 0x5e6db8: 0xc162e5c  jal         func_58B970
label_5e6dbc:
    if (ctx->pc == 0x5E6DBCu) {
        ctx->pc = 0x5E6DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6DB8u;
        // 0x5e6dbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6DC0u;
        goto label_5e6dc0;
    }
    ctx->pc = 0x5E6DB8u;
    SET_GPR_U32(ctx, 31, 0x5E6DC0u);
    ctx->pc = 0x5E6DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6DB8u;
    // 0x5e6dbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B970u, 0x5E6DB8u, 0x5E6DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6DC0u;
label_5e6dc0:
    // 0x5e6dc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e6dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5e6dc4:
    // 0x5e6dc4: 0x260500dc  addiu       $a1, $s0, 0xDC
    ctx->pc = 0x5e6dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
label_5e6dc8:
    // 0x5e6dc8: 0x2606013c  addiu       $a2, $s0, 0x13C
    ctx->pc = 0x5e6dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 316));
label_5e6dcc:
    // 0x5e6dcc: 0x2607003c  addiu       $a3, $s0, 0x3C
    ctx->pc = 0x5e6dccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_5e6dd0:
    // 0x5e6dd0: 0x260800bc  addiu       $t0, $s0, 0xBC
    ctx->pc = 0x5e6dd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 188));
label_5e6dd4:
    // 0x5e6dd4: 0x2609019c  addiu       $t1, $s0, 0x19C
    ctx->pc = 0x5e6dd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 412));
label_5e6dd8:
    // 0x5e6dd8: 0xc162e6a  jal         func_58B9A8
label_5e6ddc:
    if (ctx->pc == 0x5E6DDCu) {
        ctx->pc = 0x5E6DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6DD8u;
        // 0x5e6ddc: 0x240a0008  addiu       $t2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6DE0u;
        goto label_5e6de0;
    }
    ctx->pc = 0x5E6DD8u;
    SET_GPR_U32(ctx, 31, 0x5E6DE0u);
    ctx->pc = 0x5E6DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6DD8u;
    // 0x5e6ddc: 0x240a0008  addiu       $t2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9A8u, 0x5E6DD8u, 0x5E6DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6DE0u;
label_5e6de0:
    // 0x5e6de0: 0xa20001a4  sb          $zero, 0x1A4($s0)
    ctx->pc = 0x5e6de0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 420), (uint8_t)GPR_U32(ctx, 0));
label_5e6de4:
    // 0x5e6de4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e6de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5e6de8:
    // 0x5e6de8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e6de8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5e6dec:
    // 0x5e6dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5e6df0:
    // 0x5e6df0: 0x3e00008  jr          $ra
label_5e6df4:
    if (ctx->pc == 0x5E6DF4u) {
        ctx->pc = 0x5E6DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6DF0u;
        // 0x5e6df4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6DF8u;
        goto label_5e6df8;
    }
    ctx->pc = 0x5E6DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6DF0u;
        // 0x5e6df4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6DF8u;
label_5e6df8:
    // 0x5e6df8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e6df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5e6dfc:
    // 0x5e6dfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e6dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5e6e00:
    // 0x5e6e00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e6e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5e6e04:
    // 0x5e6e04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5e6e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5e6e08:
    // 0x5e6e08: 0x26300014  addiu       $s0, $s1, 0x14
    ctx->pc = 0x5e6e08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_5e6e0c:
    // 0x5e6e0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5e6e10:
    // 0x5e6e10: 0xc162ece  jal         func_58BB38
label_5e6e14:
    if (ctx->pc == 0x5E6E14u) {
        ctx->pc = 0x5E6E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6E10u;
        // 0x5e6e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6E18u;
        goto label_5e6e18;
    }
    ctx->pc = 0x5E6E10u;
    SET_GPR_U32(ctx, 31, 0x5E6E18u);
    ctx->pc = 0x5E6E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6E10u;
    // 0x5e6e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB38u, 0x5E6E10u, 0x5E6E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6E18u;
label_5e6e18:
    // 0x5e6e18: 0xc162e68  jal         func_58B9A0
label_5e6e1c:
    if (ctx->pc == 0x5E6E1Cu) {
        ctx->pc = 0x5E6E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6E18u;
        // 0x5e6e1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6E20u;
        goto label_5e6e20;
    }
    ctx->pc = 0x5E6E18u;
    SET_GPR_U32(ctx, 31, 0x5E6E20u);
    ctx->pc = 0x5E6E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6E18u;
    // 0x5e6e1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9A0u, 0x5E6E18u, 0x5E6E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6E20u;
label_5e6e20:
    // 0x5e6e20: 0xa22001a4  sb          $zero, 0x1A4($s1)
    ctx->pc = 0x5e6e20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 420), (uint8_t)GPR_U32(ctx, 0));
label_5e6e24:
    // 0x5e6e24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e6e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5e6e28:
    // 0x5e6e28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e6e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5e6e2c:
    // 0x5e6e2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5e6e30:
    // 0x5e6e30: 0x3e00008  jr          $ra
label_5e6e34:
    if (ctx->pc == 0x5E6E34u) {
        ctx->pc = 0x5E6E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6E30u;
        // 0x5e6e34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6E38u;
        goto label_5e6e38;
    }
    ctx->pc = 0x5E6E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6E30u;
        // 0x5e6e34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6E38u;
label_5e6e38:
    // 0x5e6e38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e6e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_5e6e3c:
    // 0x5e6e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5e6e40:
    // 0x5e6e40: 0x908201a4  lbu         $v0, 0x1A4($a0)
    ctx->pc = 0x5e6e40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 420)));
label_5e6e44:
    // 0x5e6e44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_5e6e48:
    if (ctx->pc == 0x5E6E48u) {
        ctx->pc = 0x5E6E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6E44u;
        // 0x5e6e48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6E4Cu;
        goto label_5e6e4c;
    }
    ctx->pc = 0x5E6E44u;
    {
        const bool branch_taken_0x5e6e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6E44u;
        // 0x5e6e48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6e44) {
            ctx->pc = 0x5E6E58u;
            goto label_5e6e58;
        }
    }
    ctx->pc = 0x5E6E4Cu;
label_5e6e4c:
    // 0x5e6e4c: 0xc1d9012  jal         func_764048
label_5e6e50:
    if (ctx->pc == 0x5E6E50u) {
        ctx->pc = 0x5E6E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6E4Cu;
        // 0x5e6e50: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6E54u;
        goto label_5e6e54;
    }
    ctx->pc = 0x5E6E4Cu;
    SET_GPR_U32(ctx, 31, 0x5E6E54u);
    ctx->pc = 0x5E6E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6E4Cu;
    // 0x5e6e50: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x764048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x764048u, 0x5E6E4Cu, 0x5E6E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6E54u;
label_5e6e54:
    // 0x5e6e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5e6e58:
    // 0x5e6e58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5e6e58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5e6e5c:
    // 0x5e6e5c: 0x3e00008  jr          $ra
label_5e6e60:
    if (ctx->pc == 0x5E6E60u) {
        ctx->pc = 0x5E6E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6E5Cu;
        // 0x5e6e60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6E64u;
        goto label_5e6e64;
    }
    ctx->pc = 0x5E6E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6E5Cu;
        // 0x5e6e60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6E64u;
label_5e6e64:
    // 0x5e6e64: 0x0  nop
    ctx->pc = 0x5e6e64u;
    // NOP
}
