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

// Function: sub_0047D1F0
// Address: 0x47d1f0 - 0x47d210
void sub_0047D1F0_0x47d1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047D1F0_0x47d1f0");
#endif

    ctx->pc = 0x47d1f0u;

    // 0x47d1f0: 0x8f828374  lw          $v0, -0x7C8C($gp)
    ctx->pc = 0x47d1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935412)));
    // 0x47d1f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x47D1F4u;
    {
        const bool branch_taken_0x47d1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47d1f4) {
            ctx->pc = 0x47D204u;
            goto label_47d204;
        }
    }
    ctx->pc = 0x47D1FCu;
    // 0x47d1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x47D1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47D200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D1FCu;
        // 0x47d200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47D1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47D204u;
label_47d204:
    // 0x47d204: 0x3e00008  jr          $ra
    ctx->pc = 0x47D204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D204u;
        // 0x47d208: 0x904200a4  lbu         $v0, 0xA4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47D204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47D20Cu;
    // 0x47d20c: 0x0  nop
    ctx->pc = 0x47d20cu;
    // NOP
}
