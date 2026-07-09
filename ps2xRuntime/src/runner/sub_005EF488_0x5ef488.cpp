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

// Function: sub_005EF488
// Address: 0x5ef488 - 0x5efa10
void sub_005EF488_0x5ef488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EF488_0x5ef488");
#endif

    switch (ctx->pc) {
        case 0x5ef4e4u: goto label_5ef4e4;
        case 0x5ef4fcu: goto label_5ef4fc;
        case 0x5ef508u: goto label_5ef508;
        case 0x5ef524u: goto label_5ef524;
        case 0x5ef540u: goto label_5ef540;
        case 0x5ef558u: goto label_5ef558;
        case 0x5ef564u: goto label_5ef564;
        case 0x5ef580u: goto label_5ef580;
        case 0x5ef590u: goto label_5ef590;
        case 0x5ef5a8u: goto label_5ef5a8;
        case 0x5ef5d4u: goto label_5ef5d4;
        case 0x5ef5e4u: goto label_5ef5e4;
        case 0x5ef5f4u: goto label_5ef5f4;
        case 0x5ef600u: goto label_5ef600;
        case 0x5ef614u: goto label_5ef614;
        case 0x5ef620u: goto label_5ef620;
        case 0x5ef630u: goto label_5ef630;
        case 0x5ef63cu: goto label_5ef63c;
        case 0x5ef648u: goto label_5ef648;
        case 0x5ef654u: goto label_5ef654;
        case 0x5ef65cu: goto label_5ef65c;
        case 0x5ef6a8u: goto label_5ef6a8;
        case 0x5ef6b0u: goto label_5ef6b0;
        case 0x5ef6bcu: goto label_5ef6bc;
        case 0x5ef6d4u: goto label_5ef6d4;
        case 0x5ef6e8u: goto label_5ef6e8;
        case 0x5ef6f8u: goto label_5ef6f8;
        case 0x5ef700u: goto label_5ef700;
        case 0x5ef714u: goto label_5ef714;
        case 0x5ef71cu: goto label_5ef71c;
        case 0x5ef734u: goto label_5ef734;
        case 0x5ef744u: goto label_5ef744;
        case 0x5ef74cu: goto label_5ef74c;
        case 0x5ef754u: goto label_5ef754;
        case 0x5ef75cu: goto label_5ef75c;
        case 0x5ef768u: goto label_5ef768;
        case 0x5ef770u: goto label_5ef770;
        case 0x5ef778u: goto label_5ef778;
        case 0x5ef780u: goto label_5ef780;
        case 0x5ef7b4u: goto label_5ef7b4;
        case 0x5ef7c4u: goto label_5ef7c4;
        case 0x5ef7e0u: goto label_5ef7e0;
        case 0x5ef7e8u: goto label_5ef7e8;
        case 0x5ef824u: goto label_5ef824;
        case 0x5ef834u: goto label_5ef834;
        case 0x5ef854u: goto label_5ef854;
        case 0x5ef864u: goto label_5ef864;
        case 0x5ef86cu: goto label_5ef86c;
        case 0x5ef8c0u: goto label_5ef8c0;
        case 0x5ef8fcu: goto label_5ef8fc;
        case 0x5ef934u: goto label_5ef934;
        case 0x5ef958u: goto label_5ef958;
        case 0x5ef978u: goto label_5ef978;
        case 0x5ef9a4u: goto label_5ef9a4;
        case 0x5ef9b4u: goto label_5ef9b4;
        case 0x5ef9c8u: goto label_5ef9c8;
        case 0x5ef9d4u: goto label_5ef9d4;
        case 0x5ef9e4u: goto label_5ef9e4;
        case 0x5ef9f8u: goto label_5ef9f8;
        case 0x5efa00u: goto label_5efa00;
        default: break;
    }

    ctx->pc = 0x5ef488u;

label_5ef488:
    // 0x5ef488: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5ef488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5ef48c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5ef48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5ef490: 0x9045dac8  lbu         $a1, -0x2538($v0)
    ctx->pc = 0x5ef490u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x8BDAC8u));
    // 0x5ef494: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5ef494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5ef498: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5ef498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5ef49c: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x5ef49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x5ef4a0: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x5ef4a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5ef4a4: 0x2467dbe8  addiu       $a3, $v1, -0x2418
    ctx->pc = 0x5ef4a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958056));
    // 0x5ef4a8: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x5ef4a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ef4ac: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x5ef4acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ef4b0: 0x88e4000b  lwl         $a0, 0xB($a3)
    ctx->pc = 0x5ef4b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x5ef4b4: 0x98e40008  lwr         $a0, 0x8($a3)
    ctx->pc = 0x5ef4b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x5ef4b8: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x5ef4b8u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8BDBF4u));
    // 0x5ef4bc: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x5ef4bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ef4c0: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x5ef4c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ef4c4: 0xaba4004b  swl         $a0, 0x4B($sp)
    ctx->pc = 0x5ef4c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5ef4c8: 0xbba40048  swr         $a0, 0x48($sp)
    ctx->pc = 0x5ef4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5ef4cc: 0xa3a6004c  sb          $a2, 0x4C($sp)
    ctx->pc = 0x5ef4ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 6));
    // 0x5ef4d0: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x5ef4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x5ef4d4: 0x27a40051  addiu       $a0, $sp, 0x51
    ctx->pc = 0x5ef4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x5ef4d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ef4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef4dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EF4DCu;
    SET_GPR_U32(ctx, 31, 0x5EF4E4u);
    ctx->pc = 0x5EF4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF4DCu;
    // 0x5ef4e0: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EF4DCu, 0x5EF4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF4E4u;
