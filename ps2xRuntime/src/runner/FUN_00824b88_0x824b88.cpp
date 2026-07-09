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

// Function: FUN_00824b88
// Address: 0x824b88 - 0x824bd8
void FUN_00824b88_0x824b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00824b88_0x824b88");
#endif

    switch (ctx->pc) {
        case 0x824ba0u: goto label_824ba0;
        default: break;
    }

    ctx->pc = 0x824b88u;

    // 0x824b88: 0x40036000  mfc0        $v1, Status
    ctx->pc = 0x824b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_status);
    // 0x824b8c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x824b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x824b90: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x824b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x824b94: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x824B94u;
    {
        const bool branch_taken_0x824b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x824B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824B94u;
        // 0x824b98: 0x3202b  sltu        $a0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x824b94) {
            ctx->pc = 0x824BCCu;
            goto label_824bcc;
        }
    }
    ctx->pc = 0x824B9Cu;
    // 0x824b9c: 0x0  nop
    ctx->pc = 0x824b9cu;
    // NOP
label_824ba0:
    // 0x824ba0: 0x42000039  di
    ctx->pc = 0x824ba0u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x824ba4: 0x40f  sync.p
    ctx->pc = 0x824ba4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x824ba8: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x824ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x824bac: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x824bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x824bb0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x824bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x824bb4: 0x0  nop
    ctx->pc = 0x824bb4u;
    // NOP
    // 0x824bb8: 0x0  nop
    ctx->pc = 0x824bb8u;
    // NOP
    // 0x824bbc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x824BBCu;
    {
        const bool branch_taken_0x824bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x824bbc) {
            ctx->pc = 0x824BA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_824ba0;
        }
    }
    ctx->pc = 0x824BC4u;
    // 0x824bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x824BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824BC4u;
        // 0x824bc8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824BCCu;
label_824bcc:
    // 0x824bcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x824bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x824BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824BD0u;
        // 0x824bd4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824BD8u;
}
