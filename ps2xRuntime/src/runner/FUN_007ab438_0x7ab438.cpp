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

// Function: FUN_007ab438
// Address: 0x7ab438 - 0x7ab470
void FUN_007ab438_0x7ab438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ab438_0x7ab438");
#endif

    switch (ctx->pc) {
        case 0x7ab450u: goto label_7ab450;
        case 0x7ab458u: goto label_7ab458;
        default: break;
    }

    ctx->pc = 0x7ab438u;

    // 0x7ab438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ab438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ab43c: 0x8f821a28  lw          $v0, 0x1A28($gp)
    ctx->pc = 0x7ab43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6696)));
    // 0x7ab440: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7AB440u;
    {
        const bool branch_taken_0x7ab440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB440u;
        // 0x7ab444: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab440) {
            ctx->pc = 0x7AB460u;
            goto label_7ab460;
        }
    }
    ctx->pc = 0x7AB448u;
    // 0x7ab448: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7AB448u;
    SET_GPR_U32(ctx, 31, 0x7AB450u);
    ctx->pc = 0x7AB44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB448u;
    // 0x7ab44c: 0x8f841a2c  lw          $a0, 0x1A2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6700)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7AB448u, 0x7AB450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB450u;
label_7ab450:
    // 0x7ab450: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7AB450u;
    SET_GPR_U32(ctx, 31, 0x7AB458u);
    ctx->pc = 0x7AB454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB450u;
    // 0x7ab454: 0x8f841a28  lw          $a0, 0x1A28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7AB450u, 0x7AB458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB458u;
label_7ab458:
    // 0x7ab458: 0xaf801a28  sw          $zero, 0x1A28($gp)
    ctx->pc = 0x7ab458u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6696), GPR_U32(ctx, 0));
    // 0x7ab45c: 0xaf801a2c  sw          $zero, 0x1A2C($gp)
    ctx->pc = 0x7ab45cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6700), GPR_U32(ctx, 0));
label_7ab460:
    // 0x7ab460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ab460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ab464: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7ab464u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab468: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB468u;
        // 0x7ab46c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB470u;
}
