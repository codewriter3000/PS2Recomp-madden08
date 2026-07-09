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

// Function: FUN_006552e0
// Address: 0x6552e0 - 0x655380
void FUN_006552e0_0x6552e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006552e0_0x6552e0");
#endif

    switch (ctx->pc) {
        case 0x65534cu: goto label_65534c;
        case 0x655370u: goto label_655370;
        default: break;
    }

    ctx->pc = 0x6552e0u;

    // 0x6552e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6552e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6552e4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6552e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6552e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6552e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6552ec: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x6552ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6552f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6552f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6552f4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6552f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6552f8: 0x24469ed0  addiu       $a2, $v0, -0x6130
    ctx->pc = 0x6552f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x6552fc: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6552fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x655300: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x655300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x655304: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x655304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x655308: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x655308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65530c: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x65530cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x655310: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x655310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x655314: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x655314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655318: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x655318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65531c: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x65531cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655320: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x655320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655324: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x655324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655328: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x655328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65532c: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x65532cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x655330: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x655330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x655334: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x655334u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x655338: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x655338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x65533c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65533cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655340: 0x8d060000  lw          $a2, 0x0($t0)
    ctx->pc = 0x655340u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x655344: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x655344u;
    SET_GPR_U32(ctx, 31, 0x65534Cu);
    ctx->pc = 0x655348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655344u;
    // 0x655348: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x655344u, 0x65534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65534Cu;
label_65534c:
    // 0x65534c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x65534cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655350: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x655350u;
    {
        const bool branch_taken_0x655350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x655354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655350u;
        // 0x655354: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655350) {
            ctx->pc = 0x655370u;
            goto label_655370;
        }
    }
    ctx->pc = 0x655358u;
    // 0x655358: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x655358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x65535c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x65535cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x655360: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x655360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655364: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x655364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x655368: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x655368u;
    SET_GPR_U32(ctx, 31, 0x655370u);
    ctx->pc = 0x65536Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655368u;
    // 0x65536c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x655368u, 0x655370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655370u;
label_655370:
    // 0x655370: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x655370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x655374: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x655374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x655378: 0x3e00008  jr          $ra
    ctx->pc = 0x655378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655378u;
        // 0x65537c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x655378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x655380u;
}
