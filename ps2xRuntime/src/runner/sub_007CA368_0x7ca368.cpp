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

// Function: sub_007CA368
// Address: 0x7ca368 - 0x7ca390
void sub_007CA368_0x7ca368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA368_0x7ca368");
#endif

    switch (ctx->pc) {
        case 0x7ca380u: goto label_7ca380;
        default: break;
    }

    ctx->pc = 0x7ca368u;

    // 0x7ca368: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ca368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ca36c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ca36cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ca370: 0x8c4487a0  lw          $a0, -0x7860($v0)
    ctx->pc = 0x7ca370u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9587A0u));
    // 0x7ca374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ca374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ca378: 0xc1f23b2  jal         func_7C8EC8
    ctx->pc = 0x7CA378u;
    SET_GPR_U32(ctx, 31, 0x7CA380u);
    ctx->pc = 0x7C8EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8EC8u, 0x7CA378u, 0x7CA380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA380u;
label_7ca380:
    // 0x7ca380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ca380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca384: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA384u;
        // 0x7ca388: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA38Cu;
    // 0x7ca38c: 0x0  nop
    ctx->pc = 0x7ca38cu;
    // NOP
}
