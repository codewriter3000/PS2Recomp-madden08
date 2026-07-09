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

// Function: sub_003B13D0
// Address: 0x3b13d0 - 0x3b1920
void sub_003B13D0_0x3b13d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B13D0_0x3b13d0");
#endif

    switch (ctx->pc) {
        case 0x3b13e4u: goto label_3b13e4;
        case 0x3b13f4u: goto label_3b13f4;
        case 0x3b141cu: goto label_3b141c;
        case 0x3b1444u: goto label_3b1444;
        case 0x3b1468u: goto label_3b1468;
        case 0x3b1470u: goto label_3b1470;
        case 0x3b1498u: goto label_3b1498;
        case 0x3b14a0u: goto label_3b14a0;
        case 0x3b14c8u: goto label_3b14c8;
        case 0x3b14d0u: goto label_3b14d0;
        case 0x3b14f8u: goto label_3b14f8;
        case 0x3b1500u: goto label_3b1500;
        case 0x3b1528u: goto label_3b1528;
        case 0x3b1530u: goto label_3b1530;
        case 0x3b1558u: goto label_3b1558;
        case 0x3b1560u: goto label_3b1560;
        case 0x3b1570u: goto label_3b1570;
        case 0x3b1598u: goto label_3b1598;
        case 0x3b15a0u: goto label_3b15a0;
        case 0x3b15b0u: goto label_3b15b0;
        case 0x3b15d8u: goto label_3b15d8;
        case 0x3b15e0u: goto label_3b15e0;
        case 0x3b15f0u: goto label_3b15f0;
        case 0x3b1618u: goto label_3b1618;
        case 0x3b1620u: goto label_3b1620;
        case 0x3b1630u: goto label_3b1630;
        case 0x3b1658u: goto label_3b1658;
        case 0x3b1660u: goto label_3b1660;
        case 0x3b1670u: goto label_3b1670;
        case 0x3b1698u: goto label_3b1698;
        case 0x3b16a0u: goto label_3b16a0;
        case 0x3b16b0u: goto label_3b16b0;
        case 0x3b16d8u: goto label_3b16d8;
        case 0x3b16e0u: goto label_3b16e0;
        case 0x3b16f0u: goto label_3b16f0;
        case 0x3b1718u: goto label_3b1718;
        case 0x3b1720u: goto label_3b1720;
        case 0x3b1730u: goto label_3b1730;
        case 0x3b1758u: goto label_3b1758;
        case 0x3b1760u: goto label_3b1760;
        case 0x3b1770u: goto label_3b1770;
        case 0x3b1798u: goto label_3b1798;
        case 0x3b17a0u: goto label_3b17a0;
        case 0x3b17b0u: goto label_3b17b0;
        case 0x3b17d8u: goto label_3b17d8;
        case 0x3b17e0u: goto label_3b17e0;
        case 0x3b17f0u: goto label_3b17f0;
        case 0x3b1818u: goto label_3b1818;
        case 0x3b1820u: goto label_3b1820;
        case 0x3b1830u: goto label_3b1830;
        case 0x3b1858u: goto label_3b1858;
        case 0x3b1860u: goto label_3b1860;
        case 0x3b1870u: goto label_3b1870;
        case 0x3b1898u: goto label_3b1898;
        case 0x3b18a4u: goto label_3b18a4;
        case 0x3b18acu: goto label_3b18ac;
        case 0x3b18d0u: goto label_3b18d0;
        case 0x3b18dcu: goto label_3b18dc;
        case 0x3b18e4u: goto label_3b18e4;
        case 0x3b190cu: goto label_3b190c;
        case 0x3b1914u: goto label_3b1914;
        default: break;
    }

    ctx->pc = 0x3b13d0u;

label_3b13d0:
    // 0x3b13d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b13d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b13d4: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B13D4u;
    {
        const bool branch_taken_0x3b13d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B13D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B13D4u;
        // 0x3b13d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b13d4) {
            ctx->pc = 0x3B13ECu;
            goto label_3b13ec;
        }
    }
    ctx->pc = 0x3B13DCu;
    // 0x3b13dc: 0xc0ec968  jal         func_3B25A0
    ctx->pc = 0x3B13DCu;
    SET_GPR_U32(ctx, 31, 0x3B13E4u);
    ctx->pc = 0x3B13E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B13DCu;
    // 0x3b13e0: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B25A0u, 0x3B13DCu, 0x3B13E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B13E4u;
label_3b13e4:
    // 0x3b13e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B13E4u;
    {
        const bool branch_taken_0x3b13e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B13E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B13E4u;
        // 0x3b13e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b13e4) {
            ctx->pc = 0x3B13F8u;
            goto label_3b13f8;
        }
    }
    ctx->pc = 0x3B13ECu;
