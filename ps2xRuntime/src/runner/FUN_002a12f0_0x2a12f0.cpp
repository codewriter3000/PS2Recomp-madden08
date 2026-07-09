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

// Function: FUN_002a12f0
// Address: 0x2a12f0 - 0x2a1624
void FUN_002a12f0_0x2a12f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a12f0_0x2a12f0");
#endif

    switch (ctx->pc) {
        case 0x2a134cu: goto label_2a134c;
        case 0x2a1380u: goto label_2a1380;
        case 0x2a13a0u: goto label_2a13a0;
        case 0x2a13b8u: goto label_2a13b8;
        case 0x2a13d0u: goto label_2a13d0;
        case 0x2a13ecu: goto label_2a13ec;
        case 0x2a1400u: goto label_2a1400;
        case 0x2a1424u: goto label_2a1424;
        case 0x2a1448u: goto label_2a1448;
        case 0x2a146cu: goto label_2a146c;
        case 0x2a14a4u: goto label_2a14a4;
        case 0x2a14bcu: goto label_2a14bc;
        case 0x2a14ccu: goto label_2a14cc;
        case 0x2a14dcu: goto label_2a14dc;
        case 0x2a14ecu: goto label_2a14ec;
        case 0x2a14fcu: goto label_2a14fc;
        case 0x2a150cu: goto label_2a150c;
        case 0x2a151cu: goto label_2a151c;
        case 0x2a1548u: goto label_2a1548;
        case 0x2a15acu: goto label_2a15ac;
        case 0x2a15ccu: goto label_2a15cc;
        case 0x2a15f4u: goto label_2a15f4;
        default: break;
    }

    ctx->pc = 0x2a12f0u;

    // 0x2a12f0: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x2a12f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x2a12f4: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x2a12f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x2a12f8: 0xafa50138  sw          $a1, 0x138($sp)
    ctx->pc = 0x2a12f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 5));
    // 0x2a12fc: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x2a12fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x2a1300: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x2a1300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
    // 0x2a1304: 0xafa6013c  sw          $a2, 0x13C($sp)
    ctx->pc = 0x2a1304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 6));
    // 0x2a1308: 0xafa70140  sw          $a3, 0x140($sp)
    ctx->pc = 0x2a1308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 7));
    // 0x2a130c: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x2a130cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x2a1310: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x2a1310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x2a1314: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x2a1314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x2a1318: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x2a1318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x2a131c: 0x7fb70180  sq          $s7, 0x180($sp)
    ctx->pc = 0x2a131cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 23));
    // 0x2a1320: 0x7fbe0170  sq          $fp, 0x170($sp)
    ctx->pc = 0x2a1320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 30));
    // 0x2a1324: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x2a1324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x2a1328: 0xafa80144  sw          $t0, 0x144($sp)
    ctx->pc = 0x2a1328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 8));
    // 0x2a132c: 0xafa90148  sw          $t1, 0x148($sp)
    ctx->pc = 0x2a132cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 9));
    // 0x2a1330: 0xafaa014c  sw          $t2, 0x14C($sp)
    ctx->pc = 0x2a1330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 10));
    // 0x2a1334: 0xafab0150  sw          $t3, 0x150($sp)
    ctx->pc = 0x2a1334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 11));
    // 0x2a1338: 0x8fb50208  lw          $s5, 0x208($sp)
    ctx->pc = 0x2a1338u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x2a133c: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x2a133cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x2a1340: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x2a1340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x2a1344: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2A1344u;
    SET_GPR_U32(ctx, 31, 0x2A134Cu);
    ctx->pc = 0x2A1348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1344u;
    // 0x2a1348: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2A1344u, 0x2A134Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A134Cu;
label_2a134c:
    // 0x2a134c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2a134cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1350: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1354: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a1354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a1358: 0x8f87fd7c  lw          $a3, -0x284($gp)
    ctx->pc = 0x2a1358u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a135c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a135cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a1360: 0x24a5c4d0  addiu       $a1, $a1, -0x3B30
    ctx->pc = 0x2a1360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952144));
    // 0x2a1364: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a1364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a1368: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a136c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a136cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a1370: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a1370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1374: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a1374u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a1378: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1378u;
    SET_GPR_U32(ctx, 31, 0x2A1380u);
    ctx->pc = 0x2A137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1378u;
    // 0x2a137c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1378u, 0x2A1380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1380u;
