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

// Function: FUN_00527958
// Address: 0x527958 - 0x527970
void FUN_00527958_0x527958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00527958_0x527958");
#endif

    ctx->pc = 0x527958u;

    // 0x527958: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x527958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x52795c: 0x2463b378  addiu       $v1, $v1, -0x4C88
    ctx->pc = 0x52795cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947704));
    // 0x527960: 0x9062008f  lbu         $v0, 0x8F($v1)
    ctx->pc = 0x527960u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91B407u));
    // 0x527964: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x527964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x527968: 0x3e00008  jr          $ra
    ctx->pc = 0x527968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527968u;
        // 0x52796c: 0xa062008f  sb          $v0, 0x8F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 143), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x527968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x527970u;
}
