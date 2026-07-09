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

// Function: sub_001D14C8
// Address: 0x1d14c8 - 0x1d1998
void sub_001D14C8_0x1d14c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D14C8_0x1d14c8");
#endif

    switch (ctx->pc) {
        case 0x1d1530u: goto label_1d1530;
        case 0x1d154cu: goto label_1d154c;
        case 0x1d1564u: goto label_1d1564;
        case 0x1d1570u: goto label_1d1570;
        case 0x1d158cu: goto label_1d158c;
        case 0x1d15a0u: goto label_1d15a0;
        case 0x1d15bcu: goto label_1d15bc;
        case 0x1d1670u: goto label_1d1670;
        case 0x1d1694u: goto label_1d1694;
        case 0x1d16c0u: goto label_1d16c0;
        case 0x1d173cu: goto label_1d173c;
        case 0x1d1754u: goto label_1d1754;
        case 0x1d1778u: goto label_1d1778;
        case 0x1d195cu: goto label_1d195c;
        default: break;
    }

    ctx->pc = 0x1d14c8u;

    // 0x1d14c8: 0x27bdfc80  addiu       $sp, $sp, -0x380
    ctx->pc = 0x1d14c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966400));
    // 0x1d14cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d14ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d14d0: 0x7fb60310  sq          $s6, 0x310($sp)
    ctx->pc = 0x1d14d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 22));
    // 0x1d14d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d14d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d14d8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1d14d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d14dc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d14dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d14e0: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x1d14e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1d14e4: 0x7fb00370  sq          $s0, 0x370($sp)
    ctx->pc = 0x1d14e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 16));
    // 0x1d14e8: 0x7fb70300  sq          $s7, 0x300($sp)
    ctx->pc = 0x1d14e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 23));
    // 0x1d14ec: 0x24a55af0  addiu       $a1, $a1, 0x5AF0
    ctx->pc = 0x1d14ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23280));
    // 0x1d14f0: 0x7fbe02f0  sq          $fp, 0x2F0($sp)
    ctx->pc = 0x1d14f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 30));
    // 0x1d14f4: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x1d14f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1d14f8: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x1d14f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
    // 0x1d14fc: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1d14fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d1500: 0xafa00170  sw          $zero, 0x170($sp)
    ctx->pc = 0x1d1500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
    // 0x1d1504: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1508: 0xa7a00174  sh          $zero, 0x174($sp)
    ctx->pc = 0x1d1508u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 372), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d150c: 0xafa0017c  sw          $zero, 0x17C($sp)
    ctx->pc = 0x1d150cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 0));
    // 0x1d1510: 0x7fb10360  sq          $s1, 0x360($sp)
    ctx->pc = 0x1d1510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 17));
    // 0x1d1514: 0x7fb20350  sq          $s2, 0x350($sp)
    ctx->pc = 0x1d1514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 18));
    // 0x1d1518: 0x7fb30340  sq          $s3, 0x340($sp)
    ctx->pc = 0x1d1518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 19));
    // 0x1d151c: 0x7fb40330  sq          $s4, 0x330($sp)
    ctx->pc = 0x1d151cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 20));
    // 0x1d1520: 0x7fb50320  sq          $s5, 0x320($sp)
    ctx->pc = 0x1d1520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), GPR_VEC(ctx, 21));
    // 0x1d1524: 0xffbf02e0  sd          $ra, 0x2E0($sp)
    ctx->pc = 0x1d1524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 736), GPR_U64(ctx, 31));
    // 0x1d1528: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1528u;
    SET_GPR_U32(ctx, 31, 0x1D1530u);
    ctx->pc = 0x1D152Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1528u;
    // 0x1d152c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1528u, 0x1D1530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1530u;
label_1d1530:
    // 0x1d1530: 0x27a40220  addiu       $a0, $sp, 0x220
    ctx->pc = 0x1d1530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x1d1534: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1d1534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1d1538: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1d1538u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d153c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d153cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1540: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1d1540u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d1544: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D1544u;
    SET_GPR_U32(ctx, 31, 0x1D154Cu);
    ctx->pc = 0x1D1548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1544u;
    // 0x1d1548: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D1544u, 0x1D154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D154Cu;