label_3b13ec:
    // 0x3b13ec: 0xc0ec980  jal         func_3B2600
    ctx->pc = 0x3B13ECu;
    SET_GPR_U32(ctx, 31, 0x3B13F4u);
    ctx->pc = 0x3B13F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B13ECu;
    // 0x3b13f0: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B2600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2600u, 0x3B13ECu, 0x3B13F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B13F4u;
label_3b13f4:
    // 0x3b13f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b13f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b13f8:
    // 0x3b13f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B13F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B13FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B13F8u;
        // 0x3b13fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B13F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1400u;
    // 0x3b1400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1404: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3b1404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3b1408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b140c: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3b140cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3b1410: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3b1410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1414: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3B1414u;
    SET_GPR_U32(ctx, 31, 0x3B141Cu);
    ctx->pc = 0x3B1418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1414u;
    // 0x3b1418: 0x24461c28  addiu       $a2, $v0, 0x1C28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3B1414u, 0x3B141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B141Cu;
label_3b141c:
    // 0x3b141c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b141cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1420: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1420u;
        // 0x3b1424: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1428u;
    // 0x3b1428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b142c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3b142cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3b1430: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b1430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b1434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1438: 0xaf8244c8  sw          $v0, 0x44C8($gp)
    ctx->pc = 0x3b1438u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 17608), GPR_U32(ctx, 2));
    // 0x3b143c: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3B143Cu;
    SET_GPR_U32(ctx, 31, 0x3B1444u);
    ctx->pc = 0x3B1440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B143Cu;
    // 0x3b1440: 0x24a57af8  addiu       $a1, $a1, 0x7AF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3B143Cu, 0x3B1444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1444u;
label_3b1444:
    // 0x3b1444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1448: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1448u;
        // 0x3b144c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1450u;
    // 0x3b1450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1454: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1458: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B1458u;
    {
        const bool branch_taken_0x3b1458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1458u;
        // 0x3b145c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1458) {
            ctx->pc = 0x3B1468u;
            goto label_3b1468;
        }
    }
    ctx->pc = 0x3B1460u;
    // 0x3b1460: 0xc0ec462  jal         func_3B1188
    ctx->pc = 0x3B1460u;
    SET_GPR_U32(ctx, 31, 0x3B1468u);
    ctx->pc = 0x3B1464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1460u;
    // 0x3b1464: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1188u, 0x3B1460u, 0x3B1468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1468u;
label_3b1468:
    // 0x3b1468: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1468u;
    SET_GPR_U32(ctx, 31, 0x3B1470u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1468u, 0x3B1470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1470u;
label_3b1470:
    // 0x3b1470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1474: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1474u;
        // 0x3b1478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B147Cu;
    // 0x3b147c: 0x0  nop
    ctx->pc = 0x3b147cu;
    // NOP
    // 0x3b1480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1484: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1488: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B1488u;
    {
        const bool branch_taken_0x3b1488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1488u;
        // 0x3b148c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1488) {
            ctx->pc = 0x3B1498u;
            goto label_3b1498;
        }
    }
    ctx->pc = 0x3B1490u;
    // 0x3b1490: 0xc0ec478  jal         func_3B11E0
    ctx->pc = 0x3B1490u;
    SET_GPR_U32(ctx, 31, 0x3B1498u);
    ctx->pc = 0x3B1494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1490u;
    // 0x3b1494: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B11E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B11E0u, 0x3B1490u, 0x3B1498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1498u;
label_3b1498:
    // 0x3b1498: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1498u;
    SET_GPR_U32(ctx, 31, 0x3B14A0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1498u, 0x3B14A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B14A0u;
label_3b14a0:
    // 0x3b14a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b14a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b14a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B14A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B14A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B14A4u;
        // 0x3b14a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B14A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B14ACu;
    // 0x3b14ac: 0x0  nop
    ctx->pc = 0x3b14acu;
    // NOP
    // 0x3b14b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b14b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b14b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b14b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b14b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B14B8u;
    {
        const bool branch_taken_0x3b14b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B14BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B14B8u;
        // 0x3b14bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b14b8) {
            ctx->pc = 0x3B14C8u;
            goto label_3b14c8;
        }
    }
    ctx->pc = 0x3B14C0u;
    // 0x3b14c0: 0xc0ec48e  jal         func_3B1238
    ctx->pc = 0x3B14C0u;
    SET_GPR_U32(ctx, 31, 0x3B14C8u);
    ctx->pc = 0x3B14C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B14C0u;
    // 0x3b14c4: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1238u, 0x3B14C0u, 0x3B14C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B14C8u;
