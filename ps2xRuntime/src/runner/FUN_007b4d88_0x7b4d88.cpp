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

// Function: FUN_007b4d88
// Address: 0x7b4d88 - 0x7b4da8
void FUN_007b4d88_0x7b4d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b4d88_0x7b4d88");
#endif

    switch (ctx->pc) {
        case 0x7b4d9cu: goto label_7b4d9c;
        default: break;
    }

    ctx->pc = 0x7b4d88u;

    // 0x7b4d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b4d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b4d8c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7b4d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b4d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b4d94: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7B4D94u;
    SET_GPR_U32(ctx, 31, 0x7B4D9Cu);
    ctx->pc = 0x7B4D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4D94u;
    // 0x7b4d98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B4D94u, 0x7B4D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4D9Cu;
label_7b4d9c:
    // 0x7b4d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b4da0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4DA0u;
        // 0x7b4da4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4DA8u;
}
