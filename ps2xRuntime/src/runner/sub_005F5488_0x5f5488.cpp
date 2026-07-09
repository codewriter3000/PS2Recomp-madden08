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

// Function: sub_005F5488
// Address: 0x5f5488 - 0x5f58e8
void sub_005F5488_0x5f5488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F5488_0x5f5488");
#endif

    switch (ctx->pc) {
        case 0x5f54e4u: goto label_5f54e4;
        case 0x5f54fcu: goto label_5f54fc;
        case 0x5f5508u: goto label_5f5508;
        case 0x5f5524u: goto label_5f5524;
        case 0x5f5540u: goto label_5f5540;
        case 0x5f5558u: goto label_5f5558;
        case 0x5f5564u: goto label_5f5564;
        case 0x5f5580u: goto label_5f5580;
        case 0x5f5590u: goto label_5f5590;
        case 0x5f55a8u: goto label_5f55a8;
        case 0x5f55e4u: goto label_5f55e4;
        case 0x5f55ecu: goto label_5f55ec;
        case 0x5f55f4u: goto label_5f55f4;
        case 0x5f5600u: goto label_5f5600;
        case 0x5f560cu: goto label_5f560c;
        case 0x5f5618u: goto label_5f5618;
        case 0x5f5648u: goto label_5f5648;
        case 0x5f5650u: goto label_5f5650;
        case 0x5f5658u: goto label_5f5658;
        case 0x5f5660u: goto label_5f5660;
        case 0x5f566cu: goto label_5f566c;
        case 0x5f5684u: goto label_5f5684;
        case 0x5f5698u: goto label_5f5698;
        case 0x5f56a0u: goto label_5f56a0;
        case 0x5f56acu: goto label_5f56ac;
        case 0x5f56c4u: goto label_5f56c4;
        case 0x5f56d8u: goto label_5f56d8;
        case 0x5f56e8u: goto label_5f56e8;
        case 0x5f56f0u: goto label_5f56f0;
        case 0x5f56f8u: goto label_5f56f8;
        case 0x5f5704u: goto label_5f5704;
        case 0x5f5718u: goto label_5f5718;
        case 0x5f5720u: goto label_5f5720;
        case 0x5f5754u: goto label_5f5754;
        case 0x5f5770u: goto label_5f5770;
        case 0x5f5778u: goto label_5f5778;
        case 0x5f57a4u: goto label_5f57a4;
        case 0x5f57c4u: goto label_5f57c4;
        case 0x5f57fcu: goto label_5f57fc;
        case 0x5f5834u: goto label_5f5834;
        case 0x5f5844u: goto label_5f5844;
        case 0x5f5854u: goto label_5f5854;
        case 0x5f5868u: goto label_5f5868;
        case 0x5f5878u: goto label_5f5878;
        case 0x5f5880u: goto label_5f5880;
        case 0x5f58acu: goto label_5f58ac;
        case 0x5f58bcu: goto label_5f58bc;
        case 0x5f58d0u: goto label_5f58d0;
        case 0x5f58d8u: goto label_5f58d8;
        default: break;
    }

    ctx->pc = 0x5f5488u;

label_5f5488:
    // 0x5f5488: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5f5488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5f548c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f548cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f5490: 0x9045dac8  lbu         $a1, -0x2538($v0)
    ctx->pc = 0x5f5490u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x8BDAC8u));
    // 0x5f5494: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f5494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5f5498: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5f5498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5f549c: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x5f549cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x5f54a0: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x5f54a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5f54a4: 0x2467dbe8  addiu       $a3, $v1, -0x2418
    ctx->pc = 0x5f54a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958056));
    // 0x5f54a8: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x5f54a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5f54ac: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x5f54acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5f54b0: 0x88e4000b  lwl         $a0, 0xB($a3)
    ctx->pc = 0x5f54b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x5f54b4: 0x98e40008  lwr         $a0, 0x8($a3)
    ctx->pc = 0x5f54b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x5f54b8: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x5f54b8u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8BDBF4u));
    // 0x5f54bc: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x5f54bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f54c0: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x5f54c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f54c4: 0xaba4004b  swl         $a0, 0x4B($sp)
    ctx->pc = 0x5f54c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5f54c8: 0xbba40048  swr         $a0, 0x48($sp)
    ctx->pc = 0x5f54c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5f54cc: 0xa3a6004c  sb          $a2, 0x4C($sp)
    ctx->pc = 0x5f54ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 6));
    // 0x5f54d0: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x5f54d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x5f54d4: 0x27a40051  addiu       $a0, $sp, 0x51
    ctx->pc = 0x5f54d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x5f54d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f54d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f54dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F54DCu;
    SET_GPR_U32(ctx, 31, 0x5F54E4u);
    ctx->pc = 0x5F54E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F54DCu;
    // 0x5f54e0: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F54DCu, 0x5F54E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F54E4u;
