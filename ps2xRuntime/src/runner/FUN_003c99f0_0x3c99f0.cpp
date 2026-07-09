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

// Function: FUN_003c99f0
// Address: 0x3c99f0 - 0x3c9ab4
void FUN_003c99f0_0x3c99f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c99f0_0x3c99f0");
#endif

    switch (ctx->pc) {
        case 0x3c99f0u: goto label_3c99f0;
        case 0x3c99f4u: goto label_3c99f4;
        case 0x3c99f8u: goto label_3c99f8;
        case 0x3c99fcu: goto label_3c99fc;
        case 0x3c9a00u: goto label_3c9a00;
        case 0x3c9a04u: goto label_3c9a04;
        case 0x3c9a08u: goto label_3c9a08;
        case 0x3c9a0cu: goto label_3c9a0c;
        case 0x3c9a10u: goto label_3c9a10;
        case 0x3c9a14u: goto label_3c9a14;
        case 0x3c9a18u: goto label_3c9a18;
        case 0x3c9a1cu: goto label_3c9a1c;
        case 0x3c9a20u: goto label_3c9a20;
        case 0x3c9a24u: goto label_3c9a24;
        case 0x3c9a28u: goto label_3c9a28;
        case 0x3c9a2cu: goto label_3c9a2c;
        case 0x3c9a30u: goto label_3c9a30;
        case 0x3c9a34u: goto label_3c9a34;
        case 0x3c9a38u: goto label_3c9a38;
        case 0x3c9a3cu: goto label_3c9a3c;
        case 0x3c9a40u: goto label_3c9a40;
        case 0x3c9a44u: goto label_3c9a44;
        case 0x3c9a48u: goto label_3c9a48;
        case 0x3c9a4cu: goto label_3c9a4c;
        case 0x3c9a50u: goto label_3c9a50;
        case 0x3c9a54u: goto label_3c9a54;
        case 0x3c9a58u: goto label_3c9a58;
        case 0x3c9a5cu: goto label_3c9a5c;
        case 0x3c9a60u: goto label_3c9a60;
        case 0x3c9a64u: goto label_3c9a64;
        case 0x3c9a68u: goto label_3c9a68;
        case 0x3c9a6cu: goto label_3c9a6c;
        case 0x3c9a70u: goto label_3c9a70;
        case 0x3c9a74u: goto label_3c9a74;
        case 0x3c9a78u: goto label_3c9a78;
        case 0x3c9a7cu: goto label_3c9a7c;
        case 0x3c9a80u: goto label_3c9a80;
        case 0x3c9a84u: goto label_3c9a84;
        case 0x3c9a88u: goto label_3c9a88;
        case 0x3c9a8cu: goto label_3c9a8c;
        case 0x3c9a90u: goto label_3c9a90;
        case 0x3c9a94u: goto label_3c9a94;
        case 0x3c9a98u: goto label_3c9a98;
        case 0x3c9a9cu: goto label_3c9a9c;
        case 0x3c9aa0u: goto label_3c9aa0;
        case 0x3c9aa4u: goto label_3c9aa4;
        case 0x3c9aa8u: goto label_3c9aa8;
        case 0x3c9aacu: goto label_3c9aac;
        case 0x3c9ab0u: goto label_3c9ab0;
        default: break;
    }

    ctx->pc = 0x3c99f0u;

label_3c99f0:
    // 0x3c99f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c99f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c99f4:
    // 0x3c99f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c99f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c99f8:
    // 0x3c99f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c99f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c99fc:
    // 0x3c99fc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c99fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c9a00:
    // 0x3c9a00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c9a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c9a04:
    // 0x3c9a04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c9a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c9a08:
    // 0x3c9a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c9a0c:
    // 0x3c9a0c: 0x24423ce8  addiu       $v0, $v0, 0x3CE8
    ctx->pc = 0x3c9a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15592));
label_3c9a10:
    // 0x3c9a10: 0x24633d08  addiu       $v1, $v1, 0x3D08
    ctx->pc = 0x3c9a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15624));
label_3c9a14:
    // 0x3c9a14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c9a14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c9a18:
    // 0x3c9a18: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x3c9a18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3c9a1c:
    // 0x3c9a1c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3c9a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3c9a20:
    // 0x3c9a20: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3c9a24:
    if (ctx->pc == 0x3C9A24u) {
        ctx->pc = 0x3C9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A20u;
        // 0x3c9a24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A28u;
        goto label_3c9a28;
    }
    ctx->pc = 0x3C9A20u;
    {
        const bool branch_taken_0x3c9a20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A20u;
        // 0x3c9a24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9a20) {
            ctx->pc = 0x3C9A4Cu;
            goto label_3c9a4c;
        }
    }
    ctx->pc = 0x3C9A28u;
label_3c9a28:
    // 0x3c9a28: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c9a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c9a2c:
    // 0x3c9a2c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c9a2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c9a30:
    // 0x3c9a30: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c9a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c9a34:
    // 0x3c9a34: 0x60f809  jalr        $v1
label_3c9a38:
    if (ctx->pc == 0x3C9A38u) {
        ctx->pc = 0x3C9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A34u;
        // 0x3c9a38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A3Cu;
        goto label_3c9a3c;
    }
    ctx->pc = 0x3C9A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C9A3Cu);
        ctx->pc = 0x3C9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A34u;
        // 0x3c9a38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9A34u, 0x3C9A3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C9A3Cu;
label_3c9a3c:
    // 0x3c9a3c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3c9a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3c9a40:
    // 0x3c9a40: 0xc115d5a  jal         func_457568
