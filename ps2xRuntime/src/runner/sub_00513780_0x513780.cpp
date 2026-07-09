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

// Function: sub_00513780
// Address: 0x513780 - 0x514430
void sub_00513780_0x513780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00513780_0x513780");
#endif

    switch (ctx->pc) {
        case 0x5137a8u: goto label_5137a8;
        case 0x5137b8u: goto label_5137b8;
        case 0x5137c8u: goto label_5137c8;
        case 0x513828u: goto label_513828;
        case 0x513854u: goto label_513854;
        case 0x5138dcu: goto label_5138dc;
        case 0x513900u: goto label_513900;
        case 0x513914u: goto label_513914;
        case 0x513924u: goto label_513924;
        case 0x513930u: goto label_513930;
        case 0x513940u: goto label_513940;
        case 0x513958u: goto label_513958;
        case 0x5139acu: goto label_5139ac;
        case 0x5139c4u: goto label_5139c4;
        case 0x5139dcu: goto label_5139dc;
        case 0x513a60u: goto label_513a60;
        case 0x513a84u: goto label_513a84;
        case 0x513aa0u: goto label_513aa0;
        case 0x513ac0u: goto label_513ac0;
        case 0x513ad4u: goto label_513ad4;
        case 0x513ae0u: goto label_513ae0;
        case 0x513b08u: goto label_513b08;
        case 0x513b14u: goto label_513b14;
        case 0x513b24u: goto label_513b24;
        case 0x513b2cu: goto label_513b2c;
        case 0x513b5cu: goto label_513b5c;
        case 0x513b68u: goto label_513b68;
        case 0x513b88u: goto label_513b88;
        case 0x513ba4u: goto label_513ba4;
        case 0x513bccu: goto label_513bcc;
        case 0x513c4cu: goto label_513c4c;
        case 0x513c54u: goto label_513c54;
        case 0x513c60u: goto label_513c60;
        case 0x513c74u: goto label_513c74;
        case 0x513c7cu: goto label_513c7c;
        case 0x513c8cu: goto label_513c8c;
        case 0x513c94u: goto label_513c94;
        case 0x513cd4u: goto label_513cd4;
        case 0x513ce8u: goto label_513ce8;
        case 0x513cf4u: goto label_513cf4;
        case 0x513d08u: goto label_513d08;
        case 0x513d1cu: goto label_513d1c;
        case 0x513d38u: goto label_513d38;
        case 0x513d44u: goto label_513d44;
        case 0x513d4cu: goto label_513d4c;
        case 0x513db8u: goto label_513db8;
        case 0x513dc8u: goto label_513dc8;
        case 0x513de0u: goto label_513de0;
        case 0x513e04u: goto label_513e04;
        case 0x513e0cu: goto label_513e0c;
        case 0x513e14u: goto label_513e14;
        case 0x513e44u: goto label_513e44;
        case 0x513e68u: goto label_513e68;
        case 0x513ed8u: goto label_513ed8;
        case 0x513f08u: goto label_513f08;
        case 0x513f20u: goto label_513f20;
        case 0x513f2cu: goto label_513f2c;
        case 0x513f38u: goto label_513f38;
        case 0x513f40u: goto label_513f40;
        case 0x513f64u: goto label_513f64;
        case 0x513f74u: goto label_513f74;
        case 0x513fccu: goto label_513fcc;
        case 0x513fdcu: goto label_513fdc;
        case 0x514000u: goto label_514000;
        case 0x514020u: goto label_514020;
        case 0x514030u: goto label_514030;
        case 0x51404cu: goto label_51404c;
        case 0x514054u: goto label_514054;
        case 0x51407cu: goto label_51407c;
        case 0x514088u: goto label_514088;
        case 0x5140a4u: goto label_5140a4;
        case 0x51413cu: goto label_51413c;
        case 0x514154u: goto label_514154;
        case 0x514178u: goto label_514178;
        case 0x5141d4u: goto label_5141d4;
        case 0x514220u: goto label_514220;
        case 0x514230u: goto label_514230;
        case 0x514274u: goto label_514274;
        case 0x514280u: goto label_514280;
        case 0x5142bcu: goto label_5142bc;
        case 0x514330u: goto label_514330;
        case 0x514338u: goto label_514338;
        case 0x514340u: goto label_514340;
        case 0x514378u: goto label_514378;
        case 0x514380u: goto label_514380;
        case 0x5143b8u: goto label_5143b8;
        case 0x5143c4u: goto label_5143c4;
        case 0x51440cu: goto label_51440c;
        default: break;
    }

    ctx->pc = 0x513780u;

label_513780:
    // 0x513780: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x513780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x513784: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x513784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x513788: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x513788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x51378c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51378cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513790: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x513790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x513794: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x513794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x513798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x513798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51379c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x51379cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5137a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5137A0u;
    SET_GPR_U32(ctx, 31, 0x5137A8u);
    ctx->pc = 0x5137A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5137A0u;
    // 0x5137a4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5137A0u, 0x5137A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5137A8u;
label_5137a8:
    // 0x5137a8: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5137A8u;
    {
        const bool branch_taken_0x5137a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5137ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5137A8u;
        // 0x5137ac: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5137a8) {
            ctx->pc = 0x5137C0u;
            goto label_5137c0;
        }
    }
    ctx->pc = 0x5137B0u;
    // 0x5137b0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5137B0u;
    SET_GPR_U32(ctx, 31, 0x5137B8u);
    ctx->pc = 0x5137B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5137B0u;
    // 0x5137b4: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5137B0u, 0x5137B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5137B8u;
label_5137b8:
    // 0x5137b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5137B8u;
    {
        const bool branch_taken_0x5137b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5137BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5137B8u;
        // 0x5137bc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5137b8) {
            ctx->pc = 0x5137CCu;
            goto label_5137cc;
        }
    }
    ctx->pc = 0x5137C0u;
label_5137c0:
    // 0x5137c0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5137C0u;
    SET_GPR_U32(ctx, 31, 0x5137C8u);
    ctx->pc = 0x5137C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5137C0u;
    // 0x5137c4: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5137C0u, 0x5137C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5137C8u;
label_5137c8:
    // 0x5137c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5137c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5137cc:
    // 0x5137cc: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5137CCu;
    {
        const bool branch_taken_0x5137cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5137D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5137CCu;
        // 0x5137d0: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5137cc) {
            ctx->pc = 0x513854u;
            goto label_513854;
        }
    }
    ctx->pc = 0x5137D4u;
    // 0x5137d4: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5137d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5137d8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x5137d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5137dc: 0x5483001e  bnel        $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x5137DCu;
    {
        const bool branch_taken_0x5137dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x5137dc) {
            ctx->pc = 0x5137E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5137DCu;
            // 0x5137e0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513858u;
            goto label_513858;
        }
    }
    ctx->pc = 0x5137E4u;
    // 0x5137e4: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5137e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5137e8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5137e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5137ec: 0x5464001a  bnel        $v1, $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5137ECu;
    {
        const bool branch_taken_0x5137ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5137ec) {
            ctx->pc = 0x5137F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5137ECu;
            // 0x5137f0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513858u;
            goto label_513858;
        }
    }
    ctx->pc = 0x5137F4u;
    // 0x5137f4: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x5137f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5137f8: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x5137F8u;
    {
        const bool branch_taken_0x5137f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5137FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5137F8u;
        // 0x5137fc: 0x26340150  addiu       $s4, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5137f8) {
            ctx->pc = 0x513838u;
            goto label_513838;
        }
    }
    ctx->pc = 0x513800u;
    // 0x513800: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x513800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x513804: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x513804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x513808: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x513808u;
    {
        const bool branch_taken_0x513808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x513808) {
            ctx->pc = 0x51380Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513808u;
            // 0x51380c: 0x9283000c  lbu         $v1, 0xC($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51383Cu;
            goto label_51383c;
        }
    }
    ctx->pc = 0x513810u;
    // 0x513810: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x513810u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x513814: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x513814u;
    {
        const bool branch_taken_0x513814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x513814) {
            ctx->pc = 0x513818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513814u;
            // 0x513818: 0x9283000c  lbu         $v1, 0xC($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51383Cu;
            goto label_51383c;
        }
    }
    ctx->pc = 0x51381Cu;
    // 0x51381c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51381cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513820: 0xc144da0  jal         func_513680
    ctx->pc = 0x513820u;
    SET_GPR_U32(ctx, 31, 0x513828u);
    ctx->pc = 0x513824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513820u;
    // 0x513824: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x513680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513680u, 0x513820u, 0x513828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513828u;
