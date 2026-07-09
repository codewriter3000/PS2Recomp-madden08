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

// Function: FUN_0041d780
// Address: 0x41d780 - 0x41d818
void FUN_0041d780_0x41d780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041d780_0x41d780");
#endif

    switch (ctx->pc) {
        case 0x41d798u: goto label_41d798;
        case 0x41d7a0u: goto label_41d7a0;
        case 0x41d7e4u: goto label_41d7e4;
        default: break;
    }

    ctx->pc = 0x41d780u;

    // 0x41d780: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x41d780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x41d784: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x41d784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x41d788: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x41d788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x41d78c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x41d78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41d790: 0xc10735e  jal         func_41CD78
    ctx->pc = 0x41D790u;
    SET_GPR_U32(ctx, 31, 0x41D798u);
    ctx->pc = 0x41D794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D790u;
    // 0x41d794: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CD78u, 0x41D790u, 0x41D798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D798u;
label_41d798:
    // 0x41d798: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x41D798u;
    SET_GPR_U32(ctx, 31, 0x41D7A0u);
    ctx->pc = 0x41D79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D798u;
    // 0x41d79c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x41D798u, 0x41D7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D7A0u;
label_41d7a0:
    // 0x41d7a0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x41d7a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x41d7a4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x41d7a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x41d7a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41d7a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41d7ac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x41d7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x41d7b0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x41d7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x41d7b4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x41d7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x41d7b8: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x41d7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x41d7bc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x41d7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x41d7c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41d7c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d7c4: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x41d7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x41d7c8: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x41d7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x41d7cc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x41d7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41d7d0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x41d7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41d7d4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x41d7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41d7d8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x41d7d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x41d7dc: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x41D7DCu;
    SET_GPR_U32(ctx, 31, 0x41D7E4u);
    ctx->pc = 0x41D7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D7DCu;
    // 0x41d7e0: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x41D7DCu, 0x41D7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D7E4u;
label_41d7e4:
    // 0x41d7e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x41d7e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x41d7e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41d7e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41d7ec: 0x0  nop
    ctx->pc = 0x41d7ecu;
    // NOP
    // 0x41d7f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x41d7f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41d7f4: 0x0  nop
    ctx->pc = 0x41d7f4u;
    // NOP
    // 0x41d7f8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x41D7F8u;
    {
        const bool branch_taken_0x41d7f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x41d7f8) {
            ctx->pc = 0x41D7FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41D7F8u;
            // 0x41d7fc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41D800u;
            goto label_41d800;
        }
    }
    ctx->pc = 0x41D800u;
label_41d800:
    // 0x41d800: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x41d800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d804: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x41d804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41d808: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x41d808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41d80c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x41d80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41d810: 0x3e00008  jr          $ra
    ctx->pc = 0x41D810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41D814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D810u;
        // 0x41d814: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41D810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41D818u;
}
