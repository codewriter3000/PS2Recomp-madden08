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

// Function: FUN_00479c60
// Address: 0x479c60 - 0x479c80
void FUN_00479c60_0x479c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479c60_0x479c60");
#endif

    ctx->pc = 0x479c60u;

    // 0x479c60: 0x8f828360  lw          $v0, -0x7CA0($gp)
    ctx->pc = 0x479c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x479c64: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x479c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x479c68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x479C68u;
    {
        const bool branch_taken_0x479c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x479C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479C68u;
        // 0x479c6c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x479c68) {
            ctx->pc = 0x479C78u;
            goto label_479c78;
        }
    }
    ctx->pc = 0x479C70u;
    // 0x479c70: 0xa4451cfa  sh          $a1, 0x1CFA($v0)
    ctx->pc = 0x479c70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 7418), (uint16_t)GPR_U32(ctx, 5));
    // 0x479c74: 0xa0441cf8  sb          $a0, 0x1CF8($v0)
    ctx->pc = 0x479c74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7416), (uint8_t)GPR_U32(ctx, 4));
label_479c78:
    // 0x479c78: 0x3e00008  jr          $ra
    ctx->pc = 0x479C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479C80u;
}