label_5f54e4:
    // 0x5f54e4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5f54e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5f54e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f54e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f54ec: 0x90437200  lbu         $v1, 0x7200($v0)
    ctx->pc = 0x5f54ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907200u));
    // 0x5f54f0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x5f54f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x5f54f4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F54F4u;
    SET_GPR_U32(ctx, 31, 0x5F54FCu);
    ctx->pc = 0x5F54F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F54F4u;
    // 0x5f54f8: 0xa3a300c0  sb          $v1, 0xC0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F54F4u, 0x5F54FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F54FCu;
label_5f54fc:
    // 0x5f54fc: 0xafbd0030  sw          $sp, 0x30($sp)
    ctx->pc = 0x5f54fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 29));
    // 0x5f5500: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F5500u;
    SET_GPR_U32(ctx, 31, 0x5F5508u);
    ctx->pc = 0x5F5504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5500u;
    // 0x5f5504: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F5500u, 0x5F5508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5508u;
label_5f5508:
    // 0x5f5508: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F5508u;
    {
        const bool branch_taken_0x5f5508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5508u;
        // 0x5f550c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5508) {
            ctx->pc = 0x5F551Cu;
            goto label_5f551c;
        }
    }
    ctx->pc = 0x5F5510u;
    // 0x5f5510: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f5510u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f5514: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F5514u;
    {
        const bool branch_taken_0x5f5514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5514u;
        // 0x5f5518: 0x24a5ebb0  addiu       $a1, $a1, -0x1450 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5514) {
            ctx->pc = 0x5F5538u;
            goto label_5f5538;
        }
    }
    ctx->pc = 0x5F551Cu;
label_5f551c:
    // 0x5f551c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F551Cu;
    SET_GPR_U32(ctx, 31, 0x5F5524u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F551Cu, 0x5F5524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5524u;
label_5f5524:
    // 0x5f5524: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f5524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f5528: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F5528u;
    {
        const bool branch_taken_0x5f5528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5528u;
        // 0x5f552c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5528) {
            ctx->pc = 0x5F5548u;
            goto label_5f5548;
        }
    }
    ctx->pc = 0x5F5530u;
    // 0x5f5530: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f5530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f5534: 0x24a5ebf0  addiu       $a1, $a1, -0x1410
    ctx->pc = 0x5f5534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962160));
label_5f5538:
    // 0x5f5538: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F5538u;
    SET_GPR_U32(ctx, 31, 0x5F5540u);
    ctx->pc = 0x5F553Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5538u;
    // 0x5f553c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F5538u, 0x5F5540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5540u;
label_5f5540:
    // 0x5f5540: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5F5540u;
    {
        const bool branch_taken_0x5f5540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5540u;
        // 0x5f5544: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5540) {
            ctx->pc = 0x5F555Cu;
            goto label_5f555c;
        }
    }
    ctx->pc = 0x5F5548u;
label_5f5548:
    // 0x5f5548: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f5548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f554c: 0x24a5ec30  addiu       $a1, $a1, -0x13D0
    ctx->pc = 0x5f554cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962224));
    // 0x5f5550: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F5550u;
    SET_GPR_U32(ctx, 31, 0x5F5558u);
    ctx->pc = 0x5F5554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5550u;
    // 0x5f5554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F5550u, 0x5F5558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5558u;
label_5f5558:
    // 0x5f5558: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x5f5558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_5f555c:
    // 0x5f555c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F555Cu;
    SET_GPR_U32(ctx, 31, 0x5F5564u);
    ctx->pc = 0x5F5560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F555Cu;
    // 0x5f5560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F555Cu, 0x5F5564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5564u;