label_3b14c8:
    // 0x3b14c8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B14C8u;
    SET_GPR_U32(ctx, 31, 0x3B14D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B14C8u, 0x3B14D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B14D0u;
label_3b14d0:
    // 0x3b14d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b14d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b14d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B14D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B14D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B14D4u;
        // 0x3b14d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B14D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B14DCu;
    // 0x3b14dc: 0x0  nop
    ctx->pc = 0x3b14dcu;
    // NOP
    // 0x3b14e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b14e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b14e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b14e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b14e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B14E8u;
    {
        const bool branch_taken_0x3b14e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B14ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B14E8u;
        // 0x3b14ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b14e8) {
            ctx->pc = 0x3B14F8u;
            goto label_3b14f8;
        }
    }
    ctx->pc = 0x3B14F0u;
    // 0x3b14f0: 0xc0ec4a6  jal         func_3B1298
    ctx->pc = 0x3B14F0u;
    SET_GPR_U32(ctx, 31, 0x3B14F8u);
    ctx->pc = 0x3B14F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B14F0u;
    // 0x3b14f4: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1298u, 0x3B14F0u, 0x3B14F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B14F8u;
label_3b14f8:
    // 0x3b14f8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B14F8u;
    SET_GPR_U32(ctx, 31, 0x3B1500u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B14F8u, 0x3B1500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1500u;
label_3b1500:
    // 0x3b1500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1504: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1504u;
        // 0x3b1508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B150Cu;
    // 0x3b150c: 0x0  nop
    ctx->pc = 0x3b150cu;
    // NOP
    // 0x3b1510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1514: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1518: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B1518u;
    {
        const bool branch_taken_0x3b1518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1518u;
        // 0x3b151c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1518) {
            ctx->pc = 0x3B1528u;
            goto label_3b1528;
        }
    }
    ctx->pc = 0x3B1520u;
    // 0x3b1520: 0xc0ec4ae  jal         func_3B12B8
    ctx->pc = 0x3B1520u;
    SET_GPR_U32(ctx, 31, 0x3B1528u);
    ctx->pc = 0x3B1524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1520u;
    // 0x3b1524: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B12B8u, 0x3B1520u, 0x3B1528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1528u;
label_3b1528:
    // 0x3b1528: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1528u;
    SET_GPR_U32(ctx, 31, 0x3B1530u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1528u, 0x3B1530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1530u;
label_3b1530:
    // 0x3b1530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1534: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1534u;
        // 0x3b1538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B153Cu;
    // 0x3b153c: 0x0  nop
    ctx->pc = 0x3b153cu;
    // NOP
    // 0x3b1540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1544: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1548: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1548u;
    {
        const bool branch_taken_0x3b1548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1548u;
        // 0x3b154c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1548) {
            ctx->pc = 0x3B1568u;
            goto label_3b1568;
        }
    }
    ctx->pc = 0x3B1550u;
    // 0x3b1550: 0xc0ec4c2  jal         func_3B1308
    ctx->pc = 0x3B1550u;
    SET_GPR_U32(ctx, 31, 0x3B1558u);
    ctx->pc = 0x3B1554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1550u;
    // 0x3b1554: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1308u, 0x3B1550u, 0x3B1558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1558u;
label_3b1558:
    // 0x3b1558: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B1558u;
    SET_GPR_U32(ctx, 31, 0x3B1560u);
    ctx->pc = 0x3B155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1558u;
    // 0x3b155c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B1558u, 0x3B1560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1560u;
label_3b1560:
    // 0x3b1560: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1560u;
    {
        const bool branch_taken_0x3b1560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1560u;
        // 0x3b1564: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1560) {
            ctx->pc = 0x3B1574u;
            goto label_3b1574;
        }
    }
    ctx->pc = 0x3B1568u;
label_3b1568:
    // 0x3b1568: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1568u;
    SET_GPR_U32(ctx, 31, 0x3B1570u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1568u, 0x3B1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1570u;
label_3b1570:
    // 0x3b1570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1574:
    // 0x3b1574: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1574u;
        // 0x3b1578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B157Cu;
    // 0x3b157c: 0x0  nop
    ctx->pc = 0x3b157cu;
    // NOP
    // 0x3b1580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1584: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1588: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1588u;
    {
        const bool branch_taken_0x3b1588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1588u;
        // 0x3b158c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1588) {
            ctx->pc = 0x3B15A8u;
            goto label_3b15a8;
        }
    }
    ctx->pc = 0x3B1590u;
    // 0x3b1590: 0xc0ec4c6  jal         func_3B1318
    ctx->pc = 0x3B1590u;
    SET_GPR_U32(ctx, 31, 0x3B1598u);
    ctx->pc = 0x3B1594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1590u;
    // 0x3b1594: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1318u, 0x3B1590u, 0x3B1598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1598u;
