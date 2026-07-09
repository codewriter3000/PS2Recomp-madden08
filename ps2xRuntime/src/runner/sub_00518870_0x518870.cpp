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

// Function: sub_00518870
// Address: 0x518870 - 0x5188d0
void sub_00518870_0x518870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00518870_0x518870");
#endif

    switch (ctx->pc) {
        case 0x518884u: goto label_518884;
        default: break;
    }

    ctx->pc = 0x518870u;

    // 0x518870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x518870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x518874: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x518874u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x518878: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x518878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51887c: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x51887Cu;
    SET_GPR_U32(ctx, 31, 0x518884u);
    ctx->pc = 0x518880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51887Cu;
    // 0x518880: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x51887Cu, 0x518884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518884u;
label_518884:
    // 0x518884: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x518884u;
    {
        const bool branch_taken_0x518884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x518884) {
            ctx->pc = 0x5188A0u;
            goto label_5188a0;
        }
    }
    ctx->pc = 0x51888Cu;
    // 0x51888c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51888cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x518890: 0x0  nop
    ctx->pc = 0x518890u;
    // NOP
    // 0x518894: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x518894u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x518898: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x518898u;
    {
        const bool branch_taken_0x518898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x518898) {
            ctx->pc = 0x5188ACu;
            goto label_5188ac;
        }
    }
    ctx->pc = 0x5188A0u;
label_5188a0:
    // 0x5188a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5188a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5188a4: 0x0  nop
    ctx->pc = 0x5188a4u;
    // NOP
    // 0x5188a8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5188a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5188ac:
    // 0x5188ac: 0x0  nop
    ctx->pc = 0x5188acu;
    // NOP
    // 0x5188b0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5188B0u;
    {
        const bool branch_taken_0x5188b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5188b0) {
            ctx->pc = 0x5188B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5188B0u;
            // 0x5188b4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5188B8u;
            goto label_5188b8;
        }
    }
    ctx->pc = 0x5188B8u;
label_5188b8:
    // 0x5188b8: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5188b8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x5188bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5188bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5188c0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5188c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5188c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5188C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5188C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5188C4u;
        // 0x5188c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5188C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5188CCu;
    // 0x5188cc: 0x0  nop
    ctx->pc = 0x5188ccu;
    // NOP
}
