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

// Function: sub_007D96D8
// Address: 0x7d96d8 - 0x7d9738
void sub_007D96D8_0x7d96d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D96D8_0x7d96d8");
#endif

    ctx->pc = 0x7d96d8u;

    // 0x7d96d8: 0x3c023148  lui         $v0, 0x3148
    ctx->pc = 0x7d96d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12616 << 16));
    // 0x7d96dc: 0x34425348  ori         $v0, $v0, 0x5348
    ctx->pc = 0x7d96dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21320);
    // 0x7d96e0: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7D96E0u;
    {
        const bool branch_taken_0x7d96e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D96E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D96E0u;
        // 0x7d96e4: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d96e0) {
            ctx->pc = 0x7D9714u;
            goto label_7d9714;
        }
    }
    ctx->pc = 0x7D96E8u;
    // 0x7d96e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D96E8u;
    {
        const bool branch_taken_0x7d96e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D96ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D96E8u;
        // 0x7d96ec: 0x3c023248  lui         $v0, 0x3248 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12872 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d96e8) {
            ctx->pc = 0x7D9700u;
            goto label_7d9700;
        }
    }
    ctx->pc = 0x7D96F0u;
    // 0x7d96f0: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x7D96F0u;
    {
        const bool branch_taken_0x7d96f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D96F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D96F0u;
        // 0x7d96f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d96f0) {
            ctx->pc = 0x7D9724u;
            goto label_7d9724;
        }
    }
    ctx->pc = 0x7D96F8u;
    // 0x7d96f8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7D96F8u;
    {
        const bool branch_taken_0x7d96f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d96f8) {
            ctx->pc = 0x7D9724u;
            goto label_7d9724;
        }
    }
    ctx->pc = 0x7D9700u;
label_7d9700:
    // 0x7d9700: 0x34425348  ori         $v0, $v0, 0x5348
    ctx->pc = 0x7d9700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21320);
    // 0x7d9704: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D9704u;
    {
        const bool branch_taken_0x7d9704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D9708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9704u;
        // 0x7d9708: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9704) {
            ctx->pc = 0x7D971Cu;
            goto label_7d971c;
        }
    }
    ctx->pc = 0x7D970Cu;
    // 0x7d970c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7D970Cu;
    {
        const bool branch_taken_0x7d970c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d970c) {
            ctx->pc = 0x7D9724u;
            goto label_7d9724;
        }
    }
    ctx->pc = 0x7D9714u;
label_7d9714:
    // 0x7d9714: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9714u;
        // 0x7d9718: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D971Cu;
label_7d971c:
    // 0x7d971c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D971Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D971Cu;
        // 0x7d9720: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D971Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D9724u;
label_7d9724:
    // 0x7d9724: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D972Cu;
    // 0x7d972c: 0x0  nop
    ctx->pc = 0x7d972cu;
    // NOP
    // 0x7d9730: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x7d9730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x7d9734: 0x0  nop
    ctx->pc = 0x7d9734u;
    // NOP
}
