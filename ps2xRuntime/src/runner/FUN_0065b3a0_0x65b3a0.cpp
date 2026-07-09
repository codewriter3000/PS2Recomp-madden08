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

// Function: FUN_0065b3a0
// Address: 0x65b3a0 - 0x65b4a0
void FUN_0065b3a0_0x65b3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065b3a0_0x65b3a0");
#endif

    switch (ctx->pc) {
        case 0x65b3f0u: goto label_65b3f0;
        case 0x65b410u: goto label_65b410;
        case 0x65b47cu: goto label_65b47c;
        case 0x65b48cu: goto label_65b48c;
        default: break;
    }

    ctx->pc = 0x65b3a0u;

    // 0x65b3a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x65b3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x65b3a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x65b3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65b3a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x65b3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x65b3ac: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x65b3acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b3b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x65b3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x65b3b4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x65b3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x65b3b8: 0x2c420029  sltiu       $v0, $v0, 0x29
    ctx->pc = 0x65b3b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x65b3bc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x65B3BCu;
    {
        const bool branch_taken_0x65b3bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B3BCu;
        // 0x65b3c0: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b3bc) {
            ctx->pc = 0x65B3E0u;
            goto label_65b3e0;
        }
    }
    ctx->pc = 0x65B3C4u;
    // 0x65b3c4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x65b3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x65b3c8: 0x2862fffc  slti        $v0, $v1, -0x4
    ctx->pc = 0x65b3c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x65b3cc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x65B3CCu;
    {
        const bool branch_taken_0x65b3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b3cc) {
            ctx->pc = 0x65B3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65B3CCu;
            // 0x65b3d0: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B3E4u;
            goto label_65b3e4;
        }
    }
    ctx->pc = 0x65B3D4u;
    // 0x65b3d4: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x65b3d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x65b3d8: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x65B3D8u;
    {
        const bool branch_taken_0x65b3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b3d8) {
            ctx->pc = 0x65B3DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65B3D8u;
            // 0x65b3dc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B490u;
            goto label_65b490;
        }
    }
    ctx->pc = 0x65B3E0u;
label_65b3e0:
    // 0x65b3e0: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x65b3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_65b3e4:
    // 0x65b3e4: 0x24040033  addiu       $a0, $zero, 0x33
    ctx->pc = 0x65b3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x65b3e8: 0xc194f94  jal         func_653E50
    ctx->pc = 0x65B3E8u;
    SET_GPR_U32(ctx, 31, 0x65B3F0u);
    ctx->pc = 0x65B3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B3E8u;
    // 0x65b3ec: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653E50u, 0x65B3E8u, 0x65B3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B3F0u;
label_65b3f0:
    // 0x65b3f0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x65b3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x65b3f4: 0x24040033  addiu       $a0, $zero, 0x33
    ctx->pc = 0x65b3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x65b3f8: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x65b3f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x65b3fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x65b3fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b400: 0x8e080018  lw          $t0, 0x18($s0)
    ctx->pc = 0x65b400u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x65b404: 0x2cc6001a  sltiu       $a2, $a2, 0x1A
    ctx->pc = 0x65b404u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x65b408: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65B408u;
    SET_GPR_U32(ctx, 31, 0x65B410u);
    ctx->pc = 0x65B40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B408u;
    // 0x65b40c: 0x8e090014  lw          $t1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65B408u, 0x65B410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B410u;
label_65b410:
    // 0x65b410: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x65b410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b414: 0x10c0001d  beqz        $a2, . + 4 + (0x1D << 2)
    ctx->pc = 0x65B414u;
    {
        const bool branch_taken_0x65b414 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B414u;
        // 0x65b418: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b414) {
            ctx->pc = 0x65B48Cu;
            goto label_65b48c;
        }
    }
    ctx->pc = 0x65B41Cu;
    // 0x65b41c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x65b41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65b420: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x65b420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x65b424: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65b424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b428: 0x246a9ed0  addiu       $t2, $v1, -0x6130
    ctx->pc = 0x65b428u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942416));
    // 0x65b42c: 0x69470007  ldl         $a3, 0x7($t2)
    ctx->pc = 0x65b42cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x65b430: 0x6d470000  ldr         $a3, 0x0($t2)
    ctx->pc = 0x65b430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x65b434: 0x6948000f  ldl         $t0, 0xF($t2)
    ctx->pc = 0x65b434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x65b438: 0x6d480008  ldr         $t0, 0x8($t2)
    ctx->pc = 0x65b438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x65b43c: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x65b43cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x65b440: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x65b440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x65b444: 0xb3a70007  sdl         $a3, 0x7($sp)
    ctx->pc = 0x65b444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b448: 0xb7a70000  sdr         $a3, 0x0($sp)
    ctx->pc = 0x65b448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b44c: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x65b44cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b450: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x65b450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b454: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x65b454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b458: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x65b458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b45c: 0x8d470018  lw          $a3, 0x18($t2)
    ctx->pc = 0x65b45cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x65b460: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x65b460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x65b464: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x65b464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x65b468: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x65b468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x65b46c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x65b46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x65b470: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x65b470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x65b474: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65B474u;
    SET_GPR_U32(ctx, 31, 0x65B47Cu);
    ctx->pc = 0x65B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B474u;
    // 0x65b478: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65B474u, 0x65B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B47Cu;
label_65b47c:
    // 0x65b47c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x65b47cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65b480: 0x24040033  addiu       $a0, $zero, 0x33
    ctx->pc = 0x65b480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x65b484: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x65B484u;
    SET_GPR_U32(ctx, 31, 0x65B48Cu);
    ctx->pc = 0x65B488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B484u;
    // 0x65b488: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x65B484u, 0x65B48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B48Cu;
label_65b48c:
    // 0x65b48c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x65b48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_65b490:
    // 0x65b490: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x65b490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65b494: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x65b494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65b498: 0x3e00008  jr          $ra
    ctx->pc = 0x65B498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65B49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B498u;
        // 0x65b49c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65B498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65B4A0u;
}
