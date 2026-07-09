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

// Function: FUN_0040ede8
// Address: 0x40ede8 - 0x40ee10
void FUN_0040ede8_0x40ede8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040ede8_0x40ede8");
#endif

    switch (ctx->pc) {
        case 0x40ee04u: goto label_40ee04;
        default: break;
    }

    ctx->pc = 0x40ede8u;

    // 0x40ede8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40ede8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40edec: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40edecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40edf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40edf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40edf4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x40edf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40edf8: 0x8c4600e8  lw          $a2, 0xE8($v0)
    ctx->pc = 0x40edf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 232)));
    // 0x40edfc: 0xc103c8a  jal         func_40F228
    ctx->pc = 0x40EDFCu;
    SET_GPR_U32(ctx, 31, 0x40EE04u);
    ctx->pc = 0x40EE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EDFCu;
    // 0x40ee00: 0x8c4500e4  lw          $a1, 0xE4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F228u, 0x40EDFCu, 0x40EE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EE04u;
label_40ee04:
    // 0x40ee04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40ee04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40ee08: 0x3e00008  jr          $ra
    ctx->pc = 0x40EE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40EE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EE08u;
        // 0x40ee0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40EE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40EE10u;
}
