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

// Function: FUN_003c13b8
// Address: 0x3c13b8 - 0x3c14e8
void FUN_003c13b8_0x3c13b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c13b8_0x3c13b8");
#endif

    switch (ctx->pc) {
        case 0x3c13b8u: goto label_3c13b8;
        case 0x3c13bcu: goto label_3c13bc;
        case 0x3c13c0u: goto label_3c13c0;
        case 0x3c13c4u: goto label_3c13c4;
        case 0x3c13c8u: goto label_3c13c8;
        case 0x3c13ccu: goto label_3c13cc;
        case 0x3c13d0u: goto label_3c13d0;
        case 0x3c13d4u: goto label_3c13d4;
        case 0x3c13d8u: goto label_3c13d8;
        case 0x3c13dcu: goto label_3c13dc;
        case 0x3c13e0u: goto label_3c13e0;
        case 0x3c13e4u: goto label_3c13e4;
        case 0x3c13e8u: goto label_3c13e8;
        case 0x3c13ecu: goto label_3c13ec;
        case 0x3c13f0u: goto label_3c13f0;
        case 0x3c13f4u: goto label_3c13f4;
        case 0x3c13f8u: goto label_3c13f8;
        case 0x3c13fcu: goto label_3c13fc;
        case 0x3c1400u: goto label_3c1400;
        case 0x3c1404u: goto label_3c1404;
        case 0x3c1408u: goto label_3c1408;
        case 0x3c140cu: goto label_3c140c;
        case 0x3c1410u: goto label_3c1410;
        case 0x3c1414u: goto label_3c1414;
        case 0x3c1418u: goto label_3c1418;
        case 0x3c141cu: goto label_3c141c;
        case 0x3c1420u: goto label_3c1420;
        case 0x3c1424u: goto label_3c1424;
        case 0x3c1428u: goto label_3c1428;
        case 0x3c142cu: goto label_3c142c;
        case 0x3c1430u: goto label_3c1430;
        case 0x3c1434u: goto label_3c1434;
        case 0x3c1438u: goto label_3c1438;
        case 0x3c143cu: goto label_3c143c;
        case 0x3c1440u: goto label_3c1440;
        case 0x3c1444u: goto label_3c1444;
        case 0x3c1448u: goto label_3c1448;
        case 0x3c144cu: goto label_3c144c;
        case 0x3c1450u: goto label_3c1450;
        case 0x3c1454u: goto label_3c1454;
        case 0x3c1458u: goto label_3c1458;
        case 0x3c145cu: goto label_3c145c;
        case 0x3c1460u: goto label_3c1460;
        case 0x3c1464u: goto label_3c1464;
        case 0x3c1468u: goto label_3c1468;
        case 0x3c146cu: goto label_3c146c;
        case 0x3c1470u: goto label_3c1470;
        case 0x3c1474u: goto label_3c1474;
        case 0x3c1478u: goto label_3c1478;
        case 0x3c147cu: goto label_3c147c;
        case 0x3c1480u: goto label_3c1480;
        case 0x3c1484u: goto label_3c1484;
        case 0x3c1488u: goto label_3c1488;
        case 0x3c148cu: goto label_3c148c;
        case 0x3c1490u: goto label_3c1490;
        case 0x3c1494u: goto label_3c1494;
        case 0x3c1498u: goto label_3c1498;
        case 0x3c149cu: goto label_3c149c;
        case 0x3c14a0u: goto label_3c14a0;
        case 0x3c14a4u: goto label_3c14a4;
        case 0x3c14a8u: goto label_3c14a8;
        case 0x3c14acu: goto label_3c14ac;
        case 0x3c14b0u: goto label_3c14b0;
        case 0x3c14b4u: goto label_3c14b4;
        case 0x3c14b8u: goto label_3c14b8;
        case 0x3c14bcu: goto label_3c14bc;
        case 0x3c14c0u: goto label_3c14c0;
        case 0x3c14c4u: goto label_3c14c4;
        case 0x3c14c8u: goto label_3c14c8;
        case 0x3c14ccu: goto label_3c14cc;
        case 0x3c14d0u: goto label_3c14d0;
        case 0x3c14d4u: goto label_3c14d4;
        case 0x3c14d8u: goto label_3c14d8;
        case 0x3c14dcu: goto label_3c14dc;
        case 0x3c14e0u: goto label_3c14e0;
        case 0x3c14e4u: goto label_3c14e4;
        default: break;
    }

    ctx->pc = 0x3c13b8u;

label_3c13b8:
    // 0x3c13b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c13b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c13bc:
    // 0x3c13bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c13bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c13c0:
    // 0x3c13c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c13c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c13c4:
    // 0x3c13c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c13c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c13c8:
    // 0x3c13c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c13c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c13cc:
    // 0x3c13cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c13ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c13d0:
    // 0x3c13d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c13d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c13d4:
    // 0x3c13d4: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c13d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c13d8:
    // 0x3c13d8: 0x244227f8  addiu       $v0, $v0, 0x27F8
    ctx->pc = 0x3c13d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10232));
