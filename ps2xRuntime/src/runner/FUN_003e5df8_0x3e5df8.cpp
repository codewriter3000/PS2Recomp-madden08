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

// Function: FUN_003e5df8
// Address: 0x3e5df8 - 0x3e5fa8
void FUN_003e5df8_0x3e5df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e5df8_0x3e5df8");
#endif

    switch (ctx->pc) {
        case 0x3e5e40u: goto label_3e5e40;
        case 0x3e5e6cu: goto label_3e5e6c;
        case 0x3e5f00u: goto label_3e5f00;
        default: break;
    }

    ctx->pc = 0x3e5df8u;

    // 0x3e5df8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3e5df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3e5dfc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3e5dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3e5e00: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3e5e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3e5e04: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3e5e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5e08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3e5e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3e5e0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3e5e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5e10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3e5e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3e5e14: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3e5e14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5e18: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3e5e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3e5e1c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3e5e1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5e20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e5e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e5e24: 0x2e220064  sltiu       $v0, $s1, 0x64
    ctx->pc = 0x3e5e24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x3e5e28: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x3E5E28u;
    {
        const bool branch_taken_0x3e5e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5E28u;
        // 0x3e5e2c: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5e28) {
            ctx->pc = 0x3E5F80u;
            goto label_3e5f80;
        }
    }
    ctx->pc = 0x3E5E30u;
    // 0x3e5e30: 0x52000054  beql        $s0, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x3E5E30u;
    {
        const bool branch_taken_0x3e5e30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e5e30) {
            ctx->pc = 0x3E5E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E5E30u;
            // 0x3e5e34: 0x2413fff6  addiu       $s3, $zero, -0xA (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E5F84u;
            goto label_3e5f84;
        }
    }
    ctx->pc = 0x3E5E38u;
    // 0x3e5e38: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3E5E38u;
    SET_GPR_U32(ctx, 31, 0x3E5E40u);
    ctx->pc = 0x3E5E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5E38u;
    // 0x3e5e3c: 0x26040a88  addiu       $a0, $s0, 0xA88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3E5E38u, 0x3E5E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5E40u;
label_3e5e40:
    // 0x3e5e40: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E5E40u;
    {
        const bool branch_taken_0x3e5e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e5e40) {
            ctx->pc = 0x3E5E50u;
            goto label_3e5e50;
        }
    }
    ctx->pc = 0x3E5E48u;
    // 0x3e5e48: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x3E5E48u;
    {
        const bool branch_taken_0x3e5e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5E48u;
        // 0x3e5e4c: 0x2413fff6  addiu       $s3, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5e48) {
            ctx->pc = 0x3E5F84u;
            goto label_3e5f84;
        }
    }
    ctx->pc = 0x3E5E50u;
label_3e5e50:
    // 0x3e5e50: 0x16400024  bnez        $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x3E5E50u;
    {
        const bool branch_taken_0x3e5e50 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E5E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5E50u;
        // 0x3e5e54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5e50) {
            ctx->pc = 0x3E5EE4u;
            goto label_3e5ee4;
        }
    }
    ctx->pc = 0x3E5E58u;
    // 0x3e5e58: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x3e5e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x3e5e5c: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x3e5e5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x3e5e60: 0x26240a88  addiu       $a0, $s1, 0xA88
    ctx->pc = 0x3e5e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2696));
    // 0x3e5e64: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3E5E64u;
    SET_GPR_U32(ctx, 31, 0x3E5E6Cu);
    ctx->pc = 0x3E5E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5E64u;
    // 0x3e5e68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3E5E64u, 0x3E5E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5E6Cu;