label_3b1598:
    // 0x3b1598: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1598u;
    SET_GPR_U32(ctx, 31, 0x3B15A0u);
    ctx->pc = 0x3B159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1598u;
    // 0x3b159c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1598u, 0x3B15A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B15A0u;
label_3b15a0:
    // 0x3b15a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B15A0u;
    {
        const bool branch_taken_0x3b15a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B15A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B15A0u;
        // 0x3b15a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b15a0) {
            ctx->pc = 0x3B15B4u;
            goto label_3b15b4;
        }
    }
    ctx->pc = 0x3B15A8u;
label_3b15a8:
    // 0x3b15a8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B15A8u;
    SET_GPR_U32(ctx, 31, 0x3B15B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B15A8u, 0x3B15B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B15B0u;
label_3b15b0:
    // 0x3b15b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b15b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b15b4:
    // 0x3b15b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B15B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B15B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B15B4u;
        // 0x3b15b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B15B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B15BCu;
    // 0x3b15bc: 0x0  nop
    ctx->pc = 0x3b15bcu;
    // NOP
    // 0x3b15c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b15c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b15c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b15c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b15c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B15C8u;
    {
        const bool branch_taken_0x3b15c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B15CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B15C8u;
        // 0x3b15cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b15c8) {
            ctx->pc = 0x3B15E8u;
            goto label_3b15e8;
        }
    }
    ctx->pc = 0x3B15D0u;
    // 0x3b15d0: 0xc0ec4ce  jal         func_3B1338
    ctx->pc = 0x3B15D0u;
    SET_GPR_U32(ctx, 31, 0x3B15D8u);
    ctx->pc = 0x3B15D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B15D0u;
    // 0x3b15d4: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1338u, 0x3B15D0u, 0x3B15D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B15D8u;
label_3b15d8:
    // 0x3b15d8: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B15D8u;
    SET_GPR_U32(ctx, 31, 0x3B15E0u);
    ctx->pc = 0x3B15DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B15D8u;
    // 0x3b15dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B15D8u, 0x3B15E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B15E0u;
label_3b15e0:
    // 0x3b15e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B15E0u;
    {
        const bool branch_taken_0x3b15e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B15E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B15E0u;
        // 0x3b15e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b15e0) {
            ctx->pc = 0x3B15F4u;
            goto label_3b15f4;
        }
    }
    ctx->pc = 0x3B15E8u;
label_3b15e8:
    // 0x3b15e8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B15E8u;
    SET_GPR_U32(ctx, 31, 0x3B15F0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B15E8u, 0x3B15F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B15F0u;
label_3b15f0:
    // 0x3b15f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b15f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b15f4:
    // 0x3b15f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B15F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B15F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B15F4u;
        // 0x3b15f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B15F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B15FCu;
    // 0x3b15fc: 0x0  nop
    ctx->pc = 0x3b15fcu;
    // NOP
    // 0x3b1600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1604: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1608: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1608u;
    {
        const bool branch_taken_0x3b1608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1608u;
        // 0x3b160c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1608) {
            ctx->pc = 0x3B1628u;
            goto label_3b1628;
        }
    }
    ctx->pc = 0x3B1610u;
    // 0x3b1610: 0xc0ec4d2  jal         func_3B1348
    ctx->pc = 0x3B1610u;
    SET_GPR_U32(ctx, 31, 0x3B1618u);
    ctx->pc = 0x3B1614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1610u;
    // 0x3b1614: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1348u, 0x3B1610u, 0x3B1618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1618u;
label_3b1618:
    // 0x3b1618: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B1618u;
    SET_GPR_U32(ctx, 31, 0x3B1620u);
    ctx->pc = 0x3B161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1618u;
    // 0x3b161c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B1618u, 0x3B1620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1620u;
label_3b1620:
    // 0x3b1620: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1620u;
    {
        const bool branch_taken_0x3b1620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1620u;
        // 0x3b1624: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1620) {
            ctx->pc = 0x3B1634u;
            goto label_3b1634;
        }
    }
    ctx->pc = 0x3B1628u;
label_3b1628:
    // 0x3b1628: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1628u;
    SET_GPR_U32(ctx, 31, 0x3B1630u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1628u, 0x3B1630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1630u;
label_3b1630:
    // 0x3b1630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1634:
    // 0x3b1634: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1634u;
        // 0x3b1638: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B163Cu;
    // 0x3b163c: 0x0  nop
    ctx->pc = 0x3b163cu;
    // NOP
    // 0x3b1640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1644: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1648: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1648u;
    {
        const bool branch_taken_0x3b1648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1648u;
        // 0x3b164c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1648) {
            ctx->pc = 0x3B1668u;
            goto label_3b1668;
        }
    }
    ctx->pc = 0x3B1650u;
    // 0x3b1650: 0xc0ec49e  jal         func_3B1278
    ctx->pc = 0x3B1650u;
    SET_GPR_U32(ctx, 31, 0x3B1658u);
    ctx->pc = 0x3B1654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1650u;
    // 0x3b1654: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1278u, 0x3B1650u, 0x3B1658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1658u;
