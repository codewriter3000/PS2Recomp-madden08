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

// Function: FUN_0075dce8
// Address: 0x75dce8 - 0x75de10
void FUN_0075dce8_0x75dce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075dce8_0x75dce8");
#endif

    switch (ctx->pc) {
        case 0x75dd34u: goto label_75dd34;
        case 0x75dd48u: goto label_75dd48;
        case 0x75dd50u: goto label_75dd50;
        case 0x75dd68u: goto label_75dd68;
        case 0x75dd8cu: goto label_75dd8c;
        case 0x75dddcu: goto label_75dddc;
        case 0x75dde4u: goto label_75dde4;
        default: break;
    }

    ctx->pc = 0x75dce8u;

    // 0x75dce8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x75dce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x75dcec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x75dcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x75dcf0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x75dcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x75dcf4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x75dcf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75dcf8: 0xe7b90068  swc1        $f25, 0x68($sp)
    ctx->pc = 0x75dcf8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x75dcfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x75dcfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75dd00: 0xe7b80060  swc1        $f24, 0x60($sp)
    ctx->pc = 0x75dd00u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x75dd04: 0x46008646  mov.s       $f25, $f16
    ctx->pc = 0x75dd04u;
    ctx->f[25] = FPU_MOV_S(ctx->f[16]);
    // 0x75dd08: 0xe7b70058  swc1        $f23, 0x58($sp)
    ctx->pc = 0x75dd08u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x75dd0c: 0x46007606  mov.s       $f24, $f14
    ctx->pc = 0x75dd0cu;
    ctx->f[24] = FPU_MOV_S(ctx->f[14]);
    // 0x75dd10: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x75dd10u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x75dd14: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x75dd14u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x75dd18: 0x46007d86  mov.s       $f22, $f15
    ctx->pc = 0x75dd18u;
    ctx->f[22] = FPU_MOV_S(ctx->f[15]);
    // 0x75dd1c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x75dd1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x75dd20: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x75dd20u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x75dd24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x75dd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x75dd28: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x75dd28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x75dd2c: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x75DD2Cu;
    SET_GPR_U32(ctx, 31, 0x75DD34u);
    ctx->pc = 0x75DD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DD2Cu;
    // 0x75dd30: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x75DD2Cu, 0x75DD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DD34u;
label_75dd34:
    // 0x75dd34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75dd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75dd38: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x75dd38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x75dd3c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x75dd3cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x75dd40: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x75DD40u;
    SET_GPR_U32(ctx, 31, 0x75DD48u);
    ctx->pc = 0x75DD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DD40u;
    // 0x75dd44: 0xe7b70008  swc1        $f23, 0x8($sp) (Delay Slot)
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x75DD40u, 0x75DD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DD48u;
label_75dd48:
    // 0x75dd48: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x75DD48u;
    SET_GPR_U32(ctx, 31, 0x75DD50u);
    ctx->pc = 0x75DD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DD48u;
    // 0x75dd4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x75DD48u, 0x75DD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DD50u;
label_75dd50:
    // 0x75dd50: 0x4618b034  c.lt.s      $f22, $f24
    ctx->pc = 0x75dd50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75dd54: 0x0  nop
    ctx->pc = 0x75dd54u;
    // NOP
    // 0x75dd58: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x75DD58u;
    {
        const bool branch_taken_0x75dd58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x75dd58) {
            ctx->pc = 0x75DDA8u;
            goto label_75dda8;
        }
    }
    ctx->pc = 0x75DD60u;
    // 0x75dd60: 0x4616bbc0  add.s       $f15, $f23, $f22
    ctx->pc = 0x75dd60u;
    ctx->f[15] = FPU_ADD_S(ctx->f[23], ctx->f[22]);
    // 0x75dd64: 0x0  nop
    ctx->pc = 0x75dd64u;
    // NOP
