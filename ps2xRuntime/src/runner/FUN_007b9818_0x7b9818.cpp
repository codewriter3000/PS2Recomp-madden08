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

// Function: FUN_007b9818
// Address: 0x7b9818 - 0x7b9834
void FUN_007b9818_0x7b9818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b9818_0x7b9818");
#endif

    switch (ctx->pc) {
        case 0x7b9828u: goto label_7b9828;
        default: break;
    }

    ctx->pc = 0x7b9818u;

    // 0x7b9818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b9818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b981c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b981cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b9820: 0xc207db4  jal         func_81F6D0
    ctx->pc = 0x7B9820u;
    SET_GPR_U32(ctx, 31, 0x7B9828u);
    ctx->pc = 0x7B9824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9820u;
    // 0x7b9824: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6D0u, 0x7B9820u, 0x7B9828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9828u;
label_7b9828:
    // 0x7b9828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b9828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b982c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B982Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B982Cu;
        // 0x7b9830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B982Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9834u;
}
