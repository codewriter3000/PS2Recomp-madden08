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

// Function: sub_006BAA90
// Address: 0x6baa90 - 0x6babb8
void sub_006BAA90_0x6baa90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BAA90_0x6baa90");
#endif

    switch (ctx->pc) {
        case 0x6bab58u: goto label_6bab58;
        case 0x6bab64u: goto label_6bab64;
        case 0x6bab8cu: goto label_6bab8c;
        default: break;
    }

    ctx->pc = 0x6baa90u;

    // 0x6baa90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6baa90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6baa94: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6baa94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6baa98: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6baa98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6baa9c: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6baa9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6baaa0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6baaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6baaa4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6baaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6baaa8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6baaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6baaac: 0x244753e0  addiu       $a3, $v0, 0x53E0
    ctx->pc = 0x6baaacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 21472));
    // 0x6baab0: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x6baab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6baab4: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x6baab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6baab8: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x6baab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6baabc: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x6baabcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6baac0: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x6baac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6baac4: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x6baac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6baac8: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x6baac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baacc: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x6baaccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baad0: 0xb3a4001f  sdl         $a0, 0x1F($sp)
    ctx->pc = 0x6baad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baad4: 0xb7a40018  sdr         $a0, 0x18($sp)
    ctx->pc = 0x6baad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baad8: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x6baad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baadc: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x6baadcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baae0: 0x68e3001f  ldl         $v1, 0x1F($a3)
    ctx->pc = 0x6baae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6baae4: 0x6ce30018  ldr         $v1, 0x18($a3)
    ctx->pc = 0x6baae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6baae8: 0x68e40027  ldl         $a0, 0x27($a3)
    ctx->pc = 0x6baae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6baaec: 0x6ce40020  ldr         $a0, 0x20($a3)
    ctx->pc = 0x6baaecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6baaf0: 0xb3a3002f  sdl         $v1, 0x2F($sp)
    ctx->pc = 0x6baaf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baaf4: 0xb7a30028  sdr         $v1, 0x28($sp)
    ctx->pc = 0x6baaf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baaf8: 0xb3a40037  sdl         $a0, 0x37($sp)
    ctx->pc = 0x6baaf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6baafc: 0xb7a40030  sdr         $a0, 0x30($sp)
    ctx->pc = 0x6baafcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bab00: 0x3c01c060  lui         $at, 0xC060
    ctx->pc = 0x6bab00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49248 << 16));
    // 0x6bab04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bab04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bab08: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x6bab08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6bab0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6bab0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bab10: 0x0  nop
    ctx->pc = 0x6bab10u;
    // NOP
    // 0x6bab14: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x6BAB14u;
    {
        const bool branch_taken_0x6bab14 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6BAB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BAB14u;
        // 0x6bab18: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bab14) {
            ctx->pc = 0x6BAB38u;
            goto label_6bab38;
        }
    }
    ctx->pc = 0x6BAB1Cu;
    // 0x6bab1c: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x6bab1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x6bab20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bab20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bab24: 0x0  nop
    ctx->pc = 0x6bab24u;
    // NOP
    // 0x6bab28: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6bab28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bab2c: 0x0  nop
    ctx->pc = 0x6bab2cu;
    // NOP
    // 0x6bab30: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6BAB30u;
    {
        const bool branch_taken_0x6bab30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6BAB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BAB30u;
        // 0x6bab34: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bab30) {
            ctx->pc = 0x6BAB4Cu;
            goto label_6bab4c;
        }
    }
    ctx->pc = 0x6BAB38u;
label_6bab38:
    // 0x6bab38: 0x3c01c090  lui         $at, 0xC090
    ctx->pc = 0x6bab38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49296 << 16));
    // 0x6bab3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bab3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bab40: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6bab40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6bab44: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x6bab44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x6bab48: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6bab48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6bab4c:
    // 0x6bab4c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x6bab4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6bab50: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x6bab50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6bab54: 0x0  nop
    ctx->pc = 0x6bab54u;
    // NOP
label_6bab58:
    // 0x6bab58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bab58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bab5c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6BAB5Cu;
    SET_GPR_U32(ctx, 31, 0x6BAB64u);
    ctx->pc = 0x6BAB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAB5Cu;
    // 0x6bab60: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6BAB5Cu, 0x6BAB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAB64u;
label_6bab64:
    // 0x6bab64: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x6bab64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bab68: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x6bab68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bab6c: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x6bab6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bab70: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x6bab70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bab74: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x6bab74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x6bab78: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x6bab78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x6bab7c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6bab7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6bab80: 0xdfa40040  ld          $a0, 0x40($sp)
    ctx->pc = 0x6bab80u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bab84: 0xc1ae738  jal         func_6B9CE0
    ctx->pc = 0x6BAB84u;
    SET_GPR_U32(ctx, 31, 0x6BAB8Cu);
    ctx->pc = 0x6BAB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BAB84u;
    // 0x6bab88: 0x26100038  addiu       $s0, $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9CE0u, 0x6BAB84u, 0x6BAB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BAB8Cu;
label_6bab8c:
    // 0x6bab8c: 0x2e43000a  sltiu       $v1, $s2, 0xA
    ctx->pc = 0x6bab8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6bab90: 0x5460fff1  bnel        $v1, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x6BAB90u;
    {
        const bool branch_taken_0x6bab90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6bab90) {
            ctx->pc = 0x6BAB94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BAB90u;
            // 0x6bab94: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BAB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bab58;
        }
    }
    ctx->pc = 0x6BAB98u;
    // 0x6bab98: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6bab98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bab9c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6bab9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6baba0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6baba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6baba4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6baba4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6baba8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6baba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6babac: 0x3e00008  jr          $ra
    ctx->pc = 0x6BABACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BABACu;
        // 0x6babb0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BABACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BABB4u;
    // 0x6babb4: 0x0  nop
    ctx->pc = 0x6babb4u;
    // NOP
}
