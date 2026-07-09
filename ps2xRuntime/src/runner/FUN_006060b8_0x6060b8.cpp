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

// Function: FUN_006060b8
// Address: 0x6060b8 - 0x6060c8
void FUN_006060b8_0x6060b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006060b8_0x6060b8");
#endif

    ctx->pc = 0x6060b8u;

    // 0x6060b8: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x6060b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6060bc: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x6060bcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x6060c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6060C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6060C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6060C0u;
        // 0x6060c4: 0xa4850450  sh          $a1, 0x450($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 1104), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6060C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6060C8u;
}
