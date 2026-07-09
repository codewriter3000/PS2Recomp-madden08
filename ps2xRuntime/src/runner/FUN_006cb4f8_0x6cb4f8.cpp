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

// Function: FUN_006cb4f8
// Address: 0x6cb4f8 - 0x6cb520
void FUN_006cb4f8_0x6cb4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cb4f8_0x6cb4f8");
#endif

    switch (ctx->pc) {
        case 0x6cb50cu: goto label_6cb50c;
        case 0x6cb514u: goto label_6cb514;
        default: break;
    }

    ctx->pc = 0x6cb4f8u;

    // 0x6cb4f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cb4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cb4fc: 0xa780bdd4  sh          $zero, -0x422C($gp)
    ctx->pc = 0x6cb4fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950356), (uint16_t)GPR_U32(ctx, 0));
    // 0x6cb500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cb500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cb504: 0xc1b2d32  jal         func_6CB4C8
    ctx->pc = 0x6CB504u;
    SET_GPR_U32(ctx, 31, 0x6CB50Cu);
    ctx->pc = 0x6CB4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB4C8u, 0x6CB504u, 0x6CB50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB50Cu;
label_6cb50c:
    // 0x6cb50c: 0xc1b2d24  jal         func_6CB490
    ctx->pc = 0x6CB50Cu;
    SET_GPR_U32(ctx, 31, 0x6CB514u);
    ctx->pc = 0x6CB510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB50Cu;
    // 0x6cb510: 0xaf82bdd0  sw          $v0, -0x4230($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950352), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB490u, 0x6CB50Cu, 0x6CB514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB514u;
label_6cb514:
    // 0x6cb514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cb514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cb518: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB518u;
        // 0x6cb51c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB520u;
}
