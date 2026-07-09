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

// Function: sub_003FE9C0
// Address: 0x3fe9c0 - 0x3feb48
void sub_003FE9C0_0x3fe9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FE9C0_0x3fe9c0");
#endif

    switch (ctx->pc) {
        case 0x3fea10u: goto label_3fea10;
        case 0x3fea18u: goto label_3fea18;
        case 0x3fea40u: goto label_3fea40;
        case 0x3fea54u: goto label_3fea54;
        case 0x3fea70u: goto label_3fea70;
        case 0x3feae0u: goto label_3feae0;
        case 0x3feb10u: goto label_3feb10;
        default: break;
    }

    ctx->pc = 0x3fe9c0u;

    // 0x3fe9c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3fe9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3fe9c4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3fe9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3fe9c8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3fe9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3fe9cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3fe9ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe9d0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3fe9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3fe9d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fe9d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe9d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3fe9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3fe9dc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3fe9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3fe9e0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3fe9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3fe9e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fe9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fe9e8: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3fe9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3fe9ec: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x3FE9ECu;
    {
        const bool branch_taken_0x3fe9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE9ECu;
        // 0x3fe9f0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe9ec) {
            ctx->pc = 0x3FEB20u;
            goto label_3feb20;
        }
    }
    ctx->pc = 0x3FE9F4u;
    // 0x3fe9f4: 0x8643001c  lh          $v1, 0x1C($s2)
    ctx->pc = 0x3fe9f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x3fe9f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fe9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fe9fc: 0x10620048  beq         $v1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x3FE9FCu;
    {
        const bool branch_taken_0x3fe9fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FEA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE9FCu;
        // 0x3fea00: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe9fc) {
            ctx->pc = 0x3FEB20u;
            goto label_3feb20;
        }
    }
    ctx->pc = 0x3FEA04u;
    // 0x3fea04: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x3fea04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3fea08: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x3fea08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fea0c: 0x0  nop
    ctx->pc = 0x3fea0cu;
    // NOP
label_3fea10:
    // 0x3fea10: 0xc0ffa32  jal         func_3FE8C8
    ctx->pc = 0x3FEA10u;
    SET_GPR_U32(ctx, 31, 0x3FEA18u);
    ctx->pc = 0x3FEA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEA10u;
    // 0x3fea14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE8C8u, 0x3FEA10u, 0x3FEA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEA18u;
label_3fea18:
    // 0x3fea18: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x3fea18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3fea1c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x3fea1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x3fea20: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3fea20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3fea24: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x3FEA24u;
    {
        const bool branch_taken_0x3fea24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FEA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEA24u;
        // 0x3fea28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fea24) {
            ctx->pc = 0x3FEB08u;
            goto label_3feb08;
        }
    }
    ctx->pc = 0x3FEA2Cu;
    // 0x3fea2c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3fea2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3fea30: 0x3c056e72  lui         $a1, 0x6E72
    ctx->pc = 0x3fea30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
    // 0x3fea34: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3fea34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3fea38: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3FEA38u;
    SET_GPR_U32(ctx, 31, 0x3FEA40u);
    ctx->pc = 0x3FEA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEA38u;
    // 0x3fea3c: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3FEA38u, 0x3FEA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEA40u;
label_3fea40:
    // 0x3fea40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fea40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fea44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fea44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fea48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fea48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fea4c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FEA4Cu;
    SET_GPR_U32(ctx, 31, 0x3FEA54u);
    ctx->pc = 0x3FEA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEA4Cu;
    // 0x3fea50: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FEA4Cu, 0x3FEA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEA54u;
label_3fea54:
    // 0x3fea54: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x3fea54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x3fea58: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3fea58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x3fea5c: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x3fea5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3fea60: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x3fea60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3fea64: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3fea64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3fea68: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3FEA68u;
    SET_GPR_U32(ctx, 31, 0x3FEA70u);
    ctx->pc = 0x3FEA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEA68u;
    // 0x3fea6c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3FEA68u, 0x3FEA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEA70u;
