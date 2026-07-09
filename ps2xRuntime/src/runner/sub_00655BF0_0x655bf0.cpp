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

// Function: sub_00655BF0
// Address: 0x655bf0 - 0x655cf8
void sub_00655BF0_0x655bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00655BF0_0x655bf0");
#endif

    switch (ctx->pc) {
        case 0x655c30u: goto label_655c30;
        case 0x655c4cu: goto label_655c4c;
        case 0x655c7cu: goto label_655c7c;
        case 0x655ce0u: goto label_655ce0;
        default: break;
    }

    ctx->pc = 0x655bf0u;

    // 0x655bf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x655bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x655bf4: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x655bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x655bf8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x655bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x655bfc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x655bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x655c00: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x655c00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655c04: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x655c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x655c08: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x655c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x655c0c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x655C0Cu;
    {
        const bool branch_taken_0x655c0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x655C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655C0Cu;
        // 0x655c10: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655c0c) {
            ctx->pc = 0x655C58u;
            goto label_655c58;
        }
    }
    ctx->pc = 0x655C14u;
    // 0x655c14: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x655c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x655c18: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x655c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x655c1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x655c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655c20: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x655c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x655c24: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x655c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x655c28: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x655C28u;
    SET_GPR_U32(ctx, 31, 0x655C30u);
    ctx->pc = 0x655C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655C28u;
    // 0x655c2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x655C28u, 0x655C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655C30u;
label_655c30:
    // 0x655c30: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x655c30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x655c34: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x655c34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x655c38: 0x24a5a2f0  addiu       $a1, $a1, -0x5D10
    ctx->pc = 0x655c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943472));
    // 0x655c3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x655c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655c40: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x655c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x655c44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x655C44u;
    SET_GPR_U32(ctx, 31, 0x655C4Cu);
    ctx->pc = 0x655C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655C44u;
    // 0x655c48: 0x2408000e  addiu       $t0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x655C44u, 0x655C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655C4Cu;
label_655c4c:
    // 0x655c4c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x655c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x655c50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x655C50u;
    {
        const bool branch_taken_0x655c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x655C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655C50u;
        // 0x655c54: 0x3182b  sltu        $v1, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x655c50) {
            ctx->pc = 0x655C5Cu;
            goto label_655c5c;
        }
    }
    ctx->pc = 0x655C58u;
label_655c58:
    // 0x655c58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x655c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_655c5c:
    // 0x655c5c: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x655C5Cu;
    {
        const bool branch_taken_0x655c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x655C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655C5Cu;
        // 0x655c60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655c5c) {
            ctx->pc = 0x655CE0u;
            goto label_655ce0;
        }
    }
    ctx->pc = 0x655C64u;
    // 0x655c64: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x655c64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x655c68: 0x24040043  addiu       $a0, $zero, 0x43
    ctx->pc = 0x655c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x655c6c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x655c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x655c70: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x655c70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x655c74: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x655C74u;
    SET_GPR_U32(ctx, 31, 0x655C7Cu);
    ctx->pc = 0x655C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655C74u;
    // 0x655c78: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x655C74u, 0x655C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655C7Cu;
label_655c7c:
    // 0x655c7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x655c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655c80: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x655C80u;
    {
        const bool branch_taken_0x655c80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x655C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655C80u;
        // 0x655c84: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655c80) {
            ctx->pc = 0x655CE0u;
            goto label_655ce0;
        }
    }
    ctx->pc = 0x655C88u;
    // 0x655c88: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x655c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x655c8c: 0x24489ed0  addiu       $t0, $v0, -0x6130
    ctx->pc = 0x655c8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x655c90: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x655c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x655c94: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x655c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x655c98: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x655c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x655c9c: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x655c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x655ca0: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x655ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x655ca4: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x655ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x655ca8: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x655ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655cac: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x655cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655cb0: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x655cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655cb4: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x655cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655cb8: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x655cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655cbc: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x655cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655cc0: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x655cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x655cc4: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x655cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x655cc8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x655cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655ccc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x655cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x655cd0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x655cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x655cd4: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x655cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x655cd8: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x655CD8u;
    SET_GPR_U32(ctx, 31, 0x655CE0u);
    ctx->pc = 0x655CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655CD8u;
    // 0x655cdc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x655CD8u, 0x655CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655CE0u;
label_655ce0:
    // 0x655ce0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x655ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x655ce4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x655ce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x655ce8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x655ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x655cec: 0x3e00008  jr          $ra
    ctx->pc = 0x655CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x655CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655CECu;
        // 0x655cf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x655CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x655CF4u;
    // 0x655cf4: 0x0  nop
    ctx->pc = 0x655cf4u;
    // NOP
}
