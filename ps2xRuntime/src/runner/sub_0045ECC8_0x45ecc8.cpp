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

// Function: sub_0045ECC8
// Address: 0x45ecc8 - 0x45ecf8
void sub_0045ECC8_0x45ecc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045ECC8_0x45ecc8");
#endif

    switch (ctx->pc) {
        case 0x45ecd8u: goto label_45ecd8;
        default: break;
    }

    ctx->pc = 0x45ecc8u;

    // 0x45ecc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45ecc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45eccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ecccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45ecd0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x45ECD0u;
    SET_GPR_U32(ctx, 31, 0x45ECD8u);
    ctx->pc = 0x45ECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ECD0u;
    // 0x45ecd4: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x45ECD0u, 0x45ECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ECD8u;
label_45ecd8:
    // 0x45ecd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ecd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45ecdc: 0x3e00008  jr          $ra
    ctx->pc = 0x45ECDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45ECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ECDCu;
        // 0x45ece0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45ECDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45ECE4u;
    // 0x45ece4: 0x0  nop
    ctx->pc = 0x45ece4u;
    // NOP
    // 0x45ece8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x45ece8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x45ecec: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x45ececu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x45ecf0: 0x3e00008  jr          $ra
    ctx->pc = 0x45ECF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ECF0u;
        // 0x45ecf4: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45ECF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45ECF8u;
}
