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

// Function: FUN_003ba5c0
// Address: 0x3ba5c0 - 0x3ba5e0
void FUN_003ba5c0_0x3ba5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ba5c0_0x3ba5c0");
#endif

    switch (ctx->pc) {
        case 0x3ba5d4u: goto label_3ba5d4;
        default: break;
    }

    ctx->pc = 0x3ba5c0u;

    // 0x3ba5c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ba5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ba5c4: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3ba5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3ba5c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba5cc: 0xc0ed866  jal         func_3B6198
    ctx->pc = 0x3BA5CCu;
    SET_GPR_U32(ctx, 31, 0x3BA5D4u);
    ctx->pc = 0x3BA5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA5CCu;
    // 0x3ba5d0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6198u, 0x3BA5CCu, 0x3BA5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA5D4u;
label_3ba5d4:
    // 0x3ba5d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA5D8u;
        // 0x3ba5dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA5E0u;
}
