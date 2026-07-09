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

// Function: sub_003B1BD0
// Address: 0x3b1bd0 - 0x3b1bf0
void sub_003B1BD0_0x3b1bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1BD0_0x3b1bd0");
#endif

    switch (ctx->pc) {
        case 0x3b1be0u: goto label_3b1be0;
        default: break;
    }

    ctx->pc = 0x3b1bd0u;

    // 0x3b1bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1bd8: 0xc0ebb4e  jal         func_3AED38
    ctx->pc = 0x3B1BD8u;
    SET_GPR_U32(ctx, 31, 0x3B1BE0u);
    ctx->pc = 0x3B1BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1BD8u;
    // 0x3b1bdc: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AED38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AED38u, 0x3B1BD8u, 0x3B1BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1BE0u;
label_3b1be0:
    // 0x3b1be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1be4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1BE4u;
        // 0x3b1be8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1BECu;
    // 0x3b1bec: 0x0  nop
    ctx->pc = 0x3b1becu;
    // NOP
}
