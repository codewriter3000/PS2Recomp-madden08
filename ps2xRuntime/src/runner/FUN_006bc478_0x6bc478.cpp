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

// Function: FUN_006bc478
// Address: 0x6bc478 - 0x6bc490
void FUN_006bc478_0x6bc478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bc478_0x6bc478");
#endif

    ctx->pc = 0x6bc478u;

    // 0x6bc478: 0x240202a8  addiu       $v0, $zero, 0x2A8
    ctx->pc = 0x6bc478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    // 0x6bc47c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bc47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc480: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x6bc480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6bc484: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6bc484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6bc488: 0x3e00008  jr          $ra
    ctx->pc = 0x6BC488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BC48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC488u;
        // 0x6bc48c: 0x8c6201bc  lw          $v0, 0x1BC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 444)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BC488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BC490u;
}
