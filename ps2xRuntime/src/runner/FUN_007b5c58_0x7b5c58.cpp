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

// Function: FUN_007b5c58
// Address: 0x7b5c58 - 0x7b5c78
void FUN_007b5c58_0x7b5c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b5c58_0x7b5c58");
#endif

    switch (ctx->pc) {
        case 0x7b5c6cu: goto label_7b5c6c;
        default: break;
    }

    ctx->pc = 0x7b5c58u;

    // 0x7b5c58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b5c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b5c5c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7b5c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b5c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b5c64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7B5C64u;
    SET_GPR_U32(ctx, 31, 0x7B5C6Cu);
    ctx->pc = 0x7B5C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5C64u;
    // 0x7b5c68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B5C64u, 0x7B5C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5C6Cu;
label_7b5c6c:
    // 0x7b5c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b5c70: 0x3e00008  jr          $ra
    ctx->pc = 0x7B5C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5C70u;
        // 0x7b5c74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5C78u;
}
