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

// Function: FUN_008151c0
// Address: 0x8151c0 - 0x8151e0
void FUN_008151c0_0x8151c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008151c0_0x8151c0");
#endif

    switch (ctx->pc) {
        case 0x8151d4u: goto label_8151d4;
        default: break;
    }

    ctx->pc = 0x8151c0u;

    // 0x8151c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8151c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8151c4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x8151c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8151c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8151c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8151cc: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x8151CCu;
    SET_GPR_U32(ctx, 31, 0x8151D4u);
    ctx->pc = 0x8151D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8151CCu;
    // 0x8151d0: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x8151CCu, 0x8151D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8151D4u;
label_8151d4:
    // 0x8151d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8151d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8151d8: 0x3e00008  jr          $ra
    ctx->pc = 0x8151D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8151DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8151D8u;
        // 0x8151dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8151D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8151E0u;
}
