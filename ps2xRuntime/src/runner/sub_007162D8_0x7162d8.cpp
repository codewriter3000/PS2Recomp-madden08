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

// Function: sub_007162D8
// Address: 0x7162d8 - 0x7165f0
void sub_007162D8_0x7162d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007162D8_0x7162d8");
#endif

    switch (ctx->pc) {
        case 0x7162ecu: goto label_7162ec;
        case 0x7162f4u: goto label_7162f4;
        case 0x716310u: goto label_716310;
        case 0x71633cu: goto label_71633c;
        case 0x716370u: goto label_716370;
        case 0x7163fcu: goto label_7163fc;
        case 0x716420u: goto label_716420;
        case 0x716430u: goto label_716430;
        case 0x716458u: goto label_716458;
        case 0x716480u: goto label_716480;
        case 0x7164ccu: goto label_7164cc;
        case 0x716544u: goto label_716544;
        case 0x716550u: goto label_716550;
        case 0x71655cu: goto label_71655c;
        case 0x716590u: goto label_716590;
        case 0x71659cu: goto label_71659c;
        case 0x7165bcu: goto label_7165bc;
        case 0x7165d8u: goto label_7165d8;
        default: break;
    }

    ctx->pc = 0x7162d8u;

    // 0x7162d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7162d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7162dc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7162dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7162e0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7162e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7162e4: 0xc1cf490  jal         func_73D240
    ctx->pc = 0x7162E4u;
    SET_GPR_U32(ctx, 31, 0x7162ECu);
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x7162E4u, 0x7162ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7162ECu;
label_7162ec:
    // 0x7162ec: 0xc1d03bc  jal         func_740EF0
    ctx->pc = 0x7162ECu;
    SET_GPR_U32(ctx, 31, 0x7162F4u);
    ctx->pc = 0x7162F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7162ECu;
    // 0x7162f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x740EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740EF0u, 0x7162ECu, 0x7162F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7162F4u;
label_7162f4:
    // 0x7162f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7162F4u;
    {
        const bool branch_taken_0x7162f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7162F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7162F4u;
        // 0x7162f8: 0x8f83cbec  lw          $v1, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7162f4) {
            ctx->pc = 0x716308u;
            goto label_716308;
        }
    }
    ctx->pc = 0x7162FCu;
    // 0x7162fc: 0x906200a4  lbu         $v0, 0xA4($v1)
    ctx->pc = 0x7162fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 164)));
    // 0x716300: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x716300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x716304: 0xa06200a4  sb          $v0, 0xA4($v1)
    ctx->pc = 0x716304u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 164), (uint8_t)GPR_U32(ctx, 2));
label_716308:
    // 0x716308: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x716308u;
    SET_GPR_U32(ctx, 31, 0x716310u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x716308u, 0x716310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716310u;
label_716310:
    // 0x716310: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x716310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x716314: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x716314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x716318: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x716318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x71631c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x71631cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x716320: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x716320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x716324: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x716324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x716328: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x716328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x71632c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x71632cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x716330: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x716330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x716334: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x716334u;
    SET_GPR_U32(ctx, 31, 0x71633Cu);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x716334u, 0x71633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71633Cu;
label_71633c:
    // 0x71633c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x71633cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x716340: 0x8f84cbec  lw          $a0, -0x3414($gp)
    ctx->pc = 0x716340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716344: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x716344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x716348: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x716348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x71634c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x71634cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x716350: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x716350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x716354: 0x6ba60027  ldl         $a2, 0x27($sp)
    ctx->pc = 0x716354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x716358: 0x6fa60020  ldr         $a2, 0x20($sp)
    ctx->pc = 0x716358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x71635c: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x71635cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x716360: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x716360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x716364: 0x908200a2  lbu         $v0, 0xA2($a0)
    ctx->pc = 0x716364u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 162)));
    // 0x716368: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x716368u;
    SET_GPR_U32(ctx, 31, 0x716370u);
    ctx->pc = 0x71636Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716368u;
    // 0x71636c: 0xa08200a3  sb          $v0, 0xA3($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 163), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x716368u, 0x716370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716370u;
