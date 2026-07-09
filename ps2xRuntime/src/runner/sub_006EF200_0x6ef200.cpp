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

// Function: sub_006EF200
// Address: 0x6ef200 - 0x6ef220
void sub_006EF200_0x6ef200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EF200_0x6ef200");
#endif

    switch (ctx->pc) {
        case 0x6ef210u: goto label_6ef210;
        default: break;
    }

    ctx->pc = 0x6ef200u;

    // 0x6ef200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ef200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ef204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ef204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ef208: 0xc1bbc9e  jal         func_6EF278
    ctx->pc = 0x6EF208u;
    SET_GPR_U32(ctx, 31, 0x6EF210u);
    ctx->pc = 0x6EF20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF208u;
    // 0x6ef20c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF278u, 0x6EF208u, 0x6EF210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF210u;
label_6ef210:
    // 0x6ef210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ef210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ef214: 0x3e00008  jr          $ra
    ctx->pc = 0x6EF214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EF218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF214u;
        // 0x6ef218: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EF214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EF21Cu;
    // 0x6ef21c: 0x0  nop
    ctx->pc = 0x6ef21cu;
    // NOP
}
