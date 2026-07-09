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

// Function: sub_007F3B50
// Address: 0x7f3b50 - 0x7f3bb8
void sub_007F3B50_0x7f3b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3B50_0x7f3b50");
#endif

    ctx->pc = 0x7f3b50u;

    // 0x7f3b50: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7f3b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3b54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f3b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3b58: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x7f3b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f3b5c: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x7f3b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3b60: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x7f3b60u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x7f3b64: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x7f3b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f3b68: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x7f3b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3b6c: 0xc4a40004  lwc1        $f4, 0x4($a1)
    ctx->pc = 0x7f3b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7f3b70: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x7f3b70u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x7f3b74: 0x46001085  abs.s       $f2, $f2
    ctx->pc = 0x7f3b74u;
    ctx->f[2] = FPU_ABS_S(ctx->f[2]);
    // 0x7f3b78: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x7f3b78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x7f3b7c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x7f3b7cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x7f3b80: 0x460c1034  c.lt.s      $f2, $f12
    ctx->pc = 0x7f3b80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f3b84: 0x0  nop
    ctx->pc = 0x7f3b84u;
    // NOP
    // 0x7f3b88: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x7F3B88u;
    {
        const bool branch_taken_0x7f3b88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7F3B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3B88u;
        // 0x7f3b8c: 0x46000005  abs.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3b88) {
            ctx->pc = 0x7F3BACu;
            goto label_7f3bac;
        }
    }
    ctx->pc = 0x7F3B90u;
    // 0x7f3b90: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7f3b90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f3b94: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x7F3B94u;
    {
        const bool branch_taken_0x7f3b94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f3b94) {
            ctx->pc = 0x7F3BACu;
            goto label_7f3bac;
        }
    }
    ctx->pc = 0x7F3B9Cu;
    // 0x7f3b9c: 0x460c0834  c.lt.s      $f1, $f12
    ctx->pc = 0x7f3b9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f3ba0: 0x0  nop
    ctx->pc = 0x7f3ba0u;
    // NOP
    // 0x7f3ba4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7F3BA4u;
    {
        const bool branch_taken_0x7f3ba4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f3ba4) {
            ctx->pc = 0x7F3BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F3BA4u;
            // 0x7f3ba8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F3BACu;
            goto label_7f3bac;
        }
    }
    ctx->pc = 0x7F3BACu;
label_7f3bac:
    // 0x7f3bac: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3BB4u;
    // 0x7f3bb4: 0x0  nop
    ctx->pc = 0x7f3bb4u;
    // NOP
}
