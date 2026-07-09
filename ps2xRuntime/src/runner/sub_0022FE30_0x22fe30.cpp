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

// Function: sub_0022FE30
// Address: 0x22fe30 - 0x22fe58
void sub_0022FE30_0x22fe30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022FE30_0x22fe30");
#endif

    switch (ctx->pc) {
        case 0x22fe40u: goto label_22fe40;
        case 0x22fe48u: goto label_22fe48;
        default: break;
    }

    ctx->pc = 0x22fe30u;

    // 0x22fe30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22fe30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22fe34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22fe34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22fe38: 0xc08c002  jal         func_230008
    ctx->pc = 0x22FE38u;
    SET_GPR_U32(ctx, 31, 0x22FE40u);
    ctx->pc = 0x230008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230008u, 0x22FE38u, 0x22FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FE40u;
label_22fe40:
    // 0x22fe40: 0xc0b49d2  jal         func_2D2748
    ctx->pc = 0x22FE40u;
    SET_GPR_U32(ctx, 31, 0x22FE48u);
    ctx->pc = 0x2D2748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2748u, 0x22FE40u, 0x22FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FE48u;
label_22fe48:
    // 0x22fe48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22fe48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22fe4c: 0x3e00008  jr          $ra
    ctx->pc = 0x22FE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22FE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE4Cu;
        // 0x22fe50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22FE54u;
    // 0x22fe54: 0x0  nop
    ctx->pc = 0x22fe54u;
    // NOP
}
