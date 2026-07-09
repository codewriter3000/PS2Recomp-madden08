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

// Function: FUN_00778530
// Address: 0x778530 - 0x778550
void FUN_00778530_0x778530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00778530_0x778530");
#endif

    switch (ctx->pc) {
        case 0x778544u: goto label_778544;
        default: break;
    }

    ctx->pc = 0x778530u;

    // 0x778530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x778530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x778534: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x778534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x778538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x778538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77853c: 0xc1de144  jal         func_778510
    ctx->pc = 0x77853Cu;
    SET_GPR_U32(ctx, 31, 0x778544u);
    ctx->pc = 0x778540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77853Cu;
    // 0x778540: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x778510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x778510u, 0x77853Cu, 0x778544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778544u;
label_778544:
    // 0x778544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x778544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x778548: 0x3e00008  jr          $ra
    ctx->pc = 0x778548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778548u;
        // 0x77854c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x778548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x778550u;
}
