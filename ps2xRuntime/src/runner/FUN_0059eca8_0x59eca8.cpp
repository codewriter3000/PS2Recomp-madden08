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

// Function: FUN_0059eca8
// Address: 0x59eca8 - 0x59ecc8
void FUN_0059eca8_0x59eca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059eca8_0x59eca8");
#endif

    switch (ctx->pc) {
        case 0x59ecb8u: goto label_59ecb8;
        default: break;
    }

    ctx->pc = 0x59eca8u;

    // 0x59eca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59eca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59ecac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59ecacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59ecb0: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59ECB0u;
    SET_GPR_U32(ctx, 31, 0x59ECB8u);
    ctx->pc = 0x59ECB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59ECB0u;
    // 0x59ecb4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59ECB0u, 0x59ECB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59ECB8u;
label_59ecb8:
    // 0x59ecb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59ecb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59ecbc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x59ecbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x59ecc0: 0x3e00008  jr          $ra
    ctx->pc = 0x59ECC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59ECC0u;
        // 0x59ecc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59ECC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59ECC8u;
}
