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

// Function: sub_005D5DB0
// Address: 0x5d5db0 - 0x5d5dd8
void sub_005D5DB0_0x5d5db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D5DB0_0x5d5db0");
#endif

    ctx->pc = 0x5d5db0u;

    // 0x5d5db0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x5d5db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5d5db4: 0x8f8299b4  lw          $v0, -0x664C($gp)
    ctx->pc = 0x5d5db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
    // 0x5d5db8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x5d5db8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5d5dbc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5d5dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5d5dc0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5d5dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5d5dc4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5d5dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5d5dc8: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x5d5dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    // 0x5d5dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5DCCu;
        // 0x5d5dd0: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5DD4u;
    // 0x5d5dd4: 0x0  nop
    ctx->pc = 0x5d5dd4u;
    // NOP
}
