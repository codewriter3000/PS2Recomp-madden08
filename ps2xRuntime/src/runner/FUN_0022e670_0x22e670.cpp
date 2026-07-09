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

// Function: FUN_0022e670
// Address: 0x22e670 - 0x22e690
void FUN_0022e670_0x22e670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022e670_0x22e670");
#endif

    switch (ctx->pc) {
        case 0x22e680u: goto label_22e680;
        default: break;
    }

    ctx->pc = 0x22e670u;

    // 0x22e670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22e670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22e674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22e674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22e678: 0xc08bc98  jal         func_22F260
    ctx->pc = 0x22E678u;
    SET_GPR_U32(ctx, 31, 0x22E680u);
    ctx->pc = 0x22F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F260u, 0x22E678u, 0x22E680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E680u;
label_22e680:
    // 0x22e680: 0x9782db98  lhu         $v0, -0x2468($gp)
    ctx->pc = 0x22e680u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957976)));
    // 0x22e684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e688: 0x3e00008  jr          $ra
    ctx->pc = 0x22E688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E688u;
        // 0x22e68c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E690u;
}
