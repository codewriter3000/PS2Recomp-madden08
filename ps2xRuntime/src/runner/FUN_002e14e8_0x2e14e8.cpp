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

// Function: FUN_002e14e8
// Address: 0x2e14e8 - 0x2e15b8
void FUN_002e14e8_0x2e14e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e14e8_0x2e14e8");
#endif

    switch (ctx->pc) {
        case 0x2e14e8u: goto label_2e14e8;
        case 0x2e14ecu: goto label_2e14ec;
        case 0x2e14f0u: goto label_2e14f0;
        case 0x2e14f4u: goto label_2e14f4;
        case 0x2e14f8u: goto label_2e14f8;
        case 0x2e14fcu: goto label_2e14fc;
        case 0x2e1500u: goto label_2e1500;
        case 0x2e1504u: goto label_2e1504;
        case 0x2e1508u: goto label_2e1508;
        case 0x2e150cu: goto label_2e150c;
        case 0x2e1510u: goto label_2e1510;
        case 0x2e1514u: goto label_2e1514;
        case 0x2e1518u: goto label_2e1518;
        case 0x2e151cu: goto label_2e151c;
        case 0x2e1520u: goto label_2e1520;
        case 0x2e1524u: goto label_2e1524;
        case 0x2e1528u: goto label_2e1528;
        case 0x2e152cu: goto label_2e152c;
        case 0x2e1530u: goto label_2e1530;
        case 0x2e1534u: goto label_2e1534;
        case 0x2e1538u: goto label_2e1538;
        case 0x2e153cu: goto label_2e153c;
        case 0x2e1540u: goto label_2e1540;
        case 0x2e1544u: goto label_2e1544;
        case 0x2e1548u: goto label_2e1548;
        case 0x2e154cu: goto label_2e154c;
        case 0x2e1550u: goto label_2e1550;
        case 0x2e1554u: goto label_2e1554;
        case 0x2e1558u: goto label_2e1558;
        case 0x2e155cu: goto label_2e155c;
        case 0x2e1560u: goto label_2e1560;
        case 0x2e1564u: goto label_2e1564;
        case 0x2e1568u: goto label_2e1568;
        case 0x2e156cu: goto label_2e156c;
        case 0x2e1570u: goto label_2e1570;
        case 0x2e1574u: goto label_2e1574;
        case 0x2e1578u: goto label_2e1578;
        case 0x2e157cu: goto label_2e157c;
        case 0x2e1580u: goto label_2e1580;
        case 0x2e1584u: goto label_2e1584;
        case 0x2e1588u: goto label_2e1588;
        case 0x2e158cu: goto label_2e158c;
        case 0x2e1590u: goto label_2e1590;
        case 0x2e1594u: goto label_2e1594;
        case 0x2e1598u: goto label_2e1598;
        case 0x2e159cu: goto label_2e159c;
        case 0x2e15a0u: goto label_2e15a0;
        case 0x2e15a4u: goto label_2e15a4;
        case 0x2e15a8u: goto label_2e15a8;
        case 0x2e15acu: goto label_2e15ac;
        case 0x2e15b0u: goto label_2e15b0;
        case 0x2e15b4u: goto label_2e15b4;
        default: break;
    }

    ctx->pc = 0x2e14e8u;

label_2e14e8:
    // 0x2e14e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e14e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2e14ec:
    // 0x2e14ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2e14ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2e14f0:
    // 0x2e14f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e14f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e14f4:
    // 0x2e14f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e14f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e14f8:
    // 0x2e14f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e14f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e14fc:
    // 0x2e14fc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e14fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1500:
    // 0x2e1500: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1504:
    // 0x2e1504: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1508:
    // 0x2e1508: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e1508u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e150c:
    // 0x2e150c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2e150cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e1510:
    // 0x2e1510: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2e1510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e1514:
    // 0x2e1514: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_2e1518:
    if (ctx->pc == 0x2E1518u) {
        ctx->pc = 0x2E1518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1514u;
        // 0x2e1518: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E151Cu;
        goto label_2e151c;
    }
    ctx->pc = 0x2E1514u;
    {
        const bool branch_taken_0x2e1514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1514u;
        // 0x2e1518: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1514) {
            ctx->pc = 0x2E1570u;
            goto label_2e1570;
        }
    }
    ctx->pc = 0x2E151Cu;
label_2e151c:
    // 0x2e151c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x2e151cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2e1520:
    // 0x2e1520: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e1520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e1524:
    // 0x2e1524: 0xc0b6fda  jal         func_2DBF68
label_2e1528:
    if (ctx->pc == 0x2E1528u) {
        ctx->pc = 0x2E1528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1524u;
        // 0x2e1528: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E152Cu;
        goto label_2e152c;
    }
    ctx->pc = 0x2E1524u;
    SET_GPR_U32(ctx, 31, 0x2E152Cu);
    ctx->pc = 0x2E1528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1524u;
    // 0x2e1528: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF68u, 0x2E1524u, 0x2E152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E152Cu;
