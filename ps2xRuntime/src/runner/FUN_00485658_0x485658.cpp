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

// Function: FUN_00485658
// Address: 0x485658 - 0x485680
void FUN_00485658_0x485658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485658_0x485658");
#endif

    switch (ctx->pc) {
        case 0x485668u: goto label_485668;
        case 0x485670u: goto label_485670;
        default: break;
    }

    ctx->pc = 0x485658u;

    // 0x485658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48565c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48565cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485660: 0xc11cc9e  jal         func_473278
    ctx->pc = 0x485660u;
    SET_GPR_U32(ctx, 31, 0x485668u);
    ctx->pc = 0x473278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473278u, 0x485660u, 0x485668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485668u;
label_485668:
    // 0x485668: 0xc11d4ac  jal         func_4752B0
    ctx->pc = 0x485668u;
    SET_GPR_U32(ctx, 31, 0x485670u);
    ctx->pc = 0x4752B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4752B0u, 0x485668u, 0x485670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485670u;
label_485670:
    // 0x485670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485674: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485678: 0x3e00008  jr          $ra
    ctx->pc = 0x485678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485678u;
        // 0x48567c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485680u;
}
