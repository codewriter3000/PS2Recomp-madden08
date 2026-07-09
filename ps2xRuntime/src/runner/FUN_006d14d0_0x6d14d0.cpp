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

// Function: FUN_006d14d0
// Address: 0x6d14d0 - 0x6d1700
void FUN_006d14d0_0x6d14d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d14d0_0x6d14d0");
#endif

    switch (ctx->pc) {
        case 0x6d1560u: goto label_6d1560;
        case 0x6d1598u: goto label_6d1598;
        case 0x6d15bcu: goto label_6d15bc;
        case 0x6d15ecu: goto label_6d15ec;
        case 0x6d1608u: goto label_6d1608;
        case 0x6d1634u: goto label_6d1634;
        case 0x6d1644u: goto label_6d1644;
        case 0x6d1654u: goto label_6d1654;
        case 0x6d1664u: goto label_6d1664;
        case 0x6d1684u: goto label_6d1684;
        case 0x6d1698u: goto label_6d1698;
        case 0x6d16acu: goto label_6d16ac;
        case 0x6d16bcu: goto label_6d16bc;
        default: break;
    }

    ctx->pc = 0x6d14d0u;

    // 0x6d14d0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x6d14d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x6d14d4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6d14d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6d14d8: 0x8c6329ac  lw          $v1, 0x29AC($v1)
    ctx->pc = 0x6d14d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9129ACu));
    // 0x6d14dc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d14dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d14e0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x6d14e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x6d14e4: 0x24429f00  addiu       $v0, $v0, -0x6100
    ctx->pc = 0x6d14e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942464));
    // 0x6d14e8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x6d14e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x6d14ec: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x6d14ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x6d14f0: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x6d14f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x6d14f4: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x6d14f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x6d14f8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x6d14f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6d14fc: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x6d14fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x6d1500: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6d1500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d1504: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x6d1504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x6d1508: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6d1508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6d150c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x6d150cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x6d1510: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x6d1510u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6d1514: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x6d1514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x6d1518: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x6d1518u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d151c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6d151cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6d1520: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x6d1520u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1524: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x6d1524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x6d1528: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x6d1528u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d152c: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x6d152cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d1530: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d1530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1534: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6d1534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d1538: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x6d1538u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d153c: 0x8f85bfc8  lw          $a1, -0x4038($gp)
    ctx->pc = 0x6d153cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950856)));
    // 0x6d1540: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x6d1540u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1544: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x6d1544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x6d1548: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6d1548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d154c: 0xafaa003c  sw          $t2, 0x3C($sp)
    ctx->pc = 0x6d154cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 10));
    // 0x6d1550: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x6d1550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x6d1554: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x6d1554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x6d1558: 0xc105034  jal         func_4140D0
    ctx->pc = 0x6D1558u;
    SET_GPR_U32(ctx, 31, 0x6D1560u);
    ctx->pc = 0x6D155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1558u;
    // 0x6d155c: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4140D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4140D0u, 0x6D1558u, 0x6D1560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1560u;
label_6d1560:
    // 0x6d1560: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6d1560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6d1564: 0x8c6329ac  lw          $v1, 0x29AC($v1)
    ctx->pc = 0x6d1564u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9129ACu));
    // 0x6d1568: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6d1568u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d156c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6d156cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d1570: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x6d1570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6d1574: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6d1574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6d1578: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6d1578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d157c: 0x14440011  bne         $v0, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6D157Cu;
    {
        const bool branch_taken_0x6d157c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6D1580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D157Cu;
        // 0x6d1580: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d157c) {
            ctx->pc = 0x6D15C4u;
            goto label_6d15c4;
        }
    }
    ctx->pc = 0x6D1584u;
    // 0x6d1584: 0x8f85bfc8  lw          $a1, -0x4038($gp)
    ctx->pc = 0x6d1584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950856)));
    // 0x6d1588: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d1588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d158c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x6d158cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x6d1590: 0xc105034  jal         func_4140D0
    ctx->pc = 0x6D1590u;
    SET_GPR_U32(ctx, 31, 0x6D1598u);
    ctx->pc = 0x6D1594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1590u;
    // 0x6d1594: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4140D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4140D0u, 0x6D1590u, 0x6D1598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1598u;