label_1d154c:
    // 0x1d154c: 0x27a401d0  addiu       $a0, $sp, 0x1D0
    ctx->pc = 0x1d154cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1d1550: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1d1550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1d1554: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1d1554u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1558: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d1558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d155c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D155Cu;
    SET_GPR_U32(ctx, 31, 0x1D1564u);
    ctx->pc = 0x1D1560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D155Cu;
    // 0x1d1560: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D155Cu, 0x1D1564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1564u;
label_1d1564:
    // 0x1d1564: 0x16000064  bnez        $s0, . + 4 + (0x64 << 2)
    ctx->pc = 0x1D1564u;
    {
        const bool branch_taken_0x1d1564 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1564u;
        // 0x1d1568: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1564) {
            ctx->pc = 0x1D16F8u;
            goto label_1d16f8;
        }
    }
    ctx->pc = 0x1D156Cu;
    // 0x1d156c: 0x0  nop
    ctx->pc = 0x1d156cu;
    // NOP
label_1d1570:
    // 0x1d1570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1574: 0x24455b68  addiu       $a1, $v0, 0x5B68
    ctx->pc = 0x1d1574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23400));
    // 0x1d1578: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x1d1578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1d157c: 0x27a702c0  addiu       $a3, $sp, 0x2C0
    ctx->pc = 0x1d157cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
    // 0x1d1580: 0x27a802c4  addiu       $t0, $sp, 0x2C4
    ctx->pc = 0x1d1580u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 708));
    // 0x1d1584: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1584u;
    SET_GPR_U32(ctx, 31, 0x1D158Cu);
    ctx->pc = 0x1D1588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1584u;
    // 0x1d1588: 0x27a902c8  addiu       $t1, $sp, 0x2C8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1584u, 0x1D158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D158Cu;
label_1d158c:
    // 0x1d158c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d158cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1590: 0x16000059  bnez        $s0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1D1590u;
    {
        const bool branch_taken_0x1d1590 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1590) {
            ctx->pc = 0x1D16F8u;
            goto label_1d16f8;
        }
    }
    ctx->pc = 0x1D1598u;
    // 0x1d1598: 0xc19134c  jal         func_644D30
    ctx->pc = 0x1D1598u;
    SET_GPR_U32(ctx, 31, 0x1D15A0u);
    ctx->pc = 0x1D159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1598u;
    // 0x1d159c: 0x8fa402c4  lw          $a0, 0x2C4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 708)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D30u, 0x1D1598u, 0x1D15A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D15A0u;
label_1d15a0:
    // 0x1d15a0: 0x8fa302c8  lw          $v1, 0x2C8($sp)
    ctx->pc = 0x1d15a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 712)));
    // 0x1d15a4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1d15a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d15a8: 0x10600051  beqz        $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x1D15A8u;
    {
        const bool branch_taken_0x1d15a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D15ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D15A8u;
        // 0x1d15ac: 0x8fa502c4  lw          $a1, 0x2C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d15a8) {
            ctx->pc = 0x1D16F0u;
            goto label_1d16f0;
        }
    }
    ctx->pc = 0x1D15B0u;
    // 0x1d15b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1d15b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d15b4: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1D15B4u;
    SET_GPR_U32(ctx, 31, 0x1D15BCu);
    ctx->pc = 0x1D15B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D15B4u;
    // 0x1d15b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1D15B4u, 0x1D15BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D15BCu;
