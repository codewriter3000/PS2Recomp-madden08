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

// Function: FUN_006d0228
// Address: 0x6d0228 - 0x6d0248
void FUN_006d0228_0x6d0228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d0228_0x6d0228");
#endif

    switch (ctx->pc) {
        case 0x6d023cu: goto label_6d023c;
        default: break;
    }

    ctx->pc = 0x6d0228u;

    // 0x6d0228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d0228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d022c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d022cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d0230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d0234: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x6D0234u;
    SET_GPR_U32(ctx, 31, 0x6D023Cu);
    ctx->pc = 0x6D0238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0234u;
    // 0x6d0238: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x6D0234u, 0x6D023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D023Cu;
label_6d023c:
    // 0x6d023c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d023cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d0240: 0x3e00008  jr          $ra
    ctx->pc = 0x6D0240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0240u;
        // 0x6d0244: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D0240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D0248u;
}
