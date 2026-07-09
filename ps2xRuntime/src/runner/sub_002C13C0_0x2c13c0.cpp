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

// Function: sub_002C13C0
// Address: 0x2c13c0 - 0x2c17f8
void sub_002C13C0_0x2c13c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C13C0_0x2c13c0");
#endif

    switch (ctx->pc) {
        case 0x2c13e0u: goto label_2c13e0;
        case 0x2c13e8u: goto label_2c13e8;
        case 0x2c13f0u: goto label_2c13f0;
        case 0x2c1420u: goto label_2c1420;
        case 0x2c1438u: goto label_2c1438;
        case 0x2c1440u: goto label_2c1440;
        case 0x2c1448u: goto label_2c1448;
        case 0x2c1450u: goto label_2c1450;
        case 0x2c1464u: goto label_2c1464;
        case 0x2c146cu: goto label_2c146c;
        case 0x2c1474u: goto label_2c1474;
        case 0x2c1484u: goto label_2c1484;
        case 0x2c1490u: goto label_2c1490;
        case 0x2c14c4u: goto label_2c14c4;
        case 0x2c1538u: goto label_2c1538;
        case 0x2c1558u: goto label_2c1558;
        case 0x2c1574u: goto label_2c1574;
        case 0x2c1584u: goto label_2c1584;
        case 0x2c1670u: goto label_2c1670;
        case 0x2c1678u: goto label_2c1678;
        case 0x2c1680u: goto label_2c1680;
        case 0x2c16b8u: goto label_2c16b8;
        case 0x2c1700u: goto label_2c1700;
        case 0x2c1710u: goto label_2c1710;
        case 0x2c1718u: goto label_2c1718;
        case 0x2c1758u: goto label_2c1758;
        case 0x2c1760u: goto label_2c1760;
        case 0x2c1768u: goto label_2c1768;
        case 0x2c179cu: goto label_2c179c;
        case 0x2c17dcu: goto label_2c17dc;
        default: break;
    }

    ctx->pc = 0x2c13c0u;

    // 0x2c13c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c13c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c13c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c13c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c13c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c13c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c13cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c13ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c13d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c13d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c13d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c13d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c13d8: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C13D8u;
    SET_GPR_U32(ctx, 31, 0x2C13E0u);
    ctx->pc = 0x2C13DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C13D8u;
    // 0x2c13dc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C13D8u, 0x2C13E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C13E0u;
label_2c13e0:
    // 0x2c13e0: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C13E0u;
    SET_GPR_U32(ctx, 31, 0x2C13E8u);
    ctx->pc = 0x2C13E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C13E0u;
    // 0x2c13e4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C13E0u, 0x2C13E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C13E8u;
label_2c13e8:
    // 0x2c13e8: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C13E8u;
    SET_GPR_U32(ctx, 31, 0x2C13F0u);
    ctx->pc = 0x2C13ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C13E8u;
    // 0x2c13ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C13E8u, 0x2C13F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C13F0u;
label_2c13f0:
    // 0x2c13f0: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C13F0u;
    {
        const bool branch_taken_0x2c13f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C13F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C13F0u;
        // 0x2c13f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c13f0) {
            ctx->pc = 0x2C140Cu;
            goto label_2c140c;
        }
    }
    ctx->pc = 0x2C13F8u;
    // 0x2c13f8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2c13f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2c13fc: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c13fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c1400: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c1400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c1404: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c1404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c1408: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c1408u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c140c:
    // 0x2c140c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2C140Cu;
    {
        const bool branch_taken_0x2c140c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c140c) {
            ctx->pc = 0x2C14BCu;
            goto label_2c14bc;
        }
    }
    ctx->pc = 0x2C1414u;
    // 0x2c1414: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2c1414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c1418: 0xc062f5c  jal         func_18BD70
    ctx->pc = 0x2C1418u;
    SET_GPR_U32(ctx, 31, 0x2C1420u);
    ctx->pc = 0x2C141Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1418u;
    // 0x2c141c: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD70u, 0x2C1418u, 0x2C1420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1420u;
