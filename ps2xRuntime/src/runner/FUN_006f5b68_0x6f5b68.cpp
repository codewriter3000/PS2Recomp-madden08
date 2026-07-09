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

// Function: FUN_006f5b68
// Address: 0x6f5b68 - 0x6f5b88
void FUN_006f5b68_0x6f5b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f5b68_0x6f5b68");
#endif

    ctx->pc = 0x6f5b68u;

    // 0x6f5b68: 0x8f82c744  lw          $v0, -0x38BC($gp)
    ctx->pc = 0x6f5b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952772)));
    // 0x6f5b6c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x6f5b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6f5b70: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6f5b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6f5b74: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x6f5b74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f5b78: 0x24637ff0  addiu       $v1, $v1, 0x7FF0
    ctx->pc = 0x6f5b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32752));
    // 0x6f5b7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f5b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f5b80: 0x3e00008  jr          $ra
    ctx->pc = 0x6F5B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F5B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5B80u;
        // 0x6f5b84: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F5B88u;
}
