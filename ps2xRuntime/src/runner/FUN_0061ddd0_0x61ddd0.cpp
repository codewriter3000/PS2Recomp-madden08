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

// Function: FUN_0061ddd0
// Address: 0x61ddd0 - 0x61ddf0
void FUN_0061ddd0_0x61ddd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061ddd0_0x61ddd0");
#endif

    switch (ctx->pc) {
        case 0x61dde0u: goto label_61dde0;
        default: break;
    }

    ctx->pc = 0x61ddd0u;

    // 0x61ddd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61ddd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61ddd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61ddd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61ddd8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x61DDD8u;
    SET_GPR_U32(ctx, 31, 0x61DDE0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x61DDD8u, 0x61DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DDE0u;
label_61dde0:
    // 0x61dde0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61dde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61dde4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x61dde4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x61dde8: 0x3e00008  jr          $ra
    ctx->pc = 0x61DDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61DDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DDE8u;
        // 0x61ddec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61DDE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61DDF0u;
}