label_3b1658:
    // 0x3b1658: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B1658u;
    SET_GPR_U32(ctx, 31, 0x3B1660u);
    ctx->pc = 0x3B165Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1658u;
    // 0x3b165c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B1658u, 0x3B1660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1660u;
label_3b1660:
    // 0x3b1660: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1660u;
    {
        const bool branch_taken_0x3b1660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1660u;
        // 0x3b1664: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1660) {
            ctx->pc = 0x3B1674u;
            goto label_3b1674;
        }
    }
    ctx->pc = 0x3B1668u;
label_3b1668:
    // 0x3b1668: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1668u;
    SET_GPR_U32(ctx, 31, 0x3B1670u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1668u, 0x3B1670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1670u;
label_3b1670:
    // 0x3b1670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1674:
    // 0x3b1674: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1674u;
        // 0x3b1678: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B167Cu;
    // 0x3b167c: 0x0  nop
    ctx->pc = 0x3b167cu;
    // NOP
    // 0x3b1680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1684: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1688: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1688u;
    {
        const bool branch_taken_0x3b1688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1688u;
        // 0x3b168c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1688) {
            ctx->pc = 0x3B16A8u;
            goto label_3b16a8;
        }
    }
    ctx->pc = 0x3B1690u;
    // 0x3b1690: 0xc0ec4b6  jal         func_3B12D8
    ctx->pc = 0x3B1690u;
    SET_GPR_U32(ctx, 31, 0x3B1698u);
    ctx->pc = 0x3B1694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1690u;
    // 0x3b1694: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B12D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B12D8u, 0x3B1690u, 0x3B1698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1698u;
label_3b1698:
    // 0x3b1698: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B1698u;
    SET_GPR_U32(ctx, 31, 0x3B16A0u);
    ctx->pc = 0x3B169Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1698u;
    // 0x3b169c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B1698u, 0x3B16A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B16A0u;
label_3b16a0:
    // 0x3b16a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B16A0u;
    {
        const bool branch_taken_0x3b16a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B16A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16A0u;
        // 0x3b16a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b16a0) {
            ctx->pc = 0x3B16B4u;
            goto label_3b16b4;
        }
    }
    ctx->pc = 0x3B16A8u;
label_3b16a8:
    // 0x3b16a8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B16A8u;
    SET_GPR_U32(ctx, 31, 0x3B16B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B16A8u, 0x3B16B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B16B0u;
label_3b16b0:
    // 0x3b16b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b16b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b16b4:
    // 0x3b16b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B16B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B16B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16B4u;
        // 0x3b16b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B16B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B16BCu;
    // 0x3b16bc: 0x0  nop
    ctx->pc = 0x3b16bcu;
    // NOP
    // 0x3b16c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b16c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b16c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b16c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b16c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B16C8u;
    {
        const bool branch_taken_0x3b16c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16C8u;
        // 0x3b16cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b16c8) {
            ctx->pc = 0x3B16E8u;
            goto label_3b16e8;
        }
    }
    ctx->pc = 0x3B16D0u;
    // 0x3b16d0: 0xc0ec4d6  jal         func_3B1358
    ctx->pc = 0x3B16D0u;
    SET_GPR_U32(ctx, 31, 0x3B16D8u);
    ctx->pc = 0x3B16D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B16D0u;
    // 0x3b16d4: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1358u, 0x3B16D0u, 0x3B16D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B16D8u;
label_3b16d8:
    // 0x3b16d8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B16D8u;
    SET_GPR_U32(ctx, 31, 0x3B16E0u);
    ctx->pc = 0x3B16DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B16D8u;
    // 0x3b16dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B16D8u, 0x3B16E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B16E0u;
label_3b16e0:
    // 0x3b16e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B16E0u;
    {
        const bool branch_taken_0x3b16e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B16E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16E0u;
        // 0x3b16e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b16e0) {
            ctx->pc = 0x3B16F4u;
            goto label_3b16f4;
        }
    }
    ctx->pc = 0x3B16E8u;
