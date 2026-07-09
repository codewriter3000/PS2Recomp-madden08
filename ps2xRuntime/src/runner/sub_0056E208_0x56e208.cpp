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

// Function: sub_0056E208
// Address: 0x56e208 - 0x56e238
void sub_0056E208_0x56e208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056E208_0x56e208");
#endif

    switch (ctx->pc) {
        case 0x56e218u: goto label_56e218;
        case 0x56e220u: goto label_56e220;
        case 0x56e228u: goto label_56e228;
        default: break;
    }

    ctx->pc = 0x56e208u;

    // 0x56e208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x56e208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x56e20c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56e20cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56e210: 0xc175cd6  jal         func_5D7358
    ctx->pc = 0x56E210u;
    SET_GPR_U32(ctx, 31, 0x56E218u);
    ctx->pc = 0x5D7358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7358u, 0x56E210u, 0x56E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E218u;
label_56e218:
    // 0x56e218: 0xc15b810  jal         func_56E040
    ctx->pc = 0x56E218u;
    SET_GPR_U32(ctx, 31, 0x56E220u);
    ctx->pc = 0x56E040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E040u, 0x56E218u, 0x56E220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E220u;
label_56e220:
    // 0x56e220: 0xc15b880  jal         func_56E200
    ctx->pc = 0x56E220u;
    SET_GPR_U32(ctx, 31, 0x56E228u);
    ctx->pc = 0x56E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E200u, 0x56E220u, 0x56E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E228u;
label_56e228:
    // 0x56e228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56e228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56e22c: 0x3e00008  jr          $ra
    ctx->pc = 0x56E22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E22Cu;
        // 0x56e230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56E22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56E234u;
    // 0x56e234: 0x0  nop
    ctx->pc = 0x56e234u;
    // NOP
}
