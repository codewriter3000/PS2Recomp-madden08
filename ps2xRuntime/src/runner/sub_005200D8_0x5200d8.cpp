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

// Function: sub_005200D8
// Address: 0x5200d8 - 0x5201a0
void sub_005200D8_0x5200d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005200D8_0x5200d8");
#endif

    switch (ctx->pc) {
        case 0x520100u: goto label_520100;
        case 0x520114u: goto label_520114;
        case 0x52014cu: goto label_52014c;
        default: break;
    }

    ctx->pc = 0x5200d8u;

    // 0x5200d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5200d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5200dc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x5200dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5200e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5200e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5200e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5200e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5200e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5200e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5200ec: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x5200ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x5200f0: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x5200f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5200f4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x5200f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5200f8: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x5200F8u;
    SET_GPR_U32(ctx, 31, 0x520100u);
    ctx->pc = 0x5200FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5200F8u;
    // 0x5200fc: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x5200F8u, 0x520100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520100u;
label_520100:
    // 0x520100: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x520100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x520104: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x520104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x520108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52010c: 0xc147a6c  jal         func_51E9B0
    ctx->pc = 0x52010Cu;
    SET_GPR_U32(ctx, 31, 0x520114u);
    ctx->pc = 0x520110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52010Cu;
    // 0x520110: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E9B0u, 0x52010Cu, 0x520114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520114u;
label_520114:
    // 0x520114: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x520114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x520118: 0x26020054  addiu       $v0, $s0, 0x54
    ctx->pc = 0x520118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x52011c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x52011cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x520120: 0x26030070  addiu       $v1, $s0, 0x70
    ctx->pc = 0x520120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x520124: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x520124u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x520128: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x520128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x52012c: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x52012cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x520130: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x520130u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x520134: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x520134u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x520138: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x520138u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x52013c: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x52013cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x520140: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x520140u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x520144: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x520144u;
    SET_GPR_U32(ctx, 31, 0x52014Cu);
    ctx->pc = 0x520148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520144u;
    // 0x520148: 0xe6000070  swc1        $f0, 0x70($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x520144u, 0x52014Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52014Cu;
label_52014c:
    // 0x52014c: 0x6a020013  ldl         $v0, 0x13($s0)
    ctx->pc = 0x52014cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x520150: 0x6e02000c  ldr         $v0, 0xC($s0)
    ctx->pc = 0x520150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x520154: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x520154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x520158: 0xb202002f  sdl         $v0, 0x2F($s0)
    ctx->pc = 0x520158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52015c: 0xb6020028  sdr         $v0, 0x28($s0)
    ctx->pc = 0x52015cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520160: 0xae030030  sw          $v1, 0x30($s0)
    ctx->pc = 0x520160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
    // 0x520164: 0x6a02001f  ldl         $v0, 0x1F($s0)
    ctx->pc = 0x520164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x520168: 0x6e020018  ldr         $v0, 0x18($s0)
    ctx->pc = 0x520168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x52016c: 0x6a030027  ldl         $v1, 0x27($s0)
    ctx->pc = 0x52016cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x520170: 0x6e030020  ldr         $v1, 0x20($s0)
    ctx->pc = 0x520170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x520174: 0xb202003b  sdl         $v0, 0x3B($s0)
    ctx->pc = 0x520174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520178: 0xb6020034  sdr         $v0, 0x34($s0)
    ctx->pc = 0x520178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52017c: 0xb2030043  sdl         $v1, 0x43($s0)
    ctx->pc = 0x52017cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520180: 0xb603003c  sdr         $v1, 0x3C($s0)
    ctx->pc = 0x520180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x520184: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x520184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x520188: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x520188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52018c: 0x3e00008  jr          $ra
    ctx->pc = 0x52018Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52018Cu;
        // 0x520190: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52018Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520194u;
    // 0x520194: 0x0  nop
    ctx->pc = 0x520194u;
    // NOP
    // 0x520198: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x520198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x52019c: 0x0  nop
    ctx->pc = 0x52019cu;
    // NOP
}
