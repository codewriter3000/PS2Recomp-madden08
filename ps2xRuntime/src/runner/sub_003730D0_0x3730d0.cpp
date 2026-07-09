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

// Function: sub_003730D0
// Address: 0x3730d0 - 0x3730f0
void sub_003730D0_0x3730d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003730D0_0x3730d0");
#endif

    ctx->pc = 0x3730d0u;

    // 0x3730d0: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3730D0u;
    {
        const bool branch_taken_0x3730d0 = (GPR_S32(ctx, 5) >= 0);
        if (branch_taken_0x3730d0) {
            ctx->pc = 0x3730E4u;
            goto label_3730e4;
        }
    }
    ctx->pc = 0x3730D8u;
    // 0x3730d8: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x3730d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x3730dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3730DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3730E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3730DCu;
        // 0x3730e0: 0xac86001c  sw          $a2, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3730DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3730E4u;
label_3730e4:
    // 0x3730e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3730E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3730E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3730E4u;
        // 0x3730e8: 0xac850014  sw          $a1, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3730E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3730ECu;
    // 0x3730ec: 0x0  nop
    ctx->pc = 0x3730ecu;
    // NOP
}
