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

// Function: FUN_003ad7d8
// Address: 0x3ad7d8 - 0x3ad800
void FUN_003ad7d8_0x3ad7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ad7d8_0x3ad7d8");
#endif

    switch (ctx->pc) {
        case 0x3ad7f4u: goto label_3ad7f4;
        default: break;
    }

    ctx->pc = 0x3ad7d8u;

    // 0x3ad7d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ad7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ad7dc: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3ad7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3ad7e0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ad7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3ad7e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ad7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ad7e8: 0xaf824358  sw          $v0, 0x4358($gp)
    ctx->pc = 0x3ad7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 17240), GPR_U32(ctx, 2));
    // 0x3ad7ec: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3AD7ECu;
    SET_GPR_U32(ctx, 31, 0x3AD7F4u);
    ctx->pc = 0x3AD7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD7ECu;
    // 0x3ad7f0: 0x24a57578  addiu       $a1, $a1, 0x7578 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3AD7ECu, 0x3AD7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD7F4u;
label_3ad7f4:
    // 0x3ad7f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ad7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3AD7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD7F8u;
        // 0x3ad7fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD800u;
}
