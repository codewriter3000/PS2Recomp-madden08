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

// Function: FUN_0036a638
// Address: 0x36a638 - 0x36a660
void FUN_0036a638_0x36a638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a638_0x36a638");
#endif

    switch (ctx->pc) {
        case 0x36a654u: goto label_36a654;
        default: break;
    }

    ctx->pc = 0x36a638u;

    // 0x36a638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36a63c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36a63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x36a640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36a644: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36a644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x36a648: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x36a648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x36a64c: 0xc0d5dc6  jal         func_357718
    ctx->pc = 0x36A64Cu;
    SET_GPR_U32(ctx, 31, 0x36A654u);
    ctx->pc = 0x36A650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A64Cu;
    // 0x36a650: 0x8ca40014  lw          $a0, 0x14($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357718u, 0x36A64Cu, 0x36A654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A654u;
label_36a654:
    // 0x36a654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36a658: 0x3e00008  jr          $ra
    ctx->pc = 0x36A658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A658u;
        // 0x36a65c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A660u;
}
