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

// Function: sub_00479C90
// Address: 0x479c90 - 0x479cb0
void sub_00479C90_0x479c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479C90_0x479c90");
#endif

    ctx->pc = 0x479c90u;

    // 0x479c90: 0x93828355  lbu         $v0, -0x7CAB($gp)
    ctx->pc = 0x479c90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935381)));
    // 0x479c94: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x479C94u;
    {
        const bool branch_taken_0x479c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x479c94) {
            ctx->pc = 0x479C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x479C94u;
            // 0x479c98: 0xa3808355  sb          $zero, -0x7CAB($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294935381), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x479CA4u;
            goto label_479ca4;
        }
    }
    ctx->pc = 0x479C9Cu;
    // 0x479c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x479C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479C9Cu;
        // 0x479ca0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479CA4u;
label_479ca4:
    // 0x479ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x479CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479CA4u;
        // 0x479ca8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479CACu;
    // 0x479cac: 0x0  nop
    ctx->pc = 0x479cacu;
    // NOP
}
