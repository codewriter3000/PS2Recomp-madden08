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

// Function: FUN_0057e6d8
// Address: 0x57e6d8 - 0x57e700
void FUN_0057e6d8_0x57e6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057e6d8_0x57e6d8");
#endif

    switch (ctx->pc) {
        case 0x57e6f4u: goto label_57e6f4;
        default: break;
    }

    ctx->pc = 0x57e6d8u;

    // 0x57e6d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57e6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57e6dc: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x57e6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x57e6e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e6e4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x57e6e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e6e8: 0x24427ac8  addiu       $v0, $v0, 0x7AC8
    ctx->pc = 0x57e6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31432));
    // 0x57e6ec: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x57E6ECu;
    SET_GPR_U32(ctx, 31, 0x57E6F4u);
    ctx->pc = 0x57E6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E6ECu;
    // 0x57e6f0: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x57E6ECu, 0x57E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E6F4u;
label_57e6f4:
    // 0x57e6f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e6f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x57E6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E6F8u;
        // 0x57e6fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E700u;
}
