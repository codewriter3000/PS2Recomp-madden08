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

// Function: sub_0046E200
// Address: 0x46e200 - 0x46e238
void sub_0046E200_0x46e200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046E200_0x46e200");
#endif

    switch (ctx->pc) {
        case 0x46e210u: goto label_46e210;
        default: break;
    }

    ctx->pc = 0x46e200u;

    // 0x46e200: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46e200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46e204: 0x24432540  addiu       $v1, $v0, 0x2540
    ctx->pc = 0x46e204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 9536));
    // 0x46e208: 0x246410c0  addiu       $a0, $v1, 0x10C0
    ctx->pc = 0x46e208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4288));
    // 0x46e20c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x46e20cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x852540u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x852540u, _value); } while (0);
label_46e210:
    // 0x46e210: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x46e210u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x46e214: 0xa060042c  sb          $zero, 0x42C($v1)
    ctx->pc = 0x46e214u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1068), (uint8_t)GPR_U32(ctx, 0));
    // 0x46e218: 0x24630430  addiu       $v1, $v1, 0x430
    ctx->pc = 0x46e218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1072));
    // 0x46e21c: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x46e21cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x46e220: 0x0  nop
    ctx->pc = 0x46e220u;
    // NOP
    // 0x46e224: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x46E224u;
    {
        const bool branch_taken_0x46e224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x46e224) {
            ctx->pc = 0x46E228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46E224u;
            // 0x46e228: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46E210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46e210;
        }
    }
    ctx->pc = 0x46E22Cu;
    // 0x46e22c: 0x3e00008  jr          $ra
    ctx->pc = 0x46E22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46E22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46E234u;
    // 0x46e234: 0x0  nop
    ctx->pc = 0x46e234u;
    // NOP
}
