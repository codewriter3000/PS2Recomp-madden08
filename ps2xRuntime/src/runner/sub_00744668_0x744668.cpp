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

// Function: sub_00744668
// Address: 0x744668 - 0x7446a8
void sub_00744668_0x744668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744668_0x744668");
#endif

    ctx->pc = 0x744668u;

    // 0x744668: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x744668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x74466c: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x74466cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x744670: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x744670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x744674: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x744674u;
    {
        const bool branch_taken_0x744674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x744678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744674u;
        // 0x744678: 0x2ca20008  sltiu       $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x744674) {
            ctx->pc = 0x74468Cu;
            goto label_74468c;
        }
    }
    ctx->pc = 0x74467Cu;
    // 0x74467c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74467Cu;
    {
        const bool branch_taken_0x74467c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74467c) {
            ctx->pc = 0x744694u;
            goto label_744694;
        }
    }
    ctx->pc = 0x744684u;
    // 0x744684: 0x3e00008  jr          $ra
    ctx->pc = 0x744684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x744688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744684u;
        // 0x744688: 0x8c8204b0  lw          $v0, 0x4B0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1200)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74468Cu;
label_74468c:
    // 0x74468c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74468Cu;
    {
        const bool branch_taken_0x74468c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74468c) {
            ctx->pc = 0x74469Cu;
            goto label_74469c;
        }
    }
    ctx->pc = 0x744694u;
label_744694:
    // 0x744694: 0x3e00008  jr          $ra
    ctx->pc = 0x744694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x744698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744694u;
        // 0x744698: 0x8c8204b4  lw          $v0, 0x4B4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1204)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74469Cu;
label_74469c:
    // 0x74469c: 0x3e00008  jr          $ra
    ctx->pc = 0x74469Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7446A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74469Cu;
        // 0x7446a0: 0x8c8204b0  lw          $v0, 0x4B0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1200)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74469Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7446A4u;
    // 0x7446a4: 0x0  nop
    ctx->pc = 0x7446a4u;
    // NOP
}
