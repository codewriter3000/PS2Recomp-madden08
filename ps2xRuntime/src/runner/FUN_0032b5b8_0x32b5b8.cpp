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

// Function: FUN_0032b5b8
// Address: 0x32b5b8 - 0x32b5d8
void FUN_0032b5b8_0x32b5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032b5b8_0x32b5b8");
#endif

    switch (ctx->pc) {
        case 0x32b5ccu: goto label_32b5cc;
        default: break;
    }

    ctx->pc = 0x32b5b8u;

    // 0x32b5b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32b5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32b5bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x32b5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b5c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32b5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32b5c4: 0xc0b59b2  jal         func_2D66C8
    ctx->pc = 0x32B5C4u;
    SET_GPR_U32(ctx, 31, 0x32B5CCu);
    ctx->pc = 0x32B5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B5C4u;
    // 0x32b5c8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D66C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D66C8u, 0x32B5C4u, 0x32B5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B5CCu;
label_32b5cc:
    // 0x32b5cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32b5ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32b5d0: 0x3e00008  jr          $ra
    ctx->pc = 0x32B5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B5D0u;
        // 0x32b5d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B5D8u;
}
