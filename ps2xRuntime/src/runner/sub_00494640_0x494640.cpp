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

// Function: sub_00494640
// Address: 0x494640 - 0x494868
void sub_00494640_0x494640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00494640_0x494640");
#endif

    switch (ctx->pc) {
        case 0x4946b0u: goto label_4946b0;
        case 0x4946c0u: goto label_4946c0;
        case 0x4946c8u: goto label_4946c8;
        case 0x494744u: goto label_494744;
        case 0x494774u: goto label_494774;
        case 0x494788u: goto label_494788;
        case 0x4947dcu: goto label_4947dc;
        case 0x494840u: goto label_494840;
        default: break;
    }

    ctx->pc = 0x494640u;

    // 0x494640: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x494640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x494644: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x494644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x494648: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x494648u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49464c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x49464cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x494650: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x494650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x494654: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x494654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x494658: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x494658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x49465c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x49465cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494660: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x494660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x494664: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x494664u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494668: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x494668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x49466c: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x49466cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494670: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x494670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x494674: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x494674u;
    {
        const bool branch_taken_0x494674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x494678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494674u;
        // 0x494678: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494674) {
            ctx->pc = 0x4946B8u;
            goto label_4946b8;
        }
    }
    ctx->pc = 0x49467Cu;
    // 0x49467c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x49467cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x494680: 0x1242000d  beq         $s2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x494680u;
    {
        const bool branch_taken_0x494680 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x494684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494680u;
        // 0x494684: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494680) {
            ctx->pc = 0x4946B8u;
            goto label_4946b8;
        }
    }
    ctx->pc = 0x494688u;
    // 0x494688: 0x1242000b  beq         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x494688u;
    {
        const bool branch_taken_0x494688 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x49468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494688u;
        // 0x49468c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494688) {
            ctx->pc = 0x4946B8u;
            goto label_4946b8;
        }
    }
    ctx->pc = 0x494690u;
    // 0x494690: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x494690u;
    {
        const bool branch_taken_0x494690 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x494694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494690u;
        // 0x494694: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494690) {
            ctx->pc = 0x4946B8u;
            goto label_4946b8;
        }
    }
    ctx->pc = 0x494698u;
    // 0x494698: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x494698u;
    {
        const bool branch_taken_0x494698 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x49469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494698u;
        // 0x49469c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494698) {
            ctx->pc = 0x4946B8u;
            goto label_4946b8;
        }
    }
    ctx->pc = 0x4946A0u;
    // 0x4946a0: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4946A0u;
    {
        const bool branch_taken_0x4946a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x4946a0) {
            ctx->pc = 0x4946B8u;
            goto label_4946b8;
        }
    }
    ctx->pc = 0x4946A8u;
    // 0x4946a8: 0xc194906  jal         func_652418
    ctx->pc = 0x4946A8u;
    SET_GPR_U32(ctx, 31, 0x4946B0u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x4946A8u, 0x4946B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4946B0u;
label_4946b0:
    // 0x4946b0: 0x50400064  beql        $v0, $zero, . + 4 + (0x64 << 2)
    ctx->pc = 0x4946B0u;
    {
        const bool branch_taken_0x4946b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4946b0) {
            ctx->pc = 0x4946B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4946B0u;
            // 0x4946b4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x494844u;
            goto label_494844;
        }
    }
    ctx->pc = 0x4946B8u;
label_4946b8:
    // 0x4946b8: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x4946B8u;
    SET_GPR_U32(ctx, 31, 0x4946C0u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x4946B8u, 0x4946C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4946C0u;
label_4946c0:
    // 0x4946c0: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x4946C0u;
    SET_GPR_U32(ctx, 31, 0x4946C8u);
    ctx->pc = 0x4946C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4946C0u;
    // 0x4946c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x4946C0u, 0x4946C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4946C8u;
label_4946c8:
    // 0x4946c8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4946c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4946cc: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x4946ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x4946d0: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4946D0u;
    {
        const bool branch_taken_0x4946d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4946D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4946D0u;
        // 0x4946d4: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4946d0) {
            ctx->pc = 0x49470Cu;
            goto label_49470c;
        }
    }
    ctx->pc = 0x4946D8u;
    // 0x4946d8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x4946d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x4946dc: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x4946dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x4946e0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4946E0u;
    {
        const bool branch_taken_0x4946e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4946e0) {
            ctx->pc = 0x4946E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4946E0u;
            // 0x4946e4: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4946F0u;
            goto label_4946f0;
        }
    }
    ctx->pc = 0x4946E8u;
    // 0x4946e8: 0x24020053  addiu       $v0, $zero, 0x53
    ctx->pc = 0x4946e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x4946ec: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x4946ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_4946f0:
    // 0x4946f0: 0x24020272  addiu       $v0, $zero, 0x272
    ctx->pc = 0x4946f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 626));
    // 0x4946f4: 0x24030278  addiu       $v1, $zero, 0x278
    ctx->pc = 0x4946f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 632));
    // 0x4946f8: 0x75100a  movz        $v0, $v1, $s5
    ctx->pc = 0x4946f8u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x4946fc: 0x240402d5  addiu       $a0, $zero, 0x2D5
    ctx->pc = 0x4946fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 725));
    // 0x494700: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x494700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x494704: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x494704u;
    {
        const bool branch_taken_0x494704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494704u;
        // 0x494708: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494704) {
            ctx->pc = 0x494840u;
            goto label_494840;
        }
    }
    ctx->pc = 0x49470Cu;