label_1d15bc:
    // 0x1d15bc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1d15bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d15c0: 0x27a50190  addiu       $a1, $sp, 0x190
    ctx->pc = 0x1d15c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1d15c4: 0x27a20188  addiu       $v0, $sp, 0x188
    ctx->pc = 0x1d15c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x1d15c8: 0x27a60194  addiu       $a2, $sp, 0x194
    ctx->pc = 0x1d15c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x1d15cc: 0x27a70198  addiu       $a3, $sp, 0x198
    ctx->pc = 0x1d15ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x1d15d0: 0x27a8019c  addiu       $t0, $sp, 0x19C
    ctx->pc = 0x1d15d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    // 0x1d15d4: 0x27a901a0  addiu       $t1, $sp, 0x1A0
    ctx->pc = 0x1d15d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1d15d8: 0x27aa01a4  addiu       $t2, $sp, 0x1A4
    ctx->pc = 0x1d15d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x1d15dc: 0x27ab01a8  addiu       $t3, $sp, 0x1A8
    ctx->pc = 0x1d15dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x1d15e0: 0x8fb202c0  lw          $s2, 0x2C0($sp)
    ctx->pc = 0x1d15e0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x1d15e4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1d15e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1d15e8: 0x27b001bc  addiu       $s0, $sp, 0x1BC
    ctx->pc = 0x1d15e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    // 0x1d15ec: 0x27b402d8  addiu       $s4, $sp, 0x2D8
    ctx->pc = 0x1d15ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 728));
    // 0x1d15f0: 0x27b30180  addiu       $s3, $sp, 0x180
    ctx->pc = 0x1d15f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1d15f4: 0x27a3018c  addiu       $v1, $sp, 0x18C
    ctx->pc = 0x1d15f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x1d15f8: 0x27ac01ac  addiu       $t4, $sp, 0x1AC
    ctx->pc = 0x1d15f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 428));
    // 0x1d15fc: 0x27ad01b0  addiu       $t5, $sp, 0x1B0
    ctx->pc = 0x1d15fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1d1600: 0x27ae01b4  addiu       $t6, $sp, 0x1B4
    ctx->pc = 0x1d1600u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    // 0x1d1604: 0x27af01b8  addiu       $t7, $sp, 0x1B8
    ctx->pc = 0x1d1604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x1d1608: 0x27b101c0  addiu       $s1, $sp, 0x1C0
    ctx->pc = 0x1d1608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1d160c: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1d160cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1d1610: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1d1610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1d1614: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1d1614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1d1618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d161c: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x1d161cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x1d1620: 0x24455ba8  addiu       $a1, $v0, 0x5BA8
    ctx->pc = 0x1d1620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23464));
    // 0x1d1624: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1d1624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x1d1628: 0x27a602cc  addiu       $a2, $sp, 0x2CC
    ctx->pc = 0x1d1628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 716));
    // 0x1d162c: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x1d162cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x1d1630: 0x27a702d0  addiu       $a3, $sp, 0x2D0
    ctx->pc = 0x1d1630u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
    // 0x1d1634: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x1d1634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x1d1638: 0x27a802d4  addiu       $t0, $sp, 0x2D4
    ctx->pc = 0x1d1638u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 724));
    // 0x1d163c: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x1d163cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x1d1640: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1d1640u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1644: 0xafb00068  sw          $s0, 0x68($sp)
    ctx->pc = 0x1d1644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 16));
    // 0x1d1648: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x1d1648u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d164c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1d164cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1d1650: 0x27ab0184  addiu       $t3, $sp, 0x184
    ctx->pc = 0x1d1650u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x1d1654: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1d1654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x1d1658: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x1d1658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x1d165c: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x1d165cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x1d1660: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x1d1660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x1d1664: 0xafb10070  sw          $s1, 0x70($sp)
    ctx->pc = 0x1d1664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 17));
    // 0x1d1668: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1668u;
    SET_GPR_U32(ctx, 31, 0x1D1670u);
    ctx->pc = 0x1D166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1668u;
    // 0x1d166c: 0xafb20078  sw          $s2, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1668u, 0x1D1670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1670u;
label_1d1670:
    // 0x1d1670: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d1670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1674: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D1674u;
    {
        const bool branch_taken_0x1d1674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1674u;
        // 0x1d1678: 0x8fa402cc  lw          $a0, 0x2CC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1674) {
            ctx->pc = 0x1D16F8u;
            goto label_1d16f8;
        }
    }
    ctx->pc = 0x1D167Cu;
    // 0x1d167c: 0x8fa502c4  lw          $a1, 0x2C4($sp)
    ctx->pc = 0x1d167cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 708)));
    // 0x1d1680: 0x10850005  beq         $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1680u;
    {
        const bool branch_taken_0x1d1680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D1684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1680u;
        // 0x1d1684: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1680) {
            ctx->pc = 0x1D1698u;
            goto label_1d1698;
        }
    }
    ctx->pc = 0x1D1688u;
    // 0x1d1688: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1d1688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d168c: 0xc191fe6  jal         func_647F98
    ctx->pc = 0x1D168Cu;
    SET_GPR_U32(ctx, 31, 0x1D1694u);
    ctx->pc = 0x1D1690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D168Cu;
    // 0x1d1690: 0x24070063  addiu       $a3, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x647F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x647F98u, 0x1D168Cu, 0x1D1694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1694u;
