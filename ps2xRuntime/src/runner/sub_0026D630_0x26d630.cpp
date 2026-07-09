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

// Function: sub_0026D630
// Address: 0x26d630 - 0x26d650
void sub_0026D630_0x26d630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D630_0x26d630");
#endif

    switch (ctx->pc) {
        case 0x26d640u: goto label_26d640;
        default: break;
    }

    ctx->pc = 0x26d630u;

    // 0x26d630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26d630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26d634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26d634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26d638: 0xc0ac2ba  jal         func_2B0AE8
    ctx->pc = 0x26D638u;
    SET_GPR_U32(ctx, 31, 0x26D640u);
    ctx->pc = 0x2B0AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0AE8u, 0x26D638u, 0x26D640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D640u;
label_26d640:
    // 0x26d640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26d640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d644: 0x3e00008  jr          $ra
    ctx->pc = 0x26D644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D644u;
        // 0x26d648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D64Cu;
    // 0x26d64c: 0x0  nop
    ctx->pc = 0x26d64cu;
    // NOP
}
