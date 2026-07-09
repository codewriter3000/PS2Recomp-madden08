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

// Function: sub_007F3530
// Address: 0x7f3530 - 0x7f35b8
void sub_007F3530_0x7f3530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3530_0x7f3530");
#endif

    switch (ctx->pc) {
        case 0x7f3554u: goto label_7f3554;
        case 0x7f3570u: goto label_7f3570;
        case 0x7f3580u: goto label_7f3580;
        case 0x7f358cu: goto label_7f358c;
        case 0x7f3598u: goto label_7f3598;
        default: break;
    }

    ctx->pc = 0x7f3530u;

    // 0x7f3530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f3530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f3534: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f3534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f3538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f3538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f353c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f353cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3540: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7f3540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3544: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x7f3544u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x7f3548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f3548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f354c: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x7F354Cu;
    SET_GPR_U32(ctx, 31, 0x7F3554u);
    ctx->pc = 0x7F3550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F354Cu;
    // 0x7f3550: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x7F354Cu, 0x7F3554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3554u;
label_7f3554:
    // 0x7f3554: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x7f3554u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7f3558: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x7f3558u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x7f355c: 0x460ca832  c.eq.s      $f21, $f12
    ctx->pc = 0x7f355cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f3560: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x7F3560u;
    {
        const bool branch_taken_0x7f3560 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f3560) {
            ctx->pc = 0x7F3578u;
            goto label_7f3578;
        }
    }
    ctx->pc = 0x7F3568u;
    // 0x7f3568: 0xc1f0eb6  jal         func_7C3AD8
    ctx->pc = 0x7F3568u;
    SET_GPR_U32(ctx, 31, 0x7F3570u);
    ctx->pc = 0x7C3AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AD8u, 0x7F3568u, 0x7F3570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3570u;
label_7f3570:
    // 0x7f3570: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7F3570u;
    {
        const bool branch_taken_0x7f3570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3570u;
        // 0x7f3574: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3570) {
            ctx->pc = 0x7F359Cu;
            goto label_7f359c;
        }
    }
    ctx->pc = 0x7F3578u;
label_7f3578:
    // 0x7f3578: 0xc1fcd9e  jal         func_7F3678
    ctx->pc = 0x7F3578u;
    SET_GPR_U32(ctx, 31, 0x7F3580u);
    ctx->pc = 0x7F357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3578u;
    // 0x7f357c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3678u, 0x7F3578u, 0x7F3580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3580u;
label_7f3580:
    // 0x7f3580: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x7f3580u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x7f3584: 0xc1fcd9e  jal         func_7F3678
    ctx->pc = 0x7F3584u;
    SET_GPR_U32(ctx, 31, 0x7F358Cu);
    ctx->pc = 0x7F3588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3584u;
    // 0x7f3588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3678u, 0x7F3584u, 0x7F358Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F358Cu;
label_7f358c:
    // 0x7f358c: 0x4614ad02  mul.s       $f20, $f21, $f20
    ctx->pc = 0x7f358cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x7f3590: 0xc1f0eb6  jal         func_7C3AD8
    ctx->pc = 0x7F3590u;
    SET_GPR_U32(ctx, 31, 0x7F3598u);
    ctx->pc = 0x7F3594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3590u;
    // 0x7f3594: 0x4600a302  mul.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AD8u, 0x7F3590u, 0x7F3598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3598u;
label_7f3598:
    // 0x7f3598: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f3598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7f359c:
    // 0x7f359c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f359cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f35a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f35a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f35a4: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x7f35a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7f35a8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x7f35a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7f35ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7F35ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F35B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F35ACu;
        // 0x7f35b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F35ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F35B4u;
    // 0x7f35b4: 0x0  nop
    ctx->pc = 0x7f35b4u;
    // NOP
}
