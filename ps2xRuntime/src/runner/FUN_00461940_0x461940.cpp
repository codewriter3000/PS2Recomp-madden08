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

// Function: FUN_00461940
// Address: 0x461940 - 0x46195c
void FUN_00461940_0x461940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00461940_0x461940");
#endif

    switch (ctx->pc) {
        case 0x461950u: goto label_461950;
        default: break;
    }

    ctx->pc = 0x461940u;

    // 0x461940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x461940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x461944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x461948: 0xc118658  jal         func_461960
    ctx->pc = 0x461948u;
    SET_GPR_U32(ctx, 31, 0x461950u);
    ctx->pc = 0x461960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x461960u, 0x461948u, 0x461950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461950u;
label_461950:
    // 0x461950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x461954: 0x3e00008  jr          $ra
    ctx->pc = 0x461954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461954u;
        // 0x461958: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46195Cu;
}
