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

// Function: sub_00596BA8
// Address: 0x596ba8 - 0x596bc8
void sub_00596BA8_0x596ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00596BA8_0x596ba8");
#endif

    switch (ctx->pc) {
        case 0x596bb8u: goto label_596bb8;
        default: break;
    }

    ctx->pc = 0x596ba8u;

    // 0x596ba8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x596ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x596bac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x596bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x596bb0: 0xc165a42  jal         func_596908
    ctx->pc = 0x596BB0u;
    SET_GPR_U32(ctx, 31, 0x596BB8u);
    ctx->pc = 0x596908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596908u, 0x596BB0u, 0x596BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596BB8u;
label_596bb8:
    // 0x596bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x596bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x596bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x596BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596BBCu;
        // 0x596bc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596BC4u;
    // 0x596bc4: 0x0  nop
    ctx->pc = 0x596bc4u;
    // NOP
}
