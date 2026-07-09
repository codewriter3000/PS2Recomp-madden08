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

// Function: FUN_003ad990
// Address: 0x3ad990 - 0x3ad9c0
void FUN_003ad990_0x3ad990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ad990_0x3ad990");
#endif

    switch (ctx->pc) {
        case 0x3ad9acu: goto label_3ad9ac;
        case 0x3ad9b4u: goto label_3ad9b4;
        default: break;
    }

    ctx->pc = 0x3ad990u;

    // 0x3ad990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ad990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ad994: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ad994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3ad998: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3AD998u;
    {
        const bool branch_taken_0x3ad998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD998u;
        // 0x3ad99c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad998) {
            ctx->pc = 0x3AD9ACu;
            goto label_3ad9ac;
        }
    }
    ctx->pc = 0x3AD9A0u;
    // 0x3ad9a0: 0x8f824358  lw          $v0, 0x4358($gp)
    ctx->pc = 0x3ad9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
    // 0x3ad9a4: 0xc0eb72a  jal         func_3ADCA8
    ctx->pc = 0x3AD9A4u;
    SET_GPR_U32(ctx, 31, 0x3AD9ACu);
    ctx->pc = 0x3AD9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD9A4u;
    // 0x3ad9a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ADCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADCA8u, 0x3AD9A4u, 0x3AD9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD9ACu;
label_3ad9ac:
    // 0x3ad9ac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3AD9ACu;
    SET_GPR_U32(ctx, 31, 0x3AD9B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AD9ACu, 0x3AD9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD9B4u;
label_3ad9b4:
    // 0x3ad9b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad9b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ad9b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3AD9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9B8u;
        // 0x3ad9bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD9C0u;
}