label_3c13dc:
    // 0x3c13dc: 0x246327d0  addiu       $v1, $v1, 0x27D0
    ctx->pc = 0x3c13dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10192));
label_3c13e0:
    // 0x3c13e0: 0x24c62828  addiu       $a2, $a2, 0x2828
    ctx->pc = 0x3c13e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10280));
label_3c13e4:
    // 0x3c13e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c13e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c13e8:
    // 0x3c13e8: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x3c13e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3c13ec:
    // 0x3c13ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c13ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c13f0:
    // 0x3c13f0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3c13f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3c13f4:
    // 0x3c13f4: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x3c13f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_3c13f8:
    // 0x3c13f8: 0xc115d5a  jal         func_457568
label_3c13fc:
    if (ctx->pc == 0x3C13FCu) {
        ctx->pc = 0x3C13FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C13F8u;
        // 0x3c13fc: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1400u;
        goto label_3c1400;
    }
    ctx->pc = 0x3C13F8u;
    SET_GPR_U32(ctx, 31, 0x3C1400u);
    ctx->pc = 0x3C13FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C13F8u;
    // 0x3c13fc: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C13F8u, 0x3C1400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1400u;
label_3c1400:
    // 0x3c1400: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x3c1400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c1404:
    // 0x3c1404: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3c1408:
    if (ctx->pc == 0x3C1408u) {
        ctx->pc = 0x3C1408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1404u;
        // 0x3c1408: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C140Cu;
        goto label_3c140c;
    }
    ctx->pc = 0x3C1404u;
    {
        const bool branch_taken_0x3c1404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1404u;
        // 0x3c1408: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1404) {
            ctx->pc = 0x3C143Cu;
            goto label_3c143c;
        }
    }
    ctx->pc = 0x3C140Cu;
label_3c140c:
    // 0x3c140c: 0x8f85493c  lw          $a1, 0x493C($gp)
    ctx->pc = 0x3c140cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18748)));
label_3c1410:
    // 0x3c1410: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c1410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c1414:
    // 0x3c1414: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1414u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1418:
    // 0x3c1418: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c141c:
    // 0x3c141c: 0x40f809  jalr        $v0
label_3c1420:
    if (ctx->pc == 0x3C1420u) {
        ctx->pc = 0x3C1420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C141Cu;
        // 0x3c1420: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1424u;
        goto label_3c1424;
    }
    ctx->pc = 0x3C141Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1424u);
        ctx->pc = 0x3C1420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C141Cu;
        // 0x3c1420: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C141Cu, 0x3C1424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1424u;
label_3c1424:
    // 0x3c1424: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c1424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c1428:
    // 0x3c1428: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3c1428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c142c:
    // 0x3c142c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c142cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c1430:
    // 0x3c1430: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3c1430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c1434:
    // 0x3c1434: 0xc0f809  jalr        $a2
label_3c1438:
    if (ctx->pc == 0x3C1438u) {
        ctx->pc = 0x3C1438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1434u;
        // 0x3c1438: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C143Cu;
        goto label_3c143c;
    }
    ctx->pc = 0x3C1434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3C143Cu);
        ctx->pc = 0x3C1438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1434u;
        // 0x3c1438: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1434u, 0x3C143Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C143Cu;
label_3c143c:
    // 0x3c143c: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x3c143cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3c1440:
    // 0x3c1440: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3c1444:
    if (ctx->pc == 0x3C1444u) {
        ctx->pc = 0x3C1444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1440u;
        // 0x3c1444: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1448u;
        goto label_3c1448;
    }
    ctx->pc = 0x3C1440u;
    {
        const bool branch_taken_0x3c1440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1440u;
        // 0x3c1444: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1440) {
            ctx->pc = 0x3C1454u;
            goto label_3c1454;
        }
    }
    ctx->pc = 0x3C1448u;
label_3c1448:
    // 0x3c1448: 0xc115d3c  jal         func_4574F0
label_3c144c:
    if (ctx->pc == 0x3C144Cu) {
        ctx->pc = 0x3C1450u;
        goto label_3c1450;
    }
    ctx->pc = 0x3C1448u;
    SET_GPR_U32(ctx, 31, 0x3C1450u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C1448u, 0x3C1450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1450u;
label_3c1450:
    // 0x3c1450: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3c1450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3c1454:
    // 0x3c1454: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1458:
    // 0x3c1458: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c1458u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c145c:
    // 0x3c145c: 0x24427380  addiu       $v0, $v0, 0x7380
    ctx->pc = 0x3c145cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29568));
label_3c1460:
    // 0x3c1460: 0x24632868  addiu       $v1, $v1, 0x2868
    ctx->pc = 0x3c1460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10344));
label_3c1464:
    // 0x3c1464: 0x24842898  addiu       $a0, $a0, 0x2898
    ctx->pc = 0x3c1464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10392));