label_5ef4e4:
    // 0x5ef4e4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5ef4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5ef4e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ef4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef4ec: 0x90437200  lbu         $v1, 0x7200($v0)
    ctx->pc = 0x5ef4ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907200u));
    // 0x5ef4f0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x5ef4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x5ef4f4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EF4F4u;
    SET_GPR_U32(ctx, 31, 0x5EF4FCu);
    ctx->pc = 0x5EF4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF4F4u;
    // 0x5ef4f8: 0xa3a300c0  sb          $v1, 0xC0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EF4F4u, 0x5EF4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF4FCu;
label_5ef4fc:
    // 0x5ef4fc: 0xafbd0030  sw          $sp, 0x30($sp)
    ctx->pc = 0x5ef4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 29));
    // 0x5ef500: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EF500u;
    SET_GPR_U32(ctx, 31, 0x5EF508u);
    ctx->pc = 0x5EF504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF500u;
    // 0x5ef504: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EF500u, 0x5EF508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF508u;
label_5ef508:
    // 0x5ef508: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EF508u;
    {
        const bool branch_taken_0x5ef508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EF50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF508u;
        // 0x5ef50c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef508) {
            ctx->pc = 0x5EF51Cu;
            goto label_5ef51c;
        }
    }
    ctx->pc = 0x5EF510u;
    // 0x5ef510: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ef510u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ef514: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5EF514u;
    {
        const bool branch_taken_0x5ef514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF514u;
        // 0x5ef518: 0x24a5e1e0  addiu       $a1, $a1, -0x1E20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef514) {
            ctx->pc = 0x5EF538u;
            goto label_5ef538;
        }
    }
    ctx->pc = 0x5EF51Cu;
label_5ef51c:
    // 0x5ef51c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EF51Cu;
    SET_GPR_U32(ctx, 31, 0x5EF524u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EF51Cu, 0x5EF524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF524u;
label_5ef524:
    // 0x5ef524: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ef524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ef528: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EF528u;
    {
        const bool branch_taken_0x5ef528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EF52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF528u;
        // 0x5ef52c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef528) {
            ctx->pc = 0x5EF548u;
            goto label_5ef548;
        }
    }
    ctx->pc = 0x5EF530u;
    // 0x5ef530: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ef530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ef534: 0x24a5e220  addiu       $a1, $a1, -0x1DE0
    ctx->pc = 0x5ef534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959648));
label_5ef538:
    // 0x5ef538: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5EF538u;
    SET_GPR_U32(ctx, 31, 0x5EF540u);
    ctx->pc = 0x5EF53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF538u;
    // 0x5ef53c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5EF538u, 0x5EF540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF540u;
label_5ef540:
    // 0x5ef540: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EF540u;
    {
        const bool branch_taken_0x5ef540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF540u;
        // 0x5ef544: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef540) {
            ctx->pc = 0x5EF55Cu;
            goto label_5ef55c;
        }
    }
    ctx->pc = 0x5EF548u;
label_5ef548:
    // 0x5ef548: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ef548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ef54c: 0x24a5e260  addiu       $a1, $a1, -0x1DA0
    ctx->pc = 0x5ef54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959712));
    // 0x5ef550: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5EF550u;
    SET_GPR_U32(ctx, 31, 0x5EF558u);
    ctx->pc = 0x5EF554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF550u;
    // 0x5ef554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5EF550u, 0x5EF558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF558u;
label_5ef558:
    // 0x5ef558: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x5ef558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_5ef55c:
    // 0x5ef55c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EF55Cu;
    SET_GPR_U32(ctx, 31, 0x5EF564u);
    ctx->pc = 0x5EF560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF55Cu;
    // 0x5ef560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EF55Cu, 0x5EF564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF564u;
