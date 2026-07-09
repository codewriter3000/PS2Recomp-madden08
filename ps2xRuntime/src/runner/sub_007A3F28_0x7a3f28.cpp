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

// Function: sub_007A3F28
// Address: 0x7a3f28 - 0x7a3f60
void sub_007A3F28_0x7a3f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A3F28_0x7a3f28");
#endif

    switch (ctx->pc) {
        case 0x7a3f38u: goto label_7a3f38;
        default: break;
    }

    ctx->pc = 0x7a3f28u;

    // 0x7a3f28: 0xa0800091  sb          $zero, 0x91($a0)
    ctx->pc = 0x7a3f28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 145), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a3f2c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x7a3f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7a3f30: 0xa0800090  sb          $zero, 0x90($a0)
    ctx->pc = 0x7a3f30u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 144), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a3f34: 0x2482008f  addiu       $v0, $a0, 0x8F
    ctx->pc = 0x7a3f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 143));
label_7a3f38:
    // 0x7a3f38: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7a3f38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a3f3c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7a3f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7a3f40: 0x0  nop
    ctx->pc = 0x7a3f40u;
    // NOP
    // 0x7a3f44: 0x0  nop
    ctx->pc = 0x7a3f44u;
    // NOP
    // 0x7a3f48: 0x0  nop
    ctx->pc = 0x7a3f48u;
    // NOP
    // 0x7a3f4c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A3F4Cu;
    {
        const bool branch_taken_0x7a3f4c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7A3F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3F4Cu;
        // 0x7a3f50: 0x2442fff4  addiu       $v0, $v0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3f4c) {
            ctx->pc = 0x7A3F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3f38;
        }
    }
    ctx->pc = 0x7A3F54u;
    // 0x7a3f54: 0x3e00008  jr          $ra
    ctx->pc = 0x7A3F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A3F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A3F5Cu;
    // 0x7a3f5c: 0x0  nop
    ctx->pc = 0x7a3f5cu;
    // NOP
}
