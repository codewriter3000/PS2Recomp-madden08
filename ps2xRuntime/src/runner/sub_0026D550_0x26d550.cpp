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

// Function: sub_0026D550
// Address: 0x26d550 - 0x26d570
void sub_0026D550_0x26d550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D550_0x26d550");
#endif

    switch (ctx->pc) {
        case 0x26d560u: goto label_26d560;
        default: break;
    }

    ctx->pc = 0x26d550u;

    // 0x26d550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26d550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26d554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26d554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26d558: 0xc1c071a  jal         func_701C68
    ctx->pc = 0x26D558u;
    SET_GPR_U32(ctx, 31, 0x26D560u);
    ctx->pc = 0x701C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C68u, 0x26D558u, 0x26D560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D560u;
label_26d560:
    // 0x26d560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26d560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d564: 0x3e00008  jr          $ra
    ctx->pc = 0x26D564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D564u;
        // 0x26d568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D56Cu;
    // 0x26d56c: 0x0  nop
    ctx->pc = 0x26d56cu;
    // NOP
}