label_5ef564:
    // 0x5ef564: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x5ef564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5ef568: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x5ef568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5ef56c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5ef56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef570: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x5ef570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x5ef574: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x5ef574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x5ef578: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EF578u;
    SET_GPR_U32(ctx, 31, 0x5EF580u);
    ctx->pc = 0x5EF57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF578u;
    // 0x5ef57c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EF578u, 0x5EF580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF580u;
label_5ef580:
    // 0x5ef580: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x5ef580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5ef584: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5ef584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5ef588: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5EF588u;
    SET_GPR_U32(ctx, 31, 0x5EF590u);
    ctx->pc = 0x5EF58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF588u;
    // 0x5ef58c: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5EF588u, 0x5EF590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF590u;
label_5ef590:
    // 0x5ef590: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef594: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5ef594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ef598: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5ef598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5ef59c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5ef59cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ef5a0: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5EF5A0u;
    SET_GPR_U32(ctx, 31, 0x5EF5A8u);
    ctx->pc = 0x5EF5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF5A0u;
    // 0x5ef5a4: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5EF5A0u, 0x5EF5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF5A8u;
label_5ef5a8:
    // 0x5ef5a8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5ef5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5ef5ac: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x5ef5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5ef5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF5B0u;
        // 0x5ef5b4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF5B8u;
    // 0x5ef5b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5ef5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5ef5bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5ef5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5ef5c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5ef5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5ef5c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5ef5c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef5c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5ef5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5ef5cc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EF5CCu;
    SET_GPR_U32(ctx, 31, 0x5EF5D4u);
    ctx->pc = 0x5EF5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF5CCu;
    // 0x5ef5d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EF5CCu, 0x5EF5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF5D4u;
label_5ef5d4:
    // 0x5ef5d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ef5d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef5d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef5dc: 0xc147406  jal         func_51D018
    ctx->pc = 0x5EF5DCu;
    SET_GPR_U32(ctx, 31, 0x5EF5E4u);
    ctx->pc = 0x5EF5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF5DCu;
    // 0x5ef5e0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5EF5DCu, 0x5EF5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF5E4u;
label_5ef5e4:
    // 0x5ef5e4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5ef5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5ef5e8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x5ef5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x5ef5ec: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EF5ECu;
    SET_GPR_U32(ctx, 31, 0x5EF5F4u);
    ctx->pc = 0x5EF5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF5ECu;
    // 0x5ef5f0: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EF5ECu, 0x5EF5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF5F4u;
label_5ef5f4:
    // 0x5ef5f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5ef5f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef5f8: 0xc147514  jal         func_51D450
    ctx->pc = 0x5EF5F8u;
    SET_GPR_U32(ctx, 31, 0x5EF600u);
    ctx->pc = 0x5EF5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF5F8u;
    // 0x5ef5fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x5EF5F8u, 0x5EF600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF600u;
label_5ef600:
    // 0x5ef600: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x5ef600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x5ef604: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5ef604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5ef608: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x5ef608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x5ef60c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EF60Cu;
    SET_GPR_U32(ctx, 31, 0x5EF614u);
    ctx->pc = 0x5EF610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF60Cu;
    // 0x5ef610: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EF60Cu, 0x5EF614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF614u;
label_5ef614:
    // 0x5ef614: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef618: 0xc148036  jal         func_5200D8
    ctx->pc = 0x5EF618u;
    SET_GPR_U32(ctx, 31, 0x5EF620u);
    ctx->pc = 0x5EF61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF618u;
    // 0x5ef61c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x5EF618u, 0x5EF620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF620u;
label_5ef620:
    // 0x5ef620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ef620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ef624: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x5ef624u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x5ef628: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5EF628u;
    SET_GPR_U32(ctx, 31, 0x5EF630u);
    ctx->pc = 0x5EF62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF628u;
    // 0x5ef62c: 0xa2220020  sb          $v0, 0x20($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5EF628u, 0x5EF630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF630u;
label_5ef630:
    // 0x5ef630: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ef630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ef634: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EF634u;
    SET_GPR_U32(ctx, 31, 0x5EF63Cu);
    ctx->pc = 0x5EF638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF634u;
    // 0x5ef638: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EF634u, 0x5EF63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF63Cu;
label_5ef63c:
    // 0x5ef63c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ef63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef640: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EF640u;
    SET_GPR_U32(ctx, 31, 0x5EF648u);
    ctx->pc = 0x5EF644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF640u;
    // 0x5ef644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EF640u, 0x5EF648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF648u;
label_5ef648:
    // 0x5ef648: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5ef648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5ef64c: 0xc10f684  jal         func_43DA10
    ctx->pc = 0x5EF64Cu;
    SET_GPR_U32(ctx, 31, 0x5EF654u);
    ctx->pc = 0x5EF650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF64Cu;
    // 0x5ef650: 0x248471b8  addiu       $a0, $a0, 0x71B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA10u, 0x5EF64Cu, 0x5EF654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF654u;
