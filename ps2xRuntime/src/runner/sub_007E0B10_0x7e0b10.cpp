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

// Function: sub_007E0B10
// Address: 0x7e0b10 - 0x7e0b38
void sub_007E0B10_0x7e0b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E0B10_0x7e0b10");
#endif

    switch (ctx->pc) {
        case 0x7e0b20u: goto label_7e0b20;
        default: break;
    }

    ctx->pc = 0x7e0b10u;

    // 0x7e0b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e0b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e0b14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e0b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e0b18: 0xc207da4  jal         func_81F690
    ctx->pc = 0x7E0B18u;
    SET_GPR_U32(ctx, 31, 0x7E0B20u);
    ctx->pc = 0x81F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F690u, 0x7E0B18u, 0x7E0B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0B20u;
label_7e0b20:
    // 0x7e0b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e0b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e0b24: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0B24u;
        // 0x7e0b28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0B2Cu;
    // 0x7e0b2c: 0x0  nop
    ctx->pc = 0x7e0b2cu;
    // NOP
    // 0x7e0b30: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7e0b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7e0b34: 0x0  nop
    ctx->pc = 0x7e0b34u;
    // NOP
}
