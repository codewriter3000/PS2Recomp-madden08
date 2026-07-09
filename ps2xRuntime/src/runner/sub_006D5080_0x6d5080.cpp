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

// Function: sub_006D5080
// Address: 0x6d5080 - 0x6d5258
void sub_006D5080_0x6d5080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D5080_0x6d5080");
#endif

    switch (ctx->pc) {
        case 0x6d50f8u: goto label_6d50f8;
        case 0x6d5100u: goto label_6d5100;
        case 0x6d5110u: goto label_6d5110;
        case 0x6d5118u: goto label_6d5118;
        case 0x6d514cu: goto label_6d514c;
        case 0x6d5158u: goto label_6d5158;
        case 0x6d5168u: goto label_6d5168;
        case 0x6d5170u: goto label_6d5170;
        case 0x6d5190u: goto label_6d5190;
        case 0x6d51a8u: goto label_6d51a8;
        case 0x6d51b0u: goto label_6d51b0;
        case 0x6d51c0u: goto label_6d51c0;
        case 0x6d51c8u: goto label_6d51c8;
        case 0x6d51e8u: goto label_6d51e8;
        case 0x6d5210u: goto label_6d5210;
        case 0x6d521cu: goto label_6d521c;
        case 0x6d5224u: goto label_6d5224;
        default: break;
    }

    ctx->pc = 0x6d5080u;

    // 0x6d5080: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6d5080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6d5084: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6d5084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6d5088: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6d5088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6d508c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6d508cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6d5090: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6d5090u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5094: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6d5094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6d5098: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6d5098u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d509c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6d509cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6d50a0: 0x244249f8  addiu       $v0, $v0, 0x49F8
    ctx->pc = 0x6d50a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18936));
    // 0x6d50a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6d50a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6d50a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d50a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d50ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d50acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d50b0: 0x2e43000d  sltiu       $v1, $s2, 0xD
    ctx->pc = 0x6d50b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x6d50b4: 0x1060005b  beqz        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x6D50B4u;
    {
        const bool branch_taken_0x6d50b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D50B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D50B4u;
        // 0x6d50b8: 0xa040005e  sb          $zero, 0x5E($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 94), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d50b4) {
            ctx->pc = 0x6D5224u;
            goto label_6d5224;
        }
    }
    ctx->pc = 0x6D50BCu;
    // 0x6d50bc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d50bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d50c0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x6d50c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6d50c4: 0x2442a460  addiu       $v0, $v0, -0x5BA0
    ctx->pc = 0x6d50c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943840));
    // 0x6d50c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d50c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d50cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d50ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d50d0: 0x800008  jr          $a0
    ctx->pc = 0x6D50D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D50D8u: goto label_6d50d8;
            case 0x6D5140u: goto label_6d5140;
            case 0x6D5198u: goto label_6d5198;
            case 0x6D51F0u: goto label_6d51f0;
            case 0x6D5224u: goto label_6d5224;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D50D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D50D8u;
label_6d50d8:
    // 0x6d50d8: 0x269049f8  addiu       $s0, $s4, 0x49F8
    ctx->pc = 0x6d50d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 18936));
    // 0x6d50dc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x6d50dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6d50e0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x6d50e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6d50e4: 0x14430050  bne         $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x6D50E4u;
    {
        const bool branch_taken_0x6d50e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6D50E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D50E4u;
        // 0x6d50e8: 0x268349f8  addiu       $v1, $s4, 0x49F8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 18936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d50e4) {
            ctx->pc = 0x6D5228u;
            goto label_6d5228;
        }
    }
    ctx->pc = 0x6D50ECu;
    // 0x6d50ec: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x6d50ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x6d50f0: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D50F0u;
    SET_GPR_U32(ctx, 31, 0x6D50F8u);
    ctx->pc = 0x6D50F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D50F0u;
    // 0x6d50f4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D50F0u, 0x6D50F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D50F8u;
label_6d50f8:
    // 0x6d50f8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D50F8u;
    SET_GPR_U32(ctx, 31, 0x6D5100u);
    ctx->pc = 0x6D50FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D50F8u;
    // 0x6d50fc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D50F8u, 0x6D5100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5100u;
label_6d5100:
    // 0x6d5100: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x6d5100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x6d5104: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6d5104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d5108: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D5108u;
    SET_GPR_U32(ctx, 31, 0x6D5110u);
    ctx->pc = 0x6D510Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5108u;
    // 0x6d510c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D5108u, 0x6D5110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5110u;
