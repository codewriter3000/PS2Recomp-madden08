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

// Function: FUN_003dabd8
// Address: 0x3dabd8 - 0x3dabf8
void FUN_003dabd8_0x3dabd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dabd8_0x3dabd8");
#endif

    ctx->pc = 0x3dabd8u;

    // 0x3dabd8: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x3dabd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x3dabdc: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3DABDCu;
    {
        const bool branch_taken_0x3dabdc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3DABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DABDCu;
        // 0x3dabe0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dabdc) {
            ctx->pc = 0x3DABE8u;
            goto label_3dabe8;
        }
    }
    ctx->pc = 0x3DABE4u;
    // 0x3dabe4: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x3dabe4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_3dabe8:
    // 0x3dabe8: 0xac870034  sw          $a3, 0x34($a0)
    ctx->pc = 0x3dabe8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 7));
    // 0x3dabec: 0xac850030  sw          $a1, 0x30($a0)
    ctx->pc = 0x3dabecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 5));
    // 0x3dabf0: 0x3e00008  jr          $ra
    ctx->pc = 0x3DABF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DABF0u;
        // 0x3dabf4: 0xac86002c  sw          $a2, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DABF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DABF8u;
}
