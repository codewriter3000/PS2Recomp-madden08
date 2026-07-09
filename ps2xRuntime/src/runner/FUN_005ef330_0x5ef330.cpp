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

// Function: FUN_005ef330
// Address: 0x5ef330 - 0x5ef488
void FUN_005ef330_0x5ef330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ef330_0x5ef330");
#endif

    switch (ctx->pc) {
        case 0x5ef39cu: goto label_5ef39c;
        case 0x5ef3b4u: goto label_5ef3b4;
        case 0x5ef3fcu: goto label_5ef3fc;
        case 0x5ef410u: goto label_5ef410;
        case 0x5ef424u: goto label_5ef424;
        case 0x5ef430u: goto label_5ef430;
        case 0x5ef44cu: goto label_5ef44c;
        case 0x5ef45cu: goto label_5ef45c;
        case 0x5ef474u: goto label_5ef474;
        default: break;
    }

    ctx->pc = 0x5ef330u;

    // 0x5ef330: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x5ef330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x5ef334: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5ef334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5ef338: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x5ef338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x5ef33c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5ef33cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5ef340: 0x9045dac8  lbu         $a1, -0x2538($v0)
    ctx->pc = 0x5ef340u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x8BDAC8u));
    // 0x5ef344: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5ef344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef348: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x5ef348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x5ef34c: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x5ef34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x5ef350: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x5ef350u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5ef354: 0x2467db90  addiu       $a3, $v1, -0x2470
    ctx->pc = 0x5ef354u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957968));
    // 0x5ef358: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x5ef358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ef35c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x5ef35cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ef360: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x5ef360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5ef364: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x5ef364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5ef368: 0x80e60010  lb          $a2, 0x10($a3)
    ctx->pc = 0x5ef368u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8BDBA0u));
    // 0x5ef36c: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x5ef36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ef370: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x5ef370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ef374: 0xb3a4004f  sdl         $a0, 0x4F($sp)
    ctx->pc = 0x5ef374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ef378: 0xb7a40048  sdr         $a0, 0x48($sp)
    ctx->pc = 0x5ef378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ef37c: 0xa3a60050  sb          $a2, 0x50($sp)
    ctx->pc = 0x5ef37cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 6));
    // 0x5ef380: 0x80e20011  lb          $v0, 0x11($a3)
    ctx->pc = 0x5ef380u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8BDBA1u));
    // 0x5ef384: 0xa3a20051  sb          $v0, 0x51($sp)
    ctx->pc = 0x5ef384u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ef388: 0xa3a50060  sb          $a1, 0x60($sp)
    ctx->pc = 0x5ef388u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 5));
    // 0x5ef38c: 0x27a40061  addiu       $a0, $sp, 0x61
    ctx->pc = 0x5ef38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 97));
    // 0x5ef390: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ef390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef394: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EF394u;
    SET_GPR_U32(ctx, 31, 0x5EF39Cu);
    ctx->pc = 0x5EF398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF394u;
    // 0x5ef398: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EF394u, 0x5EF39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF39Cu;
label_5ef39c:
    // 0x5ef39c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5ef39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5ef3a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ef3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef3a4: 0x90437200  lbu         $v1, 0x7200($v0)
    ctx->pc = 0x5ef3a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907200u));
    // 0x5ef3a8: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x5ef3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x5ef3ac: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EF3ACu;
    SET_GPR_U32(ctx, 31, 0x5EF3B4u);
    ctx->pc = 0x5EF3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF3ACu;
    // 0x5ef3b0: 0xa3a300d0  sb          $v1, 0xD0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EF3ACu, 0x5EF3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF3B4u;
label_5ef3b4:
    // 0x5ef3b4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x5ef3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5ef3b8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5ef3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5ef3bc: 0xafbd0030  sw          $sp, 0x30($sp)
    ctx->pc = 0x5ef3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 29));
    // 0x5ef3c0: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x5ef3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5ef3c4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x5ef3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ef3c8: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x5ef3c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5ef3cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EF3CCu;
    {
        const bool branch_taken_0x5ef3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF3CCu;
        // 0x5ef3d0: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef3cc) {
            ctx->pc = 0x5EF3E0u;
            goto label_5ef3e0;
        }
    }
    ctx->pc = 0x5EF3D4u;
    // 0x5ef3d4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ef3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ef3d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EF3D8u;
    {
        const bool branch_taken_0x5ef3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF3D8u;
        // 0x5ef3dc: 0x24a5dbc8  addiu       $a1, $a1, -0x2438 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef3d8) {
            ctx->pc = 0x5EF3F4u;
            goto label_5ef3f4;
        }
    }
    ctx->pc = 0x5EF3E0u;
