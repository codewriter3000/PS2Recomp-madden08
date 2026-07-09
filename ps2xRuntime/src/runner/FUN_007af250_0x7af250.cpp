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

// Function: FUN_007af250
// Address: 0x7af250 - 0x7af308
void FUN_007af250_0x7af250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007af250_0x7af250");
#endif

    ctx->pc = 0x7af250u;

    // 0x7af250: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7af250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7af254: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7af254u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af258: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x7af258u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7af25c: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x7af25cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x7af260: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x7af260u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x7af264: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x7af264u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7af268: 0x0  nop
    ctx->pc = 0x7af268u;
    // NOP
    // 0x7af26c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x7AF26Cu;
    {
        const bool branch_taken_0x7af26c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AF270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF26Cu;
        // 0x7af270: 0x460d0882  mul.s       $f2, $f1, $f13 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af26c) {
            ctx->pc = 0x7AF2ACu;
            goto label_7af2ac;
        }
    }
    ctx->pc = 0x7AF274u;
    // 0x7af274: 0x460e1042  mul.s       $f1, $f2, $f14
    ctx->pc = 0x7af274u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[14]);
    // 0x7af278: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7af278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7af27c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7af27cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7af280: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x7af280u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7af284: 0x0  nop
    ctx->pc = 0x7af284u;
    // NOP
    // 0x7af288: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7AF288u;
    {
        const bool branch_taken_0x7af288 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AF28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF288u;
        // 0x7af28c: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af288) {
            ctx->pc = 0x7AF294u;
            goto label_7af294;
        }
    }
    ctx->pc = 0x7AF290u;
    // 0x7af290: 0xe4a20000  swc1        $f2, 0x0($a1)
    ctx->pc = 0x7af290u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_7af294:
    // 0x7af294: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7af294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7af298: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7af298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7af29c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7af29cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7af2a0: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x7af2a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7af2a4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7AF2A4u;
    {
        const bool branch_taken_0x7af2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF2A4u;
        // 0x7af2a8: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af2a4) {
            ctx->pc = 0x7AF2E4u;
            goto label_7af2e4;
        }
    }
    ctx->pc = 0x7AF2ACu;
label_7af2ac:
    // 0x7af2ac: 0x460e1042  mul.s       $f1, $f2, $f14
    ctx->pc = 0x7af2acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[14]);
    // 0x7af2b0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7af2b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7af2b4: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x7af2b4u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x7af2b8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7af2b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7af2bc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x7af2bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7af2c0: 0x0  nop
    ctx->pc = 0x7af2c0u;
    // NOP
    // 0x7af2c4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7AF2C4u;
    {
        const bool branch_taken_0x7af2c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AF2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF2C4u;
        // 0x7af2c8: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af2c4) {
            ctx->pc = 0x7AF2D0u;
            goto label_7af2d0;
        }
    }
    ctx->pc = 0x7AF2CCu;
    // 0x7af2cc: 0xe4a20000  swc1        $f2, 0x0($a1)
    ctx->pc = 0x7af2ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_7af2d0:
    // 0x7af2d0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7af2d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7af2d4: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7af2d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7af2d8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7af2d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7af2dc: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7af2dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7af2e0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x7af2e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_7af2e4:
    // 0x7af2e4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7AF2E4u;
    {
        const bool branch_taken_0x7af2e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7af2e4) {
            ctx->pc = 0x7AF2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AF2E4u;
            // 0x7af2e8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AF2ECu;
            goto label_7af2ec;
        }
    }
    ctx->pc = 0x7AF2ECu;
label_7af2ec:
    // 0x7af2ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7af2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7af2f0: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AF2F0u;
    {
        const bool branch_taken_0x7af2f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7af2f0) {
            ctx->pc = 0x7AF2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AF2F0u;
            // 0x7af2f4: 0xe48c0000  swc1        $f12, 0x0($a0) (Delay Slot)
            { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AF300u;
            goto label_7af300;
        }
    }
    ctx->pc = 0x7AF2F8u;
    // 0x7af2f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF2F8u;
        // 0x7af2fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF300u;
label_7af300:
    // 0x7af300: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF300u;
        // 0x7af304: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF308u;
}
