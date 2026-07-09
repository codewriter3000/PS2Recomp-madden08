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

// Function: sub_007E14E8
// Address: 0x7e14e8 - 0x7e18e0
void sub_007E14E8_0x7e14e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E14E8_0x7e14e8");
#endif

    switch (ctx->pc) {
        case 0x7e14f8u: goto label_7e14f8;
        case 0x7e156cu: goto label_7e156c;
        case 0x7e1584u: goto label_7e1584;
        case 0x7e15bcu: goto label_7e15bc;
        case 0x7e15d4u: goto label_7e15d4;
        case 0x7e1648u: goto label_7e1648;
        case 0x7e1670u: goto label_7e1670;
        case 0x7e1680u: goto label_7e1680;
        case 0x7e16dcu: goto label_7e16dc;
        case 0x7e1710u: goto label_7e1710;
        case 0x7e1778u: goto label_7e1778;
        case 0x7e17b8u: goto label_7e17b8;
        case 0x7e1810u: goto label_7e1810;
        case 0x7e1820u: goto label_7e1820;
        case 0x7e183cu: goto label_7e183c;
        case 0x7e1874u: goto label_7e1874;
        case 0x7e18b4u: goto label_7e18b4;
        default: break;
    }

    ctx->pc = 0x7e14e8u;

    // 0x7e14e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e14e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e14ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e14ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e14f0: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x7E14F0u;
    SET_GPR_U32(ctx, 31, 0x7E14F8u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x7E14F0u, 0x7E14F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E14F8u;
label_7e14f8:
    // 0x7e14f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e14f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e14fc: 0xaf825a00  sw          $v0, 0x5A00($gp)
    ctx->pc = 0x7e14fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23040), GPR_U32(ctx, 2));
    // 0x7e1500: 0x3e00008  jr          $ra
    ctx->pc = 0x7E1500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1500u;
        // 0x7e1504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1508u;
    // 0x7e1508: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x7e1508u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x7e150c: 0x0  nop
    ctx->pc = 0x7e150cu;
    // NOP
    // 0x7e1510: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7e1510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7e1514: 0x0  nop
    ctx->pc = 0x7e1514u;
    // NOP
    // 0x7e1518: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7e1518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7e151c: 0x0  nop
    ctx->pc = 0x7e151cu;
    // NOP
    // 0x7e1520: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7e1520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7e1524: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7e1524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7e1528: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7e1528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7e152c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7e152cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1530: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7e1530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7e1534: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7e1534u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1538: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7e1538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7e153c: 0x26320014  addiu       $s2, $s1, 0x14
    ctx->pc = 0x7e153cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x7e1540: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7e1540u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1544: 0x3c054447  lui         $a1, 0x4447
    ctx->pc = 0x7e1544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17479 << 16));
    // 0x7e1548: 0x3c064444  lui         $a2, 0x4444
    ctx->pc = 0x7e1548u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17476 << 16));
    // 0x7e154c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7e154cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7e1550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e1550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e1554: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e1554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1558: 0x34a54d49  ori         $a1, $a1, 0x4D49
    ctx->pc = 0x7e1558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19785);
    // 0x7e155c: 0x34c64e45  ori         $a2, $a2, 0x4E45
    ctx->pc = 0x7e155cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20037);
    // 0x7e1560: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7e1560u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1564: 0xc211b68  jal         func_846DA0
    ctx->pc = 0x7E1564u;
    SET_GPR_U32(ctx, 31, 0x7E156Cu);
    ctx->pc = 0x7E1568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1564u;
    // 0x7e1568: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846DA0u, 0x7E1564u, 0x7E156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E156Cu;
label_7e156c:
    // 0x7e156c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7E156Cu;
    {
        const bool branch_taken_0x7e156c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E156Cu;
        // 0x7e1570: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e156c) {
            ctx->pc = 0x7E15DCu;
            goto label_7e15dc;
        }
    }
    ctx->pc = 0x7E1574u;
    // 0x7e1574: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x7e1574u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7e1578: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x7e1578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7e157c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7E157Cu;
    SET_GPR_U32(ctx, 31, 0x7E1584u);
    ctx->pc = 0x7E1580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E157Cu;
    // 0x7e1580: 0x24c6fff8  addiu       $a2, $a2, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7E157Cu, 0x7E1584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1584u;