label_2c1420:
    // 0x2c1420: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c1420u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1424: 0x8e020208  lw          $v0, 0x208($s0)
    ctx->pc = 0x2c1424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 520)));
    // 0x2c1428: 0x10510024  beq         $v0, $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x2C1428u;
    {
        const bool branch_taken_0x2c1428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x2c1428) {
            ctx->pc = 0x2C14BCu;
            goto label_2c14bc;
        }
    }
    ctx->pc = 0x2C1430u;
    // 0x2c1430: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x2C1430u;
    SET_GPR_U32(ctx, 31, 0x2C1438u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x2C1430u, 0x2C1438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1438u;
label_2c1438:
    // 0x2c1438: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x2C1438u;
    SET_GPR_U32(ctx, 31, 0x2C1440u);
    ctx->pc = 0x2C143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1438u;
    // 0x2c143c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x2C1438u, 0x2C1440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1440u;
label_2c1440:
    // 0x2c1440: 0xc160c16  jal         func_583058
    ctx->pc = 0x2C1440u;
    SET_GPR_U32(ctx, 31, 0x2C1448u);
    ctx->pc = 0x583058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583058u, 0x2C1440u, 0x2C1448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1448u;
label_2c1448:
    // 0x2c1448: 0xc160c2c  jal         func_5830B0
    ctx->pc = 0x2C1448u;
    SET_GPR_U32(ctx, 31, 0x2C1450u);
    ctx->pc = 0x5830B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5830B0u, 0x2C1448u, 0x2C1450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1450u;
label_2c1450:
    // 0x2c1450: 0x8e02020c  lw          $v0, 0x20C($s0)
    ctx->pc = 0x2c1450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x2c1454: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C1454u;
    {
        const bool branch_taken_0x2c1454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1454) {
            ctx->pc = 0x2C1464u;
            goto label_2c1464;
        }
    }
    ctx->pc = 0x2C145Cu;
    // 0x2c145c: 0xc1618e4  jal         func_586390
    ctx->pc = 0x2C145Cu;
    SET_GPR_U32(ctx, 31, 0x2C1464u);
    ctx->pc = 0x586390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586390u, 0x2C145Cu, 0x2C1464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1464u;
label_2c1464:
    // 0x2c1464: 0xc161a4c  jal         func_586930
    ctx->pc = 0x2C1464u;
    SET_GPR_U32(ctx, 31, 0x2C146Cu);
    ctx->pc = 0x586930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586930u, 0x2C1464u, 0x2C146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C146Cu;
label_2c146c:
    // 0x2c146c: 0xc160f02  jal         func_583C08
    ctx->pc = 0x2C146Cu;
    SET_GPR_U32(ctx, 31, 0x2C1474u);
    ctx->pc = 0x2C1470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C146Cu;
    // 0x2c1470: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583C08u, 0x2C146Cu, 0x2C1474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1474u;
label_2c1474:
    // 0x2c1474: 0x8f8406a0  lw          $a0, 0x6A0($gp)
    ctx->pc = 0x2c1474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1696)));
    // 0x2c1478: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2c1478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c147c: 0xc160bd0  jal         func_582F40
    ctx->pc = 0x2C147Cu;
    SET_GPR_U32(ctx, 31, 0x2C1484u);
    ctx->pc = 0x2C1480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C147Cu;
    // 0x2c1480: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582F40u, 0x2C147Cu, 0x2C1484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1484u;
label_2c1484:
    // 0x2c1484: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c1484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1488: 0xc0b0180  jal         func_2C0600
    ctx->pc = 0x2C1488u;
    SET_GPR_U32(ctx, 31, 0x2C1490u);
    ctx->pc = 0x2C148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1488u;
    // 0x2c148c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0600u, 0x2C1488u, 0x2C1490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1490u;
label_2c1490:
    // 0x2c1490: 0xae110208  sw          $s1, 0x208($s0)
    ctx->pc = 0x2c1490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 17));
    // 0x2c1494: 0xae00020c  sw          $zero, 0x20C($s0)
    ctx->pc = 0x2c1494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 0));
    // 0x2c1498: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2c1498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c149c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c149cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c14a0: 0xc46101b0  lwc1        $f1, 0x1B0($v1)
    ctx->pc = 0x2c14a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c14a4: 0x246301b0  addiu       $v1, $v1, 0x1B0
    ctx->pc = 0x2c14a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 432));
    // 0x2c14a8: 0xe6010214  swc1        $f1, 0x214($s0)
    ctx->pc = 0x2c14a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 532), bits); }
    // 0x2c14ac: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x2c14acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c14b0: 0xe6000218  swc1        $f0, 0x218($s0)
    ctx->pc = 0x2c14b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 536), bits); }
    // 0x2c14b4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x2c14b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c14b8: 0xe601021c  swc1        $f1, 0x21C($s0)
    ctx->pc = 0x2c14b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 540), bits); }
