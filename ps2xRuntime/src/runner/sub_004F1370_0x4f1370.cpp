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

// Function: sub_004F1370
// Address: 0x4f1370 - 0x4f1528
void sub_004F1370_0x4f1370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F1370_0x4f1370");
#endif

    switch (ctx->pc) {
        case 0x4f13b4u: goto label_4f13b4;
        case 0x4f13c8u: goto label_4f13c8;
        case 0x4f13d8u: goto label_4f13d8;
        case 0x4f13e0u: goto label_4f13e0;
        case 0x4f1414u: goto label_4f1414;
        case 0x4f141cu: goto label_4f141c;
        case 0x4f1444u: goto label_4f1444;
        case 0x4f1454u: goto label_4f1454;
        case 0x4f1460u: goto label_4f1460;
        case 0x4f1484u: goto label_4f1484;
        default: break;
    }

    ctx->pc = 0x4f1370u;

    // 0x4f1370: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4f1370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4f1374: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4f1374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4f1378: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4f1378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4f137c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4f137cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1380: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4f1380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4f1384: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4f1384u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1388: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4f1388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4f138c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4f138cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1390: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4f1390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4f1394: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4f1394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4f1398: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4f1398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4f139c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4f139cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4f13a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f13a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f13a4: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x4f13a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x4f13a8: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4f13a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4f13ac: 0xc186736  jal         func_619CD8
    ctx->pc = 0x4F13ACu;
    SET_GPR_U32(ctx, 31, 0x4F13B4u);
    ctx->pc = 0x4F13B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F13ACu;
    // 0x4f13b0: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4F13ACu, 0x4F13B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F13B4u;
label_4f13b4:
    // 0x4f13b4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4f13b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4f13b8: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x4F13B8u;
    {
        const bool branch_taken_0x4f13b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F13BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F13B8u;
        // 0x4f13bc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f13b8) {
            ctx->pc = 0x4F14F4u;
            goto label_4f14f4;
        }
    }
    ctx->pc = 0x4F13C0u;
    // 0x4f13c0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4F13C0u;
    SET_GPR_U32(ctx, 31, 0x4F13C8u);
    ctx->pc = 0x4F13C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F13C0u;
    // 0x4f13c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4F13C0u, 0x4F13C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F13C8u;
label_4f13c8:
    // 0x4f13c8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4f13c8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f13cc: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x4f13ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f13d0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4f13d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f13d4: 0x0  nop
    ctx->pc = 0x4f13d4u;
    // NOP
label_4f13d8:
    // 0x4f13d8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F13D8u;
    SET_GPR_U32(ctx, 31, 0x4F13E0u);
    ctx->pc = 0x4F13DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F13D8u;
    // 0x4f13dc: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F13D8u, 0x4F13E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F13E0u;
label_4f13e0:
    // 0x4f13e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4f13e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f13e4: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x4f13e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4f13e8: 0x92220225  lbu         $v0, 0x225($s1)
    ctx->pc = 0x4f13e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
    // 0x4f13ec: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F13ECu;
    {
        const bool branch_taken_0x4f13ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F13F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F13ECu;
        // 0x4f13f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f13ec) {
            ctx->pc = 0x4F1408u;
            goto label_4f1408;
        }
    }
    ctx->pc = 0x4F13F4u;
    // 0x4f13f4: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4f13f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f13f8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f13f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f13fc: 0x54760039  bnel        $v1, $s6, . + 4 + (0x39 << 2)
    ctx->pc = 0x4F13FCu;
    {
        const bool branch_taken_0x4f13fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x4f13fc) {
            ctx->pc = 0x4F1400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F13FCu;
            // 0x4f1400: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F14E4u;
            goto label_4f14e4;
        }
    }
    ctx->pc = 0x4F1404u;
    // 0x4f1404: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f1404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4f1408:
    // 0x4f1408: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4f1408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4f140c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F140Cu;
    SET_GPR_U32(ctx, 31, 0x4F1414u);
    ctx->pc = 0x4F1410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F140Cu;
    // 0x4f1410: 0x266601b0  addiu       $a2, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F140Cu, 0x4F1414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1414u;
label_4f1414:
    // 0x4f1414: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4F1414u;
    SET_GPR_U32(ctx, 31, 0x4F141Cu);
    ctx->pc = 0x4F1418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1414u;
    // 0x4f1418: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4F1414u, 0x4F141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F141Cu;
