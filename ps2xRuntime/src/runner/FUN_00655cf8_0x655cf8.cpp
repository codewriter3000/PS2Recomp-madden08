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

// Function: FUN_00655cf8
// Address: 0x655cf8 - 0x655dd8
void FUN_00655cf8_0x655cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00655cf8_0x655cf8");
#endif

    switch (ctx->pc) {
        case 0x655d2cu: goto label_655d2c;
        case 0x655d44u: goto label_655d44;
        case 0x655d60u: goto label_655d60;
        case 0x655dc4u: goto label_655dc4;
        default: break;
    }

    ctx->pc = 0x655cf8u;

    // 0x655cf8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x655cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x655cfc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x655cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x655d00: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x655d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x655d04: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x655d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x655d08: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x655d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x655d0c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x655d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655d10: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x655d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x655d14: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x655d14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655d18: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x655d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x655d1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x655d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655d20: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x655d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x655d24: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x655D24u;
    SET_GPR_U32(ctx, 31, 0x655D2Cu);
    ctx->pc = 0x655D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655D24u;
    // 0x655d28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x655D24u, 0x655D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655D2Cu;
label_655d2c:
    // 0x655d2c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x655d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x655d30: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x655d30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x655d34: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x655d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x655d38: 0x24a5a338  addiu       $a1, $a1, -0x5CC8
    ctx->pc = 0x655d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943544));
    // 0x655d3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x655D3Cu;
    SET_GPR_U32(ctx, 31, 0x655D44u);
    ctx->pc = 0x655D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655D3Cu;
    // 0x655d40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x655D3Cu, 0x655D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655D44u;
label_655d44:
    // 0x655d44: 0x92090004  lbu         $t1, 0x4($s0)
    ctx->pc = 0x655d44u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x655d48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x655d48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655d4c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x655d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x655d50: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x655d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x655d54: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x655d54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x655d58: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x655D58u;
    SET_GPR_U32(ctx, 31, 0x655D60u);
    ctx->pc = 0x655D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655D58u;
    // 0x655d5c: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x655D58u, 0x655D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655D60u;
label_655d60:
    // 0x655d60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x655d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655d64: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x655D64u;
    {
        const bool branch_taken_0x655d64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x655D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655D64u;
        // 0x655d68: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655d64) {
            ctx->pc = 0x655DC4u;
            goto label_655dc4;
        }
    }
    ctx->pc = 0x655D6Cu;
    // 0x655d6c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x655d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x655d70: 0x24489ed0  addiu       $t0, $v0, -0x6130
    ctx->pc = 0x655d70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x655d74: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x655d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x655d78: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x655d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x655d7c: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x655d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x655d80: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x655d80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x655d84: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x655d84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x655d88: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x655d88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x655d8c: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x655d8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655d90: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x655d90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655d94: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x655d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655d98: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x655d98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655d9c: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x655d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655da0: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x655da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655da4: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x655da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x655da8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x655da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x655dac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x655dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655db0: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x655db0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x655db4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x655db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x655db8: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x655db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x655dbc: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x655DBCu;
    SET_GPR_U32(ctx, 31, 0x655DC4u);
    ctx->pc = 0x655DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655DBCu;
    // 0x655dc0: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x655DBCu, 0x655DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655DC4u;
label_655dc4:
    // 0x655dc4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x655dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x655dc8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x655dc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x655dcc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x655dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x655dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x655DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x655DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655DD0u;
        // 0x655dd4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x655DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x655DD8u;
}
