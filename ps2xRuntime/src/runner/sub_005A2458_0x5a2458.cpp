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

// Function: sub_005A2458
// Address: 0x5a2458 - 0x5a2570
void sub_005A2458_0x5a2458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A2458_0x5a2458");
#endif

    switch (ctx->pc) {
        case 0x5a2484u: goto label_5a2484;
        case 0x5a2490u: goto label_5a2490;
        case 0x5a249cu: goto label_5a249c;
        case 0x5a24a8u: goto label_5a24a8;
        case 0x5a24c8u: goto label_5a24c8;
        case 0x5a24d8u: goto label_5a24d8;
        case 0x5a24f0u: goto label_5a24f0;
        case 0x5a2504u: goto label_5a2504;
        case 0x5a252cu: goto label_5a252c;
        case 0x5a2540u: goto label_5a2540;
        default: break;
    }

    ctx->pc = 0x5a2458u;

    // 0x5a2458: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5a2458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5a245c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5a245cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5a2460: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5a2460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5a2464: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5a2464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2468: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5a2468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5a246c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5a246cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5a2470: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5a2470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5a2474: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5a2474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5a2478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a2478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a247c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5A247Cu;
    SET_GPR_U32(ctx, 31, 0x5A2484u);
    ctx->pc = 0x5A2480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A247Cu;
    // 0x5a2480: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5A247Cu, 0x5A2484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2484u;
label_5a2484:
    // 0x5a2484: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5a2484u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5a2488: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5A2488u;
    SET_GPR_U32(ctx, 31, 0x5A2490u);
    ctx->pc = 0x5A248Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2488u;
    // 0x5a248c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5A2488u, 0x5A2490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2490u;
label_5a2490:
    // 0x5a2490: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5a2490u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5a2494: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A2494u;
    SET_GPR_U32(ctx, 31, 0x5A249Cu);
    ctx->pc = 0x5A2498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2494u;
    // 0x5a2498: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A2494u, 0x5A249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A249Cu;
label_5a249c:
    // 0x5a249c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5a249cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5a24a0: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x5A24A0u;
    SET_GPR_U32(ctx, 31, 0x5A24A8u);
    ctx->pc = 0x5A24A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A24A0u;
    // 0x5a24a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x5A24A0u, 0x5A24A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A24A8u;
label_5a24a8:
    // 0x5a24a8: 0x2610fffd  addiu       $s0, $s0, -0x3
    ctx->pc = 0x5a24a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
    // 0x5a24ac: 0x2e100002  sltiu       $s0, $s0, 0x2
    ctx->pc = 0x5a24acu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5a24b0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A24B0u;
    {
        const bool branch_taken_0x5a24b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A24B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A24B0u;
        // 0x5a24b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a24b0) {
            ctx->pc = 0x5A24C0u;
            goto label_5a24c0;
        }
    }
    ctx->pc = 0x5A24B8u;
    // 0x5a24b8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5A24B8u;
    {
        const bool branch_taken_0x5a24b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A24BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A24B8u;
        // 0x5a24bc: 0x8e30031c  lw          $s0, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a24b8) {
            ctx->pc = 0x5A2544u;
            goto label_5a2544;
        }
    }
    ctx->pc = 0x5A24C0u;
label_5a24c0:
    // 0x5a24c0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A24C0u;
    SET_GPR_U32(ctx, 31, 0x5A24C8u);
    ctx->pc = 0x5A24C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A24C0u;
    // 0x5a24c4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A24C0u, 0x5A24C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A24C8u;
label_5a24c8:
    // 0x5a24c8: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5A24C8u;
    {
        const bool branch_taken_0x5a24c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a24c8) {
            ctx->pc = 0x5A24FCu;
            goto label_5a24fc;
        }
    }
    ctx->pc = 0x5A24D0u;
    // 0x5a24d0: 0xc171a24  jal         func_5C6890
    ctx->pc = 0x5A24D0u;
    SET_GPR_U32(ctx, 31, 0x5A24D8u);
    ctx->pc = 0x5A24D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A24D0u;
    // 0x5a24d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6890u, 0x5A24D0u, 0x5A24D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A24D8u;
label_5a24d8:
    // 0x5a24d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a24d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a24dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a24dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a24e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a24e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a24e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a24e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a24e8: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x5A24E8u;
    SET_GPR_U32(ctx, 31, 0x5A24F0u);
    ctx->pc = 0x5A24ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A24E8u;
    // 0x5a24ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x5A24E8u, 0x5A24F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A24F0u;
label_5a24f0:
    // 0x5a24f0: 0x2e430001  sltiu       $v1, $s2, 0x1
    ctx->pc = 0x5a24f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5a24f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A24F4u;
    {
        const bool branch_taken_0x5a24f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A24F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A24F4u;
        // 0x5a24f8: 0x62900b  movn        $s2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a24f4) {
            ctx->pc = 0x5A2508u;
            goto label_5a2508;
        }
    }
    ctx->pc = 0x5A24FCu;
label_5a24fc:
    // 0x5a24fc: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x5A24FCu;
    SET_GPR_U32(ctx, 31, 0x5A2504u);
    ctx->pc = 0x5A2500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A24FCu;
    // 0x5a2500: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x5A24FCu, 0x5A2504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2504u;
label_5a2504:
    // 0x5a2504: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a2504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5a2508:
    // 0x5a2508: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x5A2508u;
    {
        const bool branch_taken_0x5a2508 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2508u;
        // 0x5a250c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2508) {
            ctx->pc = 0x5A2548u;
            goto label_5a2548;
        }
    }
    ctx->pc = 0x5A2510u;
    // 0x5a2510: 0x56400003  bnel        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A2510u;
    {
        const bool branch_taken_0x5a2510 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a2510) {
            ctx->pc = 0x5A2514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A2510u;
            // 0x5a2514: 0x92250002  lbu         $a1, 0x2($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A2520u;
            goto label_5a2520;
        }
    }
    ctx->pc = 0x5A2518u;
    // 0x5a2518: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5A2518u;
    {
        const bool branch_taken_0x5a2518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2518u;
        // 0x5a251c: 0x92260002  lbu         $a2, 0x2($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2518) {
            ctx->pc = 0x5A2530u;
            goto label_5a2530;
        }
    }
    ctx->pc = 0x5A2520u;
label_5a2520:
    // 0x5a2520: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a2520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2524: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A2524u;
    SET_GPR_U32(ctx, 31, 0x5A252Cu);
    ctx->pc = 0x5A2528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2524u;
    // 0x5a2528: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A2524u, 0x5A252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A252Cu;
label_5a252c:
    // 0x5a252c: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x5a252cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_5a2530:
    // 0x5a2530: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x5a2530u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5a2534: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a2534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2538: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x5A2538u;
    SET_GPR_U32(ctx, 31, 0x5A2540u);
    ctx->pc = 0x5A253Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2538u;
    // 0x5a253c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x5A2538u, 0x5A2540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2540u;
label_5a2540:
    // 0x5a2540: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a2540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5a2544:
    // 0x5a2544: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5a2544u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5a2548:
    // 0x5a2548: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5a2548u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a254c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5a254cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a2550: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5a2550u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a2554: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5a2554u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a2558: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5a2558u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a255c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5a255cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a2560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a2560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a2564: 0x3e00008  jr          $ra
    ctx->pc = 0x5A2564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A2568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2564u;
        // 0x5a2568: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A2564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A256Cu;
    // 0x5a256c: 0x0  nop
    ctx->pc = 0x5a256cu;
    // NOP
}
