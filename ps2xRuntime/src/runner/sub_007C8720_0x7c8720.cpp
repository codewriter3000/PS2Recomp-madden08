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

// Function: sub_007C8720
// Address: 0x7c8720 - 0x7c8740
void sub_007C8720_0x7c8720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C8720_0x7c8720");
#endif

    switch (ctx->pc) {
        case 0x7c8730u: goto label_7c8730;
        default: break;
    }

    ctx->pc = 0x7c8720u;

    // 0x7c8720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c8720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c8724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8728: 0xc209b2e  jal         func_826CB8
    ctx->pc = 0x7C8728u;
    SET_GPR_U32(ctx, 31, 0x7C8730u);
    ctx->pc = 0x826CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826CB8u, 0x7C8728u, 0x7C8730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8730u;
label_7c8730:
    // 0x7c8730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c8734: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8734u;
        // 0x7c8738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C873Cu;
    // 0x7c873c: 0x0  nop
    ctx->pc = 0x7c873cu;
    // NOP
}
