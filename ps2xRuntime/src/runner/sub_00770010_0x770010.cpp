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

// Function: sub_00770010
// Address: 0x770010 - 0x770030
void sub_00770010_0x770010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00770010_0x770010");
#endif

    switch (ctx->pc) {
        case 0x770020u: goto label_770020;
        default: break;
    }

    ctx->pc = 0x770010u;

    // 0x770010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x770010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x770014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x770014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x770018: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x770018u;
    SET_GPR_U32(ctx, 31, 0x770020u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x770018u, 0x770020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770020u;
label_770020:
    // 0x770020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x770020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x770024: 0x3e00008  jr          $ra
    ctx->pc = 0x770024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x770028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770024u;
        // 0x770028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x770024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77002Cu;
    // 0x77002c: 0x0  nop
    ctx->pc = 0x77002cu;
    // NOP
}
