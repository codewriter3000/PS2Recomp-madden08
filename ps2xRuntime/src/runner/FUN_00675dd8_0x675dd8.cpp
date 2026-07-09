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

// Function: FUN_00675dd8
// Address: 0x675dd8 - 0x675e04
void FUN_00675dd8_0x675dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00675dd8_0x675dd8");
#endif

    switch (ctx->pc) {
        case 0x675de8u: goto label_675de8;
        case 0x675df8u: goto label_675df8;
        default: break;
    }

    ctx->pc = 0x675dd8u;

    // 0x675dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675de0: 0xc19d754  jal         func_675D50
    ctx->pc = 0x675DE0u;
    SET_GPR_U32(ctx, 31, 0x675DE8u);
    ctx->pc = 0x675D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675D50u, 0x675DE0u, 0x675DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675DE8u;
label_675de8:
    // 0x675de8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675DE8u;
    {
        const bool branch_taken_0x675de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675DE8u;
        // 0x675dec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675de8) {
            ctx->pc = 0x675DFCu;
            goto label_675dfc;
        }
    }
    ctx->pc = 0x675DF0u;
    // 0x675df0: 0xc19d5f4  jal         func_6757D0
    ctx->pc = 0x675DF0u;
    SET_GPR_U32(ctx, 31, 0x675DF8u);
    ctx->pc = 0x6757D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6757D0u, 0x675DF0u, 0x675DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675DF8u;
label_675df8:
    // 0x675df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675dfc:
    // 0x675dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x675DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675DFCu;
        // 0x675e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675E04u;
}
