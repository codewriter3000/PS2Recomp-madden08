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

// Function: sub_005B1280
// Address: 0x5b1280 - 0x5b1298
void sub_005B1280_0x5b1280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B1280_0x5b1280");
#endif

    ctx->pc = 0x5b1280u;

    // 0x5b1280: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x5b1280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5b1284: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x5b1284u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x5b1288: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x5b1288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x5b128c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B128Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B128Cu;
        // 0x5b1290: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B128Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1294u;
    // 0x5b1294: 0x0  nop
    ctx->pc = 0x5b1294u;
    // NOP
}
