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

// Function: sub_007CE6B8
// Address: 0x7ce6b8 - 0x7ce6e0
void sub_007CE6B8_0x7ce6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CE6B8_0x7ce6b8");
#endif

    switch (ctx->pc) {
        case 0x7ce6d0u: goto label_7ce6d0;
        default: break;
    }

    ctx->pc = 0x7ce6b8u;

    // 0x7ce6b8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ce6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ce6bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ce6bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ce6c0: 0x8c448c98  lw          $a0, -0x7368($v0)
    ctx->pc = 0x7ce6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x958C98u));
    // 0x7ce6c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ce6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ce6c8: 0xc1f0b00  jal         func_7C2C00
    ctx->pc = 0x7CE6C8u;
    SET_GPR_U32(ctx, 31, 0x7CE6D0u);
    ctx->pc = 0x7C2C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2C00u, 0x7CE6C8u, 0x7CE6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE6D0u;
label_7ce6d0:
    // 0x7ce6d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ce6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ce6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7CE6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CE6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE6D4u;
        // 0x7ce6d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CE6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CE6DCu;
    // 0x7ce6dc: 0x0  nop
    ctx->pc = 0x7ce6dcu;
    // NOP
}
