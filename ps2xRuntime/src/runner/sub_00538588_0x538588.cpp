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

// Function: sub_00538588
// Address: 0x538588 - 0x538618
void sub_00538588_0x538588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00538588_0x538588");
#endif

    switch (ctx->pc) {
        case 0x5385b8u: goto label_5385b8;
        case 0x5385c8u: goto label_5385c8;
        default: break;
    }

    ctx->pc = 0x538588u;

    // 0x538588: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x538588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x53858c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x53858cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x538590: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x538590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x538594: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x538594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538598: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x538598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x53859c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53859cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5385a0: 0x260501d8  addiu       $a1, $s0, 0x1D8
    ctx->pc = 0x5385a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 472));
    // 0x5385a4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5385a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5385a8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5385a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5385ac: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5385acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5385b0: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x5385B0u;
    SET_GPR_U32(ctx, 31, 0x5385B8u);
    ctx->pc = 0x5385B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5385B0u;
    // 0x5385b4: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x5385B0u, 0x5385B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5385B8u;
label_5385b8:
    // 0x5385b8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5385b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5385bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5385bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5385c0: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5385C0u;
    SET_GPR_U32(ctx, 31, 0x5385C8u);
    ctx->pc = 0x5385C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5385C0u;
    // 0x5385c4: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5385C0u, 0x5385C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5385C8u;
label_5385c8:
    // 0x5385c8: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5385c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5385cc: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5385ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5385d0: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5385d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5385d4: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5385d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5385d8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x5385d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5385dc: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x5385dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x5385e0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x5385e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5385e4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x5385e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x5385e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5385e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5385ec: 0x9fa50020  lwu         $a1, 0x20($sp)
    ctx->pc = 0x5385ecu;
    SET_GPR_U32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5385f0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5385f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5385f4: 0x9fa30024  lwu         $v1, 0x24($sp)
    ctx->pc = 0x5385f4u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5385f8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x5385f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x5385fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5385fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x538600: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x538600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x538604: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x538604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x538608: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x538608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x53860c: 0x3e00008  jr          $ra
    ctx->pc = 0x53860Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53860Cu;
        // 0x538610: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53860Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538614u;
    // 0x538614: 0x0  nop
    ctx->pc = 0x538614u;
    // NOP
}
