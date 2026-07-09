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

// Function: FUN_00485680
// Address: 0x485680 - 0x4856a8
void FUN_00485680_0x485680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485680_0x485680");
#endif

    switch (ctx->pc) {
        case 0x485690u: goto label_485690;
        case 0x485698u: goto label_485698;
        default: break;
    }

    ctx->pc = 0x485680u;

    // 0x485680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485688: 0xc11ca16  jal         func_472858
    ctx->pc = 0x485688u;
    SET_GPR_U32(ctx, 31, 0x485690u);
    ctx->pc = 0x472858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472858u, 0x485688u, 0x485690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485690u;
label_485690:
    // 0x485690: 0xc11d382  jal         func_474E08
    ctx->pc = 0x485690u;
    SET_GPR_U32(ctx, 31, 0x485698u);
    ctx->pc = 0x474E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E08u, 0x485690u, 0x485698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485698u;
label_485698:
    // 0x485698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48569c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48569cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4856a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4856A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4856A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4856A0u;
        // 0x4856a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4856A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4856A8u;
}
