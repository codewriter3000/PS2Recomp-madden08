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

// Function: FUN_0054a130
// Address: 0x54a130 - 0x54a148
void FUN_0054a130_0x54a130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054a130_0x54a130");
#endif

    ctx->pc = 0x54a130u;

    // 0x54a130: 0x240300cc  addiu       $v1, $zero, 0xCC
    ctx->pc = 0x54a130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    // 0x54a134: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x54a134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x54a138: 0x8c422768  lw          $v0, 0x2768($v0)
    ctx->pc = 0x54a138u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912768u));
    // 0x54a13c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x54a13cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54a140: 0x3e00008  jr          $ra
    ctx->pc = 0x54A140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A140u;
        // 0x54a144: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A148u;
}
