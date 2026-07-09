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

// Function: sub_004B14E8
// Address: 0x4b14e8 - 0x4b1890
void sub_004B14E8_0x4b14e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B14E8_0x4b14e8");
#endif

    switch (ctx->pc) {
        case 0x4b154cu: goto label_4b154c;
        case 0x4b1588u: goto label_4b1588;
        case 0x4b15a4u: goto label_4b15a4;
        case 0x4b1600u: goto label_4b1600;
        case 0x4b1758u: goto label_4b1758;
        case 0x4b1790u: goto label_4b1790;
        case 0x4b17a0u: goto label_4b17a0;
        case 0x4b17ccu: goto label_4b17cc;
        case 0x4b17f4u: goto label_4b17f4;
        default: break;
    }

    ctx->pc = 0x4b14e8u;

label_4b14e8:
    // 0x4b14e8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4b14e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4b14ec: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4b14ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4b14f0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4b14f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4b14f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4b14f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b14f8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4b14f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4b14fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4b14fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4b1500: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4b1500u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1504: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4b1504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4b1508: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4b1508u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b150c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4b150cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4b1510: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x4b1510u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1514: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4b1514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4b1518: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4b1518u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b151c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x4b151cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x4b1520: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4b1520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4b1524: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4b1524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4b1528: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b1528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b152c: 0x90a203fe  lbu         $v0, 0x3FE($a1)
    ctx->pc = 0x4b152cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1022)));
    // 0x4b1530: 0x90a303ff  lbu         $v1, 0x3FF($a1)
    ctx->pc = 0x4b1530u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1023)));
    // 0x4b1534: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x4b1534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x4b1538: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b1538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b153c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b153cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b1540: 0x2f200  sll         $fp, $v0, 8
    ctx->pc = 0x4b1540u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x4b1544: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B1544u;
    SET_GPR_U32(ctx, 31, 0x4B154Cu);
    ctx->pc = 0x4B1548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1544u;
    // 0x4b1548: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B1544u, 0x4B154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B154Cu;
label_4b154c:
    // 0x4b154c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4b154cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1550: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x4b1550u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
    // 0x4b1554: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x4b1554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x4b1558: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4b1558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4b155c: 0x96830000  lhu         $v1, 0x0($s4)
    ctx->pc = 0x4b155cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4b1560: 0x5e102a  slt         $v0, $v0, $fp
    ctx->pc = 0x4b1560u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x4b1564: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4b1564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4b1568: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x4B1568u;
    {
        const bool branch_taken_0x4b1568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1568u;
        // 0x4b156c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1568) {
            ctx->pc = 0x4B162Cu;
            goto label_4b162c;
        }
    }
    ctx->pc = 0x4B1570u;
    // 0x4b1570: 0x26820008  addiu       $v0, $s4, 0x8
    ctx->pc = 0x4b1570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x4b1574: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x4b1574u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x4b1578: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x4b1578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x4b157c: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x4b157cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x4b1580: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x4b1580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4b1584: 0x0  nop
    ctx->pc = 0x4b1584u;
    // NOP
label_4b1588:
    // 0x4b1588: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x4b1588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x4b158c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4b158cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b1590: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4b1590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4b1594: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x4b1594u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b1598: 0x246503fc  addiu       $a1, $v1, 0x3FC
    ctx->pc = 0x4b1598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1020));
    // 0x4b159c: 0xc12c522  jal         func_4B1488
    ctx->pc = 0x4B159Cu;
    SET_GPR_U32(ctx, 31, 0x4B15A4u);
    ctx->pc = 0x4B15A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B159Cu;
    // 0x4b15a0: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1488u, 0x4B159Cu, 0x4B15A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B15A4u;
