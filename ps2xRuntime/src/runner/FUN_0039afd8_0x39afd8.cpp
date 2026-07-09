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

// Function: FUN_0039afd8
// Address: 0x39afd8 - 0x39b000
void FUN_0039afd8_0x39afd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039afd8_0x39afd8");
#endif

    switch (ctx->pc) {
        case 0x39aff4u: goto label_39aff4;
        default: break;
    }

    ctx->pc = 0x39afd8u;

    // 0x39afd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39afd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39afdc: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39afdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x39afe0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39afe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x39afe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39afe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39afe8: 0xaf823888  sw          $v0, 0x3888($gp)
    ctx->pc = 0x39afe8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14472), GPR_U32(ctx, 2));
    // 0x39afec: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x39AFECu;
    SET_GPR_U32(ctx, 31, 0x39AFF4u);
    ctx->pc = 0x39AFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AFECu;
    // 0x39aff0: 0x24a52d60  addiu       $a1, $a1, 0x2D60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39AFECu, 0x39AFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AFF4u;
label_39aff4:
    // 0x39aff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39aff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39aff8: 0x3e00008  jr          $ra
    ctx->pc = 0x39AFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AFF8u;
        // 0x39affc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B000u;
}