label_513828:
    // 0x513828: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x513828u;
    {
        const bool branch_taken_0x513828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513828u;
        // 0x51382c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513828) {
            ctx->pc = 0x513838u;
            goto label_513838;
        }
    }
    ctx->pc = 0x513830u;
    // 0x513830: 0xa2420009  sb          $v0, 0x9($s2)
    ctx->pc = 0x513830u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x513834: 0xa242000c  sb          $v0, 0xC($s2)
    ctx->pc = 0x513834u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
label_513838:
    // 0x513838: 0x9283000c  lbu         $v1, 0xC($s4)
    ctx->pc = 0x513838u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
label_51383c:
    // 0x51383c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51383cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513840: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x513840u;
    {
        const bool branch_taken_0x513840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x513844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513840u;
        // 0x513844: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513840) {
            ctx->pc = 0x513858u;
            goto label_513858;
        }
    }
    ctx->pc = 0x513848u;
    // 0x513848: 0xa280000c  sb          $zero, 0xC($s4)
    ctx->pc = 0x513848u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x51384c: 0xc144dca  jal         func_513728
    ctx->pc = 0x51384Cu;
    SET_GPR_U32(ctx, 31, 0x513854u);
    ctx->pc = 0x513850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51384Cu;
    // 0x513850: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x513728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513728u, 0x51384Cu, 0x513854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513854u;
label_513854:
    // 0x513854: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x513854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_513858:
    // 0x513858: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x513858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51385c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x51385cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x513860: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x513860u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x513864: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x513864u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x513868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51386c: 0x3e00008  jr          $ra
    ctx->pc = 0x51386Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51386Cu;
        // 0x513870: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51386Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513874u;
    // 0x513874: 0x0  nop
    ctx->pc = 0x513874u;
    // NOP
    // 0x513878: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x513878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x51387c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51387cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513880: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x513880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x513884: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x513884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513888: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x513888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x51388c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x51388cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x513890: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x513890u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513894: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x513894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x513898: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x513898u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x51389c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x51389cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5138a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5138a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5138a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5138a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5138a8: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x5138a8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5138ac: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x5138acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x5138b0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5138b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5138b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5138b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5138b8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5138b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5138bc: 0x90470001  lbu         $a3, 0x1($v0)
    ctx->pc = 0x5138bcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5138c0: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x5138c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5138c4: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x5138c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x5138c8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5138c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5138cc: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5138ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5138d0: 0x673825  or          $a3, $v1, $a3
    ctx->pc = 0x5138d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x5138d4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5138D4u;
    SET_GPR_U32(ctx, 31, 0x5138DCu);
    ctx->pc = 0x5138D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5138D4u;
    // 0x5138d8: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5138D4u, 0x5138DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5138DCu;
label_5138dc:
    // 0x5138dc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5138dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5138e0: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x5138e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x5138e4: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x5138e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x5138e8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x5138e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5138ec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5138ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5138f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5138f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5138f4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x5138f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x5138f8: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x5138F8u;
    SET_GPR_U32(ctx, 31, 0x513900u);
    ctx->pc = 0x5138FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5138F8u;
    // 0x5138fc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x5138F8u, 0x513900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513900u;
label_513900:
    // 0x513900: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x513900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x513904: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x513904u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x513908: 0x90450003  lbu         $a1, 0x3($v0)
    ctx->pc = 0x513908u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x51390c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x51390Cu;
    SET_GPR_U32(ctx, 31, 0x513914u);
    ctx->pc = 0x513910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51390Cu;
    // 0x513910: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x51390Cu, 0x513914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513914u;
label_513914:
    // 0x513914: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x513914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513918: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x513918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51391c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51391Cu;
    SET_GPR_U32(ctx, 31, 0x513924u);
    ctx->pc = 0x513920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51391Cu;
    // 0x513920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51391Cu, 0x513924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513924u;
label_513924:
    // 0x513924: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x513924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513928: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x513928u;
    SET_GPR_U32(ctx, 31, 0x513930u);
    ctx->pc = 0x51392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513928u;
    // 0x51392c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x513928u, 0x513930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513930u;
label_513930:
    // 0x513930: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x513930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x513934: 0x2450b740  addiu       $s0, $v0, -0x48C0
    ctx->pc = 0x513934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948672));
    // 0x513938: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x513938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x51393c: 0x0  nop
    ctx->pc = 0x51393cu;
    // NOP
label_513940:
    // 0x513940: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x513940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x513944: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x513944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x513948: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x513948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x51394c: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x51394cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x513950: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x513950u;
    SET_GPR_U32(ctx, 31, 0x513958u);
    ctx->pc = 0x513954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513950u;
    // 0x513954: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x513950u, 0x513958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513958u;
label_513958:
    // 0x513958: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x513958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51395c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x51395cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x513960: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x513960u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x513964: 0x2e630061  sltiu       $v1, $s3, 0x61
    ctx->pc = 0x513964u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x513968: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x513968u;
    {
        const bool branch_taken_0x513968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513968u;
        // 0x51396c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x513968) {
            ctx->pc = 0x51397Cu;
            goto label_51397c;
        }
    }
    ctx->pc = 0x513970u;
    // 0x513970: 0x1094fff3  beq         $a0, $s4, . + 4 + (-0xD << 2)
    ctx->pc = 0x513970u;
    {
        const bool branch_taken_0x513970 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 20));
        ctx->pc = 0x513974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513970u;
        // 0x513974: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513970) {
            ctx->pc = 0x513940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_513940;
        }
    }
    ctx->pc = 0x513978u;
    // 0x513978: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x513978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_51397c:
    // 0x51397c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51397Cu;
    {
        const bool branch_taken_0x51397c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x513980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51397Cu;
        // 0x513980: 0xa6440006  sh          $a0, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51397c) {
            ctx->pc = 0x51398Cu;
            goto label_51398c;
        }
    }
    ctx->pc = 0x513984u;
    // 0x513984: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x513984u;
    {
        const bool branch_taken_0x513984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513984u;
        // 0x513988: 0xa6400004  sh          $zero, 0x4($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513984) {
            ctx->pc = 0x5139E8u;
            goto label_5139e8;
        }
    }
    ctx->pc = 0x51398Cu;
label_51398c:
    // 0x51398c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x51398cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x513990: 0x8e22032c  lw          $v0, 0x32C($s1)
    ctx->pc = 0x513990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x513994: 0x838018  mult        $s0, $a0, $v1
    ctx->pc = 0x513994u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x513998: 0x3406c004  ori         $a2, $zero, 0xC004
    ctx->pc = 0x513998u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
    // 0x51399c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51399cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5139a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5139a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5139a4: 0xc1ea5d4  jal         func_7A9750
    ctx->pc = 0x5139A4u;
    SET_GPR_U32(ctx, 31, 0x5139ACu);
    ctx->pc = 0x5139A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5139A4u;
    // 0x5139a8: 0x8c45004c  lw          $a1, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9750u, 0x5139A4u, 0x5139ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5139ACu;
label_5139ac:
    // 0x5139ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5139ACu;
    {
        const bool branch_taken_0x5139ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5139B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5139ACu;
        // 0x5139b0: 0x3405c004  ori         $a1, $zero, 0xC004 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5139ac) {
            ctx->pc = 0x5139CCu;
            goto label_5139cc;
        }
    }
    ctx->pc = 0x5139B4u;
    // 0x5139b4: 0x8e22032c  lw          $v0, 0x32C($s1)
    ctx->pc = 0x5139b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5139b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5139b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5139bc: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x5139BCu;
    SET_GPR_U32(ctx, 31, 0x5139C4u);
    ctx->pc = 0x5139C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5139BCu;
    // 0x5139c0: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x5139BCu, 0x5139C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5139C4u;
label_5139c4:
    // 0x5139c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5139C4u;
    {
        const bool branch_taken_0x5139c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5139c4) {
            ctx->pc = 0x5139DCu;
            goto label_5139dc;
        }
    }
    ctx->pc = 0x5139CCu;
label_5139cc:
    // 0x5139cc: 0x8e22032c  lw          $v0, 0x32C($s1)
    ctx->pc = 0x5139ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5139d0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5139d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5139d4: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x5139D4u;
    SET_GPR_U32(ctx, 31, 0x5139DCu);
    ctx->pc = 0x5139D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5139D4u;
    // 0x5139d8: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x5139D4u, 0x5139DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5139DCu;
label_5139dc:
    // 0x5139dc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5139dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5139e0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5139e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5139e4: 0xa6420004  sh          $v0, 0x4($s2)
    ctx->pc = 0x5139e4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
