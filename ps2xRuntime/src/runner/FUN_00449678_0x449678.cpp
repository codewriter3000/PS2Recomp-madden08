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

// Function: FUN_00449678
// Address: 0x449678 - 0x4496c4
void FUN_00449678_0x449678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449678_0x449678");
#endif

    switch (ctx->pc) {
        case 0x449694u: goto label_449694;
        case 0x4496a4u: goto label_4496a4;
        default: break;
    }

    ctx->pc = 0x449678u;

    // 0x449678: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x449678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44967c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44967cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x449680: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x449680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x449684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x449688: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x449688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44968c: 0xc1a0036  jal         func_6800D8
    ctx->pc = 0x44968Cu;
    SET_GPR_U32(ctx, 31, 0x449694u);
    ctx->pc = 0x449690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44968Cu;
    // 0x449690: 0x8f901358  lw          $s0, 0x1358($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6800D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6800D8u, 0x44968Cu, 0x449694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449694u;
label_449694:
    // 0x449694: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x449694u;
    {
        const bool branch_taken_0x449694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x449698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449694u;
        // 0x449698: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449694) {
            ctx->pc = 0x4496B0u;
            goto label_4496b0;
        }
    }
    ctx->pc = 0x44969Cu;
    // 0x44969c: 0xc1c42fe  jal         func_710BF8
    ctx->pc = 0x44969Cu;
    SET_GPR_U32(ctx, 31, 0x4496A4u);
    ctx->pc = 0x4496A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44969Cu;
    // 0x4496a0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710BF8u, 0x44969Cu, 0x4496A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4496A4u;
label_4496a4:
    // 0x4496a4: 0x8f901358  lw          $s0, 0x1358($gp)
    ctx->pc = 0x4496a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4952)));
    // 0x4496a8: 0x42800b  movn        $s0, $v0, $v0
    ctx->pc = 0x4496a8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x4496ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4496acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4496b0:
    // 0x4496b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4496b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4496b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4496b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4496b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4496b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4496bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4496BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4496C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4496BCu;
        // 0x4496c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4496BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4496C4u;
}
