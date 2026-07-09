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

// Function: FUN_002d06e8
// Address: 0x2d06e8 - 0x2d0710
void FUN_002d06e8_0x2d06e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d06e8_0x2d06e8");
#endif

    switch (ctx->pc) {
        case 0x2d0704u: goto label_2d0704;
        default: break;
    }

    ctx->pc = 0x2d06e8u;

    // 0x2d06e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d06e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d06ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d06ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d06f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d06f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d06f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d06f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d06f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2d06f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d06fc: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2D06FCu;
    SET_GPR_U32(ctx, 31, 0x2D0704u);
    ctx->pc = 0x2D0700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D06FCu;
    // 0x2d0700: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2D06FCu, 0x2D0704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0704u;
label_2d0704:
    // 0x2d0704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d0704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d0708: 0x3e00008  jr          $ra
    ctx->pc = 0x2D0708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0708u;
        // 0x2d070c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D0710u;
}