label_2c14bc:
    // 0x2c14bc: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C14BCu;
    SET_GPR_U32(ctx, 31, 0x2C14C4u);
    ctx->pc = 0x2C14C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C14BCu;
    // 0x2c14c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C14BCu, 0x2C14C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C14C4u;
label_2c14c4:
    // 0x2c14c4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c14c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c14c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c14c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c14cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c14ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c14d0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c14d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c14d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c14d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c14d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C14D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C14DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C14D8u;
        // 0x2c14dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C14D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C14E0u;
    // 0x2c14e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2c14e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2c14e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c14e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c14e8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2c14e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2c14ec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2c14ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2c14f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c14f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c14f4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2c14f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2c14f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c14f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c14fc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2c14fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2c1500: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2c1500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2c1504: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C1504u;
    {
        const bool branch_taken_0x2c1504 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1504u;
        // 0x2c1508: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1504) {
            ctx->pc = 0x2C1520u;
            goto label_2c1520;
        }
    }
    ctx->pc = 0x2C150Cu;
    // 0x2c150c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c150cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c1510: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c1510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c1514: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c1514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c1518: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c1518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c151c: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c151cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c1520:
    // 0x2c1520: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2C1520u;
    {
        const bool branch_taken_0x2c1520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1520u;
        // 0x2c1524: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1520) {
            ctx->pc = 0x2C15B0u;
            goto label_2c15b0;
        }
    }
    ctx->pc = 0x2C1528u;
    // 0x2c1528: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x2c1528u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x2c152c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2c152cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1530: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x2c1530u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2c1534: 0x3673fffe  ori         $s3, $s3, 0xFFFE
    ctx->pc = 0x2c1534u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65534);
label_2c1538:
    // 0x2c1538: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c1538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c153c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c153cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c1540: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x2c1540u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2c1544: 0x54750015  bnel        $v1, $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C1544u;
    {
        const bool branch_taken_0x2c1544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x2c1544) {
            ctx->pc = 0x2C1548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1544u;
            // 0x2c1548: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C159Cu;
            goto label_2c159c;
        }
    }
    ctx->pc = 0x2C154Cu;
    // 0x2c154c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c154cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1550: 0xc0b05fe  jal         func_2C17F8
    ctx->pc = 0x2C1550u;
    SET_GPR_U32(ctx, 31, 0x2C1558u);
    ctx->pc = 0x2C1554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1550u;
    // 0x2c1554: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C17F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C17F8u, 0x2C1550u, 0x2C1558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1558u;
label_2c1558:
    // 0x2c1558: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c1558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c155c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2c155cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2c1560: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c1560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c1564: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2C1564u;
    {
        const bool branch_taken_0x2c1564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1564) {
            ctx->pc = 0x2C1568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1564u;
            // 0x2c1568: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C159Cu;
            goto label_2c159c;
        }
    }
    ctx->pc = 0x2C156Cu;
    // 0x2c156c: 0xc0b1bb6  jal         func_2C6ED8
    ctx->pc = 0x2C156Cu;
    SET_GPR_U32(ctx, 31, 0x2C1574u);
    ctx->pc = 0x2C6ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6ED8u, 0x2C156Cu, 0x2C1574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1574u;
label_2c1574:
    // 0x2c1574: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x2c1574u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c1578: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c1578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c157c: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x2C157Cu;
    SET_GPR_U32(ctx, 31, 0x2C1584u);
    ctx->pc = 0x2C1580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C157Cu;
    // 0x2c1580: 0x96060006  lhu         $a2, 0x6($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C157Cu, 0x2C1584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1584u;
