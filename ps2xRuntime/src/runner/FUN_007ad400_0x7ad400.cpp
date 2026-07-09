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

// Function: FUN_007ad400
// Address: 0x7ad400 - 0x7ad458
void FUN_007ad400_0x7ad400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ad400_0x7ad400");
#endif

    switch (ctx->pc) {
        case 0x7ad428u: goto label_7ad428;
        case 0x7ad440u: goto label_7ad440;
        default: break;
    }

    ctx->pc = 0x7ad400u;

    // 0x7ad400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ad400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ad404: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ad404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad408: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ad408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ad40c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ad40cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad410: 0x480c2  srl         $s0, $a0, 3
    ctx->pc = 0x7ad410u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x7ad414: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ad414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ad418: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ad418u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ad41c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ad41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ad420: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7AD420u;
    SET_GPR_U32(ctx, 31, 0x7AD428u);
    ctx->pc = 0x7AD424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD420u;
    // 0x7ad424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7AD420u, 0x7AD428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD428u;
label_7ad428:
    // 0x7ad428: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7ad428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad42c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ad42cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad430: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ad430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad434: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ad434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad438: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7AD438u;
    SET_GPR_U32(ctx, 31, 0x7AD440u);
    ctx->pc = 0x7AD43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD438u;
    // 0x7ad43c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7AD438u, 0x7AD440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD440u;
label_7ad440:
    // 0x7ad440: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7ad440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad444: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ad444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ad448: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ad448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ad44c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ad44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ad450: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD450u;
        // 0x7ad454: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD458u;
}
