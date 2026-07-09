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

// Function: FUN_00521fa8
// Address: 0x521fa8 - 0x521fc0
void FUN_00521fa8_0x521fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00521fa8_0x521fa8");
#endif

    ctx->pc = 0x521fa8u;

    // 0x521fa8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x521FA8u;
    {
        const bool branch_taken_0x521fa8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x521fa8) {
            ctx->pc = 0x521FB8u;
            goto label_521fb8;
        }
    }
    ctx->pc = 0x521FB0u;
    // 0x521fb0: 0x8c8200b0  lw          $v0, 0xB0($a0)
    ctx->pc = 0x521fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x521fb4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x521fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_521fb8:
    // 0x521fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x521FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521FB8u;
        // 0x521fbc: 0x8c8200ac  lw          $v0, 0xAC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521FC0u;
}