label_5ef654:
    // 0x5ef654: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF654u;
    SET_GPR_U32(ctx, 31, 0x5EF65Cu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF654u, 0x5EF65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF65Cu;
label_5ef65c:
    // 0x5ef65c: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5EF65Cu;
    {
        const bool branch_taken_0x5ef65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef65c) {
            ctx->pc = 0x5EF73Cu;
            goto label_5ef73c;
        }
    }
    ctx->pc = 0x5EF664u;
    // 0x5ef664: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5ef664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5ef668: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x5ef668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5ef66c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ef66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ef670: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5ef670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5ef674: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5ef674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5ef678: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ef678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ef67c: 0x2c630258  sltiu       $v1, $v1, 0x258
    ctx->pc = 0x5ef67cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)600) ? 1 : 0);
    // 0x5ef680: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x5EF680u;
    {
        const bool branch_taken_0x5ef680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef680) {
            ctx->pc = 0x5EF6F0u;
            goto label_5ef6f0;
        }
    }
    ctx->pc = 0x5EF688u;
    // 0x5ef688: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x5ef688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5ef68c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EF68Cu;
    {
        const bool branch_taken_0x5ef68c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef68c) {
            ctx->pc = 0x5EF6A0u;
            goto label_5ef6a0;
        }
    }
    ctx->pc = 0x5EF694u;
    // 0x5ef694: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5ef694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ef698: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ef698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ef69c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5ef69cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_5ef6a0:
    // 0x5ef6a0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EF6A0u;
    SET_GPR_U32(ctx, 31, 0x5EF6A8u);
    ctx->pc = 0x5EF6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF6A0u;
    // 0x5ef6a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EF6A0u, 0x5EF6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF6A8u;
label_5ef6a8:
    // 0x5ef6a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EF6A8u;
    SET_GPR_U32(ctx, 31, 0x5EF6B0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EF6A8u, 0x5EF6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF6B0u;
label_5ef6b0:
    // 0x5ef6b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef6b4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EF6B4u;
    SET_GPR_U32(ctx, 31, 0x5EF6BCu);
    ctx->pc = 0x5EF6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF6B4u;
    // 0x5ef6b8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EF6B4u, 0x5EF6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF6BCu;
label_5ef6bc:
    // 0x5ef6bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef6c0: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x5ef6c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x5ef6c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EF6C4u;
    {
        const bool branch_taken_0x5ef6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF6C4u;
        // 0x5ef6c8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef6c4) {
            ctx->pc = 0x5EF6D4u;
            goto label_5ef6d4;
        }
    }
    ctx->pc = 0x5EF6CCu;
    // 0x5ef6cc: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5EF6CCu;
    SET_GPR_U32(ctx, 31, 0x5EF6D4u);
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5EF6CCu, 0x5EF6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF6D4u;
label_5ef6d4:
    // 0x5ef6d4: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5ef6d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ef6d8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5EF6D8u;
    {
        const bool branch_taken_0x5ef6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef6d8) {
            ctx->pc = 0x5EF6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ef6a8;
        }
    }
    ctx->pc = 0x5EF6E0u;
    // 0x5ef6e0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5EF6E0u;
    SET_GPR_U32(ctx, 31, 0x5EF6E8u);
    ctx->pc = 0x5EF6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF6E0u;
    // 0x5ef6e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5EF6E0u, 0x5EF6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF6E8u;
label_5ef6e8:
    // 0x5ef6e8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5EF6E8u;
    {
        const bool branch_taken_0x5ef6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef6e8) {
            ctx->pc = 0x5EF778u;
            goto label_5ef778;
        }
    }
    ctx->pc = 0x5EF6F0u;
label_5ef6f0:
    // 0x5ef6f0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EF6F0u;
    SET_GPR_U32(ctx, 31, 0x5EF6F8u);
    ctx->pc = 0x5EF6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF6F0u;
    // 0x5ef6f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EF6F0u, 0x5EF6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF6F8u;
label_5ef6f8:
    // 0x5ef6f8: 0x24110009  addiu       $s1, $zero, 0x9
    ctx->pc = 0x5ef6f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5ef6fc: 0x0  nop
    ctx->pc = 0x5ef6fcu;
    // NOP
label_5ef700:
    // 0x5ef700: 0x52110007  beql        $s0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EF700u;
    {
        const bool branch_taken_0x5ef700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x5ef700) {
            ctx->pc = 0x5EF704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF700u;
            // 0x5ef704: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF720u;
            goto label_5ef720;
        }
    }
    ctx->pc = 0x5EF708u;
    // 0x5ef708: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ef708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ef70c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EF70Cu;
    SET_GPR_U32(ctx, 31, 0x5EF714u);
    ctx->pc = 0x5EF710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF70Cu;
    // 0x5ef710: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EF70Cu, 0x5EF714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF714u;