label_5f5564:
    // 0x5f5564: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x5f5564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5f5568: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x5f5568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5f556c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5f556cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5570: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x5f5570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x5f5574: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x5f5574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x5f5578: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F5578u;
    SET_GPR_U32(ctx, 31, 0x5F5580u);
    ctx->pc = 0x5F557Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5578u;
    // 0x5f557c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F5578u, 0x5F5580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5580u;
label_5f5580:
    // 0x5f5580: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x5f5580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5f5584: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5f5584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5f5588: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F5588u;
    SET_GPR_U32(ctx, 31, 0x5F5590u);
    ctx->pc = 0x5F558Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5588u;
    // 0x5f558c: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F5588u, 0x5F5590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5590u;
label_5f5590:
    // 0x5f5590: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f5590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5594: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f5594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f5598: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5f5598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5f559c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5f559cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f55a0: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5F55A0u;
    SET_GPR_U32(ctx, 31, 0x5F55A8u);
    ctx->pc = 0x5F55A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F55A0u;
    // 0x5f55a4: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5F55A0u, 0x5F55A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F55A8u;
label_5f55a8:
    // 0x5f55a8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5f55a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5f55ac: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x5f55acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5f55b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F55B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F55B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F55B0u;
        // 0x5f55b4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F55B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F55B8u;
    // 0x5f55b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5f55b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5f55bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f55bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f55c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5f55c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5f55c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5f55c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5f55c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5f55c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f55cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f55ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f55d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f55d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f55d4: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x5f55d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x5f55d8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5f55d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f55dc: 0xc16a900  jal         func_5AA400
    ctx->pc = 0x5F55DCu;
    SET_GPR_U32(ctx, 31, 0x5F55E4u);
    ctx->pc = 0x5F55E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F55DCu;
    // 0x5f55e0: 0xa2220018  sb          $v0, 0x18($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA400u, 0x5F55DCu, 0x5F55E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F55E4u;
label_5f55e4:
    // 0x5f55e4: 0xc16a900  jal         func_5AA400
    ctx->pc = 0x5F55E4u;
    SET_GPR_U32(ctx, 31, 0x5F55ECu);
    ctx->pc = 0x5F55E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F55E4u;
    // 0x5f55e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA400u, 0x5F55E4u, 0x5F55ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F55ECu;
label_5f55ec:
    // 0x5f55ec: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5F55ECu;
    SET_GPR_U32(ctx, 31, 0x5F55F4u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5F55ECu, 0x5F55F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F55F4u;
label_5f55f4:
    // 0x5f55f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f55f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f55f8: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F55F8u;
    SET_GPR_U32(ctx, 31, 0x5F5600u);
    ctx->pc = 0x5F55FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F55F8u;
    // 0x5f55fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F55F8u, 0x5F5600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5600u;
label_5f5600:
    // 0x5f5600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5604: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F5604u;
    SET_GPR_U32(ctx, 31, 0x5F560Cu);
    ctx->pc = 0x5F5608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5604u;
    // 0x5f5608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F5604u, 0x5F560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F560Cu;
label_5f560c:
    // 0x5f560c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5f560cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5f5610: 0xc10f684  jal         func_43DA10
    ctx->pc = 0x5F5610u;
    SET_GPR_U32(ctx, 31, 0x5F5618u);
    ctx->pc = 0x5F5614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5610u;
    // 0x5f5614: 0x248471b8  addiu       $a0, $a0, 0x71B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA10u, 0x5F5610u, 0x5F5618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5618u;
label_5f5618:
    // 0x5f5618: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x5f5618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5f561c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f561cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f5620: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x5F5620u;
    {
        const bool branch_taken_0x5f5620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5620u;
        // 0x5f5624: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5620) {
            ctx->pc = 0x5F56E0u;
            goto label_5f56e0;
        }
    }
    ctx->pc = 0x5F5628u;
    // 0x5f5628: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x5f5628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5f562c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F562Cu;
    {
        const bool branch_taken_0x5f562c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f562c) {
            ctx->pc = 0x5F5640u;
            goto label_5f5640;
        }
    }
    ctx->pc = 0x5F5634u;
    // 0x5f5634: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5f5634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5f5638: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f5638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f563c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5f563cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_5f5640:
    // 0x5f5640: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F5640u;
    SET_GPR_U32(ctx, 31, 0x5F5648u);
    ctx->pc = 0x5F5644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5640u;
    // 0x5f5644: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F5640u, 0x5F5648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5648u;
