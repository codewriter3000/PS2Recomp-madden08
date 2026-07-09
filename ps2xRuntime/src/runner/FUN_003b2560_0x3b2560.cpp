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

// Function: FUN_003b2560
// Address: 0x3b2560 - 0x3b2580
void FUN_003b2560_0x3b2560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2560_0x3b2560");
#endif

    switch (ctx->pc) {
        case 0x3b2574u: goto label_3b2574;
        default: break;
    }

    ctx->pc = 0x3b2560u;

    // 0x3b2560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b2560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b2564: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b2564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b2568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b256c: 0xc0ec1da  jal         func_3B0768
    ctx->pc = 0x3B256Cu;
    SET_GPR_U32(ctx, 31, 0x3B2574u);
    ctx->pc = 0x3B2570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B256Cu;
    // 0x3b2570: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0768u, 0x3B256Cu, 0x3B2574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2574u;
label_3b2574:
    // 0x3b2574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2578: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2578u;
        // 0x3b257c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2580u;
}