label_5ef714:
    // 0x5ef714: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5EF714u;
    SET_GPR_U32(ctx, 31, 0x5EF71Cu);
    ctx->pc = 0x5EF718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF714u;
    // 0x5ef718: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5EF714u, 0x5EF71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF71Cu;
label_5ef71c:
    // 0x5ef71c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5ef71cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5ef720:
    // 0x5ef720: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5ef720u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ef724: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5EF724u;
    {
        const bool branch_taken_0x5ef724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef724) {
            ctx->pc = 0x5EF700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ef700;
        }
    }
    ctx->pc = 0x5EF72Cu;
    // 0x5ef72c: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5EF72Cu;
    SET_GPR_U32(ctx, 31, 0x5EF734u);
    ctx->pc = 0x5EF730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF72Cu;
    // 0x5ef730: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5EF72Cu, 0x5EF734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF734u;
label_5ef734:
    // 0x5ef734: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5EF734u;
    {
        const bool branch_taken_0x5ef734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef734) {
            ctx->pc = 0x5EF778u;
            goto label_5ef778;
        }
    }
    ctx->pc = 0x5EF73Cu;
label_5ef73c:
    // 0x5ef73c: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EF73Cu;
    SET_GPR_U32(ctx, 31, 0x5EF744u);
    ctx->pc = 0x5EF740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF73Cu;
    // 0x5ef740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EF73Cu, 0x5EF744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF744u;
label_5ef744:
    // 0x5ef744: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EF744u;
    SET_GPR_U32(ctx, 31, 0x5EF74Cu);
    ctx->pc = 0x5EF748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF744u;
    // 0x5ef748: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EF744u, 0x5EF74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF74Cu;
label_5ef74c:
    // 0x5ef74c: 0xc105eb0  jal         func_417AC0
    ctx->pc = 0x5EF74Cu;
    SET_GPR_U32(ctx, 31, 0x5EF754u);
    ctx->pc = 0x417AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AC0u, 0x5EF74Cu, 0x5EF754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF754u;
label_5ef754:
    // 0x5ef754: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x5EF754u;
    SET_GPR_U32(ctx, 31, 0x5EF75Cu);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x5EF754u, 0x5EF75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF75Cu;
label_5ef75c:
    // 0x5ef75c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5ef75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef760: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x5EF760u;
    SET_GPR_U32(ctx, 31, 0x5EF768u);
    ctx->pc = 0x5EF764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF760u;
    // 0x5ef764: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x5EF760u, 0x5EF768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF768u;
label_5ef768:
    // 0x5ef768: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5EF768u;
    SET_GPR_U32(ctx, 31, 0x5EF770u);
    ctx->pc = 0x5EF76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF768u;
    // 0x5ef76c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5EF768u, 0x5EF770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF770u;
label_5ef770:
    // 0x5ef770: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x5EF770u;
    SET_GPR_U32(ctx, 31, 0x5EF778u);
    ctx->pc = 0x5EF774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF770u;
    // 0x5ef774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x5EF770u, 0x5EF778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF778u;
label_5ef778:
    // 0x5ef778: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x5EF778u;
    SET_GPR_U32(ctx, 31, 0x5EF780u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x5EF778u, 0x5EF780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF780u;
label_5ef780:
    // 0x5ef780: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5ef780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ef784: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5ef784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ef788: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5ef788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ef78c: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF78Cu;
        // 0x5ef790: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF794u;
    // 0x5ef794: 0x0  nop
    ctx->pc = 0x5ef794u;
    // NOP
    // 0x5ef798: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5ef798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5ef79c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ef79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5ef7a0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5ef7a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5ef7a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5ef7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef7a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ef7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ef7ac: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x5EF7ACu;
    SET_GPR_U32(ctx, 31, 0x5EF7B4u);
    ctx->pc = 0x5EF7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF7ACu;
    // 0x5ef7b0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x5EF7ACu, 0x5EF7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF7B4u;
label_5ef7b4:
    // 0x5ef7b4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EF7B4u;
    {
        const bool branch_taken_0x5ef7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef7b4) {
            ctx->pc = 0x5EF7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF7B4u;
            // 0x5ef7b8: 0x92020020  lbu         $v0, 0x20($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF7D0u;
            goto label_5ef7d0;
        }
    }
    ctx->pc = 0x5EF7BCu;
    // 0x5ef7bc: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF7BCu;
    SET_GPR_U32(ctx, 31, 0x5EF7C4u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF7BCu, 0x5EF7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF7C4u;
label_5ef7c4:
    // 0x5ef7c4: 0x50400044  beql        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x5EF7C4u;
    {
        const bool branch_taken_0x5ef7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef7c4) {
            ctx->pc = 0x5EF7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF7C4u;
            // 0x5ef7c8: 0xc601001c  lwc1        $f1, 0x1C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF8D8u;
            goto label_5ef8d8;
        }
    }
    ctx->pc = 0x5EF7CCu;
    // 0x5ef7cc: 0x92020020  lbu         $v0, 0x20($s0)
    ctx->pc = 0x5ef7ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
