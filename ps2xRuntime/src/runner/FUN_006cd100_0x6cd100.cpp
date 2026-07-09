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

// Function: FUN_006cd100
// Address: 0x6cd100 - 0x6cd120
void FUN_006cd100_0x6cd100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cd100_0x6cd100");
#endif

    switch (ctx->pc) {
        case 0x6cd110u: goto label_6cd110;
        default: break;
    }

    ctx->pc = 0x6cd100u;

    // 0x6cd100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cd100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cd104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cd104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cd108: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x6CD108u;
    SET_GPR_U32(ctx, 31, 0x6CD110u);
    ctx->pc = 0x6CD10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD108u;
    // 0x6cd10c: 0x2404007b  addiu       $a0, $zero, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x6CD108u, 0x6CD110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD110u;
label_6cd110:
    // 0x6cd110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cd110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cd114: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6cd114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6cd118: 0x3e00008  jr          $ra
    ctx->pc = 0x6CD118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CD11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD118u;
        // 0x6cd11c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CD118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CD120u;
}
