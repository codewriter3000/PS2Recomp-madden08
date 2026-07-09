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

// Function: sub_006E3658
// Address: 0x6e3658 - 0x6e3858
void sub_006E3658_0x6e3658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E3658_0x6e3658");
#endif

    switch (ctx->pc) {
        case 0x6e36a0u: goto label_6e36a0;
        case 0x6e36b0u: goto label_6e36b0;
        case 0x6e36c8u: goto label_6e36c8;
        case 0x6e3710u: goto label_6e3710;
        case 0x6e3758u: goto label_6e3758;
        case 0x6e3768u: goto label_6e3768;
        case 0x6e3780u: goto label_6e3780;
        case 0x6e378cu: goto label_6e378c;
        case 0x6e3808u: goto label_6e3808;
        default: break;
    }

    ctx->pc = 0x6e3658u;

    // 0x6e3658: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6e3658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6e365c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x6e365cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x6e3660: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6e3660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6e3664: 0x24070017  addiu       $a3, $zero, 0x17
    ctx->pc = 0x6e3664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6e3668: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6e3668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6e366c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e366cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3670: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6e3670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6e3674: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6e3674u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3678: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6e3678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6e367c: 0x14c2002f  bne         $a2, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x6E367Cu;
    {
        const bool branch_taken_0x6e367c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E3680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E367Cu;
        // 0x6e3680: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e367c) {
            ctx->pc = 0x6E373Cu;
            goto label_6e373c;
        }
    }
    ctx->pc = 0x6E3684u;
    // 0x6e3684: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6e3684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e3688: 0x12020022  beq         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6E3688u;
    {
        const bool branch_taken_0x6e3688 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3688u;
        // 0x6e368c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3688) {
            ctx->pc = 0x6E3714u;
            goto label_6e3714;
        }
    }
    ctx->pc = 0x6E3690u;
    // 0x6e3690: 0x12020021  beq         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6E3690u;
    {
        const bool branch_taken_0x6e3690 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E3694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3690u;
        // 0x6e3694: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3690) {
            ctx->pc = 0x6E3718u;
            goto label_6e3718;
        }
    }
    ctx->pc = 0x6E3698u;
    // 0x6e3698: 0xc12687e  jal         func_49A1F8
    ctx->pc = 0x6E3698u;
    SET_GPR_U32(ctx, 31, 0x6E36A0u);
    ctx->pc = 0x49A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A1F8u, 0x6E3698u, 0x6E36A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E36A0u;
label_6e36a0:
    // 0x6e36a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E36A0u;
    {
        const bool branch_taken_0x6e36a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E36A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E36A0u;
        // 0x6e36a4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e36a0) {
            ctx->pc = 0x6E36B4u;
            goto label_6e36b4;
        }
    }
    ctx->pc = 0x6E36A8u;
    // 0x6e36a8: 0xc1268ac  jal         func_49A2B0
    ctx->pc = 0x6E36A8u;
    SET_GPR_U32(ctx, 31, 0x6E36B0u);
    ctx->pc = 0x6E36ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E36A8u;
    // 0x6e36ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2B0u, 0x6E36A8u, 0x6E36B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E36B0u;
label_6e36b0:
    // 0x6e36b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e36b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e36b4:
    // 0x6e36b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6e36b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e36b8: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6E36B8u;
    {
        const bool branch_taken_0x6e36b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E36BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E36B8u;
        // 0x6e36bc: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e36b8) {
            ctx->pc = 0x6E36F0u;
            goto label_6e36f0;
        }
    }
    ctx->pc = 0x6E36C0u;
    // 0x6e36c0: 0xc126900  jal         func_49A400
    ctx->pc = 0x6E36C0u;
    SET_GPR_U32(ctx, 31, 0x6E36C8u);
    ctx->pc = 0x49A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A400u, 0x6E36C0u, 0x6E36C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E36C8u;
label_6e36c8:
    // 0x6e36c8: 0x3044ff00  andi        $a0, $v0, 0xFF00
    ctx->pc = 0x6e36c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x6e36cc: 0x21c02  srl         $v1, $v0, 16
    ctx->pc = 0x6e36ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x6e36d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x6e36d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x6e36d4: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x6e36d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x6e36d8: 0x21602  srl         $v0, $v0, 24
    ctx->pc = 0x6e36d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x6e36dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e36dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e36e0: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x6e36e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x6e36e4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x6e36e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x6e36e8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6E36E8u;
    {
        const bool branch_taken_0x6e36e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E36ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E36E8u;
        // 0x6e36ec: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e36e8) {
            ctx->pc = 0x6E3714u;
            goto label_6e3714;
        }
    }
    ctx->pc = 0x6E36F0u;
