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

// Function: FUN_005349b8
// Address: 0x5349b8 - 0x5349e0
void FUN_005349b8_0x5349b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005349b8_0x5349b8");
#endif

    switch (ctx->pc) {
        case 0x5349d4u: goto label_5349d4;
        default: break;
    }

    ctx->pc = 0x5349b8u;

    // 0x5349b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5349b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5349bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5349bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5349c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5349c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5349c4: 0xa3828dda  sb          $v0, -0x7226($gp)
    ctx->pc = 0x5349c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938074), (uint8_t)GPR_U32(ctx, 2));
    // 0x5349c8: 0xa3808dd9  sb          $zero, -0x7227($gp)
    ctx->pc = 0x5349c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938073), (uint8_t)GPR_U32(ctx, 0));
    // 0x5349cc: 0xc14d22a  jal         func_5348A8
    ctx->pc = 0x5349CCu;
    SET_GPR_U32(ctx, 31, 0x5349D4u);
    ctx->pc = 0x5349D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5349CCu;
    // 0x5349d0: 0xa7808ddc  sh          $zero, -0x7224($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938076), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5348A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5348A8u, 0x5349CCu, 0x5349D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5349D4u;
label_5349d4:
    // 0x5349d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5349d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5349d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5349D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5349DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5349D8u;
        // 0x5349dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5349D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5349E0u;
}
