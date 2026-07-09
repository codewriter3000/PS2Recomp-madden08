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

// Function: sub_007A14D8
// Address: 0x7a14d8 - 0x7a1510
void sub_007A14D8_0x7a14d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A14D8_0x7a14d8");
#endif

    switch (ctx->pc) {
        case 0x7a14e8u: goto label_7a14e8;
        default: break;
    }

    ctx->pc = 0x7a14d8u;

    // 0x7a14d8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a14d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a14dc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x7a14dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7a14e0: 0x24420aa8  addiu       $v0, $v0, 0xAA8
    ctx->pc = 0x7a14e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2728));
    // 0x7a14e4: 0x0  nop
    ctx->pc = 0x7a14e4u;
    // NOP
label_7a14e8:
    // 0x7a14e8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7a14e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7a14ec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7a14ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7a14f0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7a14f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x7a14f4: 0x0  nop
    ctx->pc = 0x7a14f4u;
    // NOP
    // 0x7a14f8: 0x0  nop
    ctx->pc = 0x7a14f8u;
    // NOP
    // 0x7a14fc: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A14FCu;
    {
        const bool branch_taken_0x7a14fc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7A1500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A14FCu;
        // 0x7a1500: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a14fc) {
            ctx->pc = 0x7A14E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a14e8;
        }
    }
    ctx->pc = 0x7A1504u;
    // 0x7a1504: 0x3e00008  jr          $ra
    ctx->pc = 0x7A1504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A1504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A150Cu;
    // 0x7a150c: 0x0  nop
    ctx->pc = 0x7a150cu;
    // NOP
}
