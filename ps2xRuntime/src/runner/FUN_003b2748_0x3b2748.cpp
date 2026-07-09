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

// Function: FUN_003b2748
// Address: 0x3b2748 - 0x3b27a0
void FUN_003b2748_0x3b2748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2748_0x3b2748");
#endif

    switch (ctx->pc) {
        case 0x3b2768u: goto label_3b2768;
        case 0x3b2778u: goto label_3b2778;
        case 0x3b2788u: goto label_3b2788;
        default: break;
    }

    ctx->pc = 0x3b2748u;

    // 0x3b2748: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b274c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b274cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b2750: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b2754: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b2758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b275c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b275cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2760: 0xc0ec0d0  jal         func_3B0340
    ctx->pc = 0x3B2760u;
    SET_GPR_U32(ctx, 31, 0x3B2768u);
    ctx->pc = 0x3B2764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2760u;
    // 0x3b2764: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0340u, 0x3B2760u, 0x3B2768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2768u;
label_3b2768:
    // 0x3b2768: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b2768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b276c: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x3b276cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x3b2770: 0xc0ec136  jal         func_3B04D8
    ctx->pc = 0x3B2770u;
    SET_GPR_U32(ctx, 31, 0x3B2778u);
    ctx->pc = 0x3B2774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2770u;
    // 0x3b2774: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B04D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B04D8u, 0x3B2770u, 0x3B2778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2778u;
label_3b2778:
    // 0x3b2778: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b2778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b277c: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x3b277cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x3b2780: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B2780u;
    SET_GPR_U32(ctx, 31, 0x3B2788u);
    ctx->pc = 0x3B2784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2780u;
    // 0x3b2784: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B2780u, 0x3B2788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2788u;
label_3b2788:
    // 0x3b2788: 0xae300034  sw          $s0, 0x34($s1)
    ctx->pc = 0x3b2788u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
    // 0x3b278c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b278cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b2790: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b2790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2798: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2798u;
        // 0x3b279c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B27A0u;
}
