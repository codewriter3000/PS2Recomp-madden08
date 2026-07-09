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

// Function: sub_008032F0
// Address: 0x8032f0 - 0x803530
void sub_008032F0_0x8032f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008032F0_0x8032f0");
#endif

    switch (ctx->pc) {
        case 0x803364u: goto label_803364;
        case 0x80337cu: goto label_80337c;
        case 0x8033b4u: goto label_8033b4;
        case 0x8033ccu: goto label_8033cc;
        case 0x8033e0u: goto label_8033e0;
        case 0x8033f4u: goto label_8033f4;
        case 0x803458u: goto label_803458;
        case 0x803460u: goto label_803460;
        case 0x80347cu: goto label_80347c;
        case 0x8034a0u: goto label_8034a0;
        case 0x8034b0u: goto label_8034b0;
        case 0x8034ccu: goto label_8034cc;
        case 0x8034e0u: goto label_8034e0;
        case 0x8034e8u: goto label_8034e8;
        case 0x803504u: goto label_803504;
        default: break;
    }

    ctx->pc = 0x8032f0u;

    // 0x8032f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8032f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8032f4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x8032f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x8032f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8032f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8032fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x8032fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803300: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x803300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x803304: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x803304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803308: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x803308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x80330c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80330cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x803310: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x803310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x803314: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x803314u;
    {
        const bool branch_taken_0x803314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x803318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803314u;
        // 0x803318: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803314) {
            ctx->pc = 0x803324u;
            goto label_803324;
        }
    }
    ctx->pc = 0x80331Cu;
    // 0x80331c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x80331Cu;
    {
        const bool branch_taken_0x80331c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80331Cu;
        // 0x803320: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80331c) {
            ctx->pc = 0x803510u;
            goto label_803510;
        }
    }
    ctx->pc = 0x803324u;
label_803324:
    // 0x803324: 0x9242000e  lbu         $v0, 0xE($s2)
    ctx->pc = 0x803324u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x803328: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x803328u;
    {
        const bool branch_taken_0x803328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803328u;
        // 0x80332c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803328) {
            ctx->pc = 0x803348u;
            goto label_803348;
        }
    }
    ctx->pc = 0x803330u;
    // 0x803330: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x803330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x803334: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x803334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x803338: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x803338u;
    {
        const bool branch_taken_0x803338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x80333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803338u;
        // 0x80333c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803338) {
            ctx->pc = 0x803358u;
            goto label_803358;
        }
    }
    ctx->pc = 0x803340u;
    // 0x803340: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x803340u;
    {
        const bool branch_taken_0x803340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803340u;
        // 0x803344: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x803340) {
            ctx->pc = 0x803388u;
            goto label_803388;
        }
    }
    ctx->pc = 0x803348u;
label_803348:
    // 0x803348: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x803348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x80334c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x80334cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x803350: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x803350u;
    {
        const bool branch_taken_0x803350 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x803354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803350u;
        // 0x803354: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803350) {
            ctx->pc = 0x80339Cu;
            goto label_80339c;
        }
    }
    ctx->pc = 0x803358u;
label_803358:
    // 0x803358: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x803358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80335c: 0xc200d4c  jal         func_803530
    ctx->pc = 0x80335Cu;
    SET_GPR_U32(ctx, 31, 0x803364u);
    ctx->pc = 0x803360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80335Cu;
    // 0x803360: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x80335Cu, 0x803364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803364u;
label_803364:
    // 0x803364: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x803364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803368: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x803368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80336c: 0x26260014  addiu       $a2, $s1, 0x14
    ctx->pc = 0x80336cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x803370: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x803370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803374: 0xc200e94  jal         func_803A50
    ctx->pc = 0x803374u;
    SET_GPR_U32(ctx, 31, 0x80337Cu);
    ctx->pc = 0x803378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803374u;
    // 0x803378: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803A50u, 0x803374u, 0x80337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80337Cu;
