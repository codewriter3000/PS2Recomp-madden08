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

// Function: sub_003E6BB8
// Address: 0x3e6bb8 - 0x3e6bd8
void sub_003E6BB8_0x3e6bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E6BB8_0x3e6bb8");
#endif

    switch (ctx->pc) {
        case 0x3e6bc8u: goto label_3e6bc8;
        default: break;
    }

    ctx->pc = 0x3e6bb8u;

    // 0x3e6bb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e6bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e6bbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e6bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e6bc0: 0xc0f6ae6  jal         func_3DAB98
    ctx->pc = 0x3E6BC0u;
    SET_GPR_U32(ctx, 31, 0x3E6BC8u);
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3E6BC0u, 0x3E6BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6BC8u;
label_3e6bc8:
    // 0x3e6bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e6bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e6bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6BCCu;
        // 0x3e6bd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6BD4u;
    // 0x3e6bd4: 0x0  nop
    ctx->pc = 0x3e6bd4u;
    // NOP
}
