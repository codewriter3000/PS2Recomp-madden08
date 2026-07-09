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

// Function: sub_00674618
// Address: 0x674618 - 0x674740
void sub_00674618_0x674618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00674618_0x674618");
#endif

    switch (ctx->pc) {
        case 0x674630u: goto label_674630;
        case 0x674644u: goto label_674644;
        case 0x67466cu: goto label_67466c;
        case 0x674684u: goto label_674684;
        case 0x6746bcu: goto label_6746bc;
        case 0x6746f8u: goto label_6746f8;
        case 0x67470cu: goto label_67470c;
        case 0x674714u: goto label_674714;
        case 0x674724u: goto label_674724;
        default: break;
    }

    ctx->pc = 0x674618u;

    // 0x674618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x674618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x67461c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x67461cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x674620: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x674620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x674624: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x674624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x674628: 0xc19b658  jal         func_66D960
    ctx->pc = 0x674628u;
    SET_GPR_U32(ctx, 31, 0x674630u);
    ctx->pc = 0x67462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674628u;
    // 0x67462c: 0x2484a780  addiu       $a0, $a0, -0x5880 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x674628u, 0x674630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674630u;
label_674630:
    // 0x674630: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674630u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674638: 0x24a56c08  addiu       $a1, $a1, 0x6C08
    ctx->pc = 0x674638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27656));
    // 0x67463c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67463Cu;
    SET_GPR_U32(ctx, 31, 0x674644u);
    ctx->pc = 0x674640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67463Cu;
    // 0x674640: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67463Cu, 0x674644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674644u;
label_674644:
    // 0x674644: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x674644u;
    {
        const bool branch_taken_0x674644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x674648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674644u;
        // 0x674648: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674644) {
            ctx->pc = 0x674674u;
            goto label_674674;
        }
    }
    ctx->pc = 0x67464Cu;
    // 0x67464c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x67464cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x674650: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x674650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x674654: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x674654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x674658: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x674658u;
    {
        const bool branch_taken_0x674658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674658u;
        // 0x67465c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674658) {
            ctx->pc = 0x674674u;
            goto label_674674;
        }
    }
    ctx->pc = 0x674660u;
    // 0x674660: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x674660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x674664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674664u;
    SET_GPR_U32(ctx, 31, 0x67466Cu);
    ctx->pc = 0x674668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674664u;
    // 0x674668: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674664u, 0x67466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67466Cu;
label_67466c:
    // 0x67466c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x67466Cu;
    {
        const bool branch_taken_0x67466c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67466Cu;
        // 0x674670: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67466c) {
            ctx->pc = 0x674728u;
            goto label_674728;
        }
    }
    ctx->pc = 0x674674u;
label_674674:
    // 0x674674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674678: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x674678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x67467c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67467Cu;
    SET_GPR_U32(ctx, 31, 0x674684u);
    ctx->pc = 0x674680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67467Cu;
    // 0x674680: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67467Cu, 0x674684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674684u;
label_674684:
    // 0x674684: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x674684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x674688: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x674688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x67468c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67468cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674690: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x674690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x674694: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x674694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x674698: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x674698u;
    {
        const bool branch_taken_0x674698 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674698u;
        // 0x67469c: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674698) {
            ctx->pc = 0x674728u;
            goto label_674728;
        }
    }
    ctx->pc = 0x6746A0u;
    // 0x6746a0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6746a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6746a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6746a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6746a8: 0x24a56c58  addiu       $a1, $a1, 0x6C58
    ctx->pc = 0x6746a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27736));
    // 0x6746ac: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6746acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6746b0: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x6746b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6746b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6746B4u;
    SET_GPR_U32(ctx, 31, 0x6746BCu);
    ctx->pc = 0x6746B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6746B4u;
    // 0x6746b8: 0x37a8000c  ori         $t0, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6746B4u, 0x6746BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6746BCu;
label_6746bc:
    // 0x6746bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6746bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6746c0: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6746C0u;
    {
        const bool branch_taken_0x6746c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6746C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6746C0u;
        // 0x6746c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6746c0) {
            ctx->pc = 0x67472Cu;
            goto label_67472c;
        }
    }
    ctx->pc = 0x6746C8u;
    // 0x6746c8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6746c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6746cc: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x6746ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x6746d0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6746D0u;
    {
        const bool branch_taken_0x6746d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6746D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6746D0u;
        // 0x6746d4: 0x2c430001  sltiu       $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6746d0) {
            ctx->pc = 0x6746FCu;
            goto label_6746fc;
        }
    }
    ctx->pc = 0x6746D8u;
    // 0x6746d8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6746d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6746dc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6746dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6746e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6746e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6746e4: 0x24a56ca0  addiu       $a1, $a1, 0x6CA0
    ctx->pc = 0x6746e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27808));
    // 0x6746e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6746e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6746ec: 0x62380b  movn        $a3, $v1, $v0
    ctx->pc = 0x6746ecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x6746f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6746F0u;
    SET_GPR_U32(ctx, 31, 0x6746F8u);
    ctx->pc = 0x6746F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6746F0u;
    // 0x6746f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6746F0u, 0x6746F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6746F8u;
label_6746f8:
    // 0x6746f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6746f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6746fc:
    // 0x6746fc: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x6746FCu;
    {
        const bool branch_taken_0x6746fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6746FCu;
        // 0x674700: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6746fc) {
            ctx->pc = 0x67472Cu;
            goto label_67472c;
        }
    }
    ctx->pc = 0x674704u;
    // 0x674704: 0xc06970e  jal         func_1A5C38
    ctx->pc = 0x674704u;
    SET_GPR_U32(ctx, 31, 0x67470Cu);
    ctx->pc = 0x674708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674704u;
    // 0x674708: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C38u, 0x674704u, 0x67470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67470Cu;
label_67470c:
    // 0x67470c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67470Cu;
    SET_GPR_U32(ctx, 31, 0x674714u);
    ctx->pc = 0x674710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67470Cu;
    // 0x674710: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67470Cu, 0x674714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674714u;
label_674714:
    // 0x674714: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x674714u;
    {
        const bool branch_taken_0x674714 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674714u;
        // 0x674718: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674714) {
            ctx->pc = 0x67472Cu;
            goto label_67472c;
        }
    }
    ctx->pc = 0x67471Cu;
    // 0x67471c: 0xc069b30  jal         func_1A6CC0
    ctx->pc = 0x67471Cu;
    SET_GPR_U32(ctx, 31, 0x674724u);
    ctx->pc = 0x674720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67471Cu;
    // 0x674720: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6CC0u, 0x67471Cu, 0x674724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674724u;
label_674724:
    // 0x674724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_674728:
    // 0x674728: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x674728u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67472c:
    // 0x67472c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67472cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x674730: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x674730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x674734: 0x3e00008  jr          $ra
    ctx->pc = 0x674734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674734u;
        // 0x674738: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67473Cu;
    // 0x67473c: 0x0  nop
    ctx->pc = 0x67473cu;
    // NOP
}