label_5139e8:
    // 0x5139e8: 0xa240000c  sb          $zero, 0xC($s2)
    ctx->pc = 0x5139e8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x5139ec: 0x3c04fffd  lui         $a0, 0xFFFD
    ctx->pc = 0x5139ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65533 << 16));
    // 0x5139f0: 0xa2400008  sb          $zero, 0x8($s2)
    ctx->pc = 0x5139f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5139f4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5139f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5139f8: 0xa2400009  sb          $zero, 0x9($s2)
    ctx->pc = 0x5139f8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5139fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5139fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513a00: 0xa240000a  sb          $zero, 0xA($s2)
    ctx->pc = 0x513a00u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x513a04: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x513a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x513a08: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x513a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x513a0c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x513a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x513a10: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x513a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x513a14: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x513a14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x513a18: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x513a18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x513a1c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x513a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x513a20: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x513a20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x513a24: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x513a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x513a28: 0x3e00008  jr          $ra
    ctx->pc = 0x513A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513A28u;
        // 0x513a2c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513A30u;
    // 0x513a30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x513a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x513a34: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x513a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x513a38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x513a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513a3c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x513a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x513a40: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x513a40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x513a44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x513a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x513a48: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x513a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x513a4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x513a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513a50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x513a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x513a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x513a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x513a58: 0xc14df20  jal         func_537C80
    ctx->pc = 0x513A58u;
    SET_GPR_U32(ctx, 31, 0x513A60u);
    ctx->pc = 0x513A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513A58u;
    // 0x513a5c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x513A58u, 0x513A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513A60u;
label_513a60:
    // 0x513a60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x513a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513a64: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x513a64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513a68: 0xa244000a  sb          $a0, 0xA($s2)
    ctx->pc = 0x513a68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x513a6c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x513a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x513a70: 0x8e020400  lw          $v0, 0x400($s0)
    ctx->pc = 0x513a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x513a74: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x513A74u;
    {
        const bool branch_taken_0x513a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x513a74) {
            ctx->pc = 0x513A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513A74u;
            // 0x513a78: 0xa2440008  sb          $a0, 0x8($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513A7Cu;
            goto label_513a7c;
        }
    }
    ctx->pc = 0x513A7Cu;
label_513a7c:
    // 0x513a7c: 0xc144de0  jal         func_513780
    ctx->pc = 0x513A7Cu;
    SET_GPR_U32(ctx, 31, 0x513A84u);
    ctx->pc = 0x513A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513A7Cu;
    // 0x513a80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x513780u;
    goto label_513780;
    ctx->pc = 0x513A84u;
label_513a84:
    // 0x513a84: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x513a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x513a88: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x513a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x513a8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x513A8Cu;
    {
        const bool branch_taken_0x513a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x513a8c) {
            ctx->pc = 0x513AA0u;
            goto label_513aa0;
        }
    }
    ctx->pc = 0x513A94u;
    // 0x513a94: 0xa2400008  sb          $zero, 0x8($s2)
    ctx->pc = 0x513a94u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x513a98: 0xc144d4c  jal         func_513530
    ctx->pc = 0x513A98u;
    SET_GPR_U32(ctx, 31, 0x513AA0u);
    ctx->pc = 0x513A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513A98u;
    // 0x513a9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x513530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513530u, 0x513A98u, 0x513AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513AA0u;
label_513aa0:
    // 0x513aa0: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x513AA0u;
    {
        const bool branch_taken_0x513aa0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x513AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513AA0u;
        // 0x513aa4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513aa0) {
            ctx->pc = 0x513AE0u;
            goto label_513ae0;
        }
    }
    ctx->pc = 0x513AA8u;
    // 0x513aa8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x513aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x513aac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x513aacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x513ab0: 0x5464000c  bnel        $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x513AB0u;
    {
        const bool branch_taken_0x513ab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x513ab0) {
            ctx->pc = 0x513AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513AB0u;
            // 0x513ab4: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513AE4u;
            goto label_513ae4;
        }
    }
    ctx->pc = 0x513AB8u;
    // 0x513ab8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x513AB8u;
    SET_GPR_U32(ctx, 31, 0x513AC0u);
    ctx->pc = 0x513ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513AB8u;
    // 0x513abc: 0x26240150  addiu       $a0, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x513AB8u, 0x513AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513AC0u;
label_513ac0:
    // 0x513ac0: 0x54500008  bnel        $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x513AC0u;
    {
        const bool branch_taken_0x513ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x513ac0) {
            ctx->pc = 0x513AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513AC0u;
            // 0x513ac4: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513AE4u;
            goto label_513ae4;
        }
    }
    ctx->pc = 0x513AC8u;
    // 0x513ac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513acc: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x513ACCu;
    SET_GPR_U32(ctx, 31, 0x513AD4u);
    ctx->pc = 0x513AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513ACCu;
    // 0x513ad0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x513ACCu, 0x513AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513AD4u;
label_513ad4:
    // 0x513ad4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x513ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ad8: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x513AD8u;
    SET_GPR_U32(ctx, 31, 0x513AE0u);
    ctx->pc = 0x513ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513AD8u;
    // 0x513adc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x513AD8u, 0x513AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513AE0u;
label_513ae0:
    // 0x513ae0: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x513ae0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_513ae4:
    // 0x513ae4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x513ae4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513ae8: 0x50530011  beql        $v0, $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x513AE8u;
    {
        const bool branch_taken_0x513ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x513ae8) {
            ctx->pc = 0x513AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513AE8u;
            // 0x513aec: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513B30u;
            goto label_513b30;
        }
    }
    ctx->pc = 0x513AF0u;
    // 0x513af0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x513af0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x513af4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x513af4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x513af8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513afc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x513afcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513b00: 0xc144d4c  jal         func_513530
    ctx->pc = 0x513B00u;
    SET_GPR_U32(ctx, 31, 0x513B08u);
    ctx->pc = 0x513B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B00u;
    // 0x513b04: 0xe6000314  swc1        $f0, 0x314($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x513530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513530u, 0x513B00u, 0x513B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B08u;
label_513b08:
    // 0x513b08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513b0c: 0xc154520  jal         func_551480
    ctx->pc = 0x513B0Cu;
    SET_GPR_U32(ctx, 31, 0x513B14u);
    ctx->pc = 0x513B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B0Cu;
    // 0x513b10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x513B0Cu, 0x513B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B14u;
label_513b14:
    // 0x513b14: 0xa2530008  sb          $s3, 0x8($s2)
    ctx->pc = 0x513b14u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 19));
    // 0x513b18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513b1c: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x513B1Cu;
    SET_GPR_U32(ctx, 31, 0x513B24u);
    ctx->pc = 0x513B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B1Cu;
    // 0x513b20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x513B1Cu, 0x513B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B24u;
label_513b24:
    // 0x513b24: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x513B24u;
    SET_GPR_U32(ctx, 31, 0x513B2Cu);
    ctx->pc = 0x513B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B24u;
    // 0x513b28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x513B24u, 0x513B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B2Cu;
label_513b2c:
    // 0x513b2c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x513b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_513b30:
    // 0x513b30: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x513b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x513b34: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x513B34u;
    {
        const bool branch_taken_0x513b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513B34u;
        // 0x513b38: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513b34) {
            ctx->pc = 0x513BCCu;
            goto label_513bcc;
        }
    }
    ctx->pc = 0x513B3Cu;
    // 0x513b3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x513b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x513b40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x513b40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x513b44: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x513b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x513b48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513b4c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x513b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x513b50: 0xe6000314  swc1        $f0, 0x314($s0)
    ctx->pc = 0x513b50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    // 0x513b54: 0xc144d70  jal         func_5135C0
    ctx->pc = 0x513B54u;
    SET_GPR_U32(ctx, 31, 0x513B5Cu);
    ctx->pc = 0x513B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B54u;
    // 0x513b58: 0x96450004  lhu         $a1, 0x4($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5135C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5135C0u, 0x513B54u, 0x513B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B5Cu;
label_513b5c:
    // 0x513b5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x513b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513b60: 0xc154520  jal         func_551480
    ctx->pc = 0x513B60u;
    SET_GPR_U32(ctx, 31, 0x513B68u);
    ctx->pc = 0x513B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B60u;
    // 0x513b64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x513B60u, 0x513B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B68u;
label_513b68:
    // 0x513b68: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x513b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x513b6c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x513b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x513b70: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x513B70u;
    {
        const bool branch_taken_0x513b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x513B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513B70u;
        // 0x513b74: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513b70) {
            ctx->pc = 0x513B80u;
            goto label_513b80;
        }
    }
    ctx->pc = 0x513B78u;
    // 0x513b78: 0xae020400  sw          $v0, 0x400($s0)
    ctx->pc = 0x513b78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1024), GPR_U32(ctx, 2));
    // 0x513b7c: 0xa2530008  sb          $s3, 0x8($s2)
    ctx->pc = 0x513b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 19));
label_513b80:
    // 0x513b80: 0xc1818f6  jal         func_6063D8
    ctx->pc = 0x513B80u;
    SET_GPR_U32(ctx, 31, 0x513B88u);
    ctx->pc = 0x513B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B80u;
    // 0x513b84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6063D8u, 0x513B80u, 0x513B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B88u;
