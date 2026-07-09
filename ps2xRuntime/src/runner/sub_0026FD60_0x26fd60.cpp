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

// Function: sub_0026FD60
// Address: 0x26fd60 - 0x26fd80
void sub_0026FD60_0x26fd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026FD60_0x26fd60");
#endif

    switch (ctx->pc) {
        case 0x26fd70u: goto label_26fd70;
        default: break;
    }

    ctx->pc = 0x26fd60u;

    // 0x26fd60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26fd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26fd64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26fd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26fd68: 0xc09bf3a  jal         func_26FCE8
    ctx->pc = 0x26FD68u;
    SET_GPR_U32(ctx, 31, 0x26FD70u);
    ctx->pc = 0x26FCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FCE8u, 0x26FD68u, 0x26FD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FD70u;
label_26fd70:
    // 0x26fd70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26fd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26fd74: 0x3e00008  jr          $ra
    ctx->pc = 0x26FD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FD74u;
        // 0x26fd78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FD7Cu;
    // 0x26fd7c: 0x0  nop
    ctx->pc = 0x26fd7cu;
    // NOP
}
