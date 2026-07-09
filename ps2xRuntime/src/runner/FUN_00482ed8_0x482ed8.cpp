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

// Function: FUN_00482ed8
// Address: 0x482ed8 - 0x482ef8
void FUN_00482ed8_0x482ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00482ed8_0x482ed8");
#endif

    switch (ctx->pc) {
        case 0x482ee8u: goto label_482ee8;
        default: break;
    }

    ctx->pc = 0x482ed8u;

    // 0x482ed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482edc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482ee0: 0xc1c0c1c  jal         func_703070
    ctx->pc = 0x482EE0u;
    SET_GPR_U32(ctx, 31, 0x482EE8u);
    ctx->pc = 0x703070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703070u, 0x482EE0u, 0x482EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482EE8u;
label_482ee8:
    // 0x482ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482eec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x482eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x482EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482EF0u;
        // 0x482ef4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482EF8u;
}
