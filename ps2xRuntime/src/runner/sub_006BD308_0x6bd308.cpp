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

// Function: sub_006BD308
// Address: 0x6bd308 - 0x6bd860
void sub_006BD308_0x6bd308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BD308_0x6bd308");
#endif

    switch (ctx->pc) {
        case 0x6bd360u: goto label_6bd360;
        case 0x6bd398u: goto label_6bd398;
        case 0x6bd3b4u: goto label_6bd3b4;
        case 0x6bd3bcu: goto label_6bd3bc;
        case 0x6bd410u: goto label_6bd410;
        case 0x6bd424u: goto label_6bd424;
        case 0x6bd450u: goto label_6bd450;
        case 0x6bd488u: goto label_6bd488;
        case 0x6bd4b8u: goto label_6bd4b8;
        case 0x6bd580u: goto label_6bd580;
        case 0x6bd5a0u: goto label_6bd5a0;
        case 0x6bd600u: goto label_6bd600;
        case 0x6bd678u: goto label_6bd678;
        case 0x6bd6acu: goto label_6bd6ac;
        case 0x6bd700u: goto label_6bd700;
        case 0x6bd718u: goto label_6bd718;
        case 0x6bd740u: goto label_6bd740;
        case 0x6bd758u: goto label_6bd758;
        case 0x6bd788u: goto label_6bd788;
        case 0x6bd798u: goto label_6bd798;
        case 0x6bd7a8u: goto label_6bd7a8;
        case 0x6bd7b8u: goto label_6bd7b8;
        case 0x6bd7c0u: goto label_6bd7c0;
        case 0x6bd7d0u: goto label_6bd7d0;
        case 0x6bd7d8u: goto label_6bd7d8;
        case 0x6bd7e4u: goto label_6bd7e4;
        case 0x6bd7f0u: goto label_6bd7f0;
        case 0x6bd7f8u: goto label_6bd7f8;
        case 0x6bd800u: goto label_6bd800;
        case 0x6bd808u: goto label_6bd808;
        case 0x6bd824u: goto label_6bd824;
        default: break;
    }

    ctx->pc = 0x6bd308u;

    // 0x6bd308: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x6bd308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x6bd30c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6bd30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6bd310: 0x90434f00  lbu         $v1, 0x4F00($v0)
    ctx->pc = 0x6bd310u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E4F00u));
    // 0x6bd314: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x6bd314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6bd318: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x6bd318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x6bd31c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x6bd31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x6bd320: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6bd320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd324: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x6bd324u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd328: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x6bd328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x6bd32c: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6bd32cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6bd330: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bd330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd334: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x6bd334u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6bd338: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6bd338u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd33c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x6bd33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x6bd340: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x6bd340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x6bd344: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x6bd344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x6bd348: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x6bd348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x6bd34c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x6bd34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x6bd350: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x6bd350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x6bd354: 0xe7b50108  swc1        $f21, 0x108($sp)
    ctx->pc = 0x6bd354u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x6bd358: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BD358u;
    SET_GPR_U32(ctx, 31, 0x6BD360u);
    ctx->pc = 0x6BD35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD358u;
    // 0x6bd35c: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BD358u, 0x6BD360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD360u;
label_6bd360:
    // 0x6bd360: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6bd360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6bd364: 0x24465508  addiu       $a2, $v0, 0x5508
    ctx->pc = 0x6bd364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 21768));
    // 0x6bd368: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6bd368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6bd36c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6bd36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6bd370: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x6bd370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6bd374: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x6bd374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6bd378: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x6bd378u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x8E5518u));
    // 0x6bd37c: 0xb3a30047  sdl         $v1, 0x47($sp)
    ctx->pc = 0x6bd37cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bd380: 0xb7a30040  sdr         $v1, 0x40($sp)
    ctx->pc = 0x6bd380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bd384: 0xb3a4004f  sdl         $a0, 0x4F($sp)
    ctx->pc = 0x6bd384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bd388: 0xb7a40048  sdr         $a0, 0x48($sp)
    ctx->pc = 0x6bd388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bd38c: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x6bd38cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x6bd390: 0xc1aef6c  jal         func_6BBDB0
    ctx->pc = 0x6BD390u;
    SET_GPR_U32(ctx, 31, 0x6BD398u);
    ctx->pc = 0x6BBDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBDB0u, 0x6BD390u, 0x6BD398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD398u;
