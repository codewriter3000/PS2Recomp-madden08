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

// Function: FUN_005b12b8
// Address: 0x5b12b8 - 0x5b12c8
void FUN_005b12b8_0x5b12b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b12b8_0x5b12b8");
#endif

    ctx->pc = 0x5b12b8u;

    // 0x5b12b8: 0x908200d5  lbu         $v0, 0xD5($a0)
    ctx->pc = 0x5b12b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 213)));
    // 0x5b12bc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x5b12bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x5b12c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B12C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B12C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B12C0u;
        // 0x5b12c4: 0xa08200d5  sb          $v0, 0xD5($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 213), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B12C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B12C8u;
}
