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

// Function: FUN_0075d990
// Address: 0x75d990 - 0x75daa0
void FUN_0075d990_0x75d990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075d990_0x75d990");
#endif

    switch (ctx->pc) {
        case 0x75da10u: goto label_75da10;
        case 0x75da38u: goto label_75da38;
        case 0x75da5cu: goto label_75da5c;
        default: break;
    }

    ctx->pc = 0x75d990u;

    // 0x75d990: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x75d990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x75d994: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x75d994u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x75d998: 0x46007d46  mov.s       $f21, $f15
    ctx->pc = 0x75d998u;
    ctx->f[21] = FPU_MOV_S(ctx->f[15]);
    // 0x75d99c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75d99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x75d9a0: 0x460da834  c.lt.s      $f21, $f13
    ctx->pc = 0x75d9a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75d9a4: 0xe7bc0060  swc1        $f28, 0x60($sp)
    ctx->pc = 0x75d9a4u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x75d9a8: 0xe7bb0058  swc1        $f27, 0x58($sp)
    ctx->pc = 0x75d9a8u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x75d9ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75d9acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d9b0: 0xe7ba0050  swc1        $f26, 0x50($sp)
    ctx->pc = 0x75d9b0u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x75d9b4: 0x46006706  mov.s       $f28, $f12
    ctx->pc = 0x75d9b4u;
    ctx->f[28] = FPU_MOV_S(ctx->f[12]);
    // 0x75d9b8: 0xe7b90048  swc1        $f25, 0x48($sp)
    ctx->pc = 0x75d9b8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x75d9bc: 0x460076c6  mov.s       $f27, $f14
    ctx->pc = 0x75d9bcu;
    ctx->f[27] = FPU_MOV_S(ctx->f[14]);
    // 0x75d9c0: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x75d9c0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x75d9c4: 0x46008686  mov.s       $f26, $f16
    ctx->pc = 0x75d9c4u;
    ctx->f[26] = FPU_MOV_S(ctx->f[16]);
    // 0x75d9c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75d9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75d9cc: 0x46008e46  mov.s       $f25, $f17
    ctx->pc = 0x75d9ccu;
    ctx->f[25] = FPU_MOV_S(ctx->f[17]);
    // 0x75d9d0: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x75d9d0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x75d9d4: 0x460095c6  mov.s       $f23, $f18
    ctx->pc = 0x75d9d4u;
    ctx->f[23] = FPU_MOV_S(ctx->f[18]);
    // 0x75d9d8: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x75d9d8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x75d9dc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x75D9DCu;
    {
        const bool branch_taken_0x75d9dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75D9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D9DCu;
        // 0x75d9e0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d9dc) {
            ctx->pc = 0x75D9F0u;
            goto label_75d9f0;
        }
    }
    ctx->pc = 0x75D9E4u;
    // 0x75d9e4: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x75d9e4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
    // 0x75d9e8: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x75d9e8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x75d9ec: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x75d9ecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
label_75d9f0:
    // 0x75d9f0: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x75d9f0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x75d9f4: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x75d9f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75d9f8: 0x0  nop
    ctx->pc = 0x75d9f8u;
    // NOP
    // 0x75d9fc: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x75D9FCu;
    {
        const bool branch_taken_0x75d9fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D9FCu;
        // 0x75da00: 0x4600a586  mov.s       $f22, $f20 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d9fc) {
            ctx->pc = 0x75DA6Cu;
            goto label_75da6c;
        }
    }
    ctx->pc = 0x75DA04u;
    // 0x75da04: 0x3c01c100  lui         $at, 0xC100
    ctx->pc = 0x75da04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49408 << 16));
    // 0x75da08: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x75da08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x75da0c: 0x4619a500  add.s       $f20, $f20, $f25
    ctx->pc = 0x75da0cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[25]);
