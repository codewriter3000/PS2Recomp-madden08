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

// Function: sub_003B9200
// Address: 0x3b9200 - 0x3b9220
void sub_003B9200_0x3b9200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B9200_0x3b9200");
#endif

    switch (ctx->pc) {
        case 0x3b9210u: goto label_3b9210;
        default: break;
    }

    ctx->pc = 0x3b9200u;

    // 0x3b9200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b9204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b9208: 0xc0eef00  jal         func_3BBC00
    ctx->pc = 0x3B9208u;
    SET_GPR_U32(ctx, 31, 0x3B9210u);
    ctx->pc = 0x3B920Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9208u;
    // 0x3b920c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBC00u, 0x3B9208u, 0x3B9210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9210u;
label_3b9210:
    // 0x3b9210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9214: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9214u;
        // 0x3b9218: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B921Cu;
    // 0x3b921c: 0x0  nop
    ctx->pc = 0x3b921cu;
    // NOP
}