label_1d1694:
    // 0x1d1694: 0xafa202d8  sw          $v0, 0x2D8($sp)
    ctx->pc = 0x1d1694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 728), GPR_U32(ctx, 2));
label_1d1698:
    // 0x1d1698: 0x9383d7e3  lbu         $v1, -0x281D($gp)
    ctx->pc = 0x1d1698u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957027)));
    // 0x1d169c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d169cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d16a0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D16A0u;
    {
        const bool branch_taken_0x1d16a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D16A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D16A0u;
        // 0x1d16a4: 0x8fa602cc  lw          $a2, 0x2CC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d16a0) {
            ctx->pc = 0x1D16C4u;
            goto label_1d16c4;
        }
    }
    ctx->pc = 0x1D16A8u;
    // 0x1d16a8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1d16a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d16ac: 0x8fa702d0  lw          $a3, 0x2D0($sp)
    ctx->pc = 0x1d16acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x1d16b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1d16b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d16b4: 0x8fa802d4  lw          $t0, 0x2D4($sp)
    ctx->pc = 0x1d16b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 724)));
    // 0x1d16b8: 0xc06ad34  jal         func_1AB4D0
    ctx->pc = 0x1D16B8u;
    SET_GPR_U32(ctx, 31, 0x1D16C0u);
    ctx->pc = 0x1D16BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D16B8u;
    // 0x1d16bc: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB4D0u, 0x1D16B8u, 0x1D16C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D16C0u;
label_1d16c0:
    // 0x1d16c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d16c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d16c4:
    // 0x1d16c4: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D16C4u;
    {
        const bool branch_taken_0x1d16c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D16C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D16C4u;
        // 0x1d16c8: 0x152080  sll         $a0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d16c4) {
            ctx->pc = 0x1D16F8u;
            goto label_1d16f8;
        }
    }
    ctx->pc = 0x1D16CCu;
    // 0x1d16cc: 0x8fa302d8  lw          $v1, 0x2D8($sp)
    ctx->pc = 0x1d16ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 728)));
    // 0x1d16d0: 0x2e42821  addu        $a1, $s7, $a0
    ctx->pc = 0x1d16d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x1d16d4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1d16d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d16d8: 0x3c42021  addu        $a0, $fp, $a0
    ctx->pc = 0x1d16d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x1d16dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d16dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d16e0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1d16e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1d16e4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d16e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d16e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d16e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d16ec: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1d16ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1d16f0:
    // 0x1d16f0: 0x1200ff9f  beqz        $s0, . + 4 + (-0x61 << 2)
    ctx->pc = 0x1D16F0u;
    {
        const bool branch_taken_0x1d16f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D16F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D16F0u;
        // 0x1d16f4: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d16f0) {
            ctx->pc = 0x1D1570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d1570;
        }
    }
    ctx->pc = 0x1D16F8u;
label_1d16f8:
    // 0x1d16f8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D16F8u;
    {
        const bool branch_taken_0x1d16f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D16FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D16F8u;
        // 0x1d16fc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d16f8) {
            ctx->pc = 0x1D171Cu;
            goto label_1d171c;
        }
    }
    ctx->pc = 0x1D1700u;
    // 0x1d1700: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d1700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d1704: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1704u;
    {
        const bool branch_taken_0x1d1704 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D1708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1704u;
        // 0x1d1708: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1704) {
            ctx->pc = 0x1D171Cu;
            goto label_1d171c;
        }
    }
    ctx->pc = 0x1D170Cu;
    // 0x1d170c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D170Cu;
    {
        const bool branch_taken_0x1d170c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D1710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D170Cu;
        // 0x1d1710: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d170c) {
            ctx->pc = 0x1D171Cu;
            goto label_1d171c;
        }
    }
    ctx->pc = 0x1D1714u;
    // 0x1d1714: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1714u;
    {
        const bool branch_taken_0x1d1714 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D1718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1714u;
        // 0x1d1718: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1714) {
            ctx->pc = 0x1D1724u;
            goto label_1d1724;
        }
    }
    ctx->pc = 0x1D171Cu;