label_716370:
    // 0x716370: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716374: 0xa06200a2  sb          $v0, 0xA2($v1)
    ctx->pc = 0x716374u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 162), (uint8_t)GPR_U32(ctx, 2));
    // 0x716378: 0x8f84cbec  lw          $a0, -0x3414($gp)
    ctx->pc = 0x716378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x71637c: 0x908300a3  lbu         $v1, 0xA3($a0)
    ctx->pc = 0x71637cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 163)));
    // 0x716380: 0x908200a2  lbu         $v0, 0xA2($a0)
    ctx->pc = 0x716380u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 162)));
    // 0x716384: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x716384u;
    {
        const bool branch_taken_0x716384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x716388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716384u;
        // 0x716388: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716384) {
            ctx->pc = 0x7164B0u;
            goto label_7164b0;
        }
    }
    ctx->pc = 0x71638Cu;
    // 0x71638c: 0xa08000a4  sb          $zero, 0xA4($a0)
    ctx->pc = 0x71638cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 164), (uint8_t)GPR_U32(ctx, 0));
    // 0x716390: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x716390u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x716394: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716398: 0x8462003e  lh          $v0, 0x3E($v1)
    ctx->pc = 0x716398u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 62)));
    // 0x71639c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x71639Cu;
    {
        const bool branch_taken_0x71639c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7163A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71639Cu;
        // 0x7163a0: 0x8f85cbec  lw          $a1, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71639c) {
            ctx->pc = 0x7163BCu;
            goto label_7163bc;
        }
    }
    ctx->pc = 0x7163A4u;
    // 0x7163a4: 0x84620040  lh          $v0, 0x40($v1)
    ctx->pc = 0x7163a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x7163a8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7163A8u;
    {
        const bool branch_taken_0x7163a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7163a8) {
            ctx->pc = 0x7163ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7163A8u;
            // 0x7163ac: 0x90a300a2  lbu         $v1, 0xA2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 162)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7163C0u;
            goto label_7163c0;
        }
    }
    ctx->pc = 0x7163B0u;
    // 0x7163b0: 0x906200a2  lbu         $v0, 0xA2($v1)
    ctx->pc = 0x7163b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 162)));
    // 0x7163b4: 0xa4620042  sh          $v0, 0x42($v1)
    ctx->pc = 0x7163b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 66), (uint16_t)GPR_U32(ctx, 2));
    // 0x7163b8: 0x8f85cbec  lw          $a1, -0x3414($gp)
    ctx->pc = 0x7163b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
label_7163bc:
    // 0x7163bc: 0x90a300a2  lbu         $v1, 0xA2($a1)
    ctx->pc = 0x7163bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 162)));
label_7163c0:
    // 0x7163c0: 0x24a4003e  addiu       $a0, $a1, 0x3E
    ctx->pc = 0x7163c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 62));
    // 0x7163c4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x7163c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x7163c8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7163c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7163cc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7163ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7163d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7163d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7163d4: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x7163d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7163d8: 0xa0a00005  sb          $zero, 0x5($a1)
    ctx->pc = 0x7163d8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x7163dc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7163dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7163e0: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x7163e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x7163e4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7163E4u;
    {
        const bool branch_taken_0x7163e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7163E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7163E4u;
        // 0x7163e8: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7163e4) {
            ctx->pc = 0x716418u;
            goto label_716418;
        }
    }
    ctx->pc = 0x7163ECu;
    // 0x7163ec: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7163ECu;
    {
        const bool branch_taken_0x7163ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7163ec) {
            ctx->pc = 0x716418u;
            goto label_716418;
        }
    }
    ctx->pc = 0x7163F4u;
    // 0x7163f4: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x7163F4u;
    SET_GPR_U32(ctx, 31, 0x7163FCu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x7163F4u, 0x7163FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7163FCu;
label_7163fc:
    // 0x7163fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7163fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x716400: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x716400u;
    {
        const bool branch_taken_0x716400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x716404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716400u;
        // 0x716404: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716400) {
            ctx->pc = 0x716444u;
            goto label_716444;
        }
    }
    ctx->pc = 0x716408u;
    // 0x716408: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x71640c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71640cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x716410: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x716410u;
    {
        const bool branch_taken_0x716410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716410u;
        // 0x716414: 0xa0620005  sb          $v0, 0x5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716410) {
            ctx->pc = 0x716440u;
            goto label_716440;
        }
    }
    ctx->pc = 0x716418u;
