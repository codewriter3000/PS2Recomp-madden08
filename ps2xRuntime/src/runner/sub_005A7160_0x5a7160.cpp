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

// Function: sub_005A7160
// Address: 0x5a7160 - 0x5a7180
void sub_005A7160_0x5a7160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A7160_0x5a7160");
#endif

    switch (ctx->pc) {
        case 0x5a7170u: goto label_5a7170;
        default: break;
    }

    ctx->pc = 0x5a7160u;

    // 0x5a7160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a7160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a7164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a7164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a7168: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x5A7168u;
    SET_GPR_U32(ctx, 31, 0x5A7170u);
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x5A7168u, 0x5A7170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7170u;
label_5a7170:
    // 0x5a7170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a7170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a7174: 0x3e00008  jr          $ra
    ctx->pc = 0x5A7174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A7178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7174u;
        // 0x5a7178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A7174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A717Cu;
    // 0x5a717c: 0x0  nop
    ctx->pc = 0x5a717cu;
    // NOP
}