label_1d171c:
    // 0x1d171c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d171cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d1720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d1724:
    // 0x1d1724: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1724u;
    {
        const bool branch_taken_0x1d1724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D1728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1724u;
        // 0x1d1728: 0x8fa20170  lw          $v0, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1724) {
            ctx->pc = 0x1D1744u;
            goto label_1d1744;
        }
    }
    ctx->pc = 0x1D172Cu;
    // 0x1d172c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D172Cu;
    {
        const bool branch_taken_0x1d172c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D172Cu;
        // 0x1d1730: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d172c) {
            ctx->pc = 0x1D1754u;
            goto label_1d1754;
        }
    }
    ctx->pc = 0x1D1734u;
    // 0x1d1734: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D1734u;
    SET_GPR_U32(ctx, 31, 0x1D173Cu);
    ctx->pc = 0x1D1738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1734u;
    // 0x1d1738: 0x27a40170  addiu       $a0, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D1734u, 0x1D173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D173Cu;
label_1d173c:
    // 0x1d173c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D173Cu;
    {
        const bool branch_taken_0x1d173c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D173Cu;
        // 0x1d1740: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d173c) {
            ctx->pc = 0x1D1754u;
            goto label_1d1754;
        }
    }
    ctx->pc = 0x1D1744u;
label_1d1744:
    // 0x1d1744: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1744u;
    {
        const bool branch_taken_0x1d1744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1744) {
            ctx->pc = 0x1D1754u;
            goto label_1d1754;
        }
    }
    ctx->pc = 0x1D174Cu;
    // 0x1d174c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D174Cu;
    SET_GPR_U32(ctx, 31, 0x1D1754u);
    ctx->pc = 0x1D1750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D174Cu;
    // 0x1d1750: 0x27a40170  addiu       $a0, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D174Cu, 0x1D1754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1754u;
label_1d1754:
    // 0x1d1754: 0x16000083  bnez        $s0, . + 4 + (0x83 << 2)
    ctx->pc = 0x1D1754u;
    {
        const bool branch_taken_0x1d1754 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1754u;
        // 0x1d1758: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1754) {
            ctx->pc = 0x1D1964u;
            goto label_1d1964;
        }
    }
    ctx->pc = 0x1D175Cu;
    // 0x1d175c: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x1d175cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1760: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1d1760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1764: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d1764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1768: 0x27a80270  addiu       $t0, $sp, 0x270
    ctx->pc = 0x1d1768u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x1d176c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1d176cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1770: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x1d1770u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1d1774: 0x0  nop
    ctx->pc = 0x1d1774u;
    // NOP
label_1d1778:
    // 0x1d1778: 0x1241021  addu        $v0, $t1, $a0
    ctx->pc = 0x1d1778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x1d177c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1d177cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d1780: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1780u;
    {
        const bool branch_taken_0x1d1780 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1780u;
        // 0x1d1784: 0xa41821  addu        $v1, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1780) {
            ctx->pc = 0x1D17A8u;
            goto label_1d17a8;
        }
    }
    ctx->pc = 0x1D1788u;
    // 0x1d1788: 0x50ca0001  beql        $a2, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D1788u;
    {
        const bool branch_taken_0x1d1788 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 10));
        if (branch_taken_0x1d1788) {
            ctx->pc = 0x1D178Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1788u;
            // 0x1d178c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1790u;
            goto label_1d1790;
        }
    }
    ctx->pc = 0x1D1790u;
label_1d1790:
    // 0x1d1790: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d1790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d1794: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x1d1794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x1d1798: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x1d1798u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d179c: 0x1012  mflo        $v0
    ctx->pc = 0x1d179cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d17a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D17A0u;
    {
        const bool branch_taken_0x1d17a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D17A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D17A0u;
        // 0x1d17a4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d17a0) {
            ctx->pc = 0x1D17B0u;
            goto label_1d17b0;
        }
    }
    ctx->pc = 0x1D17A8u;
