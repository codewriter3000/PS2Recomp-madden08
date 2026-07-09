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

// Function: sub_006A3550
// Address: 0x6a3550 - 0x6a3570
void sub_006A3550_0x6a3550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A3550_0x6a3550");
#endif

    switch (ctx->pc) {
        case 0x6a3560u: goto label_6a3560;
        default: break;
    }

    ctx->pc = 0x6a3550u;

    // 0x6a3550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a3550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a3554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a3554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a3558: 0xc1a8e1e  jal         func_6A3878
    ctx->pc = 0x6A3558u;
    SET_GPR_U32(ctx, 31, 0x6A3560u);
    ctx->pc = 0x6A3878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3878u, 0x6A3558u, 0x6A3560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3560u;
label_6a3560:
    // 0x6a3560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a3560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a3564: 0x3e00008  jr          $ra
    ctx->pc = 0x6A3564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3564u;
        // 0x6a3568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A356Cu;
    // 0x6a356c: 0x0  nop
    ctx->pc = 0x6a356cu;
    // NOP
}
