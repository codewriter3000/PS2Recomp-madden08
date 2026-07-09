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

// Function: sub_0075D790
// Address: 0x75d790 - 0x75d890
void sub_0075D790_0x75d790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075D790_0x75d790");
#endif

    switch (ctx->pc) {
        case 0x75d808u: goto label_75d808;
        case 0x75d830u: goto label_75d830;
        case 0x75d84cu: goto label_75d84c;
        default: break;
    }

    ctx->pc = 0x75d790u;

    // 0x75d790: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x75d790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x75d794: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x75d794u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x75d798: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x75d798u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x75d79c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75d79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x75d7a0: 0x460ca834  c.lt.s      $f21, $f12
    ctx->pc = 0x75d7a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75d7a4: 0xe7bb0058  swc1        $f27, 0x58($sp)
    ctx->pc = 0x75d7a4u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x75d7a8: 0xe7ba0050  swc1        $f26, 0x50($sp)
    ctx->pc = 0x75d7a8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x75d7ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75d7acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d7b0: 0xe7b90048  swc1        $f25, 0x48($sp)
    ctx->pc = 0x75d7b0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x75d7b4: 0x46006ec6  mov.s       $f27, $f13
    ctx->pc = 0x75d7b4u;
    ctx->f[27] = FPU_MOV_S(ctx->f[13]);
    // 0x75d7b8: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x75d7b8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x75d7bc: 0x46007e86  mov.s       $f26, $f15
    ctx->pc = 0x75d7bcu;
    ctx->f[26] = FPU_MOV_S(ctx->f[15]);
    // 0x75d7c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75d7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75d7c4: 0x46008646  mov.s       $f25, $f16
    ctx->pc = 0x75d7c4u;
    ctx->f[25] = FPU_MOV_S(ctx->f[16]);
    // 0x75d7c8: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x75d7c8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x75d7cc: 0x46008e06  mov.s       $f24, $f17
    ctx->pc = 0x75d7ccu;
    ctx->f[24] = FPU_MOV_S(ctx->f[17]);
    // 0x75d7d0: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x75d7d0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x75d7d4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x75D7D4u;
    {
        const bool branch_taken_0x75d7d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D7D4u;
        // 0x75d7d8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d7d4) {
            ctx->pc = 0x75D7E8u;
            goto label_75d7e8;
        }
    }
    ctx->pc = 0x75D7DCu;
    // 0x75d7dc: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x75d7dcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x75d7e0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x75d7e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x75d7e4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x75d7e4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_75d7e8:
    // 0x75d7e8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x75d7e8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x75d7ec: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x75d7ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75d7f0: 0x0  nop
    ctx->pc = 0x75d7f0u;
    // NOP
    // 0x75d7f4: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x75D7F4u;
    {
        const bool branch_taken_0x75d7f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75D7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D7F4u;
        // 0x75d7f8: 0x4600a586  mov.s       $f22, $f20 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d7f4) {
            ctx->pc = 0x75D85Cu;
            goto label_75d85c;
        }
    }
    ctx->pc = 0x75D7FCu;
    // 0x75d7fc: 0x3c01c100  lui         $at, 0xC100
    ctx->pc = 0x75d7fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49408 << 16));
    // 0x75d800: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x75d800u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x75d804: 0x4619a500  add.s       $f20, $f20, $f25
    ctx->pc = 0x75d804u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[25]);
label_75d808:
    // 0x75d808: 0x4614a836  c.le.s      $f21, $f20
    ctx->pc = 0x75d808u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75d80c: 0x0  nop
    ctx->pc = 0x75d80cu;
    // NOP
    // 0x75d810: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x75D810u;
    {
        const bool branch_taken_0x75d810 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x75d810) {
            ctx->pc = 0x75D814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75D810u;
            // 0x75d814: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x75D818u;
            goto label_75d818;
        }
    }
    ctx->pc = 0x75D818u;
label_75d818:
    // 0x75d818: 0x4616a341  sub.s       $f13, $f20, $f22
    ctx->pc = 0x75d818u;
    ctx->f[13] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
    // 0x75d81c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75d81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d820: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x75d820u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x75d824: 0x46186b42  mul.s       $f13, $f13, $f24
    ctx->pc = 0x75d824u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[24]);
    // 0x75d828: 0xc1d752a  jal         func_75D4A8
    ctx->pc = 0x75D828u;
    SET_GPR_U32(ctx, 31, 0x75D830u);
    ctx->pc = 0x75D82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75D828u;
    // 0x75d82c: 0x46176b40  add.s       $f13, $f13, $f23 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4A8u, 0x75D828u, 0x75D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D830u;
label_75d830:
    // 0x75d830: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x75d830u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x75d834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75d834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d838: 0x4600db46  mov.s       $f13, $f27
    ctx->pc = 0x75d838u;
    ctx->f[13] = FPU_MOV_S(ctx->f[27]);
    // 0x75d83c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x75d83cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x75d840: 0x4600d3c6  mov.s       $f15, $f26
    ctx->pc = 0x75d840u;
    ctx->f[15] = FPU_MOV_S(ctx->f[26]);
    // 0x75d844: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75D844u;
    SET_GPR_U32(ctx, 31, 0x75D84Cu);
    ctx->pc = 0x75D848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75D844u;
    // 0x75d848: 0x4600a586  mov.s       $f22, $f20 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75D844u, 0x75D84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D84Cu;
label_75d84c:
    // 0x75d84c: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x75d84cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75d850: 0x0  nop
    ctx->pc = 0x75d850u;
    // NOP
    // 0x75d854: 0x4503ffec  bc1tl       . + 4 + (-0x14 << 2)
    ctx->pc = 0x75D854u;
    {
        const bool branch_taken_0x75d854 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x75d854) {
            ctx->pc = 0x75D858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75D854u;
            // 0x75d858: 0x4619a500  add.s       $f20, $f20, $f25 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[25]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x75D808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75d808;
        }
    }
    ctx->pc = 0x75D85Cu;
label_75d85c:
    // 0x75d85c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75d85cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75d860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75d860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75d864: 0xc7bb0058  lwc1        $f27, 0x58($sp)
    ctx->pc = 0x75d864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x75d868: 0xc7ba0050  lwc1        $f26, 0x50($sp)
    ctx->pc = 0x75d868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x75d86c: 0xc7b90048  lwc1        $f25, 0x48($sp)
    ctx->pc = 0x75d86cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x75d870: 0xc7b80040  lwc1        $f24, 0x40($sp)
    ctx->pc = 0x75d870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x75d874: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x75d874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x75d878: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x75d878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x75d87c: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x75d87cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75d880: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x75d880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75d884: 0x3e00008  jr          $ra
    ctx->pc = 0x75D884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D884u;
        // 0x75d888: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D88Cu;
    // 0x75d88c: 0x0  nop
    ctx->pc = 0x75d88cu;
    // NOP
}
