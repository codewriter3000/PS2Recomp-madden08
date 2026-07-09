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

// Function: FUN_005b7290
// Address: 0x5b7290 - 0x5b72c8
void FUN_005b7290_0x5b7290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b7290_0x5b7290");
#endif

    ctx->pc = 0x5b7290u;

    // 0x5b7290: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x5b7290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x5b7294: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x5b7294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x5b7298: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B7298u;
    {
        const bool branch_taken_0x5b7298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7298u;
        // 0x5b729c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7298) {
            ctx->pc = 0x5B72C0u;
            goto label_5b72c0;
        }
    }
    ctx->pc = 0x5B72A0u;
    // 0x5b72a0: 0xc48101b8  lwc1        $f1, 0x1B8($a0)
    ctx->pc = 0x5b72a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b72a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b72a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b72a8: 0x0  nop
    ctx->pc = 0x5b72a8u;
    // NOP
    // 0x5b72ac: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5b72acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b72b0: 0x0  nop
    ctx->pc = 0x5b72b0u;
    // NOP
    // 0x5b72b4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5B72B4u;
    {
        const bool branch_taken_0x5b72b4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B72B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B72B4u;
        // 0x5b72b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b72b4) {
            ctx->pc = 0x5B72C0u;
            goto label_5b72c0;
        }
    }
    ctx->pc = 0x5B72BCu;
    // 0x5b72bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5b72bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b72c0:
    // 0x5b72c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B72C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B72C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B72C8u;
}
