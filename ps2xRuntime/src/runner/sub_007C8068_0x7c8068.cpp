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

// Function: sub_007C8068
// Address: 0x7c8068 - 0x7c8088
void sub_007C8068_0x7c8068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C8068_0x7c8068");
#endif

    switch (ctx->pc) {
        case 0x7c8078u: goto label_7c8078;
        default: break;
    }

    ctx->pc = 0x7c8068u;

    // 0x7c8068: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c8068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c806c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c806cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8070: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7C8070u;
    SET_GPR_U32(ctx, 31, 0x7C8078u);
    ctx->pc = 0x7C8074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8070u;
    // 0x7c8074: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7C8070u, 0x7C8078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8078u;
label_7c8078:
    // 0x7c8078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c807c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C807Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C807Cu;
        // 0x7c8080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C807Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8084u;
    // 0x7c8084: 0x0  nop
    ctx->pc = 0x7c8084u;
    // NOP
}