label_6e36f0:
    // 0x6e36f0: 0x8f86c530  lw          $a2, -0x3AD0($gp)
    ctx->pc = 0x6e36f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952240)));
    // 0x6e36f4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6e36f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e36f8: 0x24a5d940  addiu       $a1, $a1, -0x26C0
    ctx->pc = 0x6e36f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x6e36fc: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x6e36fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3700: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e3700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3704: 0x26480004  addiu       $t0, $s2, 0x4
    ctx->pc = 0x6e3704u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x6e3708: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E3708u;
    SET_GPR_U32(ctx, 31, 0x6E3710u);
    ctx->pc = 0x6E370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3708u;
    // 0x6e370c: 0x26490008  addiu       $t1, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E3708u, 0x6E3710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3710u;
label_6e3710:
    // 0x6e3710: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6e3710u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e3714:
    // 0x6e3714: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6e3714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_6e3718:
    // 0x6e3718: 0x14e20049  bne         $a3, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x6E3718u;
    {
        const bool branch_taken_0x6e3718 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3718u;
        // 0x6e371c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3718) {
            ctx->pc = 0x6E3840u;
            goto label_6e3840;
        }
    }
    ctx->pc = 0x6E3720u;
    // 0x6e3720: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x6e3720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6e3724: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x6e3724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x6e3728: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x6e3728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x6e372c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x6e372cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x6e3730: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x6e3730u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x6e3734: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6E3734u;
    {
        const bool branch_taken_0x6e3734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3734u;
        // 0x6e3738: 0xae440004  sw          $a0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3734) {
            ctx->pc = 0x6E3840u;
            goto label_6e3840;
        }
    }
    ctx->pc = 0x6E373Cu;
label_6e373c:
    // 0x6e373c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6e373cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e3740: 0x12020032  beq         $s0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6E3740u;
    {
        const bool branch_taken_0x6e3740 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E3744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3740u;
        // 0x6e3744: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3740) {
            ctx->pc = 0x6E380Cu;
            goto label_6e380c;
        }
    }
    ctx->pc = 0x6E3748u;
    // 0x6e3748: 0x12020031  beq         $s0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6E3748u;
    {
        const bool branch_taken_0x6e3748 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3748u;
        // 0x6e374c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3748) {
            ctx->pc = 0x6E3810u;
            goto label_6e3810;
        }
    }
    ctx->pc = 0x6E3750u;
    // 0x6e3750: 0xc12687e  jal         func_49A1F8
    ctx->pc = 0x6E3750u;
    SET_GPR_U32(ctx, 31, 0x6E3758u);
    ctx->pc = 0x49A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A1F8u, 0x6E3750u, 0x6E3758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3758u;
label_6e3758:
    // 0x6e3758: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E3758u;
    {
        const bool branch_taken_0x6e3758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3758u;
        // 0x6e375c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3758) {
            ctx->pc = 0x6E376Cu;
            goto label_6e376c;
        }
    }
    ctx->pc = 0x6E3760u;
    // 0x6e3760: 0xc1268ac  jal         func_49A2B0
    ctx->pc = 0x6E3760u;
    SET_GPR_U32(ctx, 31, 0x6E3768u);
    ctx->pc = 0x6E3764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3760u;
    // 0x6e3764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2B0u, 0x6E3760u, 0x6E3768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3768u;
label_6e3768:
    // 0x6e3768: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e3768u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e376c:
    // 0x6e376c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6e376cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e3770: 0x12220019  beq         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6E3770u;
    {
        const bool branch_taken_0x6e3770 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E3774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3770u;
        // 0x6e3774: 0x26420014  addiu       $v0, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3770) {
            ctx->pc = 0x6E37D8u;
            goto label_6e37d8;
        }
    }
    ctx->pc = 0x6E3778u;
    // 0x6e3778: 0xc126900  jal         func_49A400
    ctx->pc = 0x6E3778u;
    SET_GPR_U32(ctx, 31, 0x6E3780u);
    ctx->pc = 0x6E377Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3778u;
    // 0x6e377c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A400u, 0x6E3778u, 0x6E3780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3780u;
