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

// Function: sub_007E9FF0
// Address: 0x7e9ff0 - 0x7ea010
void sub_007E9FF0_0x7e9ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E9FF0_0x7e9ff0");
#endif

    switch (ctx->pc) {
        case 0x7ea000u: goto label_7ea000;
        default: break;
    }

    ctx->pc = 0x7e9ff0u;

    // 0x7e9ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e9ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e9ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e9ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e9ff8: 0xc1fac0e  jal         func_7EB038
    ctx->pc = 0x7E9FF8u;
    SET_GPR_U32(ctx, 31, 0x7EA000u);
    ctx->pc = 0x7EB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB038u, 0x7E9FF8u, 0x7EA000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA000u;
label_7ea000:
    // 0x7ea000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ea000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ea004: 0x3e00008  jr          $ra
    ctx->pc = 0x7EA004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EA008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA004u;
        // 0x7ea008: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EA004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EA00Cu;
    // 0x7ea00c: 0x0  nop
    ctx->pc = 0x7ea00cu;
    // NOP
}
