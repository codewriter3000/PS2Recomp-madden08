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

// Function: FUN_005b6f48
// Address: 0x5b6f48 - 0x5b7010
void FUN_005b6f48_0x5b6f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6f48_0x5b6f48");
#endif

    switch (ctx->pc) {
        case 0x5b6f70u: goto label_5b6f70;
        case 0x5b6fb0u: goto label_5b6fb0;
        case 0x5b6ff4u: goto label_5b6ff4;
        default: break;
    }

    ctx->pc = 0x5b6f48u;

    // 0x5b6f48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b6f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5b6f4c: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x5b6f4cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x5b6f50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5b6f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5b6f54: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5b6f54u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5b6f58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5b6f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5b6f5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5b6f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6f60: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5b6f60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5b6f64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5b6f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5b6f68: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5B6F68u;
    SET_GPR_U32(ctx, 31, 0x5B6F70u);
    ctx->pc = 0x5B6F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6F68u;
    // 0x5b6f6c: 0x2411000e  addiu       $s1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5B6F68u, 0x5B6F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6F70u;
label_5b6f70:
    // 0x5b6f70: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x5b6f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x5b6f74: 0x34213c00  ori         $at, $at, 0x3C00
    ctx->pc = 0x5b6f74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15360);
    // 0x5b6f78: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5b6f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5b6f7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5b6f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5b6f80: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x5b6f80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x5b6f84: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5b6f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5b6f88: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5b6f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5b6f8c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5b6f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5b6f90: 0x24845760  addiu       $a0, $a0, 0x5760
    ctx->pc = 0x5b6f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22368));
    // 0x5b6f94: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5b6f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5b6f98: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5b6f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5b6f9c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5b6f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5b6fa0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5b6fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b6fa4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5b6fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b6fa8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5b6fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b6fac: 0x0  nop
    ctx->pc = 0x5b6facu;
    // NOP
label_5b6fb0:
    // 0x5b6fb0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x5b6fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b6fb4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5b6fb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5b6fb8: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x5b6fb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x5b6fbc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b6fbcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b6fc0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5b6fc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b6fc4: 0x0  nop
    ctx->pc = 0x5b6fc4u;
    // NOP
    // 0x5b6fc8: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x5B6FC8u;
    {
        const bool branch_taken_0x5b6fc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b6fc8) {
            ctx->pc = 0x5B6FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B6FC8u;
            // 0x5b6fcc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B6FDCu;
            goto label_5b6fdc;
        }
    }
    ctx->pc = 0x5B6FD0u;
    // 0x5b6fd0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5b6fd0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5b6fd4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x5b6fd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6fd8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5b6fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5b6fdc:
    // 0x5b6fdc: 0x2e02000e  sltiu       $v0, $s0, 0xE
    ctx->pc = 0x5b6fdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x5b6fe0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5B6FE0u;
    {
        const bool branch_taken_0x5b6fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B6FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6FE0u;
        // 0x5b6fe4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6fe0) {
            ctx->pc = 0x5B6FB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b6fb0;
        }
    }
    ctx->pc = 0x5B6FE8u;
    // 0x5b6fe8: 0x8f8298b0  lw          $v0, -0x6750($gp)
    ctx->pc = 0x5b6fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b6fec: 0xc16d92a  jal         func_5B64A8
    ctx->pc = 0x5B6FECu;
    SET_GPR_U32(ctx, 31, 0x5B6FF4u);
    ctx->pc = 0x5B6FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6FECu;
    // 0x5b6ff0: 0xa05105c4  sb          $s1, 0x5C4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 1476), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B64A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B64A8u, 0x5B6FECu, 0x5B6FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6FF4u;
label_5b6ff4:
    // 0x5b6ff4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5b6ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b6ff8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5b6ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b6ffc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5b6ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b7000: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x5b7000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5b7004: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5b7004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b7008: 0x3e00008  jr          $ra
    ctx->pc = 0x5B7008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7008u;
        // 0x5b700c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7010u;
}
