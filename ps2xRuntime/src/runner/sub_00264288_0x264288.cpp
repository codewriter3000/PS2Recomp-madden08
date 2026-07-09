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

// Function: sub_00264288
// Address: 0x264288 - 0x2642a8
void sub_00264288_0x264288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00264288_0x264288");
#endif

    switch (ctx->pc) {
        case 0x264298u: goto label_264298;
        default: break;
    }

    ctx->pc = 0x264288u;

    // 0x264288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x264288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26428c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26428cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x264290: 0xc0996b6  jal         func_265AD8
    ctx->pc = 0x264290u;
    SET_GPR_U32(ctx, 31, 0x264298u);
    ctx->pc = 0x265AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265AD8u, 0x264290u, 0x264298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264298u;
label_264298:
    // 0x264298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26429c: 0x3e00008  jr          $ra
    ctx->pc = 0x26429Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2642A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26429Cu;
        // 0x2642a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26429Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2642A4u;
    // 0x2642a4: 0x0  nop
    ctx->pc = 0x2642a4u;
    // NOP
}