label_3fea70:
    // 0x3fea70: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3fea70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x3fea74: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x3fea74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
    // 0x3fea78: 0x9642001c  lhu         $v0, 0x1C($s2)
    ctx->pc = 0x3fea78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x3fea7c: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x3fea7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x3fea80: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3fea80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3fea84: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3fea84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x3fea88: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x3fea88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3fea8c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x3fea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x3fea90: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x3fea90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3fea94: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3fea94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x3fea98: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3fea98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3fea9c: 0xae230020  sw          $v1, 0x20($s1)
    ctx->pc = 0x3fea9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
    // 0x3feaa0: 0xa655001e  sh          $s5, 0x1E($s2)
    ctx->pc = 0x3feaa0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 30), (uint16_t)GPR_U32(ctx, 21));
    // 0x3feaa4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3feaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3feaa8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3feaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3feaac: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x3feaacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x3feab0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3feab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3feab4: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x3feab4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x3feab8: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x3feab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x3feabc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FEABCu;
    {
        const bool branch_taken_0x3feabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FEAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEABCu;
        // 0x3feac0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3feabc) {
            ctx->pc = 0x3FEACCu;
            goto label_3feacc;
        }
    }
    ctx->pc = 0x3FEAC4u;
    // 0x3feac4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3FEAC4u;
    {
        const bool branch_taken_0x3feac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FEAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEAC4u;
        // 0x3feac8: 0xae300024  sw          $s0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3feac4) {
            ctx->pc = 0x3FEB00u;
            goto label_3feb00;
        }
    }
    ctx->pc = 0x3FEACCu;
label_3feacc:
    // 0x3feacc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3feaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3fead0: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3FEAD0u;
    {
        const bool branch_taken_0x3fead0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fead0) {
            ctx->pc = 0x3FEAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FEAD0u;
            // 0x3fead4: 0xac700000  sw          $s0, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FEB00u;
            goto label_3feb00;
        }
    }
    ctx->pc = 0x3FEAD8u;
    // 0x3fead8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x3fead8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3feadc: 0x0  nop
    ctx->pc = 0x3feadcu;
    // NOP
label_3feae0:
    // 0x3feae0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3feae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3feae4: 0x0  nop
    ctx->pc = 0x3feae4u;
    // NOP
    // 0x3feae8: 0x0  nop
    ctx->pc = 0x3feae8u;
    // NOP
    // 0x3feaec: 0x0  nop
    ctx->pc = 0x3feaecu;
    // NOP
    // 0x3feaf0: 0x0  nop
    ctx->pc = 0x3feaf0u;
    // NOP
    // 0x3feaf4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FEAF4u;
    {
        const bool branch_taken_0x3feaf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3feaf4) {
            ctx->pc = 0x3FEAF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FEAF4u;
            // 0x3feaf8: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FEAE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3feae0;
        }
    }
    ctx->pc = 0x3FEAFCu;
    // 0x3feafc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x3feafcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3feb00:
    // 0x3feb00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3FEB00u;
    {
        const bool branch_taken_0x3feb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FEB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEB00u;
        // 0x3feb04: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3feb00) {
            ctx->pc = 0x3FEB18u;
            goto label_3feb18;
        }
    }
    ctx->pc = 0x3FEB08u;
label_3feb08:
    // 0x3feb08: 0xc0ff9c8  jal         func_3FE720
    ctx->pc = 0x3FEB08u;
    SET_GPR_U32(ctx, 31, 0x3FEB10u);
    ctx->pc = 0x3FEB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEB08u;
    // 0x3feb0c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE720u, 0x3FEB08u, 0x3FEB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEB10u;
label_3feb10:
    // 0x3feb10: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x3feb10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3feb14: 0x262800a  movz        $s0, $s3, $v0
    ctx->pc = 0x3feb14u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 19));
label_3feb18:
    // 0x3feb18: 0x1200ffbd  beqz        $s0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x3FEB18u;
    {
        const bool branch_taken_0x3feb18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3feb18) {
            ctx->pc = 0x3FEA10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fea10;
        }
    }
    ctx->pc = 0x3FEB20u;
label_3feb20:
    // 0x3feb20: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3feb20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3feb24: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3feb24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3feb28: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3feb28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3feb2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3feb2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3feb30: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3feb30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3feb34: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3feb34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3feb38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3feb38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3feb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FEB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FEB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEB3Cu;
        // 0x3feb40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FEB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FEB44u;
    // 0x3feb44: 0x0  nop
    ctx->pc = 0x3feb44u;
    // NOP
}
