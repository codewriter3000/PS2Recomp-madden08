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

// Function: FUN_00655ec8
// Address: 0x655ec8 - 0x655f78
void FUN_00655ec8_0x655ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00655ec8_0x655ec8");
#endif

    switch (ctx->pc) {
        case 0x655ee8u: goto label_655ee8;
        case 0x655f04u: goto label_655f04;
        case 0x655f68u: goto label_655f68;
        default: break;
    }

    ctx->pc = 0x655ec8u;

    // 0x655ec8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x655ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x655ecc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x655eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655ed0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x655ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x655ed4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x655ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x655ed8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x655ed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655edc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x655edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x655ee0: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x655EE0u;
    SET_GPR_U32(ctx, 31, 0x655EE8u);
    ctx->pc = 0x655EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655EE0u;
    // 0x655ee4: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x655EE0u, 0x655EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655EE8u;
label_655ee8:
    // 0x655ee8: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x655ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x655eec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x655eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655ef0: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x655ef0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x655ef4: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x655ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x655ef8: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x655ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x655efc: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x655EFCu;
    SET_GPR_U32(ctx, 31, 0x655F04u);
    ctx->pc = 0x655F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655EFCu;
    // 0x655f00: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x655EFCu, 0x655F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655F04u;
label_655f04:
    // 0x655f04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x655f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655f08: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x655F08u;
    {
        const bool branch_taken_0x655f08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x655F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655F08u;
        // 0x655f0c: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655f08) {
            ctx->pc = 0x655F68u;
            goto label_655f68;
        }
    }
    ctx->pc = 0x655F10u;
    // 0x655f10: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x655f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x655f14: 0x24489ed0  addiu       $t0, $v0, -0x6130
    ctx->pc = 0x655f14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x655f18: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x655f18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x655f1c: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x655f1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x655f20: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x655f20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x655f24: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x655f24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x655f28: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x655f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x655f2c: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x655f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x655f30: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x655f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655f34: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x655f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655f38: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x655f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655f3c: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x655f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655f40: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x655f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655f44: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x655f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655f48: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x655f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x655f4c: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x655f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x655f50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x655f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655f54: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x655f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x655f58: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x655f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x655f5c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x655f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x655f60: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x655F60u;
    SET_GPR_U32(ctx, 31, 0x655F68u);
    ctx->pc = 0x655F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655F60u;
    // 0x655f64: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x655F60u, 0x655F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655F68u;
label_655f68:
    // 0x655f68: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x655f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x655f6c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x655f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x655f70: 0x3e00008  jr          $ra
    ctx->pc = 0x655F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x655F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655F70u;
        // 0x655f74: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x655F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x655F78u;
}
