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

// Function: FUN_003e9840
// Address: 0x3e9840 - 0x3e9868
void FUN_003e9840_0x3e9840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9840_0x3e9840");
#endif

    ctx->pc = 0x3e9840u;

    // 0x3e9840: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E9840u;
    {
        const bool branch_taken_0x3e9840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9840u;
        // 0x3e9844: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9840) {
            ctx->pc = 0x3E985Cu;
            goto label_3e985c;
        }
    }
    ctx->pc = 0x3E9848u;
    // 0x3e9848: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3e9848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e984c: 0x8c6200e4  lw          $v0, 0xE4($v1)
    ctx->pc = 0x3e984cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 228)));
    // 0x3e9850: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x3e9850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x3e9854: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E9854u;
    {
        const bool branch_taken_0x3e9854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9854) {
            ctx->pc = 0x3E9860u;
            goto label_3e9860;
        }
    }
    ctx->pc = 0x3E985Cu;
label_3e985c:
    // 0x3e985c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3e985cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e9860:
    // 0x3e9860: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9860u;
        // 0x3e9864: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9868u;
}