label_2c1584:
    // 0x2c1584: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2c1584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2c1588: 0xa614000a  sh          $s4, 0xA($s0)
    ctx->pc = 0x2c1588u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 20));
    // 0x2c158c: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x2c158cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x2c1590: 0xa6140006  sh          $s4, 0x6($s0)
    ctx->pc = 0x2c1590u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 20));
    // 0x2c1594: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2c1594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x2c1598: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c1598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2c159c:
    // 0x2c159c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c159cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c15a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c15a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2c15a4: 0x2e43001a  sltiu       $v1, $s2, 0x1A
    ctx->pc = 0x2c15a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c15a8: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2C15A8u;
    {
        const bool branch_taken_0x2c15a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C15ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C15A8u;
        // 0x2c15ac: 0xa0400008  sb          $zero, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c15a8) {
            ctx->pc = 0x2C1538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c1538;
        }
    }
    ctx->pc = 0x2C15B0u;
label_2c15b0:
    // 0x2c15b0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2c15b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c15b4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2c15b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c15b8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2c15b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c15bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c15bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c15c0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2c15c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c15c4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2c15c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c15c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c15c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c15cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C15CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C15D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C15CCu;
        // 0x2c15d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C15CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C15D4u;
    // 0x2c15d4: 0x0  nop
    ctx->pc = 0x2c15d4u;
    // NOP
    // 0x2c15d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C15D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C15D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C15E0u;
    // 0x2c15e0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C15E0u;
    {
        const bool branch_taken_0x2c15e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C15E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C15E0u;
        // 0x2c15e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c15e0) {
            ctx->pc = 0x2C15FCu;
            goto label_2c15fc;
        }
    }
    ctx->pc = 0x2C15E8u;
    // 0x2c15e8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c15e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c15ec: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c15ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c15f0: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c15f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c15f4: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c15f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c15f8: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c15f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c15fc:
    // 0x2c15fc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C15FCu;
    {
        const bool branch_taken_0x2c15fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c15fc) {
            ctx->pc = 0x2C1650u;
            goto label_2c1650;
        }
    }
    ctx->pc = 0x2C1604u;
    // 0x2c1604: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c1604u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c1608: 0x0  nop
    ctx->pc = 0x2c1608u;
    // NOP
    // 0x2c160c: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x2c160cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c1610: 0x0  nop
    ctx->pc = 0x2c1610u;
    // NOP
    // 0x2c1614: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2C1614u;
    {
        const bool branch_taken_0x2c1614 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2C1618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1614u;
        // 0x2c1618: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1614) {
            ctx->pc = 0x2C162Cu;
            goto label_2c162c;
        }
    }
    ctx->pc = 0x2C161Cu;
    // 0x2c161c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x2c161cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2c1620: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x2c1620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2c1624: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C1624u;
    {
        const bool branch_taken_0x2c1624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1624u;
        // 0x2c1628: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1624) {
            ctx->pc = 0x2C1634u;
            goto label_2c1634;
        }
    }
    ctx->pc = 0x2C162Cu;
label_2c162c:
    // 0x2c162c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x2c162cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2c1630: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c1630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2c1634:
    // 0x2c1634: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x2c1634u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x2c1638: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x2c1638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x2c163c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x2c163cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x2c1640: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2c1640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c1644: 0x0  nop
    ctx->pc = 0x2c1644u;
    // NOP
    // 0x2c1648: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x2c1648u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x2c164c: 0xe4800750  swc1        $f0, 0x750($a0)
    ctx->pc = 0x2c164cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 1872), bits); }
label_2c1650:
    // 0x2c1650: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1658u;
    // 0x2c1658: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c1658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c165c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c165cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c1660: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c1660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c1664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1668: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C1668u;
    SET_GPR_U32(ctx, 31, 0x2C1670u);
    ctx->pc = 0x2C166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1668u;
    // 0x2c166c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C1668u, 0x2C1670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1670u;
label_2c1670:
    // 0x2c1670: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C1670u;
    SET_GPR_U32(ctx, 31, 0x2C1678u);
    ctx->pc = 0x2C1674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1670u;
    // 0x2c1674: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C1670u, 0x2C1678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1678u;
label_2c1678:
    // 0x2c1678: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C1678u;
    SET_GPR_U32(ctx, 31, 0x2C1680u);
    ctx->pc = 0x2C167Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1678u;
    // 0x2c167c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C1678u, 0x2C1680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1680u;
