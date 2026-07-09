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

// Function: FUN_006e1350
// Address: 0x6e1350 - 0x6e1458
void FUN_006e1350_0x6e1350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e1350_0x6e1350");
#endif

    switch (ctx->pc) {
        case 0x6e13bcu: goto label_6e13bc;
        case 0x6e13dcu: goto label_6e13dc;
        case 0x6e1410u: goto label_6e1410;
        case 0x6e142cu: goto label_6e142c;
        case 0x6e143cu: goto label_6e143c;
        default: break;
    }

    ctx->pc = 0x6e1350u;

    // 0x6e1350: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6e1350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6e1354: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e1354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e1358: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6e1358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6e135c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6e135cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6e1360: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e1360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1364: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6e1364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6e1368: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e1368u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e136c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6e136cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6e1370: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6e1370u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1374: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6e1374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6e1378: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6e1378u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6e137c: 0x2449c8c0  addiu       $t1, $v0, -0x3740
    ctx->pc = 0x6e137cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953152));
    // 0x6e1380: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6e1380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6e1384: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6e1384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6e1388: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6e1388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6e138c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6e138cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6e1390: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6e1390u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8EC8CCu));
    // 0x6e1394: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6e1394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e1398: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6e1398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e139c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6e139cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6e13a0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6e13a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6e13a4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6e13a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6e13a8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6e13a8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8EC8CDu));
    // 0x6e13ac: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6e13acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6e13b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e13b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e13b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E13B4u;
    SET_GPR_U32(ctx, 31, 0x6E13BCu);
    ctx->pc = 0x6E13B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E13B4u;
    // 0x6e13b8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E13B4u, 0x6E13BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E13BCu;
label_6e13bc:
    // 0x6e13bc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e13bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e13c0: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6E13C0u;
    {
        const bool branch_taken_0x6e13c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E13C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E13C0u;
        // 0x6e13c4: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e13c0) {
            ctx->pc = 0x6E1418u;
            goto label_6e1418;
        }
    }
    ctx->pc = 0x6E13C8u;
    // 0x6e13c8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e13c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e13cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e13ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e13d0: 0x24a5c908  addiu       $a1, $a1, -0x36F8
    ctx->pc = 0x6e13d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953224));
    // 0x6e13d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E13D4u;
    SET_GPR_U32(ctx, 31, 0x6E13DCu);
    ctx->pc = 0x6E13D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E13D4u;
    // 0x6e13d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E13D4u, 0x6E13DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E13DCu;
label_6e13dc:
    // 0x6e13dc: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x6e13dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e13e0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6e13e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6e13e4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6E13E4u;
    {
        const bool branch_taken_0x6e13e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e13e4) {
            ctx->pc = 0x6E13E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E13E4u;
            // 0x6e13e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E13ECu;
            goto label_6e13ec;
        }
    }
    ctx->pc = 0x6E13ECu;
label_6e13ec:
    // 0x6e13ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6e13ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6e13f0: 0xe2001b  divu        $zero, $a3, $v0
    ctx->pc = 0x6e13f0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x6e13f4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6e13f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6e13f8: 0x24c69c78  addiu       $a2, $a2, -0x6388
    ctx->pc = 0x6e13f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941816));
    // 0x6e13fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e13fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1400: 0x3812  mflo        $a3
    ctx->pc = 0x6e1400u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6e1404: 0x4010  mfhi        $t0
    ctx->pc = 0x6e1404u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x6e1408: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E1408u;
    SET_GPR_U32(ctx, 31, 0x6E1410u);
    ctx->pc = 0x6E140Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1408u;
    // 0x6e140c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E1408u, 0x6E1410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1410u;
label_6e1410:
    // 0x6e1410: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E1410u;
    {
        const bool branch_taken_0x6e1410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1410u;
        // 0x6e1414: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1410) {
            ctx->pc = 0x6E1430u;
            goto label_6e1430;
        }
    }
    ctx->pc = 0x6E1418u;
label_6e1418:
    // 0x6e1418: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e1418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e141c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e141cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1420: 0x24a599d0  addiu       $a1, $a1, -0x6630
    ctx->pc = 0x6e1420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941136));
    // 0x6e1424: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E1424u;
    SET_GPR_U32(ctx, 31, 0x6E142Cu);
    ctx->pc = 0x6E1428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1424u;
    // 0x6e1428: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E1424u, 0x6E142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E142Cu;
label_6e142c:
    // 0x6e142c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e142cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6e1430:
    // 0x6e1430: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e1430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1434: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E1434u;
    SET_GPR_U32(ctx, 31, 0x6E143Cu);
    ctx->pc = 0x6E1438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1434u;
    // 0x6e1438: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E1434u, 0x6E143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E143Cu;
label_6e143c:
    // 0x6e143c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6e143cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1440: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6e1440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e1444: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6e1444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e1448: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6e1448u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e144c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6e144cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e1450: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1450u;
        // 0x6e1454: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1458u;
}
