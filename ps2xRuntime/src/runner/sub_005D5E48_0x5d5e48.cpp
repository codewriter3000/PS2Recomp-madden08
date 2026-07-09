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

// Function: sub_005D5E48
// Address: 0x5d5e48 - 0x5d5e70
void sub_005D5E48_0x5d5e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D5E48_0x5d5e48");
#endif

    ctx->pc = 0x5d5e48u;

    // 0x5d5e48: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x5d5e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5d5e4c: 0x8f8399b4  lw          $v1, -0x664C($gp)
    ctx->pc = 0x5d5e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
    // 0x5d5e50: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5d5e50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5d5e54: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5d5e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5d5e58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d5e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d5e5c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5d5e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d5e60: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5d5e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5d5e64: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5E64u;
        // 0x5d5e68: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5E6Cu;
    // 0x5d5e6c: 0x0  nop
    ctx->pc = 0x5d5e6cu;
    // NOP
}
