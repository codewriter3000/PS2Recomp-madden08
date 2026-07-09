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

// Function: sub_00818750
// Address: 0x818750 - 0x818770
void sub_00818750_0x818750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00818750_0x818750");
#endif

    switch (ctx->pc) {
        case 0x818760u: goto label_818760;
        default: break;
    }

    ctx->pc = 0x818750u;

    // 0x818750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x818750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x818754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x818754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x818758: 0xc2061a2  jal         func_818688
    ctx->pc = 0x818758u;
    SET_GPR_U32(ctx, 31, 0x818760u);
    ctx->pc = 0x81875Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818758u;
    // 0x81875c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x818758u, 0x818760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818760u;
label_818760:
    // 0x818760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x818760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x818764: 0x3e00008  jr          $ra
    ctx->pc = 0x818764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x818768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818764u;
        // 0x818768: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81876Cu;
    // 0x81876c: 0x0  nop
    ctx->pc = 0x81876cu;
    // NOP
}
