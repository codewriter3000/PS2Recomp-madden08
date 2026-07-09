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

// Function: FUN_005400f0
// Address: 0x5400f0 - 0x540110
void FUN_005400f0_0x5400f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005400f0_0x5400f0");
#endif

    ctx->pc = 0x5400f0u;

    // 0x5400f0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5400f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5400f4: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5400F4u;
    {
        const bool branch_taken_0x5400f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x5400f4) {
            ctx->pc = 0x5400F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5400F4u;
            // 0x5400f8: 0xa0800bf8  sb          $zero, 0xBF8($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 3064), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x540108u;
            goto label_540108;
        }
    }
    ctx->pc = 0x5400FCu;
    // 0x5400fc: 0x90820bf8  lbu         $v0, 0xBF8($a0)
    ctx->pc = 0x5400fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3064)));
    // 0x540100: 0x50450001  beql        $v0, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x540100u;
    {
        const bool branch_taken_0x540100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x540100) {
            ctx->pc = 0x540104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x540100u;
            // 0x540104: 0xa0800bf8  sb          $zero, 0xBF8($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 3064), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x540108u;
            goto label_540108;
        }
    }
    ctx->pc = 0x540108u;
label_540108:
    // 0x540108: 0x3e00008  jr          $ra
    ctx->pc = 0x540108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540110u;
}
