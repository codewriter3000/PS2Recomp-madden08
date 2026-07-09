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

// Function: FUN_0079f4c8
// Address: 0x79f4c8 - 0x79f4f8
void FUN_0079f4c8_0x79f4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079f4c8_0x79f4c8");
#endif

    ctx->pc = 0x79f4c8u;

    // 0x79f4c8: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x79F4C8u;
    {
        const bool branch_taken_0x79f4c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x79f4c8) {
            ctx->pc = 0x79F4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79F4C8u;
            // 0x79f4cc: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79F4D8u;
            goto label_79f4d8;
        }
    }
    ctx->pc = 0x79F4D0u;
    // 0x79f4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x79F4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F4D0u;
        // 0x79f4d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F4D8u;
label_79f4d8:
    // 0x79f4d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79F4D8u;
    {
        const bool branch_taken_0x79f4d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F4D8u;
        // 0x79f4dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f4d8) {
            ctx->pc = 0x79F4F0u;
            goto label_79f4f0;
        }
    }
    ctx->pc = 0x79F4E0u;
    // 0x79f4e0: 0xac8500a0  sw          $a1, 0xA0($a0)
    ctx->pc = 0x79f4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 5));
    // 0x79f4e4: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x79f4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x79f4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x79F4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79F4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F4E8u;
        // 0x79f4ec: 0xac86000c  sw          $a2, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F4F0u;
label_79f4f0:
    // 0x79f4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x79F4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79F4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F4F0u;
        // 0x79f4f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F4F8u;
}
