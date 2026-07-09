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

// Function: FUN_006939e8
// Address: 0x6939e8 - 0x693a08
void FUN_006939e8_0x6939e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006939e8_0x6939e8");
#endif

    switch (ctx->pc) {
        case 0x6939fcu: goto label_6939fc;
        default: break;
    }

    ctx->pc = 0x6939e8u;

    // 0x6939e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6939e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6939ec: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x6939ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x6939f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6939f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6939f4: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x6939F4u;
    SET_GPR_U32(ctx, 31, 0x6939FCu);
    ctx->pc = 0x6939F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6939F4u;
    // 0x6939f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x6939F4u, 0x6939FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6939FCu;
label_6939fc:
    // 0x6939fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6939fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x693a00: 0x3e00008  jr          $ra
    ctx->pc = 0x693A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693A00u;
        // 0x693a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693A08u;
}
