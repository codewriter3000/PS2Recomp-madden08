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

// Function: FUN_0034eb58
// Address: 0x34eb58 - 0x34eb80
void FUN_0034eb58_0x34eb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034eb58_0x34eb58");
#endif

    switch (ctx->pc) {
        case 0x34eb74u: goto label_34eb74;
        default: break;
    }

    ctx->pc = 0x34eb58u;

    // 0x34eb58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34eb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x34eb5c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x34eb60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34eb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34eb64: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34eb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x34eb68: 0x8c670038  lw          $a3, 0x38($v1)
    ctx->pc = 0x34eb68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x34eb6c: 0xc0d3986  jal         func_34E618
    ctx->pc = 0x34EB6Cu;
    SET_GPR_U32(ctx, 31, 0x34EB74u);
    ctx->pc = 0x34EB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EB6Cu;
    // 0x34eb70: 0x8ce4001c  lw          $a0, 0x1C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E618u, 0x34EB6Cu, 0x34EB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EB74u;
label_34eb74:
    // 0x34eb74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34eb74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34eb78: 0x3e00008  jr          $ra
    ctx->pc = 0x34EB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB78u;
        // 0x34eb7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EB80u;
}
