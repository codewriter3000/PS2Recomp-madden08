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

// Function: FUN_0028b780
// Address: 0x28b780 - 0x28b798
void FUN_0028b780_0x28b780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028b780_0x28b780");
#endif

    ctx->pc = 0x28b780u;

    // 0x28b780: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28b780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28b784: 0x54820002  bnel        $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x28B784u;
    {
        const bool branch_taken_0x28b784 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x28b784) {
            ctx->pc = 0x28B788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B784u;
            // 0x28b788: 0xaf80f820  sw          $zero, -0x7E0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294965280), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B790u;
            goto label_28b790;
        }
    }
    ctx->pc = 0x28B78Cu;
    // 0x28b78c: 0xaf84f820  sw          $a0, -0x7E0($gp)
    ctx->pc = 0x28b78cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965280), GPR_U32(ctx, 4));
label_28b790:
    // 0x28b790: 0x3e00008  jr          $ra
    ctx->pc = 0x28B790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B790u;
        // 0x28b794: 0xaf84f818  sw          $a0, -0x7E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965272), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B798u;
}