label_6d1598:
    // 0x6d1598: 0x1453000a  bne         $v0, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x6D1598u;
    {
        const bool branch_taken_0x6d1598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x6D159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1598u;
        // 0x6d159c: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1598) {
            ctx->pc = 0x6D15C4u;
            goto label_6d15c4;
        }
    }
    ctx->pc = 0x6D15A0u;
    // 0x6d15a0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x6d15a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d15a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d15a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d15a8: 0x8f85bfc8  lw          $a1, -0x4038($gp)
    ctx->pc = 0x6d15a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950856)));
    // 0x6d15ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6d15acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d15b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6d15b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6d15b4: 0xc105034  jal         func_4140D0
    ctx->pc = 0x6D15B4u;
    SET_GPR_U32(ctx, 31, 0x6D15BCu);
    ctx->pc = 0x6D15B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D15B4u;
    // 0x6d15b8: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4140D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4140D0u, 0x6D15B4u, 0x6D15BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D15BCu;
label_6d15bc:
    // 0x6d15bc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6d15bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d15c0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6d15c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_6d15c4:
    // 0x6d15c4: 0x12620029  beq         $s3, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6D15C4u;
    {
        const bool branch_taken_0x6d15c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D15C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D15C4u;
        // 0x6d15c8: 0x27b10010  addiu       $s1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d15c4) {
            ctx->pc = 0x6D166Cu;
            goto label_6d166c;
        }
    }
    ctx->pc = 0x6D15CCu;
    // 0x6d15cc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d15ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d15d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d15d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d15d4: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x6d15d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x6d15d8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6d15d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d15dc: 0x24a598a8  addiu       $a1, $a1, -0x6758
    ctx->pc = 0x6d15dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940840));
    // 0x6d15e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d15e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d15e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D15E4u;
    SET_GPR_U32(ctx, 31, 0x6D15ECu);
    ctx->pc = 0x6D15E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D15E4u;
    // 0x6d15e8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D15E4u, 0x6D15ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D15ECu;
label_6d15ec:
    // 0x6d15ec: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x6d15ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d15f0: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x6d15f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6d15f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6d15f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6d15f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d15f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d15fc: 0x24c69778  addiu       $a2, $a2, -0x6888
    ctx->pc = 0x6d15fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940536));
    // 0x6d1600: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D1600u;
    SET_GPR_U32(ctx, 31, 0x6D1608u);
    ctx->pc = 0x6D1604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1600u;
    // 0x6d1604: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D1600u, 0x6D1608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1608u;
label_6d1608:
    // 0x6d1608: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6d1608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6d160c: 0x8c6329ac  lw          $v1, 0x29AC($v1)
    ctx->pc = 0x6d160cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9129ACu));
    // 0x6d1610: 0x3c04008f  lui         $a0, 0x8F
    ctx->pc = 0x6d1610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)143 << 16));
    // 0x6d1614: 0x24829f00  addiu       $v0, $a0, -0x6100
    ctx->pc = 0x6d1614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942464));
    // 0x6d1618: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x6d1618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6d161c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x6d161cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6d1620: 0x8fa600f8  lw          $a2, 0xF8($sp)
    ctx->pc = 0x6d1620u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x6d1624: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d1624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d1628: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6d1628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d162c: 0xc1b448c  jal         func_6D1230
    ctx->pc = 0x6D162Cu;
    SET_GPR_U32(ctx, 31, 0x6D1634u);
    ctx->pc = 0x6D1630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D162Cu;
    // 0x6d1630: 0x8c670000  lw          $a3, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1230u, 0x6D162Cu, 0x6D1634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1634u;
