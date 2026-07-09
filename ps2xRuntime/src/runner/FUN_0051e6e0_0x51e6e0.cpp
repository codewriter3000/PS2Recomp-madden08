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

// Function: FUN_0051e6e0
// Address: 0x51e6e0 - 0x51e840
void FUN_0051e6e0_0x51e6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051e6e0_0x51e6e0");
#endif

    switch (ctx->pc) {
        case 0x51e778u: goto label_51e778;
        case 0x51e7b0u: goto label_51e7b0;
        case 0x51e7c0u: goto label_51e7c0;
        case 0x51e7e0u: goto label_51e7e0;
        case 0x51e7fcu: goto label_51e7fc;
        case 0x51e814u: goto label_51e814;
        case 0x51e81cu: goto label_51e81c;
        default: break;
    }

    ctx->pc = 0x51e6e0u;

    // 0x51e6e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x51e6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x51e6e4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x51e6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51e6e8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x51e6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x51e6ec: 0xc25018  mult        $t2, $a2, $v0
    ctx->pc = 0x51e6ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x51e6f0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x51e6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x51e6f4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x51e6f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x51e6f8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x51e6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x51e6fc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x51e6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x51e700: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x51e700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e704: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x51e704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x51e708: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x51e708u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e70c: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x51e70cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x51e710: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x51e710u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e714: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x51e714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x51e718: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x51e718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x51e71c: 0x68620017  ldl         $v0, 0x17($v1)
    ctx->pc = 0x51e71cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51e720: 0x6c620010  ldr         $v0, 0x10($v1)
    ctx->pc = 0x51e720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x51e724: 0x6864001f  ldl         $a0, 0x1F($v1)
    ctx->pc = 0x51e724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x51e728: 0x6c640018  ldr         $a0, 0x18($v1)
    ctx->pc = 0x51e728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x51e72c: 0x68660027  ldl         $a2, 0x27($v1)
    ctx->pc = 0x51e72cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x51e730: 0x6c660020  ldr         $a2, 0x20($v1)
    ctx->pc = 0x51e730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x51e734: 0x6867002f  ldl         $a3, 0x2F($v1)
    ctx->pc = 0x51e734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x51e738: 0x6c670028  ldr         $a3, 0x28($v1)
    ctx->pc = 0x51e738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x51e73c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x51e73cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51e740: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x51e740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51e744: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x51e744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51e748: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x51e748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51e74c: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x51e74cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51e750: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x51e750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51e754: 0xb3a7001f  sdl         $a3, 0x1F($sp)
    ctx->pc = 0x51e754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51e758: 0xb7a70018  sdr         $a3, 0x18($sp)
    ctx->pc = 0x51e758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51e75c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51e75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e760: 0x26660028  addiu       $a2, $s3, 0x28
    ctx->pc = 0x51e760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x51e764: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x51e764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x51e768: 0x2665000c  addiu       $a1, $s3, 0xC
    ctx->pc = 0x51e768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x51e76c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x51e76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x51e770: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51E770u;
    SET_GPR_U32(ctx, 31, 0x51E778u);
    ctx->pc = 0x51E774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E770u;
    // 0x51e774: 0x24510010  addiu       $s1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51E770u, 0x51E778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E778u;
label_51e778:
    // 0x51e778: 0xc6600028  lwc1        $f0, 0x28($s3)
    ctx->pc = 0x51e778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e77c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51e77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e780: 0xc622000c  lwc1        $f2, 0xC($s1)
    ctx->pc = 0x51e780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51e784: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51e784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e788: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x51e788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x51e78c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51e78cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e790: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x51e790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e794: 0xc661002c  lwc1        $f1, 0x2C($s3)
    ctx->pc = 0x51e794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51e798: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x51e798u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x51e79c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x51e79cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x51e7a0: 0xc6610030  lwc1        $f1, 0x30($s3)
    ctx->pc = 0x51e7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51e7a4: 0x46000502  mul.s       $f20, $f0, $f0
    ctx->pc = 0x51e7a4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x51e7a8: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51E7A8u;
    SET_GPR_U32(ctx, 31, 0x51E7B0u);
    ctx->pc = 0x51E7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E7A8u;
    // 0x51e7ac: 0xe6410008  swc1        $f1, 0x8($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51E7A8u, 0x51E7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E7B0u;
label_51e7b0:
    // 0x51e7b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x51e7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51e7b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51e7b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e7b8: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51E7B8u;
    SET_GPR_U32(ctx, 31, 0x51E7C0u);
    ctx->pc = 0x51E7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E7B8u;
    // 0x51e7bc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51E7B8u, 0x51E7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E7C0u;
label_51e7c0:
    // 0x51e7c0: 0x93828d24  lbu         $v0, -0x72DC($gp)
    ctx->pc = 0x51e7c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937892)));
    // 0x51e7c4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x51E7C4u;
    {
        const bool branch_taken_0x51e7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E7C4u;
        // 0x51e7c8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e7c4) {
            ctx->pc = 0x51E7E8u;
            goto label_51e7e8;
        }
    }
    ctx->pc = 0x51E7CCu;
    // 0x51e7cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x51e7ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e7d0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51e7d0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51e7d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51e7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e7d8: 0xc147912  jal         func_51E448
    ctx->pc = 0x51E7D8u;
    SET_GPR_U32(ctx, 31, 0x51E7E0u);
    ctx->pc = 0x51E7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E7D8u;
    // 0x51e7dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E448u, 0x51E7D8u, 0x51E7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E7E0u;
label_51e7e0:
    // 0x51e7e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x51E7E0u;
    {
        const bool branch_taken_0x51e7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E7E0u;
        // 0x51e7e4: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e7e0) {
            ctx->pc = 0x51E800u;
            goto label_51e800;
        }
    }
    ctx->pc = 0x51E7E8u;
label_51e7e8:
    // 0x51e7e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x51e7e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e7ec: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51e7ecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51e7f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51e7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e7f4: 0xc14795a  jal         func_51E568
    ctx->pc = 0x51E7F4u;
    SET_GPR_U32(ctx, 31, 0x51E7FCu);
    ctx->pc = 0x51E7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E7F4u;
    // 0x51e7f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E568u, 0x51E7F4u, 0x51E7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E7FCu;
label_51e7fc:
    // 0x51e7fc: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x51e7fcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
label_51e800:
    // 0x51e800: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x51e800u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x51e804: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51e804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e808: 0x26660028  addiu       $a2, $s3, 0x28
    ctx->pc = 0x51e808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x51e80c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51E80Cu;
    SET_GPR_U32(ctx, 31, 0x51E814u);
    ctx->pc = 0x51E810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E80Cu;
    // 0x51e810: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51E80Cu, 0x51E814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E814u;
label_51e814:
    // 0x51e814: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x51E814u;
    SET_GPR_U32(ctx, 31, 0x51E81Cu);
    ctx->pc = 0x51E818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E814u;
    // 0x51e818: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x51E814u, 0x51E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E81Cu;
label_51e81c:
    // 0x51e81c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x51e81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51e820: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x51e820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51e824: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x51e824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51e828: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x51e828u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51e82c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x51e82cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51e830: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x51e830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51e834: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x51e834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51e838: 0x3e00008  jr          $ra
    ctx->pc = 0x51E838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E838u;
        // 0x51e83c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51E838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51E840u;
}
