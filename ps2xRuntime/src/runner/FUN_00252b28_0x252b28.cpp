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

// Function: FUN_00252b28
// Address: 0x252b28 - 0x252b50
void FUN_00252b28_0x252b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00252b28_0x252b28");
#endif

    ctx->pc = 0x252b28u;

    // 0x252b28: 0x8f85e688  lw          $a1, -0x1978($gp)
    ctx->pc = 0x252b28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
    // 0x252b2c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x252b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x252b30: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x252b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x252b34: 0x8ca30028  lw          $v1, 0x28($a1)
    ctx->pc = 0x252b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x252b38: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x252b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x252b3c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x252B3Cu;
    {
        const bool branch_taken_0x252b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x252B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252B3Cu;
        // 0x252b40: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252b3c) {
            ctx->pc = 0x252B48u;
            goto label_252b48;
        }
    }
    ctx->pc = 0x252B44u;
    // 0x252b44: 0x8ca6002c  lw          $a2, 0x2C($a1)
    ctx->pc = 0x252b44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_252b48:
    // 0x252b48: 0x3e00008  jr          $ra
    ctx->pc = 0x252B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252B48u;
        // 0x252b4c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252B50u;
}
