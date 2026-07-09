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

// Function: FUN_005f9cd8
// Address: 0x5f9cd8 - 0x5f9d08
void FUN_005f9cd8_0x5f9cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f9cd8_0x5f9cd8");
#endif

    switch (ctx->pc) {
        case 0x5f9cfcu: goto label_5f9cfc;
        default: break;
    }

    ctx->pc = 0x5f9cd8u;

    // 0x5f9cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9cdc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9ce4: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9ce8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9ce8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9cec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9CECu;
    {
        const bool branch_taken_0x5f9cec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9CECu;
        // 0x5f9cf0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9cec) {
            ctx->pc = 0x5F9CFCu;
            goto label_5f9cfc;
        }
    }
    ctx->pc = 0x5F9CF4u;
    // 0x5f9cf4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9CF4u;
    SET_GPR_U32(ctx, 31, 0x5F9CFCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9CF4u, 0x5F9CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9CFCu;
label_5f9cfc:
    // 0x5f9cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9d00: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9D00u;
        // 0x5f9d04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9D08u;
}
