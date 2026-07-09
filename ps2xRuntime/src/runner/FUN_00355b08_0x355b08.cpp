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

// Function: FUN_00355b08
// Address: 0x355b08 - 0x355b24
void FUN_00355b08_0x355b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355b08_0x355b08");
#endif

    switch (ctx->pc) {
        case 0x355b18u: goto label_355b18;
        default: break;
    }

    ctx->pc = 0x355b08u;

    // 0x355b08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x355b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x355b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x355b10: 0xc0d566e  jal         func_3559B8
    ctx->pc = 0x355B10u;
    SET_GPR_U32(ctx, 31, 0x355B18u);
    ctx->pc = 0x355B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355B10u;
    // 0x355b14: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3559B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3559B8u, 0x355B10u, 0x355B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355B18u;
label_355b18:
    // 0x355b18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x355b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x355B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B1Cu;
        // 0x355b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355B24u;
}
