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

// Function: FUN_0067b1a8
// Address: 0x67b1a8 - 0x67b1c8
void FUN_0067b1a8_0x67b1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067b1a8_0x67b1a8");
#endif

    ctx->pc = 0x67b1a8u;

    // 0x67b1a8: 0x28820023  slti        $v0, $a0, 0x23
    ctx->pc = 0x67b1a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x67b1ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67B1ACu;
    {
        const bool branch_taken_0x67b1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B1ACu;
        // 0x67b1b0: 0x28830020  slti        $v1, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b1ac) {
            ctx->pc = 0x67B1BCu;
            goto label_67b1bc;
        }
    }
    ctx->pc = 0x67B1B4u;
    // 0x67b1b4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x67B1B4u;
    {
        const bool branch_taken_0x67b1b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B1B4u;
        // 0x67b1b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b1b4) {
            ctx->pc = 0x67B1C0u;
            goto label_67b1c0;
        }
    }
    ctx->pc = 0x67B1BCu;
label_67b1bc:
    // 0x67b1bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x67b1bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67b1c0:
    // 0x67b1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x67B1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67B1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67B1C8u;
}
