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

// Function: FUN_005cab20
// Address: 0x5cab20 - 0x5cabd8
void FUN_005cab20_0x5cab20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cab20_0x5cab20");
#endif

    switch (ctx->pc) {
        case 0x5cab44u: goto label_5cab44;
        case 0x5cab98u: goto label_5cab98;
        case 0x5caba0u: goto label_5caba0;
        default: break;
    }

    ctx->pc = 0x5cab20u;

    // 0x5cab20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5cab20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5cab24: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5cab24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5cab28: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5cab28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5cab2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5cab2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cab30: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5cab30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5cab34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5cab34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cab38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5cab38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5cab3c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5CAB3Cu;
    SET_GPR_U32(ctx, 31, 0x5CAB44u);
    ctx->pc = 0x5CAB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAB3Cu;
    // 0x5cab40: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5CAB3Cu, 0x5CAB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAB44u;
label_5cab44:
    // 0x5cab44: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5cab44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5cab48: 0xc6230004  lwc1        $f3, 0x4($s1)
    ctx->pc = 0x5cab48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5cab4c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5cab4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5cab50: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5cab50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5cab54: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5cab54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5cab58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5cab58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cab5c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5cab5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5cab60: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x5cab60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5cab64: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x5cab64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5cab68: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x5cab68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5cab6c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x5cab6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5cab70: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x5cab70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5cab74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5cab74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cab78: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x5cab78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5cab7c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5cab7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cab80: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5cab80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cab84: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5cab84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5cab88: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5cab88u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5cab8c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5cab8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5cab90: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5CAB90u;
    SET_GPR_U32(ctx, 31, 0x5CAB98u);
    ctx->pc = 0x5CAB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAB90u;
    // 0x5cab94: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5CAB90u, 0x5CAB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAB98u;
label_5cab98:
    // 0x5cab98: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x5CAB98u;
    SET_GPR_U32(ctx, 31, 0x5CABA0u);
    ctx->pc = 0x5CAB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAB98u;
    // 0x5cab9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x5CAB98u, 0x5CABA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CABA0u;
label_5caba0:
    // 0x5caba0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5caba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5caba4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5caba4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5caba8: 0x0  nop
    ctx->pc = 0x5caba8u;
    // NOP
    // 0x5cabac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5cabacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cabb0: 0x0  nop
    ctx->pc = 0x5cabb0u;
    // NOP
    // 0x5cabb4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5CABB4u;
    {
        const bool branch_taken_0x5cabb4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cabb4) {
            ctx->pc = 0x5CABB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CABB4u;
            // 0x5cabb8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CABBCu;
            goto label_5cabbc;
        }
    }
    ctx->pc = 0x5CABBCu;
label_5cabbc:
    // 0x5cabbc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5cabbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cabc0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5cabc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5cabc4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5cabc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5cabc8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5cabc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cabcc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5cabccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cabd0: 0x3e00008  jr          $ra
    ctx->pc = 0x5CABD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CABD0u;
        // 0x5cabd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CABD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CABD8u;
}