label_2a1380:
    // 0x2a1380: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2a1380u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1384: 0x16800043  bnez        $s4, . + 4 + (0x43 << 2)
    ctx->pc = 0x2A1384u;
    {
        const bool branch_taken_0x2a1384 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1384u;
        // 0x2a1388: 0x8fa40138  lw          $a0, 0x138($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1384) {
            ctx->pc = 0x2A1494u;
            goto label_2a1494;
        }
    }
    ctx->pc = 0x2A138Cu;
    // 0x2a138c: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x2a138cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a1390: 0x27b700f0  addiu       $s7, $sp, 0xF0
    ctx->pc = 0x2a1390u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2a1394: 0x260f02d  daddu       $fp, $s3, $zero
    ctx->pc = 0x2a1394u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1398: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a139c: 0x0  nop
    ctx->pc = 0x2a139cu;
    // NOP
label_2a13a0:
    // 0x2a13a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a13a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a13a4: 0x2445c528  addiu       $a1, $v0, -0x3AD8
    ctx->pc = 0x2a13a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952232));
    // 0x2a13a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a13a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a13ac: 0x27a70130  addiu       $a3, $sp, 0x130
    ctx->pc = 0x2a13acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x2a13b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A13B0u;
    SET_GPR_U32(ctx, 31, 0x2A13B8u);
    ctx->pc = 0x2A13B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A13B0u;
    // 0x2a13b4: 0x27a80134  addiu       $t0, $sp, 0x134 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A13B0u, 0x2A13B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A13B8u;
label_2a13b8:
    // 0x2a13b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2a13b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a13bc: 0x16800034  bnez        $s4, . + 4 + (0x34 << 2)
    ctx->pc = 0x2A13BCu;
    {
        const bool branch_taken_0x2a13bc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A13C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A13BCu;
        // 0x2a13c0: 0x8fa40130  lw          $a0, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a13bc) {
            ctx->pc = 0x2A1490u;
            goto label_2a1490;
        }
    }
    ctx->pc = 0x2A13C4u;
    // 0x2a13c4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2a13c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a13c8: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x2A13C8u;
    SET_GPR_U32(ctx, 31, 0x2A13D0u);
    ctx->pc = 0x2A13CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A13C8u;
    // 0x2a13cc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x2A13C8u, 0x2A13D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A13D0u;
label_2a13d0:
    // 0x2a13d0: 0x27b10110  addiu       $s1, $sp, 0x110
    ctx->pc = 0x2a13d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x2a13d4: 0x8fa50130  lw          $a1, 0x130($sp)
    ctx->pc = 0x2a13d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a13d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a13d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a13dc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2a13dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a13e0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a13e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a13e4: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A13E4u;
    SET_GPR_U32(ctx, 31, 0x2A13ECu);
    ctx->pc = 0x2A13E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A13E4u;
    // 0x2a13e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A13E4u, 0x2A13ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A13ECu;
label_2a13ec:
    // 0x2a13ec: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2a13ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a13f0: 0x8fa40130  lw          $a0, 0x130($sp)
    ctx->pc = 0x2a13f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a13f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a13f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a13f8: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A13F8u;
    SET_GPR_U32(ctx, 31, 0x2A1400u);
    ctx->pc = 0x2A13FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A13F8u;
    // 0x2a13fc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A13F8u, 0x2A1400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1400u;
label_2a1400:
    // 0x2a1400: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x2a1400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x2a1404: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2a1404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2a1408: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A1408u;
    {
        const bool branch_taken_0x2a1408 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1408) {
            ctx->pc = 0x2A140Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1408u;
            // 0x2a140c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1410u;
            goto label_2a1410;
        }
    }
    ctx->pc = 0x2A1410u;
