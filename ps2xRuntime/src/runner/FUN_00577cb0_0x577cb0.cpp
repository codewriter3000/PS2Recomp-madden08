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

// Function: FUN_00577cb0
// Address: 0x577cb0 - 0x577d10
void FUN_00577cb0_0x577cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00577cb0_0x577cb0");
#endif

    switch (ctx->pc) {
        case 0x577ce4u: goto label_577ce4;
        case 0x577cf0u: goto label_577cf0;
        default: break;
    }

    ctx->pc = 0x577cb0u;

    // 0x577cb0: 0x3c014a80  lui         $at, 0x4A80
    ctx->pc = 0x577cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19072 << 16));
    // 0x577cb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x577cb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x577cb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x577cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x577cbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x577cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x577cc0: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x577cc0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x577cc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x577cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x577cc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x577cc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577ccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x577cd0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x577cd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x577cd4: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x577cd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x577cd8: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x577cd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x577cdc: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x577CDCu;
    SET_GPR_U32(ctx, 31, 0x577CE4u);
    ctx->pc = 0x577CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577CDCu;
    // 0x577ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x577CDCu, 0x577CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577CE4u;
label_577ce4:
    // 0x577ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x577ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577ce8: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x577CE8u;
    SET_GPR_U32(ctx, 31, 0x577CF0u);
    ctx->pc = 0x577CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577CE8u;
    // 0x577cec: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x577CE8u, 0x577CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577CF0u;
label_577cf0:
    // 0x577cf0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x577cf0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x577cf4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x577cf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x577cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x577cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577cfc: 0xe6340330  swc1        $f20, 0x330($s1)
    ctx->pc = 0x577cfcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 816), bits); }
    // 0x577d00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x577d00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x577d04: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x577d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x577d08: 0x3e00008  jr          $ra
    ctx->pc = 0x577D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577D08u;
        // 0x577d0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577D10u;
}
