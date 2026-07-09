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

// Function: sub_006C2470
// Address: 0x6c2470 - 0x6c2648
void sub_006C2470_0x6c2470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2470_0x6c2470");
#endif

    switch (ctx->pc) {
        case 0x6c24bcu: goto label_6c24bc;
        case 0x6c24ccu: goto label_6c24cc;
        case 0x6c24dcu: goto label_6c24dc;
        case 0x6c24f4u: goto label_6c24f4;
        case 0x6c2504u: goto label_6c2504;
        case 0x6c2518u: goto label_6c2518;
        case 0x6c2530u: goto label_6c2530;
        case 0x6c2564u: goto label_6c2564;
        case 0x6c2574u: goto label_6c2574;
        case 0x6c258cu: goto label_6c258c;
        case 0x6c25acu: goto label_6c25ac;
        case 0x6c25bcu: goto label_6c25bc;
        case 0x6c25ccu: goto label_6c25cc;
        case 0x6c25e4u: goto label_6c25e4;
        case 0x6c2604u: goto label_6c2604;
        case 0x6c2620u: goto label_6c2620;
        default: break;
    }

    ctx->pc = 0x6c2470u;

    // 0x6c2470: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6c2470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6c2474: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c2474u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c2478: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6c2478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6c247c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c247cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c2480: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6c2480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6c2484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c2484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c2488: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6c2488u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c248c: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x6c248cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6c2490: 0x10600065  beqz        $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x6C2490u;
    {
        const bool branch_taken_0x6c2490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2490u;
        // 0x6c2494: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2490) {
            ctx->pc = 0x6C2628u;
            goto label_6c2628;
        }
    }
    ctx->pc = 0x6C2498u;
    // 0x6c2498: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c2498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c249c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6c249cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6c24a0: 0x24425ff0  addiu       $v0, $v0, 0x5FF0
    ctx->pc = 0x6c24a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24560));
    // 0x6c24a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c24a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c24a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c24a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c24ac: 0x800008  jr          $a0
    ctx->pc = 0x6C24ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C24B4u: goto label_6c24b4;
            case 0x6C24C4u: goto label_6c24c4;
            case 0x6C24D4u: goto label_6c24d4;
            case 0x6C24E4u: goto label_6c24e4;
            case 0x6C24FCu: goto label_6c24fc;
            case 0x6C250Cu: goto label_6c250c;
            case 0x6C2520u: goto label_6c2520;
            case 0x6C2538u: goto label_6c2538;
            case 0x6C256Cu: goto label_6c256c;
            case 0x6C257Cu: goto label_6c257c;
            case 0x6C2594u: goto label_6c2594;
            case 0x6C25B4u: goto label_6c25b4;
            case 0x6C25C4u: goto label_6c25c4;
            case 0x6C25D8u: goto label_6c25d8;
            case 0x6C25ECu: goto label_6c25ec;
            case 0x6C260Cu: goto label_6c260c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C24ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C24B4u;
label_6c24b4:
    // 0x6c24b4: 0xc1b05c6  jal         func_6C1718
    ctx->pc = 0x6C24B4u;
    SET_GPR_U32(ctx, 31, 0x6C24BCu);
    ctx->pc = 0x6C1718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1718u, 0x6C24B4u, 0x6C24BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C24BCu;
