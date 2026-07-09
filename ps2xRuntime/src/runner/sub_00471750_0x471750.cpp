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

// Function: sub_00471750
// Address: 0x471750 - 0x471770
void sub_00471750_0x471750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00471750_0x471750");
#endif

    switch (ctx->pc) {
        case 0x471760u: goto label_471760;
        default: break;
    }

    ctx->pc = 0x471750u;

    // 0x471750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x471750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x471754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x471754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x471758: 0xc11c5ac  jal         func_4716B0
    ctx->pc = 0x471758u;
    SET_GPR_U32(ctx, 31, 0x471760u);
    ctx->pc = 0x4716B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4716B0u, 0x471758u, 0x471760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471760u;
label_471760:
    // 0x471760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x471760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471764: 0x3e00008  jr          $ra
    ctx->pc = 0x471764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471764u;
        // 0x471768: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47176Cu;
    // 0x47176c: 0x0  nop
    ctx->pc = 0x47176cu;
    // NOP
}
