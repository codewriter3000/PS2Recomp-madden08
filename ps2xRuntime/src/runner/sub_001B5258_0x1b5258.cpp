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

// Function: sub_001B5258
// Address: 0x1b5258 - 0x1b5278
void sub_001B5258_0x1b5258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5258_0x1b5258");
#endif

    ctx->pc = 0x1b5258u;

    // 0x1b5258: 0x9482001c  lhu         $v0, 0x1C($a0)
    ctx->pc = 0x1b5258u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1b525c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b525cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5260: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b5260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b5264: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1b5264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b5268: 0xa482001c  sh          $v0, 0x1C($a0)
    ctx->pc = 0x1b5268u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x1b526c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B526Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B526Cu;
        // 0x1b5270: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B526Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5274u;
    // 0x1b5274: 0x0  nop
    ctx->pc = 0x1b5274u;
    // NOP
}