label_6bd398:
    // 0x6bd398: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x6bd398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x6bd39c: 0x1040011c  beqz        $v0, . + 4 + (0x11C << 2)
    ctx->pc = 0x6BD39Cu;
    {
        const bool branch_taken_0x6bd39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD39Cu;
        // 0x6bd3a0: 0x8f85b990  lw          $a1, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd39c) {
            ctx->pc = 0x6BD810u;
            goto label_6bd810;
        }
    }
    ctx->pc = 0x6BD3A4u;
    // 0x6bd3a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6bd3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd3a8: 0x24a6371c  addiu       $a2, $a1, 0x371C
    ctx->pc = 0x6bd3a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 14108));
    // 0x6bd3ac: 0xc1bbf3a  jal         func_6EFCE8
    ctx->pc = 0x6BD3ACu;
    SET_GPR_U32(ctx, 31, 0x6BD3B4u);
    ctx->pc = 0x6BD3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD3ACu;
    // 0x6bd3b0: 0x24a53740  addiu       $a1, $a1, 0x3740 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFCE8u, 0x6BD3ACu, 0x6BD3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD3B4u;
label_6bd3b4:
    // 0x6bd3b4: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BD3B4u;
    SET_GPR_U32(ctx, 31, 0x6BD3BCu);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BD3B4u, 0x6BD3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD3BCu;
label_6bd3bc:
    // 0x6bd3bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BD3BCu;
    {
        const bool branch_taken_0x6bd3bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD3BCu;
        // 0x6bd3c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd3bc) {
            ctx->pc = 0x6BD3D4u;
            goto label_6bd3d4;
        }
    }
    ctx->pc = 0x6BD3C4u;
    // 0x6bd3c4: 0x3a040001  xori        $a0, $s0, 0x1
    ctx->pc = 0x6bd3c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x6bd3c8: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bd3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd3cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6BD3CCu;
    {
        const bool branch_taken_0x6bd3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD3CCu;
        // 0x6bd3d0: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd3cc) {
            ctx->pc = 0x6BD3E4u;
            goto label_6bd3e4;
        }
    }
    ctx->pc = 0x6BD3D4u;
label_6bd3d4:
    // 0x6bd3d4: 0x3a040001  xori        $a0, $s0, 0x1
    ctx->pc = 0x6bd3d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x6bd3d8: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bd3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd3dc: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x6bd3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x6bd3e0: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x6bd3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_6bd3e4:
    // 0x6bd3e4: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x6bd3e4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x6bd3e8: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x6bd3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x6bd3ec: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x6bd3ecu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x6bd3f0: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x6bd3f0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x6bd3f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6bd3f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd3f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6bd3f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd3fc: 0x3c150090  lui         $s5, 0x90
    ctx->pc = 0x6bd3fcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)144 << 16));
    // 0x6bd400: 0x36948000  ori         $s4, $s4, 0x8000
    ctx->pc = 0x6bd400u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)32768);
    // 0x6bd404: 0x36528928  ori         $s2, $s2, 0x8928
    ctx->pc = 0x6bd404u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)35112);
    // 0x6bd408: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6bd408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd40c: 0x0  nop
    ctx->pc = 0x6bd40cu;
    // NOP
label_6bd410:
    // 0x6bd410: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bd410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd414: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6bd414u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd418: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6bd418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6bd41c: 0xc1aedc4  jal         func_6BB710
    ctx->pc = 0x6BD41Cu;
    SET_GPR_U32(ctx, 31, 0x6BD424u);
    ctx->pc = 0x6BD420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD41Cu;
    // 0x6bd420: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB710u, 0x6BD41Cu, 0x6BD424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD424u;
label_6bd424:
    // 0x6bd424: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6bd424u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6bd428: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bd428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd42c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6bd42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd430: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x6bd430u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x6bd434: 0x26a66f30  addiu       $a2, $s5, 0x6F30
    ctx->pc = 0x6bd434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 28464));
    // 0x6bd438: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x6bd438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x6bd43c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x6bd43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x6bd440: 0xa0700924  sb          $s0, 0x924($v1)
    ctx->pc = 0x6bd440u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2340), (uint8_t)GPR_U32(ctx, 16));
    // 0x6bd444: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bd444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd448: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6BD448u;
    SET_GPR_U32(ctx, 31, 0x6BD450u);
    ctx->pc = 0x6BD44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD448u;
    // 0x6bd44c: 0x248421b0  addiu       $a0, $a0, 0x21B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6BD448u, 0x6BD450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD450u;
