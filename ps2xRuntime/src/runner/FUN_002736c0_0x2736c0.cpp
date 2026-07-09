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

// Function: FUN_002736c0
// Address: 0x2736c0 - 0x2736e8
void FUN_002736c0_0x2736c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002736c0_0x2736c0");
#endif

    switch (ctx->pc) {
        case 0x2736d0u: goto label_2736d0;
        case 0x2736dcu: goto label_2736dc;
        default: break;
    }

    ctx->pc = 0x2736c0u;

    // 0x2736c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2736c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2736c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2736c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2736c8: 0xc09cdba  jal         func_2736E8
    ctx->pc = 0x2736C8u;
    SET_GPR_U32(ctx, 31, 0x2736D0u);
    ctx->pc = 0x2736E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2736E8u, 0x2736C8u, 0x2736D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2736D0u;
label_2736d0:
    // 0x2736d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2736d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2736d4: 0xc19aa24  jal         func_66A890
    ctx->pc = 0x2736D4u;
    SET_GPR_U32(ctx, 31, 0x2736DCu);
    ctx->pc = 0x2736D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2736D4u;
    // 0x2736d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A890u, 0x2736D4u, 0x2736DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2736DCu;
label_2736dc:
    // 0x2736dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2736dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2736e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2736E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2736E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2736E0u;
        // 0x2736e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2736E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2736E8u;
}
