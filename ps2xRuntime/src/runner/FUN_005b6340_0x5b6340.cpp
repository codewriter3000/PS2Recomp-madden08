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

// Function: FUN_005b6340
// Address: 0x5b6340 - 0x5b6370
void FUN_005b6340_0x5b6340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6340_0x5b6340");
#endif

    switch (ctx->pc) {
        case 0x5b6364u: goto label_5b6364;
        default: break;
    }

    ctx->pc = 0x5b6340u;

    // 0x5b6340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b6344: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b6344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5b6348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b634c: 0x2442acc0  addiu       $v0, $v0, -0x5340
    ctx->pc = 0x5b634cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945984));
    // 0x5b6350: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5b6350u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5b6354: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B6354u;
    {
        const bool branch_taken_0x5b6354 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6354u;
        // 0x5b6358: 0xac820028  sw          $v0, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6354) {
            ctx->pc = 0x5B6364u;
            goto label_5b6364;
        }
    }
    ctx->pc = 0x5B635Cu;
    // 0x5b635c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5B635Cu;
    SET_GPR_U32(ctx, 31, 0x5B6364u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5B635Cu, 0x5B6364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6364u;
label_5b6364:
    // 0x5b6364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6368: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6368u;
        // 0x5b636c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6370u;
}
