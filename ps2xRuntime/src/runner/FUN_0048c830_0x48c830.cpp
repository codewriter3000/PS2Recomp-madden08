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

// Function: FUN_0048c830
// Address: 0x48c830 - 0x48c850
void FUN_0048c830_0x48c830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048c830_0x48c830");
#endif

    switch (ctx->pc) {
        case 0x48c844u: goto label_48c844;
        default: break;
    }

    ctx->pc = 0x48c830u;

    // 0x48c830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48c834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48c838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c83c: 0xc1231e6  jal         func_48C798
    ctx->pc = 0x48C83Cu;
    SET_GPR_U32(ctx, 31, 0x48C844u);
    ctx->pc = 0x48C840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C83Cu;
    // 0x48c840: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48C798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48C798u, 0x48C83Cu, 0x48C844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C844u;
label_48c844:
    // 0x48c844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c848: 0x3e00008  jr          $ra
    ctx->pc = 0x48C848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C848u;
        // 0x48c84c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C850u;
}
