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

// Function: sub_00814FC0
// Address: 0x814fc0 - 0x814fe0
void sub_00814FC0_0x814fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00814FC0_0x814fc0");
#endif

    ctx->pc = 0x814fc0u;

    // 0x814fc0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x814fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x814fc4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x814fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x814fc8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x814fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x814fcc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x814fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x814fd0: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x814fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x814fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x814FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814FD4u;
        // 0x814fd8: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814FDCu;
    // 0x814fdc: 0x0  nop
    ctx->pc = 0x814fdcu;
    // NOP
}