label_513b88:
    // 0x513b88: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x513B88u;
    {
        const bool branch_taken_0x513b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x513B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513B88u;
        // 0x513b8c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513b88) {
            ctx->pc = 0x513BCCu;
            goto label_513bcc;
        }
    }
    ctx->pc = 0x513B90u;
    // 0x513b90: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x513b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x513b94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513b98: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x513b98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513b9c: 0xc144d4c  jal         func_513530
    ctx->pc = 0x513B9Cu;
    SET_GPR_U32(ctx, 31, 0x513BA4u);
    ctx->pc = 0x513BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B9Cu;
    // 0x513ba0: 0xae02040c  sw          $v0, 0x40C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1036), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x513530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513530u, 0x513B9Cu, 0x513BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513BA4u;
label_513ba4:
    // 0x513ba4: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x513ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x513ba8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513bac: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x513bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x513bb0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x513bb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x513bb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x513bb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x513bb8: 0xa2130214  sb          $s3, 0x214($s0)
    ctx->pc = 0x513bb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 19));
    // 0x513bbc: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x513bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x513bc0: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x513bc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x513bc4: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x513BC4u;
    SET_GPR_U32(ctx, 31, 0x513BCCu);
    ctx->pc = 0x513BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513BC4u;
    // 0x513bc8: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x513BC4u, 0x513BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513BCCu;
label_513bcc:
    // 0x513bcc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x513bccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513bd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x513bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x513bd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x513bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x513bd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x513bd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x513bdc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x513bdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x513be0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x513be0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x513be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513be8: 0x3e00008  jr          $ra
    ctx->pc = 0x513BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513BE8u;
        // 0x513bec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513BF0u;
    // 0x513bf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x513bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x513bf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x513bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x513bf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x513bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x513bfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x513bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x513c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x513c04: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x513c04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x513c08: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x513c08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x513c0c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x513C0Cu;
    {
        const bool branch_taken_0x513c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x513C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513C0Cu;
        // 0x513c10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513c0c) {
            ctx->pc = 0x513C24u;
            goto label_513c24;
        }
    }
    ctx->pc = 0x513C14u;
    // 0x513c14: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x513c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x513c18: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x513c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x513c1c: 0x5462001f  bnel        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x513C1Cu;
    {
        const bool branch_taken_0x513c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x513c1c) {
            ctx->pc = 0x513C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513C1Cu;
            // 0x513c20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513C9Cu;
            goto label_513c9c;
        }
    }
    ctx->pc = 0x513C24u;
label_513c24:
    // 0x513c24: 0x96230006  lhu         $v1, 0x6($s1)
    ctx->pc = 0x513c24u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x513c28: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x513c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x513c2c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x513C2Cu;
    {
        const bool branch_taken_0x513c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x513C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513C2Cu;
        // 0x513c30: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513c2c) {
            ctx->pc = 0x513C60u;
            goto label_513c60;
        }
    }
    ctx->pc = 0x513C34u;
    // 0x513c34: 0x8e04032c  lw          $a0, 0x32C($s0)
    ctx->pc = 0x513c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x513c38: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x513c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x513c3c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x513c3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x513c40: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x513c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x513c44: 0xc1ea56a  jal         func_7A95A8
    ctx->pc = 0x513C44u;
    SET_GPR_U32(ctx, 31, 0x513C4Cu);
    ctx->pc = 0x513C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C44u;
    // 0x513c48: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95A8u, 0x513C44u, 0x513C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C4Cu;
label_513c4c:
    // 0x513c4c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x513C4Cu;
    SET_GPR_U32(ctx, 31, 0x513C54u);
    ctx->pc = 0x513C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C4Cu;
    // 0x513c50: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x513C4Cu, 0x513C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C54u;
label_513c54:
    // 0x513c54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x513c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513c58: 0xc144d70  jal         func_5135C0
    ctx->pc = 0x513C58u;
    SET_GPR_U32(ctx, 31, 0x513C60u);
    ctx->pc = 0x513C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C58u;
    // 0x513c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5135C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5135C0u, 0x513C58u, 0x513C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C60u;
label_513c60:
    // 0x513c60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x513c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x513c64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x513c64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x513c68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513c6c: 0xc144d4c  jal         func_513530
    ctx->pc = 0x513C6Cu;
    SET_GPR_U32(ctx, 31, 0x513C74u);
    ctx->pc = 0x513C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C6Cu;
    // 0x513c70: 0xe6000314  swc1        $f0, 0x314($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x513530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513530u, 0x513C6Cu, 0x513C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C74u;
label_513c74:
    // 0x513c74: 0xc14df20  jal         func_537C80
    ctx->pc = 0x513C74u;
    SET_GPR_U32(ctx, 31, 0x513C7Cu);
    ctx->pc = 0x513C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C74u;
    // 0x513c78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x513C74u, 0x513C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C7Cu;
label_513c7c:
    // 0x513c7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x513C7Cu;
    {
        const bool branch_taken_0x513c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513C7Cu;
        // 0x513c80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513c7c) {
            ctx->pc = 0x513C8Cu;
            goto label_513c8c;
        }
    }
    ctx->pc = 0x513C84u;
    // 0x513c84: 0xc154520  jal         func_551480
    ctx->pc = 0x513C84u;
    SET_GPR_U32(ctx, 31, 0x513C8Cu);
    ctx->pc = 0x513C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C84u;
    // 0x513c88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x513C84u, 0x513C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C8Cu;
label_513c8c:
    // 0x513c8c: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x513C8Cu;
    SET_GPR_U32(ctx, 31, 0x513C94u);
    ctx->pc = 0x513C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C8Cu;
    // 0x513c90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x513C8Cu, 0x513C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C94u;
label_513c94:
    // 0x513c94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x513c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513c98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x513c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_513c9c:
    // 0x513c9c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x513c9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ca0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x513ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x513ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x513CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513CA8u;
        // 0x513cac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513CB0u;
    // 0x513cb0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x513cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x513cb4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x513cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x513cb8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x513cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x513cbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x513cbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513cc0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x513cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x513cc4: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x513cc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x513cc8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x513cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x513ccc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x513CCCu;
    SET_GPR_U32(ctx, 31, 0x513CD4u);
    ctx->pc = 0x513CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513CCCu;
    // 0x513cd0: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x513CCCu, 0x513CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513CD4u;
label_513cd4:
    // 0x513cd4: 0x16020016  bne         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x513CD4u;
    {
        const bool branch_taken_0x513cd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x513CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513CD4u;
        // 0x513cd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513cd4) {
            ctx->pc = 0x513D30u;
            goto label_513d30;
        }
    }
    ctx->pc = 0x513CDCu;
    // 0x513cdc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x513cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ce0: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x513CE0u;
    SET_GPR_U32(ctx, 31, 0x513CE8u);
    ctx->pc = 0x513CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513CE0u;
    // 0x513ce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x513CE0u, 0x513CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513CE8u;
label_513ce8:
    // 0x513ce8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x513ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513cec: 0xc15203c  jal         func_5480F0
    ctx->pc = 0x513CECu;
    SET_GPR_U32(ctx, 31, 0x513CF4u);
    ctx->pc = 0x513CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513CECu;
    // 0x513cf0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5480F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5480F0u, 0x513CECu, 0x513CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513CF4u;
label_513cf4:
    // 0x513cf4: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x513cf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x513cf8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x513CF8u;
    {
        const bool branch_taken_0x513cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x513cf8) {
            ctx->pc = 0x513D44u;
            goto label_513d44;
        }
    }
    ctx->pc = 0x513D00u;
    // 0x513d00: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x513D00u;
    SET_GPR_U32(ctx, 31, 0x513D08u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x513D00u, 0x513D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513D08u;
label_513d08:
    // 0x513d08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x513d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513d0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x513d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513d10: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x513d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513d14: 0xc1519bc  jal         func_5466F0
    ctx->pc = 0x513D14u;
    SET_GPR_U32(ctx, 31, 0x513D1Cu);
    ctx->pc = 0x513D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513D14u;
    // 0x513d18: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5466F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5466F0u, 0x513D14u, 0x513D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513D1Cu;
label_513d1c:
    // 0x513d1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x513d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513d20: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x513D20u;
    {
        const bool branch_taken_0x513d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x513D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513D20u;
        // 0x513d24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513d20) {
            ctx->pc = 0x513D44u;
            goto label_513d44;
        }
    }
    ctx->pc = 0x513D28u;
    // 0x513d28: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x513D28u;
    {
        const bool branch_taken_0x513d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513D28u;
        // 0x513d2c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513d28) {
            ctx->pc = 0x513D50u;
            goto label_513d50;
        }
    }
    ctx->pc = 0x513D30u;
