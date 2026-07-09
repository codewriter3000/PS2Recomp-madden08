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

// Function: FUN_0079b1e8
// Address: 0x79b1e8 - 0x79b208
void FUN_0079b1e8_0x79b1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079b1e8_0x79b1e8");
#endif

    switch (ctx->pc) {
        case 0x79b1f8u: goto label_79b1f8;
        default: break;
    }

    ctx->pc = 0x79b1e8u;

    // 0x79b1e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79b1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79b1ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79b1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79b1f0: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x79B1F0u;
    SET_GPR_U32(ctx, 31, 0x79B1F8u);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x79B1F0u, 0x79B1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B1F8u;
label_79b1f8:
    // 0x79b1f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79b1f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79b1fc: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x79b1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x79b200: 0x3e00008  jr          $ra
    ctx->pc = 0x79B200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B200u;
        // 0x79b204: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B208u;
}
