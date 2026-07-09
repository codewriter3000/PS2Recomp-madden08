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

// Function: FUN_004a1708
// Address: 0x4a1708 - 0x4a17d0
void FUN_004a1708_0x4a1708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a1708_0x4a1708");
#endif

    switch (ctx->pc) {
        case 0x4a171cu: goto label_4a171c;
        case 0x4a172cu: goto label_4a172c;
        case 0x4a173cu: goto label_4a173c;
        case 0x4a174cu: goto label_4a174c;
        case 0x4a175cu: goto label_4a175c;
        case 0x4a176cu: goto label_4a176c;
        case 0x4a177cu: goto label_4a177c;
        case 0x4a178cu: goto label_4a178c;
        case 0x4a179cu: goto label_4a179c;
        case 0x4a17a8u: goto label_4a17a8;
        case 0x4a17b4u: goto label_4a17b4;
        case 0x4a17bcu: goto label_4a17bc;
        case 0x4a17c4u: goto label_4a17c4;
        default: break;
    }

    ctx->pc = 0x4a1708u;

    // 0x4a1708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a1708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a170c: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x4a170cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4a1710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a1710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a1714: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1714u;
    SET_GPR_U32(ctx, 31, 0x4A171Cu);
    ctx->pc = 0x4A1718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1714u;
    // 0x4a1718: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1714u, 0x4A171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A171Cu;
label_4a171c:
    // 0x4a171c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a171cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a1720: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a1720u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a1724: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1724u;
    SET_GPR_U32(ctx, 31, 0x4A172Cu);
    ctx->pc = 0x4A1728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1724u;
    // 0x4a1728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1724u, 0x4A172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A172Cu;
label_4a172c:
    // 0x4a172c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a172cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a1730: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a1730u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a1734: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1734u;
    SET_GPR_U32(ctx, 31, 0x4A173Cu);
    ctx->pc = 0x4A1738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1734u;
    // 0x4a1738: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1734u, 0x4A173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A173Cu;
label_4a173c:
    // 0x4a173c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a173cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a1740: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a1740u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a1744: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1744u;
    SET_GPR_U32(ctx, 31, 0x4A174Cu);
    ctx->pc = 0x4A1748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1744u;
    // 0x4a1748: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1744u, 0x4A174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A174Cu;
label_4a174c:
    // 0x4a174c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a174cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a1750: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a1750u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a1754: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1754u;
    SET_GPR_U32(ctx, 31, 0x4A175Cu);
    ctx->pc = 0x4A1758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1754u;
    // 0x4a1758: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1754u, 0x4A175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A175Cu;
label_4a175c:
    // 0x4a175c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a175cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a1760: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a1760u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a1764: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1764u;
    SET_GPR_U32(ctx, 31, 0x4A176Cu);
    ctx->pc = 0x4A1768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1764u;
    // 0x4a1768: 0x24040026  addiu       $a0, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1764u, 0x4A176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A176Cu;
label_4a176c:
    // 0x4a176c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a176cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a1770: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a1770u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a1774: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1774u;
    SET_GPR_U32(ctx, 31, 0x4A177Cu);
    ctx->pc = 0x4A1778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1774u;
    // 0x4a1778: 0x24040027  addiu       $a0, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1774u, 0x4A177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A177Cu;
label_4a177c:
    // 0x4a177c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a177cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a1780: 0x8ca526fc  lw          $a1, 0x26FC($a1)
    ctx->pc = 0x4a1780u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126FCu));
    // 0x4a1784: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1784u;
    SET_GPR_U32(ctx, 31, 0x4A178Cu);
    ctx->pc = 0x4A1788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1784u;
    // 0x4a1788: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1784u, 0x4A178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A178Cu;
label_4a178c:
    // 0x4a178c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a178cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a1790: 0x8ca526f8  lw          $a1, 0x26F8($a1)
    ctx->pc = 0x4a1790u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F8u));
    // 0x4a1794: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1794u;
    SET_GPR_U32(ctx, 31, 0x4A179Cu);
    ctx->pc = 0x4A1798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1794u;
    // 0x4a1798: 0x24040022  addiu       $a0, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1794u, 0x4A179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A179Cu;
label_4a179c:
    // 0x4a179c: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x4a179cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x4a17a0: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A17A0u;
    SET_GPR_U32(ctx, 31, 0x4A17A8u);
    ctx->pc = 0x4A17A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A17A0u;
    // 0x4a17a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A17A0u, 0x4A17A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A17A8u;
label_4a17a8:
    // 0x4a17a8: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x4a17a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4a17ac: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A17ACu;
    SET_GPR_U32(ctx, 31, 0x4A17B4u);
    ctx->pc = 0x4A17B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A17ACu;
    // 0x4a17b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A17ACu, 0x4A17B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A17B4u;
label_4a17b4:
    // 0x4a17b4: 0xc12852c  jal         func_4A14B0
    ctx->pc = 0x4A17B4u;
    SET_GPR_U32(ctx, 31, 0x4A17BCu);
    ctx->pc = 0x4A14B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A14B0u, 0x4A17B4u, 0x4A17BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A17BCu;
label_4a17bc:
    // 0x4a17bc: 0xc127bd6  jal         func_49EF58
    ctx->pc = 0x4A17BCu;
    SET_GPR_U32(ctx, 31, 0x4A17C4u);
    ctx->pc = 0x49EF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EF58u, 0x4A17BCu, 0x4A17C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A17C4u;
label_4a17c4:
    // 0x4a17c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a17c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a17c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4A17C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A17CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A17C8u;
        // 0x4a17cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A17C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A17D0u;
}
