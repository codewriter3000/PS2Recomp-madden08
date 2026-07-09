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

// Function: sub_00450858
// Address: 0x450858 - 0x450878
void sub_00450858_0x450858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00450858_0x450858");
#endif

    switch (ctx->pc) {
        case 0x450868u: goto label_450868;
        default: break;
    }

    ctx->pc = 0x450858u;

    // 0x450858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x450858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45085c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45085cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x450860: 0xc10f704  jal         func_43DC10
    ctx->pc = 0x450860u;
    SET_GPR_U32(ctx, 31, 0x450868u);
    ctx->pc = 0x43DC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DC10u, 0x450860u, 0x450868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450868u;
label_450868:
    // 0x450868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x450868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45086c: 0x3e00008  jr          $ra
    ctx->pc = 0x45086Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x450870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45086Cu;
        // 0x450870: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45086Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x450874u;
    // 0x450874: 0x0  nop
    ctx->pc = 0x450874u;
    // NOP
}
