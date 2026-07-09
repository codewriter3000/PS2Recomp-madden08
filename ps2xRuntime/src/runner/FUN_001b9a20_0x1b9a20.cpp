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

// Function: FUN_001b9a20
// Address: 0x1b9a20 - 0x1b9ab8
void FUN_001b9a20_0x1b9a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b9a20_0x1b9a20");
#endif

    switch (ctx->pc) {
        case 0x1b9a48u: goto label_1b9a48;
        case 0x1b9a64u: goto label_1b9a64;
        case 0x1b9a80u: goto label_1b9a80;
        case 0x1b9aa8u: goto label_1b9aa8;
        default: break;
    }

    ctx->pc = 0x1b9a20u;

    // 0x1b9a20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b9a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b9a24: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b9a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b9a28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1b9a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1b9a2c: 0x24a5e538  addiu       $a1, $a1, -0x1AC8
    ctx->pc = 0x1b9a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960440));
    // 0x1b9a30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b9a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b9a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b9a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b9a40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B9A40u;
    SET_GPR_U32(ctx, 31, 0x1B9A48u);
    ctx->pc = 0x1B9A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9A40u;
    // 0x1b9a44: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B9A40u, 0x1B9A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9A48u;
label_1b9a48:
    // 0x1b9a48: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B9A48u;
    {
        const bool branch_taken_0x1b9a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9a48) {
            ctx->pc = 0x1B9A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9A48u;
            // 0x1b9a4c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9AACu;
            goto label_1b9aac;
        }
    }
    ctx->pc = 0x1B9A50u;
    // 0x1b9a50: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9A50u;
    {
        const bool branch_taken_0x1b9a50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9A50u;
        // 0x1b9a54: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9a50) {
            ctx->pc = 0x1B9A6Cu;
            goto label_1b9a6c;
        }
    }
    ctx->pc = 0x1B9A58u;
    // 0x1b9a58: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1b9a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b9a5c: 0xc074018  jal         func_1D0060
    ctx->pc = 0x1B9A5Cu;
    SET_GPR_U32(ctx, 31, 0x1B9A64u);
    ctx->pc = 0x1B9A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9A5Cu;
    // 0x1b9a60: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0060u, 0x1B9A5Cu, 0x1B9A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9A64u;
label_1b9a64:
    // 0x1b9a64: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1B9A64u;
    {
        const bool branch_taken_0x1b9a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9a64) {
            ctx->pc = 0x1B9A90u;
            goto label_1b9a90;
        }
    }
    ctx->pc = 0x1B9A6Cu;
label_1b9a6c:
    // 0x1b9a6c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1b9a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9a70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b9a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b9a74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b9a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a78: 0xc074018  jal         func_1D0060
    ctx->pc = 0x1B9A78u;
    SET_GPR_U32(ctx, 31, 0x1B9A80u);
    ctx->pc = 0x1B9A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9A78u;
    // 0x1b9a7c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0060u, 0x1B9A78u, 0x1B9A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9A80u;
label_1b9a80:
    // 0x1b9a80: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9A80u;
    {
        const bool branch_taken_0x1b9a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9A80u;
        // 0x1b9a84: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9a80) {
            ctx->pc = 0x1B9A9Cu;
            goto label_1b9a9c;
        }
    }
    ctx->pc = 0x1B9A88u;
    // 0x1b9a88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B9A88u;
    {
        const bool branch_taken_0x1b9a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9A88u;
        // 0x1b9a8c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9a88) {
            ctx->pc = 0x1B9AA8u;
            goto label_1b9aa8;
        }
    }
    ctx->pc = 0x1B9A90u;
label_1b9a90:
    // 0x1b9a90: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9A90u;
    {
        const bool branch_taken_0x1b9a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9a90) {
            ctx->pc = 0x1B9A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9A90u;
            // 0x1b9a94: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9AACu;
            goto label_1b9aac;
        }
    }
    ctx->pc = 0x1B9A98u;
    // 0x1b9a98: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1b9a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1b9a9c:
    // 0x1b9a9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b9a9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9aa0: 0xc069702  jal         func_1A5C08
    ctx->pc = 0x1B9AA0u;
    SET_GPR_U32(ctx, 31, 0x1B9AA8u);
    ctx->pc = 0x1B9AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9AA0u;
    // 0x1b9aa4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C08u, 0x1B9AA0u, 0x1B9AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9AA8u;
label_1b9aa8:
    // 0x1b9aa8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1b9aa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1b9aac:
    // 0x1b9aac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b9aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9AB0u;
        // 0x1b9ab4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9AB8u;
}