label_2a1410:
    // 0x2a1410: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1414: 0x56001a  div         $zero, $v0, $s6
    ctx->pc = 0x2a1414u;
    { int32_t divisor = GPR_S32(ctx, 22);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2a1418: 0x8012  mflo        $s0
    ctx->pc = 0x2a1418u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2a141c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A141Cu;
    SET_GPR_U32(ctx, 31, 0x2A1424u);
    ctx->pc = 0x2A1420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A141Cu;
    // 0x2a1420: 0x2465d528  addiu       $a1, $v1, -0x2AD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A141Cu, 0x2A1424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1424u;
label_2a1424:
    // 0x2a1424: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A1424u;
    {
        const bool branch_taken_0x2a1424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1424u;
        // 0x2a1428: 0x3c030017  lui         $v1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1424) {
            ctx->pc = 0x2A1450u;
            goto label_2a1450;
        }
    }
    ctx->pc = 0x2A142Cu;
    // 0x2a142c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a142cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a1430: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2a1430u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1434: 0x26080001  addiu       $t0, $s0, 0x1
    ctx->pc = 0x2a1434u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2a1438: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a1438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a143c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2a143cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1440: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A1440u;
    SET_GPR_U32(ctx, 31, 0x2A1448u);
    ctx->pc = 0x2A1444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1440u;
    // 0x2a1444: 0x2446c558  addiu       $a2, $v0, -0x3AA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A1440u, 0x2A1448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1448u;
label_2a1448:
    // 0x2a1448: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A1448u;
    {
        const bool branch_taken_0x2a1448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1448u;
        // 0x2a144c: 0x8fa40154  lw          $a0, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1448) {
            ctx->pc = 0x2A1470u;
            goto label_2a1470;
        }
    }
    ctx->pc = 0x2A1450u;
label_2a1450:
    // 0x2a1450: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a1450u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1454: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2a1454u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1458: 0x26090001  addiu       $t1, $s0, 0x1
    ctx->pc = 0x2a1458u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2a145c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a145cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1460: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2a1460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1464: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A1464u;
    SET_GPR_U32(ctx, 31, 0x2A146Cu);
    ctx->pc = 0x2A1468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1464u;
    // 0x2a1468: 0x2466c568  addiu       $a2, $v1, -0x3A98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A1464u, 0x2A146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A146Cu;
label_2a146c:
    // 0x2a146c: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x2a146cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_2a1470:
    // 0x2a1470: 0x27de0020  addiu       $fp, $fp, 0x20
    ctx->pc = 0x2a1470u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x2a1474: 0x26730020  addiu       $s3, $s3, 0x20
    ctx->pc = 0x2a1474u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x2a1478: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2a1478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2a147c: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A147Cu;
    {
        const bool branch_taken_0x2a147c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A147Cu;
        // 0x2a1480: 0xafa40154  sw          $a0, 0x154($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a147c) {
            ctx->pc = 0x2A1490u;
            goto label_2a1490;
        }
    }
    ctx->pc = 0x2A1484u;
    // 0x2a1484: 0x28820006  slti        $v0, $a0, 0x6
    ctx->pc = 0x2a1484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a1488: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x2A1488u;
    {
        const bool branch_taken_0x2a1488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1488u;
        // 0x2a148c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1488) {
            ctx->pc = 0x2A13A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a13a0;
        }
    }
    ctx->pc = 0x2A1490u;
label_2a1490:
    // 0x2a1490: 0x8fa40138  lw          $a0, 0x138($sp)
    ctx->pc = 0x2a1490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
label_2a1494:
    // 0x2a1494: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1498: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a1498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a149c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A149Cu;
    SET_GPR_U32(ctx, 31, 0x2A14A4u);
    ctx->pc = 0x2A14A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A149Cu;
    // 0x2a14a0: 0x24a5c578  addiu       $a1, $a1, -0x3A88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A149Cu, 0x2A14A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A14A4u;
label_2a14a4:
    // 0x2a14a4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a14a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a14a8: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a14a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a14ac: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x2a14acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x2a14b0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a14b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a14b4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A14B4u;
    SET_GPR_U32(ctx, 31, 0x2A14BCu);
    ctx->pc = 0x2A14B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A14B4u;
    // 0x2a14b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A14B4u, 0x2A14BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A14BCu;
label_2a14bc:
    // 0x2a14bc: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x2a14bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a14c0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a14c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a14c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A14C4u;
    SET_GPR_U32(ctx, 31, 0x2A14CCu);
    ctx->pc = 0x2A14C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A14C4u;
    // 0x2a14c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A14C4u, 0x2A14CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A14CCu;
label_2a14cc:
    // 0x2a14cc: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x2a14ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x2a14d0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a14d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a14d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A14D4u;
    SET_GPR_U32(ctx, 31, 0x2A14DCu);
    ctx->pc = 0x2A14D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A14D4u;
    // 0x2a14d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A14D4u, 0x2A14DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A14DCu;
