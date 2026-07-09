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

// Function: FUN_0077b9d8
// Address: 0x77b9d8 - 0x77ba00
void FUN_0077b9d8_0x77b9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077b9d8_0x77b9d8");
#endif

    switch (ctx->pc) {
        case 0x77b9e8u: goto label_77b9e8;
        case 0x77b9f0u: goto label_77b9f0;
        default: break;
    }

    ctx->pc = 0x77b9d8u;

    // 0x77b9d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x77b9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x77b9dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77b9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77b9e0: 0xc1ded12  jal         func_77B448
    ctx->pc = 0x77B9E0u;
    SET_GPR_U32(ctx, 31, 0x77B9E8u);
    ctx->pc = 0x77B448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B448u, 0x77B9E0u, 0x77B9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B9E8u;
label_77b9e8:
    // 0x77b9e8: 0xc1deb46  jal         func_77AD18
    ctx->pc = 0x77B9E8u;
    SET_GPR_U32(ctx, 31, 0x77B9F0u);
    ctx->pc = 0x77B9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B9E8u;
    // 0x77b9ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77AD18u, 0x77B9E8u, 0x77B9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B9F0u;
label_77b9f0:
    // 0x77b9f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77b9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77b9f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x77b9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77b9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x77B9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B9F8u;
        // 0x77b9fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77B9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77BA00u;
}