label_513d30:
    // 0x513d30: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x513D30u;
    SET_GPR_U32(ctx, 31, 0x513D38u);
    ctx->pc = 0x513D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513D30u;
    // 0x513d34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x513D30u, 0x513D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513D38u;
label_513d38:
    // 0x513d38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x513d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513d3c: 0xc15211a  jal         func_548468
    ctx->pc = 0x513D3Cu;
    SET_GPR_U32(ctx, 31, 0x513D44u);
    ctx->pc = 0x513D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513D3Cu;
    // 0x513d40: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548468u, 0x513D3Cu, 0x513D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513D44u;
label_513d44:
    // 0x513d44: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x513D44u;
    SET_GPR_U32(ctx, 31, 0x513D4Cu);
    ctx->pc = 0x513D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513D44u;
    // 0x513d48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x513D44u, 0x513D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513D4Cu;
label_513d4c:
    // 0x513d4c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x513d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_513d50:
    // 0x513d50: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x513d50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x513d54: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x513d54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x513d58: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x513d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x513d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x513D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513D5Cu;
        // 0x513d60: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513D64u;
    // 0x513d64: 0x0  nop
    ctx->pc = 0x513d64u;
    // NOP
    // 0x513d68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x513d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x513d6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x513d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x513d70: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x513d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x513d74: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x513d74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513d78: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x513d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x513d7c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x513d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x513d80: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x513d80u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x513d84: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x513d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x513d88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x513d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x513d8c: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x513d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x513d90: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x513d90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x513d94: 0x10540036  beq         $v0, $s4, . + 4 + (0x36 << 2)
    ctx->pc = 0x513D94u;
    {
        const bool branch_taken_0x513d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x513D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513D94u;
        // 0x513d98: 0x26530150  addiu       $s3, $s2, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513d94) {
            ctx->pc = 0x513E70u;
            goto label_513e70;
        }
    }
    ctx->pc = 0x513D9Cu;
    // 0x513d9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x513d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513da0: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x513da0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x513da4: 0xa2420009  sb          $v0, 0x9($s2)
    ctx->pc = 0x513da4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x513da8: 0x26510498  addiu       $s1, $s2, 0x498
    ctx->pc = 0x513da8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1176));
    // 0x513dac: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x513dacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x513db0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x513DB0u;
    SET_GPR_U32(ctx, 31, 0x513DB8u);
    ctx->pc = 0x513DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513DB0u;
    // 0x513db4: 0x90650003  lbu         $a1, 0x3($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x513DB0u, 0x513DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513DB8u;
label_513db8:
    // 0x513db8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x513db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513dbc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x513dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513dc0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x513DC0u;
    SET_GPR_U32(ctx, 31, 0x513DC8u);
    ctx->pc = 0x513DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513DC0u;
    // 0x513dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x513DC0u, 0x513DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513DC8u;
label_513dc8:
    // 0x513dc8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x513dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x513dcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x513dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513dd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x513dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513dd4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x513dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x513dd8: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x513DD8u;
    SET_GPR_U32(ctx, 31, 0x513DE0u);
    ctx->pc = 0x513DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513DD8u;
    // 0x513ddc: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x513DD8u, 0x513DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513DE0u;
label_513de0:
    // 0x513de0: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x513de0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x513de4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x513de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x513de8: 0xa2600011  sb          $zero, 0x11($s3)
    ctx->pc = 0x513de8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x513dec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x513decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513df0: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x513df0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x513df4: 0xa260000e  sb          $zero, 0xE($s3)
    ctx->pc = 0x513df4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x513df8: 0xa260000f  sb          $zero, 0xF($s3)
    ctx->pc = 0x513df8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x513dfc: 0xc1864c0  jal         func_619300
    ctx->pc = 0x513DFCu;
    SET_GPR_U32(ctx, 31, 0x513E04u);
    ctx->pc = 0x513E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513DFCu;
    // 0x513e00: 0xa2600010  sb          $zero, 0x10($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x513DFCu, 0x513E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513E04u;
label_513e04:
    // 0x513e04: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x513E04u;
    SET_GPR_U32(ctx, 31, 0x513E0Cu);
    ctx->pc = 0x513E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513E04u;
    // 0x513e08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x513E04u, 0x513E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513E0Cu;
label_513e0c:
    // 0x513e0c: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x513E0Cu;
    SET_GPR_U32(ctx, 31, 0x513E14u);
    ctx->pc = 0x513E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513E0Cu;
    // 0x513e10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x513E0Cu, 0x513E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513E14u;
label_513e14:
    // 0x513e14: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x513e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x513e18: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x513e18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513e1c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x513e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x513e20: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x513e20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x513e24: 0x90470001  lbu         $a3, 0x1($v0)
    ctx->pc = 0x513e24u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x513e28: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x513e28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x513e2c: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x513e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x513e30: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x513e30u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x513e34: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x513e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x513e38: 0x673825  or          $a3, $v1, $a3
    ctx->pc = 0x513e38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x513e3c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x513E3Cu;
    SET_GPR_U32(ctx, 31, 0x513E44u);
    ctx->pc = 0x513E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513E3Cu;
    // 0x513e40: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x513E3Cu, 0x513E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513E44u;
label_513e44:
    // 0x513e44: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x513e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x513e48: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x513e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x513e4c: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x513e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x513e50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x513e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513e54: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x513e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x513e58: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x513e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x513e5c: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x513e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x513e60: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x513E60u;
    SET_GPR_U32(ctx, 31, 0x513E68u);
    ctx->pc = 0x513E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513E60u;
    // 0x513e64: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x513E60u, 0x513E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513E68u;
label_513e68:
    // 0x513e68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x513E68u;
    {
        const bool branch_taken_0x513e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513E68u;
        // 0x513e6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513e68) {
            ctx->pc = 0x513E74u;
            goto label_513e74;
        }
    }
    ctx->pc = 0x513E70u;
label_513e70:
    // 0x513e70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x513e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_513e74:
    // 0x513e74: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x513e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x513e78: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x513e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x513e7c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x513e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x513e80: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x513e80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x513e84: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x513e84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x513e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x513E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513E8Cu;
        // 0x513e90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513E94u;
    // 0x513e94: 0x0  nop
    ctx->pc = 0x513e94u;
    // NOP
    // 0x513e98: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x513e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x513e9c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x513e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x513ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x513ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ea4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x513ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x513ea8: 0x26130150  addiu       $s3, $s0, 0x150
    ctx->pc = 0x513ea8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x513eac: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x513eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x513eb0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x513eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x513eb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x513eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513eb8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x513eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x513ebc: 0x26110498  addiu       $s1, $s0, 0x498
    ctx->pc = 0x513ebcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1176));
    // 0x513ec0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x513ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x513ec4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x513ec4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ec8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x513ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x513ecc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x513eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x513ed0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x513ED0u;
    SET_GPR_U32(ctx, 31, 0x513ED8u);
    ctx->pc = 0x513ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513ED0u;
    // 0x513ed4: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x513ED0u, 0x513ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513ED8u;
label_513ed8:
    // 0x513ed8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x513ed8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513edc: 0x9263000f  lbu         $v1, 0xF($s3)
    ctx->pc = 0x513edcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 15)));
    // 0x513ee0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x513ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513ee4: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x513EE4u;
    {
        const bool branch_taken_0x513ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x513ee4) {
            ctx->pc = 0x513EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513EE4u;
            // 0x513ee8: 0x86220000  lh          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513F0Cu;
            goto label_513f0c;
        }
    }
    ctx->pc = 0x513EECu;
    // 0x513eec: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x513eecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x513ef0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x513ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x513ef4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x513EF4u;
    {
        const bool branch_taken_0x513ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x513EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513EF4u;
        // 0x513ef8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513ef4) {
            ctx->pc = 0x513F08u;
            goto label_513f08;
        }
    }
    ctx->pc = 0x513EFCu;
    // 0x513efc: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x513efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x513f00: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x513F00u;
    SET_GPR_U32(ctx, 31, 0x513F08u);
    ctx->pc = 0x513F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513F00u;
    // 0x513f04: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x513F00u, 0x513F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F08u;
label_513f08:
    // 0x513f08: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x513f08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_513f0c:
    // 0x513f0c: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x513f0cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x513f10: 0x10550009  beq         $v0, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x513F10u;
    {
        const bool branch_taken_0x513f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x513f10) {
            ctx->pc = 0x513F38u;
            goto label_513f38;
        }
    }
    ctx->pc = 0x513F18u;
    // 0x513f18: 0xc1279f2  jal         func_49E7C8
    ctx->pc = 0x513F18u;
    SET_GPR_U32(ctx, 31, 0x513F20u);
    ctx->pc = 0x513F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513F18u;
    // 0x513f1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7C8u, 0x513F18u, 0x513F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F20u;
