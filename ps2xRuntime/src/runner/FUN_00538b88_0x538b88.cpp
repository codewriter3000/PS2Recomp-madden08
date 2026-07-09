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

// Function: FUN_00538b88
// Address: 0x538b88 - 0x538bd0
void FUN_00538b88_0x538b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00538b88_0x538b88");
#endif

    switch (ctx->pc) {
        case 0x538ba8u: goto label_538ba8;
        case 0x538bbcu: goto label_538bbc;
        default: break;
    }

    ctx->pc = 0x538b88u;

    // 0x538b88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x538b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x538b8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x538b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x538b90: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x538b90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538b94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x538b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x538b98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x538b98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538b9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x538b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x538ba0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x538BA0u;
    SET_GPR_U32(ctx, 31, 0x538BA8u);
    ctx->pc = 0x538BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538BA0u;
    // 0x538ba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x538BA0u, 0x538BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538BA8u;
label_538ba8:
    // 0x538ba8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x538ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x538bac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x538bacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538bb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x538bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538bb4: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x538BB4u;
    SET_GPR_U32(ctx, 31, 0x538BBCu);
    ctx->pc = 0x538BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538BB4u;
    // 0x538bb8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x538BB4u, 0x538BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538BBCu;
label_538bbc:
    // 0x538bbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x538bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x538bc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x538bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x538bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x538bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x538bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x538BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538BC8u;
        // 0x538bcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538BD0u;
}
