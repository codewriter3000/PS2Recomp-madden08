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

// Function: FUN_001a9e90
// Address: 0x1a9e90 - 0x1a9eb8
void FUN_001a9e90_0x1a9e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a9e90_0x1a9e90");
#endif

    switch (ctx->pc) {
        case 0x1a9eacu: goto label_1a9eac;
        default: break;
    }

    ctx->pc = 0x1a9e90u;

    // 0x1a9e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a9e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a9e94: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x1a9e94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9e98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a9e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a9e9c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a9e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9ea0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a9ea0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9ea4: 0xc069d4c  jal         func_1A7530
    ctx->pc = 0x1A9EA4u;
    SET_GPR_U32(ctx, 31, 0x1A9EACu);
    ctx->pc = 0x1A9EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9EA4u;
    // 0x1a9ea8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7530u, 0x1A9EA4u, 0x1A9EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9EACu;
label_1a9eac:
    // 0x1a9eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a9eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9EB0u;
        // 0x1a9eb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9EB8u;
}
