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

// Function: FUN_003a1710
// Address: 0x3a1710 - 0x3a1770
void FUN_003a1710_0x3a1710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1710_0x3a1710");
#endif

    switch (ctx->pc) {
        case 0x3a172cu: goto label_3a172c;
        case 0x3a1740u: goto label_3a1740;
        case 0x3a1748u: goto label_3a1748;
        case 0x3a1758u: goto label_3a1758;
        case 0x3a1760u: goto label_3a1760;
        default: break;
    }

    ctx->pc = 0x3a1710u;

    // 0x3a1710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a1714: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1718: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a171c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3A171Cu;
    {
        const bool branch_taken_0x3a171c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A171Cu;
        // 0x3a1720: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a171c) {
            ctx->pc = 0x3A1758u;
            goto label_3a1758;
        }
    }
    ctx->pc = 0x3A1724u;
    // 0x3a1724: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A1724u;
    SET_GPR_U32(ctx, 31, 0x3A172Cu);
    ctx->pc = 0x3A1728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1724u;
    // 0x3a1728: 0x8f903e10  lw          $s0, 0x3E10($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A1724u, 0x3A172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A172Cu;
label_3a172c:
    // 0x3a172c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a172cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1730: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a1730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1734: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a1734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1738: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A1738u;
    SET_GPR_U32(ctx, 31, 0x3A1740u);
    ctx->pc = 0x3A173Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1738u;
    // 0x3a173c: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A1738u, 0x3A1740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1740u;
label_3a1740:
    // 0x3a1740: 0xc0e3d48  jal         func_38F520
    ctx->pc = 0x3A1740u;
    SET_GPR_U32(ctx, 31, 0x3A1748u);
    ctx->pc = 0x3A1744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1740u;
    // 0x3a1744: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F520u, 0x3A1740u, 0x3A1748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1748u;
label_3a1748:
    // 0x3a1748: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a1748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a174c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a174cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1750: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A1750u;
    SET_GPR_U32(ctx, 31, 0x3A1758u);
    ctx->pc = 0x3A1754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1750u;
    // 0x3a1754: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A1750u, 0x3A1758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1758u;
label_3a1758:
    // 0x3a1758: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1758u;
    SET_GPR_U32(ctx, 31, 0x3A1760u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1758u, 0x3A1760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1760u;
label_3a1760:
    // 0x3a1760: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a1760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a1764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a1768: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1768u;
        // 0x3a176c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1770u;
}
