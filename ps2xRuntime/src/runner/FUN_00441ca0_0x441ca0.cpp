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

// Function: FUN_00441ca0
// Address: 0x441ca0 - 0x441cd4
void FUN_00441ca0_0x441ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00441ca0_0x441ca0");
#endif

    ctx->pc = 0x441ca0u;

    // 0x441ca0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x441ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x441ca4: 0xffa60040  sd          $a2, 0x40($sp)
    ctx->pc = 0x441ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 6));
    // 0x441ca8: 0xffa70048  sd          $a3, 0x48($sp)
    ctx->pc = 0x441ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 7));
    // 0x441cac: 0xffa80050  sd          $t0, 0x50($sp)
    ctx->pc = 0x441cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 8));
    // 0x441cb0: 0xffa90058  sd          $t1, 0x58($sp)
    ctx->pc = 0x441cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 9));
    // 0x441cb4: 0xffaa0060  sd          $t2, 0x60($sp)
    ctx->pc = 0x441cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 10));
    // 0x441cb8: 0xffab0068  sd          $t3, 0x68($sp)
    ctx->pc = 0x441cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 11));
    // 0x441cbc: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x441cbcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x441cc0: 0xe7ae0034  swc1        $f14, 0x34($sp)
    ctx->pc = 0x441cc0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x441cc4: 0xe7b00038  swc1        $f16, 0x38($sp)
    ctx->pc = 0x441cc4u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x441cc8: 0xe7b2003c  swc1        $f18, 0x3C($sp)
    ctx->pc = 0x441cc8u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x441ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x441CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441CCCu;
        // 0x441cd0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441CD4u;
}
