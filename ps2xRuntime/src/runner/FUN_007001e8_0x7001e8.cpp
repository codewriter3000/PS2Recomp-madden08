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

// Function: FUN_007001e8
// Address: 0x7001e8 - 0x70020c
void FUN_007001e8_0x7001e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007001e8_0x7001e8");
#endif

    switch (ctx->pc) {
        case 0x7001fcu: goto label_7001fc;
        default: break;
    }

    ctx->pc = 0x7001e8u;

    // 0x7001e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7001e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7001ec: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x7001ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7001f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7001f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7001f4: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x7001F4u;
    SET_GPR_U32(ctx, 31, 0x7001FCu);
    ctx->pc = 0x7001F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7001F4u;
    // 0x7001f8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x7001F4u, 0x7001FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7001FCu;
label_7001fc:
    // 0x7001fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7001fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x700200: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x700200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700204: 0x3e00008  jr          $ra
    ctx->pc = 0x700204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700204u;
        // 0x700208: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70020Cu;
}