label_716418:
    // 0x716418: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x716418u;
    SET_GPR_U32(ctx, 31, 0x716420u);
    ctx->pc = 0x71641Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716418u;
    // 0x71641c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x716418u, 0x716420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716420u;
label_716420:
    // 0x716420: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x716420u;
    {
        const bool branch_taken_0x716420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x716424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716420u;
        // 0x716424: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716420) {
            ctx->pc = 0x71643Cu;
            goto label_71643c;
        }
    }
    ctx->pc = 0x716428u;
    // 0x716428: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x716428u;
    SET_GPR_U32(ctx, 31, 0x716430u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x716428u, 0x716430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716430u;
label_716430:
    // 0x716430: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x716430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x716434: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x716434u;
    {
        const bool branch_taken_0x716434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x716438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716434u;
        // 0x716438: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716434) {
            ctx->pc = 0x716444u;
            goto label_716444;
        }
    }
    ctx->pc = 0x71643Cu;
label_71643c:
    // 0x71643c: 0xa0500005  sb          $s0, 0x5($v0)
    ctx->pc = 0x71643cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 16));
label_716440:
    // 0x716440: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x716440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
label_716444:
    // 0x716444: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x716444u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x716448: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x716448u;
    {
        const bool branch_taken_0x716448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x716448) {
            ctx->pc = 0x716478u;
            goto label_716478;
        }
    }
    ctx->pc = 0x716450u;
    // 0x716450: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x716450u;
    SET_GPR_U32(ctx, 31, 0x716458u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x716450u, 0x716458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716458u;
label_716458:
    // 0x716458: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x716458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x71645c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x71645Cu;
    {
        const bool branch_taken_0x71645c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x716460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71645Cu;
        // 0x716460: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71645c) {
            ctx->pc = 0x71646Cu;
            goto label_71646c;
        }
    }
    ctx->pc = 0x716464u;
    // 0x716464: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x716464u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x716468: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x716468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
label_71646c:
    // 0x71646c: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x71646cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x716470: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x716470u;
    {
        const bool branch_taken_0x716470 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x716474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716470u;
        // 0x716474: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716470) {
            ctx->pc = 0x7164B0u;
            goto label_7164b0;
        }
    }
    ctx->pc = 0x716478u;
label_716478:
    // 0x716478: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x716478u;
    SET_GPR_U32(ctx, 31, 0x716480u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x716478u, 0x716480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716480u;
label_716480:
    // 0x716480: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x716480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x716484: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x716484u;
    {
        const bool branch_taken_0x716484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x716488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716484u;
        // 0x716488: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716484) {
            ctx->pc = 0x7164B0u;
            goto label_7164b0;
        }
    }
    ctx->pc = 0x71648Cu;
    // 0x71648c: 0x8f84cbec  lw          $a0, -0x3414($gp)
    ctx->pc = 0x71648cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716490: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x716490u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x716494: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x716494u;
    {
        const bool branch_taken_0x716494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x716498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716494u;
        // 0x716498: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716494) {
            ctx->pc = 0x7164B0u;
            goto label_7164b0;
        }
    }
    ctx->pc = 0x71649Cu;
    // 0x71649c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x71649cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7164a0: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x7164a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x7164a4: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x7164a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7164a8: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x7164a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x7164ac: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x7164acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
