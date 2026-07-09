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

// Function: sub_00618BD0
// Address: 0x618bd0 - 0x618bf0
void sub_00618BD0_0x618bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00618BD0_0x618bd0");
#endif

    switch (ctx->pc) {
        case 0x618be0u: goto label_618be0;
        default: break;
    }

    ctx->pc = 0x618bd0u;

    // 0x618bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x618bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x618bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x618bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x618bd8: 0xc1862fc  jal         func_618BF0
    ctx->pc = 0x618BD8u;
    SET_GPR_U32(ctx, 31, 0x618BE0u);
    ctx->pc = 0x618BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618BD8u;
    // 0x618bdc: 0x84840b1e  lh          $a0, 0xB1E($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618BF0u, 0x618BD8u, 0x618BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618BE0u;
label_618be0:
    // 0x618be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x618be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618be4: 0x3e00008  jr          $ra
    ctx->pc = 0x618BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618BE4u;
        // 0x618be8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618BECu;
    // 0x618bec: 0x0  nop
    ctx->pc = 0x618becu;
    // NOP
}
