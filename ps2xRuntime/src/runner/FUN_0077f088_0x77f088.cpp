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

// Function: FUN_0077f088
// Address: 0x77f088 - 0x77f0a0
void FUN_0077f088_0x77f088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077f088_0x77f088");
#endif

    ctx->pc = 0x77f088u;

    // 0x77f088: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77f088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77f08c: 0x94422de0  lhu         $v0, 0x2DE0($v0)
    ctx->pc = 0x77f08cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x912DE0u));
    // 0x77f090: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x77F090u;
    {
        const bool branch_taken_0x77f090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77f090) {
            ctx->pc = 0x77F094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77F090u;
            // 0x77f094: 0xa7805670  sh          $zero, 0x5670($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 22128), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77F098u;
            goto label_77f098;
        }
    }
    ctx->pc = 0x77F098u;
label_77f098:
    // 0x77f098: 0x3e00008  jr          $ra
    ctx->pc = 0x77F098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77F098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77F0A0u;
}
