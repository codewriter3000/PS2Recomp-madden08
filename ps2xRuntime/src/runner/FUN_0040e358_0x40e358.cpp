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

// Function: FUN_0040e358
// Address: 0x40e358 - 0x40e4c0
void FUN_0040e358_0x40e358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040e358_0x40e358");
#endif

    switch (ctx->pc) {
        case 0x40e370u: goto label_40e370;
        case 0x40e3e8u: goto label_40e3e8;
        case 0x40e418u: goto label_40e418;
        case 0x40e42cu: goto label_40e42c;
        case 0x40e448u: goto label_40e448;
        case 0x40e460u: goto label_40e460;
        case 0x40e46cu: goto label_40e46c;
        case 0x40e484u: goto label_40e484;
        case 0x40e494u: goto label_40e494;
        case 0x40e4acu: goto label_40e4ac;
        default: break;
    }

    ctx->pc = 0x40e358u;

    // 0x40e358: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x40e358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x40e35c: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x40e35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x40e360: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x40e360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x40e364: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x40e364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x40e368: 0xc154cd2  jal         func_553348
    ctx->pc = 0x40E368u;
    SET_GPR_U32(ctx, 31, 0x40E370u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x40E368u, 0x40E370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E370u;
label_40e370:
    // 0x40e370: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x40E370u;
    {
        const bool branch_taken_0x40e370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E370u;
        // 0x40e374: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e370) {
            ctx->pc = 0x40E4ACu;
            goto label_40e4ac;
        }
    }
    ctx->pc = 0x40E378u;
    // 0x40e378: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x40E378u;
    {
        const bool branch_taken_0x40e378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E378u;
        // 0x40e37c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e378) {
            ctx->pc = 0x40E4B0u;
            goto label_40e4b0;
        }
    }
    ctx->pc = 0x40E380u;
    // 0x40e380: 0x9042011b  lbu         $v0, 0x11B($v0)
    ctx->pc = 0x40e380u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 283)));
    // 0x40e384: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x40E384u;
    {
        const bool branch_taken_0x40e384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E384u;
        // 0x40e388: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e384) {
            ctx->pc = 0x40E4B0u;
            goto label_40e4b0;
        }
    }
    ctx->pc = 0x40E38Cu;
    // 0x40e38c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x40e38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x40e390: 0x90453af8  lbu         $a1, 0x3AF8($v0)
    ctx->pc = 0x40e390u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15096)));
    // 0x40e394: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x40e394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x40e398: 0x24673ae8  addiu       $a3, $v1, 0x3AE8
    ctx->pc = 0x40e398u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 15080));
    // 0x40e39c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x40e39cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x40e3a0: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x40e3a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x40e3a4: 0x88e4000b  lwl         $a0, 0xB($a3)
    ctx->pc = 0x40e3a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x40e3a8: 0x98e40008  lwr         $a0, 0x8($a3)
    ctx->pc = 0x40e3a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x40e3ac: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x40e3acu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x103AF4u));
    // 0x40e3b0: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x40e3b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40e3b4: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x40e3b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40e3b8: 0xaba4004b  swl         $a0, 0x4B($sp)
    ctx->pc = 0x40e3b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x40e3bc: 0xbba40048  swr         $a0, 0x48($sp)
    ctx->pc = 0x40e3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x40e3c0: 0xa3a6004c  sb          $a2, 0x4C($sp)
    ctx->pc = 0x40e3c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 6));
    // 0x40e3c4: 0x80e2000d  lb          $v0, 0xD($a3)
    ctx->pc = 0x40e3c4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x103AF5u));
    // 0x40e3c8: 0x80e4000e  lb          $a0, 0xE($a3)
    ctx->pc = 0x40e3c8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x103AF6u));
    // 0x40e3cc: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x40e3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x40e3d0: 0xa3a4004e  sb          $a0, 0x4E($sp)
    ctx->pc = 0x40e3d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 4));
    // 0x40e3d4: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x40e3d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x40e3d8: 0x27a40051  addiu       $a0, $sp, 0x51
    ctx->pc = 0x40e3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x40e3dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40e3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e3e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x40E3E0u;
    SET_GPR_U32(ctx, 31, 0x40E3E8u);
    ctx->pc = 0x40E3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E3E0u;
    // 0x40e3e4: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x40E3E0u, 0x40E3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E3E8u;
