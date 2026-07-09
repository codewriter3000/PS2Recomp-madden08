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

// Function: sub_007EE4B0
// Address: 0x7ee4b0 - 0x7ee4d0
void sub_007EE4B0_0x7ee4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EE4B0_0x7ee4b0");
#endif

    switch (ctx->pc) {
        case 0x7ee4c0u: goto label_7ee4c0;
        default: break;
    }

    ctx->pc = 0x7ee4b0u;

    // 0x7ee4b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ee4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ee4b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ee4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ee4b8: 0xc1fbaa6  jal         func_7EEA98
    ctx->pc = 0x7EE4B8u;
    SET_GPR_U32(ctx, 31, 0x7EE4C0u);
    ctx->pc = 0x7EE4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE4B8u;
    // 0x7ee4bc: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEA98u, 0x7EE4B8u, 0x7EE4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE4C0u;
label_7ee4c0:
    // 0x7ee4c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ee4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ee4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE4C4u;
        // 0x7ee4c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE4CCu;
    // 0x7ee4cc: 0x0  nop
    ctx->pc = 0x7ee4ccu;
    // NOP
}