label_4b15a4:
    // 0x4b15a4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4B15A4u;
    {
        const bool branch_taken_0x4b15a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B15A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B15A4u;
        // 0x4b15a8: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b15a4) {
            ctx->pc = 0x4B1618u;
            goto label_4b1618;
        }
    }
    ctx->pc = 0x4B15ACu;
    // 0x4b15ac: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x4b15acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4b15b0: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x4b15b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b15b4: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x4B15B4u;
    {
        const bool branch_taken_0x4b15b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b15b4) {
            ctx->pc = 0x4B15B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B15B4u;
            // 0x4b15b8: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B161Cu;
            goto label_4b161c;
        }
    }
    ctx->pc = 0x4B15BCu;
    // 0x4b15bc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x4b15bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4b15c0: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x4b15c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x4b15c4: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x4B15C4u;
    {
        const bool branch_taken_0x4b15c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b15c4) {
            ctx->pc = 0x4B15C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B15C4u;
            // 0x4b15c8: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B161Cu;
            goto label_4b161c;
        }
    }
    ctx->pc = 0x4B15CCu;
    // 0x4b15cc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4b15ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b15d0: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4b15d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4b15d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b15d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b15d8: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x4b15d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x4b15dc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x4b15dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b15e0: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x4b15e0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x4b15e4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x4b15e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4b15e8: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4B15E8u;
    {
        const bool branch_taken_0x4b15e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B15ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B15E8u;
        // 0x4b15ec: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b15e8) {
            ctx->pc = 0x4B1618u;
            goto label_4b1618;
        }
    }
    ctx->pc = 0x4B15F0u;
    // 0x4b15f0: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B15F0u;
    {
        const bool branch_taken_0x4b15f0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B15F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B15F0u;
        // 0x4b15f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b15f0) {
            ctx->pc = 0x4B160Cu;
            goto label_4b160c;
        }
    }
    ctx->pc = 0x4B15F8u;
    // 0x4b15f8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4B15F8u;
    SET_GPR_U32(ctx, 31, 0x4B1600u);
    ctx->pc = 0x4B15FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B15F8u;
    // 0x4b15fc: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4B15F8u, 0x4B1600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1600u;
label_4b1600:
    // 0x4b1600: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x4b1600u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x4b1604: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B1604u;
    {
        const bool branch_taken_0x4b1604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1604u;
        // 0x4b1608: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1604) {
            ctx->pc = 0x4B1618u;
            goto label_4b1618;
        }
    }
    ctx->pc = 0x4B160Cu;
label_4b160c:
    // 0x4b160c: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x4b160cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1610: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x4b1610u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1614: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x4b1614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4b1618:
    // 0x4b1618: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x4b1618u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
label_4b161c:
    // 0x4b161c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x4b161cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4b1620: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4b1620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4b1624: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x4B1624u;
    {
        const bool branch_taken_0x4b1624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B1628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1624u;
        // 0x4b1628: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1624) {
            ctx->pc = 0x4B1588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b1588;
        }
    }
    ctx->pc = 0x4B162Cu;
label_4b162c:
    // 0x4b162c: 0x52a0002b  beql        $s5, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x4B162Cu;
    {
        const bool branch_taken_0x4b162c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b162c) {
            ctx->pc = 0x4B1630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B162Cu;
            // 0x4b1630: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B16DCu;
            goto label_4b16dc;
        }
    }
    ctx->pc = 0x4B1634u;
    // 0x4b1634: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x4b1634u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4b1638: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x4b1638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4b163c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4B163Cu;
    {
        const bool branch_taken_0x4b163c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B163Cu;
        // 0x4b1640: 0x3c0400ff  lui         $a0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b163c) {
            ctx->pc = 0x4B16D8u;
            goto label_4b16d8;
        }
    }
    ctx->pc = 0x4B1644u;
    // 0x4b1644: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x4b1644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x4b1648: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4b1648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4b164c: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4b164cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4b1650: 0x3c21023  subu        $v0, $fp, $v0
    ctx->pc = 0x4b1650u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4b1654: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4b1654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4b1658: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4b1658u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b165c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4B165Cu;
    {
        const bool branch_taken_0x4b165c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B1660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B165Cu;
        // 0x4b1660: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b165c) {
            ctx->pc = 0x4B1688u;
            goto label_4b1688;
        }
    }
    ctx->pc = 0x4B1664u;
    // 0x4b1664: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4b1664u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b1668: 0x0  nop
    ctx->pc = 0x4b1668u;
    // NOP
    // 0x4b166c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4b166cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4b1670: 0xc6a10018  lwc1        $f1, 0x18($s5)
    ctx->pc = 0x4b1670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b1674: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4b1674u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4b1678: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4b1678u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4b167c: 0xe6c10000  swc1        $f1, 0x0($s6)
    ctx->pc = 0x4b167cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x4b1680: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4B1680u;
    {
        const bool branch_taken_0x4b1680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1680u;
        // 0x4b1684: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1680) {
            ctx->pc = 0x4B16C0u;
            goto label_4b16c0;
        }
    }
    ctx->pc = 0x4B1688u;