label_5f5648:
    // 0x5f5648: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F5648u;
    SET_GPR_U32(ctx, 31, 0x5F5650u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F5648u, 0x5F5650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5650u;
label_5f5650:
    // 0x5f5650: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5F5650u;
    {
        const bool branch_taken_0x5f5650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F5654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5650u;
        // 0x5f5654: 0x2411000e  addiu       $s1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5650) {
            ctx->pc = 0x5F5698u;
            goto label_5f5698;
        }
    }
    ctx->pc = 0x5F5658u;
label_5f5658:
    // 0x5f5658: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F5658u;
    SET_GPR_U32(ctx, 31, 0x5F5660u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F5658u, 0x5F5660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5660u;
label_5f5660:
    // 0x5f5660: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f5660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5664: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F5664u;
    SET_GPR_U32(ctx, 31, 0x5F566Cu);
    ctx->pc = 0x5F5668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5664u;
    // 0x5f5668: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F5664u, 0x5F566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F566Cu;
label_5f566c:
    // 0x5f566c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f566cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5670: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x5f5670u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x5f5674: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F5674u;
    {
        const bool branch_taken_0x5f5674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5674u;
        // 0x5f5678: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5674) {
            ctx->pc = 0x5F5684u;
            goto label_5f5684;
        }
    }
    ctx->pc = 0x5F567Cu;
    // 0x5f567c: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5F567Cu;
    SET_GPR_U32(ctx, 31, 0x5F5684u);
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5F567Cu, 0x5F5684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5684u;
label_5f5684:
    // 0x5f5684: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5f5684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f5688: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5F5688u;
    {
        const bool branch_taken_0x5f5688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f5688) {
            ctx->pc = 0x5F5658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f5658;
        }
    }
    ctx->pc = 0x5F5690u;
    // 0x5f5690: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5F5690u;
    {
        const bool branch_taken_0x5f5690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f5690) {
            ctx->pc = 0x5F56D0u;
            goto label_5f56d0;
        }
    }
    ctx->pc = 0x5F5698u;
label_5f5698:
    // 0x5f5698: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F5698u;
    SET_GPR_U32(ctx, 31, 0x5F56A0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F5698u, 0x5F56A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F56A0u;
label_5f56a0:
    // 0x5f56a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f56a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f56a4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F56A4u;
    SET_GPR_U32(ctx, 31, 0x5F56ACu);
    ctx->pc = 0x5F56A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F56A4u;
    // 0x5f56a8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F56A4u, 0x5F56ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F56ACu;
label_5f56ac:
    // 0x5f56ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f56acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f56b0: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x5f56b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x5f56b4: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F56B4u;
    {
        const bool branch_taken_0x5f56b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5F56B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F56B4u;
        // 0x5f56b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f56b4) {
            ctx->pc = 0x5F56C4u;
            goto label_5f56c4;
        }
    }
    ctx->pc = 0x5F56BCu;
    // 0x5f56bc: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5F56BCu;
    SET_GPR_U32(ctx, 31, 0x5F56C4u);
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5F56BCu, 0x5F56C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F56C4u;
label_5f56c4:
    // 0x5f56c4: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5f56c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f56c8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5F56C8u;
    {
        const bool branch_taken_0x5f56c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f56c8) {
            ctx->pc = 0x5F5698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f5698;
        }
    }
    ctx->pc = 0x5F56D0u;
label_5f56d0:
    // 0x5f56d0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5F56D0u;
    SET_GPR_U32(ctx, 31, 0x5F56D8u);
    ctx->pc = 0x5F56D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F56D0u;
    // 0x5f56d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5F56D0u, 0x5F56D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F56D8u;
label_5f56d8:
    // 0x5f56d8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5F56D8u;
    {
        const bool branch_taken_0x5f56d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f56d8) {
            ctx->pc = 0x5F5718u;
            goto label_5f5718;
        }
    }
    ctx->pc = 0x5F56E0u;
