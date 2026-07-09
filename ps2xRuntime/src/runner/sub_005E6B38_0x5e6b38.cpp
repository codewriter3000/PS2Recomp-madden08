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

// Function: sub_005E6B38
// Address: 0x5e6b38 - 0x5e6b60
void sub_005E6B38_0x5e6b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6B38_0x5e6b38");
#endif

    switch (ctx->pc) {
        case 0x5e6b48u: goto label_5e6b48;
        case 0x5e6b50u: goto label_5e6b50;
        default: break;
    }

    ctx->pc = 0x5e6b38u;

    // 0x5e6b38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e6b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e6b3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6b40: 0xc190cb2  jal         func_6432C8
    ctx->pc = 0x5E6B40u;
    SET_GPR_U32(ctx, 31, 0x5E6B48u);
    ctx->pc = 0x6432C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6432C8u, 0x5E6B40u, 0x5E6B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6B48u;
label_5e6b48:
    // 0x5e6b48: 0xc190b9c  jal         func_642E70
    ctx->pc = 0x5E6B48u;
    SET_GPR_U32(ctx, 31, 0x5E6B50u);
    ctx->pc = 0x642E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642E70u, 0x5E6B48u, 0x5E6B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6B50u;
label_5e6b50:
    // 0x5e6b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6b54: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6B54u;
        // 0x5e6b58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6B5Cu;
    // 0x5e6b5c: 0x0  nop
    ctx->pc = 0x5e6b5cu;
    // NOP
}
