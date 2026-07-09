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

// Function: FUN_006947b8
// Address: 0x6947b8 - 0x6947d8
void FUN_006947b8_0x6947b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006947b8_0x6947b8");
#endif

    switch (ctx->pc) {
        case 0x6947c8u: goto label_6947c8;
        default: break;
    }

    ctx->pc = 0x6947b8u;

    // 0x6947b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6947b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6947bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6947bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6947c0: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x6947C0u;
    SET_GPR_U32(ctx, 31, 0x6947C8u);
    ctx->pc = 0x6947C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6947C0u;
    // 0x6947c4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x6947C0u, 0x6947C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6947C8u;
label_6947c8:
    // 0x6947c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6947c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6947cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6947ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6947d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6947D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6947D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6947D0u;
        // 0x6947d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6947D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6947D8u;
}
