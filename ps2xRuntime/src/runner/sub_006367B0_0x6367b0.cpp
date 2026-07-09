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

// Function: sub_006367B0
// Address: 0x6367b0 - 0x6367d0
void sub_006367B0_0x6367b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006367B0_0x6367b0");
#endif

    ctx->pc = 0x6367b0u;

    // 0x6367b0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x6367b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x6367b4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6367b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6367b8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x6367b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6367bc: 0x24429018  addiu       $v0, $v0, -0x6FE8
    ctx->pc = 0x6367bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938648));
    // 0x6367c0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6367c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6367c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6367C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6367C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6367C4u;
        // 0x6367c8: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6367C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6367CCu;
    // 0x6367cc: 0x0  nop
    ctx->pc = 0x6367ccu;
    // NOP
}
