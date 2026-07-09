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

// Function: sub_002B2360
// Address: 0x2b2360 - 0x2b2510
void sub_002B2360_0x2b2360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B2360_0x2b2360");
#endif

    switch (ctx->pc) {
        case 0x2b23acu: goto label_2b23ac;
        case 0x2b23bcu: goto label_2b23bc;
        case 0x2b23ccu: goto label_2b23cc;
        case 0x2b23dcu: goto label_2b23dc;
        case 0x2b23fcu: goto label_2b23fc;
        case 0x2b240cu: goto label_2b240c;
        case 0x2b2420u: goto label_2b2420;
        case 0x2b2434u: goto label_2b2434;
        case 0x2b244cu: goto label_2b244c;
        case 0x2b2460u: goto label_2b2460;
        case 0x2b2478u: goto label_2b2478;
        case 0x2b24a0u: goto label_2b24a0;
        case 0x2b24c4u: goto label_2b24c4;
        case 0x2b24e8u: goto label_2b24e8;
        default: break;
    }

    ctx->pc = 0x2b2360u;

    // 0x2b2360: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b2360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b2364: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b2364u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b2368: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b2368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b236c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b236cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b2370: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b2370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b2374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b2374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b2378: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x2b2378u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b237c: 0x2c83000e  sltiu       $v1, $a0, 0xE
    ctx->pc = 0x2b237cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2b2380: 0x1060005b  beqz        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x2B2380u;
    {
        const bool branch_taken_0x2b2380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2380u;
        // 0x2b2384: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2380) {
            ctx->pc = 0x2B24F0u;
            goto label_2b24f0;
        }
    }
    ctx->pc = 0x2B2388u;
    // 0x2b2388: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b2388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b238c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b238cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b2390: 0x24421a60  addiu       $v0, $v0, 0x1A60
    ctx->pc = 0x2b2390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6752));
    // 0x2b2394: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b2394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b2398: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b2398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b239c: 0x800008  jr          $a0
    ctx->pc = 0x2B239Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B23A4u: goto label_2b23a4;
            case 0x2B23B4u: goto label_2b23b4;
            case 0x2B23C4u: goto label_2b23c4;
            case 0x2B23D4u: goto label_2b23d4;
            case 0x2B23E4u: goto label_2b23e4;
            case 0x2B2404u: goto label_2b2404;
            case 0x2B2414u: goto label_2b2414;
            case 0x2B2428u: goto label_2b2428;
            case 0x2B243Cu: goto label_2b243c;
            case 0x2B2454u: goto label_2b2454;
            case 0x2B2468u: goto label_2b2468;
            case 0x2B2480u: goto label_2b2480;
            case 0x2B24A8u: goto label_2b24a8;
            case 0x2B24CCu: goto label_2b24cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B239Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B23A4u;
label_2b23a4:
    // 0x2b23a4: 0xc0ac6ac  jal         func_2B1AB0
    ctx->pc = 0x2B23A4u;
    SET_GPR_U32(ctx, 31, 0x2B23ACu);
    ctx->pc = 0x2B1AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1AB0u, 0x2B23A4u, 0x2B23ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B23ACu;
label_2b23ac:
    // 0x2b23ac: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2B23ACu;
    {
        const bool branch_taken_0x2b23ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B23B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B23ACu;
        // 0x2b23b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b23ac) {
            ctx->pc = 0x2B24FCu;
            goto label_2b24fc;
        }
    }
    ctx->pc = 0x2B23B4u;
label_2b23b4:
    // 0x2b23b4: 0xc0ac6bc  jal         func_2B1AF0
    ctx->pc = 0x2B23B4u;
    SET_GPR_U32(ctx, 31, 0x2B23BCu);
    ctx->pc = 0x2B1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1AF0u, 0x2B23B4u, 0x2B23BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B23BCu;
label_2b23bc:
    // 0x2b23bc: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2B23BCu;
    {
        const bool branch_taken_0x2b23bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B23C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B23BCu;
        // 0x2b23c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b23bc) {
            ctx->pc = 0x2B24FCu;
            goto label_2b24fc;
        }
    }
    ctx->pc = 0x2B23C4u;
label_2b23c4:
    // 0x2b23c4: 0xc0ac6cc  jal         func_2B1B30
    ctx->pc = 0x2B23C4u;
    SET_GPR_U32(ctx, 31, 0x2B23CCu);
    ctx->pc = 0x2B1B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1B30u, 0x2B23C4u, 0x2B23CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B23CCu;
label_2b23cc:
    // 0x2b23cc: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2B23CCu;
    {
        const bool branch_taken_0x2b23cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B23D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B23CCu;
        // 0x2b23d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b23cc) {
            ctx->pc = 0x2B24F8u;
            goto label_2b24f8;
        }
    }
    ctx->pc = 0x2B23D4u;
