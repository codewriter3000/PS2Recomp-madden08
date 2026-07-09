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

// Function: sub_00253628
// Address: 0x253628 - 0x253768
void sub_00253628_0x253628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253628_0x253628");
#endif

    switch (ctx->pc) {
        case 0x25364cu: goto label_25364c;
        case 0x253688u: goto label_253688;
        case 0x2536b0u: goto label_2536b0;
        case 0x2536c8u: goto label_2536c8;
        case 0x2536f8u: goto label_2536f8;
        case 0x253724u: goto label_253724;
        case 0x25374cu: goto label_25374c;
        default: break;
    }

    ctx->pc = 0x253628u;

    // 0x253628: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x253628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25362c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x25362cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x253630: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x253630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253634: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x253634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x253638: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x253638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x25363c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25363cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x253640: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x253640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x253644: 0xc063156  jal         func_18C558
    ctx->pc = 0x253644u;
    SET_GPR_U32(ctx, 31, 0x25364Cu);
    ctx->pc = 0x253648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253644u;
    // 0x253648: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x253644u, 0x25364Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25364Cu;
label_25364c:
    // 0x25364c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25364cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253650: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x253650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x253654: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x253654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x253658: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x253658u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x25365c: 0x24427058  addiu       $v0, $v0, 0x7058
    ctx->pc = 0x25365cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28760));
    // 0x253660: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x253660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x253664: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x253664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x253668: 0x12240007  beq         $s1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x253668u;
    {
        const bool branch_taken_0x253668 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x25366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253668u;
        // 0x25366c: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253668) {
            ctx->pc = 0x253688u;
            goto label_253688;
        }
    }
    ctx->pc = 0x253670u;
    // 0x253670: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253678: 0x24a520c0  addiu       $a1, $a1, 0x20C0
    ctx->pc = 0x253678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8384));
    // 0x25367c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25367cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253680: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253680u;
    SET_GPR_U32(ctx, 31, 0x253688u);
    ctx->pc = 0x253684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253680u;
    // 0x253684: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253680u, 0x253688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253688u;
label_253688:
    // 0x253688: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x253688u;
    {
        const bool branch_taken_0x253688 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x25368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253688u;
        // 0x25368c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253688) {
            ctx->pc = 0x2536A0u;
            goto label_2536a0;
        }
    }
    ctx->pc = 0x253690u;
    // 0x253690: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x253690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253694: 0x2442ffbf  addiu       $v0, $v0, -0x41
    ctx->pc = 0x253694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967231));
    // 0x253698: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x253698u;
    {
        const bool branch_taken_0x253698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253698u;
        // 0x25369c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253698) {
            ctx->pc = 0x25374Cu;
            goto label_25374c;
        }
    }
    ctx->pc = 0x2536A0u;
label_2536a0:
    // 0x2536a0: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2536A0u;
    {
        const bool branch_taken_0x2536a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2536A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536A0u;
        // 0x2536a4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2536a0) {
            ctx->pc = 0x2536B8u;
            goto label_2536b8;
        }
    }
    ctx->pc = 0x2536A8u;
    // 0x2536a8: 0xc094cec  jal         func_2533B0
    ctx->pc = 0x2536A8u;
    SET_GPR_U32(ctx, 31, 0x2536B0u);
    ctx->pc = 0x2536ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2536A8u;
    // 0x2536ac: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2533B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2533B0u, 0x2536A8u, 0x2536B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2536B0u;
label_2536b0:
    // 0x2536b0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2536B0u;
    {
        const bool branch_taken_0x2536b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2536B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536B0u;
        // 0x2536b4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2536b0) {
            ctx->pc = 0x25374Cu;
            goto label_25374c;
        }
    }
    ctx->pc = 0x2536B8u;