label_3c1468:
    // 0x3c1468: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3c1468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c146c:
    // 0x3c146c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x3c146cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_3c1470:
    // 0x3c1470: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3c1470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3c1474:
    // 0x3c1474: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_3c1478:
    if (ctx->pc == 0x3C1478u) {
        ctx->pc = 0x3C1478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1474u;
        // 0x3c1478: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C147Cu;
        goto label_3c147c;
    }
    ctx->pc = 0x3C1474u;
    {
        const bool branch_taken_0x3c1474 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1474u;
        // 0x3c1478: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1474) {
            ctx->pc = 0x3C14A0u;
            goto label_3c14a0;
        }
    }
    ctx->pc = 0x3C147Cu;
label_3c147c:
    // 0x3c147c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c147cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c1480:
    // 0x3c1480: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1480u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1484:
    // 0x3c1484: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c1484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1488:
    // 0x3c1488: 0x60f809  jalr        $v1
label_3c148c:
    if (ctx->pc == 0x3C148Cu) {
        ctx->pc = 0x3C148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1488u;
        // 0x3c148c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1490u;
        goto label_3c1490;
    }
    ctx->pc = 0x3C1488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1490u);
        ctx->pc = 0x3C148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1488u;
        // 0x3c148c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1488u, 0x3C1490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1490u;
label_3c1490:
    // 0x3c1490: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1494:
    // 0x3c1494: 0xc115d5a  jal         func_457568
label_3c1498:
    if (ctx->pc == 0x3C1498u) {
        ctx->pc = 0x3C1498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1494u;
        // 0x3c1498: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C149Cu;
        goto label_3c149c;
    }
    ctx->pc = 0x3C1494u;
    SET_GPR_U32(ctx, 31, 0x3C149Cu);
    ctx->pc = 0x3C1498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1494u;
    // 0x3c1498: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1494u, 0x3C149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C149Cu;
label_3c149c:
    // 0x3c149c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c149cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c14a0:
    // 0x3c14a0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c14a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c14a4:
    // 0x3c14a4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c14a8:
    if (ctx->pc == 0x3C14A8u) {
        ctx->pc = 0x3C14A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C14A4u;
        // 0x3c14a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C14ACu;
        goto label_3c14ac;
    }
    ctx->pc = 0x3C14A4u;
    {
        const bool branch_taken_0x3c14a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c14a4) {
            ctx->pc = 0x3C14A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C14A4u;
            // 0x3c14a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C14B8u;
            goto label_3c14b8;
        }
    }
    ctx->pc = 0x3C14ACu;
label_3c14ac:
    // 0x3c14ac: 0xc115d3c  jal         func_4574F0
label_3c14b0:
    if (ctx->pc == 0x3C14B0u) {
        ctx->pc = 0x3C14B4u;
        goto label_3c14b4;
    }
    ctx->pc = 0x3C14ACu;
    SET_GPR_U32(ctx, 31, 0x3C14B4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C14ACu, 0x3C14B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C14B4u;
label_3c14b4:
    // 0x3c14b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c14b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c14b8:
    // 0x3c14b8: 0xc0efbb6  jal         func_3BEED8
label_3c14bc:
    if (ctx->pc == 0x3C14BCu) {
        ctx->pc = 0x3C14BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C14B8u;
        // 0x3c14bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C14C0u;
        goto label_3c14c0;
    }
    ctx->pc = 0x3C14B8u;
    SET_GPR_U32(ctx, 31, 0x3C14C0u);
    ctx->pc = 0x3C14BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C14B8u;
    // 0x3c14bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEED8u, 0x3C14B8u, 0x3C14C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C14C0u;
label_3c14c0:
    // 0x3c14c0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c14c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c14c4:
    // 0x3c14c4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c14c8:
    if (ctx->pc == 0x3C14C8u) {
        ctx->pc = 0x3C14C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C14C4u;
        // 0x3c14c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C14CCu;
        goto label_3c14cc;
    }
    ctx->pc = 0x3C14C4u;
    {
        const bool branch_taken_0x3c14c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c14c4) {
            ctx->pc = 0x3C14C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C14C4u;
            // 0x3c14c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C14D8u;
            goto label_3c14d8;
        }
    }
    ctx->pc = 0x3C14CCu;
label_3c14cc:
    // 0x3c14cc: 0xc115cfa  jal         func_4573E8
label_3c14d0:
    if (ctx->pc == 0x3C14D0u) {
        ctx->pc = 0x3C14D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C14CCu;
        // 0x3c14d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C14D4u;
        goto label_3c14d4;
    }
    ctx->pc = 0x3C14CCu;
    SET_GPR_U32(ctx, 31, 0x3C14D4u);
    ctx->pc = 0x3C14D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C14CCu;
    // 0x3c14d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C14CCu, 0x3C14D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C14D4u;
label_3c14d4:
    // 0x3c14d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c14d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c14d8:
    // 0x3c14d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c14d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c14dc:
    // 0x3c14dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c14dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c14e0:
    // 0x3c14e0: 0x3e00008  jr          $ra
label_3c14e4:
    if (ctx->pc == 0x3C14E4u) {
        ctx->pc = 0x3C14E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C14E0u;
        // 0x3c14e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C14E8u;
        goto label_fallthrough_0x3c14e0;
    }
    ctx->pc = 0x3C14E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C14E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C14E0u;
        // 0x3c14e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C14E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c14e0:
    ctx->pc = 0x3C14E8u;
}
