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

// Function: sub_00749A38
// Address: 0x749a38 - 0x749a60
void sub_00749A38_0x749a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00749A38_0x749a38");
#endif

    switch (ctx->pc) {
        case 0x749a48u: goto label_749a48;
        case 0x749a50u: goto label_749a50;
        default: break;
    }

    ctx->pc = 0x749a38u;

    // 0x749a38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x749a3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749a40: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x749A40u;
    SET_GPR_U32(ctx, 31, 0x749A48u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x749A40u, 0x749A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749A48u;
label_749a48:
    // 0x749a48: 0xc1efc66  jal         func_7BF198
    ctx->pc = 0x749A48u;
    SET_GPR_U32(ctx, 31, 0x749A50u);
    ctx->pc = 0x749A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749A48u;
    // 0x749a4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF198u, 0x749A48u, 0x749A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749A50u;
label_749a50:
    // 0x749a50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x749a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749a54: 0x3e00008  jr          $ra
    ctx->pc = 0x749A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749A54u;
        // 0x749a58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749A5Cu;
    // 0x749a5c: 0x0  nop
    ctx->pc = 0x749a5cu;
    // NOP
}
