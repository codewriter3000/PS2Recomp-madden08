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

// Function: sub_001C14F0
// Address: 0x1c14f0 - 0x1c1698
void sub_001C14F0_0x1c14f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C14F0_0x1c14f0");
#endif

    switch (ctx->pc) {
        case 0x1c151cu: goto label_1c151c;
        case 0x1c1534u: goto label_1c1534;
        case 0x1c15d4u: goto label_1c15d4;
        case 0x1c15f0u: goto label_1c15f0;
        case 0x1c1610u: goto label_1c1610;
        case 0x1c163cu: goto label_1c163c;
        default: break;
    }

    ctx->pc = 0x1c14f0u;

    // 0x1c14f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1c14f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1c14f4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1c14f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1c14f8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1c14f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1c14fc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1c14fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1500: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1c1500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1c1504: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1c1504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1c1508: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1c1508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1c150c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c150cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c1510: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c1510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c1514: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1C1514u;
    SET_GPR_U32(ctx, 31, 0x1C151Cu);
    ctx->pc = 0x1C1518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1514u;
    // 0x1c1518: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1C1514u, 0x1C151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C151Cu;
label_1c151c:
    // 0x1c151c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c151cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c1520: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1524: 0x24a50700  addiu       $a1, $a1, 0x700
    ctx->pc = 0x1c1524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
    // 0x1c1528: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c152c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C152Cu;
    SET_GPR_U32(ctx, 31, 0x1C1534u);
    ctx->pc = 0x1C1530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C152Cu;
    // 0x1c1530: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C152Cu, 0x1C1534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1534u;
label_1c1534:
    // 0x1c1534: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1c1534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1c1538: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1c1538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c153c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1c153cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1c1540: 0x240607ff  addiu       $a2, $zero, 0x7FF
    ctx->pc = 0x1c1540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1c1544: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c1544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1548: 0x14860003  bne         $a0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1548u;
    {
        const bool branch_taken_0x1c1548 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x1C154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1548u;
        // 0x1c154c: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1548) {
            ctx->pc = 0x1C1558u;
            goto label_1c1558;
        }
    }
    ctx->pc = 0x1C1550u;
    // 0x1c1550: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C1550u;
    {
        const bool branch_taken_0x1c1550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1550u;
        // 0x1c1554: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1550) {
            ctx->pc = 0x1C1578u;
            goto label_1c1578;
        }
    }
    ctx->pc = 0x1C1558u;
label_1c1558:
    // 0x1c1558: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1c1558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1c155c: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x1c155cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c1560: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1560u;
    {
        const bool branch_taken_0x1c1560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1560u;
        // 0x1c1564: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1560) {
            ctx->pc = 0x1C1570u;
            goto label_1c1570;
        }
    }
    ctx->pc = 0x1C1568u;
    // 0x1c1568: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1568u;
    {
        const bool branch_taken_0x1c1568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1568u;
        // 0x1c156c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1568) {
            ctx->pc = 0x1C1578u;
            goto label_1c1578;
        }
    }
    ctx->pc = 0x1C1570u;
label_1c1570:
    // 0x1c1570: 0x50830001  beql        $a0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C1570u;
    {
        const bool branch_taken_0x1c1570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c1570) {
            ctx->pc = 0x1C1574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1570u;
            // 0x1c1574: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1578u;
            goto label_1c1578;
        }
    }
    ctx->pc = 0x1C1578u;
label_1c1578:
    // 0x1c1578: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1c1578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c157c: 0x14a00037  bnez        $a1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1C157Cu;
    {
        const bool branch_taken_0x1c157c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C157Cu;
        // 0x1c1580: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c157c) {
            ctx->pc = 0x1C165Cu;
            goto label_1c165c;
        }
    }
    ctx->pc = 0x1C1584u;
    // 0x1c1584: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1c1584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1588: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x1c1588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1c158c: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1C158Cu;
    {
        const bool branch_taken_0x1c158c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c158c) {
            ctx->pc = 0x1C1648u;
            goto label_1c1648;
        }
    }
    ctx->pc = 0x1C1594u;
    // 0x1c1594: 0x70001b  divu        $zero, $v1, $s0
    ctx->pc = 0x1c1594u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1c1598: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C1598u;
    {
        const bool branch_taken_0x1c1598 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1598) {
            ctx->pc = 0x1C159Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1598u;
            // 0x1c159c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C15A0u;
            goto label_1c15a0;
        }
    }
    ctx->pc = 0x1C15A0u;
label_1c15a0:
    // 0x1c15a0: 0x1812  mflo        $v1
    ctx->pc = 0x1c15a0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1c15a4: 0x1010  mfhi        $v0
    ctx->pc = 0x1c15a4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1c15a8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C15A8u;
    {
        const bool branch_taken_0x1c15a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C15ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C15A8u;
        // 0x1c15ac: 0x3c130011  lui         $s3, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c15a8) {
            ctx->pc = 0x1C1600u;
            goto label_1c1600;
        }
    }
    ctx->pc = 0x1C15B0u;
    // 0x1c15b0: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C15B0u;
    {
        const bool branch_taken_0x1c15b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c15b0) {
            ctx->pc = 0x1C15B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C15B0u;
            // 0x1c15b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C15B8u;
            goto label_1c15b8;
        }
    }
    ctx->pc = 0x1C15B8u;
