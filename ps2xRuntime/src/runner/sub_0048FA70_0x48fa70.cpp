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

// Function: sub_0048FA70
// Address: 0x48fa70 - 0x48fa90
void sub_0048FA70_0x48fa70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048FA70_0x48fa70");
#endif

    ctx->pc = 0x48fa70u;

    // 0x48fa70: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x48fa70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x48fa74: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x48fa74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48fa78: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x48fa78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x48fa7c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x48fa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x48fa80: 0x24424d48  addiu       $v0, $v0, 0x4D48
    ctx->pc = 0x48fa80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19784));
    // 0x48fa84: 0x3e00008  jr          $ra
    ctx->pc = 0x48FA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48FA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FA84u;
        // 0x48fa88: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48FA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48FA8Cu;
    // 0x48fa8c: 0x0  nop
    ctx->pc = 0x48fa8cu;
    // NOP
}