label_2c1680:
    // 0x2c1680: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C1680u;
    {
        const bool branch_taken_0x2c1680 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1680u;
        // 0x2c1684: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1680) {
            ctx->pc = 0x2C169Cu;
            goto label_2c169c;
        }
    }
    ctx->pc = 0x2C1688u;
    // 0x2c1688: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c1688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c168c: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c168cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c1690: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c1690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c1694: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c1694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c1698: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c1698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c169c:
    // 0x2c169c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C169Cu;
    {
        const bool branch_taken_0x2c169c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C16A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C169Cu;
        // 0x2c16a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c169c) {
            ctx->pc = 0x2C1710u;
            goto label_2c1710;
        }
    }
    ctx->pc = 0x2C16A4u;
    // 0x2c16a4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c16a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c16a8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2c16a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c16ac: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x2c16acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2c16b0: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x2c16b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2c16b4: 0x0  nop
    ctx->pc = 0x2c16b4u;
    // NOP
label_2c16b8:
    // 0x2c16b8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2c16b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c16bc: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2c16bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2c16c0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c16c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c16c4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C16C4u;
    {
        const bool branch_taken_0x2c16c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C16C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C16C4u;
        // 0x2c16c8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c16c4) {
            ctx->pc = 0x2C16D8u;
            goto label_2c16d8;
        }
    }
    ctx->pc = 0x2C16CCu;
    // 0x2c16cc: 0x2c82001a  sltiu       $v0, $a0, 0x1A
    ctx->pc = 0x2c16ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c16d0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C16D0u;
    {
        const bool branch_taken_0x2c16d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C16D0u;
        // 0x2c16d4: 0xa41021  addu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c16d0) {
            ctx->pc = 0x2C16B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c16b8;
        }
    }
    ctx->pc = 0x2C16D8u;
label_2c16d8:
    // 0x2c16d8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C16D8u;
    {
        const bool branch_taken_0x2c16d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C16DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C16D8u;
        // 0x2c16dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c16d8) {
            ctx->pc = 0x2C16ECu;
            goto label_2c16ec;
        }
    }
    ctx->pc = 0x2C16E0u;
    // 0x2c16e0: 0x8cc2020c  lw          $v0, 0x20C($a2)
    ctx->pc = 0x2c16e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 524)));
    // 0x2c16e4: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2c16e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2c16e8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2c16e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c16ec:
    // 0x2c16ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C16ECu;
    {
        const bool branch_taken_0x2c16ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c16ec) {
            ctx->pc = 0x2C1708u;
            goto label_2c1708;
        }
    }
    ctx->pc = 0x2C16F4u;
    // 0x2c16f4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2c16f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c16f8: 0xc160ed0  jal         func_583B40
    ctx->pc = 0x2C16F8u;
    SET_GPR_U32(ctx, 31, 0x2C1700u);
    ctx->pc = 0x2C16FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C16F8u;
    // 0x2c16fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583B40u, 0x2C16F8u, 0x2C1700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1700u;
label_2c1700:
    // 0x2c1700: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C1700u;
    {
        const bool branch_taken_0x2c1700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1700) {
            ctx->pc = 0x2C1710u;
            goto label_2c1710;
        }
    }
    ctx->pc = 0x2C1708u;
label_2c1708:
    // 0x2c1708: 0xc0b025a  jal         func_2C0968
    ctx->pc = 0x2C1708u;
    SET_GPR_U32(ctx, 31, 0x2C1710u);
    ctx->pc = 0x2C170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1708u;
    // 0x2c170c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0968u, 0x2C1708u, 0x2C1710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1710u;
label_2c1710:
    // 0x2c1710: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C1710u;
    SET_GPR_U32(ctx, 31, 0x2C1718u);
    ctx->pc = 0x2C1714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1710u;
    // 0x2c1714: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C1710u, 0x2C1718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1718u;
label_2c1718:
    // 0x2c1718: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c1718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c171c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c171cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c1720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1724: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1724u;
        // 0x2c1728: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C172Cu;
    // 0x2c172c: 0x0  nop
    ctx->pc = 0x2c172cu;
    // NOP
    // 0x2c1730: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c1730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c1734: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c1734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c1738: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c1738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c173c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c173cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1740: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c1740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c1744: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2c1744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1748: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c1748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c174c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c174cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1750: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C1750u;
    SET_GPR_U32(ctx, 31, 0x2C1758u);
    ctx->pc = 0x2C1754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1750u;
    // 0x2c1754: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C1750u, 0x2C1758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1758u;
