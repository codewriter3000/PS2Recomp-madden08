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

// Function: FUN_001c6388
// Address: 0x1c6388 - 0x1c63a8
void FUN_001c6388_0x1c6388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c6388_0x1c6388");
#endif

    ctx->pc = 0x1c6388u;

    // 0x1c6388: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6388u;
    {
        const bool branch_taken_0x1c6388 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6388u;
        // 0x1c638c: 0x9382d7bc  lbu         $v0, -0x2844($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956988)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6388) {
            ctx->pc = 0x1C6394u;
            goto label_1c6394;
        }
    }
    ctx->pc = 0x1C6390u;
    // 0x1c6390: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x1c6390u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c6394:
    // 0x1c6394: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6394u;
    {
        const bool branch_taken_0x1c6394 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6394u;
        // 0x1c6398: 0x9382d7bd  lbu         $v0, -0x2843($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956989)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6394) {
            ctx->pc = 0x1C63A0u;
            goto label_1c63a0;
        }
    }
    ctx->pc = 0x1C639Cu;
    // 0x1c639c: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1c639cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c63a0:
    // 0x1c63a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C63A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C63A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C63A8u;
}
