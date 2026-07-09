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

// Function: sub_00235428
// Address: 0x235428 - 0x235458
void sub_00235428_0x235428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235428_0x235428");
#endif

    switch (ctx->pc) {
        case 0x235448u: goto label_235448;
        default: break;
    }

    ctx->pc = 0x235428u;

    // 0x235428: 0x24860001  addiu       $a2, $a0, 0x1
    ctx->pc = 0x235428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x23542c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23542cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x235430: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x235430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235434: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x235434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x235438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x235438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23543c: 0x24459740  addiu       $a1, $v0, -0x68C0
    ctx->pc = 0x23543cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940480));
    // 0x235440: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x235440u;
    SET_GPR_U32(ctx, 31, 0x235448u);
    ctx->pc = 0x235444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235440u;
    // 0x235444: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x235440u, 0x235448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235448u;
label_235448:
    // 0x235448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x235448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23544c: 0x3e00008  jr          $ra
    ctx->pc = 0x23544Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23544Cu;
        // 0x235450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23544Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235454u;
    // 0x235454: 0x0  nop
    ctx->pc = 0x235454u;
    // NOP
}