label_3b16e8:
    // 0x3b16e8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B16E8u;
    SET_GPR_U32(ctx, 31, 0x3B16F0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B16E8u, 0x3B16F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B16F0u;
label_3b16f0:
    // 0x3b16f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b16f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b16f4:
    // 0x3b16f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B16F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B16F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B16F4u;
        // 0x3b16f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B16F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B16FCu;
    // 0x3b16fc: 0x0  nop
    ctx->pc = 0x3b16fcu;
    // NOP
    // 0x3b1700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1704: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1708: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1708u;
    {
        const bool branch_taken_0x3b1708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1708u;
        // 0x3b170c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1708) {
            ctx->pc = 0x3B1728u;
            goto label_3b1728;
        }
    }
    ctx->pc = 0x3B1710u;
    // 0x3b1710: 0xc0ec4de  jal         func_3B1378
    ctx->pc = 0x3B1710u;
    SET_GPR_U32(ctx, 31, 0x3B1718u);
    ctx->pc = 0x3B1714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1710u;
    // 0x3b1714: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1378u, 0x3B1710u, 0x3B1718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1718u;
label_3b1718:
    // 0x3b1718: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B1718u;
    SET_GPR_U32(ctx, 31, 0x3B1720u);
    ctx->pc = 0x3B171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1718u;
    // 0x3b171c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B1718u, 0x3B1720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1720u;
label_3b1720:
    // 0x3b1720: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1720u;
    {
        const bool branch_taken_0x3b1720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1720u;
        // 0x3b1724: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1720) {
            ctx->pc = 0x3B1734u;
            goto label_3b1734;
        }
    }
    ctx->pc = 0x3B1728u;
label_3b1728:
    // 0x3b1728: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1728u;
    SET_GPR_U32(ctx, 31, 0x3B1730u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1728u, 0x3B1730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1730u;
label_3b1730:
    // 0x3b1730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1734:
    // 0x3b1734: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1734u;
        // 0x3b1738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B173Cu;
    // 0x3b173c: 0x0  nop
    ctx->pc = 0x3b173cu;
    // NOP
    // 0x3b1740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1744: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1748: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1748u;
    {
        const bool branch_taken_0x3b1748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1748u;
        // 0x3b174c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1748) {
            ctx->pc = 0x3B1768u;
            goto label_3b1768;
        }
    }
    ctx->pc = 0x3B1750u;
    // 0x3b1750: 0xc0ec4e4  jal         func_3B1390
    ctx->pc = 0x3B1750u;
    SET_GPR_U32(ctx, 31, 0x3B1758u);
    ctx->pc = 0x3B1754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1750u;
    // 0x3b1754: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1390u, 0x3B1750u, 0x3B1758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1758u;
label_3b1758:
    // 0x3b1758: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B1758u;
    SET_GPR_U32(ctx, 31, 0x3B1760u);
    ctx->pc = 0x3B175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1758u;
    // 0x3b175c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B1758u, 0x3B1760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1760u;
label_3b1760:
    // 0x3b1760: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1760u;
    {
        const bool branch_taken_0x3b1760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1760u;
        // 0x3b1764: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1760) {
            ctx->pc = 0x3B1774u;
            goto label_3b1774;
        }
    }
    ctx->pc = 0x3B1768u;
label_3b1768:
    // 0x3b1768: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1768u;
    SET_GPR_U32(ctx, 31, 0x3B1770u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1768u, 0x3B1770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1770u;
label_3b1770:
    // 0x3b1770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1774:
    // 0x3b1774: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1774u;
        // 0x3b1778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B177Cu;
    // 0x3b177c: 0x0  nop
    ctx->pc = 0x3b177cu;
    // NOP
    // 0x3b1780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1784: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1788: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1788u;
    {
        const bool branch_taken_0x3b1788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1788u;
        // 0x3b178c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1788) {
            ctx->pc = 0x3B17A8u;
            goto label_3b17a8;
        }
    }
    ctx->pc = 0x3B1790u;
    // 0x3b1790: 0xc0ec4ec  jal         func_3B13B0
    ctx->pc = 0x3B1790u;
    SET_GPR_U32(ctx, 31, 0x3B1798u);
    ctx->pc = 0x3B1794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1790u;
    // 0x3b1794: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B13B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B13B0u, 0x3B1790u, 0x3B1798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1798u;
label_3b1798:
    // 0x3b1798: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B1798u;
    SET_GPR_U32(ctx, 31, 0x3B17A0u);
    ctx->pc = 0x3B179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1798u;
    // 0x3b179c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B1798u, 0x3B17A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B17A0u;
label_3b17a0:
    // 0x3b17a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B17A0u;
    {
        const bool branch_taken_0x3b17a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B17A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B17A0u;
        // 0x3b17a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b17a0) {
            ctx->pc = 0x3B17B4u;
            goto label_3b17b4;
        }
    }
    ctx->pc = 0x3B17A8u;