label_6d1634:
    // 0x6d1634: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6d1634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1638: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d1638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d163c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D163Cu;
    SET_GPR_U32(ctx, 31, 0x6D1644u);
    ctx->pc = 0x6D1640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D163Cu;
    // 0x6d1640: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D163Cu, 0x6D1644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1644u;
label_6d1644:
    // 0x6d1644: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6d1644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1648: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6d1648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d164c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D164Cu;
    SET_GPR_U32(ctx, 31, 0x6D1654u);
    ctx->pc = 0x6D1650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D164Cu;
    // 0x6d1650: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D164Cu, 0x6D1654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1654u;
label_6d1654:
    // 0x6d1654: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x6d1654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x6d1658: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6d1658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d165c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D165Cu;
    SET_GPR_U32(ctx, 31, 0x6D1664u);
    ctx->pc = 0x6D1660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D165Cu;
    // 0x6d1660: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D165Cu, 0x6D1664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1664u;
label_6d1664:
    // 0x6d1664: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6D1664u;
    {
        const bool branch_taken_0x6d1664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1664u;
        // 0x6d1668: 0x8f82bfc8  lw          $v0, -0x4038($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950856)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1664) {
            ctx->pc = 0x6D16C0u;
            goto label_6d16c0;
        }
    }
    ctx->pc = 0x6D166Cu;
label_6d166c:
    // 0x6d166c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6d166cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6d1670: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6d1670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1674: 0x26109770  addiu       $s0, $s0, -0x6890
    ctx->pc = 0x6d1674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940528));
    // 0x6d1678: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6d1678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d167c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D167Cu;
    SET_GPR_U32(ctx, 31, 0x6D1684u);
    ctx->pc = 0x6D1680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D167Cu;
    // 0x6d1680: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D167Cu, 0x6D1684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1684u;
label_6d1684:
    // 0x6d1684: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6d1684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6d1688: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6d1688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d168c: 0x24a59780  addiu       $a1, $a1, -0x6880
    ctx->pc = 0x6d168cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940544));
    // 0x6d1690: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D1690u;
    SET_GPR_U32(ctx, 31, 0x6D1698u);
    ctx->pc = 0x6D1694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1690u;
    // 0x6d1694: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D1690u, 0x6D1698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1698u;
label_6d1698:
    // 0x6d1698: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x6d1698u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x6d169c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6d169cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6d16a0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6d16a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d16a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D16A4u;
    SET_GPR_U32(ctx, 31, 0x6D16ACu);
    ctx->pc = 0x6D16A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D16A4u;
    // 0x6d16a8: 0x24a59788  addiu       $a1, $a1, -0x6878 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D16A4u, 0x6D16ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D16ACu;
label_6d16ac:
    // 0x6d16ac: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x6d16acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6d16b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d16b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d16b4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D16B4u;
    SET_GPR_U32(ctx, 31, 0x6D16BCu);
    ctx->pc = 0x6D16B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D16B4u;
    // 0x6d16b8: 0x8fa600f8  lw          $a2, 0xF8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D16B4u, 0x6D16BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D16BCu;
label_6d16bc:
    // 0x6d16bc: 0x8f82bfc8  lw          $v0, -0x4038($gp)
    ctx->pc = 0x6d16bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950856)));
label_6d16c0:
    // 0x6d16c0: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x6d16c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x6d16c4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x6d16c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6d16c8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6d16c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6d16cc: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x6d16ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6d16d0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x6d16d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d16d4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x6d16d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6d16d8: 0xac930000  sw          $s3, 0x0($a0)
    ctx->pc = 0x6d16d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 19));
    // 0x6d16dc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x6d16dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d16e0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x6d16e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d16e4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x6d16e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d16e8: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x6d16e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d16ec: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x6d16ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d16f0: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x6d16f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d16f4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6d16f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d16f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6D16F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D16FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D16F8u;
        // 0x6d16fc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D16F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D1700u;
}
