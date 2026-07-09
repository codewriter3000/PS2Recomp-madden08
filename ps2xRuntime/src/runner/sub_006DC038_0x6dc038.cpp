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

// Function: sub_006DC038
// Address: 0x6dc038 - 0x6dc058
void sub_006DC038_0x6dc038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DC038_0x6dc038");
#endif

    switch (ctx->pc) {
        case 0x6dc048u: goto label_6dc048;
        default: break;
    }

    ctx->pc = 0x6dc038u;

    // 0x6dc038: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6dc038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6dc03c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dc03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dc040: 0xc1afcda  jal         func_6BF368
    ctx->pc = 0x6DC040u;
    SET_GPR_U32(ctx, 31, 0x6DC048u);
    ctx->pc = 0x6BF368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF368u, 0x6DC040u, 0x6DC048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC048u;
label_6dc048:
    // 0x6dc048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dc048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dc04c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC04Cu;
        // 0x6dc050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC054u;
    // 0x6dc054: 0x0  nop
    ctx->pc = 0x6dc054u;
    // NOP
}
