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

// Function: sub_00598938
// Address: 0x598938 - 0x598978
void sub_00598938_0x598938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00598938_0x598938");
#endif

    switch (ctx->pc) {
        case 0x598950u: goto label_598950;
        default: break;
    }

    ctx->pc = 0x598938u;

    // 0x598938: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x598938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x59893c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x59893cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x598940: 0x2442db78  addiu       $v0, $v0, -0x2488
    ctx->pc = 0x598940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957944));
    // 0x598944: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x598944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x598948: 0x24420054  addiu       $v0, $v0, 0x54
    ctx->pc = 0x598948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x59894c: 0x0  nop
    ctx->pc = 0x59894cu;
    // NOP
label_598950:
    // 0x598950: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x598950u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x598954: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x598954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x598958: 0x0  nop
    ctx->pc = 0x598958u;
    // NOP
    // 0x59895c: 0x0  nop
    ctx->pc = 0x59895cu;
    // NOP
    // 0x598960: 0x0  nop
    ctx->pc = 0x598960u;
    // NOP
    // 0x598964: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x598964u;
    {
        const bool branch_taken_0x598964 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x598968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598964u;
        // 0x598968: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598964) {
            ctx->pc = 0x598950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_598950;
        }
    }
    ctx->pc = 0x59896Cu;
    // 0x59896c: 0x3e00008  jr          $ra
    ctx->pc = 0x59896Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59896Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x598974u;
    // 0x598974: 0x0  nop
    ctx->pc = 0x598974u;
    // NOP
}
