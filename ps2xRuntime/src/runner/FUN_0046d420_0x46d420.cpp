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

// Function: FUN_0046d420
// Address: 0x46d420 - 0x46d468
void FUN_0046d420_0x46d420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046d420_0x46d420");
#endif

    switch (ctx->pc) {
        case 0x46d44cu: goto label_46d44c;
        default: break;
    }

    ctx->pc = 0x46d420u;

    // 0x46d420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46d420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46d424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46d424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d428: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46d428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46d42c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x46d42cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x46d430: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46d430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46d434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46d438: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x46d438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46d43c: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x46d43cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x46d440: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x46d440u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d444: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x46D444u;
    SET_GPR_U32(ctx, 31, 0x46D44Cu);
    ctx->pc = 0x46D448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D444u;
    // 0x46d448: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x46D444u, 0x46D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D44Cu;
label_46d44c:
    // 0x46d44c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x46d44cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x46d450: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x46d450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x46d454: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x46d454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d458: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46d458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46d45c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46d45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46d460: 0x3e00008  jr          $ra
    ctx->pc = 0x46D460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D460u;
        // 0x46d464: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D468u;
}
