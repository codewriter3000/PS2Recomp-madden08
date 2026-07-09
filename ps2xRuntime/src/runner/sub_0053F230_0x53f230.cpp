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

// Function: sub_0053F230
// Address: 0x53f230 - 0x53f250
void sub_0053F230_0x53f230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053F230_0x53f230");
#endif

    ctx->pc = 0x53f230u;

    // 0x53f230: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53f230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f234: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53F234u;
    {
        const bool branch_taken_0x53f234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53f234) {
            ctx->pc = 0x53F244u;
            goto label_53f244;
        }
    }
    ctx->pc = 0x53F23Cu;
    // 0x53f23c: 0x3e00008  jr          $ra
    ctx->pc = 0x53F23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F23Cu;
        // 0x53f240: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F244u;
label_53f244:
    // 0x53f244: 0x3e00008  jr          $ra
    ctx->pc = 0x53F244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F244u;
        // 0x53f248: 0x9442000e  lhu         $v0, 0xE($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F24Cu;
    // 0x53f24c: 0x0  nop
    ctx->pc = 0x53f24cu;
    // NOP
}
