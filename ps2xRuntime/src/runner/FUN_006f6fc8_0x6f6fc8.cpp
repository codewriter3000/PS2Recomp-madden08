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

// Function: FUN_006f6fc8
// Address: 0x6f6fc8 - 0x6f6fe8
void FUN_006f6fc8_0x6f6fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f6fc8_0x6f6fc8");
#endif

    ctx->pc = 0x6f6fc8u;

    // 0x6f6fc8: 0x8f83c758  lw          $v1, -0x38A8($gp)
    ctx->pc = 0x6f6fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952792)));
    // 0x6f6fcc: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x6f6fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x6f6fd0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f6fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f6fd4: 0x8c8429d8  lw          $a0, 0x29D8($a0)
    ctx->pc = 0x6f6fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f6fd8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x6f6fd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f6fdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6f6fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6f6fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6FE0u;
        // 0x6f6fe4: 0x94620048  lhu         $v0, 0x48($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6FE8u;
}
