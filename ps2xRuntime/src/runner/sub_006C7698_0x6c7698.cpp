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

// Function: sub_006C7698
// Address: 0x6c7698 - 0x6c76c0
void sub_006C7698_0x6c7698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C7698_0x6c7698");
#endif

    switch (ctx->pc) {
        case 0x6c76a8u: goto label_6c76a8;
        case 0x6c76b0u: goto label_6c76b0;
        default: break;
    }

    ctx->pc = 0x6c7698u;

    // 0x6c7698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c7698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c769c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c769cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c76a0: 0xc090022  jal         func_240088
    ctx->pc = 0x6C76A0u;
    SET_GPR_U32(ctx, 31, 0x6C76A8u);
    ctx->pc = 0x240088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240088u, 0x6C76A0u, 0x6C76A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C76A8u;
label_6c76a8:
    // 0x6c76a8: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6C76A8u;
    SET_GPR_U32(ctx, 31, 0x6C76B0u);
    ctx->pc = 0x6C76ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C76A8u;
    // 0x6c76ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6C76A8u, 0x6C76B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C76B0u;
label_6c76b0:
    // 0x6c76b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c76b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c76b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C76B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C76B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C76B4u;
        // 0x6c76b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C76B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C76BCu;
    // 0x6c76bc: 0x0  nop
    ctx->pc = 0x6c76bcu;
    // NOP
}
