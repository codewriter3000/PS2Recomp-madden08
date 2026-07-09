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

// Function: FUN_00557d50
// Address: 0x557d50 - 0x557d60
void FUN_00557d50_0x557d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00557d50_0x557d50");
#endif

    ctx->pc = 0x557d50u;

    // 0x557d50: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x557d50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x557d54: 0x9062cda4  lbu         $v0, -0x325C($v1)
    ctx->pc = 0x557d54u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91CDA4u));
    // 0x557d58: 0x3e00008  jr          $ra
    ctx->pc = 0x557D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557D58u;
        // 0x557d5c: 0x30420002  andi        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x557D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x557D60u;
}
