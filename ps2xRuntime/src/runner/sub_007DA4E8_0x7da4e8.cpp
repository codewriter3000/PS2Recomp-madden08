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

// Function: sub_007DA4E8
// Address: 0x7da4e8 - 0x7da508
void sub_007DA4E8_0x7da4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DA4E8_0x7da4e8");
#endif

    switch (ctx->pc) {
        case 0x7da4f8u: goto label_7da4f8;
        default: break;
    }

    ctx->pc = 0x7da4e8u;

    // 0x7da4e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7da4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7da4ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7da4ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7da4f0: 0xc1f6910  jal         func_7DA440
    ctx->pc = 0x7DA4F0u;
    SET_GPR_U32(ctx, 31, 0x7DA4F8u);
    ctx->pc = 0x7DA4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA4F0u;
    // 0x7da4f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA440u, 0x7DA4F0u, 0x7DA4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA4F8u;
label_7da4f8:
    // 0x7da4f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7da4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7da4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA4FCu;
        // 0x7da500: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA504u;
    // 0x7da504: 0x0  nop
    ctx->pc = 0x7da504u;
    // NOP
}
