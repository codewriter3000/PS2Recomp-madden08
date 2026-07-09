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

// Function: sub_005664C8
// Address: 0x5664c8 - 0x5664f8
void sub_005664C8_0x5664c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005664C8_0x5664c8");
#endif

    switch (ctx->pc) {
        case 0x5664d8u: goto label_5664d8;
        case 0x5664e0u: goto label_5664e0;
        case 0x5664e8u: goto label_5664e8;
        default: break;
    }

    ctx->pc = 0x5664c8u;

    // 0x5664c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5664c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5664cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5664ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5664d0: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x5664D0u;
    SET_GPR_U32(ctx, 31, 0x5664D8u);
    ctx->pc = 0x5664D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5664D0u;
    // 0x5664d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x5664D0u, 0x5664D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5664D8u;
label_5664d8:
    // 0x5664d8: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x5664D8u;
    SET_GPR_U32(ctx, 31, 0x5664E0u);
    ctx->pc = 0x5664DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5664D8u;
    // 0x5664dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x5664D8u, 0x5664E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5664E0u;
label_5664e0:
    // 0x5664e0: 0xc1591a6  jal         func_564698
    ctx->pc = 0x5664E0u;
    SET_GPR_U32(ctx, 31, 0x5664E8u);
    ctx->pc = 0x564698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564698u, 0x5664E0u, 0x5664E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5664E8u;
label_5664e8:
    // 0x5664e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5664e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5664ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5664ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5664F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5664ECu;
        // 0x5664f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5664ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5664F4u;
    // 0x5664f4: 0x0  nop
    ctx->pc = 0x5664f4u;
    // NOP
}
