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

// Function: FUN_00688410
// Address: 0x688410 - 0x688430
void FUN_00688410_0x688410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00688410_0x688410");
#endif

    switch (ctx->pc) {
        case 0x688420u: goto label_688420;
        default: break;
    }

    ctx->pc = 0x688410u;

    // 0x688410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x688410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x688414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x688414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x688418: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x688418u;
    SET_GPR_U32(ctx, 31, 0x688420u);
    ctx->pc = 0x68841Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688418u;
    // 0x68841c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x688418u, 0x688420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688420u;
label_688420:
    // 0x688420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x688420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x688424: 0xa382ae4a  sb          $v0, -0x51B6($gp)
    ctx->pc = 0x688424u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946378), (uint8_t)GPR_U32(ctx, 2));
    // 0x688428: 0x3e00008  jr          $ra
    ctx->pc = 0x688428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688428u;
        // 0x68842c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x688428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x688430u;
}
