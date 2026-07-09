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

// Function: sub_0069BD98
// Address: 0x69bd98 - 0x69bdb8
void sub_0069BD98_0x69bd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069BD98_0x69bd98");
#endif

    switch (ctx->pc) {
        case 0x69bda8u: goto label_69bda8;
        default: break;
    }

    ctx->pc = 0x69bd98u;

    // 0x69bd98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69bd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69bd9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69bd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69bda0: 0xc1d3ad0  jal         func_74EB40
    ctx->pc = 0x69BDA0u;
    SET_GPR_U32(ctx, 31, 0x69BDA8u);
    ctx->pc = 0x74EB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EB40u, 0x69BDA0u, 0x69BDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BDA8u;
label_69bda8:
    // 0x69bda8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69bda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69bdac: 0x3e00008  jr          $ra
    ctx->pc = 0x69BDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69BDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BDACu;
        // 0x69bdb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69BDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69BDB4u;
    // 0x69bdb4: 0x0  nop
    ctx->pc = 0x69bdb4u;
    // NOP
}
