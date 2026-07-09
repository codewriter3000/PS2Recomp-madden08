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

// Function: sub_00701410
// Address: 0x701410 - 0x701430
void sub_00701410_0x701410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00701410_0x701410");
#endif

    switch (ctx->pc) {
        case 0x701420u: goto label_701420;
        default: break;
    }

    ctx->pc = 0x701410u;

    // 0x701410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x701410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x701414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x701414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x701418: 0xc1c01b0  jal         func_7006C0
    ctx->pc = 0x701418u;
    SET_GPR_U32(ctx, 31, 0x701420u);
    ctx->pc = 0x7006C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7006C0u, 0x701418u, 0x701420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701420u;
label_701420:
    // 0x701420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x701420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x701424: 0x3e00008  jr          $ra
    ctx->pc = 0x701424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701424u;
        // 0x701428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70142Cu;
    // 0x70142c: 0x0  nop
    ctx->pc = 0x70142cu;
    // NOP
}
