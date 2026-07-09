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

// Function: FUN_006527c8
// Address: 0x6527c8 - 0x6527f0
void FUN_006527c8_0x6527c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006527c8_0x6527c8");
#endif

    switch (ctx->pc) {
        case 0x6527e0u: goto label_6527e0;
        default: break;
    }

    ctx->pc = 0x6527c8u;

    // 0x6527c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6527c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6527cc: 0x8f84a0a0  lw          $a0, -0x5F60($gp)
    ctx->pc = 0x6527ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942880)));
    // 0x6527d0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6527D0u;
    {
        const bool branch_taken_0x6527d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6527D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6527D0u;
        // 0x6527d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6527d0) {
            ctx->pc = 0x6527E4u;
            goto label_6527e4;
        }
    }
    ctx->pc = 0x6527D8u;
    // 0x6527d8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x6527D8u;
    SET_GPR_U32(ctx, 31, 0x6527E0u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x6527D8u, 0x6527E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6527E0u;
label_6527e0:
    // 0x6527e0: 0xaf80a0a0  sw          $zero, -0x5F60($gp)
    ctx->pc = 0x6527e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942880), GPR_U32(ctx, 0));
label_6527e4:
    // 0x6527e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6527e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6527e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6527E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6527ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6527E8u;
        // 0x6527ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6527E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6527F0u;
}
