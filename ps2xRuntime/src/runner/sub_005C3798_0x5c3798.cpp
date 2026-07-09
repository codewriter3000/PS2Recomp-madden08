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

// Function: sub_005C3798
// Address: 0x5c3798 - 0x5c37d8
void sub_005C3798_0x5c3798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C3798_0x5c3798");
#endif

    switch (ctx->pc) {
        case 0x5c37a8u: goto label_5c37a8;
        case 0x5c37b8u: goto label_5c37b8;
        case 0x5c37c0u: goto label_5c37c0;
        case 0x5c37c8u: goto label_5c37c8;
        default: break;
    }

    ctx->pc = 0x5c3798u;

    // 0x5c3798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c3798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c379c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c379cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c37a0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5C37A0u;
    SET_GPR_U32(ctx, 31, 0x5C37A8u);
    ctx->pc = 0x5C37A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C37A0u;
    // 0x5c37a4: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5C37A0u, 0x5C37A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C37A8u;
label_5c37a8:
    // 0x5c37a8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C37A8u;
    {
        const bool branch_taken_0x5c37a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C37ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C37A8u;
        // 0x5c37ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c37a8) {
            ctx->pc = 0x5C37CCu;
            goto label_5c37cc;
        }
    }
    ctx->pc = 0x5C37B0u;
    // 0x5c37b0: 0xc170d18  jal         func_5C3460
    ctx->pc = 0x5C37B0u;
    SET_GPR_U32(ctx, 31, 0x5C37B8u);
    ctx->pc = 0x5C37B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C37B0u;
    // 0x5c37b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3460u, 0x5C37B0u, 0x5C37B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C37B8u;
label_5c37b8:
    // 0x5c37b8: 0xc170d18  jal         func_5C3460
    ctx->pc = 0x5C37B8u;
    SET_GPR_U32(ctx, 31, 0x5C37C0u);
    ctx->pc = 0x5C37BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C37B8u;
    // 0x5c37bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3460u, 0x5C37B8u, 0x5C37C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C37C0u;
label_5c37c0:
    // 0x5c37c0: 0xc170ddc  jal         func_5C3770
    ctx->pc = 0x5C37C0u;
    SET_GPR_U32(ctx, 31, 0x5C37C8u);
    ctx->pc = 0x5C3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3770u, 0x5C37C0u, 0x5C37C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C37C8u;
label_5c37c8:
    // 0x5c37c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c37c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5c37cc:
    // 0x5c37cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5C37CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C37CCu;
        // 0x5c37d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C37CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C37D4u;
    // 0x5c37d4: 0x0  nop
    ctx->pc = 0x5c37d4u;
    // NOP
}
