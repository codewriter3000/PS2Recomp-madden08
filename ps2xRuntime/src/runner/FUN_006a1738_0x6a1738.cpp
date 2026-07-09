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

// Function: FUN_006a1738
// Address: 0x6a1738 - 0x6a1790
void FUN_006a1738_0x6a1738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a1738_0x6a1738");
#endif

    switch (ctx->pc) {
        case 0x6a1758u: goto label_6a1758;
        case 0x6a1760u: goto label_6a1760;
        default: break;
    }

    ctx->pc = 0x6a1738u;

    // 0x6a1738: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a1738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a173c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a173cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a1740: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6a1740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1744: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a1744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a1748: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x6a1748u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6a174c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6a174cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6a1750: 0xc1f21f0  jal         func_7C87C0
    ctx->pc = 0x6A1750u;
    SET_GPR_U32(ctx, 31, 0x6A1758u);
    ctx->pc = 0x6A1754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1750u;
    // 0x6a1754: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C87C0u, 0x6A1750u, 0x6A1758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1758u;
label_6a1758:
    // 0x6a1758: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x6A1758u;
    SET_GPR_U32(ctx, 31, 0x6A1760u);
    ctx->pc = 0x6A175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1758u;
    // 0x6a175c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x6A1758u, 0x6A1760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1760u;
label_6a1760:
    // 0x6a1760: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A1760u;
    {
        const bool branch_taken_0x6a1760 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1760u;
        // 0x6a1764: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1760) {
            ctx->pc = 0x6A177Cu;
            goto label_6a177c;
        }
    }
    ctx->pc = 0x6A1768u;
    // 0x6a1768: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6a1768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a176c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6a176cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a1770: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6a1770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6a1774: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x6a1774u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x6a1778: 0x30500001  andi        $s0, $v0, 0x1
    ctx->pc = 0x6a1778u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_6a177c:
    // 0x6a177c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a177cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1780: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a1780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a1784: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a1784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a1788: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1788u;
        // 0x6a178c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A1790u;
}
