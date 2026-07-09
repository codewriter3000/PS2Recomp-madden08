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

// Function: FUN_007f3700
// Address: 0x7f3700 - 0x7f3758
void FUN_007f3700_0x7f3700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f3700_0x7f3700");
#endif

    switch (ctx->pc) {
        case 0x7f3720u: goto label_7f3720;
        default: break;
    }

    ctx->pc = 0x7f3700u;

    // 0x7f3700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f3700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f3704: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f3704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f3708: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f3708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f370c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f370cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3710: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f3710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3714: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f3714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f3718: 0xc1fcd9e  jal         func_7F3678
    ctx->pc = 0x7F3718u;
    SET_GPR_U32(ctx, 31, 0x7F3720u);
    ctx->pc = 0x7F371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3718u;
    // 0x7f371c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3678u, 0x7F3718u, 0x7F3720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3720u;
label_7f3720:
    // 0x7f3720: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x7f3720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f3724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f3724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f3728: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x7f3728u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x7f372c: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x7f372cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x7f3730: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7f3730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3734: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7f3734u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7f3738: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x7f3738u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x7f373c: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x7f373cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f3740: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f3740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f3744: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x7f3744u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x7f3748: 0xe6220008  swc1        $f2, 0x8($s1)
    ctx->pc = 0x7f3748u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x7f374c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f374cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f3750: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3750u;
        // 0x7f3754: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3758u;
}
