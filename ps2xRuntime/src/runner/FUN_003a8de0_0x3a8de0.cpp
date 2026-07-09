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

// Function: FUN_003a8de0
// Address: 0x3a8de0 - 0x3a8e08
void FUN_003a8de0_0x3a8de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a8de0_0x3a8de0");
#endif

    switch (ctx->pc) {
        case 0x3a8dfcu: goto label_3a8dfc;
        default: break;
    }

    ctx->pc = 0x3a8de0u;

    // 0x3a8de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a8de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a8de4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a8de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a8de8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3a8de8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3a8dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a8df0: 0x24a550f8  addiu       $a1, $a1, 0x50F8
    ctx->pc = 0x3a8df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20728));
    // 0x3a8df4: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3A8DF4u;
    SET_GPR_U32(ctx, 31, 0x3A8DFCu);
    ctx->pc = 0x3A8DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8DF4u;
    // 0x3a8df8: 0x24c614a8  addiu       $a2, $a2, 0x14A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3A8DF4u, 0x3A8DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8DFCu;
label_3a8dfc:
    // 0x3a8dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a8e00: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8E00u;
        // 0x3a8e04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8E08u;
}
