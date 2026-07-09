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

// Function: FUN_00479940
// Address: 0x479940 - 0x479950
void FUN_00479940_0x479940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479940_0x479940");
#endif

    ctx->pc = 0x479940u;

    // 0x479940: 0x8c821c48  lw          $v0, 0x1C48($a0)
    ctx->pc = 0x479940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7240)));
    // 0x479944: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x479944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x479948: 0x3e00008  jr          $ra
    ctx->pc = 0x479948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479948u;
        // 0x47994c: 0xac821c48  sw          $v0, 0x1C48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 7240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479950u;
}
