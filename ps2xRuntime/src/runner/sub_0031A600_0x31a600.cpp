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

// Function: sub_0031A600
// Address: 0x31a600 - 0x31a620
void sub_0031A600_0x31a600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031A600_0x31a600");
#endif

    switch (ctx->pc) {
        case 0x31a610u: goto label_31a610;
        default: break;
    }

    ctx->pc = 0x31a600u;

    // 0x31a600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x31a600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x31a604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31a608: 0xc0c6900  jal         func_31A400
    ctx->pc = 0x31A608u;
    SET_GPR_U32(ctx, 31, 0x31A610u);
    ctx->pc = 0x31A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A400u, 0x31A608u, 0x31A610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A610u;
label_31a610:
    // 0x31a610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31a614: 0x3e00008  jr          $ra
    ctx->pc = 0x31A614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A614u;
        // 0x31a618: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A61Cu;
    // 0x31a61c: 0x0  nop
    ctx->pc = 0x31a61cu;
    // NOP
}
