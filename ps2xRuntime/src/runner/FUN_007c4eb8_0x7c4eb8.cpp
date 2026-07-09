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

// Function: FUN_007c4eb8
// Address: 0x7c4eb8 - 0x7c4fa8
void FUN_007c4eb8_0x7c4eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c4eb8_0x7c4eb8");
#endif

    switch (ctx->pc) {
        case 0x7c4ed0u: goto label_7c4ed0;
        case 0x7c4f98u: goto label_7c4f98;
        default: break;
    }

    ctx->pc = 0x7c4eb8u;

    // 0x7c4eb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c4eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c4ebc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c4ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c4ec0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c4ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4ec4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7c4ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7c4ec8: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7C4EC8u;
    SET_GPR_U32(ctx, 31, 0x7C4ED0u);
    ctx->pc = 0x7C4ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4EC8u;
    // 0x7c4ecc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7C4EC8u, 0x7C4ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4ED0u;
label_7c4ed0:
    // 0x7c4ed0: 0xc7a90000  lwc1        $f9, 0x0($sp)
    ctx->pc = 0x7c4ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x7c4ed4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c4ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4ed8: 0xc7aa0004  lwc1        $f10, 0x4($sp)
    ctx->pc = 0x7c4ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x7c4edc: 0xc7ae0010  lwc1        $f14, 0x10($sp)
    ctx->pc = 0x7c4edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x7c4ee0: 0x46094802  mul.s       $f0, $f9, $f9
    ctx->pc = 0x7c4ee0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[9]);
    // 0x7c4ee4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x7c4ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7c4ee8: 0x460a5142  mul.s       $f5, $f10, $f10
    ctx->pc = 0x7c4ee8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[10], ctx->f[10]);
    // 0x7c4eec: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x7c4eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7c4ef0: 0x460e7042  mul.s       $f1, $f14, $f14
    ctx->pc = 0x7c4ef0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[14], ctx->f[14]);
    // 0x7c4ef4: 0xc7ab0024  lwc1        $f11, 0x24($sp)
    ctx->pc = 0x7c4ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x7c4ef8: 0x460c60c2  mul.s       $f3, $f12, $f12
    ctx->pc = 0x7c4ef8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x7c4efc: 0x460d6882  mul.s       $f2, $f13, $f13
    ctx->pc = 0x7c4efcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[13], ctx->f[13]);
    // 0x7c4f00: 0xc7a60008  lwc1        $f6, 0x8($sp)
    ctx->pc = 0x7c4f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7c4f04: 0x460b5902  mul.s       $f4, $f11, $f11
    ctx->pc = 0x7c4f04u;
    ctx->f[4] = FPU_MUL_S(ctx->f[11], ctx->f[11]);
    // 0x7c4f08: 0xc7a70018  lwc1        $f7, 0x18($sp)
    ctx->pc = 0x7c4f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x7c4f0c: 0xc7a80028  lwc1        $f8, 0x28($sp)
    ctx->pc = 0x7c4f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x7c4f10: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x7c4f10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x7c4f14: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x7c4f14u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x7c4f18: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x7c4f18u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x7c4f1c: 0x460630c2  mul.s       $f3, $f6, $f6
    ctx->pc = 0x7c4f1cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[6], ctx->f[6]);
    // 0x7c4f20: 0x46073902  mul.s       $f4, $f7, $f7
    ctx->pc = 0x7c4f20u;
    ctx->f[4] = FPU_MUL_S(ctx->f[7], ctx->f[7]);
    // 0x7c4f24: 0x46084142  mul.s       $f5, $f8, $f8
    ctx->pc = 0x7c4f24u;
    ctx->f[5] = FPU_MUL_S(ctx->f[8], ctx->f[8]);
    // 0x7c4f28: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x7c4f28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x7c4f2c: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x7c4f2cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x7c4f30: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x7c4f30u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x7c4f34: 0x46000004  c1          0x4
    ctx->pc = 0x7c4f34u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x7c4f38: 0x46010044  c1          0x10044
    ctx->pc = 0x7c4f38u;
    ctx->f[1] = FPU_SQRT_S(ctx->f[0]);
    // 0x7c4f3c: 0x46020084  c1          0x20084
    ctx->pc = 0x7c4f3cu;
    ctx->f[2] = FPU_SQRT_S(ctx->f[0]);
    // 0x7c4f40: 0x46004a43  div.s       $f9, $f9, $f0
    ctx->pc = 0x7c4f40u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[9] = copysignf(INFINITY, ctx->f[9] * 0.0f); } else ctx->f[9] = ctx->f[9] / ctx->f[0];
    // 0x7c4f44: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x7c4f44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7c4f48: 0x46005283  div.s       $f10, $f10, $f0
    ctx->pc = 0x7c4f48u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[10] = copysignf(INFINITY, ctx->f[10] * 0.0f); } else ctx->f[10] = ctx->f[10] / ctx->f[0];
    // 0x7c4f4c: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x7c4f4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x7c4f50: 0x46003183  div.s       $f6, $f6, $f0
    ctx->pc = 0x7c4f50u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = copysignf(INFINITY, ctx->f[6] * 0.0f); } else ctx->f[6] = ctx->f[6] / ctx->f[0];
    // 0x7c4f54: 0xe6020008  swc1        $f2, 0x8($s0)
    ctx->pc = 0x7c4f54u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x7c4f58: 0x46017383  div.s       $f14, $f14, $f1
    ctx->pc = 0x7c4f58u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[14] = copysignf(INFINITY, ctx->f[14] * 0.0f); } else ctx->f[14] = ctx->f[14] / ctx->f[1];
    // 0x7c4f5c: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x7c4f5cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x7c4f60: 0x460139c3  div.s       $f7, $f7, $f1
    ctx->pc = 0x7c4f60u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = copysignf(INFINITY, ctx->f[7] * 0.0f); } else ctx->f[7] = ctx->f[7] / ctx->f[1];
    // 0x7c4f64: 0x46026b43  div.s       $f13, $f13, $f2
    ctx->pc = 0x7c4f64u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = copysignf(INFINITY, ctx->f[13] * 0.0f); } else ctx->f[13] = ctx->f[13] / ctx->f[2];
    // 0x7c4f68: 0xe7a90000  swc1        $f9, 0x0($sp)
    ctx->pc = 0x7c4f68u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7c4f6c: 0x46025ac3  div.s       $f11, $f11, $f2
    ctx->pc = 0x7c4f6cu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[11] = copysignf(INFINITY, ctx->f[11] * 0.0f); } else ctx->f[11] = ctx->f[11] / ctx->f[2];
    // 0x7c4f70: 0xe7aa0004  swc1        $f10, 0x4($sp)
    ctx->pc = 0x7c4f70u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7c4f74: 0x46024203  div.s       $f8, $f8, $f2
    ctx->pc = 0x7c4f74u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[8] = copysignf(INFINITY, ctx->f[8] * 0.0f); } else ctx->f[8] = ctx->f[8] / ctx->f[2];
    // 0x7c4f78: 0xe7a60008  swc1        $f6, 0x8($sp)
    ctx->pc = 0x7c4f78u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7c4f7c: 0xe7ae0010  swc1        $f14, 0x10($sp)
    ctx->pc = 0x7c4f7cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7c4f80: 0xe7ac0014  swc1        $f12, 0x14($sp)
    ctx->pc = 0x7c4f80u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x7c4f84: 0xe7a70018  swc1        $f7, 0x18($sp)
    ctx->pc = 0x7c4f84u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x7c4f88: 0xe7ad0020  swc1        $f13, 0x20($sp)
    ctx->pc = 0x7c4f88u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7c4f8c: 0xe7ab0024  swc1        $f11, 0x24($sp)
    ctx->pc = 0x7c4f8cu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x7c4f90: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x7C4F90u;
    SET_GPR_U32(ctx, 31, 0x7C4F98u);
    ctx->pc = 0x7C4F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4F90u;
    // 0x7c4f94: 0xe7a80028  swc1        $f8, 0x28($sp) (Delay Slot)
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x7C4F90u, 0x7C4F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4F98u;
label_7c4f98:
    // 0x7c4f98: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c4f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c4f9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7c4f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c4fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4FA0u;
        // 0x7c4fa4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4FA8u;
}
