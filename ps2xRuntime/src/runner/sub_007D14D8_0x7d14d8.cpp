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

// Function: sub_007D14D8
// Address: 0x7d14d8 - 0x7d1628
void sub_007D14D8_0x7d14d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D14D8_0x7d14d8");
#endif

    switch (ctx->pc) {
        case 0x7d1520u: goto label_7d1520;
        case 0x7d1540u: goto label_7d1540;
        case 0x7d1550u: goto label_7d1550;
        case 0x7d1574u: goto label_7d1574;
        case 0x7d1584u: goto label_7d1584;
        case 0x7d1590u: goto label_7d1590;
        case 0x7d15a8u: goto label_7d15a8;
        case 0x7d15c4u: goto label_7d15c4;
        case 0x7d15e0u: goto label_7d15e0;
        case 0x7d160cu: goto label_7d160c;
        default: break;
    }

    ctx->pc = 0x7d14d8u;

    // 0x7d14d8: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x7d14d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d14dc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d14dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7d14e0: 0x24620007  addiu       $v0, $v1, 0x7
    ctx->pc = 0x7d14e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x7d14e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d14e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d14e8: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x7d14e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x7d14ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d14ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d14f0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7d14f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7d14f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d14f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d14f8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7d14f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7d14fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d14fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d1500: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7d1500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7d1504: 0xaf835974  sw          $v1, 0x5974($gp)
    ctx->pc = 0x7d1504u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22900), GPR_U32(ctx, 3));
    // 0x7d1508: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d1508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d150c: 0xaf865978  sw          $a2, 0x5978($gp)
    ctx->pc = 0x7d150cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22904), GPR_U32(ctx, 6));
    // 0x7d1510: 0xaf905980  sw          $s0, 0x5980($gp)
    ctx->pc = 0x7d1510u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22912), GPR_U32(ctx, 16));
    // 0x7d1514: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7d1514u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1518: 0xc1f44e4  jal         func_7D1390
    ctx->pc = 0x7D1518u;
    SET_GPR_U32(ctx, 31, 0x7D1520u);
    ctx->pc = 0x7D151Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1518u;
    // 0x7d151c: 0xaf825994  sw          $v0, 0x5994($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22932), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1390u, 0x7D1518u, 0x7D1520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1520u;
label_7d1520:
    // 0x7d1520: 0x8f835994  lw          $v1, 0x5994($gp)
    ctx->pc = 0x7d1520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22932)));
    // 0x7d1524: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d1524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d1528: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x7d1528u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x7d152c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d152cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1530: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d1530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d1534: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d1534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1538: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D1538u;
    SET_GPR_U32(ctx, 31, 0x7D1540u);
    ctx->pc = 0x7D153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1538u;
    // 0x7d153c: 0xaf835994  sw          $v1, 0x5994($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22932), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D1538u, 0x7D1540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1540u;
label_7d1540:
    // 0x7d1540: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D1540u;
    {
        const bool branch_taken_0x7d1540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1540u;
        // 0x7d1544: 0xaf82598c  sw          $v0, 0x598C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22924), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1540) {
            ctx->pc = 0x7D1558u;
            goto label_7d1558;
        }
    }
    ctx->pc = 0x7D1548u;
    // 0x7d1548: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D1548u;
    SET_GPR_U32(ctx, 31, 0x7D1550u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D1548u, 0x7D1550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1550u;
label_7d1550:
    // 0x7d1550: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7D1550u;
    {
        const bool branch_taken_0x7d1550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1550u;
        // 0x7d1554: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1550) {
            ctx->pc = 0x7D1590u;
            goto label_7d1590;
        }
    }
    ctx->pc = 0x7D1558u;
label_7d1558:
    // 0x7d1558: 0x8f855994  lw          $a1, 0x5994($gp)
    ctx->pc = 0x7d1558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22932)));
    // 0x7d155c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d155cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d1560: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d1560u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1564: 0x2050018  mult        $zero, $s0, $a1
    ctx->pc = 0x7d1564u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7d1568: 0x2812  mflo        $a1
    ctx->pc = 0x7d1568u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7d156c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D156Cu;
    SET_GPR_U32(ctx, 31, 0x7D1574u);
    ctx->pc = 0x7D1570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D156Cu;
    // 0x7d1570: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D156Cu, 0x7D1574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1574u;
