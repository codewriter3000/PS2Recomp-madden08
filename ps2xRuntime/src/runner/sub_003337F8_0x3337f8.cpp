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

// Function: sub_003337F8
// Address: 0x3337f8 - 0x3338b0
void sub_003337F8_0x3337f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003337F8_0x3337f8");
#endif

    switch (ctx->pc) {
        case 0x333838u: goto label_333838;
        case 0x333844u: goto label_333844;
        case 0x333854u: goto label_333854;
        case 0x333864u: goto label_333864;
        case 0x333874u: goto label_333874;
        default: break;
    }

    ctx->pc = 0x3337f8u;

    // 0x3337f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3337f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3337fc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3337fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x333800: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x333800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x333804: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x333804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333808: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x333808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33380c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33380cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333810: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x333810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x333814: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x333814u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333818: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x333818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x33381c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x33381cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333820: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x333820u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333824: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x333824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x333828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33382c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33382cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333830: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x333830u;
    SET_GPR_U32(ctx, 31, 0x333838u);
    ctx->pc = 0x333834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333830u;
    // 0x333834: 0x24060042  addiu       $a2, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x333830u, 0x333838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333838u;
label_333838:
    // 0x333838: 0x26120042  addiu       $s2, $s0, 0x42
    ctx->pc = 0x333838u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 66));
    // 0x33383c: 0xc0ce43e  jal         func_3390F8
    ctx->pc = 0x33383Cu;
    SET_GPR_U32(ctx, 31, 0x333844u);
    ctx->pc = 0x333840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33383Cu;
    // 0x333840: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3390F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3390F8u, 0x33383Cu, 0x333844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333844u;
label_333844:
    // 0x333844: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x333844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333848: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x333848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33384c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x33384Cu;
    SET_GPR_U32(ctx, 31, 0x333854u);
    ctx->pc = 0x333850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33384Cu;
    // 0x333850: 0x23040  sll         $a2, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x33384Cu, 0x333854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333854u;
label_333854:
    // 0x333854: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x333854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333858: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x333858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33385c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x33385Cu;
    SET_GPR_U32(ctx, 31, 0x333864u);
    ctx->pc = 0x333860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33385Cu;
    // 0x333860: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33385Cu, 0x333864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333864u;
label_333864:
    // 0x333864: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x333864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333868: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x333868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33386c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x33386Cu;
    SET_GPR_U32(ctx, 31, 0x333874u);
    ctx->pc = 0x333870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33386Cu;
    // 0x333870: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33386Cu, 0x333874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333874u;
label_333874:
    // 0x333874: 0xae140050  sw          $s4, 0x50($s0)
    ctx->pc = 0x333874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 20));
    // 0x333878: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x333878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33387c: 0xae150054  sw          $s5, 0x54($s0)
    ctx->pc = 0x33387cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 21));
    // 0x333880: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x333880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x333884: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x333884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x333888: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x333888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33388c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33388cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x333890: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x333890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x333894: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x333894u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x333898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33389c: 0x3e00008  jr          $ra
    ctx->pc = 0x33389Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3338A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33389Cu;
        // 0x3338a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33389Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3338A4u;
    // 0x3338a4: 0x0  nop
    ctx->pc = 0x3338a4u;
    // NOP
    // 0x3338a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3338a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3338ac: 0x0  nop
    ctx->pc = 0x3338acu;
    // NOP
}
