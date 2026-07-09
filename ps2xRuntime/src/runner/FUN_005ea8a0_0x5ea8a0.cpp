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

// Function: FUN_005ea8a0
// Address: 0x5ea8a0 - 0x5ea9d8
void FUN_005ea8a0_0x5ea8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ea8a0_0x5ea8a0");
#endif

    switch (ctx->pc) {
        case 0x5ea904u: goto label_5ea904;
        case 0x5ea91cu: goto label_5ea91c;
        case 0x5ea928u: goto label_5ea928;
        case 0x5ea944u: goto label_5ea944;
        case 0x5ea960u: goto label_5ea960;
        case 0x5ea978u: goto label_5ea978;
        case 0x5ea984u: goto label_5ea984;
        case 0x5ea9a0u: goto label_5ea9a0;
        case 0x5ea9b0u: goto label_5ea9b0;
        case 0x5ea9c8u: goto label_5ea9c8;
        default: break;
    }

    ctx->pc = 0x5ea8a0u;

    // 0x5ea8a0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5ea8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5ea8a4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5ea8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5ea8a8: 0x9045dac8  lbu         $a1, -0x2538($v0)
    ctx->pc = 0x5ea8a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x8BDAC8u));
    // 0x5ea8ac: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5ea8acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5ea8b0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5ea8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5ea8b4: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x5ea8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x5ea8b8: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x5ea8b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5ea8bc: 0x2467dab8  addiu       $a3, $v1, -0x2548
    ctx->pc = 0x5ea8bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957752));
    // 0x5ea8c0: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x5ea8c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ea8c4: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x5ea8c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ea8c8: 0x88e4000b  lwl         $a0, 0xB($a3)
    ctx->pc = 0x5ea8c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x5ea8cc: 0x98e40008  lwr         $a0, 0x8($a3)
    ctx->pc = 0x5ea8ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x5ea8d0: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x5ea8d0u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8BDAC4u));
    // 0x5ea8d4: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x5ea8d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ea8d8: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x5ea8d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ea8dc: 0xaba4004b  swl         $a0, 0x4B($sp)
    ctx->pc = 0x5ea8dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5ea8e0: 0xbba40048  swr         $a0, 0x48($sp)
    ctx->pc = 0x5ea8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5ea8e4: 0xa3a6004c  sb          $a2, 0x4C($sp)
    ctx->pc = 0x5ea8e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 6));
    // 0x5ea8e8: 0x80e2000d  lb          $v0, 0xD($a3)
    ctx->pc = 0x5ea8e8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8BDAC5u));
    // 0x5ea8ec: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x5ea8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ea8f0: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x5ea8f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x5ea8f4: 0x27a40051  addiu       $a0, $sp, 0x51
    ctx->pc = 0x5ea8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x5ea8f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ea8f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea8fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EA8FCu;
    SET_GPR_U32(ctx, 31, 0x5EA904u);
    ctx->pc = 0x5EA900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA8FCu;
    // 0x5ea900: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EA8FCu, 0x5EA904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA904u;
label_5ea904:
    // 0x5ea904: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5ea904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5ea908: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ea908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea90c: 0x90437200  lbu         $v1, 0x7200($v0)
    ctx->pc = 0x5ea90cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907200u));
    // 0x5ea910: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x5ea910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x5ea914: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EA914u;
    SET_GPR_U32(ctx, 31, 0x5EA91Cu);
    ctx->pc = 0x5EA918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA914u;
    // 0x5ea918: 0xa3a300c0  sb          $v1, 0xC0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EA914u, 0x5EA91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA91Cu;
label_5ea91c:
    // 0x5ea91c: 0xafbd0030  sw          $sp, 0x30($sp)
    ctx->pc = 0x5ea91cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 29));
    // 0x5ea920: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA920u;
    SET_GPR_U32(ctx, 31, 0x5EA928u);
    ctx->pc = 0x5EA924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA920u;
    // 0x5ea924: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA920u, 0x5EA928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA928u;
