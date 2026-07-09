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

// Function: sub_0069B8F8
// Address: 0x69b8f8 - 0x69b920
void sub_0069B8F8_0x69b8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069B8F8_0x69b8f8");
#endif

    switch (ctx->pc) {
        case 0x69b910u: goto label_69b910;
        default: break;
    }

    ctx->pc = 0x69b8f8u;

    // 0x69b8f8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x69b8f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b8fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69b8fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69b900: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x69b900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x69b904: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69b904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69b908: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x69B908u;
    SET_GPR_U32(ctx, 31, 0x69B910u);
    ctx->pc = 0x69B90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B908u;
    // 0x69b90c: 0x24a539f8  addiu       $a1, $a1, 0x39F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x69B908u, 0x69B910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B910u;
label_69b910:
    // 0x69b910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69b910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69b914: 0x3e00008  jr          $ra
    ctx->pc = 0x69B914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B914u;
        // 0x69b918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B91Cu;
    // 0x69b91c: 0x0  nop
    ctx->pc = 0x69b91cu;
    // NOP
}
