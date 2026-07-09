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

// Function: sub_005C6158
// Address: 0x5c6158 - 0x5c6178
void sub_005C6158_0x5c6158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C6158_0x5c6158");
#endif

    switch (ctx->pc) {
        case 0x5c6168u: goto label_5c6168;
        default: break;
    }

    ctx->pc = 0x5c6158u;

    // 0x5c6158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c6158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c615c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c615cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c6160: 0xc182a82  jal         func_60AA08
    ctx->pc = 0x5C6160u;
    SET_GPR_U32(ctx, 31, 0x5C6168u);
    ctx->pc = 0x60AA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60AA08u, 0x5C6160u, 0x5C6168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6168u;
label_5c6168:
    // 0x5c6168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c6168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c616c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C616Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C6170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C616Cu;
        // 0x5c6170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C616Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C6174u;
    // 0x5c6174: 0x0  nop
    ctx->pc = 0x5c6174u;
    // NOP
}
