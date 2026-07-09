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

// Function: sub_00289208
// Address: 0x289208 - 0x289228
void sub_00289208_0x289208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289208_0x289208");
#endif

    switch (ctx->pc) {
        case 0x289218u: goto label_289218;
        default: break;
    }

    ctx->pc = 0x289208u;

    // 0x289208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x289208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28920c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28920cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x289210: 0xc1b8c96  jal         func_6E3258
    ctx->pc = 0x289210u;
    SET_GPR_U32(ctx, 31, 0x289218u);
    ctx->pc = 0x6E3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3258u, 0x289210u, 0x289218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289218u;
label_289218:
    // 0x289218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x289218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28921c: 0x3e00008  jr          $ra
    ctx->pc = 0x28921Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28921Cu;
        // 0x289220: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28921Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289224u;
    // 0x289224: 0x0  nop
    ctx->pc = 0x289224u;
    // NOP
}
