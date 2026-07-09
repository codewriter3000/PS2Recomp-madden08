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

// Function: FUN_00305b38
// Address: 0x305b38 - 0x305b60
void FUN_00305b38_0x305b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00305b38_0x305b38");
#endif

    ctx->pc = 0x305b38u;

    // 0x305b38: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x305b38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x305b3c: 0x8ca21e48  lw          $v0, 0x1E48($a1)
    ctx->pc = 0x305b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x891E48u));
    // 0x305b40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x305B40u;
    {
        const bool branch_taken_0x305b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x305B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305B40u;
        // 0x305b44: 0x2483fff8  addiu       $v1, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305b40) {
            ctx->pc = 0x305B50u;
            goto label_305b50;
        }
    }
    ctx->pc = 0x305B48u;
    // 0x305b48: 0xac44fff8  sw          $a0, -0x8($v0)
    ctx->pc = 0x305b48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294967288), GPR_U32(ctx, 4));
    // 0x305b4c: 0x8ca21e48  lw          $v0, 0x1E48($a1)
    ctx->pc = 0x305b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7752)));
label_305b50:
    // 0x305b50: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x305b50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x305b54: 0xac80fff8  sw          $zero, -0x8($a0)
    ctx->pc = 0x305b54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967288), GPR_U32(ctx, 0));
    // 0x305b58: 0x3e00008  jr          $ra
    ctx->pc = 0x305B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x305B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305B58u;
        // 0x305b5c: 0xaca41e48  sw          $a0, 0x1E48($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 7752), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x305B60u;
}
