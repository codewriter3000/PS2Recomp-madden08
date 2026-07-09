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

// Function: sub_007B2558
// Address: 0x7b2558 - 0x7b2578
void sub_007B2558_0x7b2558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2558_0x7b2558");
#endif

    ctx->pc = 0x7b2558u;

    // 0x7b2558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b2558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b255c: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B255Cu;
    {
        const bool branch_taken_0x7b255c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b255c) {
            ctx->pc = 0x7B2560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B255Cu;
            // 0x7b2560: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B256Cu;
            goto label_7b256c;
        }
    }
    ctx->pc = 0x7B2564u;
    // 0x7b2564: 0x54a40001  bnel        $a1, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B2564u;
    {
        const bool branch_taken_0x7b2564 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x7b2564) {
            ctx->pc = 0x7B2568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B2564u;
            // 0x7b2568: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B256Cu;
            goto label_7b256c;
        }
    }
    ctx->pc = 0x7B256Cu;
label_7b256c:
    // 0x7b256c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B256Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B256Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2574u;
    // 0x7b2574: 0x0  nop
    ctx->pc = 0x7b2574u;
    // NOP
}
