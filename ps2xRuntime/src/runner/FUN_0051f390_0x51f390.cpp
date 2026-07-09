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

// Function: FUN_0051f390
// Address: 0x51f390 - 0x51f418
void FUN_0051f390_0x51f390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051f390_0x51f390");
#endif

    ctx->pc = 0x51f390u;

    // 0x51f390: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x51f390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f394: 0x3c014228  lui         $at, 0x4228
    ctx->pc = 0x51f394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16936 << 16));
    // 0x51f398: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x51f398u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x51f39c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x51f39cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x51f3a0: 0x46003834  c.lt.s      $f7, $f0
    ctx->pc = 0x51f3a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51f3a4: 0x0  nop
    ctx->pc = 0x51f3a4u;
    // NOP
    // 0x51f3a8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x51F3A8u;
    {
        const bool branch_taken_0x51f3a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51f3a8) {
            ctx->pc = 0x51F3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51F3A8u;
            // 0x51f3ac: 0xac800054  sw          $zero, 0x54($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51F3B0u;
            goto label_51f3b0;
        }
    }
    ctx->pc = 0x51F3B0u;
label_51f3b0:
    // 0x51f3b0: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x51f3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f3b4: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x51f3b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x51f3b8: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x51f3b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x51f3bc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x51f3bcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x51f3c0: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x51f3c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51f3c4: 0x0  nop
    ctx->pc = 0x51f3c4u;
    // NOP
    // 0x51f3c8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x51F3C8u;
    {
        const bool branch_taken_0x51f3c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51f3c8) {
            ctx->pc = 0x51F3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51F3C8u;
            // 0x51f3cc: 0xac800058  sw          $zero, 0x58($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51F3D0u;
            goto label_51f3d0;
        }
    }
    ctx->pc = 0x51F3D0u;
label_51f3d0:
    // 0x51f3d0: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x51f3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f3d4: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x51f3d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51f3d8: 0x3c01c228  lui         $at, 0xC228
    ctx->pc = 0x51f3d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49704 << 16));
    // 0x51f3dc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x51f3dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x51f3e0: 0x3c01c296  lui         $at, 0xC296
    ctx->pc = 0x51f3e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49814 << 16));
    // 0x51f3e4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x51f3e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x51f3e8: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x51f3e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51f3ec: 0x46030028  max.s       $f0, $f0, $f3
    ctx->pc = 0x51f3ecu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[3]);
    // 0x51f3f0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x51f3f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x51f3f4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x51f3f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x51f3f8: 0x46040868  max.s       $f1, $f1, $f4
    ctx->pc = 0x51f3f8u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[4]);
    // 0x51f3fc: 0x46070029  min.s       $f0, $f0, $f7
    ctx->pc = 0x51f3fcu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[7]);
    // 0x51f400: 0x46060869  min.s       $f1, $f1, $f6
    ctx->pc = 0x51f400u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[6]);
    // 0x51f404: 0x460510a9  min.s       $f2, $f2, $f5
    ctx->pc = 0x51f404u;
    ctx->f[2] = std::min(ctx->f[2], ctx->f[5]);
    // 0x51f408: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x51f408u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x51f40c: 0xe4820014  swc1        $f2, 0x14($a0)
    ctx->pc = 0x51f40cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x51f410: 0x3e00008  jr          $ra
    ctx->pc = 0x51F410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F410u;
        // 0x51f414: 0xe4810010  swc1        $f1, 0x10($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51F410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51F418u;
}
