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

// Function: sub_0021CCA8
// Address: 0x21cca8 - 0x21ccf0
void sub_0021CCA8_0x21cca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CCA8_0x21cca8");
#endif

    switch (ctx->pc) {
        case 0x21ccbcu: goto label_21ccbc;
        case 0x21ccc4u: goto label_21ccc4;
        case 0x21ccccu: goto label_21cccc;
        case 0x21ccd8u: goto label_21ccd8;
        default: break;
    }

    ctx->pc = 0x21cca8u;

    // 0x21cca8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21cca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21ccac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21ccacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x21ccb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ccb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ccb4: 0xc087102  jal         func_21C408
    ctx->pc = 0x21CCB4u;
    SET_GPR_U32(ctx, 31, 0x21CCBCu);
    ctx->pc = 0x21CCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCB4u;
    // 0x21ccb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C408u, 0x21CCB4u, 0x21CCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCBCu;
label_21ccbc:
    // 0x21ccbc: 0xc08728c  jal         func_21CA30
    ctx->pc = 0x21CCBCu;
    SET_GPR_U32(ctx, 31, 0x21CCC4u);
    ctx->pc = 0x21CCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCBCu;
    // 0x21ccc0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CA30u, 0x21CCBCu, 0x21CCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCC4u;
label_21ccc4:
    // 0x21ccc4: 0xc0872b0  jal         func_21CAC0
    ctx->pc = 0x21CCC4u;
    SET_GPR_U32(ctx, 31, 0x21CCCCu);
    ctx->pc = 0x21CCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCC4u;
    // 0x21ccc8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CAC0u, 0x21CCC4u, 0x21CCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCCCu;
label_21cccc:
    // 0x21cccc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21ccccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ccd0: 0xc08711c  jal         func_21C470
    ctx->pc = 0x21CCD0u;
    SET_GPR_U32(ctx, 31, 0x21CCD8u);
    ctx->pc = 0x21CCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CCD0u;
    // 0x21ccd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C470u, 0x21CCD0u, 0x21CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCD8u;
label_21ccd8:
    // 0x21ccd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21ccd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ccdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ccdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21cce0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x21cce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21cce4: 0x3e00008  jr          $ra
    ctx->pc = 0x21CCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CCE4u;
        // 0x21cce8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CCE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CCECu;
    // 0x21ccec: 0x0  nop
    ctx->pc = 0x21ccecu;
    // NOP
}