label_513f20:
    // 0x513f20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x513f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513f24: 0xc127a14  jal         func_49E850
    ctx->pc = 0x513F24u;
    SET_GPR_U32(ctx, 31, 0x513F2Cu);
    ctx->pc = 0x513F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513F24u;
    // 0x513f28: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E850u, 0x513F24u, 0x513F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F2Cu;
label_513f2c:
    // 0x513f2c: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x513f2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x513f30: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x513F30u;
    SET_GPR_U32(ctx, 31, 0x513F38u);
    ctx->pc = 0x513F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513F30u;
    // 0x513f34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x513F30u, 0x513F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F38u;
label_513f38:
    // 0x513f38: 0xc15709a  jal         func_55C268
    ctx->pc = 0x513F38u;
    SET_GPR_U32(ctx, 31, 0x513F40u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x513F38u, 0x513F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F40u;
label_513f40:
    // 0x513f40: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x513f40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513f44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x513f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x513f48: 0x56820043  bnel        $s4, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x513F48u;
    {
        const bool branch_taken_0x513f48 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x513f48) {
            ctx->pc = 0x513F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513F48u;
            // 0x513f4c: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514058u;
            goto label_514058;
        }
    }
    ctx->pc = 0x513F50u;
    // 0x513f50: 0x82220003  lb          $v0, 0x3($s1)
    ctx->pc = 0x513f50u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x513f54: 0x50550040  beql        $v0, $s5, . + 4 + (0x40 << 2)
    ctx->pc = 0x513F54u;
    {
        const bool branch_taken_0x513f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x513f54) {
            ctx->pc = 0x513F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513F54u;
            // 0x513f58: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514058u;
            goto label_514058;
        }
    }
    ctx->pc = 0x513F5Cu;
    // 0x513f5c: 0xc147480  jal         func_51D200
    ctx->pc = 0x513F5Cu;
    SET_GPR_U32(ctx, 31, 0x513F64u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x513F5Cu, 0x513F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F64u;
label_513f64:
    // 0x513f64: 0x16420039  bne         $s2, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x513F64u;
    {
        const bool branch_taken_0x513f64 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x513f64) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x513F6Cu;
    // 0x513f6c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x513F6Cu;
    SET_GPR_U32(ctx, 31, 0x513F74u);
    ctx->pc = 0x513F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513F6Cu;
    // 0x513f70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x513F6Cu, 0x513F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F74u;
label_513f74:
    // 0x513f74: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x513f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x513f78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x513f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x513f7c: 0x0  nop
    ctx->pc = 0x513f7cu;
    // NOP
    // 0x513f80: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x513f80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x513f84: 0x0  nop
    ctx->pc = 0x513f84u;
    // NOP
    // 0x513f88: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x513F88u;
    {
        const bool branch_taken_0x513f88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x513F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513F88u;
        // 0x513f8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513f88) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x513F90u;
    // 0x513f90: 0x82240003  lb          $a0, 0x3($s1)
    ctx->pc = 0x513f90u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x513f94: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x513F94u;
    {
        const bool branch_taken_0x513f94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x513F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513F94u;
        // 0x513f98: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x513f94) {
            ctx->pc = 0x513FE8u;
            goto label_513fe8;
        }
    }
    ctx->pc = 0x513F9Cu;
    // 0x513f9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x513F9Cu;
    {
        const bool branch_taken_0x513f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513F9Cu;
        // 0x513fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513f9c) {
            ctx->pc = 0x513FB4u;
            goto label_513fb4;
        }
    }
    ctx->pc = 0x513FA4u;
    // 0x513fa4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x513FA4u;
    {
        const bool branch_taken_0x513fa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x513fa4) {
            ctx->pc = 0x513FC4u;
            goto label_513fc4;
        }
    }
    ctx->pc = 0x513FACu;
    // 0x513fac: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x513FACu;
    {
        const bool branch_taken_0x513fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x513fac) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x513FB4u;
label_513fb4:
    // 0x513fb4: 0x14940025  bne         $a0, $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x513FB4u;
    {
        const bool branch_taken_0x513fb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        if (branch_taken_0x513fb4) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x513FBCu;
    // 0x513fbc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x513FBCu;
    {
        const bool branch_taken_0x513fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x513fbc) {
            ctx->pc = 0x514008u;
            goto label_514008;
        }
    }
    ctx->pc = 0x513FC4u;
label_513fc4:
    // 0x513fc4: 0xc177a0e  jal         func_5DE838
    ctx->pc = 0x513FC4u;
    SET_GPR_U32(ctx, 31, 0x513FCCu);
    ctx->pc = 0x5DE838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE838u, 0x513FC4u, 0x513FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513FCCu;
label_513fcc:
    // 0x513fcc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x513FCCu;
    {
        const bool branch_taken_0x513fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513FCCu;
        // 0x513fd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513fcc) {
            ctx->pc = 0x514028u;
            goto label_514028;
        }
    }
    ctx->pc = 0x513FD4u;
    // 0x513fd4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x513FD4u;
    SET_GPR_U32(ctx, 31, 0x513FDCu);
    ctx->pc = 0x513FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513FD4u;
    // 0x513fd8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x513FD4u, 0x513FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513FDCu;
label_513fdc:
    // 0x513fdc: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x513fdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x513fe0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x513FE0u;
    {
        const bool branch_taken_0x513fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x513fe0) {
            ctx->pc = 0x514008u;
            goto label_514008;
        }
    }
    ctx->pc = 0x513FE8u;
label_513fe8:
    // 0x513fe8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x513fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x513fec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x513fecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x513ff0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x513ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ff8: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x513FF8u;
    SET_GPR_U32(ctx, 31, 0x514000u);
    ctx->pc = 0x513FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513FF8u;
    // 0x513ffc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x513FF8u, 0x514000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514000u;
label_514000:
    // 0x514000: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x514000u;
    {
        const bool branch_taken_0x514000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x514000) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x514008u;
label_514008:
    // 0x514008: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x514008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51400c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51400cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x514010: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x514010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514014: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x514014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514018: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x514018u;
    SET_GPR_U32(ctx, 31, 0x514020u);
    ctx->pc = 0x51401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514018u;
    // 0x51401c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x514018u, 0x514020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514020u;
label_514020:
    // 0x514020: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x514020u;
    {
        const bool branch_taken_0x514020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x514020) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x514028u;
label_514028:
    // 0x514028: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x514028u;
    SET_GPR_U32(ctx, 31, 0x514030u);
    ctx->pc = 0x51402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514028u;
    // 0x51402c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x514028u, 0x514030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514030u;
label_514030:
    // 0x514030: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x514030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x514034: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x514034u;
    {
        const bool branch_taken_0x514034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x514038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514034u;
        // 0x514038: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514034) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x51403Cu;
    // 0x51403c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x51403cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x514040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x514040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514044: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x514044u;
    SET_GPR_U32(ctx, 31, 0x51404Cu);
    ctx->pc = 0x514048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514044u;
    // 0x514048: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x514044u, 0x51404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51404Cu;
label_51404c:
    // 0x51404c: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x51404Cu;
    SET_GPR_U32(ctx, 31, 0x514054u);
    ctx->pc = 0x514050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51404Cu;
    // 0x514050: 0x26040498  addiu       $a0, $s0, 0x498 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x51404Cu, 0x514054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514054u;
label_514054:
    // 0x514054: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x514054u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_514058:
    // 0x514058: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x514058u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51405c: 0x10510074  beq         $v0, $s1, . + 4 + (0x74 << 2)
    ctx->pc = 0x51405Cu;
    {
        const bool branch_taken_0x51405c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x514060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51405Cu;
        // 0x514060: 0x2403fff7  addiu       $v1, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51405c) {
            ctx->pc = 0x514230u;
            goto label_514230;
        }
    }
    ctx->pc = 0x514064u;
    // 0x514064: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x514064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x514068: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x514068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51406c: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x51406cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x514070: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x514070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x514074: 0xc14df20  jal         func_537C80
    ctx->pc = 0x514074u;
    SET_GPR_U32(ctx, 31, 0x51407Cu);
    ctx->pc = 0x514078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514074u;
    // 0x514078: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x514074u, 0x51407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51407Cu;
label_51407c:
    // 0x51407c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x51407cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514080: 0xc154520  jal         func_551480
    ctx->pc = 0x514080u;
    SET_GPR_U32(ctx, 31, 0x514088u);
    ctx->pc = 0x514084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514080u;
    // 0x514084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x514080u, 0x514088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514088u;
