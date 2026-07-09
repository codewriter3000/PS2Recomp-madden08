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

// Function: sub_0059B788
// Address: 0x59b788 - 0x59b7a0
void sub_0059B788_0x59b788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059B788_0x59b788");
#endif

    ctx->pc = 0x59b788u;

    // 0x59b788: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x59b788u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x59b78c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x59B78Cu;
    {
        const bool branch_taken_0x59b78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59b78c) {
            ctx->pc = 0x59B790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59B78Cu;
            // 0x59b790: 0xa784978c  sh          $a0, -0x6874($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 4294940556), (uint16_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59B794u;
            goto label_59b794;
        }
    }
    ctx->pc = 0x59B794u;
label_59b794:
    // 0x59b794: 0x3e00008  jr          $ra
    ctx->pc = 0x59B794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59B794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59B79Cu;
    // 0x59b79c: 0x0  nop
    ctx->pc = 0x59b79cu;
    // NOP
}