label_6c24bc:
    // 0x6c24bc: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x6C24BCu;
    {
        const bool branch_taken_0x6c24bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C24C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C24BCu;
        // 0x6c24c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c24bc) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C24C4u;
label_6c24c4:
    // 0x6c24c4: 0xc1b05da  jal         func_6C1768
    ctx->pc = 0x6C24C4u;
    SET_GPR_U32(ctx, 31, 0x6C24CCu);
    ctx->pc = 0x6C1768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1768u, 0x6C24C4u, 0x6C24CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C24CCu;
label_6c24cc:
    // 0x6c24cc: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x6C24CCu;
    {
        const bool branch_taken_0x6c24cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C24D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C24CCu;
        // 0x6c24d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c24cc) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C24D4u;
label_6c24d4:
    // 0x6c24d4: 0xc1b05ec  jal         func_6C17B0
    ctx->pc = 0x6C24D4u;
    SET_GPR_U32(ctx, 31, 0x6C24DCu);
    ctx->pc = 0x6C24D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C24D4u;
    // 0x6c24d8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C17B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C17B0u, 0x6C24D4u, 0x6C24DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C24DCu;
label_6c24dc:
    // 0x6c24dc: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x6C24DCu;
    {
        const bool branch_taken_0x6c24dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C24E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C24DCu;
        // 0x6c24e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c24dc) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C24E4u;
label_6c24e4:
    // 0x6c24e4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x6c24e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6c24e8: 0x81040000  lb          $a0, 0x0($t0)
    ctx->pc = 0x6c24e8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6c24ec: 0xc1b682e  jal         func_6DA0B8
    ctx->pc = 0x6C24ECu;
    SET_GPR_U32(ctx, 31, 0x6C24F4u);
    ctx->pc = 0x6C24F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C24ECu;
    // 0x6c24f0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA0B8u, 0x6C24ECu, 0x6C24F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C24F4u;
label_6c24f4:
    // 0x6c24f4: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x6C24F4u;
    {
        const bool branch_taken_0x6c24f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C24F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C24F4u;
        // 0x6c24f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c24f4) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C24FCu;
label_6c24fc:
    // 0x6c24fc: 0xc1b630a  jal         func_6D8C28
    ctx->pc = 0x6C24FCu;
    SET_GPR_U32(ctx, 31, 0x6C2504u);
    ctx->pc = 0x6C2500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C24FCu;
    // 0x6c2500: 0x81040000  lb          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8C28u, 0x6C24FCu, 0x6C2504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2504u;
label_6c2504:
    // 0x6c2504: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x6C2504u;
    {
        const bool branch_taken_0x6c2504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2504u;
        // 0x6c2508: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2504) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C250Cu;
label_6c250c:
    // 0x6c250c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x6c250cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6c2510: 0xc1b687c  jal         func_6DA1F0
    ctx->pc = 0x6C2510u;
    SET_GPR_U32(ctx, 31, 0x6C2518u);
    ctx->pc = 0x6C2514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2510u;
    // 0x6c2514: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA1F0u, 0x6C2510u, 0x6C2518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2518u;
label_6c2518:
    // 0x6c2518: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x6C2518u;
    {
        const bool branch_taken_0x6c2518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2518u;
        // 0x6c251c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2518) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C2520u;
label_6c2520:
    // 0x6c2520: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x6c2520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6c2524: 0x81040000  lb          $a0, 0x0($t0)
    ctx->pc = 0x6c2524u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6c2528: 0xc1b6864  jal         func_6DA190
    ctx->pc = 0x6C2528u;
    SET_GPR_U32(ctx, 31, 0x6C2530u);
    ctx->pc = 0x6C252Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2528u;
    // 0x6c252c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA190u, 0x6C2528u, 0x6C2530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2530u;
label_6c2530:
    // 0x6c2530: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6C2530u;
    {
        const bool branch_taken_0x6c2530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2530u;
        // 0x6c2534: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2530) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C2538u;
label_6c2538:
    // 0x6c2538: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x6c2538u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6c253c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x6c253cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6c2540: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6c2540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6c2544: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6c2544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6c2548: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6c2548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6c254c: 0x8ce80004  lw          $t0, 0x4($a3)
    ctx->pc = 0x6c254cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x6c2550: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6c2550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6c2554: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x6c2554u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6c2558: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x6c2558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6c255c: 0xc1b0602  jal         func_6C1808
    ctx->pc = 0x6C255Cu;
    SET_GPR_U32(ctx, 31, 0x6C2564u);
    ctx->pc = 0x6C2560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C255Cu;
    // 0x6c2560: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1808u, 0x6C255Cu, 0x6C2564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2564u;
label_6c2564:
    // 0x6c2564: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6C2564u;
    {
        const bool branch_taken_0x6c2564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2564u;
        // 0x6c2568: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2564) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C256Cu;
label_6c256c:
    // 0x6c256c: 0xc1b062a  jal         func_6C18A8
    ctx->pc = 0x6C256Cu;
    SET_GPR_U32(ctx, 31, 0x6C2574u);
    ctx->pc = 0x6C2570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C256Cu;
    // 0x6c2570: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C18A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C18A8u, 0x6C256Cu, 0x6C2574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2574u;
label_6c2574:
    // 0x6c2574: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6C2574u;
    {
        const bool branch_taken_0x6c2574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2574u;
        // 0x6c2578: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2574) {
            ctx->pc = 0x6C2630u;
            goto label_6c2630;
        }
    }
    ctx->pc = 0x6C257Cu;
label_6c257c:
    // 0x6c257c: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x6c257cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6c2580: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6c2580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6c2584: 0xc1b065e  jal         func_6C1978
    ctx->pc = 0x6C2584u;
    SET_GPR_U32(ctx, 31, 0x6C258Cu);
    ctx->pc = 0x6C2588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2584u;
    // 0x6c2588: 0x91050004  lbu         $a1, 0x4($t0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1978u, 0x6C2584u, 0x6C258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C258Cu;
label_6c258c:
    // 0x6c258c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6C258Cu;
    {
        const bool branch_taken_0x6c258c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C258Cu;
        // 0x6c2590: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c258c) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C2594u;
label_6c2594:
    // 0x6c2594: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x6c2594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6c2598: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6c2598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6c259c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6c259cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6c25a0: 0x91040000  lbu         $a0, 0x0($t0)
    ctx->pc = 0x6c25a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6c25a4: 0xc1b06c8  jal         func_6C1B20
    ctx->pc = 0x6C25A4u;
    SET_GPR_U32(ctx, 31, 0x6C25ACu);
    ctx->pc = 0x6C25A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C25A4u;
    // 0x6c25a8: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1B20u, 0x6C25A4u, 0x6C25ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C25ACu;
label_6c25ac:
    // 0x6c25ac: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6C25ACu;
    {
        const bool branch_taken_0x6c25ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C25B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C25ACu;
        // 0x6c25b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c25ac) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C25B4u;
label_6c25b4:
    // 0x6c25b4: 0xc1b06ea  jal         func_6C1BA8
    ctx->pc = 0x6C25B4u;
    SET_GPR_U32(ctx, 31, 0x6C25BCu);
    ctx->pc = 0x6C25B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C25B4u;
    // 0x6c25b8: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1BA8u, 0x6C25B4u, 0x6C25BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C25BCu;
label_6c25bc:
    // 0x6c25bc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6C25BCu;
    {
        const bool branch_taken_0x6c25bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C25C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C25BCu;
        // 0x6c25c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c25bc) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C25C4u;
label_6c25c4:
    // 0x6c25c4: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x6C25C4u;
    SET_GPR_U32(ctx, 31, 0x6C25CCu);
    ctx->pc = 0x6C25C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C25C4u;
    // 0x6c25c8: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x6C25C4u, 0x6C25CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C25CCu;
label_6c25cc:
    // 0x6c25cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6c25ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6c25d0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6C25D0u;
    {
        const bool branch_taken_0x6c25d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C25D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C25D0u;
        // 0x6c25d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c25d0) {
            ctx->pc = 0x6C2630u;
            goto label_6c2630;
        }
    }
    ctx->pc = 0x6C25D8u;
label_6c25d8:
    // 0x6c25d8: 0x91050004  lbu         $a1, 0x4($t0)
    ctx->pc = 0x6c25d8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6c25dc: 0xc1b06ec  jal         func_6C1BB0
    ctx->pc = 0x6C25DCu;
    SET_GPR_U32(ctx, 31, 0x6C25E4u);
    ctx->pc = 0x6C25E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C25DCu;
    // 0x6c25e0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1BB0u, 0x6C25DCu, 0x6C25E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C25E4u;
label_6c25e4:
    // 0x6c25e4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6C25E4u;
    {
        const bool branch_taken_0x6c25e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C25E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C25E4u;
        // 0x6c25e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c25e4) {
            ctx->pc = 0x6C2630u;
            goto label_6c2630;
        }
    }
    ctx->pc = 0x6C25ECu;
label_6c25ec:
    // 0x6c25ec: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x6c25ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6c25f0: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6c25f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6c25f4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6c25f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6c25f8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6c25f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6c25fc: 0xc1b0712  jal         func_6C1C48
    ctx->pc = 0x6C25FCu;
    SET_GPR_U32(ctx, 31, 0x6C2604u);
    ctx->pc = 0x6C2600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C25FCu;
    // 0x6c2600: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1C48u, 0x6C25FCu, 0x6C2604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2604u;
label_6c2604:
    // 0x6c2604: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6C2604u;
    {
        const bool branch_taken_0x6c2604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2604u;
        // 0x6c2608: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2604) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C260Cu;
label_6c260c:
    // 0x6c260c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x6c260cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6c2610: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6c2610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6c2614: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6c2614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6c2618: 0xc1b0640  jal         func_6C1900
    ctx->pc = 0x6C2618u;
    SET_GPR_U32(ctx, 31, 0x6C2620u);
    ctx->pc = 0x6C261Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2618u;
    // 0x6c261c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1900u, 0x6C2618u, 0x6C2620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2620u;
label_6c2620:
    // 0x6c2620: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C2620u;
    {
        const bool branch_taken_0x6c2620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2620u;
        // 0x6c2624: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2620) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C2628u;
label_6c2628:
    // 0x6c2628: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C2628u;
    {
        const bool branch_taken_0x6c2628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2628u;
        // 0x6c262c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2628) {
            ctx->pc = 0x6C2634u;
            goto label_6c2634;
        }
    }
    ctx->pc = 0x6C2630u;
label_6c2630:
    // 0x6c2630: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c2630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c2634:
    // 0x6c2634: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c2634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c2638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c2638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c263c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C263Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C263Cu;
        // 0x6c2640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C263Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2644u;
    // 0x6c2644: 0x0  nop
    ctx->pc = 0x6c2644u;
    // NOP
}
