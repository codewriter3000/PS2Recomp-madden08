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

// Function: sub_006D2420
// Address: 0x6d2420 - 0x6d2448
void sub_006D2420_0x6d2420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D2420_0x6d2420");
#endif

    switch (ctx->pc) {
        case 0x6d2430u: goto label_6d2430;
        default: break;
    }

    ctx->pc = 0x6d2420u;

    // 0x6d2420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d2420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d2424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d2424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d2428: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x6D2428u;
    SET_GPR_U32(ctx, 31, 0x6D2430u);
    ctx->pc = 0x6D242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2428u;
    // 0x6d242c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x6D2428u, 0x6D2430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2430u;
label_6d2430:
    // 0x6d2430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d2430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d2434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d2434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d2438: 0xa382c028  sb          $v0, -0x3FD8($gp)
    ctx->pc = 0x6d2438u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950952), (uint8_t)GPR_U32(ctx, 2));
    // 0x6d243c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D243Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D2440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D243Cu;
        // 0x6d2440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D243Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D2444u;
    // 0x6d2444: 0x0  nop
    ctx->pc = 0x6d2444u;
    // NOP
}