label_75dd68:
    // 0x75dd68: 0x3c01bf0e  lui         $at, 0xBF0E
    ctx->pc = 0x75dd68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48910 << 16));
    // 0x75dd6c: 0x3421392e  ori         $at, $at, 0x392E
    ctx->pc = 0x75dd6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14638);
    // 0x75dd70: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75dd70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75dd74: 0x3c013f0e  lui         $at, 0x3F0E
    ctx->pc = 0x75dd74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16142 << 16));
    // 0x75dd78: 0x3421392e  ori         $at, $at, 0x392E
    ctx->pc = 0x75dd78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14638);
    // 0x75dd7c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75dd7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75dd80: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x75dd80u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x75dd84: 0xc1d75c0  jal         func_75D700
    ctx->pc = 0x75DD84u;
    SET_GPR_U32(ctx, 31, 0x75DD8Cu);
    ctx->pc = 0x75DD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DD84u;
    // 0x75dd88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D700u, 0x75DD84u, 0x75DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DD8Cu;
label_75dd8c:
    // 0x75dd8c: 0x4619b000  add.s       $f0, $f22, $f25
    ctx->pc = 0x75dd8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[25]);
    // 0x75dd90: 0x4600bdc0  add.s       $f23, $f23, $f0
    ctx->pc = 0x75dd90u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
    // 0x75dd94: 0x4616b840  add.s       $f1, $f23, $f22
    ctx->pc = 0x75dd94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[22]);
    // 0x75dd98: 0x46180834  c.lt.s      $f1, $f24
    ctx->pc = 0x75dd98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75dd9c: 0x0  nop
    ctx->pc = 0x75dd9cu;
    // NOP
    // 0x75dda0: 0x4503fff1  bc1tl       . + 4 + (-0xF << 2)
    ctx->pc = 0x75DDA0u;
    {
        const bool branch_taken_0x75dda0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x75dda0) {
            ctx->pc = 0x75DDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75DDA0u;
            // 0x75dda4: 0x4616bbc0  add.s       $f15, $f23, $f22 (Delay Slot)
            ctx->f[15] = FPU_ADD_S(ctx->f[23], ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x75DD68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75dd68;
        }
    }
    ctx->pc = 0x75DDA8u;
label_75dda8:
    // 0x75dda8: 0x4618b834  c.lt.s      $f23, $f24
    ctx->pc = 0x75dda8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75ddac: 0x0  nop
    ctx->pc = 0x75ddacu;
    // NOP
    // 0x75ddb0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x75DDB0u;
    {
        const bool branch_taken_0x75ddb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75DDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75DDB0u;
        // 0x75ddb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ddb0) {
            ctx->pc = 0x75DDDCu;
            goto label_75dddc;
        }
    }
    ctx->pc = 0x75DDB8u;
    // 0x75ddb8: 0x3c01bf0e  lui         $at, 0xBF0E
    ctx->pc = 0x75ddb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48910 << 16));
    // 0x75ddbc: 0x3421392e  ori         $at, $at, 0x392E
    ctx->pc = 0x75ddbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14638);
    // 0x75ddc0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75ddc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75ddc4: 0x3c013f0e  lui         $at, 0x3F0E
    ctx->pc = 0x75ddc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16142 << 16));
    // 0x75ddc8: 0x3421392e  ori         $at, $at, 0x392E
    ctx->pc = 0x75ddc8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14638);
    // 0x75ddcc: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75ddccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75ddd0: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x75ddd0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x75ddd4: 0xc1d75c0  jal         func_75D700
    ctx->pc = 0x75DDD4u;
    SET_GPR_U32(ctx, 31, 0x75DDDCu);
    ctx->pc = 0x75DDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DDD4u;
    // 0x75ddd8: 0x4600c3c6  mov.s       $f15, $f24 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D700u, 0x75DDD4u, 0x75DDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DDDCu;
label_75dddc:
    // 0x75dddc: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x75DDDCu;
    SET_GPR_U32(ctx, 31, 0x75DDE4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x75DDDCu, 0x75DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DDE4u;
label_75dde4:
    // 0x75dde4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x75dde4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75dde8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x75dde8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75ddec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x75ddecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75ddf0: 0xc7b90068  lwc1        $f25, 0x68($sp)
    ctx->pc = 0x75ddf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x75ddf4: 0xc7b80060  lwc1        $f24, 0x60($sp)
    ctx->pc = 0x75ddf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x75ddf8: 0xc7b70058  lwc1        $f23, 0x58($sp)
    ctx->pc = 0x75ddf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x75ddfc: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x75ddfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x75de00: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x75de00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75de04: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x75de04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75de08: 0x3e00008  jr          $ra
    ctx->pc = 0x75DE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75DE08u;
        // 0x75de0c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75DE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75DE10u;
}
