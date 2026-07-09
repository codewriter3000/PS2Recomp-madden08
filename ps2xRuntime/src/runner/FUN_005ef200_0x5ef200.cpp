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

// Function: FUN_005ef200
// Address: 0x5ef200 - 0x5ef330
void FUN_005ef200_0x5ef200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ef200_0x5ef200");
#endif

    switch (ctx->pc) {
        case 0x5ef25cu: goto label_5ef25c;
        case 0x5ef274u: goto label_5ef274;
        case 0x5ef280u: goto label_5ef280;
        case 0x5ef29cu: goto label_5ef29c;
        case 0x5ef2b8u: goto label_5ef2b8;
        case 0x5ef2d0u: goto label_5ef2d0;
        case 0x5ef2dcu: goto label_5ef2dc;
        case 0x5ef2f8u: goto label_5ef2f8;
        case 0x5ef308u: goto label_5ef308;
        case 0x5ef320u: goto label_5ef320;
        default: break;
    }

    ctx->pc = 0x5ef200u;

    // 0x5ef200: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5ef200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5ef204: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5ef204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5ef208: 0x9045dac8  lbu         $a1, -0x2538($v0)
    ctx->pc = 0x5ef208u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x8BDAC8u));
    // 0x5ef20c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5ef20cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5ef210: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5ef210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5ef214: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x5ef214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x5ef218: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x5ef218u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5ef21c: 0x2467e0f0  addiu       $a3, $v1, -0x1F10
    ctx->pc = 0x5ef21cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959344));
    // 0x5ef220: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x5ef220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ef224: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x5ef224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ef228: 0x88e4000b  lwl         $a0, 0xB($a3)
    ctx->pc = 0x5ef228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x5ef22c: 0x98e40008  lwr         $a0, 0x8($a3)
    ctx->pc = 0x5ef22cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x5ef230: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x5ef230u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8BE0FCu));
    // 0x5ef234: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x5ef234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ef238: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x5ef238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ef23c: 0xaba4004b  swl         $a0, 0x4B($sp)
    ctx->pc = 0x5ef23cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5ef240: 0xbba40048  swr         $a0, 0x48($sp)
    ctx->pc = 0x5ef240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5ef244: 0xa3a6004c  sb          $a2, 0x4C($sp)
    ctx->pc = 0x5ef244u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 6));
    // 0x5ef248: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x5ef248u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x5ef24c: 0x27a40051  addiu       $a0, $sp, 0x51
    ctx->pc = 0x5ef24cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x5ef250: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ef250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef254: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EF254u;
    SET_GPR_U32(ctx, 31, 0x5EF25Cu);
    ctx->pc = 0x5EF258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF254u;
    // 0x5ef258: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EF254u, 0x5EF25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF25Cu;
label_5ef25c:
    // 0x5ef25c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5ef25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5ef260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ef260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef264: 0x90437200  lbu         $v1, 0x7200($v0)
    ctx->pc = 0x5ef264u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907200u));
    // 0x5ef268: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x5ef268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x5ef26c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EF26Cu;
    SET_GPR_U32(ctx, 31, 0x5EF274u);
    ctx->pc = 0x5EF270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF26Cu;
    // 0x5ef270: 0xa3a300c0  sb          $v1, 0xC0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EF26Cu, 0x5EF274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF274u;
label_5ef274:
    // 0x5ef274: 0xafbd0030  sw          $sp, 0x30($sp)
    ctx->pc = 0x5ef274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 29));
    // 0x5ef278: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EF278u;
    SET_GPR_U32(ctx, 31, 0x5EF280u);
    ctx->pc = 0x5EF27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF278u;
    // 0x5ef27c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EF278u, 0x5EF280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF280u;