label_4b1688:
    // 0x4b1688: 0x21023  negu        $v0, $v0
    ctx->pc = 0x4b1688u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x4b168c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4b168cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4b1690: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x4b1690u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x4b1694: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4b1694u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b1698: 0x0  nop
    ctx->pc = 0x4b1698u;
    // NOP
    // 0x4b169c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4b169cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4b16a0: 0xc6a10018  lwc1        $f1, 0x18($s5)
    ctx->pc = 0x4b16a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b16a4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4b16a4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4b16a8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4b16a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4b16ac: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4b16acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4b16b0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x4b16b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x4b16b4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4b16b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4b16b8: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x4b16b8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x4b16bc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4b16bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4b16c0:
    // 0x4b16c0: 0x904303fc  lbu         $v1, 0x3FC($v0)
    ctx->pc = 0x4b16c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1020)));
    // 0x4b16c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4b16c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b16c8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B16C8u;
    {
        const bool branch_taken_0x4b16c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b16c8) {
            ctx->pc = 0x4B16CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B16C8u;
            // 0x4b16cc: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B16DCu;
            goto label_4b16dc;
        }
    }
    ctx->pc = 0x4B16D0u;
    // 0x4b16d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4B16D0u;
    {
        const bool branch_taken_0x4b16d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B16D0u;
        // 0x4b16d4: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b16d0) {
            ctx->pc = 0x4B16E0u;
            goto label_4b16e0;
        }
    }
    ctx->pc = 0x4B16D8u;
label_4b16d8:
    // 0x4b16d8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4b16d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b16dc:
    // 0x4b16dc: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x4b16dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_4b16e0:
    // 0x4b16e0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4b16e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4b16e4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4b16e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b16e8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4b16e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b16ec: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4b16ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b16f0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4b16f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b16f4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4b16f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b16f8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4b16f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b16fc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4b16fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b1700: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4b1700u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b1704: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b1704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b1708: 0x3e00008  jr          $ra
    ctx->pc = 0x4B1708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1708u;
        // 0x4b170c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B1708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B1710u;
    // 0x4b1710: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4b1710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4b1714: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4b1714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4b1718: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4b1718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4b171c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4b171cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1720: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4b1720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4b1724: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4b1724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1728: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4b1728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4b172c: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x4b172cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b1730: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4b1730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4b1734: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b1734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1738: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4b1738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4b173c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4b173cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1740: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4b1740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4b1744: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4b1744u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1748: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b1748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b174c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4b174cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1750: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B1750u;
    SET_GPR_U32(ctx, 31, 0x4B1758u);
    ctx->pc = 0x4B1754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1750u;
    // 0x4b1754: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B1750u, 0x4B1758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1758u;
label_4b1758:
    // 0x4b1758: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4b1758u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b175c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b175cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b1760: 0x52020041  beql        $s0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4B1760u;
    {
        const bool branch_taken_0x4b1760 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b1760) {
            ctx->pc = 0x4B1764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B1760u;
            // 0x4b1764: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B1868u;
            goto label_4b1868;
        }
    }
    ctx->pc = 0x4B1768u;
    // 0x4b1768: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B1768u;
    {
        const bool branch_taken_0x4b1768 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1768u;
        // 0x4b176c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1768) {
            ctx->pc = 0x4B1780u;
            goto label_4b1780;
        }
    }
    ctx->pc = 0x4B1770u;
    // 0x4b1770: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4B1770u;
    {
        const bool branch_taken_0x4b1770 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B1774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1770u;
        // 0x4b1774: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1770) {
            ctx->pc = 0x4B17ECu;
            goto label_4b17ec;
        }
    }
    ctx->pc = 0x4B1778u;
    // 0x4b1778: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x4B1778u;
    {
        const bool branch_taken_0x4b1778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B177Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1778u;
        // 0x4b177c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1778) {
            ctx->pc = 0x4B186Cu;
            goto label_4b186c;
        }
    }
    ctx->pc = 0x4B1780u;
