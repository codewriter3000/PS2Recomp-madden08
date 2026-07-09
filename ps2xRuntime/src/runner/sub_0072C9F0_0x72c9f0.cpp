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

// Function: sub_0072C9F0
// Address: 0x72c9f0 - 0x72ca08
void sub_0072C9F0_0x72c9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072C9F0_0x72c9f0");
#endif

    ctx->pc = 0x72c9f0u;

    // 0x72c9f0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72C9F0u;
    {
        const bool branch_taken_0x72c9f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C9F0u;
        // 0x72c9f4: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c9f0) {
            ctx->pc = 0x72C9FCu;
            goto label_72c9fc;
        }
    }
    ctx->pc = 0x72C9F8u;
    // 0x72c9f8: 0x94820b22  lhu         $v0, 0xB22($a0)
    ctx->pc = 0x72c9f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2850)));
label_72c9fc:
    // 0x72c9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x72C9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72C9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72CA04u;
    // 0x72ca04: 0x0  nop
    ctx->pc = 0x72ca04u;
    // NOP
}
