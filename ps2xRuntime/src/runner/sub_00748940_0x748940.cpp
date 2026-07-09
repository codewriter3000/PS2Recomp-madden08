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

// Function: sub_00748940
// Address: 0x748940 - 0x748960
void sub_00748940_0x748940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00748940_0x748940");
#endif

    switch (ctx->pc) {
        case 0x748950u: goto label_748950;
        default: break;
    }

    ctx->pc = 0x748940u;

    // 0x748940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748948: 0xc1eba0c  jal         func_7AE830
    ctx->pc = 0x748948u;
    SET_GPR_U32(ctx, 31, 0x748950u);
    ctx->pc = 0x7AE830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE830u, 0x748948u, 0x748950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748950u;
label_748950:
    // 0x748950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748954: 0x3e00008  jr          $ra
    ctx->pc = 0x748954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748954u;
        // 0x748958: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74895Cu;
    // 0x74895c: 0x0  nop
    ctx->pc = 0x74895cu;
    // NOP
}
