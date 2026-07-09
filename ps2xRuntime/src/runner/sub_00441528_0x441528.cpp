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

// Function: sub_00441528
// Address: 0x441528 - 0x441548
void sub_00441528_0x441528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00441528_0x441528");
#endif

    switch (ctx->pc) {
        case 0x441538u: goto label_441538;
        default: break;
    }

    ctx->pc = 0x441528u;

    // 0x441528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x441528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44152c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44152cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x441530: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x441530u;
    SET_GPR_U32(ctx, 31, 0x441538u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x441530u, 0x441538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441538u;
label_441538:
    // 0x441538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44153c: 0x3e00008  jr          $ra
    ctx->pc = 0x44153Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44153Cu;
        // 0x441540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44153Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441544u;
    // 0x441544: 0x0  nop
    ctx->pc = 0x441544u;
    // NOP
}
