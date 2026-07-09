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

// Function: sub_005EE9A0
// Address: 0x5ee9a0 - 0x5eea28
void sub_005EE9A0_0x5ee9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EE9A0_0x5ee9a0");
#endif

    ctx->pc = 0x5ee9a0u;

    // 0x5ee9a0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x5ee9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x5ee9a4: 0x3c01c1d0  lui         $at, 0xC1D0
    ctx->pc = 0x5ee9a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49616 << 16));
    // 0x5ee9a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ee9a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ee9ac: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x5ee9acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ee9b0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ee9b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ee9b4: 0x0  nop
    ctx->pc = 0x5ee9b4u;
    // NOP
    // 0x5ee9b8: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5EE9B8u;
    {
        const bool branch_taken_0x5ee9b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ee9b8) {
            ctx->pc = 0x5EE9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE9B8u;
            // 0x5ee9bc: 0xe44101b0  swc1        $f1, 0x1B0($v0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 432), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE9E0u;
            goto label_5ee9e0;
        }
    }
    ctx->pc = 0x5EE9C0u;
    // 0x5ee9c0: 0x3c0141d0  lui         $at, 0x41D0
    ctx->pc = 0x5ee9c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16848 << 16));
    // 0x5ee9c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ee9c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ee9c8: 0x0  nop
    ctx->pc = 0x5ee9c8u;
    // NOP
    // 0x5ee9cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5ee9ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ee9d0: 0x0  nop
    ctx->pc = 0x5ee9d0u;
    // NOP
    // 0x5ee9d4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x5EE9D4u;
    {
        const bool branch_taken_0x5ee9d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ee9d4) {
            ctx->pc = 0x5EE9D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE9D4u;
            // 0x5ee9d8: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EE9E4u;
            goto label_5ee9e4;
        }
    }
    ctx->pc = 0x5EE9DCu;
    // 0x5ee9dc: 0xe44101b0  swc1        $f1, 0x1B0($v0)
    ctx->pc = 0x5ee9dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 432), bits); }
label_5ee9e0:
    // 0x5ee9e0: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x5ee9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_5ee9e4:
    // 0x5ee9e4: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5ee9e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5ee9e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ee9e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ee9ec: 0xc48001b4  lwc1        $f0, 0x1B4($a0)
    ctx->pc = 0x5ee9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ee9f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ee9f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ee9f4: 0x0  nop
    ctx->pc = 0x5ee9f4u;
    // NOP
    // 0x5ee9f8: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x5EE9F8u;
    {
        const bool branch_taken_0x5ee9f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ee9f8) {
            ctx->pc = 0x5EE9FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EE9F8u;
            // 0x5ee9fc: 0xe48101b4  swc1        $f1, 0x1B4($a0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 436), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EEA1Cu;
            goto label_5eea1c;
        }
    }
    ctx->pc = 0x5EEA00u;
    // 0x5eea00: 0x3c0141e8  lui         $at, 0x41E8
    ctx->pc = 0x5eea00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16872 << 16));
    // 0x5eea04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5eea04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5eea08: 0x0  nop
    ctx->pc = 0x5eea08u;
    // NOP
    // 0x5eea0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5eea0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eea10: 0x0  nop
    ctx->pc = 0x5eea10u;
    // NOP
    // 0x5eea14: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5EEA14u;
    {
        const bool branch_taken_0x5eea14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5eea14) {
            ctx->pc = 0x5EEA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EEA14u;
            // 0x5eea18: 0xe48101b4  swc1        $f1, 0x1B4($a0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 436), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EEA1Cu;
            goto label_5eea1c;
        }
    }
    ctx->pc = 0x5EEA1Cu;
label_5eea1c:
    // 0x5eea1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5EEA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EEA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EEA24u;
    // 0x5eea24: 0x0  nop
    ctx->pc = 0x5eea24u;
    // NOP
}