label_2b23d4:
    // 0x2b23d4: 0xc0ac6ce  jal         func_2B1B38
    ctx->pc = 0x2B23D4u;
    SET_GPR_U32(ctx, 31, 0x2B23DCu);
    ctx->pc = 0x2B1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1B38u, 0x2B23D4u, 0x2B23DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B23DCu;
label_2b23dc:
    // 0x2b23dc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2B23DCu;
    {
        const bool branch_taken_0x2b23dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B23E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B23DCu;
        // 0x2b23e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b23dc) {
            ctx->pc = 0x2B24F8u;
            goto label_2b24f8;
        }
    }
    ctx->pc = 0x2B23E4u;
label_2b23e4:
    // 0x2b23e4: 0x8d420008  lw          $v0, 0x8($t2)
    ctx->pc = 0x2b23e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2b23e8: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2b23e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2b23ec: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b23ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b23f0: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2b23f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2b23f4: 0xc0ac716  jal         func_2B1C58
    ctx->pc = 0x2B23F4u;
    SET_GPR_U32(ctx, 31, 0x2B23FCu);
    ctx->pc = 0x2B23F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B23F4u;
    // 0x2b23f8: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1C58u, 0x2B23F4u, 0x2B23FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B23FCu;
label_2b23fc:
    // 0x2b23fc: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2B23FCu;
    {
        const bool branch_taken_0x2b23fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B23FCu;
        // 0x2b2400: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b23fc) {
            ctx->pc = 0x2B24FCu;
            goto label_2b24fc;
        }
    }
    ctx->pc = 0x2B2404u;
label_2b2404:
    // 0x2b2404: 0xc0ac698  jal         func_2B1A60
    ctx->pc = 0x2B2404u;
    SET_GPR_U32(ctx, 31, 0x2B240Cu);
    ctx->pc = 0x2B2408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2404u;
    // 0x2b2408: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1A60u, 0x2B2404u, 0x2B240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B240Cu;
label_2b240c:
    // 0x2b240c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2B240Cu;
    {
        const bool branch_taken_0x2b240c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B240Cu;
        // 0x2b2410: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b240c) {
            ctx->pc = 0x2B24F8u;
            goto label_2b24f8;
        }
    }
    ctx->pc = 0x2B2414u;
label_2b2414:
    // 0x2b2414: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2b2414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2b2418: 0xc0ac72c  jal         func_2B1CB0
    ctx->pc = 0x2B2418u;
    SET_GPR_U32(ctx, 31, 0x2B2420u);
    ctx->pc = 0x2B241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2418u;
    // 0x2b241c: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1CB0u, 0x2B2418u, 0x2B2420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2420u;
label_2b2420:
    // 0x2b2420: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2B2420u;
    {
        const bool branch_taken_0x2b2420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2420u;
        // 0x2b2424: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2420) {
            ctx->pc = 0x2B24F8u;
            goto label_2b24f8;
        }
    }
    ctx->pc = 0x2B2428u;
label_2b2428:
    // 0x2b2428: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2b2428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2b242c: 0xc0ac744  jal         func_2B1D10
    ctx->pc = 0x2B242Cu;
    SET_GPR_U32(ctx, 31, 0x2B2434u);
    ctx->pc = 0x2B2430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B242Cu;
    // 0x2b2430: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D10u, 0x2B242Cu, 0x2B2434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2434u;
label_2b2434:
    // 0x2b2434: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2B2434u;
    {
        const bool branch_taken_0x2b2434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2434u;
        // 0x2b2438: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2434) {
            ctx->pc = 0x2B24F8u;
            goto label_2b24f8;
        }
    }
    ctx->pc = 0x2B243Cu;
label_2b243c:
    // 0x2b243c: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x2b243cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2b2440: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2b2440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2b2444: 0xc0ac748  jal         func_2B1D20
    ctx->pc = 0x2B2444u;
    SET_GPR_U32(ctx, 31, 0x2B244Cu);
    ctx->pc = 0x2B2448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2444u;
    // 0x2b2448: 0x8d450004  lw          $a1, 0x4($t2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D20u, 0x2B2444u, 0x2B244Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B244Cu;
label_2b244c:
    // 0x2b244c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2B244Cu;
    {
        const bool branch_taken_0x2b244c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B244Cu;
        // 0x2b2450: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b244c) {
            ctx->pc = 0x2B24F8u;
            goto label_2b24f8;
        }
    }
    ctx->pc = 0x2B2454u;
label_2b2454:
    // 0x2b2454: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2b2454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2b2458: 0xc0ac7a8  jal         func_2B1EA0
    ctx->pc = 0x2B2458u;
    SET_GPR_U32(ctx, 31, 0x2B2460u);
    ctx->pc = 0x2B245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2458u;
    // 0x2b245c: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1EA0u, 0x2B2458u, 0x2B2460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2460u;