label_1c15b8:
    // 0x1c15b8: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x1c15b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1c15bc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C15BCu;
    {
        const bool branch_taken_0x1c15bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C15C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C15BCu;
        // 0x1c15c0: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c15bc) {
            ctx->pc = 0x1C15FCu;
            goto label_1c15fc;
        }
    }
    ctx->pc = 0x1C15C4u;
    // 0x1c15c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c15c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c15c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c15c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c15cc: 0xc070384  jal         func_1C0E10
    ctx->pc = 0x1C15CCu;
    SET_GPR_U32(ctx, 31, 0x1C15D4u);
    ctx->pc = 0x1C15D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C15CCu;
    // 0x1c15d0: 0x248439a0  addiu       $a0, $a0, 0x39A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0E10u, 0x1C15CCu, 0x1C15D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15D4u;
label_1c15d4:
    // 0x1c15d4: 0x8f82d7a0  lw          $v0, -0x2860($gp)
    ctx->pc = 0x1c15d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956960)));
    // 0x1c15d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c15d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c15dc: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C15DCu;
    {
        const bool branch_taken_0x1c15dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c15dc) {
            ctx->pc = 0x1C15E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C15DCu;
            // 0x1c15e0: 0xaf83d7a0  sw          $v1, -0x2860($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294956960), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C15E8u;
            goto label_1c15e8;
        }
    }
    ctx->pc = 0x1C15E4u;
    // 0x1c15e4: 0xaf80d7a0  sw          $zero, -0x2860($gp)
    ctx->pc = 0x1c15e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956960), GPR_U32(ctx, 0));
label_1c15e8:
    // 0x1c15e8: 0xc070500  jal         func_1C1400
    ctx->pc = 0x1C15E8u;
    SET_GPR_U32(ctx, 31, 0x1C15F0u);
    ctx->pc = 0x1C1400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1400u, 0x1C15E8u, 0x1C15F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15F0u;
label_1c15f0:
    // 0x1c15f0: 0x260339a0  addiu       $v1, $s0, 0x39A0
    ctx->pc = 0x1c15f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 14752));
    // 0x1c15f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c15f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c15f8: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x1c15f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
label_1c15fc:
    // 0x1c15fc: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x1c15fcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
label_1c1600:
    // 0x1c1600: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x1c1600u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    // 0x1c1604: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C1604u;
    {
        const bool branch_taken_0x1c1604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1604u;
        // 0x1c1608: 0x24110015  addiu       $s1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1604) {
            ctx->pc = 0x1C1620u;
            goto label_1c1620;
        }
    }
    ctx->pc = 0x1C160Cu;
    // 0x1c160c: 0x0  nop
    ctx->pc = 0x1c160cu;
    // NOP
label_1c1610:
    // 0x1c1610: 0x14b10003  bne         $a1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1610u;
    {
        const bool branch_taken_0x1c1610 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 17));
        if (branch_taken_0x1c1610) {
            ctx->pc = 0x1C1620u;
            goto label_1c1620;
        }
    }
    ctx->pc = 0x1C1618u;
    // 0x1c1618: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x1c1618u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c161c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c161cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c1620:
    // 0x1c1620: 0x14a0000e  bnez        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x1C1620u;
    {
        const bool branch_taken_0x1c1620 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1620u;
        // 0x1c1624: 0x265039a0  addiu       $s0, $s2, 0x39A0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1620) {
            ctx->pc = 0x1C165Cu;
            goto label_1c165c;
        }
    }
    ctx->pc = 0x1C1628u;
    // 0x1c1628: 0x26657330  addiu       $a1, $s3, 0x7330
    ctx->pc = 0x1c1628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29488));
    // 0x1c162c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c162cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1630: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1c1630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1634: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1634u;
    SET_GPR_U32(ctx, 31, 0x1C163Cu);
    ctx->pc = 0x1C1638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1634u;
    // 0x1c1638: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1634u, 0x1C163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C163Cu;
label_1c163c:
    // 0x1c163c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c163cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1640: 0x14a0fff3  bnez        $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1C1640u;
    {
        const bool branch_taken_0x1c1640 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1640) {
            ctx->pc = 0x1C1610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c1610;
        }
    }
    ctx->pc = 0x1C1648u;
label_1c1648:
    // 0x1c1648: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1648u;
    {
        const bool branch_taken_0x1c1648 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1648u;
        // 0x1c164c: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1648) {
            ctx->pc = 0x1C1660u;
            goto label_1c1660;
        }
    }
    ctx->pc = 0x1C1650u;
    // 0x1c1650: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c1650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1654: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1654u;
    {
        const bool branch_taken_0x1c1654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1654u;
        // 0x1c1658: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1654) {
            ctx->pc = 0x1C1664u;
            goto label_1c1664;
        }
    }
    ctx->pc = 0x1C165Cu;
label_1c165c:
    // 0x1c165c: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x1c165cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_1c1660:
    // 0x1c1660: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1c1660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1c1664:
    // 0x1c1664: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1c1664u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1c1668: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x1c1668u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x1c166c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1c166cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c1670: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1c1670u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1674: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1c1674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c1678: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1c1678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c167c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c167cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c1680: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1c1680u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c1684: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1c1684u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c1688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c168c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C168Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C168Cu;
        // 0x1c1690: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C168Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1694u;
    // 0x1c1694: 0x0  nop
    ctx->pc = 0x1c1694u;
    // NOP
}
