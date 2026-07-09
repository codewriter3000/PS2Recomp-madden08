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

// Function: FUN_0066a508
// Address: 0x66a508 - 0x66a510
void FUN_0066a508_0x66a508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066a508_0x66a508");
#endif

    ctx->pc = 0x66a508u;

    // 0x66a508: 0x3e00008  jr          $ra
    ctx->pc = 0x66A508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A508u;
        // 0x66a50c: 0xa780a3d0  sh          $zero, -0x5C30($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294943696), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66A508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66A510u;
}
