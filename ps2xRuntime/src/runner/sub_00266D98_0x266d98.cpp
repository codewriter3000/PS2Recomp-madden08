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

// Function: sub_00266D98
// Address: 0x266d98 - 0x266db8
void sub_00266D98_0x266d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266D98_0x266d98");
#endif

    switch (ctx->pc) {
        case 0x266da8u: goto label_266da8;
        default: break;
    }

    ctx->pc = 0x266d98u;

    // 0x266d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266d9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266da0: 0xc0997d2  jal         func_265F48
    ctx->pc = 0x266DA0u;
    SET_GPR_U32(ctx, 31, 0x266DA8u);
    ctx->pc = 0x265F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F48u, 0x266DA0u, 0x266DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266DA8u;
label_266da8:
    // 0x266da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266dac: 0x3e00008  jr          $ra
    ctx->pc = 0x266DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266DACu;
        // 0x266db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266DB4u;
    // 0x266db4: 0x0  nop
    ctx->pc = 0x266db4u;
    // NOP
}