label_2c1758:
    // 0x2c1758: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C1758u;
    SET_GPR_U32(ctx, 31, 0x2C1760u);
    ctx->pc = 0x2C175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1758u;
    // 0x2c175c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C1758u, 0x2C1760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1760u;
label_2c1760:
    // 0x2c1760: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C1760u;
    SET_GPR_U32(ctx, 31, 0x2C1768u);
    ctx->pc = 0x2C1764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1760u;
    // 0x2c1764: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C1760u, 0x2C1768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1768u;
label_2c1768:
    // 0x2c1768: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C1768u;
    {
        const bool branch_taken_0x2c1768 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1768u;
        // 0x2c176c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1768) {
            ctx->pc = 0x2C1784u;
            goto label_2c1784;
        }
    }
    ctx->pc = 0x2C1770u;
    // 0x2c1770: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c1770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c1774: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c1774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c1778: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c1778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c177c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c177cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c1780: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c1780u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c1784:
    // 0x2c1784: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2C1784u;
    {
        const bool branch_taken_0x2c1784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1784u;
        // 0x2c1788: 0x2e22001a  sltiu       $v0, $s1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1784) {
            ctx->pc = 0x2C17D4u;
            goto label_2c17d4;
        }
    }
    ctx->pc = 0x2C178Cu;
    // 0x2c178c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C178Cu;
    {
        const bool branch_taken_0x2c178c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C178Cu;
        // 0x2c1790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c178c) {
            ctx->pc = 0x2C17D4u;
            goto label_2c17d4;
        }
    }
    ctx->pc = 0x2C1794u;
    // 0x2c1794: 0xc0b05fe  jal         func_2C17F8
    ctx->pc = 0x2C1794u;
    SET_GPR_U32(ctx, 31, 0x2C179Cu);
    ctx->pc = 0x2C1798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1794u;
    // 0x2c1798: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C17F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C17F8u, 0x2C1794u, 0x2C179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C179Cu;
label_2c179c:
    // 0x2c179c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2c179cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c17a0: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x2c17a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c17a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C17A4u;
    {
        const bool branch_taken_0x2c17a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C17A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C17A4u;
        // 0x2c17a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c17a4) {
            ctx->pc = 0x2C17C0u;
            goto label_2c17c0;
        }
    }
    ctx->pc = 0x2C17ACu;
    // 0x2c17ac: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2c17acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2c17b0: 0x52220005  beql        $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C17B0u;
    {
        const bool branch_taken_0x2c17b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c17b0) {
            ctx->pc = 0x2C17B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C17B0u;
            // 0x2c17b4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C17C8u;
            goto label_2c17c8;
        }
    }
    ctx->pc = 0x2C17B8u;
    // 0x2c17b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C17B8u;
    {
        const bool branch_taken_0x2c17b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c17b8) {
            ctx->pc = 0x2C17D4u;
            goto label_2c17d4;
        }
    }
    ctx->pc = 0x2C17C0u;
label_2c17c0:
    // 0x2c17c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C17C0u;
    {
        const bool branch_taken_0x2c17c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C17C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C17C0u;
        // 0x2c17c4: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c17c0) {
            ctx->pc = 0x2C17D4u;
            goto label_2c17d4;
        }
    }
    ctx->pc = 0x2C17C8u;
label_2c17c8:
    // 0x2c17c8: 0x2442001d  addiu       $v0, $v0, 0x1D
    ctx->pc = 0x2c17c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29));
    // 0x2c17cc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2c17ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2c17d0: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x2c17d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
label_2c17d4:
    // 0x2c17d4: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C17D4u;
    SET_GPR_U32(ctx, 31, 0x2C17DCu);
    ctx->pc = 0x2C17D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C17D4u;
    // 0x2c17d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C17D4u, 0x2C17DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C17DCu;
label_2c17dc:
    // 0x2c17dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c17dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c17e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c17e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c17e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c17e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c17e8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c17e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c17ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c17ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c17f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C17F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C17F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C17F0u;
        // 0x2c17f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C17F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C17F8u;
}