label_3c9a44:
    if (ctx->pc == 0x3C9A44u) {
        ctx->pc = 0x3C9A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A40u;
        // 0x3c9a44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A48u;
        goto label_3c9a48;
    }
    ctx->pc = 0x3C9A40u;
    SET_GPR_U32(ctx, 31, 0x3C9A48u);
    ctx->pc = 0x3C9A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9A40u;
    // 0x3c9a44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9A40u, 0x3C9A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9A48u;
label_3c9a48:
    // 0x3c9a48: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3c9a48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3c9a4c:
    // 0x3c9a4c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3c9a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3c9a50:
    // 0x3c9a50: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c9a54:
    if (ctx->pc == 0x3C9A54u) {
        ctx->pc = 0x3C9A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A50u;
        // 0x3c9a54: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A58u;
        goto label_3c9a58;
    }
    ctx->pc = 0x3C9A50u;
    {
        const bool branch_taken_0x3c9a50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c9a50) {
            ctx->pc = 0x3C9A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9A50u;
            // 0x3c9a54: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9A64u;
            goto label_3c9a64;
        }
    }
    ctx->pc = 0x3C9A58u;
label_3c9a58:
    // 0x3c9a58: 0xc115d3c  jal         func_4574F0
label_3c9a5c:
    if (ctx->pc == 0x3C9A5Cu) {
        ctx->pc = 0x3C9A60u;
        goto label_3c9a60;
    }
    ctx->pc = 0x3C9A58u;
    SET_GPR_U32(ctx, 31, 0x3C9A60u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C9A58u, 0x3C9A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9A60u;
label_3c9a60:
    // 0x3c9a60: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3c9a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3c9a64:
    // 0x3c9a64: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3c9a68:
    if (ctx->pc == 0x3C9A68u) {
        ctx->pc = 0x3C9A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A64u;
        // 0x3c9a68: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A6Cu;
        goto label_3c9a6c;
    }
    ctx->pc = 0x3C9A64u;
    {
        const bool branch_taken_0x3c9a64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A64u;
        // 0x3c9a68: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9a64) {
            ctx->pc = 0x3C9A78u;
            goto label_3c9a78;
        }
    }
    ctx->pc = 0x3C9A6Cu;
label_3c9a6c:
    // 0x3c9a6c: 0xc115d3c  jal         func_4574F0
label_3c9a70:
    if (ctx->pc == 0x3C9A70u) {
        ctx->pc = 0x3C9A74u;
        goto label_3c9a74;
    }
    ctx->pc = 0x3C9A6Cu;
    SET_GPR_U32(ctx, 31, 0x3C9A74u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C9A6Cu, 0x3C9A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9A74u;
label_3c9a74:
    // 0x3c9a74: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c9a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c9a78:
    // 0x3c9a78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c9a7c:
    // 0x3c9a7c: 0x24423b48  addiu       $v0, $v0, 0x3B48
    ctx->pc = 0x3c9a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15176));
label_3c9a80:
    // 0x3c9a80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c9a80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c9a84:
    // 0x3c9a84: 0xc0e3ccc  jal         func_38F330
label_3c9a88:
    if (ctx->pc == 0x3C9A88u) {
        ctx->pc = 0x3C9A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A84u;
        // 0x3c9a88: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A8Cu;
        goto label_3c9a8c;
    }
    ctx->pc = 0x3C9A84u;
    SET_GPR_U32(ctx, 31, 0x3C9A8Cu);
    ctx->pc = 0x3C9A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9A84u;
    // 0x3c9a88: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3C9A84u, 0x3C9A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9A8Cu;
label_3c9a8c:
    // 0x3c9a8c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c9a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c9a90:
    // 0x3c9a90: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c9a94:
    if (ctx->pc == 0x3C9A94u) {
        ctx->pc = 0x3C9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A90u;
        // 0x3c9a94: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A98u;
        goto label_3c9a98;
    }
    ctx->pc = 0x3C9A90u;
    {
        const bool branch_taken_0x3c9a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c9a90) {
            ctx->pc = 0x3C9A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9A90u;
            // 0x3c9a94: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9AA4u;
            goto label_3c9aa4;
        }
    }
    ctx->pc = 0x3C9A98u;
label_3c9a98:
    // 0x3c9a98: 0xc115cfa  jal         func_4573E8
label_3c9a9c:
    if (ctx->pc == 0x3C9A9Cu) {
        ctx->pc = 0x3C9A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A98u;
        // 0x3c9a9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9AA0u;
        goto label_3c9aa0;
    }
    ctx->pc = 0x3C9A98u;
    SET_GPR_U32(ctx, 31, 0x3C9AA0u);
    ctx->pc = 0x3C9A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9A98u;
    // 0x3c9a9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C9A98u, 0x3C9AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9AA0u;
label_3c9aa0:
    // 0x3c9aa0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c9aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c9aa4:
    // 0x3c9aa4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c9aa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c9aa8:
    // 0x3c9aa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c9aac:
    // 0x3c9aac: 0x3e00008  jr          $ra
label_3c9ab0:
    if (ctx->pc == 0x3C9AB0u) {
        ctx->pc = 0x3C9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9AACu;
        // 0x3c9ab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9AB4u;
        goto label_fallthrough_0x3c9aac;
    }
    ctx->pc = 0x3C9AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9AACu;
        // 0x3c9ab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c9aac:
    ctx->pc = 0x3C9AB4u;
}