label_6bd450:
    // 0x6bd450: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bd450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd454: 0x2e640005  sltiu       $a0, $s3, 0x5
    ctx->pc = 0x6bd454u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6bd458: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x6bd458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x6bd45c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x6bd45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x6bd460: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x6bd460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x6bd464: 0x68470007  ldl         $a3, 0x7($v0)
    ctx->pc = 0x6bd464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6bd468: 0x6c470000  ldr         $a3, 0x0($v0)
    ctx->pc = 0x6bd468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6bd46c: 0xb0670007  sdl         $a3, 0x7($v1)
    ctx->pc = 0x6bd46cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bd470: 0x1480ffe7  bnez        $a0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x6BD470u;
    {
        const bool branch_taken_0x6bd470 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BD474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD470u;
        // 0x6bd474: 0xb4670000  sdr         $a3, 0x0($v1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd470) {
            ctx->pc = 0x6BD410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bd410;
        }
    }
    ctx->pc = 0x6BD478u;
    // 0x6bd478: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bd478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd47c: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x6bd47cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6bd480: 0x240d0004  addiu       $t5, $zero, 0x4
    ctx->pc = 0x6bd480u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6bd484: 0x1c41023  subu        $v0, $t6, $a0
    ctx->pc = 0x6bd484u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
label_6bd488:
    // 0x6bd488: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6bd488u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd48c: 0x18400032  blez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6BD48Cu;
    {
        const bool branch_taken_0x6bd48c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6BD490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD48Cu;
        // 0x6bd490: 0x248c0001  addiu       $t4, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd48c) {
            ctx->pc = 0x6BD558u;
            goto label_6bd558;
        }
    }
    ctx->pc = 0x6BD494u;
    // 0x6bd494: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x6bd494u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x6bd498: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x6bd498u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x6bd49c: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x6bd49cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x6bd4a0: 0x1a45823  subu        $t3, $t5, $a0
    ctx->pc = 0x6bd4a0u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x6bd4a4: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x6bd4a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6bd4a8: 0x35298000  ori         $t1, $t1, 0x8000
    ctx->pc = 0x6bd4a8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)32768);
    // 0x6bd4ac: 0x35088924  ori         $t0, $t0, 0x8924
    ctx->pc = 0x6bd4acu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)35108);
    // 0x6bd4b0: 0x34e78930  ori         $a3, $a3, 0x8930
    ctx->pc = 0x6bd4b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)35120);
    // 0x6bd4b4: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x6bd4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_6bd4b8:
    // 0x6bd4b8: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bd4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd4bc: 0xca7818  mult        $t7, $a2, $t2
    ctx->pc = 0x6bd4bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x6bd4c0: 0x6a2818  mult        $a1, $v1, $t2
    ctx->pc = 0x6bd4c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6bd4c4: 0x891021  addu        $v0, $a0, $t1
    ctx->pc = 0x6bd4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x6bd4c8: 0x24420928  addiu       $v0, $v0, 0x928
    ctx->pc = 0x6bd4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2344));
    // 0x6bd4cc: 0x1e21821  addu        $v1, $t7, $v0
    ctx->pc = 0x6bd4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x6bd4d0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6bd4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6bd4d4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x6bd4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6bd4d8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x6bd4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6bd4dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6bd4dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bd4e0: 0x0  nop
    ctx->pc = 0x6bd4e0u;
    // NOP
    // 0x6bd4e4: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x6BD4E4u;
    {
        const bool branch_taken_0x6bd4e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6BD4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD4E4u;
        // 0x6bd4e8: 0xa41021  addu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd4e4) {
            ctx->pc = 0x6BD548u;
            goto label_6bd548;
        }
    }
    ctx->pc = 0x6BD4ECu;
    // 0x6bd4ec: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x6bd4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x6bd4f0: 0x68900007  ldl         $s0, 0x7($a0)
    ctx->pc = 0x6bd4f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x6bd4f4: 0x6c900000  ldr         $s0, 0x0($a0)
    ctx->pc = 0x6bd4f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
    // 0x6bd4f8: 0x8c910008  lw          $s1, 0x8($a0)
    ctx->pc = 0x6bd4f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6bd4fc: 0xb3b00067  sdl         $s0, 0x67($sp)
    ctx->pc = 0x6bd4fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bd500: 0xb7b00060  sdr         $s0, 0x60($sp)
    ctx->pc = 0x6bd500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bd504: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x6bd504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x6bd508: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x6bd508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6bd50c: 0x68500007  ldl         $s0, 0x7($v0)
    ctx->pc = 0x6bd50cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x6bd510: 0x6c500000  ldr         $s0, 0x0($v0)
    ctx->pc = 0x6bd510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
    // 0x6bd514: 0x8c510008  lw          $s1, 0x8($v0)
    ctx->pc = 0x6bd514u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bd518: 0xb0900007  sdl         $s0, 0x7($a0)
    ctx->pc = 0x6bd518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bd51c: 0xb4900000  sdr         $s0, 0x0($a0)
    ctx->pc = 0x6bd51cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bd520: 0xac910008  sw          $s1, 0x8($a0)
    ctx->pc = 0x6bd520u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 17));
    // 0x6bd524: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bd524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd528: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x6bd528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6bd52c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x6bd52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x6bd530: 0x6bb00067  ldl         $s0, 0x67($sp)
    ctx->pc = 0x6bd530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x6bd534: 0x6fb00060  ldr         $s0, 0x60($sp)
    ctx->pc = 0x6bd534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
    // 0x6bd538: 0x8fb10068  lw          $s1, 0x68($sp)
    ctx->pc = 0x6bd538u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6bd53c: 0xb0700007  sdl         $s0, 0x7($v1)
    ctx->pc = 0x6bd53cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bd540: 0xb4700000  sdr         $s0, 0x0($v1)
    ctx->pc = 0x6bd540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bd544: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x6bd544u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