label_5f56e0:
    // 0x5f56e0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F56E0u;
    SET_GPR_U32(ctx, 31, 0x5F56E8u);
    ctx->pc = 0x5F56E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F56E0u;
    // 0x5f56e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F56E0u, 0x5F56E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F56E8u;
label_5f56e8:
    // 0x5f56e8: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x5f56e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x5f56ec: 0x0  nop
    ctx->pc = 0x5f56ecu;
    // NOP
label_5f56f0:
    // 0x5f56f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F56F0u;
    SET_GPR_U32(ctx, 31, 0x5F56F8u);
    ctx->pc = 0x5F56F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F56F0u;
    // 0x5f56f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F56F0u, 0x5F56F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F56F8u;
label_5f56f8:
    // 0x5f56f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5f56f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5f56fc: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5F56FCu;
    SET_GPR_U32(ctx, 31, 0x5F5704u);
    ctx->pc = 0x5F5700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F56FCu;
    // 0x5f5700: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5F56FCu, 0x5F5704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5704u;
label_5f5704:
    // 0x5f5704: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5f5704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f5708: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5F5708u;
    {
        const bool branch_taken_0x5f5708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5708u;
        // 0x5f570c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5708) {
            ctx->pc = 0x5F56F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f56f0;
        }
    }
    ctx->pc = 0x5F5710u;
    // 0x5f5710: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5F5710u;
    SET_GPR_U32(ctx, 31, 0x5F5718u);
    ctx->pc = 0x5F5714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5710u;
    // 0x5f5714: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5F5710u, 0x5F5718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5718u;
label_5f5718:
    // 0x5f5718: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x5F5718u;
    SET_GPR_U32(ctx, 31, 0x5F5720u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x5F5718u, 0x5F5720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5720u;
label_5f5720:
    // 0x5f5720: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5f5720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f5724: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5f5724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f5728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f572c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F572Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F572Cu;
        // 0x5f5730: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F572Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5734u;
    // 0x5f5734: 0x0  nop
    ctx->pc = 0x5f5734u;
    // NOP
    // 0x5f5738: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5f5738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5f573c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f573cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f5740: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5f5740u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5f5744: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f5744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f5748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f574c: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x5F574Cu;
    SET_GPR_U32(ctx, 31, 0x5F5754u);
    ctx->pc = 0x5F5750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F574Cu;
    // 0x5f5750: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x5F574Cu, 0x5F5754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5754u;
label_5f5754:
    // 0x5f5754: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x5F5754u;
    {
        const bool branch_taken_0x5f5754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f5754) {
            ctx->pc = 0x5F5758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F5754u;
            // 0x5f5758: 0xc6010014  lwc1        $f1, 0x14($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F57D8u;
            goto label_5f57d8;
        }
    }
    ctx->pc = 0x5F575Cu;
    // 0x5f575c: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x5f575cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5f5760: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x5F5760u;
    {
        const bool branch_taken_0x5f5760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f5760) {
            ctx->pc = 0x5F5764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F5760u;
            // 0x5f5764: 0xc6000014  lwc1        $f0, 0x14($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F57CCu;
            goto label_5f57cc;
        }
    }
    ctx->pc = 0x5F5768u;
    // 0x5f5768: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F5768u;
    SET_GPR_U32(ctx, 31, 0x5F5770u);
    ctx->pc = 0x5F576Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5768u;
    // 0x5f576c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F5768u, 0x5F5770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5770u;
label_5f5770:
    // 0x5f5770: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F5770u;
    SET_GPR_U32(ctx, 31, 0x5F5778u);
    ctx->pc = 0x5F5774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5770u;
    // 0x5f5774: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F5770u, 0x5F5778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5778u;
