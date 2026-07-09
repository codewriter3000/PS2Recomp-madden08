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

// Function: sub_005B12E8
// Address: 0x5b12e8 - 0x5b1308
void sub_005B12E8_0x5b12e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B12E8_0x5b12e8");
#endif

    ctx->pc = 0x5b12e8u;

    // 0x5b12e8: 0x8c8200d8  lw          $v0, 0xD8($a0)
    ctx->pc = 0x5b12e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 216)));
    // 0x5b12ec: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x5b12ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x5b12f0: 0x8c8300dc  lw          $v1, 0xDC($a0)
    ctx->pc = 0x5b12f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
    // 0x5b12f4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x5b12f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x5b12f8: 0x8c8200e0  lw          $v0, 0xE0($a0)
    ctx->pc = 0x5b12f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x5b12fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5B12FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B12FCu;
        // 0x5b1300: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B12FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1304u;
    // 0x5b1304: 0x0  nop
    ctx->pc = 0x5b1304u;
    // NOP
}