label_2b2460:
    // 0x2b2460: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2B2460u;
    {
        const bool branch_taken_0x2b2460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2460u;
        // 0x2b2464: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2460) {
            ctx->pc = 0x2B24F8u;
            goto label_2b24f8;
        }
    }
    ctx->pc = 0x2B2468u;
label_2b2468:
    // 0x2b2468: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x2b2468u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2b246c: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2b246cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2b2470: 0xc0ac7b6  jal         func_2B1ED8
    ctx->pc = 0x2B2470u;
    SET_GPR_U32(ctx, 31, 0x2B2478u);
    ctx->pc = 0x2B2474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2470u;
    // 0x2b2474: 0x8d450004  lw          $a1, 0x4($t2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1ED8u, 0x2B2470u, 0x2B2478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2478u;
label_2b2478:
    // 0x2b2478: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2B2478u;
    {
        const bool branch_taken_0x2b2478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2478u;
        // 0x2b247c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2478) {
            ctx->pc = 0x2B24F8u;
            goto label_2b24f8;
        }
    }
    ctx->pc = 0x2B2480u;
label_2b2480:
    // 0x2b2480: 0x8d420010  lw          $v0, 0x10($t2)
    ctx->pc = 0x2b2480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x2b2484: 0x8d47000c  lw          $a3, 0xC($t2)
    ctx->pc = 0x2b2484u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x2b2488: 0x8c490004  lw          $t1, 0x4($v0)
    ctx->pc = 0x2b2488u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b248c: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2b248cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2b2490: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2b2490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2b2494: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x2b2494u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2b2498: 0xc0ac856  jal         func_2B2158
    ctx->pc = 0x2B2498u;
    SET_GPR_U32(ctx, 31, 0x2B24A0u);
    ctx->pc = 0x2B249Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2498u;
    // 0x2b249c: 0x8c480008  lw          $t0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2158u, 0x2B2498u, 0x2B24A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B24A0u;
label_2b24a0:
    // 0x2b24a0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2B24A0u;
    {
        const bool branch_taken_0x2b24a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B24A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B24A0u;
        // 0x2b24a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b24a0) {
            ctx->pc = 0x2B24FCu;
            goto label_2b24fc;
        }
    }
    ctx->pc = 0x2B24A8u;
label_2b24a8:
    // 0x2b24a8: 0x8d42000c  lw          $v0, 0xC($t2)
    ctx->pc = 0x2b24a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x2b24ac: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x2b24acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2b24b0: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2b24b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b24b4: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2b24b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2b24b8: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2b24b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2b24bc: 0xc0ac86a  jal         func_2B21A8
    ctx->pc = 0x2B24BCu;
    SET_GPR_U32(ctx, 31, 0x2B24C4u);
    ctx->pc = 0x2B24C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B24BCu;
    // 0x2b24c0: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B21A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B21A8u, 0x2B24BCu, 0x2B24C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B24C4u;
label_2b24c4:
    // 0x2b24c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2B24C4u;
    {
        const bool branch_taken_0x2b24c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B24C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B24C4u;
        // 0x2b24c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b24c4) {
            ctx->pc = 0x2B24FCu;
            goto label_2b24fc;
        }
    }
    ctx->pc = 0x2B24CCu;
label_2b24cc:
    // 0x2b24cc: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x2b24ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2b24d0: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x2b24d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2b24d4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2b24d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b24d8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2b24d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2b24dc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2b24dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b24e0: 0xc0ac87e  jal         func_2B21F8
    ctx->pc = 0x2B24E0u;
    SET_GPR_U32(ctx, 31, 0x2B24E8u);
    ctx->pc = 0x2B24E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B24E0u;
    // 0x2b24e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B21F8u, 0x2B24E0u, 0x2B24E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B24E8u;
label_2b24e8:
    // 0x2b24e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B24E8u;
    {
        const bool branch_taken_0x2b24e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B24ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B24E8u;
        // 0x2b24ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b24e8) {
            ctx->pc = 0x2B24FCu;
            goto label_2b24fc;
        }
    }
    ctx->pc = 0x2B24F0u;
label_2b24f0:
    // 0x2b24f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B24F0u;
    {
        const bool branch_taken_0x2b24f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B24F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B24F0u;
        // 0x2b24f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b24f0) {
            ctx->pc = 0x2B24FCu;
            goto label_2b24fc;
        }
    }
    ctx->pc = 0x2B24F8u;
label_2b24f8:
    // 0x2b24f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b24f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b24fc:
    // 0x2b24fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b24fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b2500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b2504: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2504u;
        // 0x2b2508: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B250Cu;
    // 0x2b250c: 0x0  nop
    ctx->pc = 0x2b250cu;
    // NOP
}