label_40e3e8:
    // 0x40e3e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x40e3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x40e3ec: 0x27b100c0  addiu       $s1, $sp, 0xC0
    ctx->pc = 0x40e3ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x40e3f0: 0x2447e068  addiu       $a3, $v0, -0x1F98
    ctx->pc = 0x40e3f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
    // 0x40e3f4: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x40e3f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x40e3f8: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x40e3f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x40e3fc: 0x80e50004  lb          $a1, 0x4($a3)
    ctx->pc = 0x40e3fcu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90E06Cu));
    // 0x40e400: 0xaba300c3  swl         $v1, 0xC3($sp)
    ctx->pc = 0x40e400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 195); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x40e404: 0xbba300c0  swr         $v1, 0xC0($sp)
    ctx->pc = 0x40e404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 192); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x40e408: 0xa3a500c4  sb          $a1, 0xC4($sp)
    ctx->pc = 0x40e408u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 196), (uint8_t)GPR_U32(ctx, 5));
    // 0x40e40c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40e40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e410: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x40E410u;
    SET_GPR_U32(ctx, 31, 0x40E418u);
    ctx->pc = 0x40E414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E410u;
    // 0x40e414: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x40E410u, 0x40E418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E418u;
label_40e418:
    // 0x40e418: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x40e418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x40e41c: 0xafbd0030  sw          $sp, 0x30($sp)
    ctx->pc = 0x40e41cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 29));
    // 0x40e420: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40e420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e424: 0xc103c38  jal         func_40F0E0
    ctx->pc = 0x40E424u;
    SET_GPR_U32(ctx, 31, 0x40E42Cu);
    ctx->pc = 0x40E428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E424u;
    // 0x40e428: 0x8c500014  lw          $s0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F0E0u, 0x40E424u, 0x40E42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E42Cu;
label_40e42c:
    // 0x40e42c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x40e42cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e430: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x40e430u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x40e434: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x40e434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x40e438: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40e438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e43c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x40e43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e440: 0xc154f72  jal         func_553DC8
    ctx->pc = 0x40E440u;
    SET_GPR_U32(ctx, 31, 0x40E448u);
    ctx->pc = 0x40E444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E440u;
    // 0x40e444: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553DC8u, 0x40E440u, 0x40E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E448u;
label_40e448:
    // 0x40e448: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x40e448u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x40e44c: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x40e44cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x40e450: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40e450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40e454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40e454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e458: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x40E458u;
    SET_GPR_U32(ctx, 31, 0x40E460u);
    ctx->pc = 0x40E45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E458u;
    // 0x40e45c: 0x24a53b00  addiu       $a1, $a1, 0x3B00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x40E458u, 0x40E460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E460u;
label_40e460:
    // 0x40e460: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x40e460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x40e464: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x40E464u;
    SET_GPR_U32(ctx, 31, 0x40E46Cu);
    ctx->pc = 0x40E468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E464u;
    // 0x40e468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x40E464u, 0x40E46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E46Cu;
label_40e46c:
    // 0x40e46c: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x40e46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x40e470: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40e470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e474: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x40e474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x40e478: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x40e478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x40e47c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x40E47Cu;
    SET_GPR_U32(ctx, 31, 0x40E484u);
    ctx->pc = 0x40E480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E47Cu;
    // 0x40e480: 0xafb10028  sw          $s1, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x40E47Cu, 0x40E484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E484u;
label_40e484:
    // 0x40e484: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x40e484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x40e488: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x40e488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x40e48c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x40E48Cu;
    SET_GPR_U32(ctx, 31, 0x40E494u);
    ctx->pc = 0x40E490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E48Cu;
    // 0x40e490: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x40E48Cu, 0x40E494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E494u;
label_40e494:
    // 0x40e494: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40e494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e498: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x40e498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x40e49c: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x40e49cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x40e4a0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x40e4a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x40e4a4: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x40E4A4u;
    SET_GPR_U32(ctx, 31, 0x40E4ACu);
    ctx->pc = 0x40E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E4A4u;
    // 0x40e4a8: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x40E4A4u, 0x40E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E4ACu;
label_40e4ac:
    // 0x40e4ac: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x40e4acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_40e4b0:
    // 0x40e4b0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x40e4b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x40e4b4: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x40e4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x40e4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x40E4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E4B8u;
        // 0x40e4bc: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40E4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40E4C0u;
}
