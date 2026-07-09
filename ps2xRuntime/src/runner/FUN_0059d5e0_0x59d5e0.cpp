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

// Function: FUN_0059d5e0
// Address: 0x59d5e0 - 0x59d604
void FUN_0059d5e0_0x59d5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059d5e0_0x59d5e0");
#endif

    switch (ctx->pc) {
        case 0x59d5f0u: goto label_59d5f0;
        default: break;
    }

    ctx->pc = 0x59d5e0u;

    // 0x59d5e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59d5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59d5e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59d5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59d5e8: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59D5E8u;
    SET_GPR_U32(ctx, 31, 0x59D5F0u);
    ctx->pc = 0x59D5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D5E8u;
    // 0x59d5ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59D5E8u, 0x59D5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D5F0u;
label_59d5f0:
    // 0x59d5f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59d5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59d5f4: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x59d5f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x59d5f8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x59d5f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x59d5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x59D5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D5FCu;
        // 0x59d600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59D5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59D604u;
}
