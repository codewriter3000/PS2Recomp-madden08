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

// Function: FUN_006c2d48
// Address: 0x6c2d48 - 0x6c2d70
void FUN_006c2d48_0x6c2d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c2d48_0x6c2d48");
#endif

    ctx->pc = 0x6c2d48u;

    // 0x6c2d48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6c2d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6c2d4c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C2D4Cu;
    {
        const bool branch_taken_0x6c2d4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2D4Cu;
        // 0x6c2d50: 0x24020071  addiu       $v0, $zero, 0x71 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2d4c) {
            ctx->pc = 0x6C2D60u;
            goto label_6c2d60;
        }
    }
    ctx->pc = 0x6C2D54u;
    // 0x6c2d54: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x6c2d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6c2d58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C2D58u;
    {
        const bool branch_taken_0x6c2d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2D58u;
        // 0x6c2d5c: 0x2403008f  addiu       $v1, $zero, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2d58) {
            ctx->pc = 0x6C2D64u;
            goto label_6c2d64;
        }
    }
    ctx->pc = 0x6C2D60u;
label_6c2d60:
    // 0x6c2d60: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6c2d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6c2d64:
    // 0x6c2d64: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2d64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2d68: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2D68u;
        // 0x6c2d6c: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2D70u;
}
