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

// Function: FUN_00605af0
// Address: 0x605af0 - 0x605b08
void FUN_00605af0_0x605af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00605af0_0x605af0");
#endif

    ctx->pc = 0x605af0u;

    // 0x605af0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x605af0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x605af4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x605af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x605af8: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x605AF8u;
    {
        const bool branch_taken_0x605af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x605af8) {
            ctx->pc = 0x605AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x605AF8u;
            // 0x605afc: 0xac850400  sw          $a1, 0x400($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 1024), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x605B00u;
            goto label_605b00;
        }
    }
    ctx->pc = 0x605B00u;
label_605b00:
    // 0x605b00: 0x3e00008  jr          $ra
    ctx->pc = 0x605B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x605B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x605B08u;
}
