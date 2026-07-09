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

// Function: FUN_005f5358
// Address: 0x5f5358 - 0x5f5488
void FUN_005f5358_0x5f5358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f5358_0x5f5358");
#endif

    switch (ctx->pc) {
        case 0x5f53b4u: goto label_5f53b4;
        case 0x5f53ccu: goto label_5f53cc;
        case 0x5f53d8u: goto label_5f53d8;
        case 0x5f53f4u: goto label_5f53f4;
        case 0x5f5410u: goto label_5f5410;
        case 0x5f5428u: goto label_5f5428;
        case 0x5f5434u: goto label_5f5434;
        case 0x5f5450u: goto label_5f5450;
        case 0x5f5460u: goto label_5f5460;
        case 0x5f5478u: goto label_5f5478;
        default: break;
    }

    ctx->pc = 0x5f5358u;

    // 0x5f5358: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5f5358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5f535c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f535cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f5360: 0x9045dac8  lbu         $a1, -0x2538($v0)
    ctx->pc = 0x5f5360u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x8BDAC8u));
    // 0x5f5364: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f5364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5f5368: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5f5368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5f536c: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x5f536cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x5f5370: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x5f5370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5f5374: 0x2467e0f0  addiu       $a3, $v1, -0x1F10
    ctx->pc = 0x5f5374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959344));
    // 0x5f5378: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x5f5378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5f537c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x5f537cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5f5380: 0x88e4000b  lwl         $a0, 0xB($a3)
    ctx->pc = 0x5f5380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x5f5384: 0x98e40008  lwr         $a0, 0x8($a3)
    ctx->pc = 0x5f5384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x5f5388: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x5f5388u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8BE0FCu));
    // 0x5f538c: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x5f538cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f5390: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x5f5390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f5394: 0xaba4004b  swl         $a0, 0x4B($sp)
    ctx->pc = 0x5f5394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5f5398: 0xbba40048  swr         $a0, 0x48($sp)
    ctx->pc = 0x5f5398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5f539c: 0xa3a6004c  sb          $a2, 0x4C($sp)
    ctx->pc = 0x5f539cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 6));
    // 0x5f53a0: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x5f53a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x5f53a4: 0x27a40051  addiu       $a0, $sp, 0x51
    ctx->pc = 0x5f53a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x5f53a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f53a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f53ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F53ACu;
    SET_GPR_U32(ctx, 31, 0x5F53B4u);
    ctx->pc = 0x5F53B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F53ACu;
    // 0x5f53b0: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F53ACu, 0x5F53B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F53B4u;
label_5f53b4:
    // 0x5f53b4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5f53b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5f53b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f53b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f53bc: 0x90437200  lbu         $v1, 0x7200($v0)
    ctx->pc = 0x5f53bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907200u));
    // 0x5f53c0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x5f53c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x5f53c4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F53C4u;
    SET_GPR_U32(ctx, 31, 0x5F53CCu);
    ctx->pc = 0x5F53C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F53C4u;
    // 0x5f53c8: 0xa3a300c0  sb          $v1, 0xC0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F53C4u, 0x5F53CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F53CCu;
label_5f53cc:
    // 0x5f53cc: 0xafbd0030  sw          $sp, 0x30($sp)
    ctx->pc = 0x5f53ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 29));
    // 0x5f53d0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F53D0u;
    SET_GPR_U32(ctx, 31, 0x5F53D8u);
    ctx->pc = 0x5F53D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F53D0u;
    // 0x5f53d4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F53D0u, 0x5F53D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F53D8u;
label_5f53d8:
    // 0x5f53d8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F53D8u;
    {
        const bool branch_taken_0x5f53d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F53DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F53D8u;
        // 0x5f53dc: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f53d8) {
            ctx->pc = 0x5F53ECu;
            goto label_5f53ec;
        }
    }
    ctx->pc = 0x5F53E0u;
    // 0x5f53e0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f53e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f53e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F53E4u;
    {
        const bool branch_taken_0x5f53e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F53E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F53E4u;
        // 0x5f53e8: 0x24a5eaf0  addiu       $a1, $a1, -0x1510 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f53e4) {
            ctx->pc = 0x5F5408u;
            goto label_5f5408;
        }
    }
    ctx->pc = 0x5F53ECu;
label_5f53ec:
    // 0x5f53ec: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F53ECu;
    SET_GPR_U32(ctx, 31, 0x5F53F4u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F53ECu, 0x5F53F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F53F4u;
label_5f53f4:
    // 0x5f53f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f53f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f53f8: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F53F8u;
    {
        const bool branch_taken_0x5f53f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F53FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F53F8u;
        // 0x5f53fc: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f53f8) {
            ctx->pc = 0x5F5418u;
            goto label_5f5418;
        }
    }
    ctx->pc = 0x5F5400u;
    // 0x5f5400: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f5400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f5404: 0x24a5eb30  addiu       $a1, $a1, -0x14D0
    ctx->pc = 0x5f5404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961968));
label_5f5408:
    // 0x5f5408: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F5408u;
    SET_GPR_U32(ctx, 31, 0x5F5410u);
    ctx->pc = 0x5F540Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5408u;
    // 0x5f540c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F5408u, 0x5F5410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5410u;
label_5f5410:
    // 0x5f5410: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5F5410u;
    {
        const bool branch_taken_0x5f5410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5410u;
        // 0x5f5414: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5410) {
            ctx->pc = 0x5F542Cu;
            goto label_5f542c;
        }
    }
    ctx->pc = 0x5F5418u;
label_5f5418:
    // 0x5f5418: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f5418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f541c: 0x24a5eb70  addiu       $a1, $a1, -0x1490
    ctx->pc = 0x5f541cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962032));
    // 0x5f5420: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F5420u;
    SET_GPR_U32(ctx, 31, 0x5F5428u);
    ctx->pc = 0x5F5424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5420u;
    // 0x5f5424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F5420u, 0x5F5428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5428u;
label_5f5428:
    // 0x5f5428: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x5f5428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_5f542c:
    // 0x5f542c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F542Cu;
    SET_GPR_U32(ctx, 31, 0x5F5434u);
    ctx->pc = 0x5F5430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F542Cu;
    // 0x5f5430: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F542Cu, 0x5F5434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5434u;
label_5f5434:
    // 0x5f5434: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x5f5434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5f5438: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x5f5438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5f543c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5f543cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5440: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x5f5440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x5f5444: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x5f5444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x5f5448: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F5448u;
    SET_GPR_U32(ctx, 31, 0x5F5450u);
    ctx->pc = 0x5F544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5448u;
    // 0x5f544c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F5448u, 0x5F5450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5450u;
label_5f5450:
    // 0x5f5450: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x5f5450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5f5454: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5f5454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5f5458: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F5458u;
    SET_GPR_U32(ctx, 31, 0x5F5460u);
    ctx->pc = 0x5F545Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5458u;
    // 0x5f545c: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F5458u, 0x5F5460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5460u;
label_5f5460:
    // 0x5f5460: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f5460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5464: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f5464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f5468: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5f5468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5f546c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5f546cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f5470: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5F5470u;
    SET_GPR_U32(ctx, 31, 0x5F5478u);
    ctx->pc = 0x5F5474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5470u;
    // 0x5f5474: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5F5470u, 0x5F5478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5478u;
label_5f5478:
    // 0x5f5478: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5f5478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5f547c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x5f547cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5f5480: 0x3e00008  jr          $ra
    ctx->pc = 0x5F5480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5480u;
        // 0x5f5484: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5488u;
}
