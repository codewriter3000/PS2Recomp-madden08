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

// Function: FUN_0060ffd0
// Address: 0x60ffd0 - 0x60fff8
void FUN_0060ffd0_0x60ffd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060ffd0_0x60ffd0");
#endif

    switch (ctx->pc) {
        case 0x60ffe0u: goto label_60ffe0;
        default: break;
    }

    ctx->pc = 0x60ffd0u;

    // 0x60ffd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x60ffd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x60ffd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60ffd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60ffd8: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60FFD8u;
    SET_GPR_U32(ctx, 31, 0x60FFE0u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60FFD8u, 0x60FFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FFE0u;
label_60ffe0:
    // 0x60ffe0: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x60ffe0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x60ffe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60ffe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60ffe8: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x60ffe8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x60ffec: 0xa0430024  sb          $v1, 0x24($v0)
    ctx->pc = 0x60ffecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 36), (uint8_t)GPR_U32(ctx, 3));
    // 0x60fff0: 0x3e00008  jr          $ra
    ctx->pc = 0x60FFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FFF0u;
        // 0x60fff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60FFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60FFF8u;
}
