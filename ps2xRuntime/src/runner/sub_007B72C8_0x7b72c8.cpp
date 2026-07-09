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

// Function: sub_007B72C8
// Address: 0x7b72c8 - 0x7b72f0
void sub_007B72C8_0x7b72c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B72C8_0x7b72c8");
#endif

    switch (ctx->pc) {
        case 0x7b72dcu: goto label_7b72dc;
        default: break;
    }

    ctx->pc = 0x7b72c8u;

    // 0x7b72c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b72c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b72cc: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7b72ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7b72d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b72d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b72d4: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7B72D4u;
    SET_GPR_U32(ctx, 31, 0x7B72DCu);
    ctx->pc = 0x7B72D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B72D4u;
    // 0x7b72d8: 0x248430d0  addiu       $a0, $a0, 0x30D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B72D4u, 0x7B72DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B72DCu;
label_7b72dc:
    // 0x7b72dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b72dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b72e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B72E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B72E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B72E0u;
        // 0x7b72e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B72E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B72E8u;
    // 0x7b72e8: 0xaf84c030  sw          $a0, -0x3FD0($gp)
    ctx->pc = 0x7b72e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950960), GPR_U32(ctx, 4));
    // 0x7b72ec: 0x0  nop
    ctx->pc = 0x7b72ecu;
    // NOP
}