label_5ea928:
    // 0x5ea928: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EA928u;
    {
        const bool branch_taken_0x5ea928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EA92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA928u;
        // 0x5ea92c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea928) {
            ctx->pc = 0x5EA93Cu;
            goto label_5ea93c;
        }
    }
    ctx->pc = 0x5EA930u;
    // 0x5ea930: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ea930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ea934: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5EA934u;
    {
        const bool branch_taken_0x5ea934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA934u;
        // 0x5ea938: 0x24a5dad0  addiu       $a1, $a1, -0x2530 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea934) {
            ctx->pc = 0x5EA958u;
            goto label_5ea958;
        }
    }
    ctx->pc = 0x5EA93Cu;
label_5ea93c:
    // 0x5ea93c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA93Cu;
    SET_GPR_U32(ctx, 31, 0x5EA944u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA93Cu, 0x5EA944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA944u;
label_5ea944:
    // 0x5ea944: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ea944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ea948: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EA948u;
    {
        const bool branch_taken_0x5ea948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EA94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA948u;
        // 0x5ea94c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea948) {
            ctx->pc = 0x5EA968u;
            goto label_5ea968;
        }
    }
    ctx->pc = 0x5EA950u;
    // 0x5ea950: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ea950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ea954: 0x24a5db10  addiu       $a1, $a1, -0x24F0
    ctx->pc = 0x5ea954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957840));
label_5ea958:
    // 0x5ea958: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5EA958u;
    SET_GPR_U32(ctx, 31, 0x5EA960u);
    ctx->pc = 0x5EA95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA958u;
    // 0x5ea95c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5EA958u, 0x5EA960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA960u;
label_5ea960:
    // 0x5ea960: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EA960u;
    {
        const bool branch_taken_0x5ea960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA960u;
        // 0x5ea964: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea960) {
            ctx->pc = 0x5EA97Cu;
            goto label_5ea97c;
        }
    }
    ctx->pc = 0x5EA968u;
label_5ea968:
    // 0x5ea968: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ea968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ea96c: 0x24a5db50  addiu       $a1, $a1, -0x24B0
    ctx->pc = 0x5ea96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957904));
    // 0x5ea970: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5EA970u;
    SET_GPR_U32(ctx, 31, 0x5EA978u);
    ctx->pc = 0x5EA974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA970u;
    // 0x5ea974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5EA970u, 0x5EA978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA978u;
label_5ea978:
    // 0x5ea978: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x5ea978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_5ea97c:
    // 0x5ea97c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EA97Cu;
    SET_GPR_U32(ctx, 31, 0x5EA984u);
    ctx->pc = 0x5EA980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA97Cu;
    // 0x5ea980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EA97Cu, 0x5EA984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA984u;
label_5ea984:
    // 0x5ea984: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x5ea984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5ea988: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x5ea988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5ea98c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5ea98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea990: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x5ea990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x5ea994: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x5ea994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x5ea998: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EA998u;
    SET_GPR_U32(ctx, 31, 0x5EA9A0u);
    ctx->pc = 0x5EA99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA998u;
    // 0x5ea99c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EA998u, 0x5EA9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA9A0u;
label_5ea9a0:
    // 0x5ea9a0: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x5ea9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5ea9a4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5ea9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5ea9a8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5EA9A8u;
    SET_GPR_U32(ctx, 31, 0x5EA9B0u);
    ctx->pc = 0x5EA9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA9A8u;
    // 0x5ea9ac: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5EA9A8u, 0x5EA9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA9B0u;
label_5ea9b0:
    // 0x5ea9b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ea9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea9b4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5ea9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ea9b8: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5ea9b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5ea9bc: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5ea9bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ea9c0: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5EA9C0u;
    SET_GPR_U32(ctx, 31, 0x5EA9C8u);
    ctx->pc = 0x5EA9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA9C0u;
    // 0x5ea9c4: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5EA9C0u, 0x5EA9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA9C8u;
label_5ea9c8:
    // 0x5ea9c8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5ea9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5ea9cc: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x5ea9ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5ea9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5EA9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EA9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA9D0u;
        // 0x5ea9d4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EA9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EA9D8u;
}
