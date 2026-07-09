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

// Function: FUN_00485e98
// Address: 0x485e98 - 0x485ec8
void FUN_00485e98_0x485e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485e98_0x485e98");
#endif

    switch (ctx->pc) {
        case 0x485ea8u: goto label_485ea8;
        case 0x485eb0u: goto label_485eb0;
        case 0x485eb8u: goto label_485eb8;
        default: break;
    }

    ctx->pc = 0x485e98u;

    // 0x485e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485ea0: 0xc16d0ee  jal         func_5B43B8
    ctx->pc = 0x485EA0u;
    SET_GPR_U32(ctx, 31, 0x485EA8u);
    ctx->pc = 0x5B43B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B43B8u, 0x485EA0u, 0x485EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485EA8u;
label_485ea8:
    // 0x485ea8: 0xc16c24a  jal         func_5B0928
    ctx->pc = 0x485EA8u;
    SET_GPR_U32(ctx, 31, 0x485EB0u);
    ctx->pc = 0x5B0928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0928u, 0x485EA8u, 0x485EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485EB0u;
label_485eb0:
    // 0x485eb0: 0xc16cb32  jal         func_5B2CC8
    ctx->pc = 0x485EB0u;
    SET_GPR_U32(ctx, 31, 0x485EB8u);
    ctx->pc = 0x485EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485EB0u;
    // 0x485eb4: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2CC8u, 0x485EB0u, 0x485EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485EB8u;
label_485eb8:
    // 0x485eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485ebc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x485EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485EC0u;
        // 0x485ec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485EC8u;
}