label_6bd548:
    // 0x6bd548: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x6bd548u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd54c: 0x6b102a  slt         $v0, $v1, $t3
    ctx->pc = 0x6bd54cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x6bd550: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x6BD550u;
    {
        const bool branch_taken_0x6bd550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BD554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD550u;
        // 0x6bd554: 0x24660001  addiu       $a2, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd550) {
            ctx->pc = 0x6BD4B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bd4b8;
        }
    }
    ctx->pc = 0x6BD558u;
label_6bd558:
    // 0x6bd558: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x6bd558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd55c: 0x28820005  slti        $v0, $a0, 0x5
    ctx->pc = 0x6bd55cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6bd560: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x6BD560u;
    {
        const bool branch_taken_0x6bd560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BD564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD560u;
        // 0x6bd564: 0x1c41023  subu        $v0, $t6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd560) {
            ctx->pc = 0x6BD488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bd488;
        }
    }
    ctx->pc = 0x6BD568u;
    // 0x6bd568: 0x8f90b990  lw          $s0, -0x4670($gp)
    ctx->pc = 0x6bd568u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd56c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bd56cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd570: 0x24060218  addiu       $a2, $zero, 0x218
    ctx->pc = 0x6bd570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
    // 0x6bd574: 0x26123778  addiu       $s2, $s0, 0x3778
    ctx->pc = 0x6bd574u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 14200));
    // 0x6bd578: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BD578u;
    SET_GPR_U32(ctx, 31, 0x6BD580u);
    ctx->pc = 0x6BD57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD578u;
    // 0x6bd57c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BD578u, 0x6BD580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD580u;
label_6bd580:
    // 0x6bd580: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bd580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd584: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6bd584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6bd588: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x6bd588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x6bd58c: 0x26043976  addiu       $a0, $s0, 0x3976
    ctx->pc = 0x6bd58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 14710));
    // 0x6bd590: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x6bd590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6bd594: 0x90a30924  lbu         $v1, 0x924($a1)
    ctx->pc = 0x6bd594u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2340)));
    // 0x6bd598: 0xc1af482  jal         func_6BD208
    ctx->pc = 0x6BD598u;
    SET_GPR_U32(ctx, 31, 0x6BD5A0u);
    ctx->pc = 0x6BD59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD598u;
    // 0x6bd59c: 0xa24301fc  sb          $v1, 0x1FC($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 508), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BD208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BD208u, 0x6BD598u, 0x6BD5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD5A0u;
