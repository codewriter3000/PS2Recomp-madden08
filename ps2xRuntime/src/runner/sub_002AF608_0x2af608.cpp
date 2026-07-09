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

// Function: sub_002AF608
// Address: 0x2af608 - 0x2af628
void sub_002AF608_0x2af608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AF608_0x2af608");
#endif

    switch (ctx->pc) {
        case 0x2af618u: goto label_2af618;
        default: break;
    }

    ctx->pc = 0x2af608u;

    // 0x2af608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2af608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2af60c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2af60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2af610: 0xc0abd4e  jal         func_2AF538
    ctx->pc = 0x2AF610u;
    SET_GPR_U32(ctx, 31, 0x2AF618u);
    ctx->pc = 0x2AF538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF538u, 0x2AF610u, 0x2AF618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF618u;
label_2af618:
    // 0x2af618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2af618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af61c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF61Cu;
        // 0x2af620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF624u;
    // 0x2af624: 0x0  nop
    ctx->pc = 0x2af624u;
    // NOP
}
