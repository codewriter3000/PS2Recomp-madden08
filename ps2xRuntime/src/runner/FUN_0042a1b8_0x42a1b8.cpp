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

// Function: FUN_0042a1b8
// Address: 0x42a1b8 - 0x42a1d8
void FUN_0042a1b8_0x42a1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042a1b8_0x42a1b8");
#endif

    switch (ctx->pc) {
        case 0x42a1ccu: goto label_42a1cc;
        default: break;
    }

    ctx->pc = 0x42a1b8u;

    // 0x42a1b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42a1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42a1bc: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42a1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42a1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a1c4: 0xc15480a  jal         func_552028
    ctx->pc = 0x42A1C4u;
    SET_GPR_U32(ctx, 31, 0x42A1CCu);
    ctx->pc = 0x42A1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A1C4u;
    // 0x42a1c8: 0x24848910  addiu       $a0, $a0, -0x76F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x42A1C4u, 0x42A1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A1CCu;
label_42a1cc:
    // 0x42a1cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a1ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x42A1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A1D0u;
        // 0x42a1d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A1D8u;
}
