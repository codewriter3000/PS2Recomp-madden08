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

// Function: FUN_00219d90
// Address: 0x219d90 - 0x219dc0
void FUN_00219d90_0x219d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00219d90_0x219d90");
#endif

    switch (ctx->pc) {
        case 0x219db4u: goto label_219db4;
        default: break;
    }

    ctx->pc = 0x219d90u;

    // 0x219d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219d94: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x219d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x219d98: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x219d98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x219d9c: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x219d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
    // 0x219da0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219da4: 0x24a546b0  addiu       $a1, $a1, 0x46B0
    ctx->pc = 0x219da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18096));
    // 0x219da8: 0x24c646a0  addiu       $a2, $a2, 0x46A0
    ctx->pc = 0x219da8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18080));
    // 0x219dac: 0xc1fe4ac  jal         func_7F92B0
    ctx->pc = 0x219DACu;
    SET_GPR_U32(ctx, 31, 0x219DB4u);
    ctx->pc = 0x219DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219DACu;
    // 0x219db0: 0x34844f52  ori         $a0, $a0, 0x4F52 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20306);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F92B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F92B0u, 0x219DACu, 0x219DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219DB4u;
label_219db4:
    // 0x219db4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219db8: 0x3e00008  jr          $ra
    ctx->pc = 0x219DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219DB8u;
        // 0x219dbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219DC0u;
}
