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

// Function: FUN_00748b90
// Address: 0x748b90 - 0x748bb0
void FUN_00748b90_0x748b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748b90_0x748b90");
#endif

    switch (ctx->pc) {
        case 0x748ba4u: goto label_748ba4;
        default: break;
    }

    ctx->pc = 0x748b90u;

    // 0x748b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748b94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x748b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748b9c: 0xc1d22c6  jal         func_748B18
    ctx->pc = 0x748B9Cu;
    SET_GPR_U32(ctx, 31, 0x748BA4u);
    ctx->pc = 0x748BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748B9Cu;
    // 0x748ba0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748B18u, 0x748B9Cu, 0x748BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748BA4u;
label_748ba4:
    // 0x748ba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x748BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748BA8u;
        // 0x748bac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748BB0u;
}
