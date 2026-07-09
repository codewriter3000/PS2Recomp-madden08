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

// Function: sub_005DB080
// Address: 0x5db080 - 0x5db0a0
void sub_005DB080_0x5db080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DB080_0x5db080");
#endif

    ctx->pc = 0x5db080u;

    // 0x5db080: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x5db080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5db084: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5db084u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5db088: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5db088u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5db08c: 0x8f8399f4  lw          $v1, -0x660C($gp)
    ctx->pc = 0x5db08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db090: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5db090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5db094: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB094u;
        // 0x5db098: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB09Cu;
    // 0x5db09c: 0x0  nop
    ctx->pc = 0x5db09cu;
    // NOP
}
