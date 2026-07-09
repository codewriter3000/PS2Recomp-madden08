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

// Function: sub_00281978
// Address: 0x281978 - 0x281998
void sub_00281978_0x281978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00281978_0x281978");
#endif

    switch (ctx->pc) {
        case 0x281988u: goto label_281988;
        default: break;
    }

    ctx->pc = 0x281978u;

    // 0x281978: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x281978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28197c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28197cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x281980: 0xc069ca4  jal         func_1A7290
    ctx->pc = 0x281980u;
    SET_GPR_U32(ctx, 31, 0x281988u);
    ctx->pc = 0x1A7290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7290u, 0x281980u, 0x281988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281988u;
label_281988:
    // 0x281988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x281988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28198c: 0x3e00008  jr          $ra
    ctx->pc = 0x28198Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28198Cu;
        // 0x281990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28198Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281994u;
    // 0x281994: 0x0  nop
    ctx->pc = 0x281994u;
    // NOP
}
