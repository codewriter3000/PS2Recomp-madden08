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

// Function: FUN_00702058
// Address: 0x702058 - 0x702070
void FUN_00702058_0x702058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00702058_0x702058");
#endif

    ctx->pc = 0x702058u;

    // 0x702058: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x702058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x70205c: 0x90422af5  lbu         $v0, 0x2AF5($v0)
    ctx->pc = 0x70205cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912AF5u));
    // 0x702060: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x702060u;
    {
        const bool branch_taken_0x702060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x702060) {
            ctx->pc = 0x702064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x702060u;
            // 0x702064: 0xa3805385  sb          $zero, 0x5385($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 21381), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x702068u;
            goto label_702068;
        }
    }
    ctx->pc = 0x702068u;
label_702068:
    // 0x702068: 0x3e00008  jr          $ra
    ctx->pc = 0x702068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x702068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x702070u;
}
