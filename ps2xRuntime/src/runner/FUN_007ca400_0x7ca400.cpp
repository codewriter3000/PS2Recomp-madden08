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

// Function: FUN_007ca400
// Address: 0x7ca400 - 0x7ca430
void FUN_007ca400_0x7ca400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ca400_0x7ca400");
#endif

    switch (ctx->pc) {
        case 0x7ca424u: goto label_7ca424;
        default: break;
    }

    ctx->pc = 0x7ca400u;

    // 0x7ca400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ca400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ca404: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7ca404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
    // 0x7ca408: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7ca408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
    // 0x7ca40c: 0x24a587fa  addiu       $a1, $a1, -0x7806
    ctx->pc = 0x7ca40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936570));
    // 0x7ca410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ca410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ca414: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7ca414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ca418: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7ca418u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca41c: 0xc1f2366  jal         func_7C8D98
    ctx->pc = 0x7CA41Cu;
    SET_GPR_U32(ctx, 31, 0x7CA424u);
    ctx->pc = 0x7CA420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA41Cu;
    // 0x7ca420: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8D98u, 0x7CA41Cu, 0x7CA424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA424u;
label_7ca424:
    // 0x7ca424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ca424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca428: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA428u;
        // 0x7ca42c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA430u;
}