label_7164b0:
    // 0x7164b0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x7164b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7164b4: 0x27a50034  addiu       $a1, $sp, 0x34
    ctx->pc = 0x7164b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x7164b8: 0x94430034  lhu         $v1, 0x34($v0)
    ctx->pc = 0x7164b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x7164bc: 0x94460036  lhu         $a2, 0x36($v0)
    ctx->pc = 0x7164bcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x7164c0: 0xa4430038  sh          $v1, 0x38($v0)
    ctx->pc = 0x7164c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x7164c4: 0xc178416  jal         func_5E1058
    ctx->pc = 0x7164C4u;
    SET_GPR_U32(ctx, 31, 0x7164CCu);
    ctx->pc = 0x7164C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7164C4u;
    // 0x7164c8: 0xa446003a  sh          $a2, 0x3A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 58), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x7164C4u, 0x7164CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7164CCu;
label_7164cc:
    // 0x7164cc: 0x8f84cbec  lw          $a0, -0x3414($gp)
    ctx->pc = 0x7164ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7164d0: 0x97a50030  lhu         $a1, 0x30($sp)
    ctx->pc = 0x7164d0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7164d4: 0x908200a2  lbu         $v0, 0xA2($a0)
    ctx->pc = 0x7164d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 162)));
    // 0x7164d8: 0xa4850034  sh          $a1, 0x34($a0)
    ctx->pc = 0x7164d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 5));
    // 0x7164dc: 0x97a30034  lhu         $v1, 0x34($sp)
    ctx->pc = 0x7164dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x7164e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7164E0u;
    {
        const bool branch_taken_0x7164e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7164E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7164E0u;
        // 0x7164e4: 0xa4830036  sh          $v1, 0x36($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7164e0) {
            ctx->pc = 0x7164F0u;
            goto label_7164f0;
        }
    }
    ctx->pc = 0x7164E8u;
    // 0x7164e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7164E8u;
    {
        const bool branch_taken_0x7164e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7164ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7164E8u;
        // 0x7164ec: 0xa31023  subu        $v0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7164e8) {
            ctx->pc = 0x7164F4u;
            goto label_7164f4;
        }
    }
    ctx->pc = 0x7164F0u;
label_7164f0:
    // 0x7164f0: 0x651023  subu        $v0, $v1, $a1
    ctx->pc = 0x7164f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_7164f4:
    // 0x7164f4: 0xa482003c  sh          $v0, 0x3C($a0)
    ctx->pc = 0x7164f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x7164f8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x7164f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7164fc: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x7164fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716500: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x716500u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x716504: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x716504u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x716508: 0xa06200a6  sb          $v0, 0xA6($v1)
    ctx->pc = 0x716508u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 166), (uint8_t)GPR_U32(ctx, 2));
    // 0x71650c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x71650cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x716510: 0x8f84cbec  lw          $a0, -0x3414($gp)
    ctx->pc = 0x716510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716514: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x716514u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x716518: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x716518u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x71651c: 0xa08200a5  sb          $v0, 0xA5($a0)
    ctx->pc = 0x71651cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 165), (uint8_t)GPR_U32(ctx, 2));
    // 0x716520: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716524: 0x906400a6  lbu         $a0, 0xA6($v1)
    ctx->pc = 0x716524u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 166)));
    // 0x716528: 0x906200a5  lbu         $v0, 0xA5($v1)
    ctx->pc = 0x716528u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 165)));
    // 0x71652c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x71652cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x716530: 0xa06200a7  sb          $v0, 0xA7($v1)
    ctx->pc = 0x716530u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 167), (uint8_t)GPR_U32(ctx, 2));
    // 0x716534: 0x8f84cbec  lw          $a0, -0x3414($gp)
    ctx->pc = 0x716534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716538: 0x908200a9  lbu         $v0, 0xA9($a0)
    ctx->pc = 0x716538u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 169)));
    // 0x71653c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x71653Cu;
    SET_GPR_U32(ctx, 31, 0x716544u);
    ctx->pc = 0x716540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71653Cu;
    // 0x716540: 0xa08200aa  sb          $v0, 0xAA($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 170), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x71653Cu, 0x716544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716544u;