label_6bd5a0:
    // 0x6bd5a0: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bd5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd5a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6bd5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bd5a8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6bd5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bd5ac: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6bd5acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bd5b0: 0xae4301f4  sw          $v1, 0x1F4($s2)
    ctx->pc = 0x6bd5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 500), GPR_U32(ctx, 3));
    // 0x6bd5b4: 0xae4501e0  sw          $a1, 0x1E0($s2)
    ctx->pc = 0x6bd5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 480), GPR_U32(ctx, 5));
    // 0x6bd5b8: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6BD5B8u;
    {
        const bool branch_taken_0x6bd5b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x6BD5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD5B8u;
        // 0x6bd5bc: 0xae4001f8  sw          $zero, 0x1F8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 504), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd5b8) {
            ctx->pc = 0x6BD5D4u;
            goto label_6bd5d4;
        }
    }
    ctx->pc = 0x6BD5C0u;
    // 0x6bd5c0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6bd5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6bd5c4: 0x10a20022  beq         $a1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6BD5C4u;
    {
        const bool branch_taken_0x6bd5c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD5C4u;
        // 0x6bd5c8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd5c4) {
            ctx->pc = 0x6BD650u;
            goto label_6bd650;
        }
    }
    ctx->pc = 0x6BD5CCu;
    // 0x6bd5cc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6BD5CCu;
    {
        const bool branch_taken_0x6bd5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bd5cc) {
            ctx->pc = 0x6BD664u;
            goto label_6bd664;
        }
    }
    ctx->pc = 0x6BD5D4u;
label_6bd5d4:
    // 0x6bd5d4: 0x24020281  addiu       $v0, $zero, 0x281
    ctx->pc = 0x6bd5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 641));
    // 0x6bd5d8: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x6bd5d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x6bd5dc: 0xae4201f4  sw          $v0, 0x1F4($s2)
    ctx->pc = 0x6bd5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 500), GPR_U32(ctx, 2));
    // 0x6bd5e0: 0x26043779  addiu       $a0, $s0, 0x3779
    ctx->pc = 0x6bd5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 14201));
    // 0x6bd5e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6bd5e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd5e8: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x6bd5e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6bd5ec: 0x34e78000  ori         $a3, $a3, 0x8000
    ctx->pc = 0x6bd5ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)32768);
    // 0x6bd5f0: 0x24090011  addiu       $t1, $zero, 0x11
    ctx->pc = 0x6bd5f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x6bd5f4: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x6bd5f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6bd5f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6bd5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd5fc: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x6bd5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_6bd600:
    // 0x6bd600: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x6bd600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6bd604: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bd604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd608: 0x6a1818  mult        $v1, $v1, $t2
    ctx->pc = 0x6bd608u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6bd60c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6bd60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bd610: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x6bd610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6bd614: 0x90500924  lbu         $s0, 0x924($v0)
    ctx->pc = 0x6bd614u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2340)));
    // 0x6bd618: 0xa0d00000  sb          $s0, 0x0($a2)
    ctx->pc = 0x6bd618u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x6bd61c: 0xa0890000  sb          $t1, 0x0($a0)
    ctx->pc = 0x6bd61cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x6bd620: 0x924201fc  lbu         $v0, 0x1FC($s2)
    ctx->pc = 0x6bd620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 508)));
    // 0x6bd624: 0x52020001  beql        $s0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x6BD624u;
    {
        const bool branch_taken_0x6bd624 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6bd624) {
            ctx->pc = 0x6BD628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BD624u;
            // 0x6bd628: 0xa0880000  sb          $t0, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BD62Cu;
            goto label_6bd62c;
        }
    }
    ctx->pc = 0x6BD62Cu;
label_6bd62c:
    // 0x6bd62c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6bd62cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6bd630: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x6bd630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x6bd634: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x6bd634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x6bd638: 0x2e620005  sltiu       $v0, $s3, 0x5
    ctx->pc = 0x6bd638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6bd63c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6BD63Cu;
    {
        const bool branch_taken_0x6bd63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BD640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD63Cu;
        // 0x6bd640: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd63c) {
            ctx->pc = 0x6BD600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bd600;
        }
    }
    ctx->pc = 0x6BD644u;
    // 0x6bd644: 0x2414009f  addiu       $s4, $zero, 0x9F
    ctx->pc = 0x6bd644u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    // 0x6bd648: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6BD648u;
    {
        const bool branch_taken_0x6bd648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD648u;
        // 0x6bd64c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd648) {
            ctx->pc = 0x6BD664u;
            goto label_6bd664;
        }
    }
    ctx->pc = 0x6BD650u;
label_6bd650:
    // 0x6bd650: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6bd650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6bd654: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6bd654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6bd658: 0xae4201f4  sw          $v0, 0x1F4($s2)
    ctx->pc = 0x6bd658u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 500), GPR_U32(ctx, 2));
    // 0x6bd65c: 0x241400a1  addiu       $s4, $zero, 0xA1
    ctx->pc = 0x6bd65cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x6bd660: 0xa2033778  sb          $v1, 0x3778($s0)
    ctx->pc = 0x6bd660u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14200), (uint8_t)GPR_U32(ctx, 3));
