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

// Function: sub_005963B0
// Address: 0x5963b0 - 0x596410
void sub_005963B0_0x5963b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005963B0_0x5963b0");
#endif

    switch (ctx->pc) {
        case 0x5963d4u: goto label_5963d4;
        case 0x5963f8u: goto label_5963f8;
        default: break;
    }

    ctx->pc = 0x5963b0u;

    // 0x5963b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5963b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5963b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5963b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5963b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5963b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5963bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5963bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5963c0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x5963c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x5963c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5963c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5963c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5963c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5963cc: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x5963CCu;
    SET_GPR_U32(ctx, 31, 0x5963D4u);
    ctx->pc = 0x5963D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5963CCu;
    // 0x5963d0: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x5963CCu, 0x5963D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5963D4u;
label_5963d4:
    // 0x5963d4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x5963d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x5963d8: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5963d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5963dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5963dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5963e0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x5963e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5963e4: 0x24a54ee0  addiu       $a1, $a1, 0x4EE0
    ctx->pc = 0x5963e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20192));
    // 0x5963e8: 0x24c69140  addiu       $a2, $a2, -0x6EC0
    ctx->pc = 0x5963e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938944));
    // 0x5963ec: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5963ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5963f0: 0xc204754  jal         func_811D50
    ctx->pc = 0x5963F0u;
    SET_GPR_U32(ctx, 31, 0x5963F8u);
    ctx->pc = 0x5963F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5963F0u;
    // 0x5963f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x5963F0u, 0x5963F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5963F8u;
label_5963f8:
    // 0x5963f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5963f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5963fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5963fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x596400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x596400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x596404: 0x3e00008  jr          $ra
    ctx->pc = 0x596404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596404u;
        // 0x596408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59640Cu;
    // 0x59640c: 0x0  nop
    ctx->pc = 0x59640cu;
    // NOP
}
