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

// Function: FUN_006967f8
// Address: 0x6967f8 - 0x696848
void FUN_006967f8_0x6967f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006967f8_0x6967f8");
#endif

    switch (ctx->pc) {
        case 0x696834u: goto label_696834;
        default: break;
    }

    ctx->pc = 0x6967f8u;

    // 0x6967f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6967f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6967fc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6967fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696800: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x696800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x696804: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x696804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696808: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x696808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69680c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69680cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x696810: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x696810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x696814: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x696814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696818: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x696818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x69681c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x69681cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696820: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x696820u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696824: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x696824u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696828: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x696828u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69682c: 0xc154ede  jal         func_553B78
    ctx->pc = 0x69682Cu;
    SET_GPR_U32(ctx, 31, 0x696834u);
    ctx->pc = 0x696830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69682Cu;
    // 0x696830: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553B78u, 0x69682Cu, 0x696834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696834u;
label_696834:
    // 0x696834: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x696834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x696838: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x696838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69683c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69683cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x696840: 0x3e00008  jr          $ra
    ctx->pc = 0x696840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x696844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696840u;
        // 0x696844: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x696840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x696848u;
}
