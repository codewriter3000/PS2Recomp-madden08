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

// Function: FUN_0068b998
// Address: 0x68b998 - 0x68b9c0
void FUN_0068b998_0x68b998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068b998_0x68b998");
#endif

    ctx->pc = 0x68b998u;

    // 0x68b998: 0x9382ae58  lbu         $v0, -0x51A8($gp)
    ctx->pc = 0x68b998u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946392)));
    // 0x68b99c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x68B99Cu;
    {
        const bool branch_taken_0x68b99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B99Cu;
        // 0x68b9a0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b99c) {
            ctx->pc = 0x68B9B8u;
            goto label_68b9b8;
        }
    }
    ctx->pc = 0x68B9A4u;
    // 0x68b9a4: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x68b9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x68b9a8: 0x2442b5e0  addiu       $v0, $v0, -0x4A20
    ctx->pc = 0x68b9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948320));
    // 0x68b9ac: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x68b9acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x68b9b0: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x68b9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x68b9b4: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x68b9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
label_68b9b8:
    // 0x68b9b8: 0x3e00008  jr          $ra
    ctx->pc = 0x68B9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B9C0u;
}
