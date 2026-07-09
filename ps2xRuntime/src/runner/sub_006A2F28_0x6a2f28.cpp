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

// Function: sub_006A2F28
// Address: 0x6a2f28 - 0x6a2f48
void sub_006A2F28_0x6a2f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A2F28_0x6a2f28");
#endif

    switch (ctx->pc) {
        case 0x6a2f38u: goto label_6a2f38;
        default: break;
    }

    ctx->pc = 0x6a2f28u;

    // 0x6a2f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a2f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a2f2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a2f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a2f30: 0xc156292  jal         func_558A48
    ctx->pc = 0x6A2F30u;
    SET_GPR_U32(ctx, 31, 0x6A2F38u);
    ctx->pc = 0x558A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558A48u, 0x6A2F30u, 0x6A2F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2F38u;
label_6a2f38:
    // 0x6a2f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2F3Cu;
        // 0x6a2f40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2F44u;
    // 0x6a2f44: 0x0  nop
    ctx->pc = 0x6a2f44u;
    // NOP
}
