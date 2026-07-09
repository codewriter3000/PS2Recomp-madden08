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

// Function: FUN_00789718
// Address: 0x789718 - 0x789728
void FUN_00789718_0x789718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00789718_0x789718");
#endif

    ctx->pc = 0x789718u;

    // 0x789718: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x789718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x78971c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78971cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789720: 0x3e00008  jr          $ra
    ctx->pc = 0x789720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789720u;
        // 0x789724: 0xac644c8c  sw          $a0, 0x4C8C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 19596), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789728u;
}
