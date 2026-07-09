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

// Function: sub_00541A70
// Address: 0x541a70 - 0x541ae0
void sub_00541A70_0x541a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00541A70_0x541a70");
#endif

    switch (ctx->pc) {
        case 0x541aa0u: goto label_541aa0;
        case 0x541abcu: goto label_541abc;
        default: break;
    }

    ctx->pc = 0x541a70u;

    // 0x541a70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x541a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x541a74: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x541a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x541a78: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x541a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x541a7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x541a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541a80: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x541a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x541a84: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x541a84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541a88: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x541a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541a8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x541a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541a90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x541a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541a94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x541a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x541a98: 0xc150354  jal         func_540D50
    ctx->pc = 0x541A98u;
    SET_GPR_U32(ctx, 31, 0x541AA0u);
    ctx->pc = 0x541A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541A98u;
    // 0x541a9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540D50u, 0x541A98u, 0x541AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541AA0u;
label_541aa0:
    // 0x541aa0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x541aa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541aa4: 0x2cc20011  sltiu       $v0, $a2, 0x11
    ctx->pc = 0x541aa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x541aa8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x541AA8u;
    {
        const bool branch_taken_0x541aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x541AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541AA8u;
        // 0x541aac: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541aa8) {
            ctx->pc = 0x541AC0u;
            goto label_541ac0;
        }
    }
    ctx->pc = 0x541AB0u;
    // 0x541ab0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x541ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541ab4: 0xc18e54c  jal         func_639530
    ctx->pc = 0x541AB4u;
    SET_GPR_U32(ctx, 31, 0x541ABCu);
    ctx->pc = 0x541AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541AB4u;
    // 0x541ab8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639530u, 0x541AB4u, 0x541ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541ABCu;
label_541abc:
    // 0x541abc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x541abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_541ac0:
    // 0x541ac0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x541ac0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541ac4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x541ac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x541ac8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x541ac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x541acc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x541accu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x541ad0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x541ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x541ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x541AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x541AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541AD4u;
        // 0x541ad8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x541AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x541ADCu;
    // 0x541adc: 0x0  nop
    ctx->pc = 0x541adcu;
    // NOP
}
