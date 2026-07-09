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

// Function: FUN_006286e0
// Address: 0x6286e0 - 0x628798
void FUN_006286e0_0x6286e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006286e0_0x6286e0");
#endif

    switch (ctx->pc) {
        case 0x62873cu: goto label_62873c;
        case 0x628750u: goto label_628750;
        case 0x628768u: goto label_628768;
        case 0x628780u: goto label_628780;
        default: break;
    }

    ctx->pc = 0x6286e0u;

    // 0x6286e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6286e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6286e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6286e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6286e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6286e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6286ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6286ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6286f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6286f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6286f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6286f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6286f8: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x6286f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6286fc: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x6286fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x628700: 0x6a23000f  ldl         $v1, 0xF($s1)
    ctx->pc = 0x628700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x628704: 0x6e230008  ldr         $v1, 0x8($s1)
    ctx->pc = 0x628704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x628708: 0x6a240017  ldl         $a0, 0x17($s1)
    ctx->pc = 0x628708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x62870c: 0x6e240010  ldr         $a0, 0x10($s1)
    ctx->pc = 0x62870cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x628710: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x628710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628714: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x628714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628718: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x628718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62871c: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x62871cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628720: 0xb2040017  sdl         $a0, 0x17($s0)
    ctx->pc = 0x628720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628724: 0xb6040010  sdr         $a0, 0x10($s0)
    ctx->pc = 0x628724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628728: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x628728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62872c: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x62872cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x628730: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x628730u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628734: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x628734u;
    SET_GPR_U32(ctx, 31, 0x62873Cu);
    ctx->pc = 0x628738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628734u;
    // 0x628738: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x628734u, 0x62873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62873Cu;
label_62873c:
    // 0x62873c: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x62873cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628740: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x628740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x628744: 0x2268821  addu        $s1, $s1, $a2
    ctx->pc = 0x628744u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x628748: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x628748u;
    SET_GPR_U32(ctx, 31, 0x628750u);
    ctx->pc = 0x62874Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628748u;
    // 0x62874c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x628748u, 0x628750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628750u;
label_628750:
    // 0x628750: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x628750u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628754: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x628754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x628758: 0x2268821  addu        $s1, $s1, $a2
    ctx->pc = 0x628758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x62875c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x62875cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628760: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x628760u;
    SET_GPR_U32(ctx, 31, 0x628768u);
    ctx->pc = 0x628764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628760u;
    // 0x628764: 0x630c0  sll         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x628760u, 0x628768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628768u;
label_628768:
    // 0x628768: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x628768u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x62876c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x62876cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x628770: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x628770u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x628774: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x628774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x628778: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x628778u;
    SET_GPR_U32(ctx, 31, 0x628780u);
    ctx->pc = 0x62877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628778u;
    // 0x62877c: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x628778u, 0x628780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628780u;
label_628780:
    // 0x628780: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x628780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x628784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x628784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x628788: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x628788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62878c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62878cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x628790: 0x3e00008  jr          $ra
    ctx->pc = 0x628790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628790u;
        // 0x628794: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628798u;
}
