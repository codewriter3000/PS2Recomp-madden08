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

// Function: FUN_0078c9c0
// Address: 0x78c9c0 - 0x78c9e0
void FUN_0078c9c0_0x78c9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078c9c0_0x78c9c0");
#endif

    switch (ctx->pc) {
        case 0x78c9d4u: goto label_78c9d4;
        default: break;
    }

    ctx->pc = 0x78c9c0u;

    // 0x78c9c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78c9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78c9c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x78c9c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c9c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78c9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78c9cc: 0xc1e3144  jal         func_78C510
    ctx->pc = 0x78C9CCu;
    SET_GPR_U32(ctx, 31, 0x78C9D4u);
    ctx->pc = 0x78C9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C9CCu;
    // 0x78c9d0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C510u, 0x78C9CCu, 0x78C9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C9D4u;
label_78c9d4:
    // 0x78c9d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78c9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78c9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x78C9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C9D8u;
        // 0x78c9dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78C9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78C9E0u;
}
