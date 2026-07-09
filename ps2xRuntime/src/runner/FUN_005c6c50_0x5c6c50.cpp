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

// Function: FUN_005c6c50
// Address: 0x5c6c50 - 0x5c6c70
void FUN_005c6c50_0x5c6c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c6c50_0x5c6c50");
#endif

    ctx->pc = 0x5c6c50u;

    // 0x5c6c50: 0x8f8398f8  lw          $v1, -0x6708($gp)
    ctx->pc = 0x5c6c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6c54: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x5c6c54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x5c6c58: 0x90620103  lbu         $v0, 0x103($v1)
    ctx->pc = 0x5c6c58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 259)));
    // 0x5c6c5c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C6C5Cu;
    {
        const bool branch_taken_0x5c6c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6C5Cu;
        // 0x5c6c60: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6c5c) {
            ctx->pc = 0x5C6C68u;
            goto label_5c6c68;
        }
    }
    ctx->pc = 0x5C6C64u;
    // 0x5c6c64: 0xa0640102  sb          $a0, 0x102($v1)
    ctx->pc = 0x5c6c64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 258), (uint8_t)GPR_U32(ctx, 4));
label_5c6c68:
    // 0x5c6c68: 0x3e00008  jr          $ra
    ctx->pc = 0x5C6C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C6C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C6C70u;
}
