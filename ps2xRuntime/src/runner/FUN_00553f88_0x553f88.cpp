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

// Function: FUN_00553f88
// Address: 0x553f88 - 0x553fc8
void FUN_00553f88_0x553f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00553f88_0x553f88");
#endif

    switch (ctx->pc) {
        case 0x553fa8u: goto label_553fa8;
        default: break;
    }

    ctx->pc = 0x553f88u;

    // 0x553f88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x553f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x553f8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x553f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x553f90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x553f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x553f94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x553f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553f98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x553f98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553f9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x553f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x553fa0: 0xc154fd6  jal         func_553F58
    ctx->pc = 0x553FA0u;
    SET_GPR_U32(ctx, 31, 0x553FA8u);
    ctx->pc = 0x553FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553FA0u;
    // 0x553fa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F58u, 0x553FA0u, 0x553FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553FA8u;
label_553fa8:
    // 0x553fa8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x553fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x553fac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x553facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x553fb0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x553fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x553fb4: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x553fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x553fb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x553fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x553fbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x553fbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x553fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x553FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x553FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553FC0u;
        // 0x553fc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x553FC8u;
}