label_2536b8:
    // 0x2536b8: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2536B8u;
    {
        const bool branch_taken_0x2536b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2536BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536B8u;
        // 0x2536bc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2536b8) {
            ctx->pc = 0x2536D0u;
            goto label_2536d0;
        }
    }
    ctx->pc = 0x2536C0u;
    // 0x2536c0: 0xc094c3e  jal         func_2530F8
    ctx->pc = 0x2536C0u;
    SET_GPR_U32(ctx, 31, 0x2536C8u);
    ctx->pc = 0x2536C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2536C0u;
    // 0x2536c4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2530F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2530F8u, 0x2536C0u, 0x2536C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2536C8u;
label_2536c8:
    // 0x2536c8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2536C8u;
    {
        const bool branch_taken_0x2536c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2536CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536C8u;
        // 0x2536cc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2536c8) {
            ctx->pc = 0x25374Cu;
            goto label_25374c;
        }
    }
    ctx->pc = 0x2536D0u;
label_2536d0:
    // 0x2536d0: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2536D0u;
    {
        const bool branch_taken_0x2536d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2536D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536D0u;
        // 0x2536d4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2536d0) {
            ctx->pc = 0x253704u;
            goto label_253704;
        }
    }
    ctx->pc = 0x2536D8u;
    // 0x2536d8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2536d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2536dc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2536dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2536e0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2536e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2536e4: 0x24a53ba0  addiu       $a1, $a1, 0x3BA0
    ctx->pc = 0x2536e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15264));
    // 0x2536e8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2536e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2536ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2536ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2536f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2536F0u;
    SET_GPR_U32(ctx, 31, 0x2536F8u);
    ctx->pc = 0x2536F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2536F0u;
    // 0x2536f4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2536F0u, 0x2536F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2536F8u;
label_2536f8:
    // 0x2536f8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2536f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2536fc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2536FCu;
    {
        const bool branch_taken_0x2536fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536FCu;
        // 0x253700: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2536fc) {
            ctx->pc = 0x25374Cu;
            goto label_25374c;
        }
    }
    ctx->pc = 0x253704u;
label_253704:
    // 0x253704: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x253704u;
    {
        const bool branch_taken_0x253704 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x253708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253704u;
        // 0x253708: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253704) {
            ctx->pc = 0x25372Cu;
            goto label_25372c;
        }
    }
    ctx->pc = 0x25370Cu;
    // 0x25370c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25370cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253710: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x253710u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253714: 0x24a53bc0  addiu       $a1, $a1, 0x3BC0
    ctx->pc = 0x253714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15296));
    // 0x253718: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25371c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25371Cu;
    SET_GPR_U32(ctx, 31, 0x253724u);
    ctx->pc = 0x253720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25371Cu;
    // 0x253720: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25371Cu, 0x253724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253724u;
label_253724:
    // 0x253724: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x253724u;
    {
        const bool branch_taken_0x253724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253724u;
        // 0x253728: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253724) {
            ctx->pc = 0x253750u;
            goto label_253750;
        }
    }
    ctx->pc = 0x25372Cu;
label_25372c:
    // 0x25372c: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x25372Cu;
    {
        const bool branch_taken_0x25372c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x253730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25372Cu;
        // 0x253730: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25372c) {
            ctx->pc = 0x253750u;
            goto label_253750;
        }
    }
    ctx->pc = 0x253734u;
    // 0x253734: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253738: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x253738u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25373c: 0x24a53be0  addiu       $a1, $a1, 0x3BE0
    ctx->pc = 0x25373cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15328));
    // 0x253740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253744u;
    SET_GPR_U32(ctx, 31, 0x25374Cu);
    ctx->pc = 0x253748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253744u;
    // 0x253748: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253744u, 0x25374Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25374Cu;
label_25374c:
    // 0x25374c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25374cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_253750:
    // 0x253750: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x253750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x253754: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x253754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253758: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x253758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25375c: 0x3e00008  jr          $ra
    ctx->pc = 0x25375Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25375Cu;
        // 0x253760: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25375Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253764u;
    // 0x253764: 0x0  nop
    ctx->pc = 0x253764u;
    // NOP
}
