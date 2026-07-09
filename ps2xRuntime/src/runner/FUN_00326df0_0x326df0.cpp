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

// Function: FUN_00326df0
// Address: 0x326df0 - 0x326e0c
void FUN_00326df0_0x326df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00326df0_0x326df0");
#endif

    switch (ctx->pc) {
        case 0x326e00u: goto label_326e00;
        default: break;
    }

    ctx->pc = 0x326df0u;

    // 0x326df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x326df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x326df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x326df8: 0xc0c44c0  jal         func_311300
    ctx->pc = 0x326DF8u;
    SET_GPR_U32(ctx, 31, 0x326E00u);
    ctx->pc = 0x326DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326DF8u;
    // 0x326dfc: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311300u, 0x326DF8u, 0x326E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326E00u;
label_326e00:
    // 0x326e00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x326e04: 0x3e00008  jr          $ra
    ctx->pc = 0x326E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E04u;
        // 0x326e08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326E0Cu;
}
