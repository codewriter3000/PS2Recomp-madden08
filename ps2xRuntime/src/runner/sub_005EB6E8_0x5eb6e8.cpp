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

// Function: sub_005EB6E8
// Address: 0x5eb6e8 - 0x5eb740
void sub_005EB6E8_0x5eb6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EB6E8_0x5eb6e8");
#endif

    switch (ctx->pc) {
        case 0x5eb6f8u: goto label_5eb6f8;
        case 0x5eb710u: goto label_5eb710;
        case 0x5eb718u: goto label_5eb718;
        case 0x5eb728u: goto label_5eb728;
        default: break;
    }

    ctx->pc = 0x5eb6e8u;

    // 0x5eb6e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5eb6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5eb6ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eb6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eb6f0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5EB6F0u;
    SET_GPR_U32(ctx, 31, 0x5EB6F8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5EB6F0u, 0x5EB6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB6F8u;
label_5eb6f8:
    // 0x5eb6f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5eb6f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb6fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5eb6fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb700: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eb700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb704: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5eb704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5eb708: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5EB708u;
    SET_GPR_U32(ctx, 31, 0x5EB710u);
    ctx->pc = 0x5EB70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB708u;
    // 0x5eb70c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5EB708u, 0x5EB710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB710u;
label_5eb710:
    // 0x5eb710: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5EB710u;
    SET_GPR_U32(ctx, 31, 0x5EB718u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5EB710u, 0x5EB718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB718u;
label_5eb718:
    // 0x5eb718: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eb718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb71c: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5eb71cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5eb720: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x5EB720u;
    SET_GPR_U32(ctx, 31, 0x5EB728u);
    ctx->pc = 0x5EB724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB720u;
    // 0x5eb724: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x5EB720u, 0x5EB728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB728u;
label_5eb728:
    // 0x5eb728: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5eb728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5eb72c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eb72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eb730: 0xa3829a91  sb          $v0, -0x656F($gp)
    ctx->pc = 0x5eb730u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941329), (uint8_t)GPR_U32(ctx, 2));
    // 0x5eb734: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB734u;
        // 0x5eb738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB73Cu;
    // 0x5eb73c: 0x0  nop
    ctx->pc = 0x5eb73cu;
    // NOP
}
