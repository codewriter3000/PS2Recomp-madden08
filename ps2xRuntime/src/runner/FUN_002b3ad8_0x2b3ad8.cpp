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

// Function: FUN_002b3ad8
// Address: 0x2b3ad8 - 0x2b3af8
void FUN_002b3ad8_0x2b3ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b3ad8_0x2b3ad8");
#endif

    switch (ctx->pc) {
        case 0x2b3aecu: goto label_2b3aec;
        default: break;
    }

    ctx->pc = 0x2b3ad8u;

    // 0x2b3ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b3ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b3adc: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2b3adcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2b3ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b3ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b3ae4: 0xc0ac9f4  jal         func_2B27D0
    ctx->pc = 0x2B3AE4u;
    SET_GPR_U32(ctx, 31, 0x2B3AECu);
    ctx->pc = 0x2B3AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3AE4u;
    // 0x2b3ae8: 0x24846308  addiu       $a0, $a0, 0x6308 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B27D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B27D0u, 0x2B3AE4u, 0x2B3AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3AECu;
label_2b3aec:
    // 0x2b3aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b3aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3af0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3AF0u;
        // 0x2b3af4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3AF8u;
}
