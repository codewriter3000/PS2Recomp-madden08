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

// Function: sub_00240068
// Address: 0x240068 - 0x240088
void sub_00240068_0x240068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240068_0x240068");
#endif

    switch (ctx->pc) {
        case 0x240078u: goto label_240078;
        default: break;
    }

    ctx->pc = 0x240068u;

    // 0x240068: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24006c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24006cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x240070: 0xc08fe54  jal         func_23F950
    ctx->pc = 0x240070u;
    SET_GPR_U32(ctx, 31, 0x240078u);
    ctx->pc = 0x23F950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F950u, 0x240070u, 0x240078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240078u;
label_240078:
    // 0x240078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24007c: 0x3e00008  jr          $ra
    ctx->pc = 0x24007Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24007Cu;
        // 0x240080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24007Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240084u;
    // 0x240084: 0x0  nop
    ctx->pc = 0x240084u;
    // NOP
}
