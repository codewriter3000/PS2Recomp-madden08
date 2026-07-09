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

// Function: FUN_0032cb18
// Address: 0x32cb18 - 0x32cb40
void FUN_0032cb18_0x32cb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032cb18_0x32cb18");
#endif

    switch (ctx->pc) {
        case 0x32cb30u: goto label_32cb30;
        default: break;
    }

    ctx->pc = 0x32cb18u;

    // 0x32cb18: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32cb1c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32cb1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32cb20: 0x8c452f68  lw          $a1, 0x2F68($v0)
    ctx->pc = 0x32cb20u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x892F68u));
    // 0x32cb24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32cb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32cb28: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32CB28u;
    SET_GPR_U32(ctx, 31, 0x32CB30u);
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32CB28u, 0x32CB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CB30u;
label_32cb30:
    // 0x32cb30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32cb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32cb34: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x32cb34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32cb38: 0x3e00008  jr          $ra
    ctx->pc = 0x32CB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CB38u;
        // 0x32cb3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32CB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32CB40u;
}
