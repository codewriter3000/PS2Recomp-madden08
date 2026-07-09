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

// Function: FUN_005ce660
// Address: 0x5ce660 - 0x5ce680
void FUN_005ce660_0x5ce660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ce660_0x5ce660");
#endif

    switch (ctx->pc) {
        case 0x5ce674u: goto label_5ce674;
        default: break;
    }

    ctx->pc = 0x5ce660u;

    // 0x5ce660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ce660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ce664: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ce664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ce668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ce668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ce66c: 0xc173986  jal         func_5CE618
    ctx->pc = 0x5CE66Cu;
    SET_GPR_U32(ctx, 31, 0x5CE674u);
    ctx->pc = 0x5CE670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE66Cu;
    // 0x5ce670: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CE618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CE618u, 0x5CE66Cu, 0x5CE674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE674u;
label_5ce674:
    // 0x5ce674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ce674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ce678: 0x3e00008  jr          $ra
    ctx->pc = 0x5CE678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CE67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE678u;
        // 0x5ce67c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CE678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CE680u;
}
