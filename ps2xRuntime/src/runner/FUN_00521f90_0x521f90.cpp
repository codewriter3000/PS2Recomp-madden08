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

// Function: FUN_00521f90
// Address: 0x521f90 - 0x521fa8
void FUN_00521f90_0x521f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00521f90_0x521f90");
#endif

    ctx->pc = 0x521f90u;

    // 0x521f90: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x521F90u;
    {
        const bool branch_taken_0x521f90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x521f90) {
            ctx->pc = 0x521FA0u;
            goto label_521fa0;
        }
    }
    ctx->pc = 0x521F98u;
    // 0x521f98: 0x8c8200a8  lw          $v0, 0xA8($a0)
    ctx->pc = 0x521f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x521f9c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x521f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_521fa0:
    // 0x521fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x521FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521FA0u;
        // 0x521fa4: 0x8c8200a4  lw          $v0, 0xA4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521FA8u;
}
