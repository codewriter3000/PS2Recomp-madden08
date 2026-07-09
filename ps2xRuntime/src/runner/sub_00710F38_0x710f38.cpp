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

// Function: sub_00710F38
// Address: 0x710f38 - 0x710f58
void sub_00710F38_0x710f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00710F38_0x710f38");
#endif

    ctx->pc = 0x710f38u;

    // 0x710f38: 0x9383cbd5  lbu         $v1, -0x342B($gp)
    ctx->pc = 0x710f38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953941)));
    // 0x710f3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x710f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x710f40: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x710F40u;
    {
        const bool branch_taken_0x710f40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x710f40) {
            ctx->pc = 0x710F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710F40u;
            // 0x710f44: 0xa380cbd5  sb          $zero, -0x342B($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294953941), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x710F48u;
            goto label_710f48;
        }
    }
    ctx->pc = 0x710F48u;
label_710f48:
    // 0x710f48: 0x3e00008  jr          $ra
    ctx->pc = 0x710F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710F50u;
    // 0x710f50: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x710f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x710f54: 0x0  nop
    ctx->pc = 0x710f54u;
    // NOP
}