label_716544:
    // 0x716544: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716548: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x716548u;
    SET_GPR_U32(ctx, 31, 0x716550u);
    ctx->pc = 0x71654Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716548u;
    // 0x71654c: 0xa06200a9  sb          $v0, 0xA9($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 169), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x716548u, 0x716550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716550u;
label_716550:
    // 0x716550: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x716550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x716554: 0xc178460  jal         func_5E1180
    ctx->pc = 0x716554u;
    SET_GPR_U32(ctx, 31, 0x71655Cu);
    ctx->pc = 0x716558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716554u;
    // 0x716558: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x716554u, 0x71655Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71655Cu;
label_71655c:
    // 0x71655c: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x71655cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716560: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x716560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x716564: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x716564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x716568: 0xa06200a8  sb          $v0, 0xA8($v1)
    ctx->pc = 0x716568u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 168), (uint8_t)GPR_U32(ctx, 2));
    // 0x71656c: 0x3e00008  jr          $ra
    ctx->pc = 0x71656Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71656Cu;
        // 0x716570: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71656Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716574u;
    // 0x716574: 0x0  nop
    ctx->pc = 0x716574u;
    // NOP
    // 0x716578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x716578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x71657c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x71657cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x716580: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x716580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x716584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x716588: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x716588u;
    SET_GPR_U32(ctx, 31, 0x716590u);
    ctx->pc = 0x71658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716588u;
    // 0x71658c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x716588u, 0x716590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716590u;
label_716590:
    // 0x716590: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716594: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x716594u;
    SET_GPR_U32(ctx, 31, 0x71659Cu);
    ctx->pc = 0x716598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716594u;
    // 0x716598: 0xa4620046  sh          $v0, 0x46($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x716594u, 0x71659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71659Cu;
label_71659c:
    // 0x71659c: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x71659cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7165a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7165a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7165a4: 0xa06200a1  sb          $v0, 0xA1($v1)
    ctx->pc = 0x7165a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 161), (uint8_t)GPR_U32(ctx, 2));
    // 0x7165a8: 0x8f85cbec  lw          $a1, -0x3414($gp)
    ctx->pc = 0x7165a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7165ac: 0x94a20044  lhu         $v0, 0x44($a1)
    ctx->pc = 0x7165acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x7165b0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7165b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7165b4: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x7165B4u;
    SET_GPR_U32(ctx, 31, 0x7165BCu);
    ctx->pc = 0x7165B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7165B4u;
    // 0x7165b8: 0xa4a20044  sh          $v0, 0x44($a1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 5), 68), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x7165B4u, 0x7165BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7165BCu;
label_7165bc:
    // 0x7165bc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7165bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7165c0: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x7165c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7165c4: 0x904300a0  lbu         $v1, 0xA0($v0)
    ctx->pc = 0x7165c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x7165c8: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7165C8u;
    {
        const bool branch_taken_0x7165c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x7165CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7165C8u;
        // 0x7165cc: 0x24040029  addiu       $a0, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7165c8) {
            ctx->pc = 0x7165E0u;
            goto label_7165e0;
        }
    }
    ctx->pc = 0x7165D0u;
    // 0x7165d0: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x7165D0u;
    SET_GPR_U32(ctx, 31, 0x7165D8u);
    ctx->pc = 0x7165D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7165D0u;
    // 0x7165d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x7165D0u, 0x7165D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7165D8u;
label_7165d8:
    // 0x7165d8: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x7165d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7165dc: 0xa05000a0  sb          $s0, 0xA0($v0)
    ctx->pc = 0x7165dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 160), (uint8_t)GPR_U32(ctx, 16));
label_7165e0:
    // 0x7165e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7165e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7165e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7165e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7165e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7165E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7165ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7165E8u;
        // 0x7165ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7165E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7165F0u;
}