label_6bd664:
    // 0x6bd664: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6bd664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6bd668: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6bd668u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6bd66c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6bd66cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd670: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x6bd670u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6bd674: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x6bd674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_6bd678:
    // 0x6bd678: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x6bd678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6bd67c: 0x2628818  mult        $s1, $s3, $v0
    ctx->pc = 0x6bd67cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x6bd680: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x6bd680u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6bd684: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bd684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd688: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6bd688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6bd68c: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x6bd68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x6bd690: 0x90442254  lbu         $a0, 0x2254($v0)
    ctx->pc = 0x6bd690u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8788)));
    // 0x6bd694: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6BD694u;
    {
        const bool branch_taken_0x6bd694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD694u;
        // 0x6bd698: 0x2438021  addu        $s0, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd694) {
            ctx->pc = 0x6BD6D8u;
            goto label_6bd6d8;
        }
    }
    ctx->pc = 0x6BD69Cu;
    // 0x6bd69c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bd69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd6a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bd6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd6a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BD6A4u;
    SET_GPR_U32(ctx, 31, 0x6BD6ACu);
    ctx->pc = 0x6BD6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD6A4u;
    // 0x6bd6a8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BD6A4u, 0x6BD6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD6ACu;
label_6bd6ac:
    // 0x6bd6ac: 0x16c0002a  bnez        $s6, . + 4 + (0x2A << 2)
    ctx->pc = 0x6BD6ACu;
    {
        const bool branch_taken_0x6bd6ac = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BD6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD6ACu;
        // 0x6bd6b0: 0xa2140000  sb          $s4, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd6ac) {
            ctx->pc = 0x6BD758u;
            goto label_6bd758;
        }
    }
    ctx->pc = 0x6BD6B4u;
    // 0x6bd6b4: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bd6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd6b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6bd6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bd6bc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6bd6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6bd6c0: 0x90432254  lbu         $v1, 0x2254($v0)
    ctx->pc = 0x6bd6c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8788)));
    // 0x6bd6c4: 0x54640025  bnel        $v1, $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6BD6C4u;
    {
        const bool branch_taken_0x6bd6c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x6bd6c4) {
            ctx->pc = 0x6BD6C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BD6C4u;
            // 0x6bd6c8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BD75Cu;
            goto label_6bd75c;
        }
    }
    ctx->pc = 0x6BD6CCu;
    // 0x6bd6cc: 0xa25301fc  sb          $s3, 0x1FC($s2)
    ctx->pc = 0x6bd6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 508), (uint8_t)GPR_U32(ctx, 19));
    // 0x6bd6d0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6BD6D0u;
    {
        const bool branch_taken_0x6bd6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD6D0u;
        // 0x6bd6d4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd6d0) {
            ctx->pc = 0x6BD758u;
            goto label_6bd758;
        }
    }
    ctx->pc = 0x6BD6D8u;
label_6bd6d8:
    // 0x6bd6d8: 0x8e4301e0  lw          $v1, 0x1E0($s2)
    ctx->pc = 0x6bd6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 480)));
    // 0x6bd6dc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6bd6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6bd6e0: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6BD6E0u;
    {
        const bool branch_taken_0x6bd6e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BD6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD6E0u;
        // 0x6bd6e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd6e0) {
            ctx->pc = 0x6BD720u;
            goto label_6bd720;
        }
    }
    ctx->pc = 0x6BD6E8u;
    // 0x6bd6e8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6bd6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bd6ec: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6bd6ecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6bd6f0: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x6bd6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x6bd6f4: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x6bd6f4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x6bd6f8: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BD6F8u;
    SET_GPR_U32(ctx, 31, 0x6BD700u);
    ctx->pc = 0x6BD6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD6F8u;
    // 0x6bd6fc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BD6F8u, 0x6BD700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD700u;
label_6bd700:
    // 0x6bd700: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bd700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd704: 0x24050081  addiu       $a1, $zero, 0x81
    ctx->pc = 0x6bd704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x6bd708: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6bd708u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6bd70c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6bd70cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd710: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BD710u;
    SET_GPR_U32(ctx, 31, 0x6BD718u);
    ctx->pc = 0x6BD714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD710u;
    // 0x6bd714: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BD710u, 0x6BD718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD718u;
