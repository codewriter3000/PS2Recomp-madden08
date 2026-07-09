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

// Function: FUN_006106d0
// Address: 0x6106d0 - 0x6106f0
void FUN_006106d0_0x6106d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006106d0_0x6106d0");
#endif

    ctx->pc = 0x6106d0u;

    // 0x6106d0: 0x90830b30  lbu         $v1, 0xB30($a0)
    ctx->pc = 0x6106d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x6106d4: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x6106d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x6106d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6106D8u;
    {
        const bool branch_taken_0x6106d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6106DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6106D8u;
        // 0x6106dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6106d8) {
            ctx->pc = 0x6106E8u;
            goto label_6106e8;
        }
    }
    ctx->pc = 0x6106E0u;
    // 0x6106e0: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x6106e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x6106e4: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x6106e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_6106e8:
    // 0x6106e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6106E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6106ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6106E8u;
        // 0x6106ec: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6106E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6106F0u;
}
