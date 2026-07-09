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

// Function: FUN_00670170
// Address: 0x670170 - 0x670190
void FUN_00670170_0x670170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00670170_0x670170");
#endif

    switch (ctx->pc) {
        case 0x670184u: goto label_670184;
        default: break;
    }

    ctx->pc = 0x670170u;

    // 0x670170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x670170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x670174: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x670174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x670178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67017c: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x67017Cu;
    SET_GPR_U32(ctx, 31, 0x670184u);
    ctx->pc = 0x670180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67017Cu;
    // 0x670180: 0x34845845  ori         $a0, $a0, 0x5845 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x67017Cu, 0x670184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670184u;
label_670184:
    // 0x670184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670188: 0x3e00008  jr          $ra
    ctx->pc = 0x670188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670188u;
        // 0x67018c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670190u;
}
