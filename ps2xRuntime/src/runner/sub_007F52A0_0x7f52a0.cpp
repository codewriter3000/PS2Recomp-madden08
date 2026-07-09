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

// Function: sub_007F52A0
// Address: 0x7f52a0 - 0x7f52e0
void sub_007F52A0_0x7f52a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F52A0_0x7f52a0");
#endif

    switch (ctx->pc) {
        case 0x7f52b0u: goto label_7f52b0;
        case 0x7f52b8u: goto label_7f52b8;
        case 0x7f52c0u: goto label_7f52c0;
        case 0x7f52c8u: goto label_7f52c8;
        case 0x7f52d0u: goto label_7f52d0;
        default: break;
    }

    ctx->pc = 0x7f52a0u;

    // 0x7f52a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f52a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f52a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f52a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f52a8: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7F52A8u;
    SET_GPR_U32(ctx, 31, 0x7F52B0u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7F52A8u, 0x7F52B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F52B0u;
label_7f52b0:
    // 0x7f52b0: 0xc1fd496  jal         func_7F5258
    ctx->pc = 0x7F52B0u;
    SET_GPR_U32(ctx, 31, 0x7F52B8u);
    ctx->pc = 0x7F5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5258u, 0x7F52B0u, 0x7F52B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F52B8u;
label_7f52b8:
    // 0x7f52b8: 0xc1fd496  jal         func_7F5258
    ctx->pc = 0x7F52B8u;
    SET_GPR_U32(ctx, 31, 0x7F52C0u);
    ctx->pc = 0x7F5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5258u, 0x7F52B8u, 0x7F52C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F52C0u;
label_7f52c0:
    // 0x7f52c0: 0xc1fd496  jal         func_7F5258
    ctx->pc = 0x7F52C0u;
    SET_GPR_U32(ctx, 31, 0x7F52C8u);
    ctx->pc = 0x7F5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5258u, 0x7F52C0u, 0x7F52C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F52C8u;
label_7f52c8:
    // 0x7f52c8: 0xc1f8aa0  jal         func_7E2A80
    ctx->pc = 0x7F52C8u;
    SET_GPR_U32(ctx, 31, 0x7F52D0u);
    ctx->pc = 0x7E2A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2A80u, 0x7F52C8u, 0x7F52D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F52D0u;
label_7f52d0:
    // 0x7f52d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f52d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f52d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7F52D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F52D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F52D4u;
        // 0x7f52d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F52D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F52DCu;
    // 0x7f52dc: 0x0  nop
    ctx->pc = 0x7f52dcu;
    // NOP
}
