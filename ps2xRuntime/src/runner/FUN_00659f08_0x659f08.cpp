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

// Function: FUN_00659f08
// Address: 0x659f08 - 0x659fc8
void FUN_00659f08_0x659f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00659f08_0x659f08");
#endif

    switch (ctx->pc) {
        case 0x659f7cu: goto label_659f7c;
        case 0x659fa4u: goto label_659fa4;
        case 0x659fb4u: goto label_659fb4;
        default: break;
    }

    ctx->pc = 0x659f08u;

    // 0x659f08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x659f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x659f0c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x659f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x659f10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x659f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x659f14: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x659f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x659f18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x659f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x659f1c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x659f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659f20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x659f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x659f24: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x659f24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659f28: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x659f28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x659f2c: 0x92070014  lbu         $a3, 0x14($s0)
    ctx->pc = 0x659f2cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x659f30: 0x8e080008  lw          $t0, 0x8($s0)
    ctx->pc = 0x659f30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x659f34: 0x8e090010  lw          $t1, 0x10($s0)
    ctx->pc = 0x659f34u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x659f38: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x659f38u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x659f3c: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x659f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x659f40: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x659f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x659f44: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x659f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x659f48: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x659f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x659f4c: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x659f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x659f50: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x659f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x659f54: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x659f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659f58: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x659f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659f5c: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x659f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659f60: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x659f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659f64: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x659f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659f68: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x659f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659f6c: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x659f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x659f70: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x659f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x659f74: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x659F74u;
    SET_GPR_U32(ctx, 31, 0x659F7Cu);
    ctx->pc = 0x659F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659F74u;
    // 0x659f78: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x659F74u, 0x659F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659F7Cu;
label_659f7c:
    // 0x659f7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x659f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659f80: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x659F80u;
    {
        const bool branch_taken_0x659f80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x659F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659F80u;
        // 0x659f84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659f80) {
            ctx->pc = 0x659FB4u;
            goto label_659fb4;
        }
    }
    ctx->pc = 0x659F88u;
    // 0x659f88: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x659f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x659f8c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x659f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x659f90: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x659f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x659f94: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x659f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x659f98: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x659f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x659f9c: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x659F9Cu;
    SET_GPR_U32(ctx, 31, 0x659FA4u);
    ctx->pc = 0x659FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659F9Cu;
    // 0x659fa0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x659F9Cu, 0x659FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659FA4u;
label_659fa4:
    // 0x659fa4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x659fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x659fa8: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x659fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x659fac: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x659FACu;
    SET_GPR_U32(ctx, 31, 0x659FB4u);
    ctx->pc = 0x659FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659FACu;
    // 0x659fb0: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x659FACu, 0x659FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659FB4u;
label_659fb4:
    // 0x659fb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x659fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x659fb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x659fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x659fbc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x659fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x659fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x659FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x659FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659FC0u;
        // 0x659fc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x659FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x659FC8u;
}