label_6d5110:
    // 0x6d5110: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D5110u;
    SET_GPR_U32(ctx, 31, 0x6D5118u);
    ctx->pc = 0x6D5114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5110u;
    // 0x6d5114: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D5110u, 0x6D5118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5118u;
label_6d5118:
    // 0x6d5118: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D5118u;
    {
        const bool branch_taken_0x6d5118 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5118u;
        // 0x6d511c: 0x2e220003  sltiu       $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5118) {
            ctx->pc = 0x6D5130u;
            goto label_6d5130;
        }
    }
    ctx->pc = 0x6D5120u;
    // 0x6d5120: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6d5120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d5124: 0x5622003f  bnel        $s1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x6D5124u;
    {
        const bool branch_taken_0x6d5124 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6d5124) {
            ctx->pc = 0x6D5128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D5124u;
            // 0x6d5128: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D5224u;
            goto label_6d5224;
        }
    }
    ctx->pc = 0x6D512Cu;
    // 0x6d512c: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x6d512cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6d5130:
    // 0x6d5130: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x6D5130u;
    {
        const bool branch_taken_0x6d5130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D5134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5130u;
        // 0x6d5134: 0x268349f8  addiu       $v1, $s4, 0x49F8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 18936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5130) {
            ctx->pc = 0x6D5228u;
            goto label_6d5228;
        }
    }
    ctx->pc = 0x6D5138u;
    // 0x6d5138: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6D5138u;
    {
        const bool branch_taken_0x6d5138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5138u;
        // 0x6d513c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5138) {
            ctx->pc = 0x6D5228u;
            goto label_6d5228;
        }
    }
    ctx->pc = 0x6D5140u;
label_6d5140:
    // 0x6d5140: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x6d5140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6d5144: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D5144u;
    SET_GPR_U32(ctx, 31, 0x6D514Cu);
    ctx->pc = 0x6D5148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5144u;
    // 0x6d5148: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D5144u, 0x6D514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D514Cu;
label_6d514c:
    // 0x6d514c: 0x269349f8  addiu       $s3, $s4, 0x49F8
    ctx->pc = 0x6d514cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 18936));
    // 0x6d5150: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D5150u;
    SET_GPR_U32(ctx, 31, 0x6D5158u);
    ctx->pc = 0x6D5154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5150u;
    // 0x6d5154: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D5150u, 0x6D5158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5158u;
label_6d5158:
    // 0x6d5158: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x6d5158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x6d515c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d515cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5160: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D5160u;
    SET_GPR_U32(ctx, 31, 0x6D5168u);
    ctx->pc = 0x6D5164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5160u;
    // 0x6d5164: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D5160u, 0x6D5168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5168u;
label_6d5168:
    // 0x6d5168: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D5168u;
    SET_GPR_U32(ctx, 31, 0x6D5170u);
    ctx->pc = 0x6D516Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5168u;
    // 0x6d516c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D5168u, 0x6D5170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5170u;
label_6d5170:
    // 0x6d5170: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6d5170u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6d5174: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6D5174u;
    {
        const bool branch_taken_0x6d5174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5174u;
        // 0x6d5178: 0x268349f8  addiu       $v1, $s4, 0x49F8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 18936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5174) {
            ctx->pc = 0x6D5228u;
            goto label_6d5228;
        }
    }
    ctx->pc = 0x6D517Cu;
    // 0x6d517c: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x6d517cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6d5180: 0x0  nop
    ctx->pc = 0x6d5180u;
    // NOP
    // 0x6d5184: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6d5184u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6d5188: 0xc1b5218  jal         func_6D4860
    ctx->pc = 0x6D5188u;
    SET_GPR_U32(ctx, 31, 0x6D5190u);
    ctx->pc = 0x6D518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5188u;
    // 0x6d518c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4860u, 0x6D5188u, 0x6D5190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5190u;
label_6d5190:
    // 0x6d5190: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6D5190u;
    {
        const bool branch_taken_0x6d5190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5190u;
        // 0x6d5194: 0xae620018  sw          $v0, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5190) {
            ctx->pc = 0x6D5224u;
            goto label_6d5224;
        }
    }
    ctx->pc = 0x6D5198u;
label_6d5198:
    // 0x6d5198: 0x268249f8  addiu       $v0, $s4, 0x49F8
    ctx->pc = 0x6d5198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 18936));
    // 0x6d519c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x6d519cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6d51a0: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D51A0u;
    SET_GPR_U32(ctx, 31, 0x6D51A8u);
    ctx->pc = 0x6D51A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D51A0u;
    // 0x6d51a4: 0x8c450014  lw          $a1, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D51A0u, 0x6D51A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D51A8u;
