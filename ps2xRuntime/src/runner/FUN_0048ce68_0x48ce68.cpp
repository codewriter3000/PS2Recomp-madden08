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

// Function: FUN_0048ce68
// Address: 0x48ce68 - 0x48ce88
void FUN_0048ce68_0x48ce68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048ce68_0x48ce68");
#endif

    ctx->pc = 0x48ce68u;

    // 0x48ce68: 0x938389db  lbu         $v1, -0x7625($gp)
    ctx->pc = 0x48ce68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937051)));
    // 0x48ce6c: 0x938289da  lbu         $v0, -0x7626($gp)
    ctx->pc = 0x48ce6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937050)));
    // 0x48ce70: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x48CE70u;
    {
        const bool branch_taken_0x48ce70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x48CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CE70u;
        // 0x48ce74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ce70) {
            ctx->pc = 0x48CE80u;
            goto label_48ce80;
        }
    }
    ctx->pc = 0x48CE78u;
    // 0x48ce78: 0x3e00008  jr          $ra
    ctx->pc = 0x48CE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CE78u;
        // 0x48ce7c: 0xa38389da  sb          $v1, -0x7626($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937050), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CE80u;
label_48ce80:
    // 0x48ce80: 0x3e00008  jr          $ra
    ctx->pc = 0x48CE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48CE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CE80u;
        // 0x48ce84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CE88u;
}
