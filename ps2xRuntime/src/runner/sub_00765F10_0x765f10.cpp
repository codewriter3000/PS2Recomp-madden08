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

// Function: sub_00765F10
// Address: 0x765f10 - 0x765fc8
void sub_00765F10_0x765f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00765F10_0x765f10");
#endif

    switch (ctx->pc) {
        case 0x765f2cu: goto label_765f2c;
        case 0x765fb0u: goto label_765fb0;
        default: break;
    }

    ctx->pc = 0x765f10u;

    // 0x765f10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x765f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x765f14: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x765f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x765f18: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x765f18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x765f1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x765f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765f20: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x765f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x765f24: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x765F24u;
    SET_GPR_U32(ctx, 31, 0x765F2Cu);
    ctx->pc = 0x765F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765F24u;
    // 0x765f28: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x765F24u, 0x765F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765F2Cu;
label_765f2c:
    // 0x765f2c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x765f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x765f30: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x765f30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x765f34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x765f34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x765f38: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x765f38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x765f3c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x765f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x765f40: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x765f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x765f44: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x765f44u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x765f48: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x765f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x765f4c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x765f4cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x765f50: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x765f50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x765f54: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x765f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x765f58: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x765f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x765f5c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x765f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x765f60: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x765f60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x765f64: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x765f64u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x765f68: 0xe7b40024  swc1        $f20, 0x24($sp)
    ctx->pc = 0x765f68u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x765f6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x765f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765f70: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x765f70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x765f74: 0x24c68bb0  addiu       $a2, $a2, -0x7450
    ctx->pc = 0x765f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937520));
    // 0x765f78: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x765f78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x765f7c: 0x2508b988  addiu       $t0, $t0, -0x4678
    ctx->pc = 0x765f7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294949256));
    // 0x765f80: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x765f80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x765f84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x765f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765f88: 0xa3a20041  sb          $v0, 0x41($sp)
    ctx->pc = 0x765f88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 2));
    // 0x765f8c: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x765f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x765f90: 0xa3a30042  sb          $v1, 0x42($sp)
    ctx->pc = 0x765f90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 66), (uint8_t)GPR_U32(ctx, 3));
    // 0x765f94: 0xa3a90043  sb          $t1, 0x43($sp)
    ctx->pc = 0x765f94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 67), (uint8_t)GPR_U32(ctx, 9));
    // 0x765f98: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x765f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x765f9c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x765f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x765fa0: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x765fa0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x765fa4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x765fa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x765fa8: 0xc1d9768  jal         func_765DA0
    ctx->pc = 0x765FA8u;
    SET_GPR_U32(ctx, 31, 0x765FB0u);
    ctx->pc = 0x765FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765FA8u;
    // 0x765fac: 0xa3a90040  sb          $t1, 0x40($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x765DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765DA0u, 0x765FA8u, 0x765FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765FB0u;
label_765fb0:
    // 0x765fb0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x765fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x765fb4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x765fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x765fb8: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x765fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x765fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x765FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x765FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765FBCu;
        // 0x765fc0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x765FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x765FC4u;
    // 0x765fc4: 0x0  nop
    ctx->pc = 0x765fc4u;
    // NOP
}
