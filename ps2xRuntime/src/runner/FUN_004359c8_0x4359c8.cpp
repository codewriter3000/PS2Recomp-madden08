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

// Function: FUN_004359c8
// Address: 0x4359c8 - 0x4359f8
void FUN_004359c8_0x4359c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004359c8_0x4359c8");
#endif

    ctx->pc = 0x4359c8u;

    // 0x4359c8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4359c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4359cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4359ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4359d0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x4359d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4359d4: 0x244286dc  addiu       $v0, $v0, -0x7924
    ctx->pc = 0x4359d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936284));
    // 0x4359d8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x4359d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4359dc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4359dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4359e0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x4359e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x4359e4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4359e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4359e8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x4359e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x4359ec: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x4359ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4359f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4359F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4359F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4359F0u;
        // 0x4359f4: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4359F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4359F8u;
}
