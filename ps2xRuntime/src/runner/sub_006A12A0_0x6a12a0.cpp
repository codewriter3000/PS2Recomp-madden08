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

// Function: sub_006A12A0
// Address: 0x6a12a0 - 0x6a12c0
void sub_006A12A0_0x6a12a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A12A0_0x6a12a0");
#endif

    switch (ctx->pc) {
        case 0x6a12b0u: goto label_6a12b0;
        default: break;
    }

    ctx->pc = 0x6a12a0u;

    // 0x6a12a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a12a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a12a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a12a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a12a8: 0xc1d2fb8  jal         func_74BEE0
    ctx->pc = 0x6A12A8u;
    SET_GPR_U32(ctx, 31, 0x6A12B0u);
    ctx->pc = 0x74BEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74BEE0u, 0x6A12A8u, 0x6A12B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A12B0u;
label_6a12b0:
    // 0x6a12b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a12b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a12b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A12B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A12B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A12B4u;
        // 0x6a12b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A12B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A12BCu;
    // 0x6a12bc: 0x0  nop
    ctx->pc = 0x6a12bcu;
    // NOP
}