label_80337c:
    // 0x80337c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x80337cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x803380: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x803380u;
    {
        const bool branch_taken_0x803380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803380u;
        // 0x803384: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803380) {
            ctx->pc = 0x80350Cu;
            goto label_80350c;
        }
    }
    ctx->pc = 0x803388u;
label_803388:
    // 0x803388: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x803388u;
    {
        const bool branch_taken_0x803388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x80338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803388u;
        // 0x80338c: 0x306200ff  andi        $v0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x803388) {
            ctx->pc = 0x8033A8u;
            goto label_8033a8;
        }
    }
    ctx->pc = 0x803390u;
    // 0x803390: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x803390u;
    {
        const bool branch_taken_0x803390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x803390) {
            ctx->pc = 0x803394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x803390u;
            // 0x803394: 0x8e510000  lw          $s1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8033D8u;
            goto label_8033d8;
        }
    }
    ctx->pc = 0x803398u;
    // 0x803398: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x803398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_80339c:
    // 0x80339c: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x80339cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x8033a0: 0x5602000d  bnel        $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8033A0u;
    {
        const bool branch_taken_0x8033a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x8033a0) {
            ctx->pc = 0x8033A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8033A0u;
            // 0x8033a4: 0x8e510000  lw          $s1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8033D8u;
            goto label_8033d8;
        }
    }
    ctx->pc = 0x8033A8u;
label_8033a8:
    // 0x8033a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8033a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8033ac: 0xc200d4c  jal         func_803530
    ctx->pc = 0x8033ACu;
    SET_GPR_U32(ctx, 31, 0x8033B4u);
    ctx->pc = 0x8033B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8033ACu;
    // 0x8033b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x8033ACu, 0x8033B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8033B4u;
label_8033b4:
    // 0x8033b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x8033b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8033b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8033b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8033bc: 0x26260014  addiu       $a2, $s1, 0x14
    ctx->pc = 0x8033bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x8033c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x8033c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8033c4: 0xc200e94  jal         func_803A50
    ctx->pc = 0x8033C4u;
    SET_GPR_U32(ctx, 31, 0x8033CCu);
    ctx->pc = 0x8033C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8033C4u;
    // 0x8033c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803A50u, 0x8033C4u, 0x8033CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8033CCu;
label_8033cc:
    // 0x8033cc: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x8033ccu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x8033d0: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x8033D0u;
    {
        const bool branch_taken_0x8033d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8033D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8033D0u;
        // 0x8033d4: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8033d0) {
            ctx->pc = 0x80350Cu;
            goto label_80350c;
        }
    }
    ctx->pc = 0x8033D8u;
label_8033d8:
    // 0x8033d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8033D8u;
    {
        const bool branch_taken_0x8033d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8033DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8033D8u;
        // 0x8033dc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8033d8) {
            ctx->pc = 0x8033E4u;
            goto label_8033e4;
        }
    }
    ctx->pc = 0x8033E0u;
label_8033e0:
    // 0x8033e0: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x8033e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_8033e4:
    // 0x8033e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8033e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8033e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x8033e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8033ec: 0xc200e94  jal         func_803A50
    ctx->pc = 0x8033ECu;
    SET_GPR_U32(ctx, 31, 0x8033F4u);
    ctx->pc = 0x8033F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8033ECu;
    // 0x8033f0: 0x26260014  addiu       $a2, $s1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803A50u, 0x8033ECu, 0x8033F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8033F4u;
label_8033f4:
    // 0x8033f4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x8033f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8033f8: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x8033F8u;
    {
        const bool branch_taken_0x8033f8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8033FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8033F8u;
        // 0x8033fc: 0x717c2  srl         $v0, $a3, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8033f8) {
            ctx->pc = 0x803414u;
            goto label_803414;
        }
    }
    ctx->pc = 0x803400u;
    // 0x803400: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x803400u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x803404: 0x2251021  addu        $v0, $s1, $a1
    ctx->pc = 0x803404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x803408: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x803408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80340c: 0x5460fff4  bnel        $v1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x80340Cu;
    {
        const bool branch_taken_0x80340c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x80340c) {
            ctx->pc = 0x803410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80340Cu;
            // 0x803410: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8033E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8033e0;
        }
    }
    ctx->pc = 0x803414u;
