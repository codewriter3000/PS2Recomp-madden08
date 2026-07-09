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

// Function: sub_002967D8
// Address: 0x2967d8 - 0x2968a8
void sub_002967D8_0x2967d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002967D8_0x2967d8");
#endif

    switch (ctx->pc) {
        case 0x296810u: goto label_296810;
        case 0x296820u: goto label_296820;
        case 0x296844u: goto label_296844;
        case 0x296874u: goto label_296874;
        case 0x29687cu: goto label_29687c;
        case 0x296884u: goto label_296884;
        default: break;
    }

    ctx->pc = 0x2967d8u;

    // 0x2967d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2967d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2967dc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2967dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2967e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2967e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2967e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2967e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2967e8: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x2967e8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x2967ec: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2967ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2967f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2967f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2967f4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2967f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2967f8: 0x3c130091  lui         $s3, 0x91
    ctx->pc = 0x2967f8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
    // 0x2967fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2967fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x296800: 0x24545f80  addiu       $s4, $v0, 0x5F80
    ctx->pc = 0x296800u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 24448));
    // 0x296804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x296804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x296808: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x296808u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x29680c: 0x0  nop
    ctx->pc = 0x29680cu;
    // NOP
label_296810:
    // 0x296810: 0x24040390  addiu       $a0, $zero, 0x390
    ctx->pc = 0x296810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 912));
    // 0x296814: 0x2665d168  addiu       $a1, $s3, -0x2E98
    ctx->pc = 0x296814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294955368));
    // 0x296818: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x296818u;
    SET_GPR_U32(ctx, 31, 0x296820u);
    ctx->pc = 0x29681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296818u;
    // 0x29681c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x296818u, 0x296820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296820u;
label_296820:
    // 0x296820: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x296820u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x296824: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x296824u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x296828: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x296828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x29682c: 0x2444012c  addiu       $a0, $v0, 0x12C
    ctx->pc = 0x29682cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 300));
    // 0x296830: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x296830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x296834: 0x24050258  addiu       $a1, $zero, 0x258
    ctx->pc = 0x296834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x296838: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x296838u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x29683c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x29683Cu;
    SET_GPR_U32(ctx, 31, 0x296844u);
    ctx->pc = 0x296840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29683Cu;
    // 0x296840: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x29683Cu, 0x296844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296844u;
label_296844:
    // 0x296844: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x296844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x296848: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x296848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x29684c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x29684cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x296850: 0xa4600384  sh          $zero, 0x384($v1)
    ctx->pc = 0x296850u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 900), (uint16_t)GPR_U32(ctx, 0));
    // 0x296854: 0x2e240003  sltiu       $a0, $s1, 0x3
    ctx->pc = 0x296854u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x296858: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x296858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x29685c: 0xac520388  sw          $s2, 0x388($v0)
    ctx->pc = 0x29685cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 904), GPR_U32(ctx, 18));
    // 0x296860: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x296860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x296864: 0x1480ffea  bnez        $a0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x296864u;
    {
        const bool branch_taken_0x296864 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x296868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296864u;
        // 0x296868: 0xac60038c  sw          $zero, 0x38C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 908), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296864) {
            ctx->pc = 0x296810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_296810;
        }
    }
    ctx->pc = 0x29686Cu;
    // 0x29686c: 0xc0a50cc  jal         func_294330
    ctx->pc = 0x29686Cu;
    SET_GPR_U32(ctx, 31, 0x296874u);
    ctx->pc = 0x294330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294330u, 0x29686Cu, 0x296874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296874u;
label_296874:
    // 0x296874: 0xc0a5196  jal         func_294658
    ctx->pc = 0x296874u;
    SET_GPR_U32(ctx, 31, 0x29687Cu);
    ctx->pc = 0x294658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294658u, 0x296874u, 0x29687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29687Cu;
label_29687c:
    // 0x29687c: 0xc0a52b8  jal         func_294AE0
    ctx->pc = 0x29687Cu;
    SET_GPR_U32(ctx, 31, 0x296884u);
    ctx->pc = 0x294AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294AE0u, 0x29687Cu, 0x296884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296884u;
label_296884:
    // 0x296884: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x296884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x296888: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x296888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29688c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29688cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x296890: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x296890u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x296894: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x296894u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x296898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x296898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29689c: 0x3e00008  jr          $ra
    ctx->pc = 0x29689Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2968A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29689Cu;
        // 0x2968a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29689Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2968A4u;
    // 0x2968a4: 0x0  nop
    ctx->pc = 0x2968a4u;
    // NOP
}
