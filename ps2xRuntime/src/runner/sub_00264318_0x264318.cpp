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

// Function: sub_00264318
// Address: 0x264318 - 0x264338
void sub_00264318_0x264318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00264318_0x264318");
#endif

    switch (ctx->pc) {
        case 0x264328u: goto label_264328;
        default: break;
    }

    ctx->pc = 0x264318u;

    // 0x264318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x264318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26431c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26431cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x264320: 0xc0997d2  jal         func_265F48
    ctx->pc = 0x264320u;
    SET_GPR_U32(ctx, 31, 0x264328u);
    ctx->pc = 0x265F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F48u, 0x264320u, 0x264328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264328u;
label_264328:
    // 0x264328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26432c: 0x3e00008  jr          $ra
    ctx->pc = 0x26432Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26432Cu;
        // 0x264330: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26432Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264334u;
    // 0x264334: 0x0  nop
    ctx->pc = 0x264334u;
    // NOP
}
