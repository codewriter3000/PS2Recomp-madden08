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

// Function: sub_00758F68
// Address: 0x758f68 - 0x759030
void sub_00758F68_0x758f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00758F68_0x758f68");
#endif

    ctx->pc = 0x758f68u;

    // 0x758f68: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x758f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x758f6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x758f6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x758f70: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x758f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x758f74: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x758f74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x758f78: 0x0  nop
    ctx->pc = 0x758f78u;
    // NOP
    // 0x758f7c: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x758F7Cu;
    {
        const bool branch_taken_0x758f7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x758f7c) {
            ctx->pc = 0x758F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758F7Cu;
            // 0x758f80: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x758FA0u;
            goto label_758fa0;
        }
    }
    ctx->pc = 0x758F84u;
    // 0x758f84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x758f84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x758f88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x758f88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x758f8c: 0x0  nop
    ctx->pc = 0x758f8cu;
    // NOP
    // 0x758f90: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x758f90u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x758f94: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x758f94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x758f98: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x758f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x758f9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x758f9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_758fa0:
    // 0x758fa0: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x758fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x758fa4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x758fa4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x758fa8: 0x0  nop
    ctx->pc = 0x758fa8u;
    // NOP
    // 0x758fac: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x758FACu;
    {
        const bool branch_taken_0x758fac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x758fac) {
            ctx->pc = 0x758FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758FACu;
            // 0x758fb0: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x758FC8u;
            goto label_758fc8;
        }
    }
    ctx->pc = 0x758FB4u;
    // 0x758fb4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x758fb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x758fb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x758fb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x758fbc: 0x0  nop
    ctx->pc = 0x758fbcu;
    // NOP
    // 0x758fc0: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x758fc0u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x758fc4: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x758fc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
label_758fc8:
    // 0x758fc8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x758fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x758fcc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x758fccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x758fd0: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x758fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x758fd4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x758fd4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x758fd8: 0x0  nop
    ctx->pc = 0x758fd8u;
    // NOP
    // 0x758fdc: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x758FDCu;
    {
        const bool branch_taken_0x758fdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x758fdc) {
            ctx->pc = 0x758FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758FDCu;
            // 0x758fe0: 0xe4800010  swc1        $f0, 0x10($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x759000u;
            goto label_759000;
        }
    }
    ctx->pc = 0x758FE4u;
    // 0x758fe4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x758fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x758fe8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x758fe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x758fec: 0x0  nop
    ctx->pc = 0x758fecu;
    // NOP
    // 0x758ff0: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x758ff0u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x758ff4: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x758ff4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x758ff8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x758ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x758ffc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x758ffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_759000:
    // 0x759000: 0xc4a10014  lwc1        $f1, 0x14($a1)
    ctx->pc = 0x759000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x759004: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x759004u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x759008: 0x0  nop
    ctx->pc = 0x759008u;
    // NOP
    // 0x75900c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x75900Cu;
    {
        const bool branch_taken_0x75900c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x75900c) {
            ctx->pc = 0x759024u;
            goto label_759024;
        }
    }
    ctx->pc = 0x759014u;
    // 0x759014: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x759014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x759018: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x759018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75901c: 0x0  nop
    ctx->pc = 0x75901cu;
    // NOP
    // 0x759020: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x759020u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_759024:
    // 0x759024: 0x3e00008  jr          $ra
    ctx->pc = 0x759024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x759028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759024u;
        // 0x759028: 0xe4800014  swc1        $f0, 0x14($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x759024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75902Cu;
    // 0x75902c: 0x0  nop
    ctx->pc = 0x75902cu;
    // NOP
}
