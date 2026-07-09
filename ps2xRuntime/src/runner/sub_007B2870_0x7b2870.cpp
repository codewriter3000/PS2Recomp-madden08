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

// Function: sub_007B2870
// Address: 0x7b2870 - 0x7b28b8
void sub_007B2870_0x7b2870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2870_0x7b2870");
#endif

    ctx->pc = 0x7b2870u;

    // 0x7b2870: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b2870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b2874: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B2874u;
    {
        const bool branch_taken_0x7b2874 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7b2874) {
            ctx->pc = 0x7B289Cu;
            goto label_7b289c;
        }
    }
    ctx->pc = 0x7B287Cu;
    // 0x7b287c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B287Cu;
    {
        const bool branch_taken_0x7b287c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B287Cu;
        // 0x7b2880: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b287c) {
            ctx->pc = 0x7B2894u;
            goto label_7b2894;
        }
    }
    ctx->pc = 0x7B2884u;
    // 0x7b2884: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B2884u;
    {
        const bool branch_taken_0x7b2884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7b2884) {
            ctx->pc = 0x7B28A4u;
            goto label_7b28a4;
        }
    }
    ctx->pc = 0x7B288Cu;
    // 0x7b288c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7B288Cu;
    {
        const bool branch_taken_0x7b288c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b288c) {
            ctx->pc = 0x7B28ACu;
            goto label_7b28ac;
        }
    }
    ctx->pc = 0x7B2894u;
label_7b2894:
    // 0x7b2894: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2894u;
        // 0x7b2898: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B289Cu;
label_7b289c:
    // 0x7b289c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B289Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B28A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B289Cu;
        // 0x7b28a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B289Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B28A4u;
label_7b28a4:
    // 0x7b28a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B28A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B28A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B28A4u;
        // 0x7b28a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B28A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B28ACu;
label_7b28ac:
    // 0x7b28ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7B28ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B28ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B28B4u;
    // 0x7b28b4: 0x0  nop
    ctx->pc = 0x7b28b4u;
    // NOP
}
