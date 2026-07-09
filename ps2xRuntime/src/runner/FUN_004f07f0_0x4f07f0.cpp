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

// Function: FUN_004f07f0
// Address: 0x4f07f0 - 0x4f0810
void FUN_004f07f0_0x4f07f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f07f0_0x4f07f0");
#endif

    switch (ctx->pc) {
        case 0x4f0800u: goto label_4f0800;
        default: break;
    }

    ctx->pc = 0x4f07f0u;

    // 0x4f07f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4f07f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4f07f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f07f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f07f8: 0xc13c114  jal         func_4F0450
    ctx->pc = 0x4F07F8u;
    SET_GPR_U32(ctx, 31, 0x4F0800u);
    ctx->pc = 0x4F0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0450u, 0x4F07F8u, 0x4F0800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0800u;
label_4f0800:
    // 0x4f0800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f0800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f0804: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f0804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0808: 0x3e00008  jr          $ra
    ctx->pc = 0x4F0808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0808u;
        // 0x4f080c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F0808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F0810u;
}
