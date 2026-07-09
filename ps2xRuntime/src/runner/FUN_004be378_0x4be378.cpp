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

// Function: FUN_004be378
// Address: 0x4be378 - 0x4be394
void FUN_004be378_0x4be378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004be378_0x4be378");
#endif

    switch (ctx->pc) {
        case 0x4be388u: goto label_4be388;
        default: break;
    }

    ctx->pc = 0x4be378u;

    // 0x4be378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4be378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4be37c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4be37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4be380: 0xc12f6aa  jal         func_4BDAA8
    ctx->pc = 0x4BE380u;
    SET_GPR_U32(ctx, 31, 0x4BE388u);
    ctx->pc = 0x4BDAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BDAA8u, 0x4BE380u, 0x4BE388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE388u;
label_4be388:
    // 0x4be388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4be388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4be38c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE38Cu;
        // 0x4be390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE394u;
}
