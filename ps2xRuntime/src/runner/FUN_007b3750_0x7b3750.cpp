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

// Function: FUN_007b3750
// Address: 0x7b3750 - 0x7b3770
void FUN_007b3750_0x7b3750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b3750_0x7b3750");
#endif

    switch (ctx->pc) {
        case 0x7b3764u: goto label_7b3764;
        default: break;
    }

    ctx->pc = 0x7b3750u;

    // 0x7b3750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b3750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b3754: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x7b3754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x7b3758: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b3758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7b375c: 0xc1ecd5e  jal         func_7B3578
    ctx->pc = 0x7B375Cu;
    SET_GPR_U32(ctx, 31, 0x7B3764u);
    ctx->pc = 0x7B3760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B375Cu;
    // 0x7b3760: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3578u, 0x7B375Cu, 0x7B3764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3764u;
label_7b3764:
    // 0x7b3764: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b3764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b3768: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3768u;
        // 0x7b376c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3770u;
}
