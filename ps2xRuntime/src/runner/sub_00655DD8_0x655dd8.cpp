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

// Function: sub_00655DD8
// Address: 0x655dd8 - 0x655ec8
void sub_00655DD8_0x655dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00655DD8_0x655dd8");
#endif

    switch (ctx->pc) {
        case 0x655e18u: goto label_655e18;
        case 0x655e34u: goto label_655e34;
        case 0x655e50u: goto label_655e50;
        case 0x655eb4u: goto label_655eb4;
        default: break;
    }

    ctx->pc = 0x655dd8u;

    // 0x655dd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x655dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x655ddc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x655ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x655de0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x655de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x655de4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x655de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x655de8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x655de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655dec: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x655decu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x655df0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x655df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x655df4: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x655df4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x655df8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x655df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x655dfc: 0x24a5a370  addiu       $a1, $a1, -0x5C90
    ctx->pc = 0x655dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943600));
    // 0x655e00: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x655e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x655e04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x655e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655e08: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x655e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x655e0c: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x655e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x655e10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x655E10u;
    SET_GPR_U32(ctx, 31, 0x655E18u);
    ctx->pc = 0x655E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655E10u;
    // 0x655e14: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x655E10u, 0x655E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655E18u;
label_655e18:
    // 0x655e18: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x655e18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x655e1c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x655e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x655e20: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x655e20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x655e24: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x655e24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x655e28: 0x24a5a130  addiu       $a1, $a1, -0x5ED0
    ctx->pc = 0x655e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943024));
    // 0x655e2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x655E2Cu;
    SET_GPR_U32(ctx, 31, 0x655E34u);
    ctx->pc = 0x655E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655E2Cu;
    // 0x655e30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x655E2Cu, 0x655E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655E34u;
label_655e34:
    // 0x655e34: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x655e34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x655e38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x655e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655e3c: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x655e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x655e40: 0x24040045  addiu       $a0, $zero, 0x45
    ctx->pc = 0x655e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x655e44: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x655e44u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x655e48: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x655E48u;
    SET_GPR_U32(ctx, 31, 0x655E50u);
    ctx->pc = 0x655E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655E48u;
    // 0x655e4c: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x655E48u, 0x655E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655E50u;
label_655e50:
    // 0x655e50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x655e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655e54: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x655E54u;
    {
        const bool branch_taken_0x655e54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x655E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655E54u;
        // 0x655e58: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655e54) {
            ctx->pc = 0x655EB4u;
            goto label_655eb4;
        }
    }
    ctx->pc = 0x655E5Cu;
    // 0x655e5c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x655e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x655e60: 0x24489ed0  addiu       $t0, $v0, -0x6130
    ctx->pc = 0x655e60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x655e64: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x655e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x655e68: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x655e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x655e6c: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x655e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x655e70: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x655e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x655e74: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x655e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x655e78: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x655e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x655e7c: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x655e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655e80: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x655e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655e84: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x655e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655e88: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x655e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655e8c: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x655e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655e90: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x655e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655e94: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x655e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x655e98: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x655e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x655e9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x655e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655ea0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x655ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x655ea4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x655ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x655ea8: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x655ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x655eac: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x655EACu;
    SET_GPR_U32(ctx, 31, 0x655EB4u);
    ctx->pc = 0x655EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655EACu;
    // 0x655eb0: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x655EACu, 0x655EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655EB4u;
label_655eb4:
    // 0x655eb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x655eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x655eb8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x655eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x655ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x655EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x655EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655EBCu;
        // 0x655ec0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x655EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x655EC4u;
    // 0x655ec4: 0x0  nop
    ctx->pc = 0x655ec4u;
    // NOP
}