label_5ef7d0:
    // 0x5ef7d0: 0x5040003e  beql        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x5EF7D0u;
    {
        const bool branch_taken_0x5ef7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef7d0) {
            ctx->pc = 0x5EF7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF7D0u;
            // 0x5ef7d4: 0xc600001c  lwc1        $f0, 0x1C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF8CCu;
            goto label_5ef8cc;
        }
    }
    ctx->pc = 0x5EF7D8u;
    // 0x5ef7d8: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EF7D8u;
    SET_GPR_U32(ctx, 31, 0x5EF7E0u);
    ctx->pc = 0x5EF7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF7D8u;
    // 0x5ef7dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EF7D8u, 0x5EF7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF7E0u;
label_5ef7e0:
    // 0x5ef7e0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EF7E0u;
    SET_GPR_U32(ctx, 31, 0x5EF7E8u);
    ctx->pc = 0x5EF7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF7E0u;
    // 0x5ef7e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EF7E0u, 0x5EF7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF7E8u;
label_5ef7e8:
    // 0x5ef7e8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5ef7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ef7ec: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x5ef7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5ef7f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ef7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ef7f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5ef7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5ef7f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5ef7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5ef7fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ef7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ef800: 0x2c630258  sltiu       $v1, $v1, 0x258
    ctx->pc = 0x5ef800u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)600) ? 1 : 0);
    // 0x5ef804: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5EF804u;
    {
        const bool branch_taken_0x5ef804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF804u;
        // 0x5ef808: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef804) {
            ctx->pc = 0x5EF84Cu;
            goto label_5ef84c;
        }
    }
    ctx->pc = 0x5EF80Cu;
    // 0x5ef80c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ef80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ef810: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ef810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ef814: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5EF814u;
    {
        const bool branch_taken_0x5ef814 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5ef814) {
            ctx->pc = 0x5EF83Cu;
            goto label_5ef83c;
        }
    }
    ctx->pc = 0x5EF81Cu;
    // 0x5ef81c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF81Cu;
    SET_GPR_U32(ctx, 31, 0x5EF824u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF81Cu, 0x5EF824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF824u;
label_5ef824:
    // 0x5ef824: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EF824u;
    {
        const bool branch_taken_0x5ef824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef824) {
            ctx->pc = 0x5EF83Cu;
            goto label_5ef83c;
        }
    }
    ctx->pc = 0x5EF82Cu;
    // 0x5ef82c: 0xc17bc80  jal         func_5EF200
    ctx->pc = 0x5EF82Cu;
    SET_GPR_U32(ctx, 31, 0x5EF834u);
    ctx->pc = 0x5EF830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF82Cu;
    // 0x5ef830: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EF200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EF200u, 0x5EF82Cu, 0x5EF834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF834u;
label_5ef834:
    // 0x5ef834: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5EF834u;
    {
        const bool branch_taken_0x5ef834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef834) {
            ctx->pc = 0x5EF864u;
            goto label_5ef864;
        }
    }
    ctx->pc = 0x5EF83Cu;
label_5ef83c:
    // 0x5ef83c: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5ef83cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5ef840: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ef840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ef844: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5EF844u;
    {
        const bool branch_taken_0x5ef844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF844u;
        // 0x5ef848: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef844) {
            ctx->pc = 0x5EF864u;
            goto label_5ef864;
        }
    }
    ctx->pc = 0x5EF84Cu;
label_5ef84c:
    // 0x5ef84c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF84Cu;
    SET_GPR_U32(ctx, 31, 0x5EF854u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF84Cu, 0x5EF854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF854u;
label_5ef854:
    // 0x5ef854: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EF854u;
    {
        const bool branch_taken_0x5ef854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef854) {
            ctx->pc = 0x5EF864u;
            goto label_5ef864;
        }
    }
    ctx->pc = 0x5EF85Cu;
    // 0x5ef85c: 0xc17bd22  jal         func_5EF488
    ctx->pc = 0x5EF85Cu;
    SET_GPR_U32(ctx, 31, 0x5EF864u);
    ctx->pc = 0x5EF860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF85Cu;
    // 0x5ef860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EF488u;
    goto label_5ef488;
    ctx->pc = 0x5EF864u;