label_6d51a8:
    // 0x6d51a8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D51A8u;
    SET_GPR_U32(ctx, 31, 0x6D51B0u);
    ctx->pc = 0x6D51ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D51A8u;
    // 0x6d51ac: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D51A8u, 0x6D51B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D51B0u;
label_6d51b0:
    // 0x6d51b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d51b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d51b4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6d51b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d51b8: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D51B8u;
    SET_GPR_U32(ctx, 31, 0x6D51C0u);
    ctx->pc = 0x6D51BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D51B8u;
    // 0x6d51bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D51B8u, 0x6D51C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D51C0u;
label_6d51c0:
    // 0x6d51c0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D51C0u;
    SET_GPR_U32(ctx, 31, 0x6D51C8u);
    ctx->pc = 0x6D51C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D51C0u;
    // 0x6d51c4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D51C0u, 0x6D51C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D51C8u;
label_6d51c8:
    // 0x6d51c8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6d51c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6d51cc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6D51CCu;
    {
        const bool branch_taken_0x6d51cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D51D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D51CCu;
        // 0x6d51d0: 0x268349f8  addiu       $v1, $s4, 0x49F8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 18936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d51cc) {
            ctx->pc = 0x6D5228u;
            goto label_6d5228;
        }
    }
    ctx->pc = 0x6D51D4u;
    // 0x6d51d4: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x6d51d4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6d51d8: 0x0  nop
    ctx->pc = 0x6d51d8u;
    // NOP
    // 0x6d51dc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6d51dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6d51e0: 0xc1b5218  jal         func_6D4860
    ctx->pc = 0x6D51E0u;
    SET_GPR_U32(ctx, 31, 0x6D51E8u);
    ctx->pc = 0x6D51E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D51E0u;
    // 0x6d51e4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4860u, 0x6D51E0u, 0x6D51E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D51E8u;
label_6d51e8:
    // 0x6d51e8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6D51E8u;
    {
        const bool branch_taken_0x6d51e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D51ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D51E8u;
        // 0x6d51ec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d51e8) {
            ctx->pc = 0x6D5224u;
            goto label_6d5224;
        }
    }
    ctx->pc = 0x6D51F0u;
label_6d51f0:
    // 0x6d51f0: 0x269049f8  addiu       $s0, $s4, 0x49F8
    ctx->pc = 0x6d51f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 18936));
    // 0x6d51f4: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x6d51f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6d51f8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6d51f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6d51fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6d51fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d5200: 0x12230009  beq         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6D5200u;
    {
        const bool branch_taken_0x6d5200 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D5204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5200u;
        // 0x6d5204: 0x268349f8  addiu       $v1, $s4, 0x49F8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 18936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5200) {
            ctx->pc = 0x6D5228u;
            goto label_6d5228;
        }
    }
    ctx->pc = 0x6D5208u;
    // 0x6d5208: 0xc1b55c2  jal         func_6D5708
    ctx->pc = 0x6D5208u;
    SET_GPR_U32(ctx, 31, 0x6D5210u);
    ctx->pc = 0x6D520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5208u;
    // 0x6d520c: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5708u, 0x6D5208u, 0x6D5210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5210u;
label_6d5210:
    // 0x6d5210: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x6d5210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x6d5214: 0xc193dba  jal         func_64F6E8
    ctx->pc = 0x6D5214u;
    SET_GPR_U32(ctx, 31, 0x6D521Cu);
    ctx->pc = 0x6D5218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5214u;
    // 0x6d5218: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F6E8u, 0x6D5214u, 0x6D521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D521Cu;
label_6d521c:
    // 0x6d521c: 0xc19359a  jal         func_64D668
    ctx->pc = 0x6D521Cu;
    SET_GPR_U32(ctx, 31, 0x6D5224u);
    ctx->pc = 0x6D5220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D521Cu;
    // 0x6d5220: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D668u, 0x6D521Cu, 0x6D5224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5224u;
label_6d5224:
    // 0x6d5224: 0x268349f8  addiu       $v1, $s4, 0x49F8
    ctx->pc = 0x6d5224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 18936));
label_6d5228:
    // 0x6d5228: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x6d5228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6d522c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d522cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d5230: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6d5230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d5234: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x6d5234u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x6d5238: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6d5238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d523c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6d523cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d5240: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6d5240u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d5244: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6d5244u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d5248: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d5248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d524c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D524Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D5250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D524Cu;
        // 0x6d5250: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D524Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D5254u;
    // 0x6d5254: 0x0  nop
    ctx->pc = 0x6d5254u;
    // NOP
}
