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

// Function: FUN_007a2f78
// Address: 0x7a2f78 - 0x7a2fa0
void FUN_007a2f78_0x7a2f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a2f78_0x7a2f78");
#endif

    ctx->pc = 0x7a2f78u;

    // 0x7a2f78: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7a2f78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7a2f7c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a2f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a2f80: 0x41942  srl         $v1, $a0, 5
    ctx->pc = 0x7a2f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 5));
    // 0x7a2f84: 0x2442c580  addiu       $v0, $v0, -0x3A80
    ctx->pc = 0x7a2f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952320));
    // 0x7a2f88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a2f88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a2f8c: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x7a2f8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x7a2f90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a2f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a2f94: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a2f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a2f98: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2F98u;
        // 0x7a2f9c: 0x821018  mult        $v0, $a0, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2FA0u;
}
