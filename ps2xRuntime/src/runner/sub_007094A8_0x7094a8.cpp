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

// Function: sub_007094A8
// Address: 0x7094a8 - 0x7094e8
void sub_007094A8_0x7094a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007094A8_0x7094a8");
#endif

    switch (ctx->pc) {
        case 0x7094c0u: goto label_7094c0;
        default: break;
    }

    ctx->pc = 0x7094a8u;

    // 0x7094a8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x7094a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x7094ac: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7094acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7094b0: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x7094b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x7094b4: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x7094b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x7094b8: 0x24420256  addiu       $v0, $v0, 0x256
    ctx->pc = 0x7094b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 598));
    // 0x7094bc: 0x0  nop
    ctx->pc = 0x7094bcu;
    // NOP
label_7094c0:
    // 0x7094c0: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x7094c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x7094c4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7094c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7094c8: 0x0  nop
    ctx->pc = 0x7094c8u;
    // NOP
    // 0x7094cc: 0x0  nop
    ctx->pc = 0x7094ccu;
    // NOP
    // 0x7094d0: 0x0  nop
    ctx->pc = 0x7094d0u;
    // NOP
    // 0x7094d4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7094D4u;
    {
        const bool branch_taken_0x7094d4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7094D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7094D4u;
        // 0x7094d8: 0x2442ffe4  addiu       $v0, $v0, -0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7094d4) {
            ctx->pc = 0x7094C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7094c0;
        }
    }
    ctx->pc = 0x7094DCu;
    // 0x7094dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7094DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7094DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7094E4u;
    // 0x7094e4: 0x0  nop
    ctx->pc = 0x7094e4u;
    // NOP
}
