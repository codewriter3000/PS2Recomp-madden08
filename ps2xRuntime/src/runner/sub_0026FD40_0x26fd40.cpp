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

// Function: sub_0026FD40
// Address: 0x26fd40 - 0x26fd60
void sub_0026FD40_0x26fd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026FD40_0x26fd40");
#endif

    switch (ctx->pc) {
        case 0x26fd50u: goto label_26fd50;
        default: break;
    }

    ctx->pc = 0x26fd40u;

    // 0x26fd40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26fd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26fd44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26fd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26fd48: 0xc09bf26  jal         func_26FC98
    ctx->pc = 0x26FD48u;
    SET_GPR_U32(ctx, 31, 0x26FD50u);
    ctx->pc = 0x26FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC98u, 0x26FD48u, 0x26FD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FD50u;
label_26fd50:
    // 0x26fd50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26fd50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26fd54: 0x3e00008  jr          $ra
    ctx->pc = 0x26FD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FD54u;
        // 0x26fd58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FD54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FD5Cu;
    // 0x26fd5c: 0x0  nop
    ctx->pc = 0x26fd5cu;
    // NOP
}
