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

// Function: sub_0065B2B8
// Address: 0x65b2b8 - 0x65b3a0
void sub_0065B2B8_0x65b2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065B2B8_0x65b2b8");
#endif

    switch (ctx->pc) {
        case 0x65b2f4u: goto label_65b2f4;
        case 0x65b360u: goto label_65b360;
        case 0x65b370u: goto label_65b370;
        case 0x65b388u: goto label_65b388;
        default: break;
    }

    ctx->pc = 0x65b2b8u;

    // 0x65b2b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x65b2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x65b2bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x65b2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65b2c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x65b2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x65b2c4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x65b2c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b2c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x65b2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x65b2cc: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x65b2ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x65b2d0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x65B2D0u;
    {
        const bool branch_taken_0x65b2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B2D0u;
        // 0x65b2d4: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b2d0) {
            ctx->pc = 0x65B378u;
            goto label_65b378;
        }
    }
    ctx->pc = 0x65B2D8u;
    // 0x65b2d8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x65b2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x65b2dc: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x65b2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x65b2e0: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x65b2e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x65b2e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x65b2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b2e8: 0x92080010  lbu         $t0, 0x10($s0)
    ctx->pc = 0x65b2e8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x65b2ec: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65B2ECu;
    SET_GPR_U32(ctx, 31, 0x65B2F4u);
    ctx->pc = 0x65B2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B2ECu;
    // 0x65b2f0: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65B2ECu, 0x65B2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B2F4u;
label_65b2f4:
    // 0x65b2f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x65b2f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b2f8: 0x10c00023  beqz        $a2, . + 4 + (0x23 << 2)
    ctx->pc = 0x65B2F8u;
    {
        const bool branch_taken_0x65b2f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B2F8u;
        // 0x65b2fc: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b2f8) {
            ctx->pc = 0x65B388u;
            goto label_65b388;
        }
    }
    ctx->pc = 0x65B300u;
    // 0x65b300: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x65b300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65b304: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x65b304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x65b308: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65b308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b30c: 0x246a9ed0  addiu       $t2, $v1, -0x6130
    ctx->pc = 0x65b30cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942416));
    // 0x65b310: 0x69470007  ldl         $a3, 0x7($t2)
    ctx->pc = 0x65b310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x65b314: 0x6d470000  ldr         $a3, 0x0($t2)
    ctx->pc = 0x65b314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x65b318: 0x6948000f  ldl         $t0, 0xF($t2)
    ctx->pc = 0x65b318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x65b31c: 0x6d480008  ldr         $t0, 0x8($t2)
    ctx->pc = 0x65b31cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x65b320: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x65b320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x65b324: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x65b324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x65b328: 0xb3a70007  sdl         $a3, 0x7($sp)
    ctx->pc = 0x65b328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b32c: 0xb7a70000  sdr         $a3, 0x0($sp)
    ctx->pc = 0x65b32cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b330: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x65b330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b334: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x65b334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b338: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x65b338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b33c: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x65b33cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b340: 0x8d470018  lw          $a3, 0x18($t2)
    ctx->pc = 0x65b340u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x65b344: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x65b344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x65b348: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x65b348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x65b34c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x65b34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x65b350: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x65b350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x65b354: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x65b354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x65b358: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65B358u;
    SET_GPR_U32(ctx, 31, 0x65B360u);
    ctx->pc = 0x65B35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B358u;
    // 0x65b35c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65B358u, 0x65B360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B360u;
label_65b360:
    // 0x65b360: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x65b360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65b364: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x65b364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x65b368: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x65B368u;
    SET_GPR_U32(ctx, 31, 0x65B370u);
    ctx->pc = 0x65B36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B368u;
    // 0x65b36c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x65B368u, 0x65B370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B370u;
label_65b370:
    // 0x65b370: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x65B370u;
    {
        const bool branch_taken_0x65b370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B370u;
        // 0x65b374: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b370) {
            ctx->pc = 0x65B38Cu;
            goto label_65b38c;
        }
    }
    ctx->pc = 0x65B378u;
label_65b378:
    // 0x65b378: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x65b378u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x65b37c: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x65b37cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x65b380: 0xc194f94  jal         func_653E50
    ctx->pc = 0x65B380u;
    SET_GPR_U32(ctx, 31, 0x65B388u);
    ctx->pc = 0x65B384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B380u;
    // 0x65b384: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653E50u, 0x65B380u, 0x65B388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B388u;
label_65b388:
    // 0x65b388: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x65b388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_65b38c:
    // 0x65b38c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x65b38cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65b390: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x65b390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65b394: 0x3e00008  jr          $ra
    ctx->pc = 0x65B394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B394u;
        // 0x65b398: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65B394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65B39Cu;
    // 0x65b39c: 0x0  nop
    ctx->pc = 0x65b39cu;
    // NOP
}