label_7e1584:
    // 0x7e1584: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x7e1584u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7e1588: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7e1588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7e158c: 0x2442c9d0  addiu       $v0, $v0, -0x3630
    ctx->pc = 0x7e158cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953424));
    // 0x7e1590: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7e1590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7e1594: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e1594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e1598: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e1598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e159c: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7E159Cu;
    {
        const bool branch_taken_0x7e159c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E15A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E159Cu;
        // 0x7e15a0: 0x3c055455  lui         $a1, 0x5455 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21589 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e159c) {
            ctx->pc = 0x7E15E4u;
            goto label_7e15e4;
        }
    }
    ctx->pc = 0x7E15A4u;
    // 0x7e15a4: 0x3c064444  lui         $a2, 0x4444
    ctx->pc = 0x7e15a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17476 << 16));
    // 0x7e15a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e15a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e15ac: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7e15acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e15b0: 0x34a54c43  ori         $a1, $a1, 0x4C43
    ctx->pc = 0x7e15b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19523);
    // 0x7e15b4: 0xc211b68  jal         func_846DA0
    ctx->pc = 0x7E15B4u;
    SET_GPR_U32(ctx, 31, 0x7E15BCu);
    ctx->pc = 0x7E15B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E15B4u;
    // 0x7e15b8: 0x34c64e45  ori         $a2, $a2, 0x4E45 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20037);
    ctx->in_delay_slot = false;
    ctx->pc = 0x846DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846DA0u, 0x7E15B4u, 0x7E15BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E15BCu;
label_7e15bc:
    // 0x7e15bc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E15BCu;
    {
        const bool branch_taken_0x7e15bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E15C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E15BCu;
        // 0x7e15c0: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e15bc) {
            ctx->pc = 0x7E15DCu;
            goto label_7e15dc;
        }
    }
    ctx->pc = 0x7E15C4u;
    // 0x7e15c4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x7e15c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7e15c8: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x7e15c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x7e15cc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7E15CCu;
    SET_GPR_U32(ctx, 31, 0x7E15D4u);
    ctx->pc = 0x7E15D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E15CCu;
    // 0x7e15d0: 0x24c6fff8  addiu       $a2, $a2, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7E15CCu, 0x7E15D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E15D4u;
label_7e15d4:
    // 0x7e15d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7E15D4u;
    {
        const bool branch_taken_0x7e15d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E15D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E15D4u;
        // 0x7e15d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e15d4) {
            ctx->pc = 0x7E15E8u;
            goto label_7e15e8;
        }
    }
    ctx->pc = 0x7E15DCu;
label_7e15dc:
    // 0x7e15dc: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x7e15dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x7e15e0: 0x36100004  ori         $s0, $s0, 0x4
    ctx->pc = 0x7e15e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
label_7e15e4:
    // 0x7e15e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7e15e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e15e8:
    // 0x7e15e8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7e15e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e15ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7e15ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e15f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7e15f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e15f4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7e15f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e15f8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7e15f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e15fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e15fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e1600: 0x3e00008  jr          $ra
    ctx->pc = 0x7E1600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1600u;
        // 0x7e1604: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1608u;
    // 0x7e1608: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7e1608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7e160c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7e160cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7e1610: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7e1610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7e1614: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7e1614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1618: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7e1618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7e161c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7e161cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1620: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7e1620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7e1624: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7e1624u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1628: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7e1628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7e162c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e162cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e1630: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x7e1630u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7e1634: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7e1634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7e1638: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E1638u;
    {
        const bool branch_taken_0x7e1638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E163Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1638u;
        // 0x7e163c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1638) {
            ctx->pc = 0x7E1648u;
            goto label_7e1648;
        }
    }
    ctx->pc = 0x7E1640u;
    // 0x7e1640: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7E1640u;
    SET_GPR_U32(ctx, 31, 0x7E1648u);
    ctx->pc = 0x7E1644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1640u;
    // 0x7e1644: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7E1640u, 0x7E1648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1648u;