label_2a14dc:
    // 0x2a14dc: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x2a14dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x2a14e0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a14e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a14e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A14E4u;
    SET_GPR_U32(ctx, 31, 0x2A14ECu);
    ctx->pc = 0x2A14E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A14E4u;
    // 0x2a14e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A14E4u, 0x2A14ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A14ECu;
label_2a14ec:
    // 0x2a14ec: 0x8fa4014c  lw          $a0, 0x14C($sp)
    ctx->pc = 0x2a14ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x2a14f0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a14f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a14f4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A14F4u;
    SET_GPR_U32(ctx, 31, 0x2A14FCu);
    ctx->pc = 0x2A14F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A14F4u;
    // 0x2a14f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A14F4u, 0x2A14FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A14FCu;
label_2a14fc:
    // 0x2a14fc: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x2a14fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a1500: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1504: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1504u;
    SET_GPR_U32(ctx, 31, 0x2A150Cu);
    ctx->pc = 0x2A1508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1504u;
    // 0x2a1508: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1504u, 0x2A150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A150Cu;
label_2a150c:
    // 0x2a150c: 0x8fa40200  lw          $a0, 0x200($sp)
    ctx->pc = 0x2a150cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2a1510: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1514: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1514u;
    SET_GPR_U32(ctx, 31, 0x2A151Cu);
    ctx->pc = 0x2A1518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1514u;
    // 0x2a1518: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1514u, 0x2A151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A151Cu;
label_2a151c:
    // 0x2a151c: 0x16800031  bnez        $s4, . + 4 + (0x31 << 2)
    ctx->pc = 0x2A151Cu;
    {
        const bool branch_taken_0x2a151c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A151Cu;
        // 0x2a1520: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a151c) {
            ctx->pc = 0x2A15E4u;
            goto label_2a15e4;
        }
    }
    ctx->pc = 0x2A1524u;
    // 0x2a1524: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a1524u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1528: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x2a1528u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a152c: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x2a152cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a1530: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x2a1530u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a1534: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x2a1534u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2a1538: 0x3c100100  lui         $s0, 0x100
    ctx->pc = 0x2a1538u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)256 << 16));
    // 0x2a153c: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x2a153cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2a1540: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x2a1540u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
    // 0x2a1544: 0x0  nop
    ctx->pc = 0x2a1544u;
    // NOP
label_2a1548:
    // 0x2a1548: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x2a1548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x2a154c: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x2a154cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2a1550: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2A1550u;
    {
        const bool branch_taken_0x2a1550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1550u;
        // 0x2a1554: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1550) {
            ctx->pc = 0x2A15D0u;
            goto label_2a15d0;
        }
    }
    ctx->pc = 0x2A1558u;
    // 0x2a1558: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1558u;
    {
        const bool branch_taken_0x2a1558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1558u;
        // 0x2a155c: 0x8fa40140  lw          $a0, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1558) {
            ctx->pc = 0x2A1568u;
            goto label_2a1568;
        }
    }
    ctx->pc = 0x2A1560u;
    // 0x2a1560: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2A1560u;
    {
        const bool branch_taken_0x2a1560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1560u;
        // 0x2a1564: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1560) {
            ctx->pc = 0x2A15A4u;
            goto label_2a15a4;
        }
    }
    ctx->pc = 0x2A1568u;
label_2a1568:
    // 0x2a1568: 0x14770003  bne         $v1, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1568u;
    {
        const bool branch_taken_0x2a1568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x2A156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1568u;
        // 0x2a156c: 0x8fa40144  lw          $a0, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1568) {
            ctx->pc = 0x2A1578u;
            goto label_2a1578;
        }
    }
    ctx->pc = 0x2A1570u;
    // 0x2a1570: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A1570u;
    {
        const bool branch_taken_0x2a1570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1570u;
        // 0x2a1574: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1570) {
            ctx->pc = 0x2A15A4u;
            goto label_2a15a4;
        }
    }
    ctx->pc = 0x2A1578u;
label_2a1578:
    // 0x2a1578: 0x14760003  bne         $v1, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1578u;
    {
        const bool branch_taken_0x2a1578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x2A157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1578u;
        // 0x2a157c: 0x8fa40148  lw          $a0, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1578) {
            ctx->pc = 0x2A1588u;
            goto label_2a1588;
        }
    }
    ctx->pc = 0x2A1580u;
    // 0x2a1580: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A1580u;
    {
        const bool branch_taken_0x2a1580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1580u;
        // 0x2a1584: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1580) {
            ctx->pc = 0x2A15A4u;
            goto label_2a15a4;
        }
    }
    ctx->pc = 0x2A1588u;