label_7d1574:
    // 0x7d1574: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D1574u;
    {
        const bool branch_taken_0x7d1574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1574u;
        // 0x7d1578: 0xaf825998  sw          $v0, 0x5998($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22936), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1574) {
            ctx->pc = 0x7D1590u;
            goto label_7d1590;
        }
    }
    ctx->pc = 0x7D157Cu;
    // 0x7d157c: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D157Cu;
    SET_GPR_U32(ctx, 31, 0x7D1584u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D157Cu, 0x7D1584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1584u;
label_7d1584:
    // 0x7d1584: 0x8f84598c  lw          $a0, 0x598C($gp)
    ctx->pc = 0x7d1584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
    // 0x7d1588: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D1588u;
    SET_GPR_U32(ctx, 31, 0x7D1590u);
    ctx->pc = 0x7D158Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1588u;
    // 0x7d158c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D1588u, 0x7D1590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1590u;
label_7d1590:
    // 0x7d1590: 0x1620001c  bnez        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x7D1590u;
    {
        const bool branch_taken_0x7d1590 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1590u;
        // 0x7d1594: 0x8f84598c  lw          $a0, 0x598C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1590) {
            ctx->pc = 0x7D1604u;
            goto label_7d1604;
        }
    }
    ctx->pc = 0x7D1598u;
    // 0x7d1598: 0x102940  sll         $a1, $s0, 5
    ctx->pc = 0x7d1598u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x7d159c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d159cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d15a0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7D15A0u;
    SET_GPR_U32(ctx, 31, 0x7D15A8u);
    ctx->pc = 0x7D15A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D15A0u;
    // 0x7d15a4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7D15A0u, 0x7D15A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D15A8u;
label_7d15a8:
    // 0x7d15a8: 0x8f855994  lw          $a1, 0x5994($gp)
    ctx->pc = 0x7d15a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22932)));
    // 0x7d15ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d15acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d15b0: 0x8f845998  lw          $a0, 0x5998($gp)
    ctx->pc = 0x7d15b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22936)));
    // 0x7d15b4: 0x2050018  mult        $zero, $s0, $a1
    ctx->pc = 0x7d15b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7d15b8: 0x2812  mflo        $a1
    ctx->pc = 0x7d15b8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7d15bc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7D15BCu;
    SET_GPR_U32(ctx, 31, 0x7D15C4u);
    ctx->pc = 0x7D15C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D15BCu;
    // 0x7d15c0: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7D15BCu, 0x7D15C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D15C4u;
label_7d15c4:
    // 0x7d15c4: 0xaf80597c  sw          $zero, 0x597C($gp)
    ctx->pc = 0x7d15c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22908), GPR_U32(ctx, 0));
    // 0x7d15c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d15c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d15cc: 0x8f83598c  lw          $v1, 0x598C($gp)
    ctx->pc = 0x7d15ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
    // 0x7d15d0: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x7d15d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7d15d4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7D15D4u;
    {
        const bool branch_taken_0x7d15d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D15D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D15D4u;
        // 0x7d15d8: 0x8f845998  lw          $a0, 0x5998($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d15d4) {
            ctx->pc = 0x7D1604u;
            goto label_7d1604;
        }
    }
    ctx->pc = 0x7D15DCu;
    // 0x7d15dc: 0x8f865994  lw          $a2, 0x5994($gp)
    ctx->pc = 0x7d15dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22932)));
label_7d15e0:
    // 0x7d15e0: 0xac64001c  sw          $a0, 0x1C($v1)
    ctx->pc = 0x7d15e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
    // 0x7d15e4: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x7d15e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x7d15e8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x7d15e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x7d15ec: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7d15ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x7d15f0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7d15f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7d15f4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7d15f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7d15f8: 0xb0102b  sltu        $v0, $a1, $s0
    ctx->pc = 0x7d15f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7d15fc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7D15FCu;
    {
        const bool branch_taken_0x7d15fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D15FCu;
        // 0x7d1600: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d15fc) {
            ctx->pc = 0x7D15E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d15e0;
        }
    }
    ctx->pc = 0x7D1604u;
label_7d1604:
    // 0x7d1604: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D1604u;
    SET_GPR_U32(ctx, 31, 0x7D160Cu);
    ctx->pc = 0x7D1608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1604u;
    // 0x7d1608: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D1604u, 0x7D160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D160Cu;
label_7d160c:
    // 0x7d160c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7d160cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1610: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d1610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d1614: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d1614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d1618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d161c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D161Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D161Cu;
        // 0x7d1620: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D161Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1624u;
    // 0x7d1624: 0x0  nop
    ctx->pc = 0x7d1624u;
    // NOP
}
