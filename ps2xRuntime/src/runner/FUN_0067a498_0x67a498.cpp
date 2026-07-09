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

// Function: FUN_0067a498
// Address: 0x67a498 - 0x67a4b8
void FUN_0067a498_0x67a498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067a498_0x67a498");
#endif

    switch (ctx->pc) {
        case 0x67a4acu: goto label_67a4ac;
        default: break;
    }

    ctx->pc = 0x67a498u;

    // 0x67a498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67a498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67a49c: 0xa380a594  sb          $zero, -0x5A6C($gp)
    ctx->pc = 0x67a49cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944148), (uint8_t)GPR_U32(ctx, 0));
    // 0x67a4a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67a4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67a4a4: 0xc19e93c  jal         func_67A4F0
    ctx->pc = 0x67A4A4u;
    SET_GPR_U32(ctx, 31, 0x67A4ACu);
    ctx->pc = 0x67A4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A4F0u, 0x67A4A4u, 0x67A4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A4ACu;
label_67a4ac:
    // 0x67a4ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67a4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67a4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x67A4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A4B0u;
        // 0x67a4b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A4B8u;
}
