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

// Function: FUN_001c2fa8
// Address: 0x1c2fa8 - 0x1c2fd0
void FUN_001c2fa8_0x1c2fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c2fa8_0x1c2fa8");
#endif

    ctx->pc = 0x1c2fa8u;

    // 0x1c2fa8: 0x8f82d7a4  lw          $v0, -0x285C($gp)
    ctx->pc = 0x1c2fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956964)));
    // 0x1c2fac: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1c2facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c2fb0: 0x8f83d79c  lw          $v1, -0x2864($gp)
    ctx->pc = 0x1c2fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956956)));
    // 0x1c2fb4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C2FB4u;
    {
        const bool branch_taken_0x1c2fb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2fb4) {
            ctx->pc = 0x1C2FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2FB4u;
            // 0x1c2fb8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2FBCu;
            goto label_1c2fbc;
        }
    }
    ctx->pc = 0x1C2FBCu;
label_1c2fbc:
    // 0x1c2fbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1c2fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c2fc0: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x1c2fc0u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1c2fc4: 0x1010  mfhi        $v0
    ctx->pc = 0x1c2fc4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1c2fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2FD0u;
}
