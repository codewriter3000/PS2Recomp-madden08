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

// Function: sub_00644158
// Address: 0x644158 - 0x644178
void sub_00644158_0x644158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00644158_0x644158");
#endif

    switch (ctx->pc) {
        case 0x644168u: goto label_644168;
        default: break;
    }

    ctx->pc = 0x644158u;

    // 0x644158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x644158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64415c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64415cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x644160: 0xc190d48  jal         func_643520
    ctx->pc = 0x644160u;
    SET_GPR_U32(ctx, 31, 0x644168u);
    ctx->pc = 0x643520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x643520u, 0x644160u, 0x644168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644168u;
label_644168:
    // 0x644168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x644168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64416c: 0x3e00008  jr          $ra
    ctx->pc = 0x64416Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x644170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64416Cu;
        // 0x644170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64416Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x644174u;
    // 0x644174: 0x0  nop
    ctx->pc = 0x644174u;
    // NOP
}