label_5ef280:
    // 0x5ef280: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EF280u;
    {
        const bool branch_taken_0x5ef280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EF284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF280u;
        // 0x5ef284: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef280) {
            ctx->pc = 0x5EF294u;
            goto label_5ef294;
        }
    }
    ctx->pc = 0x5EF288u;
    // 0x5ef288: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ef288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ef28c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5EF28Cu;
    {
        const bool branch_taken_0x5ef28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF28Cu;
        // 0x5ef290: 0x24a5e100  addiu       $a1, $a1, -0x1F00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef28c) {
            ctx->pc = 0x5EF2B0u;
            goto label_5ef2b0;
        }
    }
    ctx->pc = 0x5EF294u;
label_5ef294:
    // 0x5ef294: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EF294u;
    SET_GPR_U32(ctx, 31, 0x5EF29Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EF294u, 0x5EF29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF29Cu;
label_5ef29c:
    // 0x5ef29c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ef29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ef2a0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EF2A0u;
    {
        const bool branch_taken_0x5ef2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EF2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF2A0u;
        // 0x5ef2a4: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef2a0) {
            ctx->pc = 0x5EF2C0u;
            goto label_5ef2c0;
        }
    }
    ctx->pc = 0x5EF2A8u;
    // 0x5ef2a8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ef2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ef2ac: 0x24a5e140  addiu       $a1, $a1, -0x1EC0
    ctx->pc = 0x5ef2acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959424));
label_5ef2b0:
    // 0x5ef2b0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5EF2B0u;
    SET_GPR_U32(ctx, 31, 0x5EF2B8u);
    ctx->pc = 0x5EF2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF2B0u;
    // 0x5ef2b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5EF2B0u, 0x5EF2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF2B8u;
label_5ef2b8:
    // 0x5ef2b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EF2B8u;
    {
        const bool branch_taken_0x5ef2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF2B8u;
        // 0x5ef2bc: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef2b8) {
            ctx->pc = 0x5EF2D4u;
            goto label_5ef2d4;
        }
    }
    ctx->pc = 0x5EF2C0u;
label_5ef2c0:
    // 0x5ef2c0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ef2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ef2c4: 0x24a5e180  addiu       $a1, $a1, -0x1E80
    ctx->pc = 0x5ef2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959488));
    // 0x5ef2c8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5EF2C8u;
    SET_GPR_U32(ctx, 31, 0x5EF2D0u);
    ctx->pc = 0x5EF2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF2C8u;
    // 0x5ef2cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5EF2C8u, 0x5EF2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF2D0u;
label_5ef2d0:
    // 0x5ef2d0: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x5ef2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_5ef2d4:
    // 0x5ef2d4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EF2D4u;
    SET_GPR_U32(ctx, 31, 0x5EF2DCu);
    ctx->pc = 0x5EF2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF2D4u;
    // 0x5ef2d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EF2D4u, 0x5EF2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF2DCu;
label_5ef2dc:
    // 0x5ef2dc: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x5ef2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5ef2e0: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x5ef2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5ef2e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5ef2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef2e8: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x5ef2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x5ef2ec: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x5ef2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x5ef2f0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EF2F0u;
    SET_GPR_U32(ctx, 31, 0x5EF2F8u);
    ctx->pc = 0x5EF2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF2F0u;
    // 0x5ef2f4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EF2F0u, 0x5EF2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF2F8u;
label_5ef2f8:
    // 0x5ef2f8: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x5ef2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5ef2fc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5ef2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5ef300: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5EF300u;
    SET_GPR_U32(ctx, 31, 0x5EF308u);
    ctx->pc = 0x5EF304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF300u;
    // 0x5ef304: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5EF300u, 0x5EF308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF308u;
label_5ef308:
    // 0x5ef308: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef30c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5ef30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ef310: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5ef310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5ef314: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5ef314u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ef318: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5EF318u;
    SET_GPR_U32(ctx, 31, 0x5EF320u);
    ctx->pc = 0x5EF31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF318u;
    // 0x5ef31c: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5EF318u, 0x5EF320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF320u;
label_5ef320:
    // 0x5ef320: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5ef320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5ef324: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x5ef324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5ef328: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF328u;
        // 0x5ef32c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF330u;
}
