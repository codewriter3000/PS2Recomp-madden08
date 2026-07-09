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

// Function: FUN_003e9708
// Address: 0x3e9708 - 0x3e9730
void FUN_003e9708_0x3e9708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9708_0x3e9708");
#endif

    ctx->pc = 0x3e9708u;

    // 0x3e9708: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E9708u;
    {
        const bool branch_taken_0x3e9708 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9708) {
            ctx->pc = 0x3E971Cu;
            goto label_3e971c;
        }
    }
    ctx->pc = 0x3E9710u;
    // 0x3e9710: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3e9710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e9714: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E9714u;
    {
        const bool branch_taken_0x3e9714 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e9714) {
            ctx->pc = 0x3E9718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9714u;
            // 0x3e9718: 0x8c8200e4  lw          $v0, 0xE4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9724u;
            goto label_3e9724;
        }
    }
    ctx->pc = 0x3E971Cu;
label_3e971c:
    // 0x3e971c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E971Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E971Cu;
        // 0x3e9720: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E971Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9724u;
label_3e9724:
    // 0x3e9724: 0x21483  sra         $v0, $v0, 18
    ctx->pc = 0x3e9724u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 18));
    // 0x3e9728: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9728u;
        // 0x3e972c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9730u;
}
