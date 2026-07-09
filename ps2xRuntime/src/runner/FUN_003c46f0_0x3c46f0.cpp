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

// Function: FUN_003c46f0
// Address: 0x3c46f0 - 0x3c4718
void FUN_003c46f0_0x3c46f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c46f0_0x3c46f0");
#endif

    switch (ctx->pc) {
        case 0x3c470cu: goto label_3c470c;
        default: break;
    }

    ctx->pc = 0x3c46f0u;

    // 0x3c46f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c46f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c46f4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c46f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c46f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c46f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c46fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c46fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c4700: 0x24a59ce0  addiu       $a1, $a1, -0x6320
    ctx->pc = 0x3c4700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941920));
    // 0x3c4704: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C4704u;
    SET_GPR_U32(ctx, 31, 0x3C470Cu);
    ctx->pc = 0x3C4708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4704u;
    // 0x3c4708: 0x24c62258  addiu       $a2, $a2, 0x2258 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C4704u, 0x3C470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C470Cu;
label_3c470c:
    // 0x3c470c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c470cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c4710: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4710u;
        // 0x3c4714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4718u;
}
