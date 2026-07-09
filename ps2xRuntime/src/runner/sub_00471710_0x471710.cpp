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

// Function: sub_00471710
// Address: 0x471710 - 0x471730
void sub_00471710_0x471710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00471710_0x471710");
#endif

    switch (ctx->pc) {
        case 0x471720u: goto label_471720;
        default: break;
    }

    ctx->pc = 0x471710u;

    // 0x471710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x471710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x471714: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x471714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x471718: 0xc11c5ac  jal         func_4716B0
    ctx->pc = 0x471718u;
    SET_GPR_U32(ctx, 31, 0x471720u);
    ctx->pc = 0x4716B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4716B0u, 0x471718u, 0x471720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471720u;
label_471720:
    // 0x471720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x471720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471724: 0x3e00008  jr          $ra
    ctx->pc = 0x471724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471724u;
        // 0x471728: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47172Cu;
    // 0x47172c: 0x0  nop
    ctx->pc = 0x47172cu;
    // NOP
}