label_3e5e6c:
    // 0x3e5e6c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x3E5E6Cu;
    {
        const bool branch_taken_0x3e5e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5E6Cu;
        // 0x3e5e70: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5e6c) {
            ctx->pc = 0x3E5F08u;
            goto label_3e5f08;
        }
    }
    ctx->pc = 0x3E5E74u;
    // 0x3e5e74: 0x68430a8f  ldl         $v1, 0xA8F($v0)
    ctx->pc = 0x3e5e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2703); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3e5e78: 0x6c430a88  ldr         $v1, 0xA88($v0)
    ctx->pc = 0x3e5e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2696); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3e5e7c: 0x68440a97  ldl         $a0, 0xA97($v0)
    ctx->pc = 0x3e5e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2711); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e5e80: 0x6c440a90  ldr         $a0, 0xA90($v0)
    ctx->pc = 0x3e5e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2704); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e5e84: 0x68450a9f  ldl         $a1, 0xA9F($v0)
    ctx->pc = 0x3e5e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2719); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e5e88: 0x6c450a98  ldr         $a1, 0xA98($v0)
    ctx->pc = 0x3e5e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2712); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e5e8c: 0x68460aa7  ldl         $a2, 0xAA7($v0)
    ctx->pc = 0x3e5e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2727); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3e5e90: 0x6c460aa0  ldr         $a2, 0xAA0($v0)
    ctx->pc = 0x3e5e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2720); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3e5e94: 0xb2830007  sdl         $v1, 0x7($s4)
    ctx->pc = 0x3e5e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5e98: 0xb6830000  sdr         $v1, 0x0($s4)
    ctx->pc = 0x3e5e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5e9c: 0xb284000f  sdl         $a0, 0xF($s4)
    ctx->pc = 0x3e5e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5ea0: 0xb6840008  sdr         $a0, 0x8($s4)
    ctx->pc = 0x3e5ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5ea4: 0xb2850017  sdl         $a1, 0x17($s4)
    ctx->pc = 0x3e5ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5ea8: 0xb6850010  sdr         $a1, 0x10($s4)
    ctx->pc = 0x3e5ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5eac: 0xb286001f  sdl         $a2, 0x1F($s4)
    ctx->pc = 0x3e5eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5eb0: 0xb6860018  sdr         $a2, 0x18($s4)
    ctx->pc = 0x3e5eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5eb4: 0x68430aaf  ldl         $v1, 0xAAF($v0)
    ctx->pc = 0x3e5eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2735); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3e5eb8: 0x6c430aa8  ldr         $v1, 0xAA8($v0)
    ctx->pc = 0x3e5eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2728); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3e5ebc: 0x68440ab7  ldl         $a0, 0xAB7($v0)
    ctx->pc = 0x3e5ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2743); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e5ec0: 0x6c440ab0  ldr         $a0, 0xAB0($v0)
    ctx->pc = 0x3e5ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2736); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e5ec4: 0x8c450ab8  lw          $a1, 0xAB8($v0)
    ctx->pc = 0x3e5ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2744)));
    // 0x3e5ec8: 0xb2830027  sdl         $v1, 0x27($s4)
    ctx->pc = 0x3e5ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5ecc: 0xb6830020  sdr         $v1, 0x20($s4)
    ctx->pc = 0x3e5eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5ed0: 0xb284002f  sdl         $a0, 0x2F($s4)
    ctx->pc = 0x3e5ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5ed4: 0xb6840028  sdr         $a0, 0x28($s4)
    ctx->pc = 0x3e5ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5ed8: 0xae850030  sw          $a1, 0x30($s4)
    ctx->pc = 0x3e5ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 5));
    // 0x3e5edc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x3E5EDCu;
    {
        const bool branch_taken_0x3e5edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5EDCu;
        // 0x3e5ee0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5edc) {
            ctx->pc = 0x3E5F88u;
            goto label_3e5f88;
        }
    }
    ctx->pc = 0x3E5EE4u;
label_3e5ee4:
    // 0x3e5ee4: 0x56420027  bnel        $s2, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x3E5EE4u;
    {
        const bool branch_taken_0x3e5ee4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e5ee4) {
            ctx->pc = 0x3E5EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E5EE4u;
            // 0x3e5ee8: 0x2413fffc  addiu       $s3, $zero, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E5F84u;
            goto label_3e5f84;
        }
    }
    ctx->pc = 0x3E5EECu;
    // 0x3e5eec: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x3e5eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x3e5ef0: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x3e5ef0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x3e5ef4: 0x26241f0c  addiu       $a0, $s1, 0x1F0C
    ctx->pc = 0x3e5ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 7948));
    // 0x3e5ef8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3E5EF8u;
    SET_GPR_U32(ctx, 31, 0x3E5F00u);
    ctx->pc = 0x3E5EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5EF8u;
    // 0x3e5efc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3E5EF8u, 0x3E5F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5F00u;
label_3e5f00:
    // 0x3e5f00: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E5F00u;
    {
        const bool branch_taken_0x3e5f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E5F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5F00u;
        // 0x3e5f04: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5f00) {
            ctx->pc = 0x3E5F10u;
            goto label_3e5f10;
        }
    }
    ctx->pc = 0x3E5F08u;
