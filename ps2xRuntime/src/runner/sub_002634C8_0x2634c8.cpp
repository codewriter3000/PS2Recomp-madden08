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

// Function: sub_002634C8
// Address: 0x2634c8 - 0x2634f0
void sub_002634C8_0x2634c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002634C8_0x2634c8");
#endif

    switch (ctx->pc) {
        case 0x2634e0u: goto label_2634e0;
        default: break;
    }

    ctx->pc = 0x2634c8u;

    // 0x2634c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2634c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2634cc: 0x9388ed30  lbu         $t0, -0x12D0($gp)
    ctx->pc = 0x2634ccu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x2634d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2634d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2634d4: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x2634d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2634d8: 0xc09aad8  jal         func_26AB60
    ctx->pc = 0x2634D8u;
    SET_GPR_U32(ctx, 31, 0x2634E0u);
    ctx->pc = 0x2634DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2634D8u;
    // 0x2634dc: 0x24a70008  addiu       $a3, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AB60u, 0x2634D8u, 0x2634E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2634E0u;
label_2634e0:
    // 0x2634e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2634e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2634e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2634E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2634E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634E4u;
        // 0x2634e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2634E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2634ECu;
    // 0x2634ec: 0x0  nop
    ctx->pc = 0x2634ecu;
    // NOP
}