label_5f5778:
    // 0x5f5778: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5f5778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f577c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f577cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f5780: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x5F5780u;
    {
        const bool branch_taken_0x5f5780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f5780) {
            ctx->pc = 0x5F57BCu;
            goto label_5f57bc;
        }
    }
    ctx->pc = 0x5F5788u;
    // 0x5f5788: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5f5788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f578c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f578cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f5790: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x5f5790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f5794: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F5794u;
    {
        const bool branch_taken_0x5f5794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f5794) {
            ctx->pc = 0x5F57ACu;
            goto label_5f57ac;
        }
    }
    ctx->pc = 0x5F579Cu;
    // 0x5f579c: 0xc17d4d6  jal         func_5F5358
    ctx->pc = 0x5F579Cu;
    SET_GPR_U32(ctx, 31, 0x5F57A4u);
    ctx->pc = 0x5F57A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F579Cu;
    // 0x5f57a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5358u, 0x5F579Cu, 0x5F57A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F57A4u;
label_5f57a4:
    // 0x5f57a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F57A4u;
    {
        const bool branch_taken_0x5f57a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F57A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F57A4u;
        // 0x5f57a8: 0xa2000018  sb          $zero, 0x18($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f57a4) {
            ctx->pc = 0x5F57C8u;
            goto label_5f57c8;
        }
    }
    ctx->pc = 0x5F57ACu;
label_5f57ac:
    // 0x5f57ac: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5f57acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5f57b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f57b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f57b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5F57B4u;
    {
        const bool branch_taken_0x5f57b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F57B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F57B4u;
        // 0x5f57b8: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f57b4) {
            ctx->pc = 0x5F57C4u;
            goto label_5f57c4;
        }
    }
    ctx->pc = 0x5F57BCu;
label_5f57bc:
    // 0x5f57bc: 0xc17d522  jal         func_5F5488
    ctx->pc = 0x5F57BCu;
    SET_GPR_U32(ctx, 31, 0x5F57C4u);
    ctx->pc = 0x5F57C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F57BCu;
    // 0x5f57c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5488u;
    goto label_5f5488;
    ctx->pc = 0x5F57C4u;
label_5f57c4:
    // 0x5f57c4: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x5f57c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_5f57c8:
    // 0x5f57c8: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x5f57c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5f57cc:
    // 0x5f57cc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5f57ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5f57d0: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x5f57d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x5f57d4: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x5f57d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5f57d8:
    // 0x5f57d8: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5f57d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5f57dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f57dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f57e0: 0x0  nop
    ctx->pc = 0x5f57e0u;
    // NOP
    // 0x5f57e4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5f57e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f57e8: 0x0  nop
    ctx->pc = 0x5f57e8u;
    // NOP
    // 0x5f57ec: 0x45020025  bc1fl       . + 4 + (0x25 << 2)
    ctx->pc = 0x5F57ECu;
    {
        const bool branch_taken_0x5f57ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f57ec) {
            ctx->pc = 0x5F57F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F57ECu;
            // 0x5f57f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F5884u;
            goto label_5f5884;
        }
    }
    ctx->pc = 0x5F57F4u;
    // 0x5f57f4: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F57F4u;
    SET_GPR_U32(ctx, 31, 0x5F57FCu);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F57F4u, 0x5F57FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F57FCu;
label_5f57fc:
    // 0x5f57fc: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x5f57fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f5800: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F5800u;
    {
        const bool branch_taken_0x5f5800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f5800) {
            ctx->pc = 0x5F5804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F5800u;
            // 0x5f5804: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F581Cu;
            goto label_5f581c;
        }
    }
    ctx->pc = 0x5F5808u;
    // 0x5f5808: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5f5808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f580c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f580cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f5810: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5F5810u;
    {
        const bool branch_taken_0x5f5810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f5810) {
            ctx->pc = 0x5F583Cu;
            goto label_5f583c;
        }
    }
    ctx->pc = 0x5F5818u;
    // 0x5f5818: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x5f5818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_5f581c:
    // 0x5f581c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F581Cu;
    {
        const bool branch_taken_0x5f581c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F581Cu;
        // 0x5f5820: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f581c) {
            ctx->pc = 0x5F5828u;
            goto label_5f5828;
        }
    }
    ctx->pc = 0x5F5824u;
    // 0x5f5824: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x5f5824u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_5f5828:
    // 0x5f5828: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5f5828u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f582c: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5F582Cu;
    SET_GPR_U32(ctx, 31, 0x5F5834u);
    ctx->pc = 0x5F5830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F582Cu;
    // 0x5f5830: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5F582Cu, 0x5F5834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5834u;
