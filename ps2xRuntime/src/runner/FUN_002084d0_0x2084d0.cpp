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

// Function: FUN_002084d0
// Address: 0x2084d0 - 0x2084f8
void FUN_002084d0_0x2084d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002084d0_0x2084d0");
#endif

    switch (ctx->pc) {
        case 0x2084e8u: goto label_2084e8;
        default: break;
    }

    ctx->pc = 0x2084d0u;

    // 0x2084d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2084d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2084d4: 0x8f84d8f8  lw          $a0, -0x2708($gp)
    ctx->pc = 0x2084d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x2084d8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2084D8u;
    {
        const bool branch_taken_0x2084d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2084DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2084D8u;
        // 0x2084dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2084d8) {
            ctx->pc = 0x2084ECu;
            goto label_2084ec;
        }
    }
    ctx->pc = 0x2084E0u;
    // 0x2084e0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x2084E0u;
    SET_GPR_U32(ctx, 31, 0x2084E8u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x2084E0u, 0x2084E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2084E8u;
label_2084e8:
    // 0x2084e8: 0xaf80d8f8  sw          $zero, -0x2708($gp)
    ctx->pc = 0x2084e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957304), GPR_U32(ctx, 0));
label_2084ec:
    // 0x2084ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2084ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2084f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2084F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2084F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2084F0u;
        // 0x2084f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2084F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2084F8u;
}
