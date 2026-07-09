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

// Function: sub_002D9120
// Address: 0x2d9120 - 0x2d9140
void sub_002D9120_0x2d9120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9120_0x2d9120");
#endif

    switch (ctx->pc) {
        case 0x2d9130u: goto label_2d9130;
        default: break;
    }

    ctx->pc = 0x2d9120u;

    // 0x2d9120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d9120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d9124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d9124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d9128: 0xc0b6208  jal         func_2D8820
    ctx->pc = 0x2D9128u;
    SET_GPR_U32(ctx, 31, 0x2D9130u);
    ctx->pc = 0x2D8820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8820u, 0x2D9128u, 0x2D9130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9130u;
label_2d9130:
    // 0x2d9130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d9130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d9134: 0x3e00008  jr          $ra
    ctx->pc = 0x2D9134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D9138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9134u;
        // 0x2d9138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D913Cu;
    // 0x2d913c: 0x0  nop
    ctx->pc = 0x2d913cu;
    // NOP
}
