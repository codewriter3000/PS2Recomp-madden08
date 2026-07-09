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

// Function: FUN_005e0a38
// Address: 0x5e0a38 - 0x5e0a78
void FUN_005e0a38_0x5e0a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e0a38_0x5e0a38");
#endif

    ctx->pc = 0x5e0a38u;

    // 0x5e0a38: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e0a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0a3c: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x5e0a3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x5e0a40: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5e0a40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5e0a44: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x5e0a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e0a48: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x5e0a48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x5e0a4c: 0xc4410038  lwc1        $f1, 0x38($v0)
    ctx->pc = 0x5e0a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e0a50: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x5e0a50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x5e0a54: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x5e0a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e0a58: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5e0a58u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5e0a5c: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x5e0a5cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e0a60: 0x0  nop
    ctx->pc = 0x5e0a60u;
    // NOP
    // 0x5e0a64: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5E0A64u;
    {
        const bool branch_taken_0x5e0a64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E0A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0A64u;
        // 0x5e0a68: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0a64) {
            ctx->pc = 0x5E0A70u;
            goto label_5e0a70;
        }
    }
    ctx->pc = 0x5E0A6Cu;
    // 0x5e0a6c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5e0a6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5e0a70:
    // 0x5e0a70: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0A70u;
        // 0x5e0a74: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0A78u;
}
