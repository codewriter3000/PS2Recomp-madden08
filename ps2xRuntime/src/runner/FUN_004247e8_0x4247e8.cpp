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

// Function: FUN_004247e8
// Address: 0x4247e8 - 0x424804
void FUN_004247e8_0x4247e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004247e8_0x4247e8");
#endif

    switch (ctx->pc) {
        case 0x4247f8u: goto label_4247f8;
        default: break;
    }

    ctx->pc = 0x4247e8u;

    // 0x4247e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4247e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4247ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4247ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4247f0: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x4247F0u;
    SET_GPR_U32(ctx, 31, 0x4247F8u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x4247F0u, 0x4247F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4247F8u;
label_4247f8:
    // 0x4247f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4247f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4247fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4247FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4247FCu;
        // 0x424800: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4247FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x424804u;
}
