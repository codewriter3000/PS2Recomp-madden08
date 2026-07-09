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

// Function: sub_002D63F8
// Address: 0x2d63f8 - 0x2d6418
void sub_002D63F8_0x2d63f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D63F8_0x2d63f8");
#endif

    switch (ctx->pc) {
        case 0x2d6408u: goto label_2d6408;
        default: break;
    }

    ctx->pc = 0x2d63f8u;

    // 0x2d63f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d63f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d63fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d63fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d6400: 0xc0c16cc  jal         func_305B30
    ctx->pc = 0x2D6400u;
    SET_GPR_U32(ctx, 31, 0x2D6408u);
    ctx->pc = 0x305B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305B30u, 0x2D6400u, 0x2D6408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6408u;
label_2d6408:
    // 0x2d6408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d6408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d640c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D640Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D640Cu;
        // 0x2d6410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D640Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6414u;
    // 0x2d6414: 0x0  nop
    ctx->pc = 0x2d6414u;
    // NOP
}
