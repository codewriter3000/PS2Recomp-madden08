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

// Function: FUN_006f64c0
// Address: 0x6f64c0 - 0x6f64ec
void FUN_006f64c0_0x6f64c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f64c0_0x6f64c0");
#endif

    switch (ctx->pc) {
        case 0x6f64c8u: goto label_6f64c8;
        default: break;
    }

    ctx->pc = 0x6f64c0u;

    // 0x6f64c0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6f64c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f64c4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6f64c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6f64c8:
    // 0x6f64c8: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x6f64c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6f64cc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6f64ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6f64d0: 0x0  nop
    ctx->pc = 0x6f64d0u;
    // NOP
    // 0x6f64d4: 0x0  nop
    ctx->pc = 0x6f64d4u;
    // NOP
    // 0x6f64d8: 0x0  nop
    ctx->pc = 0x6f64d8u;
    // NOP
    // 0x6f64dc: 0x1465fffa  bne         $v1, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6F64DCu;
    {
        const bool branch_taken_0x6f64dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x6F64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F64DCu;
        // 0x6f64e0: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f64dc) {
            ctx->pc = 0x6F64C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f64c8;
        }
    }
    ctx->pc = 0x6F64E4u;
    // 0x6f64e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F64E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F64E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F64ECu;
}
