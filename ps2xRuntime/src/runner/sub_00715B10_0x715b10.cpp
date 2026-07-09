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

// Function: sub_00715B10
// Address: 0x715b10 - 0x715b38
void sub_00715B10_0x715b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00715B10_0x715b10");
#endif

    switch (ctx->pc) {
        case 0x715b20u: goto label_715b20;
        case 0x715b28u: goto label_715b28;
        default: break;
    }

    ctx->pc = 0x715b10u;

    // 0x715b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x715b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x715b14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x715b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x715b18: 0xc1c5644  jal         func_715910
    ctx->pc = 0x715B18u;
    SET_GPR_U32(ctx, 31, 0x715B20u);
    ctx->pc = 0x715910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715910u, 0x715B18u, 0x715B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715B20u;
label_715b20:
    // 0x715b20: 0xc1c56aa  jal         func_715AA8
    ctx->pc = 0x715B20u;
    SET_GPR_U32(ctx, 31, 0x715B28u);
    ctx->pc = 0x715AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715AA8u, 0x715B20u, 0x715B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715B28u;
label_715b28:
    // 0x715b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x715b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x715B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715B2Cu;
        // 0x715b30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715B34u;
    // 0x715b34: 0x0  nop
    ctx->pc = 0x715b34u;
    // NOP
}
