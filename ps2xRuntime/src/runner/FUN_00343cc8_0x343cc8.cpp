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

// Function: FUN_00343cc8
// Address: 0x343cc8 - 0x343cf8
void FUN_00343cc8_0x343cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00343cc8_0x343cc8");
#endif

    switch (ctx->pc) {
        case 0x343cecu: goto label_343cec;
        default: break;
    }

    ctx->pc = 0x343cc8u;

    // 0x343cc8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x343cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x343ccc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x343cccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x343cd0: 0x2442e3e8  addiu       $v0, $v0, -0x1C18
    ctx->pc = 0x343cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960104));
    // 0x343cd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x343cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x343cd8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x343cd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x343cdc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x343CDCu;
    {
        const bool branch_taken_0x343cdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x343CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CDCu;
        // 0x343ce0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343cdc) {
            ctx->pc = 0x343CECu;
            goto label_343cec;
        }
    }
    ctx->pc = 0x343CE4u;
    // 0x343ce4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x343CE4u;
    SET_GPR_U32(ctx, 31, 0x343CECu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x343CE4u, 0x343CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343CECu;
label_343cec:
    // 0x343cec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x343cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x343cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x343CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CF0u;
        // 0x343cf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343CF8u;
}
