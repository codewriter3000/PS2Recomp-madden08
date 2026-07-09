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

// Function: sub_0035D038
// Address: 0x35d038 - 0x35d058
void sub_0035D038_0x35d038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035D038_0x35d038");
#endif

    switch (ctx->pc) {
        case 0x35d048u: goto label_35d048;
        default: break;
    }

    ctx->pc = 0x35d038u;

    // 0x35d038: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35d038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35d03c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35d040: 0xc116fac  jal         func_45BEB0
    ctx->pc = 0x35D040u;
    SET_GPR_U32(ctx, 31, 0x35D048u);
    ctx->pc = 0x35D044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D040u;
    // 0x35d044: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x35D040u, 0x35D048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D048u;
label_35d048:
    // 0x35d048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35d04c: 0x3e00008  jr          $ra
    ctx->pc = 0x35D04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D04Cu;
        // 0x35d050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D054u;
    // 0x35d054: 0x0  nop
    ctx->pc = 0x35d054u;
    // NOP
}
