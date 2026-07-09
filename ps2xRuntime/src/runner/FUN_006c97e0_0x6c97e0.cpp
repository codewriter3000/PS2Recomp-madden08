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

// Function: FUN_006c97e0
// Address: 0x6c97e0 - 0x6c9818
void FUN_006c97e0_0x6c97e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c97e0_0x6c97e0");
#endif

    switch (ctx->pc) {
        case 0x6c97f4u: goto label_6c97f4;
        case 0x6c9808u: goto label_6c9808;
        default: break;
    }

    ctx->pc = 0x6c97e0u;

    // 0x6c97e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c97e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c97e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c97e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c97e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c97e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c97ec: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6C97ECu;
    SET_GPR_U32(ctx, 31, 0x6C97F4u);
    ctx->pc = 0x6C97F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C97ECu;
    // 0x6c97f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6C97ECu, 0x6C97F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C97F4u;
label_6c97f4:
    // 0x6c97f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6c97f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6c97f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c97f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c97fc: 0x24a594f8  addiu       $a1, $a1, -0x6B08
    ctx->pc = 0x6c97fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939896));
    // 0x6c9800: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C9800u;
    SET_GPR_U32(ctx, 31, 0x6C9808u);
    ctx->pc = 0x6C9804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9800u;
    // 0x6c9804: 0x244607d7  addiu       $a2, $v0, 0x7D7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 2007));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C9800u, 0x6C9808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9808u;
label_6c9808:
    // 0x6c9808: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c9808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c980c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c980cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9810: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9810u;
        // 0x6c9814: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9818u;
}
