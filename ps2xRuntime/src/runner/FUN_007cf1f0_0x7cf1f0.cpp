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

// Function: FUN_007cf1f0
// Address: 0x7cf1f0 - 0x7cf218
void FUN_007cf1f0_0x7cf1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cf1f0_0x7cf1f0");
#endif

    switch (ctx->pc) {
        case 0x7cf20cu: goto label_7cf20c;
        default: break;
    }

    ctx->pc = 0x7cf1f0u;

    // 0x7cf1f0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7cf1f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf1f4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cf1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7cf1f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cf1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cf1fc: 0x8c448c14  lw          $a0, -0x73EC($v0)
    ctx->pc = 0x7cf1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x958C14u));
    // 0x7cf200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cf200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cf204: 0xc1f354a  jal         func_7CD528
    ctx->pc = 0x7CF204u;
    SET_GPR_U32(ctx, 31, 0x7CF20Cu);
    ctx->pc = 0x7CF208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF204u;
    // 0x7cf208: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD528u, 0x7CF204u, 0x7CF20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF20Cu;
label_7cf20c:
    // 0x7cf20c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cf20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cf210: 0x3e00008  jr          $ra
    ctx->pc = 0x7CF210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CF214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF210u;
        // 0x7cf214: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF218u;
}
