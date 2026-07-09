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

// Function: FUN_001e1548
// Address: 0x1e1548 - 0x1e1608
void FUN_001e1548_0x1e1548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e1548_0x1e1548");
#endif

    switch (ctx->pc) {
        case 0x1e1548u: goto label_1e1548;
        case 0x1e154cu: goto label_1e154c;
        case 0x1e1550u: goto label_1e1550;
        case 0x1e1554u: goto label_1e1554;
        case 0x1e1558u: goto label_1e1558;
        case 0x1e155cu: goto label_1e155c;
        case 0x1e1560u: goto label_1e1560;
        case 0x1e1564u: goto label_1e1564;
        case 0x1e1568u: goto label_1e1568;
        case 0x1e156cu: goto label_1e156c;
        case 0x1e1570u: goto label_1e1570;
        case 0x1e1574u: goto label_1e1574;
        case 0x1e1578u: goto label_1e1578;
        case 0x1e157cu: goto label_1e157c;
        case 0x1e1580u: goto label_1e1580;
        case 0x1e1584u: goto label_1e1584;
        case 0x1e1588u: goto label_1e1588;
        case 0x1e158cu: goto label_1e158c;
        case 0x1e1590u: goto label_1e1590;
        case 0x1e1594u: goto label_1e1594;
        case 0x1e1598u: goto label_1e1598;
        case 0x1e159cu: goto label_1e159c;
        case 0x1e15a0u: goto label_1e15a0;
        case 0x1e15a4u: goto label_1e15a4;
        case 0x1e15a8u: goto label_1e15a8;
        case 0x1e15acu: goto label_1e15ac;
        case 0x1e15b0u: goto label_1e15b0;
        case 0x1e15b4u: goto label_1e15b4;
        case 0x1e15b8u: goto label_1e15b8;
        case 0x1e15bcu: goto label_1e15bc;
        case 0x1e15c0u: goto label_1e15c0;
        case 0x1e15c4u: goto label_1e15c4;
        case 0x1e15c8u: goto label_1e15c8;
        case 0x1e15ccu: goto label_1e15cc;
        case 0x1e15d0u: goto label_1e15d0;
        case 0x1e15d4u: goto label_1e15d4;
        case 0x1e15d8u: goto label_1e15d8;
        case 0x1e15dcu: goto label_1e15dc;
        case 0x1e15e0u: goto label_1e15e0;
        case 0x1e15e4u: goto label_1e15e4;
        case 0x1e15e8u: goto label_1e15e8;
        case 0x1e15ecu: goto label_1e15ec;
        case 0x1e15f0u: goto label_1e15f0;
        case 0x1e15f4u: goto label_1e15f4;
        case 0x1e15f8u: goto label_1e15f8;
        case 0x1e15fcu: goto label_1e15fc;
        case 0x1e1600u: goto label_1e1600;
        case 0x1e1604u: goto label_1e1604;
        default: break;
    }

    ctx->pc = 0x1e1548u;

label_1e1548:
    // 0x1e1548: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e1548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1e154c:
    // 0x1e154c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e154cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e1550:
    // 0x1e1550: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1e1550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1e1554:
    // 0x1e1554: 0x24a59d18  addiu       $a1, $a1, -0x62E8
    ctx->pc = 0x1e1554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941976));
label_1e1558:
    // 0x1e1558: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e1558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1e155c:
    // 0x1e155c: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x1e155cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1e1560:
    // 0x1e1560: 0x241201ff  addiu       $s2, $zero, 0x1FF
    ctx->pc = 0x1e1560u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_1e1564:
    // 0x1e1564: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1e1564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1e1568:
    // 0x1e1568: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e1568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1e156c:
    // 0x1e156c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e156cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e1570:
    // 0x1e1570: 0xaf92d830  sw          $s2, -0x27D0($gp)
    ctx->pc = 0x1e1570u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957104), GPR_U32(ctx, 18));
label_1e1574:
    // 0x1e1574: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e1574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1e1578:
    // 0x1e1578: 0xc1ff91c  jal         func_7FE470
label_1e157c:
    if (ctx->pc == 0x1E157Cu) {
        ctx->pc = 0x1E157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1578u;
        // 0x1e157c: 0xaf90d834  sw          $s0, -0x27CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957108), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1580u;
        goto label_1e1580;
    }
    ctx->pc = 0x1E1578u;
    SET_GPR_U32(ctx, 31, 0x1E1580u);
    ctx->pc = 0x1E157Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1578u;
    // 0x1e157c: 0xaf90d834  sw          $s0, -0x27CC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957108), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1578u, 0x1E1580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1580u;
label_1e1580:
    // 0x1e1580: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e1580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1584:
    // 0x1e1584: 0x16200019  bnez        $s1, . + 4 + (0x19 << 2)
label_1e1588:
    if (ctx->pc == 0x1E1588u) {
        ctx->pc = 0x1E1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1584u;
        // 0x1e1588: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E158Cu;
        goto label_1e158c;
    }
    ctx->pc = 0x1E1584u;
    {
        const bool branch_taken_0x1e1584 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1584u;
        // 0x1e1588: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1584) {
            ctx->pc = 0x1E15ECu;
            goto label_1e15ec;
        }
    }
    ctx->pc = 0x1E158Cu;
label_1e158c:
    // 0x1e158c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1e158cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1e1590:
    // 0x1e1590: 0x10f20006  beq         $a3, $s2, . + 4 + (0x6 << 2)