label_7e1648:
    // 0x7e1648: 0x9622000c  lhu         $v0, 0xC($s1)
    ctx->pc = 0x7e1648u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7e164c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7e164cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e1650: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7E1650u;
    {
        const bool branch_taken_0x7e1650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1650u;
        // 0x7e1654: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1650) {
            ctx->pc = 0x7E1718u;
            goto label_7e1718;
        }
    }
    ctx->pc = 0x7E1658u;
    // 0x7e1658: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x7e1658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7e165c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x7e165cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e1660: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e1660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1664: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x7e1664u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e1668: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x7E1668u;
    SET_GPR_U32(ctx, 31, 0x7E1670u);
    ctx->pc = 0x7E166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1668u;
    // 0x7e166c: 0x96450004  lhu         $a1, 0x4($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x7E1668u, 0x7E1670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1670u;
label_7e1670:
    // 0x7e1670: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7e1670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1674: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x7e1674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7e1678: 0xc1f8946  jal         func_7E2518
    ctx->pc = 0x7E1678u;
    SET_GPR_U32(ctx, 31, 0x7E1680u);
    ctx->pc = 0x7E167Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1678u;
    // 0x7e167c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2518u, 0x7E1678u, 0x7E1680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1680u;
label_7e1680:
    // 0x7e1680: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x7e1680u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7e1684: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7e1684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7e1688: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E1688u;
    {
        const bool branch_taken_0x7e1688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1688u;
        // 0x7e168c: 0x96020004  lhu         $v0, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1688) {
            ctx->pc = 0x7E16A8u;
            goto label_7e16a8;
        }
    }
    ctx->pc = 0x7E1690u;
    // 0x7e1690: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x7e1690u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x7e1694: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x7e1694u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e1698: 0xa6630000  sh          $v1, 0x0($s3)
    ctx->pc = 0x7e1698u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7e169c: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x7e169cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e16a0: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x7e16a0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x7e16a4: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7e16a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7e16a8:
    // 0x7e16a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7e16a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7e16ac: 0x2470c9d0  addiu       $s0, $v1, -0x3630
    ctx->pc = 0x7e16acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953424));
    // 0x7e16b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e16b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7e16b4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7e16b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7e16b8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e16b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e16bc: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x7E16BCu;
    {
        const bool branch_taken_0x7e16bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E16C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E16BCu;
        // 0x7e16c0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e16bc) {
            ctx->pc = 0x7E1724u;
            goto label_7e1724;
        }
    }
    ctx->pc = 0x7E16C4u;
    // 0x7e16c4: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7e16c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7e16c8: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x7E16C8u;
    {
        const bool branch_taken_0x7e16c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e16c8) {
            ctx->pc = 0x7E16CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E16C8u;
            // 0x7e16cc: 0x3c140010  lui         $s4, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E171Cu;
            goto label_7e171c;
        }
    }
    ctx->pc = 0x7E16D0u;
    // 0x7e16d0: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x7e16d0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7e16d4: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x7E16D4u;
    SET_GPR_U32(ctx, 31, 0x7E16DCu);
    ctx->pc = 0x7E16D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E16D4u;
    // 0x7e16d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x7E16D4u, 0x7E16DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E16DCu;
label_7e16dc:
    // 0x7e16dc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7e16dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e16e0: 0x27861c08  addiu       $a2, $gp, 0x1C08
    ctx->pc = 0x7e16e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 7176));
    // 0x7e16e4: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x7e16e4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7e16e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7e16e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7e16ec: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x7e16ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x7e16f0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x7e16f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7e16f4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7e16f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7e16f8: 0x90a70000  lbu         $a3, 0x0($a1)
    ctx->pc = 0x7e16f8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7e16fc: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x7e16fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e1700: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x7e1700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7e1704: 0xc73018  mult        $a2, $a2, $a3
    ctx->pc = 0x7e1704u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7e1708: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7E1708u;
    SET_GPR_U32(ctx, 31, 0x7E1710u);
    ctx->pc = 0x7E170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1708u;
    // 0x7e170c: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7E1708u, 0x7E1710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1710u;
label_7e1710:
    // 0x7e1710: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7E1710u;
    {
        const bool branch_taken_0x7e1710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1710u;
        // 0x7e1714: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1710) {
            ctx->pc = 0x7E1724u;
            goto label_7e1724;
        }
    }
    ctx->pc = 0x7E1718u;
