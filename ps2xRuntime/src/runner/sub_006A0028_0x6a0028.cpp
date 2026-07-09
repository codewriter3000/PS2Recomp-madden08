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

// Function: sub_006A0028
// Address: 0x6a0028 - 0x6a0060
void sub_006A0028_0x6a0028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A0028_0x6a0028");
#endif

    ctx->pc = 0x6a0028u;

    // 0x6a0028: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x6a0028u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6a002c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6a002cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6a0030: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x6a0030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6a0034: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x6a0034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6a0038: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x6a0038u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x6a003c: 0xaf82b33c  sw          $v0, -0x4CC4($gp)
    ctx->pc = 0x6a003cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947644), GPR_U32(ctx, 2));
    // 0x6a0040: 0xaf83b340  sw          $v1, -0x4CC0($gp)
    ctx->pc = 0x6a0040u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947648), GPR_U32(ctx, 3));
    // 0x6a0044: 0xaf85b344  sw          $a1, -0x4CBC($gp)
    ctx->pc = 0x6a0044u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947652), GPR_U32(ctx, 5));
    // 0x6a0048: 0xaf86b348  sw          $a2, -0x4CB8($gp)
    ctx->pc = 0x6a0048u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947656), GPR_U32(ctx, 6));
    // 0x6a004c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A004Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A0050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A004Cu;
        // 0x6a0050: 0xaf87b34c  sw          $a3, -0x4CB4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947660), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A004Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0054u;
    // 0x6a0054: 0x0  nop
    ctx->pc = 0x6a0054u;
    // NOP
    // 0x6a0058: 0xac87000c  sw          $a3, 0xC($a0)
    ctx->pc = 0x6a0058u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
    // 0x6a005c: 0x0  nop
    ctx->pc = 0x6a005cu;
    // NOP
}