label_5ef864:
    // 0x5ef864: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF864u;
    SET_GPR_U32(ctx, 31, 0x5EF86Cu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF864u, 0x5EF86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF86Cu;
label_5ef86c:
    // 0x5ef86c: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x5EF86Cu;
    {
        const bool branch_taken_0x5ef86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef86c) {
            ctx->pc = 0x5EF870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF86Cu;
            // 0x5ef870: 0xa2000020  sb          $zero, 0x20($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF8C8u;
            goto label_5ef8c8;
        }
    }
    ctx->pc = 0x5EF874u;
    // 0x5ef874: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5ef874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ef878: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5ef878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ef87c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ef87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ef880: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5ef880u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x5ef884: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5ef884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ef888: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ef888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ef88c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5ef88cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ef890: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EF890u;
    {
        const bool branch_taken_0x5ef890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef890) {
            ctx->pc = 0x5EF894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF890u;
            // 0x5ef894: 0x8e030014  lw          $v1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF8B0u;
            goto label_5ef8b0;
        }
    }
    ctx->pc = 0x5EF898u;
    // 0x5ef898: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ef898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ef89c: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5ef89cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5ef8a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ef8a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ef8a4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5ef8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5ef8a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EF8A8u;
    {
        const bool branch_taken_0x5ef8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF8A8u;
        // 0x5ef8ac: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef8a8) {
            ctx->pc = 0x5EF8C4u;
            goto label_5ef8c4;
        }
    }
    ctx->pc = 0x5EF8B0u;
label_5ef8b0:
    // 0x5ef8b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5ef8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ef8b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ef8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef8b8: 0xc17bccc  jal         func_5EF330
    ctx->pc = 0x5EF8B8u;
    SET_GPR_U32(ctx, 31, 0x5EF8C0u);
    ctx->pc = 0x5EF8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF8B8u;
    // 0x5ef8bc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EF330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EF330u, 0x5EF8B8u, 0x5EF8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF8C0u;
label_5ef8c0:
    // 0x5ef8c0: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x5ef8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_5ef8c4:
    // 0x5ef8c4: 0xa2000020  sb          $zero, 0x20($s0)
    ctx->pc = 0x5ef8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 0));
label_5ef8c8:
    // 0x5ef8c8: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x5ef8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5ef8cc:
    // 0x5ef8cc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5ef8ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5ef8d0: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x5ef8d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x5ef8d4: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x5ef8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5ef8d8:
    // 0x5ef8d8: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5ef8d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5ef8dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ef8dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ef8e0: 0x0  nop
    ctx->pc = 0x5ef8e0u;
    // NOP
    // 0x5ef8e4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5ef8e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ef8e8: 0x0  nop
    ctx->pc = 0x5ef8e8u;
    // NOP
    // 0x5ef8ec: 0x45020023  bc1fl       . + 4 + (0x23 << 2)
    ctx->pc = 0x5EF8ECu;
    {
        const bool branch_taken_0x5ef8ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ef8ec) {
            ctx->pc = 0x5EF8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF8ECu;
            // 0x5ef8f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF97Cu;
            goto label_5ef97c;
        }
    }
    ctx->pc = 0x5EF8F4u;
    // 0x5ef8f4: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EF8F4u;
    SET_GPR_U32(ctx, 31, 0x5EF8FCu);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EF8F4u, 0x5EF8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF8FCu;
label_5ef8fc:
    // 0x5ef8fc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5ef8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ef900: 0x5043000f  beql        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5EF900u;
    {
        const bool branch_taken_0x5ef900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5ef900) {
            ctx->pc = 0x5EF904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF900u;
            // 0x5ef904: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF940u;
            goto label_5ef940;
        }
    }
    ctx->pc = 0x5EF908u;
    // 0x5ef908: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5ef908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ef90c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x5ef90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5ef910: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ef910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ef914: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5ef914u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5ef918: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5ef918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5ef91c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ef91cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ef920: 0x2c630258  sltiu       $v1, $v1, 0x258
    ctx->pc = 0x5ef920u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)600) ? 1 : 0);
    // 0x5ef924: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5EF924u;
    {
        const bool branch_taken_0x5ef924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef924) {
            ctx->pc = 0x5EF928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF924u;
            // 0x5ef928: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF964u;
            goto label_5ef964;
        }
    }
    ctx->pc = 0x5EF92Cu;
    // 0x5ef92c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF92Cu;
    SET_GPR_U32(ctx, 31, 0x5EF934u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF92Cu, 0x5EF934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF934u;
label_5ef934:
    // 0x5ef934: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5EF934u;
    {
        const bool branch_taken_0x5ef934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef934) {
            ctx->pc = 0x5EF938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF934u;
            // 0x5ef938: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF960u;
            goto label_5ef960;
        }
    }
    ctx->pc = 0x5EF93Cu;
    // 0x5ef93c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x5ef93cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_5ef940:
    // 0x5ef940: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EF940u;
    {
        const bool branch_taken_0x5ef940 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF940u;
        // 0x5ef944: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef940) {
            ctx->pc = 0x5EF94Cu;
            goto label_5ef94c;
        }
    }
    ctx->pc = 0x5EF948u;
    // 0x5ef948: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x5ef948u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_5ef94c:
    // 0x5ef94c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5ef94cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ef950: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5EF950u;
    SET_GPR_U32(ctx, 31, 0x5EF958u);
    ctx->pc = 0x5EF954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF950u;
    // 0x5ef954: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5EF950u, 0x5EF958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF958u;
