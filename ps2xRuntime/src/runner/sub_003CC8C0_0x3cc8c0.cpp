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

// Function: sub_003CC8C0
// Address: 0x3cc8c0 - 0x3cc8e8
void sub_003CC8C0_0x3cc8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CC8C0_0x3cc8c0");
#endif

    switch (ctx->pc) {
        case 0x3cc8d8u: goto label_3cc8d8;
        default: break;
    }

    ctx->pc = 0x3cc8c0u;

    // 0x3cc8c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3cc8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3cc8c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cc8c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cc8c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cc8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cc8cc: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x3cc8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3cc8d0: 0xc0f975c  jal         func_3E5D70
    ctx->pc = 0x3CC8D0u;
    SET_GPR_U32(ctx, 31, 0x3CC8D8u);
    ctx->pc = 0x3CC8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC8D0u;
    // 0x3cc8d4: 0x8c840014  lw          $a0, 0x14($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5D70u, 0x3CC8D0u, 0x3CC8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC8D8u;
label_3cc8d8:
    // 0x3cc8d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cc8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cc8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3CC8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC8DCu;
        // 0x3cc8e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC8E4u;
    // 0x3cc8e4: 0x0  nop
    ctx->pc = 0x3cc8e4u;
    // NOP
}
