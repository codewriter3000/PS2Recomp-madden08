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

// Function: sub_00653620
// Address: 0x653620 - 0x653760
void sub_00653620_0x653620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00653620_0x653620");
#endif

    switch (ctx->pc) {
        case 0x653664u: goto label_653664;
        case 0x6536b4u: goto label_6536b4;
        case 0x6536e4u: goto label_6536e4;
        case 0x653744u: goto label_653744;
        default: break;
    }

    ctx->pc = 0x653620u;

    // 0x653620: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x653620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x653624: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x653624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x653628: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x653628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65362c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65362cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653630: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x653630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x653634: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x653634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653638: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x653638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65363c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x65363cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x653640: 0x24a59050  addiu       $a1, $a1, -0x6FB0
    ctx->pc = 0x653640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938704));
    // 0x653644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653648: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x653648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x65364c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x65364cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x653650: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x653650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x653654: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x653654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x653658: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x653658u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65365c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65365Cu;
    SET_GPR_U32(ctx, 31, 0x653664u);
    ctx->pc = 0x653660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65365Cu;
    // 0x653660: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65365Cu, 0x653664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653664u;
label_653664:
    // 0x653664: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x653664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x653668: 0x38440017  xori        $a0, $v0, 0x17
    ctx->pc = 0x653668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x65366c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x65366cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x653670: 0x4100a  movz        $v0, $zero, $a0
    ctx->pc = 0x653670u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x653674: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x653674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653678: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x653678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x65367c: 0x14800031  bnez        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x65367Cu;
    {
        const bool branch_taken_0x65367c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x653680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65367Cu;
        // 0x653680: 0x90720023  lbu         $s2, 0x23($v1) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65367c) {
            ctx->pc = 0x653744u;
            goto label_653744;
        }
    }
    ctx->pc = 0x653684u;
    // 0x653684: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x653684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x653688: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x653688u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x65368c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x65368Cu;
    {
        const bool branch_taken_0x65368c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x653690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65368Cu;
        // 0x653690: 0x8fa80024  lw          $t0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65368c) {
            ctx->pc = 0x6536B8u;
            goto label_6536b8;
        }
    }
    ctx->pc = 0x653694u;
    // 0x653694: 0x112102b  sltu        $v0, $t0, $s2
    ctx->pc = 0x653694u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x653698: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x653698u;
    {
        const bool branch_taken_0x653698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653698u;
        // 0x65369c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653698) {
            ctx->pc = 0x653744u;
            goto label_653744;
        }
    }
    ctx->pc = 0x6536A0u;
    // 0x6536a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6536a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6536a4: 0x24a590a0  addiu       $a1, $a1, -0x6F60
    ctx->pc = 0x6536a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938784));
    // 0x6536a8: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x6536a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6536ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6536ACu;
    SET_GPR_U32(ctx, 31, 0x6536B4u);
    ctx->pc = 0x6536B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6536ACu;
    // 0x6536b0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6536ACu, 0x6536B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6536B4u;
label_6536b4:
    // 0x6536b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6536b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6536b8:
    // 0x6536b8: 0x54800023  bnel        $a0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x6536B8u;
    {
        const bool branch_taken_0x6536b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6536b8) {
            ctx->pc = 0x6536BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6536B8u;
            // 0x6536bc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653748u;
            goto label_653748;
        }
    }
    ctx->pc = 0x6536C0u;
    // 0x6536c0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6536c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6536c4: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x6536c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6536c8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6536C8u;
    {
        const bool branch_taken_0x6536c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6536CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6536C8u;
        // 0x6536cc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6536c8) {
            ctx->pc = 0x6536E8u;
            goto label_6536e8;
        }
    }
    ctx->pc = 0x6536D0u;
    // 0x6536d0: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x6536d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6536d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6536d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6536d8: 0x24a590e8  addiu       $a1, $a1, -0x6F18
    ctx->pc = 0x6536d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938856));
    // 0x6536dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6536DCu;
    SET_GPR_U32(ctx, 31, 0x6536E4u);
    ctx->pc = 0x6536E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6536DCu;
    // 0x6536e0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6536DCu, 0x6536E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6536E4u;
label_6536e4:
    // 0x6536e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6536e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6536e8:
    // 0x6536e8: 0x54800017  bnel        $a0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x6536E8u;
    {
        const bool branch_taken_0x6536e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6536e8) {
            ctx->pc = 0x6536ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6536E8u;
            // 0x6536ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653748u;
            goto label_653748;
        }
    }
    ctx->pc = 0x6536F0u;
    // 0x6536f0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x6536f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x6536f4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6536f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6536f8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x6536f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6536fc: 0x24a59120  addiu       $a1, $a1, -0x6EE0
    ctx->pc = 0x6536fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938912));
    // 0x653700: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x653700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x653704: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x653704u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653708: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x653708u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x65370c: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x65370cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653710: 0x94490002  lhu         $t1, 0x2($v0)
    ctx->pc = 0x653710u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x653714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653718: 0x944a0000  lhu         $t2, 0x0($v0)
    ctx->pc = 0x653718u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x65371c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x65371cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x653720: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x653720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x653724: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x653724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x653728: 0x8f86a0b8  lw          $a2, -0x5F48($gp)
    ctx->pc = 0x653728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942904)));
    // 0x65372c: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x65372cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x653730: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x653730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x653734: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x653734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x653738: 0xaf82a0b8  sw          $v0, -0x5F48($gp)
    ctx->pc = 0x653738u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942904), GPR_U32(ctx, 2));
    // 0x65373c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65373Cu;
    SET_GPR_U32(ctx, 31, 0x653744u);
    ctx->pc = 0x653740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65373Cu;
    // 0x653740: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65373Cu, 0x653744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653744u;
label_653744:
    // 0x653744: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x653744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_653748:
    // 0x653748: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x653748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65374c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x65374cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x653750: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x653750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x653754: 0x3e00008  jr          $ra
    ctx->pc = 0x653754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653754u;
        // 0x653758: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65375Cu;
    // 0x65375c: 0x0  nop
    ctx->pc = 0x65375cu;
    // NOP
}