label_803414:
    // 0x803414: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x803414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x803418: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x803418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x80341c: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x80341cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x803420: 0x2cc30005  sltiu       $v1, $a2, 0x5
    ctx->pc = 0x803420u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x803424: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x803424u;
    {
        const bool branch_taken_0x803424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x803428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803424u;
        // 0x803428: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803424) {
            ctx->pc = 0x80350Cu;
            goto label_80350c;
        }
    }
    ctx->pc = 0x80342Cu;
    // 0x80342c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x80342cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x803430: 0x24421b50  addiu       $v0, $v0, 0x1B50
    ctx->pc = 0x803430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6992));
    // 0x803434: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x803434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x803438: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x803438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80343c: 0x800008  jr          $a0
    ctx->pc = 0x80343Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x803444u: goto label_803444;
            case 0x80348Cu: goto label_80348c;
            case 0x8034ECu: goto label_8034ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80343Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x803444u;
label_803444:
    // 0x803444: 0x10e00018  beqz        $a3, . + 4 + (0x18 << 2)
    ctx->pc = 0x803444u;
    {
        const bool branch_taken_0x803444 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x803448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803444u;
        // 0x803448: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803444) {
            ctx->pc = 0x8034A8u;
            goto label_8034a8;
        }
    }
    ctx->pc = 0x80344Cu;
    // 0x80344c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x80344Cu;
    {
        const bool branch_taken_0x80344c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x80344c) {
            ctx->pc = 0x803464u;
            goto label_803464;
        }
    }
    ctx->pc = 0x803454u;
    // 0x803454: 0x0  nop
    ctx->pc = 0x803454u;
    // NOP
label_803458:
    // 0x803458: 0xc200d4c  jal         func_803530
    ctx->pc = 0x803458u;
    SET_GPR_U32(ctx, 31, 0x803460u);
    ctx->pc = 0x80345Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803458u;
    // 0x80345c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x803458u, 0x803460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803460u;
label_803460:
    // 0x803460: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x803460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_803464:
    // 0x803464: 0x12200029  beqz        $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x803464u;
    {
        const bool branch_taken_0x803464 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x803468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803464u;
        // 0x803468: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803464) {
            ctx->pc = 0x80350Cu;
            goto label_80350c;
        }
    }
    ctx->pc = 0x80346Cu;
    // 0x80346c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x80346cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803470: 0x26260014  addiu       $a2, $s1, 0x14
    ctx->pc = 0x803470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x803474: 0xc200e94  jal         func_803A50
    ctx->pc = 0x803474u;
    SET_GPR_U32(ctx, 31, 0x80347Cu);
    ctx->pc = 0x803478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803474u;
    // 0x803478: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803A50u, 0x803474u, 0x80347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80347Cu;
label_80347c:
    // 0x80347c: 0x1c40fff6  bgtz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x80347Cu;
    {
        const bool branch_taken_0x80347c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x803480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80347Cu;
        // 0x803480: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80347c) {
            ctx->pc = 0x803458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_803458;
        }
    }
    ctx->pc = 0x803484u;
    // 0x803484: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x803484u;
    {
        const bool branch_taken_0x803484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803484u;
        // 0x803488: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803484) {
            ctx->pc = 0x803510u;
            goto label_803510;
        }
    }
    ctx->pc = 0x80348Cu;
label_80348c:
    // 0x80348c: 0x54e0001f  bnel        $a3, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x80348Cu;
    {
        const bool branch_taken_0x80348c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x80348c) {
            ctx->pc = 0x803490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80348Cu;
            // 0x803490: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80350Cu;
            goto label_80350c;
        }
    }
    ctx->pc = 0x803494u;
    // 0x803494: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x803494u;
    {
        const bool branch_taken_0x803494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803494u;
        // 0x803498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803494) {
            ctx->pc = 0x8034A8u;
            goto label_8034a8;
        }
    }
    ctx->pc = 0x80349Cu;
    // 0x80349c: 0x0  nop
    ctx->pc = 0x80349cu;
    // NOP
