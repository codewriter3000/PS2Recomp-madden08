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

// Function: sub_00260700
// Address: 0x260700 - 0x260850
void sub_00260700_0x260700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260700_0x260700");
#endif

    switch (ctx->pc) {
        case 0x260758u: goto label_260758;
        case 0x26077cu: goto label_26077c;
        case 0x26078cu: goto label_26078c;
        case 0x2607b8u: goto label_2607b8;
        case 0x2607e4u: goto label_2607e4;
        case 0x260804u: goto label_260804;
        case 0x260828u: goto label_260828;
        default: break;
    }

    ctx->pc = 0x260700u;

    // 0x260700: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x260700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x260704: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x260704u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x260708: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x260708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x26070c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26070cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x260710: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x260710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x260714: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x260714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x260718: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x260718u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26071c: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x26071cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x260720: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x260720u;
    {
        const bool branch_taken_0x260720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x260724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260720u;
        // 0x260724: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260720) {
            ctx->pc = 0x260830u;
            goto label_260830;
        }
    }
    ctx->pc = 0x260728u;
    // 0x260728: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x260728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26072c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x26072cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x260730: 0x244284f0  addiu       $v0, $v0, -0x7B10
    ctx->pc = 0x260730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935792));
    // 0x260734: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x260734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x260738: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x260738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26073c: 0x800008  jr          $a0
    ctx->pc = 0x26073Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x260744u: goto label_260744;
            case 0x260760u: goto label_260760;
            case 0x260784u: goto label_260784;
            case 0x260794u: goto label_260794;
            case 0x2607C0u: goto label_2607c0;
            case 0x2607ECu: goto label_2607ec;
            case 0x26080Cu: goto label_26080c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26073Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x260744u;
label_260744:
    // 0x260744: 0x8d07000c  lw          $a3, 0xC($t0)
    ctx->pc = 0x260744u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x260748: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x260748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26074c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x26074cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x260750: 0xc09800a  jal         func_260028
    ctx->pc = 0x260750u;
    SET_GPR_U32(ctx, 31, 0x260758u);
    ctx->pc = 0x260754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260750u;
    // 0x260754: 0x8d060008  lw          $a2, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260028u, 0x260750u, 0x260758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260758u;
label_260758:
    // 0x260758: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x260758u;
    {
        const bool branch_taken_0x260758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260758u;
        // 0x26075c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260758) {
            ctx->pc = 0x26083Cu;
            goto label_26083c;
        }
    }
    ctx->pc = 0x260760u;
label_260760:
    // 0x260760: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x260760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x260764: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x260764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x260768: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x260768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26076c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x26076cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x260770: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x260770u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x260774: 0xc098012  jal         func_260048
    ctx->pc = 0x260774u;
    SET_GPR_U32(ctx, 31, 0x26077Cu);
    ctx->pc = 0x260778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260774u;
    // 0x260778: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260048u, 0x260774u, 0x26077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26077Cu;
label_26077c:
    // 0x26077c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x26077Cu;
    {
        const bool branch_taken_0x26077c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26077Cu;
        // 0x260780: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26077c) {
            ctx->pc = 0x26083Cu;
            goto label_26083c;
        }
    }
    ctx->pc = 0x260784u;
label_260784:
    // 0x260784: 0xc09aa9c  jal         func_26AA70
    ctx->pc = 0x260784u;
    SET_GPR_U32(ctx, 31, 0x26078Cu);
    ctx->pc = 0x26AA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA70u, 0x260784u, 0x26078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26078Cu;
label_26078c:
    // 0x26078c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x26078Cu;
    {
        const bool branch_taken_0x26078c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26078Cu;
        // 0x260790: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26078c) {
            ctx->pc = 0x260838u;
            goto label_260838;
        }
    }
    ctx->pc = 0x260794u;
label_260794:
    // 0x260794: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x260794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x260798: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x260798u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x26079c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x26079cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2607a0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2607a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2607a4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2607a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2607a8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2607a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2607ac: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2607acu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2607b0: 0xc09801c  jal         func_260070
    ctx->pc = 0x2607B0u;
    SET_GPR_U32(ctx, 31, 0x2607B8u);
    ctx->pc = 0x2607B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2607B0u;
    // 0x2607b4: 0x473821  addu        $a3, $v0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260070u, 0x2607B0u, 0x2607B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2607B8u;
label_2607b8:
    // 0x2607b8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2607B8u;
    {
        const bool branch_taken_0x2607b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2607BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607B8u;
        // 0x2607bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2607b8) {
            ctx->pc = 0x26083Cu;
            goto label_26083c;
        }
    }
    ctx->pc = 0x2607C0u;
label_2607c0:
    // 0x2607c0: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x2607c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x2607c4: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x2607c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2607c8: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2607c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2607cc: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2607ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2607d0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2607d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2607d4: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2607d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2607d8: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2607d8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2607dc: 0xc0980b0  jal         func_2602C0
    ctx->pc = 0x2607DCu;
    SET_GPR_U32(ctx, 31, 0x2607E4u);
    ctx->pc = 0x2607E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2607DCu;
    // 0x2607e0: 0x473821  addu        $a3, $v0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2602C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2602C0u, 0x2607DCu, 0x2607E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2607E4u;
label_2607e4:
    // 0x2607e4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2607E4u;
    {
        const bool branch_taken_0x2607e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2607E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607E4u;
        // 0x2607e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2607e4) {
            ctx->pc = 0x26083Cu;
            goto label_26083c;
        }
    }
    ctx->pc = 0x2607ECu;
label_2607ec:
    // 0x2607ec: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x2607ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2607f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2607f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2607f4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2607f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2607f8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2607f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2607fc: 0xc098198  jal         func_260660
    ctx->pc = 0x2607FCu;
    SET_GPR_U32(ctx, 31, 0x260804u);
    ctx->pc = 0x260800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2607FCu;
    // 0x260800: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260660u, 0x2607FCu, 0x260804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260804u;
label_260804:
    // 0x260804: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x260804u;
    {
        const bool branch_taken_0x260804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260804u;
        // 0x260808: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260804) {
            ctx->pc = 0x26083Cu;
            goto label_26083c;
        }
    }
    ctx->pc = 0x26080Cu;
label_26080c:
    // 0x26080c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x26080cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x260810: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x260810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x260814: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x260814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x260818: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x260818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x26081c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x26081cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x260820: 0xc0981a8  jal         func_2606A0
    ctx->pc = 0x260820u;
    SET_GPR_U32(ctx, 31, 0x260828u);
    ctx->pc = 0x260824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260820u;
    // 0x260824: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2606A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2606A0u, 0x260820u, 0x260828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260828u;
label_260828:
    // 0x260828: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x260828u;
    {
        const bool branch_taken_0x260828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260828u;
        // 0x26082c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260828) {
            ctx->pc = 0x26083Cu;
            goto label_26083c;
        }
    }
    ctx->pc = 0x260830u;
label_260830:
    // 0x260830: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x260830u;
    {
        const bool branch_taken_0x260830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260830u;
        // 0x260834: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260830) {
            ctx->pc = 0x26083Cu;
            goto label_26083c;
        }
    }
    ctx->pc = 0x260838u;
label_260838:
    // 0x260838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x260838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26083c:
    // 0x26083c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26083cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x260840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260844: 0x3e00008  jr          $ra
    ctx->pc = 0x260844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260844u;
        // 0x260848: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26084Cu;
    // 0x26084c: 0x0  nop
    ctx->pc = 0x26084cu;
    // NOP
}