label_2e152c:
    // 0x2e152c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2e152cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1530:
    // 0x2e1530: 0x50a00010  beql        $a1, $zero, . + 4 + (0x10 << 2)
label_2e1534:
    if (ctx->pc == 0x2E1534u) {
        ctx->pc = 0x2E1534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1530u;
        // 0x2e1534: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1538u;
        goto label_2e1538;
    }
    ctx->pc = 0x2E1530u;
    {
        const bool branch_taken_0x2e1530 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1530) {
            ctx->pc = 0x2E1534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1530u;
            // 0x2e1534: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1574u;
            goto label_2e1574;
        }
    }
    ctx->pc = 0x2E1538u;
label_2e1538:
    // 0x2e1538: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2e1538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2e153c:
    // 0x2e153c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e153cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e1540:
    // 0x2e1540: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2e1540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2e1544:
    // 0x2e1544: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2e1544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2e1548:
    // 0x2e1548: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2e154c:
    if (ctx->pc == 0x2E154Cu) {
        ctx->pc = 0x2E154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1548u;
        // 0x2e154c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1550u;
        goto label_2e1550;
    }
    ctx->pc = 0x2E1548u;
    {
        const bool branch_taken_0x2e1548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1548u;
        // 0x2e154c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1548) {
            ctx->pc = 0x2E1558u;
            goto label_2e1558;
        }
    }
    ctx->pc = 0x2E1550u;
label_2e1550:
    // 0x2e1550: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e1550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e1554:
    // 0x2e1554: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e1554u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e1558:
    // 0x2e1558: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2e155c:
    if (ctx->pc == 0x2E155Cu) {
        ctx->pc = 0x2E155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1558u;
        // 0x2e155c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1560u;
        goto label_2e1560;
    }
    ctx->pc = 0x2E1558u;
    {
        const bool branch_taken_0x2e1558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1558) {
            ctx->pc = 0x2E155Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1558u;
            // 0x2e155c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1574u;
            goto label_2e1574;
        }
    }
    ctx->pc = 0x2E1560u;
label_2e1560:
    // 0x2e1560: 0x8ca20044  lw          $v0, 0x44($a1)
    ctx->pc = 0x2e1560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
label_2e1564:
    // 0x2e1564: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2e1564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_2e1568:
    // 0x2e1568: 0xc0c11a8  jal         func_3046A0
label_2e156c:
    if (ctx->pc == 0x2E156Cu) {
        ctx->pc = 0x2E156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1568u;
        // 0x2e156c: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1570u;
        goto label_2e1570;
    }
    ctx->pc = 0x2E1568u;
    SET_GPR_U32(ctx, 31, 0x2E1570u);
    ctx->pc = 0x2E156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1568u;
    // 0x2e156c: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3046A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3046A0u, 0x2E1568u, 0x2E1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1570u;
label_2e1570:
    // 0x2e1570: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e1570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1574:
    // 0x2e1574: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e1578:
    if (ctx->pc == 0x2E1578u) {
        ctx->pc = 0x2E1578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1574u;
        // 0x2e1578: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E157Cu;
        goto label_2e157c;
    }
    ctx->pc = 0x2E1574u;
    {
        const bool branch_taken_0x2e1574 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E1578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1574u;
        // 0x2e1578: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1574) {
            ctx->pc = 0x2E15A8u;
            goto label_2e15a8;
        }
    }
    ctx->pc = 0x2E157Cu;
label_2e157c:
    // 0x2e157c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e157cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1580:
    // 0x2e1580: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1584:
    // 0x2e1584: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e1584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1588:
    // 0x2e1588: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e158c:
    // 0x2e158c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e158cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e1590:
    // 0x2e1590: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e1590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e1594:
    // 0x2e1594: 0xa0f809  jalr        $a1
label_2e1598:
    if (ctx->pc == 0x2E1598u) {
        ctx->pc = 0x2E1598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1594u;
        // 0x2e1598: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E159Cu;
        goto label_2e159c;
    }
    ctx->pc = 0x2E1594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E159Cu);
        ctx->pc = 0x2E1598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1594u;
        // 0x2e1598: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1594u, 0x2E159Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E159Cu;
label_2e159c:
    // 0x2e159c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e159cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e15a0:
    // 0x2e15a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e15a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e15a4:
    // 0x2e15a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e15a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2e15a8:
    // 0x2e15a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2e15a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e15ac:
    // 0x2e15ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e15acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e15b0:
    // 0x2e15b0: 0x3e00008  jr          $ra
label_2e15b4:
    if (ctx->pc == 0x2E15B4u) {
        ctx->pc = 0x2E15B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E15B0u;
        // 0x2e15b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E15B8u;
        goto label_fallthrough_0x2e15b0;
    }
    ctx->pc = 0x2E15B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E15B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E15B0u;
        // 0x2e15b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E15B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e15b0:
    ctx->pc = 0x2E15B8u;
}
