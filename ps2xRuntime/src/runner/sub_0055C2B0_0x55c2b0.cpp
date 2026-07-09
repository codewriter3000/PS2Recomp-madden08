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

// Function: sub_0055C2B0
// Address: 0x55c2b0 - 0x55c308
void sub_0055C2B0_0x55c2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055C2B0_0x55c2b0");
#endif

    switch (ctx->pc) {
        case 0x55c2f4u: goto label_55c2f4;
        default: break;
    }

    ctx->pc = 0x55c2b0u;

    // 0x55c2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55c2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55c2b4: 0x8f838fe8  lw          $v1, -0x7018($gp)
    ctx->pc = 0x55c2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938600)));
    // 0x55c2b8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x55C2B8u;
    {
        const bool branch_taken_0x55c2b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C2B8u;
        // 0x55c2bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c2b8) {
            ctx->pc = 0x55C2F4u;
            goto label_55c2f4;
        }
    }
    ctx->pc = 0x55C2C0u;
    // 0x55c2c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x55c2c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x55c2c4: 0x0  nop
    ctx->pc = 0x55c2c4u;
    // NOP
    // 0x55c2c8: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x55c2c8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x55c2cc: 0x0  nop
    ctx->pc = 0x55c2ccu;
    // NOP
    // 0x55c2d0: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x55C2D0u;
    {
        const bool branch_taken_0x55c2d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x55C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C2D0u;
        // 0x55c2d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c2d0) {
            ctx->pc = 0x55C2F8u;
            goto label_55c2f8;
        }
    }
    ctx->pc = 0x55C2D8u;
    // 0x55c2d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55c2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55c2dc: 0xe46c000c  swc1        $f12, 0xC($v1)
    ctx->pc = 0x55c2dcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x55c2e0: 0xa0620008  sb          $v0, 0x8($v1)
    ctx->pc = 0x55c2e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x55c2e4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x55c2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x55c2e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x55c2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c2ec: 0xc11e48e  jal         func_479238
    ctx->pc = 0x55C2ECu;
    SET_GPR_U32(ctx, 31, 0x55C2F4u);
    ctx->pc = 0x55C2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C2ECu;
    // 0x55c2f0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x55C2ECu, 0x55C2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C2F4u;
label_55c2f4:
    // 0x55c2f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c2f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55c2f8:
    // 0x55c2f8: 0x3e00008  jr          $ra
    ctx->pc = 0x55C2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C2F8u;
        // 0x55c2fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C300u;
    // 0x55c300: 0x3e00008  jr          $ra
    ctx->pc = 0x55C300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C308u;
}
