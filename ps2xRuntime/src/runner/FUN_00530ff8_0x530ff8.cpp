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

// Function: FUN_00530ff8
// Address: 0x530ff8 - 0x531014
void FUN_00530ff8_0x530ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00530ff8_0x530ff8");
#endif

    switch (ctx->pc) {
        case 0x531008u: goto label_531008;
        default: break;
    }

    ctx->pc = 0x530ff8u;

    // 0x530ff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x530ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x530ffc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x530ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x531000: 0xc148c90  jal         func_523240
    ctx->pc = 0x531000u;
    SET_GPR_U32(ctx, 31, 0x531008u);
    ctx->pc = 0x523240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523240u, 0x531000u, 0x531008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531008u;
label_531008:
    // 0x531008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x531008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53100c: 0x3e00008  jr          $ra
    ctx->pc = 0x53100Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x531010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53100Cu;
        // 0x531010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53100Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x531014u;
}
