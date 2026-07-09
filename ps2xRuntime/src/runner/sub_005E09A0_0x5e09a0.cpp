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

// Function: sub_005E09A0
// Address: 0x5e09a0 - 0x5e0a38
void sub_005E09A0_0x5e09a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E09A0_0x5e09a0");
#endif

    ctx->pc = 0x5e09a0u;

    // 0x5e09a0: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e09a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e09a4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5e09a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e09a8: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x5e09a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x5e09ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e09acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e09b0: 0xc4420038  lwc1        $f2, 0x38($v0)
    ctx->pc = 0x5e09b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5e09b4: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x5e09b4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x5e09b8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5e09b8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e09bc: 0x0  nop
    ctx->pc = 0x5e09bcu;
    // NOP
    // 0x5e09c0: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x5E09C0u;
    {
        const bool branch_taken_0x5e09c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E09C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E09C0u;
        // 0x5e09c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e09c0) {
            ctx->pc = 0x5E09E4u;
            goto label_5e09e4;
        }
    }
    ctx->pc = 0x5E09C8u;
    // 0x5e09c8: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5e09c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5e09cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e09ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e09d0: 0x0  nop
    ctx->pc = 0x5e09d0u;
    // NOP
    // 0x5e09d4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5e09d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e09d8: 0x0  nop
    ctx->pc = 0x5e09d8u;
    // NOP
    // 0x5e09dc: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5E09DCu;
    {
        const bool branch_taken_0x5e09dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e09dc) {
            ctx->pc = 0x5E0A14u;
            goto label_5e0a14;
        }
    }
    ctx->pc = 0x5E09E4u;
label_5e09e4:
    // 0x5e09e4: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x5e09e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e09e8: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5e09e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5e09ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e09ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e09f0: 0x0  nop
    ctx->pc = 0x5e09f0u;
    // NOP
    // 0x5e09f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5e09f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e09f8: 0x0  nop
    ctx->pc = 0x5e09f8u;
    // NOP
    // 0x5e09fc: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5E09FCu;
    {
        const bool branch_taken_0x5e09fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e09fc) {
            ctx->pc = 0x5E0A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E09FCu;
            // 0x5e0a00: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E0A14u;
            goto label_5e0a14;
        }
    }
    ctx->pc = 0x5E0A04u;
    // 0x5e0a04: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5e0a04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e0a08: 0x0  nop
    ctx->pc = 0x5e0a08u;
    // NOP
    // 0x5e0a0c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5E0A0Cu;
    {
        const bool branch_taken_0x5e0a0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e0a0c) {
            ctx->pc = 0x5E0A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E0A0Cu;
            // 0x5e0a10: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E0A14u;
            goto label_5e0a14;
        }
    }
    ctx->pc = 0x5E0A14u;
label_5e0a14:
    // 0x5e0a14: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E0A14u;
    {
        const bool branch_taken_0x5e0a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e0a14) {
            ctx->pc = 0x5E0A2Cu;
            goto label_5e0a2c;
        }
    }
    ctx->pc = 0x5E0A1Cu;
    // 0x5e0a1c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x5e0a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e0a20: 0xe4a00034  swc1        $f0, 0x34($a1)
    ctx->pc = 0x5e0a20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 52), bits); }
    // 0x5e0a24: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x5e0a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e0a28: 0xe4a10038  swc1        $f1, 0x38($a1)
    ctx->pc = 0x5e0a28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 56), bits); }
label_5e0a2c:
    // 0x5e0a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0A34u;
    // 0x5e0a34: 0x0  nop
    ctx->pc = 0x5e0a34u;
    // NOP
}