label_1d17a8:
    // 0x1d17a8: 0x1041021  addu        $v0, $t0, $a0
    ctx->pc = 0x1d17a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x1d17ac: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1d17acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1d17b0:
    // 0x1d17b0: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1d17b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d17b4: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1d17b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d17b8: 0x2ce30011  sltiu       $v1, $a3, 0x11
    ctx->pc = 0x1d17b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d17bc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D17BCu;
    {
        const bool branch_taken_0x1d17bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D17C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D17BCu;
        // 0x1d17c0: 0x72080  sll         $a0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d17bc) {
            ctx->pc = 0x1D1778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d1778;
        }
    }
    ctx->pc = 0x1D17C4u;
    // 0x1d17c4: 0x8fb501e4  lw          $s5, 0x1E4($sp)
    ctx->pc = 0x1d17c4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1d17c8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d17c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d17cc: 0x8fb401e8  lw          $s4, 0x1E8($sp)
    ctx->pc = 0x1d17ccu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1d17d0: 0x24a55d48  addiu       $a1, $a1, 0x5D48
    ctx->pc = 0x1d17d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23880));
    // 0x1d17d4: 0x8fb301ec  lw          $s3, 0x1EC($sp)
    ctx->pc = 0x1d17d4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1d17d8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1d17d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d17dc: 0x8fa201f0  lw          $v0, 0x1F0($sp)
    ctx->pc = 0x1d17dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1d17e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d17e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d17e4: 0x8fa301f4  lw          $v1, 0x1F4($sp)
    ctx->pc = 0x1d17e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1d17e8: 0x8fa701f8  lw          $a3, 0x1F8($sp)
    ctx->pc = 0x1d17e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1d17ec: 0x8fa801fc  lw          $t0, 0x1FC($sp)
    ctx->pc = 0x1d17ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x1d17f0: 0x8fa90200  lw          $t1, 0x200($sp)
    ctx->pc = 0x1d17f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1d17f4: 0x8faa0204  lw          $t2, 0x204($sp)
    ctx->pc = 0x1d17f4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1d17f8: 0x8fab0208  lw          $t3, 0x208($sp)
    ctx->pc = 0x1d17f8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x1d17fc: 0x8fac020c  lw          $t4, 0x20C($sp)
    ctx->pc = 0x1d17fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x1d1800: 0x8fad0210  lw          $t5, 0x210($sp)
    ctx->pc = 0x1d1800u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1d1804: 0x8fae0220  lw          $t6, 0x220($sp)
    ctx->pc = 0x1d1804u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1d1808: 0x8faf0224  lw          $t7, 0x224($sp)
    ctx->pc = 0x1d1808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x1d180c: 0x8fb00228  lw          $s0, 0x228($sp)
    ctx->pc = 0x1d180cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x1d1810: 0x8fb1022c  lw          $s1, 0x22C($sp)
    ctx->pc = 0x1d1810u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
    // 0x1d1814: 0x8fb20230  lw          $s2, 0x230($sp)
    ctx->pc = 0x1d1814u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1d1818: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x1d1818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x1d181c: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x1d181cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    // 0x1d1820: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x1d1820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x1d1824: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1d1824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1d1828: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x1d1828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x1d182c: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1d182cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x1d1830: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1d1830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1d1834: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x1d1834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x1d1838: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x1d1838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x1d183c: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x1d183cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x1d1840: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x1d1840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x1d1844: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x1d1844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x1d1848: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x1d1848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    // 0x1d184c: 0xafaf0068  sw          $t7, 0x68($sp)
    ctx->pc = 0x1d184cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
    // 0x1d1850: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x1d1850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    // 0x1d1854: 0xafb10078  sw          $s1, 0x78($sp)
    ctx->pc = 0x1d1854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 17));
    // 0x1d1858: 0xafb20080  sw          $s2, 0x80($sp)
    ctx->pc = 0x1d1858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 18));
    // 0x1d185c: 0x8fa20234  lw          $v0, 0x234($sp)
    ctx->pc = 0x1d185cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x1d1860: 0x8fa30238  lw          $v1, 0x238($sp)
    ctx->pc = 0x1d1860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x1d1864: 0x8fa7023c  lw          $a3, 0x23C($sp)
    ctx->pc = 0x1d1864u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
    // 0x1d1868: 0x8fa80240  lw          $t0, 0x240($sp)
    ctx->pc = 0x1d1868u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1d186c: 0x8fa90244  lw          $t1, 0x244($sp)
    ctx->pc = 0x1d186cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x1d1870: 0x8faa0248  lw          $t2, 0x248($sp)
    ctx->pc = 0x1d1870u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x1d1874: 0x8fab024c  lw          $t3, 0x24C($sp)
    ctx->pc = 0x1d1874u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x1d1878: 0x8fac0250  lw          $t4, 0x250($sp)
    ctx->pc = 0x1d1878u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1d187c: 0x8fad0254  lw          $t5, 0x254($sp)
    ctx->pc = 0x1d187cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
    // 0x1d1880: 0x8fae0258  lw          $t6, 0x258($sp)
    ctx->pc = 0x1d1880u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x1d1884: 0x8faf025c  lw          $t7, 0x25C($sp)
    ctx->pc = 0x1d1884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
    // 0x1d1888: 0x8fb00260  lw          $s0, 0x260($sp)
    ctx->pc = 0x1d1888u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1d188c: 0x8fb10270  lw          $s1, 0x270($sp)
    ctx->pc = 0x1d188cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1d1890: 0x8fb20274  lw          $s2, 0x274($sp)
    ctx->pc = 0x1d1890u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 628)));
    // 0x1d1894: 0x8fb30278  lw          $s3, 0x278($sp)
    ctx->pc = 0x1d1894u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 632)));
    // 0x1d1898: 0x8fb4027c  lw          $s4, 0x27C($sp)
    ctx->pc = 0x1d1898u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 636)));
    // 0x1d189c: 0x8fb50280  lw          $s5, 0x280($sp)
    ctx->pc = 0x1d189cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1d18a0: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1d18a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1d18a4: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x1d18a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x1d18a8: 0xafa70098  sw          $a3, 0x98($sp)
    ctx->pc = 0x1d18a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 7));
    // 0x1d18ac: 0xafa800a0  sw          $t0, 0xA0($sp)
    ctx->pc = 0x1d18acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 8));
    // 0x1d18b0: 0xafa900a8  sw          $t1, 0xA8($sp)
    ctx->pc = 0x1d18b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 9));
    // 0x1d18b4: 0xafaa00b0  sw          $t2, 0xB0($sp)
    ctx->pc = 0x1d18b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 10));
    // 0x1d18b8: 0xafab00b8  sw          $t3, 0xB8($sp)
    ctx->pc = 0x1d18b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 11));
    // 0x1d18bc: 0xafac00c0  sw          $t4, 0xC0($sp)
    ctx->pc = 0x1d18bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 12));
    // 0x1d18c0: 0xafad00c8  sw          $t5, 0xC8($sp)
    ctx->pc = 0x1d18c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 13));
    // 0x1d18c4: 0xafae00d0  sw          $t6, 0xD0($sp)
    ctx->pc = 0x1d18c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 14));
    // 0x1d18c8: 0xafaf00d8  sw          $t7, 0xD8($sp)
    ctx->pc = 0x1d18c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 15));
    // 0x1d18cc: 0xafb000e0  sw          $s0, 0xE0($sp)
    ctx->pc = 0x1d18ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 16));
    // 0x1d18d0: 0xafb100e8  sw          $s1, 0xE8($sp)
    ctx->pc = 0x1d18d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 17));
    // 0x1d18d4: 0xafb200f0  sw          $s2, 0xF0($sp)
    ctx->pc = 0x1d18d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 18));
    // 0x1d18d8: 0xafb300f8  sw          $s3, 0xF8($sp)
    ctx->pc = 0x1d18d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 19));
    // 0x1d18dc: 0xafb40100  sw          $s4, 0x100($sp)
    ctx->pc = 0x1d18dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 20));
    // 0x1d18e0: 0xafb50108  sw          $s5, 0x108($sp)
    ctx->pc = 0x1d18e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 21));
    // 0x1d18e4: 0x8fb0029c  lw          $s0, 0x29C($sp)
    ctx->pc = 0x1d18e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 668)));
    // 0x1d18e8: 0x8fa20284  lw          $v0, 0x284($sp)
    ctx->pc = 0x1d18e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 644)));
    // 0x1d18ec: 0x8fa30288  lw          $v1, 0x288($sp)
    ctx->pc = 0x1d18ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 648)));
    // 0x1d18f0: 0x8fac028c  lw          $t4, 0x28C($sp)
    ctx->pc = 0x1d18f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 652)));
    // 0x1d18f4: 0x8fad0290  lw          $t5, 0x290($sp)
    ctx->pc = 0x1d18f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x1d18f8: 0x8fae0294  lw          $t6, 0x294($sp)
    ctx->pc = 0x1d18f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 660)));
    // 0x1d18fc: 0x8faf0298  lw          $t7, 0x298($sp)
    ctx->pc = 0x1d18fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 664)));
    // 0x1d1900: 0x8fb102a0  lw          $s1, 0x2A0($sp)
    ctx->pc = 0x1d1900u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x1d1904: 0x8fb202a4  lw          $s2, 0x2A4($sp)
    ctx->pc = 0x1d1904u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 676)));
    // 0x1d1908: 0x8fb302a8  lw          $s3, 0x2A8($sp)
    ctx->pc = 0x1d1908u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 680)));
    // 0x1d190c: 0x8fb402ac  lw          $s4, 0x2AC($sp)
    ctx->pc = 0x1d190cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 684)));
    // 0x1d1910: 0x8fb502b0  lw          $s5, 0x2B0($sp)
    ctx->pc = 0x1d1910u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x1d1914: 0x8fa701d0  lw          $a3, 0x1D0($sp)
    ctx->pc = 0x1d1914u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1d1918: 0x8fa801d4  lw          $t0, 0x1D4($sp)
    ctx->pc = 0x1d1918u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1d191c: 0x8fa901d8  lw          $t1, 0x1D8($sp)
    ctx->pc = 0x1d191cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x1d1920: 0x8faa01dc  lw          $t2, 0x1DC($sp)
    ctx->pc = 0x1d1920u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1d1924: 0x8fab01e0  lw          $t3, 0x1E0($sp)
    ctx->pc = 0x1d1924u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1d1928: 0xafb00140  sw          $s0, 0x140($sp)
    ctx->pc = 0x1d1928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 16));
    // 0x1d192c: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x1d192cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x1d1930: 0xafa30118  sw          $v1, 0x118($sp)
    ctx->pc = 0x1d1930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 3));
    // 0x1d1934: 0xafac0120  sw          $t4, 0x120($sp)
    ctx->pc = 0x1d1934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 12));
    // 0x1d1938: 0xafad0128  sw          $t5, 0x128($sp)
    ctx->pc = 0x1d1938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 13));
    // 0x1d193c: 0xafae0130  sw          $t6, 0x130($sp)
    ctx->pc = 0x1d193cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 14));
    // 0x1d1940: 0xafaf0138  sw          $t7, 0x138($sp)
    ctx->pc = 0x1d1940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 15));
    // 0x1d1944: 0xafb10148  sw          $s1, 0x148($sp)
    ctx->pc = 0x1d1944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 17));
    // 0x1d1948: 0xafb20150  sw          $s2, 0x150($sp)
    ctx->pc = 0x1d1948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 18));
    // 0x1d194c: 0xafb30158  sw          $s3, 0x158($sp)
    ctx->pc = 0x1d194cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 19));
    // 0x1d1950: 0xafb40160  sw          $s4, 0x160($sp)
    ctx->pc = 0x1d1950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 20));
    // 0x1d1954: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1954u;
    SET_GPR_U32(ctx, 31, 0x1D195Cu);
    ctx->pc = 0x1D1958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1954u;
    // 0x1d1958: 0xafb50168  sw          $s5, 0x168($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1954u, 0x1D195Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D195Cu;