label_5f5834:
    // 0x5f5834: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5F5834u;
    {
        const bool branch_taken_0x5f5834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5834u;
        // 0x5f5838: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5834) {
            ctx->pc = 0x5F5884u;
            goto label_5f5884;
        }
    }
    ctx->pc = 0x5F583Cu;
label_5f583c:
    // 0x5f583c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F583Cu;
    SET_GPR_U32(ctx, 31, 0x5F5844u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F583Cu, 0x5F5844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5844u;
label_5f5844:
    // 0x5f5844: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F5844u;
    {
        const bool branch_taken_0x5f5844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f5844) {
            ctx->pc = 0x5F5860u;
            goto label_5f5860;
        }
    }
    ctx->pc = 0x5F584Cu;
    // 0x5f584c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F584Cu;
    SET_GPR_U32(ctx, 31, 0x5F5854u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F584Cu, 0x5F5854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5854u;
label_5f5854:
    // 0x5f5854: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f5854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f5858: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F5858u;
    {
        const bool branch_taken_0x5f5858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f5858) {
            ctx->pc = 0x5F5870u;
            goto label_5f5870;
        }
    }
    ctx->pc = 0x5F5860u;
label_5f5860:
    // 0x5f5860: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x5F5860u;
    SET_GPR_U32(ctx, 31, 0x5F5868u);
    ctx->pc = 0x5F5864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5860u;
    // 0x5f5864: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x5F5860u, 0x5F5868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5868u;
label_5f5868:
    // 0x5f5868: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5F5868u;
    {
        const bool branch_taken_0x5f5868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f5868) {
            ctx->pc = 0x5F5878u;
            goto label_5f5878;
        }
    }
    ctx->pc = 0x5F5870u;
label_5f5870:
    // 0x5f5870: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x5F5870u;
    SET_GPR_U32(ctx, 31, 0x5F5878u);
    ctx->pc = 0x5F5874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5870u;
    // 0x5f5874: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x5F5870u, 0x5F5878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5878u;
label_5f5878:
    // 0x5f5878: 0xc1062ce  jal         func_418B38
    ctx->pc = 0x5F5878u;
    SET_GPR_U32(ctx, 31, 0x5F5880u);
    ctx->pc = 0x418B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418B38u, 0x5F5878u, 0x5F5880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5880u;
label_5f5880:
    // 0x5f5880: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f5880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f5884:
    // 0x5f5884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f5888: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5f5888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f588c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F588Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F588Cu;
        // 0x5f5890: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F588Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5894u;
    // 0x5f5894: 0x0  nop
    ctx->pc = 0x5f5894u;
    // NOP
    // 0x5f5898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f5898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f589c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5f589cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f58a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f58a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f58a4: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x5F58A4u;
    SET_GPR_U32(ctx, 31, 0x5F58ACu);
    ctx->pc = 0x5F58A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F58A4u;
    // 0x5f58a8: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5F58A4u, 0x5F58ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F58ACu;
label_5f58ac:
    // 0x5f58ac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F58ACu;
    {
        const bool branch_taken_0x5f58ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f58ac) {
            ctx->pc = 0x5F58D0u;
            goto label_5f58d0;
        }
    }
    ctx->pc = 0x5F58B4u;
    // 0x5f58b4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F58B4u;
    SET_GPR_U32(ctx, 31, 0x5F58BCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F58B4u, 0x5F58BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F58BCu;
label_5f58bc:
    // 0x5f58bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f58bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f58c0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f58c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f58c4: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5f58c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5f58c8: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5F58C8u;
    SET_GPR_U32(ctx, 31, 0x5F58D0u);
    ctx->pc = 0x5F58CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F58C8u;
    // 0x5f58cc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5F58C8u, 0x5F58D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F58D0u;
label_5f58d0:
    // 0x5f58d0: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5F58D0u;
    SET_GPR_U32(ctx, 31, 0x5F58D8u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5F58D0u, 0x5F58D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F58D8u;
label_5f58d8:
    // 0x5f58d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f58d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f58dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5F58DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F58E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F58DCu;
        // 0x5f58e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F58DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F58E4u;
    // 0x5f58e4: 0x0  nop
    ctx->pc = 0x5f58e4u;
    // NOP
}