label_8034a0:
    // 0x8034a0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x8034a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8034a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8034a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_8034a8:
    // 0x8034a8: 0xc200d76  jal         func_8035D8
    ctx->pc = 0x8034A8u;
    SET_GPR_U32(ctx, 31, 0x8034B0u);
    ctx->pc = 0x8034ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8034A8u;
    // 0x8034ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8035D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8035D8u, 0x8034A8u, 0x8034B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8034B0u;
label_8034b0:
    // 0x8034b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8034b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8034b4: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x8034B4u;
    {
        const bool branch_taken_0x8034b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8034B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8034B4u;
        // 0x8034b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8034b4) {
            ctx->pc = 0x80350Cu;
            goto label_80350c;
        }
    }
    ctx->pc = 0x8034BCu;
    // 0x8034bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x8034bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8034c0: 0x26060014  addiu       $a2, $s0, 0x14
    ctx->pc = 0x8034c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x8034c4: 0xc200e94  jal         func_803A50
    ctx->pc = 0x8034C4u;
    SET_GPR_U32(ctx, 31, 0x8034CCu);
    ctx->pc = 0x8034C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8034C4u;
    // 0x8034c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803A50u, 0x8034C4u, 0x8034CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8034CCu;
label_8034cc:
    // 0x8034cc: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x8034CCu;
    {
        const bool branch_taken_0x8034cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8034D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8034CCu;
        // 0x8034d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8034cc) {
            ctx->pc = 0x8034A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8034a0;
        }
    }
    ctx->pc = 0x8034D4u;
    // 0x8034d4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x8034D4u;
    {
        const bool branch_taken_0x8034d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8034D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8034D4u;
        // 0x8034d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8034d4) {
            ctx->pc = 0x803514u;
            goto label_803514;
        }
    }
    ctx->pc = 0x8034DCu;
    // 0x8034dc: 0x0  nop
    ctx->pc = 0x8034dcu;
    // NOP
label_8034e0:
    // 0x8034e0: 0xc200d4c  jal         func_803530
    ctx->pc = 0x8034E0u;
    SET_GPR_U32(ctx, 31, 0x8034E8u);
    ctx->pc = 0x8034E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8034E0u;
    // 0x8034e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x8034E0u, 0x8034E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8034E8u;
label_8034e8:
    // 0x8034e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x8034e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8034ec:
    // 0x8034ec: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x8034ECu;
    {
        const bool branch_taken_0x8034ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x8034F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8034ECu;
        // 0x8034f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8034ec) {
            ctx->pc = 0x80350Cu;
            goto label_80350c;
        }
    }
    ctx->pc = 0x8034F4u;
    // 0x8034f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x8034f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8034f8: 0x26260014  addiu       $a2, $s1, 0x14
    ctx->pc = 0x8034f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x8034fc: 0xc200e94  jal         func_803A50
    ctx->pc = 0x8034FCu;
    SET_GPR_U32(ctx, 31, 0x803504u);
    ctx->pc = 0x803500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8034FCu;
    // 0x803500: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803A50u, 0x8034FCu, 0x803504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803504u;
label_803504:
    // 0x803504: 0x441fff6  bgez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x803504u;
    {
        const bool branch_taken_0x803504 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x803508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803504u;
        // 0x803508: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803504) {
            ctx->pc = 0x8034E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8034e0;
        }
    }
    ctx->pc = 0x80350Cu;
label_80350c:
    // 0x80350c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x80350cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_803510:
    // 0x803510: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x803510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_803514:
    // 0x803514: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x803514u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x803518: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x803518u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80351c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x80351cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x803520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x803520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x803524: 0x3e00008  jr          $ra
    ctx->pc = 0x803524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803524u;
        // 0x803528: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80352Cu;
    // 0x80352c: 0x0  nop
    ctx->pc = 0x80352cu;
    // NOP
}
