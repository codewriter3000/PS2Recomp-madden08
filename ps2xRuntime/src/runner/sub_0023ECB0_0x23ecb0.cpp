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

// Function: sub_0023ECB0
// Address: 0x23ecb0 - 0x23ecd8
void sub_0023ECB0_0x23ecb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023ECB0_0x23ecb0");
#endif

    switch (ctx->pc) {
        case 0x23ecc0u: goto label_23ecc0;
        case 0x23ecc8u: goto label_23ecc8;
        default: break;
    }

    ctx->pc = 0x23ecb0u;

    // 0x23ecb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23ecb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23ecb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ecb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23ecb8: 0xc08ffc8  jal         func_23FF20
    ctx->pc = 0x23ECB8u;
    SET_GPR_U32(ctx, 31, 0x23ECC0u);
    ctx->pc = 0x23FF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FF20u, 0x23ECB8u, 0x23ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ECC0u;
label_23ecc0:
    // 0x23ecc0: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23ECC0u;
    SET_GPR_U32(ctx, 31, 0x23ECC8u);
    ctx->pc = 0x23ECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ECC0u;
    // 0x23ecc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23ECC0u, 0x23ECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ECC8u;
label_23ecc8:
    // 0x23ecc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ecc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23eccc: 0x3e00008  jr          $ra
    ctx->pc = 0x23ECCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ECCCu;
        // 0x23ecd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23ECCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23ECD4u;
    // 0x23ecd4: 0x0  nop
    ctx->pc = 0x23ecd4u;
    // NOP
}
