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

// Function: sub_00695458
// Address: 0x695458 - 0x695470
void sub_00695458_0x695458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00695458_0x695458");
#endif

    ctx->pc = 0x695458u;

    // 0x695458: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x695458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x69545c: 0x3e00008  jr          $ra
    ctx->pc = 0x69545Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x695460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69545Cu;
        // 0x695460: 0x90623125  lbu         $v0, 0x3125($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12581)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69545Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x695464u;
    // 0x695464: 0x0  nop
    ctx->pc = 0x695464u;
    // NOP
    // 0x695468: 0x90620006  lbu         $v0, 0x6($v1)
    ctx->pc = 0x695468u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x69546c: 0x0  nop
    ctx->pc = 0x69546cu;
    // NOP
}
