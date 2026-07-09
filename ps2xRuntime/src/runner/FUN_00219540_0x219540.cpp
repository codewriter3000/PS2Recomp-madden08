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

// Function: FUN_00219540
// Address: 0x219540 - 0x219560
void FUN_00219540_0x219540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00219540_0x219540");
#endif

    switch (ctx->pc) {
        case 0x219554u: goto label_219554;
        default: break;
    }

    ctx->pc = 0x219540u;

    // 0x219540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219544: 0x3c044548  lui         $a0, 0x4548
    ctx->pc = 0x219544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17736 << 16));
    // 0x219548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21954c: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x21954Cu;
    SET_GPR_U32(ctx, 31, 0x219554u);
    ctx->pc = 0x219550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21954Cu;
    // 0x219550: 0x34844353  ori         $a0, $a0, 0x4353 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17235);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x21954Cu, 0x219554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219554u;
label_219554:
    // 0x219554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219558: 0x3e00008  jr          $ra
    ctx->pc = 0x219558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219558u;
        // 0x21955c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219560u;
}