label_5ef958:
    // 0x5ef958: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5EF958u;
    {
        const bool branch_taken_0x5ef958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF958u;
        // 0x5ef95c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef958) {
            ctx->pc = 0x5EF97Cu;
            goto label_5ef97c;
        }
    }
    ctx->pc = 0x5EF960u;
label_5ef960:
    // 0x5ef960: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x5ef960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_5ef964:
    // 0x5ef964: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ef964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ef968: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5ef968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5ef96c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5ef96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5ef970: 0xc1062ce  jal         func_418B38
    ctx->pc = 0x5EF970u;
    SET_GPR_U32(ctx, 31, 0x5EF978u);
    ctx->pc = 0x5EF974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF970u;
    // 0x5ef974: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418B38u, 0x5EF970u, 0x5EF978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF978u;
label_5ef978:
    // 0x5ef978: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5ef978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5ef97c:
    // 0x5ef97c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ef97cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ef980: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5ef980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ef984: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF984u;
        // 0x5ef988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF98Cu;
    // 0x5ef98c: 0x0  nop
    ctx->pc = 0x5ef98cu;
    // NOP
    // 0x5ef990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ef990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ef994: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5ef994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ef998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ef998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ef99c: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x5EF99Cu;
    SET_GPR_U32(ctx, 31, 0x5EF9A4u);
    ctx->pc = 0x5EF9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF99Cu;
    // 0x5ef9a0: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5EF99Cu, 0x5EF9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF9A4u;
label_5ef9a4:
    // 0x5ef9a4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5EF9A4u;
    {
        const bool branch_taken_0x5ef9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF9A4u;
        // 0x5ef9a8: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef9a4) {
            ctx->pc = 0x5EF9CCu;
            goto label_5ef9cc;
        }
    }
    ctx->pc = 0x5EF9ACu;
    // 0x5ef9ac: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5EF9ACu;
    SET_GPR_U32(ctx, 31, 0x5EF9B4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5EF9ACu, 0x5EF9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF9B4u;
label_5ef9b4:
    // 0x5ef9b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef9b8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5ef9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ef9bc: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5ef9bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5ef9c0: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5EF9C0u;
    SET_GPR_U32(ctx, 31, 0x5EF9C8u);
    ctx->pc = 0x5EF9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF9C0u;
    // 0x5ef9c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5EF9C0u, 0x5EF9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF9C8u;
label_5ef9c8:
    // 0x5ef9c8: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x5ef9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_5ef9cc:
    // 0x5ef9cc: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x5EF9CCu;
    SET_GPR_U32(ctx, 31, 0x5EF9D4u);
    ctx->pc = 0x5EF9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF9CCu;
    // 0x5ef9d0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5EF9CCu, 0x5EF9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF9D4u;
label_5ef9d4:
    // 0x5ef9d4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5EF9D4u;
    {
        const bool branch_taken_0x5ef9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef9d4) {
            ctx->pc = 0x5EF9F8u;
            goto label_5ef9f8;
        }
    }
    ctx->pc = 0x5EF9DCu;
    // 0x5ef9dc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5EF9DCu;
    SET_GPR_U32(ctx, 31, 0x5EF9E4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5EF9DCu, 0x5EF9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF9E4u;
label_5ef9e4:
    // 0x5ef9e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef9e8: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5ef9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5ef9ec: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x5ef9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5ef9f0: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5EF9F0u;
    SET_GPR_U32(ctx, 31, 0x5EF9F8u);
    ctx->pc = 0x5EF9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF9F0u;
    // 0x5ef9f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5EF9F0u, 0x5EF9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF9F8u;
label_5ef9f8:
    // 0x5ef9f8: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5EF9F8u;
    SET_GPR_U32(ctx, 31, 0x5EFA00u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5EF9F8u, 0x5EFA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFA00u;
label_5efa00:
    // 0x5efa00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5efa00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5efa04: 0x3e00008  jr          $ra
    ctx->pc = 0x5EFA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EFA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFA04u;
        // 0x5efa08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EFA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EFA0Cu;
    // 0x5efa0c: 0x0  nop
    ctx->pc = 0x5efa0cu;
    // NOP
}
