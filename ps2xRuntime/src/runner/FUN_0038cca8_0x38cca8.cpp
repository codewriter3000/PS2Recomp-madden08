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

// Function: FUN_0038cca8
// Address: 0x38cca8 - 0x38cce8
void FUN_0038cca8_0x38cca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038cca8_0x38cca8");
#endif

    switch (ctx->pc) {
        case 0x38ccc4u: goto label_38ccc4;
        case 0x38ccd4u: goto label_38ccd4;
        default: break;
    }

    ctx->pc = 0x38cca8u;

    // 0x38cca8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38cca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38ccac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38ccacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x38ccb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38ccb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x38ccb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38ccb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38ccb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ccb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38ccbc: 0xc0e33fe  jal         func_38CFF8
    ctx->pc = 0x38CCBCu;
    SET_GPR_U32(ctx, 31, 0x38CCC4u);
    ctx->pc = 0x38CCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CCBCu;
    // 0x38ccc0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CFF8u, 0x38CCBCu, 0x38CCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CCC4u;
label_38ccc4:
    // 0x38ccc4: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x38ccc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x38ccc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38ccc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38cccc: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x38CCCCu;
    SET_GPR_U32(ctx, 31, 0x38CCD4u);
    ctx->pc = 0x38CCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CCCCu;
    // 0x38ccd0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38CCCCu, 0x38CCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CCD4u;
label_38ccd4:
    // 0x38ccd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38ccd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x38ccd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38ccd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38ccdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ccdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38cce0: 0x3e00008  jr          $ra
    ctx->pc = 0x38CCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CCE0u;
        // 0x38cce4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CCE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38CCE8u;
}
