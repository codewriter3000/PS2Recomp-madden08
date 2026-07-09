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

// Function: FUN_003a5348
// Address: 0x3a5348 - 0x3a5370
void FUN_003a5348_0x3a5348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a5348_0x3a5348");
#endif

    switch (ctx->pc) {
        case 0x3a5358u: goto label_3a5358;
        case 0x3a5364u: goto label_3a5364;
        default: break;
    }

    ctx->pc = 0x3a5348u;

    // 0x3a5348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a5348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a534c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a534cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a5350: 0xc0ca8c4  jal         func_32A310
    ctx->pc = 0x3A5350u;
    SET_GPR_U32(ctx, 31, 0x3A5358u);
    ctx->pc = 0x32A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A310u, 0x3A5350u, 0x3A5358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5358u;
label_3a5358:
    // 0x3a5358: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a5358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a535c: 0xc0e94dc  jal         func_3A5370
    ctx->pc = 0x3A535Cu;
    SET_GPR_U32(ctx, 31, 0x3A5364u);
    ctx->pc = 0x3A5360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A535Cu;
    // 0x3a5360: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5370u, 0x3A535Cu, 0x3A5364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5364u;
label_3a5364:
    // 0x3a5364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5368: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5368u;
        // 0x3a536c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5370u;
}
