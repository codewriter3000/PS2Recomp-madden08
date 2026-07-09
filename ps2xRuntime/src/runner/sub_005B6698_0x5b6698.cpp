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

// Function: sub_005B6698
// Address: 0x5b6698 - 0x5b66c0
void sub_005B6698_0x5b6698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B6698_0x5b6698");
#endif

    switch (ctx->pc) {
        case 0x5b66a8u: goto label_5b66a8;
        default: break;
    }

    ctx->pc = 0x5b6698u;

    // 0x5b6698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b669c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b669cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b66a0: 0xc16d948  jal         func_5B6520
    ctx->pc = 0x5B66A0u;
    SET_GPR_U32(ctx, 31, 0x5B66A8u);
    ctx->pc = 0x5B6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6520u, 0x5B66A0u, 0x5B66A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B66A8u;
label_5b66a8:
    // 0x5b66a8: 0x8f8398b0  lw          $v1, -0x6750($gp)
    ctx->pc = 0x5b66a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b66ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b66acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b66b0: 0x906205c6  lbu         $v0, 0x5C6($v1)
    ctx->pc = 0x5b66b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1478)));
    // 0x5b66b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5B66B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B66B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B66B4u;
        // 0x5b66b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B66B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B66BCu;
    // 0x5b66bc: 0x0  nop
    ctx->pc = 0x5b66bcu;
    // NOP
}
