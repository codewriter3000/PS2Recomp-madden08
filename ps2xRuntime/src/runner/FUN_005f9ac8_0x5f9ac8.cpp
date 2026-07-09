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

// Function: FUN_005f9ac8
// Address: 0x5f9ac8 - 0x5f9af8
void FUN_005f9ac8_0x5f9ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f9ac8_0x5f9ac8");
#endif

    switch (ctx->pc) {
        case 0x5f9aecu: goto label_5f9aec;
        default: break;
    }

    ctx->pc = 0x5f9ac8u;

    // 0x5f9ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9acc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9ad4: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9ad8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9ad8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9adc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9ADCu;
    {
        const bool branch_taken_0x5f9adc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9ADCu;
        // 0x5f9ae0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9adc) {
            ctx->pc = 0x5F9AECu;
            goto label_5f9aec;
        }
    }
    ctx->pc = 0x5F9AE4u;
    // 0x5f9ae4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9AE4u;
    SET_GPR_U32(ctx, 31, 0x5F9AECu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9AE4u, 0x5F9AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9AECu;
label_5f9aec:
    // 0x5f9aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9af0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9AF0u;
        // 0x5f9af4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9AF8u;
}
