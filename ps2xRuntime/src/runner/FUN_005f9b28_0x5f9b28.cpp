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

// Function: FUN_005f9b28
// Address: 0x5f9b28 - 0x5f9b58
void FUN_005f9b28_0x5f9b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f9b28_0x5f9b28");
#endif

    switch (ctx->pc) {
        case 0x5f9b4cu: goto label_5f9b4c;
        default: break;
    }

    ctx->pc = 0x5f9b28u;

    // 0x5f9b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9b2c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9b34: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9b38: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9b38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9b3c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9B3Cu;
    {
        const bool branch_taken_0x5f9b3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9B3Cu;
        // 0x5f9b40: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9b3c) {
            ctx->pc = 0x5F9B4Cu;
            goto label_5f9b4c;
        }
    }
    ctx->pc = 0x5F9B44u;
    // 0x5f9b44: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9B44u;
    SET_GPR_U32(ctx, 31, 0x5F9B4Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9B44u, 0x5F9B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9B4Cu;
label_5f9b4c:
    // 0x5f9b4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9b50: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9B50u;
        // 0x5f9b54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9B58u;
}
