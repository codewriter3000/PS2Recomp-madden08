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

// Function: sub_00408108
// Address: 0x408108 - 0x408128
void sub_00408108_0x408108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00408108_0x408108");
#endif

    switch (ctx->pc) {
        case 0x408118u: goto label_408118;
        default: break;
    }

    ctx->pc = 0x408108u;

    // 0x408108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x408108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40810c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40810cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x408110: 0xc102006  jal         func_408018
    ctx->pc = 0x408110u;
    SET_GPR_U32(ctx, 31, 0x408118u);
    ctx->pc = 0x408018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x408018u, 0x408110u, 0x408118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x408118u;
label_408118:
    // 0x408118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x408118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40811c: 0x3e00008  jr          $ra
    ctx->pc = 0x40811Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x408120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40811Cu;
        // 0x408120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40811Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x408124u;
    // 0x408124: 0x0  nop
    ctx->pc = 0x408124u;
    // NOP
}
