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

// Function: sub_00691A18
// Address: 0x691a18 - 0x691ad8
void sub_00691A18_0x691a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00691A18_0x691a18");
#endif

    switch (ctx->pc) {
        case 0x691a44u: goto label_691a44;
        case 0x691a68u: goto label_691a68;
        case 0x691a78u: goto label_691a78;
        case 0x691a8cu: goto label_691a8c;
        case 0x691a9cu: goto label_691a9c;
        default: break;
    }

    ctx->pc = 0x691a18u;

    // 0x691a18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x691a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x691a1c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x691a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x691a20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x691a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x691a24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x691a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691a28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x691a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x691a2c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x691a2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691a30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x691a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x691a34: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x691a34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691a38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x691a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x691a3c: 0xc11ca2a  jal         func_4728A8
    ctx->pc = 0x691A3Cu;
    SET_GPR_U32(ctx, 31, 0x691A44u);
    ctx->pc = 0x691A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691A3Cu;
    // 0x691a40: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4728A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4728A8u, 0x691A3Cu, 0x691A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691A44u;
label_691a44:
    // 0x691a44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x691a44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691a48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x691a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x691a4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x691a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x691a50: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x691A50u;
    {
        const bool branch_taken_0x691a50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x691A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691A50u;
        // 0x691a54: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691a50) {
            ctx->pc = 0x691AA4u;
            goto label_691aa4;
        }
    }
    ctx->pc = 0x691A58u;
    // 0x691a58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x691a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691a5c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x691a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x691a60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x691A60u;
    SET_GPR_U32(ctx, 31, 0x691A68u);
    ctx->pc = 0x691A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691A60u;
    // 0x691a64: 0x24a5da90  addiu       $a1, $a1, -0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x691A60u, 0x691A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691A68u;
label_691a68:
    // 0x691a68: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x691a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691a6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x691a6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691a70: 0xc11c67c  jal         func_4719F0
    ctx->pc = 0x691A70u;
    SET_GPR_U32(ctx, 31, 0x691A78u);
    ctx->pc = 0x691A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691A70u;
    // 0x691a74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4719F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4719F0u, 0x691A70u, 0x691A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691A78u;
label_691a78:
    // 0x691a78: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x691a78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x691a7c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x691a7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x691a80: 0x26108790  addiu       $s0, $s0, -0x7870
    ctx->pc = 0x691a80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936464));
    // 0x691a84: 0xc11c696  jal         func_471A58
    ctx->pc = 0x691A84u;
    SET_GPR_U32(ctx, 31, 0x691A8Cu);
    ctx->pc = 0x691A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691A84u;
    // 0x691a88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471A58u, 0x691A84u, 0x691A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691A8Cu;
label_691a8c:
    // 0x691a8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x691a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691a90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x691a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691a94: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x691A94u;
    SET_GPR_U32(ctx, 31, 0x691A9Cu);
    ctx->pc = 0x691A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691A94u;
    // 0x691a98: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x691A94u, 0x691A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691A9Cu;
label_691a9c:
    // 0x691a9c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x691A9Cu;
    {
        const bool branch_taken_0x691a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691A9Cu;
        // 0x691aa0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691a9c) {
            ctx->pc = 0x691ABCu;
            goto label_691abc;
        }
    }
    ctx->pc = 0x691AA4u;
label_691aa4:
    // 0x691aa4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x691aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x691aa8: 0x90438788  lbu         $v1, -0x7878($v0)
    ctx->pc = 0x691aa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x908788u));
    // 0x691aac: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x691aacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x691ab0: 0x90448788  lbu         $a0, -0x7878($v0)
    ctx->pc = 0x691ab0u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x908788u));
    // 0x691ab4: 0xa2640000  sb          $a0, 0x0($s3)
    ctx->pc = 0x691ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x691ab8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x691ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_691abc:
    // 0x691abc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x691abcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x691ac0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x691ac0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x691ac4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x691ac4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x691ac8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x691ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x691acc: 0x3e00008  jr          $ra
    ctx->pc = 0x691ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x691AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691ACCu;
        // 0x691ad0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x691AD4u;
    // 0x691ad4: 0x0  nop
    ctx->pc = 0x691ad4u;
    // NOP
}
