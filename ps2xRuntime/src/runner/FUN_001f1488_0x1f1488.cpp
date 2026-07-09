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

// Function: FUN_001f1488
// Address: 0x1f1488 - 0x1f15c8
void FUN_001f1488_0x1f1488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f1488_0x1f1488");
#endif

    switch (ctx->pc) {
        case 0x1f14e4u: goto label_1f14e4;
        case 0x1f1510u: goto label_1f1510;
        case 0x1f1580u: goto label_1f1580;
        default: break;
    }

    ctx->pc = 0x1f1488u;

    // 0x1f1488: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f1488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f148c: 0x3c024353  lui         $v0, 0x4353
    ctx->pc = 0x1f148cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17235 << 16));
    // 0x1f1490: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1f1490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1f1494: 0x3442574f  ori         $v0, $v0, 0x574F
    ctx->pc = 0x1f1494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22351);
    // 0x1f1498: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1f1498u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1f149c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1f149cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f14a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f14a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f14a4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1f14a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1f14a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1f14a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1f14ac: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x1f14acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1f14b0: 0xaf85d874  sw          $a1, -0x278C($gp)
    ctx->pc = 0x1f14b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957172), GPR_U32(ctx, 5));
    // 0x1f14b4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1f14b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f14b8: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x1f14b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x1f14bc: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x1f14bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x1f14c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f14c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f14c4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1f14c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1f14c8: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x1f14c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1f14cc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1f14ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1f14d0: 0x24a50278  addiu       $a1, $a1, 0x278
    ctx->pc = 0x1f14d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 632));
    // 0x1f14d4: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x1f14d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x1f14d8: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x1f14d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
    // 0x1f14dc: 0xc07cfce  jal         func_1F3F38
    ctx->pc = 0x1F14DCu;
    SET_GPR_U32(ctx, 31, 0x1F14E4u);
    ctx->pc = 0x1F14E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F14DCu;
    // 0x1f14e0: 0xaf83d870  sw          $v1, -0x2790($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957168), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3F38u, 0x1F14DCu, 0x1F14E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F14E4u;
label_1f14e4:
    // 0x1f14e4: 0x3c080088  lui         $t0, 0x88
    ctx->pc = 0x1f14e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)136 << 16));
    // 0x1f14e8: 0x3c075343  lui         $a3, 0x5343
    ctx->pc = 0x1f14e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21315 << 16));
    // 0x1f14ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f14ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f14f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f14f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f14f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f14f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f14f8: 0x25083e78  addiu       $t0, $t0, 0x3E78
    ctx->pc = 0x1f14f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 15992));
    // 0x1f14fc: 0x34e74953  ori         $a3, $a3, 0x4953
    ctx->pc = 0x1f14fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18771);
    // 0x1f1500: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f1500u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1504: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f1504u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1508: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1F1508u;
    SET_GPR_U32(ctx, 31, 0x1F1510u);
    ctx->pc = 0x1F150Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1508u;
    // 0x1f150c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1F1508u, 0x1F1510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1510u;
label_1f1510:
    // 0x1f1510: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1f1510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1f1514: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1518: 0x24623f98  addiu       $v0, $v1, 0x3F98
    ctx->pc = 0x1f1518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16280));
    // 0x1f151c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1f151cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1520: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1f1520u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x883FA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x883FA0u, _value); } while (0);
    // 0x1f1524: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f1524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1528: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1f1528u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883FA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x883FA4u, _value); } while (0);
    // 0x1f152c: 0xac603f98  sw          $zero, 0x3F98($v1)
    ctx->pc = 0x1f152cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883F98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x883F98u, _value); } while (0);
    // 0x1f1530: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F1530u;
    {
        const bool branch_taken_0x1f1530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1530u;
        // 0x1f1534: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1530) {
            ctx->pc = 0x1F1554u;
            goto label_1f1554;
        }
    }
    ctx->pc = 0x1F1538u;
    // 0x1f1538: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f1538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f153c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F153Cu;
    {
        const bool branch_taken_0x1f153c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F1540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F153Cu;
        // 0x1f1540: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f153c) {
            ctx->pc = 0x1F1554u;
            goto label_1f1554;
        }
    }
    ctx->pc = 0x1F1544u;
    // 0x1f1544: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1544u;
    {
        const bool branch_taken_0x1f1544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F1548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1544u;
        // 0x1f1548: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1544) {
            ctx->pc = 0x1F1554u;
            goto label_1f1554;
        }
    }
    ctx->pc = 0x1F154Cu;
    // 0x1f154c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F154Cu;
    {
        const bool branch_taken_0x1f154c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F1550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F154Cu;
        // 0x1f1550: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f154c) {
            ctx->pc = 0x1F155Cu;
            goto label_1f155c;
        }
    }
    ctx->pc = 0x1F1554u;
label_1f1554:
    // 0x1f1554: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f1554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f1558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f155c:
    // 0x1f155c: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F155Cu;
    {
        const bool branch_taken_0x1f155c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F1560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F155Cu;
        // 0x1f1560: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f155c) {
            ctx->pc = 0x1F1584u;
            goto label_1f1584;
        }
    }
    ctx->pc = 0x1F1564u;
    // 0x1f1564: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1568: 0x24c63f98  addiu       $a2, $a2, 0x3F98
    ctx->pc = 0x1f1568u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16280));
    // 0x1f156c: 0x24a5f980  addiu       $a1, $a1, -0x680
    ctx->pc = 0x1f156cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965632));
    // 0x1f1570: 0x2e290001  sltiu       $t1, $s1, 0x1
    ctx->pc = 0x1f1570u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1f1574: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x1f1574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f1578: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F1578u;
    SET_GPR_U32(ctx, 31, 0x1F1580u);
    ctx->pc = 0x1F157Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1578u;
    // 0x1f157c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F1578u, 0x1F1580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1580u;
label_1f1580:
    // 0x1f1580: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f1584:
    // 0x1f1584: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F1584u;
    {
        const bool branch_taken_0x1f1584 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1584u;
        // 0x1f1588: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1584) {
            ctx->pc = 0x1F15A8u;
            goto label_1f15a8;
        }
    }
    ctx->pc = 0x1F158Cu;
    // 0x1f158c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f158cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f1590: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F1590u;
    {
        const bool branch_taken_0x1f1590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F1594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1590u;
        // 0x1f1594: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1590) {
            ctx->pc = 0x1F15A8u;
            goto label_1f15a8;
        }
    }
    ctx->pc = 0x1F1598u;
    // 0x1f1598: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1598u;
    {
        const bool branch_taken_0x1f1598 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1598u;
        // 0x1f159c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1598) {
            ctx->pc = 0x1F15A8u;
            goto label_1f15a8;
        }
    }
    ctx->pc = 0x1F15A0u;
    // 0x1f15a0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F15A0u;
    {
        const bool branch_taken_0x1f15a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F15A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F15A0u;
        // 0x1f15a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f15a0) {
            ctx->pc = 0x1F15B0u;
            goto label_1f15b0;
        }
    }
    ctx->pc = 0x1F15A8u;
label_1f15a8:
    // 0x1f15a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f15a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f15ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f15acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f15b0:
    // 0x1f15b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1f15b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f15b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1f15b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f15b8: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x1f15b8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x1f15bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f15bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f15c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F15C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F15C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F15C0u;
        // 0x1f15c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F15C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F15C8u;
}