label_6bd718:
    // 0x6bd718: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6BD718u;
    {
        const bool branch_taken_0x6bd718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD718u;
        // 0x6bd71c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd718) {
            ctx->pc = 0x6BD75Cu;
            goto label_6bd75c;
        }
    }
    ctx->pc = 0x6BD720u;
label_6bd720:
    // 0x6bd720: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6bd720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6bd724: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6bd724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6bd728: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6bd728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6bd72c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x6bd72cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x6bd730: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6bd730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bd734: 0x3c0600c0  lui         $a2, 0xC0
    ctx->pc = 0x6bd734u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)192 << 16));
    // 0x6bd738: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BD738u;
    SET_GPR_U32(ctx, 31, 0x6BD740u);
    ctx->pc = 0x6BD73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD738u;
    // 0x6bd73c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BD738u, 0x6BD740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD740u;
label_6bd740:
    // 0x6bd740: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bd740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd744: 0x24050092  addiu       $a1, $zero, 0x92
    ctx->pc = 0x6bd744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x6bd748: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6bd748u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6bd74c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6bd74cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd750: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BD750u;
    SET_GPR_U32(ctx, 31, 0x6BD758u);
    ctx->pc = 0x6BD754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD750u;
    // 0x6bd754: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BD750u, 0x6BD758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD758u;
label_6bd758:
    // 0x6bd758: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6bd758u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_6bd75c:
    // 0x6bd75c: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x6bd75cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6bd760: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x6BD760u;
    {
        const bool branch_taken_0x6bd760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BD764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD760u;
        // 0x6bd764: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd760) {
            ctx->pc = 0x6BD678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bd678;
        }
    }
    ctx->pc = 0x6BD768u;
    // 0x6bd768: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bd768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd76c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x6bd76cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6bd770: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6bd770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6bd774: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6bd774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6bd778: 0x8c463704  lw          $a2, 0x3704($v0)
    ctx->pc = 0x6bd778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14084)));
    // 0x6bd77c: 0x244439e8  addiu       $a0, $v0, 0x39E8
    ctx->pc = 0x6bd77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14824));
    // 0x6bd780: 0xc1af14e  jal         func_6BC538
    ctx->pc = 0x6BD780u;
    SET_GPR_U32(ctx, 31, 0x6BD788u);
    ctx->pc = 0x6BD784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD780u;
    // 0x6bd784: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC538u, 0x6BD780u, 0x6BD788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD788u;
label_6bd788:
    // 0x6bd788: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bd788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bd78c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x6bd78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6bd790: 0xc1af2fa  jal         func_6BCBE8
    ctx->pc = 0x6BD790u;
    SET_GPR_U32(ctx, 31, 0x6BD798u);
    ctx->pc = 0x6BD794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD790u;
    // 0x6bd794: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BCBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BCBE8u, 0x6BD790u, 0x6BD798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD798u;
label_6bd798:
    // 0x6bd798: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6bd798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd79c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x6bd79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd7a0: 0xc1bbe3c  jal         func_6EF8F0
    ctx->pc = 0x6BD7A0u;
    SET_GPR_U32(ctx, 31, 0x6BD7A8u);
    ctx->pc = 0x6BD7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD7A0u;
    // 0x6bd7a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF8F0u, 0x6BD7A0u, 0x6BD7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD7A8u;
label_6bd7a8:
    // 0x6bd7a8: 0x5620001c  bnel        $s1, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x6BD7A8u;
    {
        const bool branch_taken_0x6bd7a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6bd7a8) {
            ctx->pc = 0x6BD7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BD7A8u;
            // 0x6bd7ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BD81Cu;
            goto label_6bd81c;
        }
    }
    ctx->pc = 0x6BD7B0u;
    // 0x6bd7b0: 0xc1aef80  jal         func_6BBE00
    ctx->pc = 0x6BD7B0u;
    SET_GPR_U32(ctx, 31, 0x6BD7B8u);
    ctx->pc = 0x6BD7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD7B0u;
    // 0x6bd7b4: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBE00u, 0x6BD7B0u, 0x6BD7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD7B8u;
label_6bd7b8:
    // 0x6bd7b8: 0xc1af460  jal         func_6BD180
    ctx->pc = 0x6BD7B8u;
    SET_GPR_U32(ctx, 31, 0x6BD7C0u);
    ctx->pc = 0x6BD7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD7B8u;
    // 0x6bd7bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BD180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BD180u, 0x6BD7B8u, 0x6BD7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD7C0u;
