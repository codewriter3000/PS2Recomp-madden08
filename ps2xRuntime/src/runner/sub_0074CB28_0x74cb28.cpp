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

// Function: sub_0074CB28
// Address: 0x74cb28 - 0x74cb48
void sub_0074CB28_0x74cb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074CB28_0x74cb28");
#endif

    switch (ctx->pc) {
        case 0x74cb38u: goto label_74cb38;
        default: break;
    }

    ctx->pc = 0x74cb28u;

    // 0x74cb28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74cb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74cb2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74cb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74cb30: 0xc2062d4  jal         func_818B50
    ctx->pc = 0x74CB30u;
    SET_GPR_U32(ctx, 31, 0x74CB38u);
    ctx->pc = 0x74CB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CB30u;
    // 0x74cb34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818B50u, 0x74CB30u, 0x74CB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CB38u;
label_74cb38:
    // 0x74cb38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74cb38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74cb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x74CB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CB3Cu;
        // 0x74cb40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74CB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74CB44u;
    // 0x74cb44: 0x0  nop
    ctx->pc = 0x74cb44u;
    // NOP
}
