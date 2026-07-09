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

// Function: FUN_006333d8
// Address: 0x6333d8 - 0x633408
void FUN_006333d8_0x6333d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006333d8_0x6333d8");
#endif

    switch (ctx->pc) {
        case 0x6333fcu: goto label_6333fc;
        default: break;
    }

    ctx->pc = 0x6333d8u;

    // 0x6333d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6333d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6333dc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x6333dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x6333e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6333e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6333e4: 0x24421858  addiu       $v0, $v0, 0x1858
    ctx->pc = 0x6333e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6232));
    // 0x6333e8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x6333e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x6333ec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6333ECu;
    {
        const bool branch_taken_0x6333ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6333F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6333ECu;
        // 0x6333f0: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6333ec) {
            ctx->pc = 0x6333FCu;
            goto label_6333fc;
        }
    }
    ctx->pc = 0x6333F4u;
    // 0x6333f4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6333F4u;
    SET_GPR_U32(ctx, 31, 0x6333FCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6333F4u, 0x6333FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6333FCu;
label_6333fc:
    // 0x6333fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6333fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x633400: 0x3e00008  jr          $ra
    ctx->pc = 0x633400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633400u;
        // 0x633404: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633408u;
}