label_4f141c:
    // 0x4f141c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4f141cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4f1420: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f1420u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f1424: 0x0  nop
    ctx->pc = 0x4f1424u;
    // NOP
    // 0x4f1428: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f1428u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f142c: 0x0  nop
    ctx->pc = 0x4f142cu;
    // NOP
    // 0x4f1430: 0x4502002c  bc1fl       . + 4 + (0x2C << 2)
    ctx->pc = 0x4F1430u;
    {
        const bool branch_taken_0x4f1430 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f1430) {
            ctx->pc = 0x4F1434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F1430u;
            // 0x4f1434: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F14E4u;
            goto label_4f14e4;
        }
    }
    ctx->pc = 0x4F1438u;
    // 0x4f1438: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4f1438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f143c: 0xc14e186  jal         func_538618
    ctx->pc = 0x4F143Cu;
    SET_GPR_U32(ctx, 31, 0x4F1444u);
    ctx->pc = 0x4F1440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F143Cu;
    // 0x4f1440: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x4F143Cu, 0x4F1444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1444u;
label_4f1444:
    // 0x4f1444: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4f1444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f1448: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f1448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f144c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F144Cu;
    SET_GPR_U32(ctx, 31, 0x4F1454u);
    ctx->pc = 0x4F1450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F144Cu;
    // 0x4f1450: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F144Cu, 0x4F1454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1454u;
label_4f1454:
    // 0x4f1454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f1454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1458: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F1458u;
    SET_GPR_U32(ctx, 31, 0x4F1460u);
    ctx->pc = 0x4F145Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1458u;
    // 0x4f145c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F1458u, 0x4F1460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1460u;
label_4f1460:
    // 0x4f1460: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4f1460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4f1464: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4f1464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4f1468: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f1468u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f146c: 0x5460001d  bnel        $v1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x4F146Cu;
    {
        const bool branch_taken_0x4f146c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f146c) {
            ctx->pc = 0x4F1470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F146Cu;
            // 0x4f1470: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F14E4u;
            goto label_4f14e4;
        }
    }
    ctx->pc = 0x4F1474u;
    // 0x4f1474: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f1474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f1478: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f1478u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f147c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F147Cu;
    SET_GPR_U32(ctx, 31, 0x4F1484u);
    ctx->pc = 0x4F1480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F147Cu;
    // 0x4f1480: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F147Cu, 0x4F1484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1484u;
label_4f1484:
    // 0x4f1484: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4f1484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4f1488: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4f1488u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4f148c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4f148cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4f1490: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f1490u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f1494: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f1494u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f1498: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f1498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f149c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f149cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f14a0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f14a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f14a4: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4f14a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f14a8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f14a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f14ac: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x4f14acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x4f14b0: 0x14760003  bne         $v1, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F14B0u;
    {
        const bool branch_taken_0x4f14b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x4F14B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F14B0u;
        // 0x4f14b4: 0x46140082  mul.s       $f2, $f0, $f20 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f14b0) {
            ctx->pc = 0x4F14C0u;
            goto label_4f14c0;
        }
    }
    ctx->pc = 0x4F14B8u;
    // 0x4f14b8: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x4f14b8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x4f14bc: 0x46001d06  mov.s       $f20, $f3
    ctx->pc = 0x4f14bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[3]);
label_4f14c0:
    // 0x4f14c0: 0x46151002  mul.s       $f0, $f2, $f21
    ctx->pc = 0x4f14c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[21]);
    // 0x4f14c4: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x4f14c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f14c8: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x4f14c8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x4f14cc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4f14ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4f14d0: 0xe6a10000  swc1        $f1, 0x0($s5)
    ctx->pc = 0x4f14d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x4f14d4: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x4f14d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f14d8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4f14d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4f14dc: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x4f14dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x4f14e0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4f14e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4f14e4:
    // 0x4f14e4: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x4f14e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4f14e8: 0x5440ffbb  bnel        $v0, $zero, . + 4 + (-0x45 << 2)
    ctx->pc = 0x4F14E8u;
    {
        const bool branch_taken_0x4f14e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f14e8) {
            ctx->pc = 0x4F14ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F14E8u;
            // 0x4f14ec: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F13D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f13d8;
        }
    }
    ctx->pc = 0x4F14F0u;
    // 0x4f14f0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4f14f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4f14f4:
    // 0x4f14f4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4f14f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f14f8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4f14f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f14fc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4f14fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f1500: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4f1500u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f1504: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4f1504u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f1508: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4f1508u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f150c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4f150cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f1510: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f1510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f1514: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x4f1514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f1518: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4f1518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f151c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F151Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F1520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F151Cu;
        // 0x4f1520: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F151Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F1524u;
    // 0x4f1524: 0x0  nop
    ctx->pc = 0x4f1524u;
    // NOP
}
