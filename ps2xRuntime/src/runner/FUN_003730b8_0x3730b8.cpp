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

// Function: FUN_003730b8
// Address: 0x3730b8 - 0x3730d0
void FUN_003730b8_0x3730b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003730b8_0x3730b8");
#endif

    ctx->pc = 0x3730b8u;

    // 0x3730b8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3730B8u;
    {
        const bool branch_taken_0x3730b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3730b8) {
            ctx->pc = 0x3730C8u;
            goto label_3730c8;
        }
    }
    ctx->pc = 0x3730C0u;
    // 0x3730c0: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x3730c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x3730c4: 0xac860018  sw          $a2, 0x18($a0)
    ctx->pc = 0x3730c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 6));
label_3730c8:
    // 0x3730c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3730C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3730C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3730D0u;
}