label_3e5f08:
    // 0x3e5f08: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x3E5F08u;
    {
        const bool branch_taken_0x3e5f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5F08u;
        // 0x3e5f0c: 0x2413fff7  addiu       $s3, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5f08) {
            ctx->pc = 0x3E5F84u;
            goto label_3e5f84;
        }
    }
    ctx->pc = 0x3E5F10u;
label_3e5f10:
    // 0x3e5f10: 0x68431f13  ldl         $v1, 0x1F13($v0)
    ctx->pc = 0x3e5f10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7955); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3e5f14: 0x6c431f0c  ldr         $v1, 0x1F0C($v0)
    ctx->pc = 0x3e5f14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7948); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3e5f18: 0x68441f1b  ldl         $a0, 0x1F1B($v0)
    ctx->pc = 0x3e5f18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7963); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e5f1c: 0x6c441f14  ldr         $a0, 0x1F14($v0)
    ctx->pc = 0x3e5f1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7956); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e5f20: 0x68451f23  ldl         $a1, 0x1F23($v0)
    ctx->pc = 0x3e5f20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7971); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e5f24: 0x6c451f1c  ldr         $a1, 0x1F1C($v0)
    ctx->pc = 0x3e5f24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7964); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e5f28: 0x68461f2b  ldl         $a2, 0x1F2B($v0)
    ctx->pc = 0x3e5f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7979); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3e5f2c: 0x6c461f24  ldr         $a2, 0x1F24($v0)
    ctx->pc = 0x3e5f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7972); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3e5f30: 0xb2830007  sdl         $v1, 0x7($s4)
    ctx->pc = 0x3e5f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5f34: 0xb6830000  sdr         $v1, 0x0($s4)
    ctx->pc = 0x3e5f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5f38: 0xb284000f  sdl         $a0, 0xF($s4)
    ctx->pc = 0x3e5f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5f3c: 0xb6840008  sdr         $a0, 0x8($s4)
    ctx->pc = 0x3e5f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5f40: 0xb2850017  sdl         $a1, 0x17($s4)
    ctx->pc = 0x3e5f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5f44: 0xb6850010  sdr         $a1, 0x10($s4)
    ctx->pc = 0x3e5f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5f48: 0xb286001f  sdl         $a2, 0x1F($s4)
    ctx->pc = 0x3e5f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5f4c: 0xb6860018  sdr         $a2, 0x18($s4)
    ctx->pc = 0x3e5f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5f50: 0x68431f33  ldl         $v1, 0x1F33($v0)
    ctx->pc = 0x3e5f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7987); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3e5f54: 0x6c431f2c  ldr         $v1, 0x1F2C($v0)
    ctx->pc = 0x3e5f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7980); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3e5f58: 0x68441f3b  ldl         $a0, 0x1F3B($v0)
    ctx->pc = 0x3e5f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7995); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e5f5c: 0x6c441f34  ldr         $a0, 0x1F34($v0)
    ctx->pc = 0x3e5f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7988); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e5f60: 0x8c451f3c  lw          $a1, 0x1F3C($v0)
    ctx->pc = 0x3e5f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7996)));
    // 0x3e5f64: 0xb2830027  sdl         $v1, 0x27($s4)
    ctx->pc = 0x3e5f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5f68: 0xb6830020  sdr         $v1, 0x20($s4)
    ctx->pc = 0x3e5f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5f6c: 0xb284002f  sdl         $a0, 0x2F($s4)
    ctx->pc = 0x3e5f6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5f70: 0xb6840028  sdr         $a0, 0x28($s4)
    ctx->pc = 0x3e5f70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5f74: 0xae850030  sw          $a1, 0x30($s4)
    ctx->pc = 0x3e5f74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 5));
    // 0x3e5f78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3E5F78u;
    {
        const bool branch_taken_0x3e5f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5F78u;
        // 0x3e5f7c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5f78) {
            ctx->pc = 0x3E5F88u;
            goto label_3e5f88;
        }
    }
    ctx->pc = 0x3E5F80u;
label_3e5f80:
    // 0x3e5f80: 0x2413fffc  addiu       $s3, $zero, -0x4
    ctx->pc = 0x3e5f80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_3e5f84:
    // 0x3e5f84: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3e5f84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3e5f88:
    // 0x3e5f88: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3e5f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e5f8c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3e5f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e5f90: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3e5f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e5f94: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3e5f94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e5f98: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3e5f98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e5f9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e5f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e5fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E5FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5FA0u;
        // 0x3e5fa4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E5FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E5FA8u;
}