label_49470c:
    // 0x49470c: 0x5622004d  bnel        $s1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x49470Cu;
    {
        const bool branch_taken_0x49470c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x49470c) {
            ctx->pc = 0x494710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49470Cu;
            // 0x494710: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x494844u;
            goto label_494844;
        }
    }
    ctx->pc = 0x494714u;
    // 0x494714: 0x920200eb  lbu         $v0, 0xEB($s0)
    ctx->pc = 0x494714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 235)));
    // 0x494718: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x494718u;
    {
        const bool branch_taken_0x494718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494718u;
        // 0x49471c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494718) {
            ctx->pc = 0x494734u;
            goto label_494734;
        }
    }
    ctx->pc = 0x494720u;
    // 0x494720: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x494720u;
    {
        const bool branch_taken_0x494720 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x494724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494720u;
        // 0x494724: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x494720) {
            ctx->pc = 0x494738u;
            goto label_494738;
        }
    }
    ctx->pc = 0x494728u;
    // 0x494728: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x494728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x49472c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x49472cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x494730: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x494730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_494734:
    // 0x494734: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x494734u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_494738:
    // 0x494738: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x494738u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x49473c: 0xc125132  jal         func_4944C8
    ctx->pc = 0x49473Cu;
    SET_GPR_U32(ctx, 31, 0x494744u);
    ctx->pc = 0x494740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49473Cu;
    // 0x494740: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4944C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4944C8u, 0x49473Cu, 0x494744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494744u;
label_494744:
    // 0x494744: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x494744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x494748: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x494748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x49474c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49474Cu;
    {
        const bool branch_taken_0x49474c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49474Cu;
        // 0x494750: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49474c) {
            ctx->pc = 0x494760u;
            goto label_494760;
        }
    }
    ctx->pc = 0x494754u;
    // 0x494754: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x494754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x494758: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x494758u;
    {
        const bool branch_taken_0x494758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494758u;
        // 0x49475c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494758) {
            ctx->pc = 0x49477Cu;
            goto label_49477c;
        }
    }
    ctx->pc = 0x494760u;
label_494760:
    // 0x494760: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x494760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x494764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x494764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494768: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x494768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49476c: 0xc124d8c  jal         func_493630
    ctx->pc = 0x49476Cu;
    SET_GPR_U32(ctx, 31, 0x494774u);
    ctx->pc = 0x494770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49476Cu;
    // 0x494770: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x493630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493630u, 0x49476Cu, 0x494774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494774u;
label_494774:
    // 0x494774: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x494774u;
    {
        const bool branch_taken_0x494774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494774u;
        // 0x494778: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494774) {
            ctx->pc = 0x4947A0u;
            goto label_4947a0;
        }
    }
    ctx->pc = 0x49477Cu;
label_49477c:
    // 0x49477c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x49477cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494780: 0xc12515a  jal         func_494568
    ctx->pc = 0x494780u;
    SET_GPR_U32(ctx, 31, 0x494788u);
    ctx->pc = 0x494784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494780u;
    // 0x494784: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494568u, 0x494780u, 0x494788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494788u;
label_494788:
    // 0x494788: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x494788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x49478c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x49478Cu;
    {
        const bool branch_taken_0x49478c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x494790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49478Cu;
        // 0x494790: 0x24420054  addiu       $v0, $v0, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49478c) {
            ctx->pc = 0x494798u;
            goto label_494798;
        }
    }
    ctx->pc = 0x494794u;
    // 0x494794: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x494794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_494798:
    // 0x494798: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x494798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x49479c: 0xa20000ec  sb          $zero, 0xEC($s0)
    ctx->pc = 0x49479cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 236), (uint8_t)GPR_U32(ctx, 0));
label_4947a0:
    // 0x4947a0: 0x2642fffb  addiu       $v0, $s2, -0x5
    ctx->pc = 0x4947a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967291));
    // 0x4947a4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4947a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4947a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4947A8u;
    {
        const bool branch_taken_0x4947a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4947ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4947A8u;
        // 0x4947ac: 0x2403018d  addiu       $v1, $zero, 0x18D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 397));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4947a8) {
            ctx->pc = 0x4947C0u;
            goto label_4947c0;
        }
    }
    ctx->pc = 0x4947B0u;
    // 0x4947b0: 0x240202d4  addiu       $v0, $zero, 0x2D4
    ctx->pc = 0x4947b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 724));
    // 0x4947b4: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x4947b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x4947b8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4947B8u;
    {
        const bool branch_taken_0x4947b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4947BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4947B8u;
        // 0x4947bc: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4947b8) {
            ctx->pc = 0x494840u;
            goto label_494840;
        }
    }
    ctx->pc = 0x4947C0u;