label_514088:
    // 0x514088: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x514088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x51408c: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x51408cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x514090: 0x50400052  beql        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x514090u;
    {
        const bool branch_taken_0x514090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x514090) {
            ctx->pc = 0x514094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514090u;
            // 0x514094: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5141DCu;
            goto label_5141dc;
        }
    }
    ctx->pc = 0x514098u;
    // 0x514098: 0xc6740008  lwc1        $f20, 0x8($s3)
    ctx->pc = 0x514098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51409c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51409Cu;
    SET_GPR_U32(ctx, 31, 0x5140A4u);
    ctx->pc = 0x5140A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51409Cu;
    // 0x5140a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51409Cu, 0x5140A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5140A4u;
label_5140a4:
    // 0x5140a4: 0xc4400204  lwc1        $f0, 0x204($v0)
    ctx->pc = 0x5140a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5140a8: 0xc6010204  lwc1        $f1, 0x204($s0)
    ctx->pc = 0x5140a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5140ac: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x5140acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x5140b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5140b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5140b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5140b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5140b8: 0x0  nop
    ctx->pc = 0x5140b8u;
    // NOP
    // 0x5140bc: 0x0  nop
    ctx->pc = 0x5140bcu;
    // NOP
    // 0x5140c0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x5140c0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x5140c4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5140c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5140c8: 0x0  nop
    ctx->pc = 0x5140c8u;
    // NOP
    // 0x5140cc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5140CCu;
    {
        const bool branch_taken_0x5140cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5140D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5140CCu;
        // 0x5140d0: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5140cc) {
            ctx->pc = 0x5140F0u;
            goto label_5140f0;
        }
    }
    ctx->pc = 0x5140D4u;
    // 0x5140d4: 0x3c0144de  lui         $at, 0x44DE
    ctx->pc = 0x5140d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17630 << 16));
    // 0x5140d8: 0x3421ebb7  ori         $at, $at, 0xEBB7
    ctx->pc = 0x5140d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60343);
    // 0x5140dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5140dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5140e0: 0x0  nop
    ctx->pc = 0x5140e0u;
    // NOP
    // 0x5140e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5140e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5140e8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5140E8u;
    {
        const bool branch_taken_0x5140e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5140ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5140E8u;
        // 0x5140ec: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5140e8) {
            ctx->pc = 0x514128u;
            goto label_514128;
        }
    }
    ctx->pc = 0x5140F0u;
label_5140f0:
    // 0x5140f0: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x5140f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x5140f4: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5140f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5140f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5140f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5140fc: 0x0  nop
    ctx->pc = 0x5140fcu;
    // NOP
    // 0x514100: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x514100u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x514104: 0x0  nop
    ctx->pc = 0x514104u;
    // NOP
    // 0x514108: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x514108u;
    {
        const bool branch_taken_0x514108 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514108u;
        // 0x51410c: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x514108) {
            ctx->pc = 0x514128u;
            goto label_514128;
        }
    }
    ctx->pc = 0x514110u;
    // 0x514110: 0x3c01455e  lui         $at, 0x455E
    ctx->pc = 0x514110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17758 << 16));
    // 0x514114: 0x3421ebb7  ori         $at, $at, 0xEBB7
    ctx->pc = 0x514114u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60343);
    // 0x514118: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x514118u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51411c: 0x0  nop
    ctx->pc = 0x51411cu;
    // NOP
    // 0x514120: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x514120u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x514124: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x514124u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_514128:
    // 0x514128: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x514128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x51412c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51412cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x514130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x514130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514134: 0xc1701fa  jal         func_5C07E8
    ctx->pc = 0x514134u;
    SET_GPR_U32(ctx, 31, 0x51413Cu);
    ctx->pc = 0x514138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514134u;
    // 0x514138: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C07E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C07E8u, 0x514134u, 0x51413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51413Cu;
label_51413c:
    // 0x51413c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x51413cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514140: 0x1232000f  beq         $s1, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x514140u;
    {
        const bool branch_taken_0x514140 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x514144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514140u;
        // 0x514144: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514140) {
            ctx->pc = 0x514180u;
            goto label_514180;
        }
    }
    ctx->pc = 0x514148u;
    // 0x514148: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x514148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51414c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x51414Cu;
    SET_GPR_U32(ctx, 31, 0x514154u);
    ctx->pc = 0x514150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51414Cu;
    // 0x514150: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x51414Cu, 0x514154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514154u;
label_514154:
    // 0x514154: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x514154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x514158: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x514158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x51415c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x51415cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x514160: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x514160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514164: 0xa3b10001  sb          $s1, 0x1($sp)
    ctx->pc = 0x514164u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x514168: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x514168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51416c: 0xa3b20002  sb          $s2, 0x2($sp)
    ctx->pc = 0x51416cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x514170: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x514170u;
    SET_GPR_U32(ctx, 31, 0x514178u);
    ctx->pc = 0x514174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514170u;
    // 0x514174: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x514170u, 0x514178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514178u;
label_514178:
    // 0x514178: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x514178u;
    {
        const bool branch_taken_0x514178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514178u;
        // 0x51417c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514178) {
            ctx->pc = 0x514234u;
            goto label_514234;
        }
    }
    ctx->pc = 0x514180u;
label_514180:
    // 0x514180: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x514180u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x514184: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x514184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x514188: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x514188u;
    {
        const bool branch_taken_0x514188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x51418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514188u;
        // 0x51418c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514188) {
            ctx->pc = 0x5141CCu;
            goto label_5141cc;
        }
    }
    ctx->pc = 0x514190u;
    // 0x514190: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x514190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514194: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x514194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x514198: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x514198u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x51419c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51419cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5141a0: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x5141a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x5141a4: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x5141a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5141a8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5141a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5141ac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5141acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5141b0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5141b0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5141b4: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x5141b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5141b8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5141b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5141bc: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x5141bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x5141c0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x5141c0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x5141c4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5141C4u;
    {
        const bool branch_taken_0x5141c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5141C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5141C4u;
        // 0x5141c8: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5141c4) {
            ctx->pc = 0x514218u;
            goto label_514218;
        }
    }
    ctx->pc = 0x5141CCu;
label_5141cc:
    // 0x5141cc: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x5141CCu;
    SET_GPR_U32(ctx, 31, 0x5141D4u);
    ctx->pc = 0x5141D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5141CCu;
    // 0x5141d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x5141CCu, 0x5141D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5141D4u;
label_5141d4:
    // 0x5141d4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5141D4u;
    {
        const bool branch_taken_0x5141d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5141D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5141D4u;
        // 0x5141d8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5141d4) {
            ctx->pc = 0x514234u;
            goto label_514234;
        }
    }
    ctx->pc = 0x5141DCu;
label_5141dc:
    // 0x5141dc: 0x14520012  bne         $v0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x5141DCu;
    {
        const bool branch_taken_0x5141dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5141E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5141DCu;
        // 0x5141e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5141dc) {
            ctx->pc = 0x514228u;
            goto label_514228;
        }
    }
    ctx->pc = 0x5141E4u;
    // 0x5141e4: 0xa2110214  sb          $s1, 0x214($s0)
    ctx->pc = 0x5141e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 17));
    // 0x5141e8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5141e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5141ec: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5141ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5141f0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5141f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5141f4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5141f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5141f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5141f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5141fc: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5141fcu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x514200: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x514200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x514204: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x514204u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x514208: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x514208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x51420c: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x51420cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x514210: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x514210u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x514214: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x514214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
label_514218:
    // 0x514218: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x514218u;
    SET_GPR_U32(ctx, 31, 0x514220u);
    ctx->pc = 0x51421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514218u;
    // 0x51421c: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x514218u, 0x514220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514220u;
label_514220:
    // 0x514220: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x514220u;
    {
        const bool branch_taken_0x514220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514220u;
        // 0x514224: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514220) {
            ctx->pc = 0x514234u;
            goto label_514234;
        }
    }
    ctx->pc = 0x514228u;
label_514228:
    // 0x514228: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x514228u;
    SET_GPR_U32(ctx, 31, 0x514230u);
    ctx->pc = 0x51422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514228u;
    // 0x51422c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x514228u, 0x514230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514230u;
label_514230:
    // 0x514230: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x514230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_514234:
    // 0x514234: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x514234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x514238: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x514238u;
    {
        const bool branch_taken_0x514238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514238u;
        // 0x51423c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514238) {
            ctx->pc = 0x5142BCu;
            goto label_5142bc;
        }
    }
    ctx->pc = 0x514240u;
    // 0x514240: 0x9262000f  lbu         $v0, 0xF($s3)
    ctx->pc = 0x514240u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 15)));
    // 0x514244: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x514244u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514248: 0x5051001d  beql        $v0, $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x514248u;
    {
        const bool branch_taken_0x514248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x514248) {
            ctx->pc = 0x51424Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514248u;
            // 0x51424c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5142C0u;
            goto label_5142c0;
        }
    }
    ctx->pc = 0x514250u;
    // 0x514250: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x514250u;
    {
        const bool branch_taken_0x514250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x514254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514250u;
        // 0x514254: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514250) {
            ctx->pc = 0x5142BCu;
            goto label_5142bc;
        }
    }
    ctx->pc = 0x514258u;
    // 0x514258: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x514258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x51425c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x51425cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x514260: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x514260u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514264: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x514264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x514268: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x514268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51426c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51426Cu;
    SET_GPR_U32(ctx, 31, 0x514274u);
    ctx->pc = 0x514270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51426Cu;
    // 0x514270: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51426Cu, 0x514274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514274u;