label_3b17a8:
    // 0x3b17a8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B17A8u;
    SET_GPR_U32(ctx, 31, 0x3B17B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B17A8u, 0x3B17B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B17B0u;
label_3b17b0:
    // 0x3b17b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b17b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b17b4:
    // 0x3b17b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B17B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B17B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B17B4u;
        // 0x3b17b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B17B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B17BCu;
    // 0x3b17bc: 0x0  nop
    ctx->pc = 0x3b17bcu;
    // NOP
    // 0x3b17c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b17c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b17c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b17c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b17c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B17C8u;
    {
        const bool branch_taken_0x3b17c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B17CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B17C8u;
        // 0x3b17cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b17c8) {
            ctx->pc = 0x3B17E8u;
            goto label_3b17e8;
        }
    }
    ctx->pc = 0x3B17D0u;
    // 0x3b17d0: 0xc0ec4ba  jal         func_3B12E8
    ctx->pc = 0x3B17D0u;
    SET_GPR_U32(ctx, 31, 0x3B17D8u);
    ctx->pc = 0x3B17D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B17D0u;
    // 0x3b17d4: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B12E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B12E8u, 0x3B17D0u, 0x3B17D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B17D8u;
label_3b17d8:
    // 0x3b17d8: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B17D8u;
    SET_GPR_U32(ctx, 31, 0x3B17E0u);
    ctx->pc = 0x3B17DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B17D8u;
    // 0x3b17dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B17D8u, 0x3B17E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B17E0u;
label_3b17e0:
    // 0x3b17e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B17E0u;
    {
        const bool branch_taken_0x3b17e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B17E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B17E0u;
        // 0x3b17e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b17e0) {
            ctx->pc = 0x3B17F4u;
            goto label_3b17f4;
        }
    }
    ctx->pc = 0x3B17E8u;
label_3b17e8:
    // 0x3b17e8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B17E8u;
    SET_GPR_U32(ctx, 31, 0x3B17F0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B17E8u, 0x3B17F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B17F0u;
label_3b17f0:
    // 0x3b17f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b17f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b17f4:
    // 0x3b17f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B17F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B17F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B17F4u;
        // 0x3b17f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B17F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B17FCu;
    // 0x3b17fc: 0x0  nop
    ctx->pc = 0x3b17fcu;
    // NOP
    // 0x3b1800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1804: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1808: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1808u;
    {
        const bool branch_taken_0x3b1808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1808u;
        // 0x3b180c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1808) {
            ctx->pc = 0x3B1828u;
            goto label_3b1828;
        }
    }
    ctx->pc = 0x3B1810u;
    // 0x3b1810: 0xc0ec4be  jal         func_3B12F8
    ctx->pc = 0x3B1810u;
    SET_GPR_U32(ctx, 31, 0x3B1818u);
    ctx->pc = 0x3B1814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1810u;
    // 0x3b1814: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B12F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B12F8u, 0x3B1810u, 0x3B1818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1818u;
label_3b1818:
    // 0x3b1818: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B1818u;
    SET_GPR_U32(ctx, 31, 0x3B1820u);
    ctx->pc = 0x3B181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1818u;
    // 0x3b181c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B1818u, 0x3B1820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1820u;
label_3b1820:
    // 0x3b1820: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1820u;
    {
        const bool branch_taken_0x3b1820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1820u;
        // 0x3b1824: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1820) {
            ctx->pc = 0x3B1834u;
            goto label_3b1834;
        }
    }
    ctx->pc = 0x3B1828u;
label_3b1828:
    // 0x3b1828: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1828u;
    SET_GPR_U32(ctx, 31, 0x3B1830u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1828u, 0x3B1830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1830u;
label_3b1830:
    // 0x3b1830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1834:
    // 0x3b1834: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1834u;
        // 0x3b1838: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B183Cu;
    // 0x3b183c: 0x0  nop
    ctx->pc = 0x3b183cu;
    // NOP
    // 0x3b1840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1844: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1848: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1848u;
    {
        const bool branch_taken_0x3b1848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1848u;
        // 0x3b184c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1848) {
            ctx->pc = 0x3B1868u;
            goto label_3b1868;
        }
    }
    ctx->pc = 0x3B1850u;
    // 0x3b1850: 0xc0ec4ca  jal         func_3B1328
    ctx->pc = 0x3B1850u;
    SET_GPR_U32(ctx, 31, 0x3B1858u);
    ctx->pc = 0x3B1854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1850u;
    // 0x3b1854: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1328u, 0x3B1850u, 0x3B1858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1858u;
label_3b1858:
    // 0x3b1858: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B1858u;
    SET_GPR_U32(ctx, 31, 0x3B1860u);
    ctx->pc = 0x3B185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1858u;
    // 0x3b185c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B1858u, 0x3B1860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1860u;
