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

// Function: FUN_0027f820
// Address: 0x27f820 - 0x27f850
void FUN_0027f820_0x27f820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027f820_0x27f820");
#endif

    switch (ctx->pc) {
        case 0x27f83cu: goto label_27f83c;
        case 0x27f844u: goto label_27f844;
        default: break;
    }

    ctx->pc = 0x27f820u;

    // 0x27f820: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27f820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x27f824: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27f824u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27f828: 0x8c4356a0  lw          $v1, 0x56A0($v0)
    ctx->pc = 0x27f828u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8856A0u));
    // 0x27f82c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27F82Cu;
    {
        const bool branch_taken_0x27f82c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F82Cu;
        // 0x27f830: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f82c) {
            ctx->pc = 0x27F83Cu;
            goto label_27f83c;
        }
    }
    ctx->pc = 0x27F834u;
    // 0x27f834: 0xc09fdf2  jal         func_27F7C8
    ctx->pc = 0x27F834u;
    SET_GPR_U32(ctx, 31, 0x27F83Cu);
    ctx->pc = 0x27F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F7C8u, 0x27F834u, 0x27F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F83Cu;
label_27f83c:
    // 0x27f83c: 0xc09fdde  jal         func_27F778
    ctx->pc = 0x27F83Cu;
    SET_GPR_U32(ctx, 31, 0x27F844u);
    ctx->pc = 0x27F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F778u, 0x27F83Cu, 0x27F844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F844u;
label_27f844:
    // 0x27f844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27f844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f848: 0x3e00008  jr          $ra
    ctx->pc = 0x27F848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F848u;
        // 0x27f84c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F850u;
}
