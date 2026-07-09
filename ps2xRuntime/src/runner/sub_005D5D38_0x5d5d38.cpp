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

// Function: sub_005D5D38
// Address: 0x5d5d38 - 0x5d5d60
void sub_005D5D38_0x5d5d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D5D38_0x5d5d38");
#endif

    ctx->pc = 0x5d5d38u;

    // 0x5d5d38: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x5d5d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5d5d3c: 0x8f8399b4  lw          $v1, -0x664C($gp)
    ctx->pc = 0x5d5d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
    // 0x5d5d40: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5d5d40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5d5d44: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5d5d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5d5d48: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D5D48u;
    {
        const bool branch_taken_0x5d5d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5D48u;
        // 0x5d5d4c: 0x641021  addu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5d48) {
            ctx->pc = 0x5D5D54u;
            goto label_5d5d54;
        }
    }
    ctx->pc = 0x5D5D50u;
    // 0x5d5d50: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5d5d50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_5d5d54:
    // 0x5d5d54: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5D5Cu;
    // 0x5d5d5c: 0x0  nop
    ctx->pc = 0x5d5d5cu;
    // NOP
}