label_7e1718:
    // 0x7e1718: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x7e1718u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
label_7e171c:
    // 0x7e171c: 0x36940004  ori         $s4, $s4, 0x4
    ctx->pc = 0x7e171cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)4);
    // 0x7e1720: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7e1720u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7e1724:
    // 0x7e1724: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7e1724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e1728: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7e1728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e172c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7e172cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e1730: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7e1730u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e1734: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7e1734u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e1738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e1738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e173c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E173Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E173Cu;
        // 0x7e1740: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E173Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1744u;
    // 0x7e1744: 0x0  nop
    ctx->pc = 0x7e1744u;
    // NOP
    // 0x7e1748: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7e1748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7e174c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7e174cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7e1750: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7e1750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7e1754: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e1754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e1758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e175c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7e175cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1760: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e1760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1764: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x7e1764u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7e1768: 0x9606000a  lhu         $a2, 0xA($s0)
    ctx->pc = 0x7e1768u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7e176c: 0x9607000c  lhu         $a3, 0xC($s0)
    ctx->pc = 0x7e176cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e1770: 0xc1f86d2  jal         func_7E1B48
    ctx->pc = 0x7E1770u;
    SET_GPR_U32(ctx, 31, 0x7E1778u);
    ctx->pc = 0x7E1774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1770u;
    // 0x7e1774: 0x9608000e  lhu         $t0, 0xE($s0) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1B48u, 0x7E1770u, 0x7E1778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1778u;
label_7e1778:
    // 0x7e1778: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x7e1778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7e177c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e177cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1780: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7e1780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e1784: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x7e1784u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e1788: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x7e1788u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x7e178c: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x7e178cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x7e1790: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x7e1790u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x7e1794: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x7e1794u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e1798: 0x92020013  lbu         $v0, 0x13($s0)
    ctx->pc = 0x7e1798u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x7e179c: 0xa224001c  sb          $a0, 0x1C($s1)
    ctx->pc = 0x7e179cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 4));
    // 0x7e17a0: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E17A0u;
    {
        const bool branch_taken_0x7e17a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E17A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E17A0u;
        // 0x7e17a4: 0xa2220007  sb          $v0, 0x7($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e17a0) {
            ctx->pc = 0x7E17BCu;
            goto label_7e17bc;
        }
    }
    ctx->pc = 0x7E17A8u;
    // 0x7e17a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e17a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e17ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e17acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e17b0: 0xc1f8730  jal         func_7E1CC0
    ctx->pc = 0x7E17B0u;
    SET_GPR_U32(ctx, 31, 0x7E17B8u);
    ctx->pc = 0x7E17B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E17B0u;
    // 0x7e17b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1CC0u, 0x7E17B0u, 0x7E17B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E17B8u;
label_7e17b8:
    // 0x7e17b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e17b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e17bc:
    // 0x7e17bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7e17bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e17c0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7e17c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e17c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7e17c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e17c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e17c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e17cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7E17CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E17D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E17CCu;
        // 0x7e17d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E17CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E17D4u;
    // 0x7e17d4: 0x0  nop
    ctx->pc = 0x7e17d4u;
    // NOP
    // 0x7e17d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7e17d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7e17dc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7e17dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7e17e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7e17e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7e17e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e17e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e17e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7e17e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7e17ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7e17ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7e17f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7e17f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7e17f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e17f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e17f8: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x7e17f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7e17fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7e17fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7e1800: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E1800u;
    {
        const bool branch_taken_0x7e1800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1800u;
        // 0x7e1804: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1800) {
            ctx->pc = 0x7E1810u;
            goto label_7e1810;
        }
    }
    ctx->pc = 0x7E1808u;
    // 0x7e1808: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7E1808u;
    SET_GPR_U32(ctx, 31, 0x7E1810u);
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7E1808u, 0x7E1810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1810u;
label_7e1810:
    // 0x7e1810: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x7e1810u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7e1814: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e1814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1818: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x7E1818u;
    SET_GPR_U32(ctx, 31, 0x7E1820u);
    ctx->pc = 0x7E181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1818u;
    // 0x7e181c: 0x96050004  lhu         $a1, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x7E1818u, 0x7E1820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1820u;
