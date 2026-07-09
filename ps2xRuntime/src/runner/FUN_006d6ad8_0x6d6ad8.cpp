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

// Function: FUN_006d6ad8
// Address: 0x6d6ad8 - 0x6d6af8
void FUN_006d6ad8_0x6d6ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d6ad8_0x6d6ad8");
#endif

    switch (ctx->pc) {
        case 0x6d6aecu: goto label_6d6aec;
        default: break;
    }

    ctx->pc = 0x6d6ad8u;

    // 0x6d6ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d6ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d6adc: 0x9384c180  lbu         $a0, -0x3E80($gp)
    ctx->pc = 0x6d6adcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    // 0x6d6ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d6ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d6ae4: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x6D6AE4u;
    SET_GPR_U32(ctx, 31, 0x6D6AECu);
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x6D6AE4u, 0x6D6AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6AECu;
label_6d6aec:
    // 0x6d6aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d6aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d6af0: 0x3e00008  jr          $ra
    ctx->pc = 0x6D6AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D6AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6AF0u;
        // 0x6d6af4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D6AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D6AF8u;
}