label_4947c0:
    // 0x4947c0: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x4947c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x4947c4: 0x1642001c  bne         $s2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4947C4u;
    {
        const bool branch_taken_0x4947c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4947C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4947C4u;
        // 0x4947c8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4947c4) {
            ctx->pc = 0x494838u;
            goto label_494838;
        }
    }
    ctx->pc = 0x4947CCu;
    // 0x4947cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4947ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4947d0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4947d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4947d4: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x4947D4u;
    SET_GPR_U32(ctx, 31, 0x4947DCu);
    ctx->pc = 0x4947D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4947D4u;
    // 0x4947d8: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x4947D4u, 0x4947DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4947DCu;
label_4947dc:
    // 0x4947dc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x4947dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4947e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4947e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4947e4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4947E4u;
    {
        const bool branch_taken_0x4947e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4947E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4947E4u;
        // 0x4947e8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4947e4) {
            ctx->pc = 0x49481Cu;
            goto label_49481c;
        }
    }
    ctx->pc = 0x4947ECu;
    // 0x4947ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4947ECu;
    {
        const bool branch_taken_0x4947ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4947F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4947ECu;
        // 0x4947f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4947ec) {
            ctx->pc = 0x494804u;
            goto label_494804;
        }
    }
    ctx->pc = 0x4947F4u;
    // 0x4947f4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4947F4u;
    {
        const bool branch_taken_0x4947f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4947F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4947F4u;
        // 0x4947f8: 0x2402018d  addiu       $v0, $zero, 0x18D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 397));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4947f4) {
            ctx->pc = 0x494814u;
            goto label_494814;
        }
    }
    ctx->pc = 0x4947FCu;
    // 0x4947fc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4947FCu;
    {
        const bool branch_taken_0x4947fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4947FCu;
        // 0x494800: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4947fc) {
            ctx->pc = 0x49482Cu;
            goto label_49482c;
        }
    }
    ctx->pc = 0x494804u;
label_494804:
    // 0x494804: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x494804u;
    {
        const bool branch_taken_0x494804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x494808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494804u;
        // 0x494808: 0x2402018d  addiu       $v0, $zero, 0x18D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 397));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494804) {
            ctx->pc = 0x494824u;
            goto label_494824;
        }
    }
    ctx->pc = 0x49480Cu;
    // 0x49480c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x49480Cu;
    {
        const bool branch_taken_0x49480c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49480Cu;
        // 0x494810: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49480c) {
            ctx->pc = 0x49482Cu;
            goto label_49482c;
        }
    }
    ctx->pc = 0x494814u;
label_494814:
    // 0x494814: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x494814u;
    {
        const bool branch_taken_0x494814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494814u;
        // 0x494818: 0x24020279  addiu       $v0, $zero, 0x279 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 633));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494814) {
            ctx->pc = 0x494828u;
            goto label_494828;
        }
    }
    ctx->pc = 0x49481Cu;
label_49481c:
    // 0x49481c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x49481Cu;
    {
        const bool branch_taken_0x49481c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49481Cu;
        // 0x494820: 0x2402027a  addiu       $v0, $zero, 0x27A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 634));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49481c) {
            ctx->pc = 0x494828u;
            goto label_494828;
        }
    }
    ctx->pc = 0x494824u;
label_494824:
    // 0x494824: 0x2402027b  addiu       $v0, $zero, 0x27B
    ctx->pc = 0x494824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 635));
label_494828:
    // 0x494828: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x494828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_49482c:
    // 0x49482c: 0x240202d4  addiu       $v0, $zero, 0x2D4
    ctx->pc = 0x49482cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 724));
    // 0x494830: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x494830u;
    {
        const bool branch_taken_0x494830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494830u;
        // 0x494834: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494830) {
            ctx->pc = 0x494840u;
            goto label_494840;
        }
    }
    ctx->pc = 0x494838u;
label_494838:
    // 0x494838: 0xc125178  jal         func_4945E0
    ctx->pc = 0x494838u;
    SET_GPR_U32(ctx, 31, 0x494840u);
    ctx->pc = 0x49483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494838u;
    // 0x49483c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4945E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4945E0u, 0x494838u, 0x494840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494840u;
label_494840:
    // 0x494840: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x494840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_494844:
    // 0x494844: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x494844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x494848: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x494848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49484c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x49484cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x494850: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x494850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x494854: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x494854u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x494858: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x494858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49485c: 0x3e00008  jr          $ra
    ctx->pc = 0x49485Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x494860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49485Cu;
        // 0x494860: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49485Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x494864u;
    // 0x494864: 0x0  nop
    ctx->pc = 0x494864u;
    // NOP
}
