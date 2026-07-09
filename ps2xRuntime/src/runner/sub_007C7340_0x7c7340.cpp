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

// Function: sub_007C7340
// Address: 0x7c7340 - 0x7c7360
void sub_007C7340_0x7c7340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C7340_0x7c7340");
#endif

    switch (ctx->pc) {
        case 0x7c7350u: goto label_7c7350;
        default: break;
    }

    ctx->pc = 0x7c7340u;

    // 0x7c7340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c7340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c7344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c7344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c7348: 0xc1f1c08  jal         func_7C7020
    ctx->pc = 0x7C7348u;
    SET_GPR_U32(ctx, 31, 0x7C7350u);
    ctx->pc = 0x7C7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7020u, 0x7C7348u, 0x7C7350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7350u;
label_7c7350:
    // 0x7c7350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c7350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c7354: 0x3e00008  jr          $ra
    ctx->pc = 0x7C7354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C7358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7354u;
        // 0x7c7358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C735Cu;
    // 0x7c735c: 0x0  nop
    ctx->pc = 0x7c735cu;
    // NOP
}
