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

// Function: FUN_00331740
// Address: 0x331740 - 0x331818
void FUN_00331740_0x331740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00331740_0x331740");
#endif

    switch (ctx->pc) {
        case 0x331784u: goto label_331784;
        case 0x331790u: goto label_331790;
        case 0x331798u: goto label_331798;
        case 0x3317a4u: goto label_3317a4;
        case 0x3317b0u: goto label_3317b0;
        case 0x3317b8u: goto label_3317b8;
        case 0x3317c4u: goto label_3317c4;
        case 0x3317d0u: goto label_3317d0;
        case 0x3317d8u: goto label_3317d8;
        case 0x3317e4u: goto label_3317e4;
        case 0x3317f0u: goto label_3317f0;
        case 0x3317f8u: goto label_3317f8;
        default: break;
    }

    ctx->pc = 0x331740u;

    // 0x331740: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x331740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x331744: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x331744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x331748: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x331748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x33174c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33174cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x331750: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x331750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x331754: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x331754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x331758: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x331758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x33175c: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x33175cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x331760: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x331760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x331764: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x331764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x331768: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x331768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x33176c: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x33176cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x331770: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x331770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x331774: 0x3410ff80  ori         $s0, $zero, 0xFF80
    ctx->pc = 0x331774u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x331778: 0x1083bc  dsll32      $s0, $s0, 14
    ctx->pc = 0x331778u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 14));
    // 0x33177c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x33177Cu;
    SET_GPR_U32(ctx, 31, 0x331784u);
    ctx->pc = 0x331780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33177Cu;
    // 0x331780: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x33177Cu, 0x331784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331784u;
label_331784:
    // 0x331784: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x331784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x331788: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x331788u;
    SET_GPR_U32(ctx, 31, 0x331790u);
    ctx->pc = 0x33178Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331788u;
    // 0x33178c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x331788u, 0x331790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331790u;
label_331790:
    // 0x331790: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x331790u;
    SET_GPR_U32(ctx, 31, 0x331798u);
    ctx->pc = 0x331794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331790u;
    // 0x331794: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x331790u, 0x331798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331798u;
label_331798:
    // 0x331798: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x331798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x33179c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x33179Cu;
    SET_GPR_U32(ctx, 31, 0x3317A4u);
    ctx->pc = 0x3317A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33179Cu;
    // 0x3317a0: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x33179Cu, 0x3317A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3317A4u;
label_3317a4:
    // 0x3317a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3317a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3317a8: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x3317A8u;
    SET_GPR_U32(ctx, 31, 0x3317B0u);
    ctx->pc = 0x3317ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3317A8u;
    // 0x3317ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x3317A8u, 0x3317B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3317B0u;
label_3317b0:
    // 0x3317b0: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x3317B0u;
    SET_GPR_U32(ctx, 31, 0x3317B8u);
    ctx->pc = 0x3317B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3317B0u;
    // 0x3317b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x3317B0u, 0x3317B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3317B8u;
label_3317b8:
    // 0x3317b8: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x3317b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x3317bc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x3317BCu;
    SET_GPR_U32(ctx, 31, 0x3317C4u);
    ctx->pc = 0x3317C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3317BCu;
    // 0x3317c0: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x3317BCu, 0x3317C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3317C4u;
label_3317c4:
    // 0x3317c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3317c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3317c8: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x3317C8u;
    SET_GPR_U32(ctx, 31, 0x3317D0u);
    ctx->pc = 0x3317CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3317C8u;
    // 0x3317cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x3317C8u, 0x3317D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3317D0u;
label_3317d0:
    // 0x3317d0: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x3317D0u;
    SET_GPR_U32(ctx, 31, 0x3317D8u);
    ctx->pc = 0x3317D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3317D0u;
    // 0x3317d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x3317D0u, 0x3317D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3317D8u;
label_3317d8:
    // 0x3317d8: 0xc7ac000c  lwc1        $f12, 0xC($sp)
    ctx->pc = 0x3317d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x3317dc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x3317DCu;
    SET_GPR_U32(ctx, 31, 0x3317E4u);
    ctx->pc = 0x3317E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3317DCu;
    // 0x3317e0: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x3317DCu, 0x3317E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3317E4u;
label_3317e4:
    // 0x3317e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3317e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3317e8: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x3317E8u;
    SET_GPR_U32(ctx, 31, 0x3317F0u);
    ctx->pc = 0x3317ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3317E8u;
    // 0x3317ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x3317E8u, 0x3317F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3317F0u;
label_3317f0:
    // 0x3317f0: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x3317F0u;
    SET_GPR_U32(ctx, 31, 0x3317F8u);
    ctx->pc = 0x3317F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3317F0u;
    // 0x3317f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x3317F0u, 0x3317F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3317F8u;
label_3317f8:
    // 0x3317f8: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x3317f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x3317fc: 0xdbb30000  lqc2        $vf19, 0x0($sp)
    ctx->pc = 0x3317fcu;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x331800: 0xda340000  lqc2        $vf20, 0x0($s1)
    ctx->pc = 0x331800u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x331804: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x331804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x331808: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x331808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33180c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33180cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x331810: 0x3e00008  jr          $ra
    ctx->pc = 0x331810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x331814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331810u;
        // 0x331814: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x331818u;
}
