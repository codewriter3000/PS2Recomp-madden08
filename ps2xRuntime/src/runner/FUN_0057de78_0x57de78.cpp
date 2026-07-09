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

// Function: FUN_0057de78
// Address: 0x57de78 - 0x57ded8
void FUN_0057de78_0x57de78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057de78_0x57de78");
#endif

    switch (ctx->pc) {
        case 0x57de90u: goto label_57de90;
        case 0x57dea4u: goto label_57dea4;
        case 0x57debcu: goto label_57debc;
        case 0x57dec8u: goto label_57dec8;
        default: break;
    }

    ctx->pc = 0x57de78u;

    // 0x57de78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57de78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57de7c: 0x8f849370  lw          $a0, -0x6C90($gp)
    ctx->pc = 0x57de7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939504)));
    // 0x57de80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57de80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57de84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57de84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57de88: 0xc15ec1e  jal         func_57B078
    ctx->pc = 0x57DE88u;
    SET_GPR_U32(ctx, 31, 0x57DE90u);
    ctx->pc = 0x57B078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B078u, 0x57DE88u, 0x57DE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DE90u;
label_57de90:
    // 0x57de90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57de90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57de94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57de94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57de98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57de98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57de9c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x57DE9Cu;
    SET_GPR_U32(ctx, 31, 0x57DEA4u);
    ctx->pc = 0x57DEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DE9Cu;
    // 0x57dea0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x57DE9Cu, 0x57DEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DEA4u;
label_57dea4:
    // 0x57dea4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57dea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57dea8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57dea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57deac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57deacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57deb0: 0x3c080080  lui         $t0, 0x80
    ctx->pc = 0x57deb0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)128 << 16));
    // 0x57deb4: 0xc1fce48  jal         func_7F3920
    ctx->pc = 0x57DEB4u;
    SET_GPR_U32(ctx, 31, 0x57DEBCu);
    ctx->pc = 0x57DEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DEB4u;
    // 0x57deb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3920u, 0x57DEB4u, 0x57DEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DEBCu;
label_57debc:
    // 0x57debc: 0x8f849370  lw          $a0, -0x6C90($gp)
    ctx->pc = 0x57debcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939504)));
    // 0x57dec0: 0xc15ec28  jal         func_57B0A0
    ctx->pc = 0x57DEC0u;
    SET_GPR_U32(ctx, 31, 0x57DEC8u);
    ctx->pc = 0x57DEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DEC0u;
    // 0x57dec4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B0A0u, 0x57DEC0u, 0x57DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DEC8u;
label_57dec8:
    // 0x57dec8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57dec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57decc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57deccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57ded0: 0x3e00008  jr          $ra
    ctx->pc = 0x57DED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57DED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DED0u;
        // 0x57ded4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57DED8u;
}
