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

// Function: sub_006CE8A8
// Address: 0x6ce8a8 - 0x6ce8c8
void sub_006CE8A8_0x6ce8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CE8A8_0x6ce8a8");
#endif

    switch (ctx->pc) {
        case 0x6ce8b8u: goto label_6ce8b8;
        default: break;
    }

    ctx->pc = 0x6ce8a8u;

    // 0x6ce8a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ce8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ce8ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ce8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ce8b0: 0xc1c63f8  jal         func_718FE0
    ctx->pc = 0x6CE8B0u;
    SET_GPR_U32(ctx, 31, 0x6CE8B8u);
    ctx->pc = 0x718FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718FE0u, 0x6CE8B0u, 0x6CE8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE8B8u;
label_6ce8b8:
    // 0x6ce8b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ce8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6CE8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CE8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE8BCu;
        // 0x6ce8c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CE8C4u;
    // 0x6ce8c4: 0x0  nop
    ctx->pc = 0x6ce8c4u;
    // NOP
}