label_6bd7c0:
    // 0x6bd7c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6bd7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bd7c4: 0xae02c730  sw          $v0, -0x38D0($s0)
    ctx->pc = 0x6bd7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294952752), GPR_U32(ctx, 2));
    // 0x6bd7c8: 0xc1af0ce  jal         func_6BC338
    ctx->pc = 0x6BD7C8u;
    SET_GPR_U32(ctx, 31, 0x6BD7D0u);
    ctx->pc = 0x6BD7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD7C8u;
    // 0x6bd7cc: 0x2610c730  addiu       $s0, $s0, -0x38D0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC338u, 0x6BD7C8u, 0x6BD7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD7D0u;
label_6bd7d0:
    // 0x6bd7d0: 0xc1aef6c  jal         func_6BBDB0
    ctx->pc = 0x6BD7D0u;
    SET_GPR_U32(ctx, 31, 0x6BD7D8u);
    ctx->pc = 0x6BBDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBDB0u, 0x6BD7D0u, 0x6BD7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD7D8u;
label_6bd7d8:
    // 0x6bd7d8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x6bd7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x6bd7dc: 0xc1af43a  jal         func_6BD0E8
    ctx->pc = 0x6BD7DCu;
    SET_GPR_U32(ctx, 31, 0x6BD7E4u);
    ctx->pc = 0x6BD7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD7DCu;
    // 0x6bd7e0: 0x264401fe  addiu       $a0, $s2, 0x1FE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 510));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BD0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BD0E8u, 0x6BD7DCu, 0x6BD7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD7E4u;
label_6bd7e4:
    // 0x6bd7e4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x6bd7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x6bd7e8: 0xc1af0ce  jal         func_6BC338
    ctx->pc = 0x6BD7E8u;
    SET_GPR_U32(ctx, 31, 0x6BD7F0u);
    ctx->pc = 0x6BD7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD7E8u;
    // 0x6bd7ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC338u, 0x6BD7E8u, 0x6BD7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD7F0u;
label_6bd7f0:
    // 0x6bd7f0: 0xc1af17c  jal         func_6BC5F0
    ctx->pc = 0x6BD7F0u;
    SET_GPR_U32(ctx, 31, 0x6BD7F8u);
    ctx->pc = 0x6BD7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD7F0u;
    // 0x6bd7f4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC5F0u, 0x6BD7F0u, 0x6BD7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD7F8u;
label_6bd7f8:
    // 0x6bd7f8: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6BD7F8u;
    SET_GPR_U32(ctx, 31, 0x6BD800u);
    ctx->pc = 0x6BD7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD7F8u;
    // 0x6bd7fc: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6BD7F8u, 0x6BD800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD800u;
label_6bd800:
    // 0x6bd800: 0xc1bc2d2  jal         func_6F0B48
    ctx->pc = 0x6BD800u;
    SET_GPR_U32(ctx, 31, 0x6BD808u);
    ctx->pc = 0x6BD804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD800u;
    // 0x6bd804: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0B48u, 0x6BD800u, 0x6BD808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD808u;
label_6bd808:
    // 0x6bd808: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6BD808u;
    {
        const bool branch_taken_0x6bd808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD808u;
        // 0x6bd80c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd808) {
            ctx->pc = 0x6BD81Cu;
            goto label_6bd81c;
        }
    }
    ctx->pc = 0x6BD810u;
label_6bd810:
    // 0x6bd810: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x6bd810u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6bd814: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x6bd814u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6bd818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6bd818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6bd81c:
    // 0x6bd81c: 0xc1bbe3c  jal         func_6EF8F0
    ctx->pc = 0x6BD81Cu;
    SET_GPR_U32(ctx, 31, 0x6BD824u);
    ctx->pc = 0x6BD820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD81Cu;
    // 0x6bd820: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF8F0u, 0x6BD81Cu, 0x6BD824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD824u;
label_6bd824:
    // 0x6bd824: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6bd824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd828: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x6bd828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6bd82c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x6bd82cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6bd830: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x6bd830u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6bd834: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x6bd834u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6bd838: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x6bd838u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6bd83c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x6bd83cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6bd840: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x6bd840u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6bd844: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x6bd844u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6bd848: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x6bd848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6bd84c: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x6bd84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6bd850: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x6bd850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6bd854: 0x3e00008  jr          $ra
    ctx->pc = 0x6BD854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BD858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD854u;
        // 0x6bd858: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BD854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BD85Cu;
    // 0x6bd85c: 0x0  nop
    ctx->pc = 0x6bd85cu;
    // NOP
}