label_6e3780:
    // 0x6e3780: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e3780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3784: 0xc126906  jal         func_49A418
    ctx->pc = 0x6E3784u;
    SET_GPR_U32(ctx, 31, 0x6E378Cu);
    ctx->pc = 0x6E3788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3784u;
    // 0x6e3788: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A418u, 0x6E3784u, 0x6E378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E378Cu;
label_6e378c:
    // 0x6e378c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x6e378cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x6e3790: 0x3204ff00  andi        $a0, $s0, 0xFF00
    ctx->pc = 0x6e3790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65280);
    // 0x6e3794: 0x432824  and         $a1, $v0, $v1
    ctx->pc = 0x6e3794u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x6e3798: 0x3046ff00  andi        $a2, $v0, 0xFF00
    ctx->pc = 0x6e3798u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x6e379c: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x6e379cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x6e37a0: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x6e37a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x6e37a4: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x6e37a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x6e37a8: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x6e37a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x6e37ac: 0x63202  srl         $a2, $a2, 8
    ctx->pc = 0x6e37acu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
    // 0x6e37b0: 0x108602  srl         $s0, $s0, 24
    ctx->pc = 0x6e37b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 24));
    // 0x6e37b4: 0x21602  srl         $v0, $v0, 24
    ctx->pc = 0x6e37b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x6e37b8: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x6e37b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x6e37bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e37bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e37c0: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x6e37c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x6e37c4: 0xae440008  sw          $a0, 0x8($s2)
    ctx->pc = 0x6e37c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    // 0x6e37c8: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x6e37c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x6e37cc: 0xae450010  sw          $a1, 0x10($s2)
    ctx->pc = 0x6e37ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 5));
    // 0x6e37d0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6E37D0u;
    {
        const bool branch_taken_0x6e37d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E37D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E37D0u;
        // 0x6e37d4: 0xae460014  sw          $a2, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e37d0) {
            ctx->pc = 0x6E380Cu;
            goto label_6e380c;
        }
    }
    ctx->pc = 0x6E37D8u;
label_6e37d8:
    // 0x6e37d8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e37d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e37dc: 0x8f86c530  lw          $a2, -0x3AD0($gp)
    ctx->pc = 0x6e37dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952240)));
    // 0x6e37e0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6e37e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e37e4: 0x24a5d9a0  addiu       $a1, $a1, -0x2660
    ctx->pc = 0x6e37e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957472));
    // 0x6e37e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6e37e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6e37ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e37ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e37f0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x6e37f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x6e37f4: 0x26480004  addiu       $t0, $s2, 0x4
    ctx->pc = 0x6e37f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x6e37f8: 0x26490008  addiu       $t1, $s2, 0x8
    ctx->pc = 0x6e37f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x6e37fc: 0x264a000c  addiu       $t2, $s2, 0xC
    ctx->pc = 0x6e37fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x6e3800: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E3800u;
    SET_GPR_U32(ctx, 31, 0x6E3808u);
    ctx->pc = 0x6E3804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3800u;
    // 0x6e3804: 0x264b0010  addiu       $t3, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E3800u, 0x6E3808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3808u;
label_6e3808:
    // 0x6e3808: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6e3808u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e380c:
    // 0x6e380c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6e380cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_6e3810:
    // 0x6e3810: 0x14e2000b  bne         $a3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6E3810u;
    {
        const bool branch_taken_0x6e3810 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E3814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3810u;
        // 0x6e3814: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3810) {
            ctx->pc = 0x6E3840u;
            goto label_6e3840;
        }
    }
    ctx->pc = 0x6E3818u;
    // 0x6e3818: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x6e3818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x6e381c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6e381cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6e3820: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x6e3820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x6e3824: 0x2405005f  addiu       $a1, $zero, 0x5F
    ctx->pc = 0x6e3824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x6e3828: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x6e3828u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x6e382c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x6e382cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x6e3830: 0xae440004  sw          $a0, 0x4($s2)
    ctx->pc = 0x6e3830u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4));
    // 0x6e3834: 0xae450008  sw          $a1, 0x8($s2)
    ctx->pc = 0x6e3834u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 5));
    // 0x6e3838: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x6e3838u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x6e383c: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x6e383cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_6e3840:
    // 0x6e3840: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6e3840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e3844: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6e3844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e3848: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e3848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e384c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E384Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E384Cu;
        // 0x6e3850: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E384Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3854u;
    // 0x6e3854: 0x0  nop
    ctx->pc = 0x6e3854u;
    // NOP
}
