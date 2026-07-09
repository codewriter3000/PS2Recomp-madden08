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

// Function: sub_00657D78
// Address: 0x657d78 - 0x657e68
void sub_00657D78_0x657d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00657D78_0x657d78");
#endif

    switch (ctx->pc) {
        case 0x657de0u: goto label_657de0;
        case 0x657de8u: goto label_657de8;
        case 0x657e0cu: goto label_657e0c;
        case 0x657e40u: goto label_657e40;
        case 0x657e50u: goto label_657e50;
        default: break;
    }

    ctx->pc = 0x657d78u;

    // 0x657d78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x657d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x657d7c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x657d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x657d80: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x657d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x657d84: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x657d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x657d88: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x657d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657d8c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x657d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x657d90: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x657d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657d94: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x657d94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x657d98: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x657d98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x657d9c: 0x24499ed0  addiu       $t1, $v0, -0x6130
    ctx->pc = 0x657d9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x657da0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x657da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x657da4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x657da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x657da8: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x657da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x657dac: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x657dacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x657db0: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x657db0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x657db4: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x657db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x657db8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x657db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657dbc: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x657dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657dc0: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x657dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657dc4: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x657dc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657dc8: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x657dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657dcc: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x657dccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657dd0: 0x8d230018  lw          $v1, 0x18($t1)
    ctx->pc = 0x657dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x657dd4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x657dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x657dd8: 0xc194f94  jal         func_653E50
    ctx->pc = 0x657DD8u;
    SET_GPR_U32(ctx, 31, 0x657DE0u);
    ctx->pc = 0x657DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657DD8u;
    // 0x657ddc: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653E50u, 0x657DD8u, 0x657DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657DE0u;
label_657de0:
    // 0x657de0: 0xc07bfac  jal         func_1EFEB0
    ctx->pc = 0x657DE0u;
    SET_GPR_U32(ctx, 31, 0x657DE8u);
    ctx->pc = 0x657DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657DE0u;
    // 0x657de4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFEB0u, 0x657DE0u, 0x657DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657DE8u;
label_657de8:
    // 0x657de8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x657de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x657dec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x657decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657df0: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x657df0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x657df4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x657df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x657df8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x657df8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657dfc: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x657dfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x657e00: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x657e00u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x657e04: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x657E04u;
    SET_GPR_U32(ctx, 31, 0x657E0Cu);
    ctx->pc = 0x657E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657E04u;
    // 0x657e08: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x657E04u, 0x657E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657E0Cu;
label_657e0c:
    // 0x657e0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x657e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657e10: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x657E10u;
    {
        const bool branch_taken_0x657e10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x657E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657E10u;
        // 0x657e14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657e10) {
            ctx->pc = 0x657E50u;
            goto label_657e50;
        }
    }
    ctx->pc = 0x657E18u;
    // 0x657e18: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x657e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x657e1c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x657e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x657e20: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x657e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x657e24: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x657e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x657e28: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x657e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x657e2c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x657e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x657e30: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x657e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x657e34: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x657e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x657e38: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x657E38u;
    SET_GPR_U32(ctx, 31, 0x657E40u);
    ctx->pc = 0x657E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657E38u;
    // 0x657e3c: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x657E38u, 0x657E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657E40u;
label_657e40:
    // 0x657e40: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x657e40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x657e44: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x657e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x657e48: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x657E48u;
    SET_GPR_U32(ctx, 31, 0x657E50u);
    ctx->pc = 0x657E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657E48u;
    // 0x657e4c: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x657E48u, 0x657E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657E50u;
label_657e50:
    // 0x657e50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x657e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x657e54: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x657e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x657e58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x657e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x657e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x657E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x657E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657E5Cu;
        // 0x657e60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x657E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x657E64u;
    // 0x657e64: 0x0  nop
    ctx->pc = 0x657e64u;
    // NOP
}