label_1e1594:
    if (ctx->pc == 0x1E1594u) {
        ctx->pc = 0x1E1594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1590u;
        // 0x1e1594: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1598u;
        goto label_1e1598;
    }
    ctx->pc = 0x1E1590u;
    {
        const bool branch_taken_0x1e1590 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 18));
        ctx->pc = 0x1E1594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1590u;
        // 0x1e1594: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1590) {
            ctx->pc = 0x1E15ACu;
            goto label_1e15ac;
        }
    }
    ctx->pc = 0x1E1598u;
label_1e1598:
    // 0x1e1598: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e159c:
    // 0x1e159c: 0x24a57540  addiu       $a1, $a1, 0x7540
    ctx->pc = 0x1e159cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30016));
label_1e15a0:
    // 0x1e15a0: 0xc1ff91c  jal         func_7FE470
label_1e15a4:
    if (ctx->pc == 0x1E15A4u) {
        ctx->pc = 0x1E15A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15A0u;
        // 0x1e15a4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E15A8u;
        goto label_1e15a8;
    }
    ctx->pc = 0x1E15A0u;
    SET_GPR_U32(ctx, 31, 0x1E15A8u);
    ctx->pc = 0x1E15A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E15A0u;
    // 0x1e15a4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E15A0u, 0x1E15A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E15A8u;
label_1e15a8:
    // 0x1e15a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e15a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e15ac:
    // 0x1e15ac: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
label_1e15b0:
    if (ctx->pc == 0x1E15B0u) {
        ctx->pc = 0x1E15B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15ACu;
        // 0x1e15b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E15B4u;
        goto label_1e15b4;
    }
    ctx->pc = 0x1E15ACu;
    {
        const bool branch_taken_0x1e15ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E15B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15ACu;
        // 0x1e15b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e15ac) {
            ctx->pc = 0x1E15F0u;
            goto label_1e15f0;
        }
    }
    ctx->pc = 0x1E15B4u;
label_1e15b4:
    // 0x1e15b4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1e15b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1e15b8:
    // 0x1e15b8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e15b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e15bc:
    // 0x1e15bc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1e15bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1e15c0:
    // 0x1e15c0: 0x24a59d60  addiu       $a1, $a1, -0x62A0
    ctx->pc = 0x1e15c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942048));
label_1e15c4:
    // 0x1e15c4: 0xc1ff91c  jal         func_7FE470
label_1e15c8:
    if (ctx->pc == 0x1E15C8u) {
        ctx->pc = 0x1E15C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15C4u;
        // 0x1e15c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E15CCu;
        goto label_1e15cc;
    }
    ctx->pc = 0x1E15C4u;
    SET_GPR_U32(ctx, 31, 0x1E15CCu);
    ctx->pc = 0x1E15C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E15C4u;
    // 0x1e15c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E15C4u, 0x1E15CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E15CCu;
label_1e15cc:
    // 0x1e15cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e15ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e15d0:
    // 0x1e15d0: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
label_1e15d4:
    if (ctx->pc == 0x1E15D4u) {
        ctx->pc = 0x1E15D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15D0u;
        // 0x1e15d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E15D8u;
        goto label_1e15d8;
    }
    ctx->pc = 0x1E15D0u;
    {
        const bool branch_taken_0x1e15d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E15D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15D0u;
        // 0x1e15d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e15d0) {
            ctx->pc = 0x1E15F0u;
            goto label_1e15f0;
        }
    }
    ctx->pc = 0x1E15D8u;
label_1e15d8:
    // 0x1e15d8: 0x8f82d824  lw          $v0, -0x27DC($gp)
    ctx->pc = 0x1e15d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957092)));
label_1e15dc:
    // 0x1e15dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1e15e0:
    if (ctx->pc == 0x1E15E0u) {
        ctx->pc = 0x1E15E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15DCu;
        // 0x1e15e0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E15E4u;
        goto label_1e15e4;
    }
    ctx->pc = 0x1E15DCu;
    {
        const bool branch_taken_0x1e15dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E15E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15DCu;
        // 0x1e15e0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e15dc) {
            ctx->pc = 0x1E15ECu;
            goto label_1e15ec;
        }
    }
    ctx->pc = 0x1E15E4u;
label_1e15e4:
    // 0x1e15e4: 0x40f809  jalr        $v0
label_1e15e8:
    if (ctx->pc == 0x1E15E8u) {
        ctx->pc = 0x1E15E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15E4u;
        // 0x1e15e8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E15ECu;
        goto label_1e15ec;
    }
    ctx->pc = 0x1E15E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E15ECu);
        ctx->pc = 0x1E15E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15E4u;
        // 0x1e15e8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E15E4u, 0x1E15ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E15ECu;
label_1e15ec:
    // 0x1e15ec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1e15ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e15f0:
    // 0x1e15f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1e15f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1e15f4:
    // 0x1e15f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1e15f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e15f8:
    // 0x1e15f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e15f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e15fc:
    // 0x1e15fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e15fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e1600:
    // 0x1e1600: 0x3e00008  jr          $ra
label_1e1604:
    if (ctx->pc == 0x1E1604u) {
        ctx->pc = 0x1E1604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1600u;
        // 0x1e1604: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1608u;
        goto label_fallthrough_0x1e1600;
    }
    ctx->pc = 0x1E1600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1600u;
        // 0x1e1604: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e1600:
    ctx->pc = 0x1E1608u;
}