label_75da10:
    // 0x75da10: 0x4614a836  c.le.s      $f21, $f20
    ctx->pc = 0x75da10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75da14: 0x0  nop
    ctx->pc = 0x75da14u;
    // NOP
    // 0x75da18: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x75DA18u;
    {
        const bool branch_taken_0x75da18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x75da18) {
            ctx->pc = 0x75DA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75DA18u;
            // 0x75da1c: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x75DA20u;
            goto label_75da20;
        }
    }
    ctx->pc = 0x75DA20u;
label_75da20:
    // 0x75da20: 0x4616a341  sub.s       $f13, $f20, $f22
    ctx->pc = 0x75da20u;
    ctx->f[13] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
    // 0x75da24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75da24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75da28: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x75da28u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x75da2c: 0x46176b42  mul.s       $f13, $f13, $f23
    ctx->pc = 0x75da2cu;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[23]);
    // 0x75da30: 0xc1d752e  jal         func_75D4B8
    ctx->pc = 0x75DA30u;
    SET_GPR_U32(ctx, 31, 0x75DA38u);
    ctx->pc = 0x75DA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DA30u;
    // 0x75da34: 0x46186b40  add.s       $f13, $f13, $f24 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4B8u, 0x75DA30u, 0x75DA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DA38u;
label_75da38:
    // 0x75da38: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x75da38u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x75da3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75da3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75da40: 0x4600e306  mov.s       $f12, $f28
    ctx->pc = 0x75da40u;
    ctx->f[12] = FPU_MOV_S(ctx->f[28]);
    // 0x75da44: 0x4600db86  mov.s       $f14, $f27
    ctx->pc = 0x75da44u;
    ctx->f[14] = FPU_MOV_S(ctx->f[27]);
    // 0x75da48: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x75da48u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x75da4c: 0x4600d406  mov.s       $f16, $f26
    ctx->pc = 0x75da4cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[26]);
    // 0x75da50: 0x4600bc46  mov.s       $f17, $f23
    ctx->pc = 0x75da50u;
    ctx->f[17] = FPU_MOV_S(ctx->f[23]);
    // 0x75da54: 0xc1d75e4  jal         func_75D790
    ctx->pc = 0x75DA54u;
    SET_GPR_U32(ctx, 31, 0x75DA5Cu);
    ctx->pc = 0x75DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DA54u;
    // 0x75da58: 0x4600a586  mov.s       $f22, $f20 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D790u, 0x75DA54u, 0x75DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DA5Cu;
label_75da5c:
    // 0x75da5c: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x75da5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75da60: 0x0  nop
    ctx->pc = 0x75da60u;
    // NOP
    // 0x75da64: 0x4503ffea  bc1tl       . + 4 + (-0x16 << 2)
    ctx->pc = 0x75DA64u;
    {
        const bool branch_taken_0x75da64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x75da64) {
            ctx->pc = 0x75DA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75DA64u;
            // 0x75da68: 0x4619a500  add.s       $f20, $f20, $f25 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[25]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x75DA10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75da10;
        }
    }
    ctx->pc = 0x75DA6Cu;
label_75da6c:
    // 0x75da6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75da6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75da70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75da70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75da74: 0xc7bc0060  lwc1        $f28, 0x60($sp)
    ctx->pc = 0x75da74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x75da78: 0xc7bb0058  lwc1        $f27, 0x58($sp)
    ctx->pc = 0x75da78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x75da7c: 0xc7ba0050  lwc1        $f26, 0x50($sp)
    ctx->pc = 0x75da7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x75da80: 0xc7b90048  lwc1        $f25, 0x48($sp)
    ctx->pc = 0x75da80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x75da84: 0xc7b80040  lwc1        $f24, 0x40($sp)
    ctx->pc = 0x75da84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x75da88: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x75da88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x75da8c: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x75da8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x75da90: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x75da90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75da94: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x75da94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75da98: 0x3e00008  jr          $ra
    ctx->pc = 0x75DA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75DA98u;
        // 0x75da9c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75DA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75DAA0u;
}
