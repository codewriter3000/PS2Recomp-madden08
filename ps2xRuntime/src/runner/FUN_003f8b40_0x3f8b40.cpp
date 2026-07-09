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

// Function: FUN_003f8b40
// Address: 0x3f8b40 - 0x3f8b68
void FUN_003f8b40_0x3f8b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f8b40_0x3f8b40");
#endif

    ctx->pc = 0x3f8b40u;

    // 0x3f8b40: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x3f8b40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3f8b44: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F8B44u;
    {
        const bool branch_taken_0x3f8b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8B44u;
        // 0x3f8b48: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8b44) {
            ctx->pc = 0x3F8B60u;
            goto label_3f8b60;
        }
    }
    ctx->pc = 0x3F8B4Cu;
    // 0x3f8b4c: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x3f8b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x3f8b50: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x3f8b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3f8b54: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x3f8b54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3f8b58: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F8B58u;
    {
        const bool branch_taken_0x3f8b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f8b58) {
            ctx->pc = 0x3F8B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8B58u;
            // 0x3f8b5c: 0xa0400004  sb          $zero, 0x4($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8B60u;
            goto label_3f8b60;
        }
    }
    ctx->pc = 0x3F8B60u;
label_3f8b60:
    // 0x3f8b60: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8B68u;
}