label_2a1588:
    // 0x2a1588: 0x14740003  bne         $v1, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1588u;
    {
        const bool branch_taken_0x2a1588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x2A158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1588u;
        // 0x2a158c: 0x8fa4014c  lw          $a0, 0x14C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1588) {
            ctx->pc = 0x2A1598u;
            goto label_2a1598;
        }
    }
    ctx->pc = 0x2A1590u;
    // 0x2a1590: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1590u;
    {
        const bool branch_taken_0x2a1590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1590u;
        // 0x2a1594: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1590) {
            ctx->pc = 0x2A15A4u;
            goto label_2a15a4;
        }
    }
    ctx->pc = 0x2A1598u;
label_2a1598:
    // 0x2a1598: 0x14730006  bne         $v1, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A1598u;
    {
        const bool branch_taken_0x2a1598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x2A159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1598u;
        // 0x2a159c: 0x8fa40150  lw          $a0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1598) {
            ctx->pc = 0x2A15B4u;
            goto label_2a15b4;
        }
    }
    ctx->pc = 0x2A15A0u;
    // 0x2a15a0: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2a15a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2a15a4:
    // 0x2a15a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A15A4u;
    SET_GPR_U32(ctx, 31, 0x2A15ACu);
    ctx->pc = 0x2A15A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A15A4u;
    // 0x2a15a8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A15A4u, 0x2A15ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A15ACu;
label_2a15ac:
    // 0x2a15ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A15ACu;
    {
        const bool branch_taken_0x2a15ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A15B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A15ACu;
        // 0x2a15b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a15ac) {
            ctx->pc = 0x2A15D0u;
            goto label_2a15d0;
        }
    }
    ctx->pc = 0x2A15B4u;
label_2a15b4:
    // 0x2a15b4: 0x14720006  bne         $v1, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A15B4u;
    {
        const bool branch_taken_0x2a15b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x2A15B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A15B4u;
        // 0x2a15b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a15b4) {
            ctx->pc = 0x2A15D0u;
            goto label_2a15d0;
        }
    }
    ctx->pc = 0x2A15BCu;
    // 0x2a15bc: 0x8fa40200  lw          $a0, 0x200($sp)
    ctx->pc = 0x2a15bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2a15c0: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x2a15c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a15c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A15C4u;
    SET_GPR_U32(ctx, 31, 0x2A15CCu);
    ctx->pc = 0x2A15C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A15C4u;
    // 0x2a15c8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A15C4u, 0x2A15CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A15CCu;
label_2a15cc:
    // 0x2a15cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2a15ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2a15d0:
    // 0x2a15d0: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a15d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a15d4: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x2a15d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a15d8: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x2A15D8u;
    {
        const bool branch_taken_0x2a15d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A15DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A15D8u;
        // 0x2a15dc: 0x2118021  addu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a15d8) {
            ctx->pc = 0x2A1548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a1548;
        }
    }
    ctx->pc = 0x2A15E0u;
    // 0x2a15e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a15e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a15e4:
    // 0x2a15e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A15E4u;
    {
        const bool branch_taken_0x2a15e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A15E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A15E4u;
        // 0x2a15e8: 0x7bb001f0  lq          $s0, 0x1F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a15e4) {
            ctx->pc = 0x2A15F8u;
            goto label_2a15f8;
        }
    }
    ctx->pc = 0x2A15ECu;
    // 0x2a15ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A15ECu;
    SET_GPR_U32(ctx, 31, 0x2A15F4u);
    ctx->pc = 0x2A15F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A15ECu;
    // 0x2a15f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A15ECu, 0x2A15F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A15F4u;
label_2a15f4:
    // 0x2a15f4: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x2a15f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_2a15f8:
    // 0x2a15f8: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x2a15f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2a15fc: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x2a15fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2a1600: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x2a1600u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2a1604: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x2a1604u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a1608: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x2a1608u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a160c: 0x7bb60190  lq          $s6, 0x190($sp)
    ctx->pc = 0x2a160cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a1610: 0x7bb70180  lq          $s7, 0x180($sp)
    ctx->pc = 0x2a1610u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a1614: 0x7bbe0170  lq          $fp, 0x170($sp)
    ctx->pc = 0x2a1614u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a1618: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x2a1618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a161c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A161Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A161Cu;
        // 0x2a1620: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A161Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1624u;
}