label_3b1860:
    // 0x3b1860: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1860u;
    {
        const bool branch_taken_0x3b1860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1860u;
        // 0x3b1864: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1860) {
            ctx->pc = 0x3B1874u;
            goto label_3b1874;
        }
    }
    ctx->pc = 0x3B1868u;
label_3b1868:
    // 0x3b1868: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1868u;
    SET_GPR_U32(ctx, 31, 0x3B1870u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1868u, 0x3B1870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1870u;
label_3b1870:
    // 0x3b1870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1874:
    // 0x3b1874: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1874u;
        // 0x3b1878: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B187Cu;
    // 0x3b187c: 0x0  nop
    ctx->pc = 0x3b187cu;
    // NOP
    // 0x3b1880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1884: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1888: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B1888u;
    {
        const bool branch_taken_0x3b1888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1888u;
        // 0x3b188c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1888) {
            ctx->pc = 0x3B18A4u;
            goto label_3b18a4;
        }
    }
    ctx->pc = 0x3B1890u;
    // 0x3b1890: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B1890u;
    SET_GPR_U32(ctx, 31, 0x3B1898u);
    ctx->pc = 0x3B1894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1890u;
    // 0x3b1894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B1890u, 0x3B1898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1898u;
label_3b1898:
    // 0x3b1898: 0x8f8444c8  lw          $a0, 0x44C8($gp)
    ctx->pc = 0x3b1898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    // 0x3b189c: 0xc0ec496  jal         func_3B1258
    ctx->pc = 0x3B189Cu;
    SET_GPR_U32(ctx, 31, 0x3B18A4u);
    ctx->pc = 0x3B18A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B189Cu;
    // 0x3b18a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1258u, 0x3B189Cu, 0x3B18A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B18A4u;
label_3b18a4:
    // 0x3b18a4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B18A4u;
    SET_GPR_U32(ctx, 31, 0x3B18ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B18A4u, 0x3B18ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B18ACu;
label_3b18ac:
    // 0x3b18ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b18acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b18b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B18B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B18B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B18B0u;
        // 0x3b18b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B18B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B18B8u;
    // 0x3b18b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b18b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b18bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b18bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b18c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B18C0u;
    {
        const bool branch_taken_0x3b18c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B18C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B18C0u;
        // 0x3b18c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b18c0) {
            ctx->pc = 0x3B18DCu;
            goto label_3b18dc;
        }
    }
    ctx->pc = 0x3B18C8u;
    // 0x3b18c8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B18C8u;
    SET_GPR_U32(ctx, 31, 0x3B18D0u);
    ctx->pc = 0x3B18CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B18C8u;
    // 0x3b18cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B18C8u, 0x3B18D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B18D0u;
label_3b18d0:
    // 0x3b18d0: 0x8f8444c8  lw          $a0, 0x44C8($gp)
    ctx->pc = 0x3b18d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    // 0x3b18d4: 0xc0ec4f4  jal         func_3B13D0
    ctx->pc = 0x3B18D4u;
    SET_GPR_U32(ctx, 31, 0x3B18DCu);
    ctx->pc = 0x3B18D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B18D4u;
    // 0x3b18d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B13D0u;
    goto label_3b13d0;
    ctx->pc = 0x3B18DCu;
label_3b18dc:
    // 0x3b18dc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B18DCu;
    SET_GPR_U32(ctx, 31, 0x3B18E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B18DCu, 0x3B18E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B18E4u;
label_3b18e4:
    // 0x3b18e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b18e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b18e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B18E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B18ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B18E8u;
        // 0x3b18ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B18E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B18F0u;
    // 0x3b18f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b18f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b18f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b18f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b18f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B18F8u;
    {
        const bool branch_taken_0x3b18f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B18FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B18F8u;
        // 0x3b18fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b18f8) {
            ctx->pc = 0x3B190Cu;
            goto label_3b190c;
        }
    }
    ctx->pc = 0x3B1900u;
    // 0x3b1900: 0x8f8244c8  lw          $v0, 0x44C8($gp)
    ctx->pc = 0x3b1900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    // 0x3b1904: 0xc0eca46  jal         func_3B2918
    ctx->pc = 0x3B1904u;
    SET_GPR_U32(ctx, 31, 0x3B190Cu);
    ctx->pc = 0x3B1908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1904u;
    // 0x3b1908: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B2918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2918u, 0x3B1904u, 0x3B190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B190Cu;
label_3b190c:
    // 0x3b190c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B190Cu;
    SET_GPR_U32(ctx, 31, 0x3B1914u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B190Cu, 0x3B1914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1914u;
label_3b1914:
    // 0x3b1914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1918: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1918u;
        // 0x3b191c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1920u;
}