label_7e1820:
    // 0x7e1820: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7e1820u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1824: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7e1824u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e1828: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E1828u;
    {
        const bool branch_taken_0x7e1828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1828u;
        // 0x7e182c: 0x96540004  lhu         $s4, 0x4($s2) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1828) {
            ctx->pc = 0x7E184Cu;
            goto label_7e184c;
        }
    }
    ctx->pc = 0x7E1830u;
    // 0x7e1830: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x7e1830u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7e1834: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x7E1834u;
    SET_GPR_U32(ctx, 31, 0x7E183Cu);
    ctx->pc = 0x7E1838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1834u;
    // 0x7e1838: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x7E1834u, 0x7E183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E183Cu;
label_7e183c:
    // 0x7e183c: 0x96430004  lhu         $v1, 0x4($s2)
    ctx->pc = 0x7e183cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7e1840: 0x94480002  lhu         $t0, 0x2($v0)
    ctx->pc = 0x7e1840u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7e1844: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E1844u;
    {
        const bool branch_taken_0x7e1844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1844u;
        // 0x7e1848: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1844) {
            ctx->pc = 0x7E1860u;
            goto label_7e1860;
        }
    }
    ctx->pc = 0x7E184Cu;
label_7e184c:
    // 0x7e184c: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x7e184cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7e1850: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7e1850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7e1854: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7e1854u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1858: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x7e1858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x7e185c: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x7e185cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_7e1860:
    // 0x7e1860: 0x96450000  lhu         $a1, 0x0($s2)
    ctx->pc = 0x7e1860u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7e1864: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7e1864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1868: 0x96460002  lhu         $a2, 0x2($s2)
    ctx->pc = 0x7e1868u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7e186c: 0xc1f86d2  jal         func_7E1B48
    ctx->pc = 0x7E186Cu;
    SET_GPR_U32(ctx, 31, 0x7E1874u);
    ctx->pc = 0x7E1870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E186Cu;
    // 0x7e1870: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1B48u, 0x7E186Cu, 0x7E1874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1874u;
label_7e1874:
    // 0x7e1874: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x7e1874u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7e1878: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e1878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e187c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7e187cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e1880: 0xa2630004  sb          $v1, 0x4($s3)
    ctx->pc = 0x7e1880u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e1884: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x7e1884u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x7e1888: 0xa2620005  sb          $v0, 0x5($s3)
    ctx->pc = 0x7e1888u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x7e188c: 0x9223000a  lbu         $v1, 0xA($s1)
    ctx->pc = 0x7e188cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x7e1890: 0xa2630006  sb          $v1, 0x6($s3)
    ctx->pc = 0x7e1890u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e1894: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x7e1894u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x7e1898: 0xa264001c  sb          $a0, 0x1C($s3)
    ctx->pc = 0x7e1898u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 4));
    // 0x7e189c: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E189Cu;
    {
        const bool branch_taken_0x7e189c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E189Cu;
        // 0x7e18a0: 0xa2620007  sb          $v0, 0x7($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e189c) {
            ctx->pc = 0x7E18B8u;
            goto label_7e18b8;
        }
    }
    ctx->pc = 0x7E18A4u;
    // 0x7e18a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e18a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e18a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e18a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e18ac: 0xc1f8730  jal         func_7E1CC0
    ctx->pc = 0x7E18ACu;
    SET_GPR_U32(ctx, 31, 0x7E18B4u);
    ctx->pc = 0x7E18B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E18ACu;
    // 0x7e18b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1CC0u, 0x7E18ACu, 0x7E18B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E18B4u;
label_7e18b4:
    // 0x7e18b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e18b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e18b8:
    // 0x7e18b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7e18b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e18bc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7e18bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e18c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7e18c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e18c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7e18c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e18c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7e18c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e18cc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7e18ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e18d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e18d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e18d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E18D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E18D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E18D4u;
        // 0x7e18d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E18D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E18DCu;
    // 0x7e18dc: 0x0  nop
    ctx->pc = 0x7e18dcu;
    // NOP
}