label_1d195c:
    // 0x1d195c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d195cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1960: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d1960u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d1964:
    // 0x1d1964: 0x7bb10360  lq          $s1, 0x360($sp)
    ctx->pc = 0x1d1964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x1d1968: 0x7bb00370  lq          $s0, 0x370($sp)
    ctx->pc = 0x1d1968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x1d196c: 0x7bb20350  lq          $s2, 0x350($sp)
    ctx->pc = 0x1d196cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x1d1970: 0x7bb30340  lq          $s3, 0x340($sp)
    ctx->pc = 0x1d1970u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x1d1974: 0x7bb40330  lq          $s4, 0x330($sp)
    ctx->pc = 0x1d1974u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x1d1978: 0x7bb50320  lq          $s5, 0x320($sp)
    ctx->pc = 0x1d1978u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x1d197c: 0x7bb60310  lq          $s6, 0x310($sp)
    ctx->pc = 0x1d197cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x1d1980: 0x7bb70300  lq          $s7, 0x300($sp)
    ctx->pc = 0x1d1980u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x1d1984: 0x7bbe02f0  lq          $fp, 0x2F0($sp)
    ctx->pc = 0x1d1984u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x1d1988: 0xdfbf02e0  ld          $ra, 0x2E0($sp)
    ctx->pc = 0x1d1988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x1d198c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D198Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D198Cu;
        // 0x1d1990: 0x27bd0380  addiu       $sp, $sp, 0x380 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D198Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1994u;
    // 0x1d1994: 0x0  nop
    ctx->pc = 0x1d1994u;
    // NOP
}