label_4b1780:
    // 0x4b1780: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4b1780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4b1784: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b1784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1788: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4B1788u;
    SET_GPR_U32(ctx, 31, 0x4B1790u);
    ctx->pc = 0x4B178Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1788u;
    // 0x4b178c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4B1788u, 0x4B1790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1790u;
label_4b1790:
    // 0x4b1790: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4b1790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1794: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4b1794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1798: 0xc12c53a  jal         func_4B14E8
    ctx->pc = 0x4B1798u;
    SET_GPR_U32(ctx, 31, 0x4B17A0u);
    ctx->pc = 0x4B179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1798u;
    // 0x4b179c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B14E8u;
    goto label_4b14e8;
    ctx->pc = 0x4B17A0u;
label_4b17a0:
    // 0x4b17a0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4b17a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4b17a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b17a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b17a8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b17a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b17ac: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4b17acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4b17b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4b17b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b17b4: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4b17b4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b17b8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4b17b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b17bc: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4b17bcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b17c0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4b17c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b17c4: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B17C4u;
    SET_GPR_U32(ctx, 31, 0x4B17CCu);
    ctx->pc = 0x4B17C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B17C4u;
    // 0x4b17c8: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B17C4u, 0x4B17CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B17CCu;
label_4b17cc:
    // 0x4b17cc: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4b17ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x4b17d0: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4b17d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4b17d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4b17d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b17d8: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x4b17d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    // 0x4b17dc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4b17dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b17e0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4b17e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4b17e4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4B17E4u;
    {
        const bool branch_taken_0x4b17e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B17E4u;
        // 0x4b17e8: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b17e4) {
            ctx->pc = 0x4B1864u;
            goto label_4b1864;
        }
    }
    ctx->pc = 0x4B17ECu;
label_4b17ec:
    // 0x4b17ec: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B17ECu;
    SET_GPR_U32(ctx, 31, 0x4B17F4u);
    ctx->pc = 0x4B17F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B17ECu;
    // 0x4b17f0: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B17ECu, 0x4B17F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B17F4u;
label_4b17f4:
    // 0x4b17f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b17f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b17f8: 0x1452001b  bne         $v0, $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x4B17F8u;
    {
        const bool branch_taken_0x4b17f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4B17FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B17F8u;
        // 0x4b17fc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b17f8) {
            ctx->pc = 0x4B1868u;
            goto label_4b1868;
        }
    }
    ctx->pc = 0x4B1800u;
    // 0x4b1800: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4b1800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b1804: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x4b1804u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x4b1808: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b1808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4b180c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x4b180cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x4b1810: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x4b1810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b1814: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4b1814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b1818: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b1818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4b181c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4b181cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4b1820: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b1820u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x4b1824: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x4b1824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b1828: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4b1828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b182c: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x4b182cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b1830: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x4b1830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x4b1834: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4b1834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4b1838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b1838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4b183c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4b183cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4b1840: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x4b1840u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x4b1844: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4b1844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b1848: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x4b1848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4b184c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B184Cu;
    {
        const bool branch_taken_0x4b184c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B184Cu;
        // 0x4b1850: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b184c) {
            ctx->pc = 0x4B186Cu;
            goto label_4b186c;
        }
    }
    ctx->pc = 0x4B1854u;
    // 0x4b1854: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b1854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4b1858: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4b1858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4b185c: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b185cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x4b1860: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x4b1860u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
label_4b1864:
    // 0x4b1864: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4b1864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4b1868:
    // 0x4b1868: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b1868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b186c:
    // 0x4b186c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4b186cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b1870: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4b1870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b1874: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4b1874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b1878: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4b1878u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b187c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4b187cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b1880: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4b1880u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b1884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b1884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b1888: 0x3e00008  jr          $ra
    ctx->pc = 0x4B1888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1888u;
        // 0x4b188c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B1888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B1890u;
}
