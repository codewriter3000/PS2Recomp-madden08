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

// Function: sub_007446A8
// Address: 0x7446a8 - 0x7446c8
void sub_007446A8_0x7446a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007446A8_0x7446a8");
#endif

    switch (ctx->pc) {
        case 0x7446b8u: goto label_7446b8;
        default: break;
    }

    ctx->pc = 0x7446a8u;

    // 0x7446a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7446a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7446ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7446acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7446b0: 0xc1d095a  jal         func_742568
    ctx->pc = 0x7446B0u;
    SET_GPR_U32(ctx, 31, 0x7446B8u);
    ctx->pc = 0x742568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742568u, 0x7446B0u, 0x7446B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7446B8u;
label_7446b8:
    // 0x7446b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7446b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7446bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7446BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7446C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7446BCu;
        // 0x7446c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7446BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7446C4u;
    // 0x7446c4: 0x0  nop
    ctx->pc = 0x7446c4u;
    // NOP
}
