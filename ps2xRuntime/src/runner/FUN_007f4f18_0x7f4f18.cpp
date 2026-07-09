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

// Function: FUN_007f4f18
// Address: 0x7f4f18 - 0x7f4fa8
void FUN_007f4f18_0x7f4f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f4f18_0x7f4f18");
#endif

    switch (ctx->pc) {
        case 0x7f4f60u: goto label_7f4f60;
        case 0x7f4f8cu: goto label_7f4f8c;
        default: break;
    }

    ctx->pc = 0x7f4f18u;

    // 0x7f4f18: 0xc7808158  lwc1        $f0, -0x7EA8($gp)
    ctx->pc = 0x7f4f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f4f1c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f4f1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f4f20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f4f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f4f24: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x7f4f24u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x7f4f28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f4f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4f2c: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x7f4f2cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7f4f30: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x7f4f30u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x7f4f34: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x7f4f34u;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x7f4f38: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f4f38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7f4f3c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x7f4f3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7f4f40: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x7f4f40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7f4f44: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x7f4f44u;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
    // 0x7f4f48: 0x46007d46  mov.s       $f21, $f15
    ctx->pc = 0x7f4f48u;
    ctx->f[21] = FPU_MOV_S(ctx->f[15]);
    // 0x7f4f4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f4f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f4f50: 0x417c2  srl         $v0, $a0, 31
    ctx->pc = 0x7f4f50u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x7f4f54: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7f4f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7f4f58: 0xc1f0eaa  jal         func_7C3AA8
    ctx->pc = 0x7F4F58u;
    SET_GPR_U32(ctx, 31, 0x7F4F60u);
    ctx->pc = 0x7F4F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4F58u;
    // 0x7f4f5c: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AA8u, 0x7F4F58u, 0x7F4F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4F60u;
label_7f4f60:
    // 0x7f4f60: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x7f4f60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7f4f64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f4f64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7f4f68: 0x44819000  mtc1        $at, $f18
    ctx->pc = 0x7f4f68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
    // 0x7f4f6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f4f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4f70: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x7f4f70u;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x7f4f74: 0x4600ac46  mov.s       $f17, $f21
    ctx->pc = 0x7f4f74u;
    ctx->f[17] = FPU_MOV_S(ctx->f[21]);
    // 0x7f4f78: 0x46000387  neg.s       $f14, $f0
    ctx->pc = 0x7f4f78u;
    ctx->f[14] = FPU_NEG_S(ctx->f[0]);
    // 0x7f4f7c: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x7f4f7cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x7f4f80: 0x46160342  mul.s       $f13, $f0, $f22
    ctx->pc = 0x7f4f80u;
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x7f4f84: 0xc1fd34e  jal         func_7F4D38
    ctx->pc = 0x7F4F84u;
    SET_GPR_U32(ctx, 31, 0x7F4F8Cu);
    ctx->pc = 0x7F4F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4F84u;
    // 0x7f4f88: 0x46167302  mul.s       $f12, $f14, $f22 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[14], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4D38u, 0x7F4F84u, 0x7F4F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4F8Cu;
label_7f4f8c:
    // 0x7f4f8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f4f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f4f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f4f94: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x7f4f94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7f4f98: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x7f4f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7f4f9c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7f4f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7f4fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4FA0u;
        // 0x7f4fa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4FA8u;
}
