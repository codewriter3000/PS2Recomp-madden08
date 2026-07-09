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

// Function: FUN_003dabf8
// Address: 0x3dabf8 - 0x3dac18
void FUN_003dabf8_0x3dabf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dabf8_0x3dabf8");
#endif

    ctx->pc = 0x3dabf8u;

    // 0x3dabf8: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x3dabf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x3dabfc: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3DABFCu;
    {
        const bool branch_taken_0x3dabfc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3DAC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DABFCu;
        // 0x3dac00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dabfc) {
            ctx->pc = 0x3DAC08u;
            goto label_3dac08;
        }
    }
    ctx->pc = 0x3DAC04u;
    // 0x3dac04: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x3dac04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_3dac08:
    // 0x3dac08: 0xac870028  sw          $a3, 0x28($a0)
    ctx->pc = 0x3dac08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 7));
    // 0x3dac0c: 0xac850024  sw          $a1, 0x24($a0)
    ctx->pc = 0x3dac0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 5));
    // 0x3dac10: 0x3e00008  jr          $ra
    ctx->pc = 0x3DAC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DAC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAC10u;
        // 0x3dac14: 0xac860020  sw          $a2, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DAC18u;
}
