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

// Function: FUN_006510f8
// Address: 0x6510f8 - 0x651118
void FUN_006510f8_0x6510f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006510f8_0x6510f8");
#endif

    switch (ctx->pc) {
        case 0x651108u: goto label_651108;
        default: break;
    }

    ctx->pc = 0x6510f8u;

    // 0x6510f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6510f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6510fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6510fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x651100: 0xc1febb4  jal         func_7FAED0
    ctx->pc = 0x651100u;
    SET_GPR_U32(ctx, 31, 0x651108u);
    ctx->pc = 0x7FAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAED0u, 0x651100u, 0x651108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651108u;
label_651108:
    // 0x651108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x651108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65110c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x65110cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x651110: 0x3e00008  jr          $ra
    ctx->pc = 0x651110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651110u;
        // 0x651114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651118u;
}