label_5ef3e0:
    // 0x5ef3e0: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x5ef3e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x5ef3e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EF3E4u;
    {
        const bool branch_taken_0x5ef3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF3E4u;
        // 0x5ef3e8: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef3e4) {
            ctx->pc = 0x5EF404u;
            goto label_5ef404;
        }
    }
    ctx->pc = 0x5EF3ECu;
    // 0x5ef3ec: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ef3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ef3f0: 0x24a5dba8  addiu       $a1, $a1, -0x2458
    ctx->pc = 0x5ef3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957992));
label_5ef3f4:
    // 0x5ef3f4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5EF3F4u;
    SET_GPR_U32(ctx, 31, 0x5EF3FCu);
    ctx->pc = 0x5EF3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF3F4u;
    // 0x5ef3f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5EF3F4u, 0x5EF3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF3FCu;
label_5ef3fc:
    // 0x5ef3fc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5EF3FCu;
    {
        const bool branch_taken_0x5ef3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF3FCu;
        // 0x5ef400: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef3fc) {
            ctx->pc = 0x5EF428u;
            goto label_5ef428;
        }
    }
    ctx->pc = 0x5EF404u;
label_5ef404:
    // 0x5ef404: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ef404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef408: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5EF408u;
    SET_GPR_U32(ctx, 31, 0x5EF410u);
    ctx->pc = 0x5EF40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF408u;
    // 0x5ef40c: 0x24a5e1c0  addiu       $a1, $a1, -0x1E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5EF408u, 0x5EF410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF410u;
label_5ef410:
    // 0x5ef410: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x5ef410u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5ef414: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ef414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ef418: 0x24a5e1d0  addiu       $a1, $a1, -0x1E30
    ctx->pc = 0x5ef418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959568));
    // 0x5ef41c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5EF41Cu;
    SET_GPR_U32(ctx, 31, 0x5EF424u);
    ctx->pc = 0x5EF420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF41Cu;
    // 0x5ef420: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5EF41Cu, 0x5EF424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF424u;
label_5ef424:
    // 0x5ef424: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x5ef424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_5ef428:
    // 0x5ef428: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EF428u;
    SET_GPR_U32(ctx, 31, 0x5EF430u);
    ctx->pc = 0x5EF42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF428u;
    // 0x5ef42c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EF428u, 0x5EF430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF430u;
label_5ef430:
    // 0x5ef430: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x5ef430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x5ef434: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x5ef434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5ef438: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5ef438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef43c: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x5ef43cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x5ef440: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x5ef440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x5ef444: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EF444u;
    SET_GPR_U32(ctx, 31, 0x5EF44Cu);
    ctx->pc = 0x5EF448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF444u;
    // 0x5ef448: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EF444u, 0x5EF44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF44Cu;
label_5ef44c:
    // 0x5ef44c: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x5ef44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5ef450: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5ef450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5ef454: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5EF454u;
    SET_GPR_U32(ctx, 31, 0x5EF45Cu);
    ctx->pc = 0x5EF458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF454u;
    // 0x5ef458: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5EF454u, 0x5EF45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF45Cu;
label_5ef45c:
    // 0x5ef45c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef460: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5ef460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ef464: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5ef464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5ef468: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5ef468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ef46c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5EF46Cu;
    SET_GPR_U32(ctx, 31, 0x5EF474u);
    ctx->pc = 0x5EF470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF46Cu;
    // 0x5ef470: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5EF46Cu, 0x5EF474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF474u;
label_5ef474:
    // 0x5ef474: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x5ef474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x5ef478: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x5ef478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5ef47c: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x5ef47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5ef480: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF480u;
        // 0x5ef484: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF488u;
}
