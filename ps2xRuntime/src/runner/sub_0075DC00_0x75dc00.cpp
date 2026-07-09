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

// Function: sub_0075DC00
// Address: 0x75dc00 - 0x75dce8
void sub_0075DC00_0x75dc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075DC00_0x75dc00");
#endif

    switch (ctx->pc) {
        case 0x75dc60u: goto label_75dc60;
        case 0x75dc70u: goto label_75dc70;
        case 0x75dcbcu: goto label_75dcbc;
        default: break;
    }

    ctx->pc = 0x75dc00u;

    // 0x75dc00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x75dc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x75dc04: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x75dc04u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x75dc08: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x75dc08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x75dc0c: 0x46007d46  mov.s       $f21, $f15
    ctx->pc = 0x75dc0cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[15]);
    // 0x75dc10: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x75dc10u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x75dc14: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x75dc14u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x75dc18: 0x4615a3c0  add.s       $f15, $f20, $f21
    ctx->pc = 0x75dc18u;
    ctx->f[15] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
    // 0x75dc1c: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x75dc1cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x75dc20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75dc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x75dc24: 0xe7b90048  swc1        $f25, 0x48($sp)
    ctx->pc = 0x75dc24u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x75dc28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75dc28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75dc2c: 0x46177834  c.lt.s      $f15, $f23
    ctx->pc = 0x75dc2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[15], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75dc30: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x75dc30u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x75dc34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75dc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75dc38: 0x46007586  mov.s       $f22, $f14
    ctx->pc = 0x75dc38u;
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    // 0x75dc3c: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x75dc3cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x75dc40: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x75DC40u;
    {
        const bool branch_taken_0x75dc40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75DC40u;
        // 0x75dc44: 0x46008646  mov.s       $f25, $f16 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[16]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75dc40) {
            ctx->pc = 0x75DC8Cu;
            goto label_75dc8c;
        }
    }
    ctx->pc = 0x75DC48u;
    // 0x75dc48: 0x3c013f0e  lui         $at, 0x3F0E
    ctx->pc = 0x75dc48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16142 << 16));
    // 0x75dc4c: 0x3421392e  ori         $at, $at, 0x392E
    ctx->pc = 0x75dc4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14638);
    // 0x75dc50: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x75dc50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x75dc54: 0x0  nop
    ctx->pc = 0x75dc54u;
    // NOP
    // 0x75dc58: 0x4618b301  sub.s       $f12, $f22, $f24
    ctx->pc = 0x75dc58u;
    ctx->f[12] = FPU_SUB_S(ctx->f[22], ctx->f[24]);
    // 0x75dc5c: 0x0  nop
    ctx->pc = 0x75dc5cu;
    // NOP
label_75dc60:
    // 0x75dc60: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x75dc60u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x75dc64: 0x4618b380  add.s       $f14, $f22, $f24
    ctx->pc = 0x75dc64u;
    ctx->f[14] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
    // 0x75dc68: 0xc1d75ac  jal         func_75D6B0
    ctx->pc = 0x75DC68u;
    SET_GPR_U32(ctx, 31, 0x75DC70u);
    ctx->pc = 0x75DC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DC68u;
    // 0x75dc6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D6B0u, 0x75DC68u, 0x75DC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DC70u;
label_75dc70:
    // 0x75dc70: 0x4619a800  add.s       $f0, $f21, $f25
    ctx->pc = 0x75dc70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[25]);
    // 0x75dc74: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x75dc74u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x75dc78: 0x4615a3c0  add.s       $f15, $f20, $f21
    ctx->pc = 0x75dc78u;
    ctx->f[15] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
    // 0x75dc7c: 0x46177834  c.lt.s      $f15, $f23
    ctx->pc = 0x75dc7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[15], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75dc80: 0x0  nop
    ctx->pc = 0x75dc80u;
    // NOP
    // 0x75dc84: 0x4503fff6  bc1tl       . + 4 + (-0xA << 2)
    ctx->pc = 0x75DC84u;
    {
        const bool branch_taken_0x75dc84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x75dc84) {
            ctx->pc = 0x75DC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75DC84u;
            // 0x75dc88: 0x4618b301  sub.s       $f12, $f22, $f24 (Delay Slot)
            ctx->f[12] = FPU_SUB_S(ctx->f[22], ctx->f[24]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x75DC60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75dc60;
        }
    }
    ctx->pc = 0x75DC8Cu;
label_75dc8c:
    // 0x75dc8c: 0x4617a034  c.lt.s      $f20, $f23
    ctx->pc = 0x75dc8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75dc90: 0x0  nop
    ctx->pc = 0x75dc90u;
    // NOP
    // 0x75dc94: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x75DC94u;
    {
        const bool branch_taken_0x75dc94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75DC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75DC94u;
        // 0x75dc98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75dc94) {
            ctx->pc = 0x75DCBCu;
            goto label_75dcbc;
        }
    }
    ctx->pc = 0x75DC9Cu;
    // 0x75dc9c: 0x3c013f0e  lui         $at, 0x3F0E
    ctx->pc = 0x75dc9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16142 << 16));
    // 0x75dca0: 0x3421392e  ori         $at, $at, 0x392E
    ctx->pc = 0x75dca0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14638);
    // 0x75dca4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75dca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75dca8: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x75dca8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x75dcac: 0x4600bbc6  mov.s       $f15, $f23
    ctx->pc = 0x75dcacu;
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    // 0x75dcb0: 0x460cb380  add.s       $f14, $f22, $f12
    ctx->pc = 0x75dcb0u;
    ctx->f[14] = FPU_ADD_S(ctx->f[22], ctx->f[12]);
    // 0x75dcb4: 0xc1d75ac  jal         func_75D6B0
    ctx->pc = 0x75DCB4u;
    SET_GPR_U32(ctx, 31, 0x75DCBCu);
    ctx->pc = 0x75DCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DCB4u;
    // 0x75dcb8: 0x460cb301  sub.s       $f12, $f22, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[22], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D6B0u, 0x75DCB4u, 0x75DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DCBCu;
label_75dcbc:
    // 0x75dcbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75dcbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75dcc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75dcc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75dcc4: 0xc7b90048  lwc1        $f25, 0x48($sp)
    ctx->pc = 0x75dcc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x75dcc8: 0xc7b80040  lwc1        $f24, 0x40($sp)
    ctx->pc = 0x75dcc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x75dccc: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x75dcccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x75dcd0: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x75dcd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x75dcd4: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x75dcd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75dcd8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x75dcd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75dcdc: 0x3e00008  jr          $ra
    ctx->pc = 0x75DCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75DCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75DCDCu;
        // 0x75dce0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75DCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75DCE4u;
    // 0x75dce4: 0x0  nop
    ctx->pc = 0x75dce4u;
    // NOP
}