label_514274:
    // 0x514274: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x514274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514278: 0xc154520  jal         func_551480
    ctx->pc = 0x514278u;
    SET_GPR_U32(ctx, 31, 0x514280u);
    ctx->pc = 0x51427Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514278u;
    // 0x51427c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x514278u, 0x514280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514280u;
label_514280:
    // 0x514280: 0xa2110214  sb          $s1, 0x214($s0)
    ctx->pc = 0x514280u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 17));
    // 0x514284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x514284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514288: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x514288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x51428c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x51428cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x514290: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x514290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x514294: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x514294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x514298: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x514298u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51429c: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x51429cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5142a0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5142a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5142a4: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x5142a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5142a8: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x5142a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x5142ac: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x5142acu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x5142b0: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x5142b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x5142b4: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x5142B4u;
    SET_GPR_U32(ctx, 31, 0x5142BCu);
    ctx->pc = 0x5142B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5142B4u;
    // 0x5142b8: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x5142B4u, 0x5142BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5142BCu;
label_5142bc:
    // 0x5142bc: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x5142bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5142c0:
    // 0x5142c0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5142c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5142c4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5142c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5142c8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5142c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5142cc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5142ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5142d0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5142d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5142d4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5142d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5142d8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5142d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5142dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5142dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5142e0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5142e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5142e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5142E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5142E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5142E4u;
        // 0x5142e8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5142E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5142ECu;
    // 0x5142ec: 0x0  nop
    ctx->pc = 0x5142ecu;
    // NOP
    // 0x5142f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5142f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5142f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5142f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5142f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5142f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5142fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5142fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x514300: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x514300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x514304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x514308: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x514308u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x51430c: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x51430Cu;
    {
        const bool branch_taken_0x51430c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x514310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51430Cu;
        // 0x514310: 0x26240150  addiu       $a0, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51430c) {
            ctx->pc = 0x514348u;
            goto label_514348;
        }
    }
    ctx->pc = 0x514314u;
    // 0x514314: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x514314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x514318: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x514318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x51431c: 0x26300498  addiu       $s0, $s1, 0x498
    ctx->pc = 0x51431cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1176));
    // 0x514320: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x514320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x514324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x514324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514328: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x514328u;
    SET_GPR_U32(ctx, 31, 0x514330u);
    ctx->pc = 0x51432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514328u;
    // 0x51432c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x514328u, 0x514330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514330u;
label_514330:
    // 0x514330: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x514330u;
    SET_GPR_U32(ctx, 31, 0x514338u);
    ctx->pc = 0x514334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514330u;
    // 0x514334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x514330u, 0x514338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514338u;
label_514338:
    // 0x514338: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x514338u;
    SET_GPR_U32(ctx, 31, 0x514340u);
    ctx->pc = 0x51433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514338u;
    // 0x51433c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x514338u, 0x514340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514340u;
label_514340:
    // 0x514340: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x514340u;
    {
        const bool branch_taken_0x514340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514340u;
        // 0x514344: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514340) {
            ctx->pc = 0x514384u;
            goto label_514384;
        }
    }
    ctx->pc = 0x514348u;
label_514348:
    // 0x514348: 0x94820010  lhu         $v0, 0x10($a0)
    ctx->pc = 0x514348u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x51434c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x51434Cu;
    {
        const bool branch_taken_0x51434c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51434c) {
            ctx->pc = 0x514350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51434Cu;
            // 0x514350: 0xa0800010  sb          $zero, 0x10($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51435Cu;
            goto label_51435c;
        }
    }
    ctx->pc = 0x514354u;
    // 0x514354: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x514354u;
    {
        const bool branch_taken_0x514354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514354u;
        // 0x514358: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514354) {
            ctx->pc = 0x514384u;
            goto label_514384;
        }
    }
    ctx->pc = 0x51435Cu;
label_51435c:
    // 0x51435c: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x51435cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x514360: 0x26300498  addiu       $s0, $s1, 0x498
    ctx->pc = 0x514360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1176));
    // 0x514364: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x514364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x514368: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x514368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51436c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x51436cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x514370: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x514370u;
    SET_GPR_U32(ctx, 31, 0x514378u);
    ctx->pc = 0x514374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514370u;
    // 0x514374: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x514370u, 0x514378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514378u;
label_514378:
    // 0x514378: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x514378u;
    SET_GPR_U32(ctx, 31, 0x514380u);
    ctx->pc = 0x51437Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514378u;
    // 0x51437c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x514378u, 0x514380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514380u;
label_514380:
    // 0x514380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x514380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_514384:
    // 0x514384: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x514384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x514388: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x514388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51438c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51438cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x514390: 0x3e00008  jr          $ra
    ctx->pc = 0x514390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x514394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514390u;
        // 0x514394: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x514390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x514398u;
    // 0x514398: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x514398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x51439c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x51439cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5143a0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5143a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5143a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5143a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5143a8: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x5143a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5143ac: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5143acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5143b0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5143B0u;
    SET_GPR_U32(ctx, 31, 0x5143B8u);
    ctx->pc = 0x5143B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5143B0u;
    // 0x5143b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5143B0u, 0x5143B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5143B8u;
label_5143b8:
    // 0x5143b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5143b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5143bc: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5143BCu;
    SET_GPR_U32(ctx, 31, 0x5143C4u);
    ctx->pc = 0x5143C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5143BCu;
    // 0x5143c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5143BCu, 0x5143C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5143C4u;
label_5143c4:
    // 0x5143c4: 0x9223000f  lbu         $v1, 0xF($s1)
    ctx->pc = 0x5143c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x5143c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5143c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5143cc: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5143CCu;
    {
        const bool branch_taken_0x5143cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5143D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5143CCu;
        // 0x5143d0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5143cc) {
            ctx->pc = 0x5143DCu;
            goto label_5143dc;
        }
    }
    ctx->pc = 0x5143D4u;
    // 0x5143d4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5143D4u;
    {
        const bool branch_taken_0x5143d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5143d4) {
            ctx->pc = 0x514404u;
            goto label_514404;
        }
    }
    ctx->pc = 0x5143DCu;
label_5143dc:
    // 0x5143dc: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x5143dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x5143e0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5143e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5143e4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5143E4u;
    {
        const bool branch_taken_0x5143e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5143E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5143E4u;
        // 0x5143e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5143e4) {
            ctx->pc = 0x514418u;
            goto label_514418;
        }
    }
    ctx->pc = 0x5143ECu;
    // 0x5143ec: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x5143ECu;
    {
        const bool branch_taken_0x5143ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5143F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5143ECu;
        // 0x5143f0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5143ec) {
            ctx->pc = 0x51441Cu;
            goto label_51441c;
        }
    }
    ctx->pc = 0x5143F4u;
    // 0x5143f4: 0x9222000e  lbu         $v0, 0xE($s1)
    ctx->pc = 0x5143f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x5143f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5143f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5143fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5143FCu;
    {
        const bool branch_taken_0x5143fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5143FCu;
        // 0x514400: 0xa222000e  sb          $v0, 0xE($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5143fc) {
            ctx->pc = 0x514414u;
            goto label_514414;
        }
    }
    ctx->pc = 0x514404u;
label_514404:
    // 0x514404: 0xc151eea  jal         func_547BA8
    ctx->pc = 0x514404u;
    SET_GPR_U32(ctx, 31, 0x51440Cu);
    ctx->pc = 0x514408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514404u;
    // 0x514408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547BA8u, 0x514404u, 0x51440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51440Cu;
label_51440c:
    // 0x51440c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x51440Cu;
    {
        const bool branch_taken_0x51440c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51440Cu;
        // 0x514410: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51440c) {
            ctx->pc = 0x51441Cu;
            goto label_51441c;
        }
    }
    ctx->pc = 0x514414u;
label_514414:
    // 0x514414: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x514414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_514418:
    // 0x514418: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x514418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_51441c:
    // 0x51441c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x51441cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x514420: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x514420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x514424: 0x3e00008  jr          $ra
    ctx->pc = 0x514424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x514428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514424u;
        // 0x514428: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x514424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51442Cu;
    // 0x51442c: 0x0  nop
    ctx->pc = 0x51442cu;
    // NOP
}
