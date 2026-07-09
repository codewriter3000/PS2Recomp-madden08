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

// Function: FUN_0079c840
// Address: 0x79c840 - 0x79c868
void FUN_0079c840_0x79c840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079c840_0x79c840");
#endif

    switch (ctx->pc) {
        case 0x79c85cu: goto label_79c85c;
        default: break;
    }

    ctx->pc = 0x79c840u;

    // 0x79c840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79c840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79c844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79c844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79c848: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x79c848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x79c84c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79C84Cu;
    {
        const bool branch_taken_0x79c84c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C84Cu;
        // 0x79c850: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c84c) {
            ctx->pc = 0x79C860u;
            goto label_79c860;
        }
    }
    ctx->pc = 0x79C854u;
    // 0x79c854: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x79C854u;
    SET_GPR_U32(ctx, 31, 0x79C85Cu);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x79C854u, 0x79C85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79C85Cu;
label_79c85c:
    // 0x79c85c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79c85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79c860:
    // 0x79c860: 0x3e00008  jr          $ra
    ctx->pc = 0x79C860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C860u;
        // 0x79c864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C868u;
}
