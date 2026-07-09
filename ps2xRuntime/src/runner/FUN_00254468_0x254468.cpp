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

// Function: FUN_00254468
// Address: 0x254468 - 0x254588
void FUN_00254468_0x254468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00254468_0x254468");
#endif

    switch (ctx->pc) {
        case 0x2544b0u: goto label_2544b0;
        case 0x2544c0u: goto label_2544c0;
        case 0x2544d0u: goto label_2544d0;
        case 0x2544ecu: goto label_2544ec;
        case 0x25450cu: goto label_25450c;
        case 0x25451cu: goto label_25451c;
        case 0x25452cu: goto label_25452c;
        case 0x254548u: goto label_254548;
        case 0x254564u: goto label_254564;
        default: break;
    }

    ctx->pc = 0x254468u;

    // 0x254468: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x254468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25446c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25446cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x254470: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x254470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x254474: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x254474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x254478: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x254478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25447c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25447cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x254480: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x254480u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x254484: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x254484u;
    {
        const bool branch_taken_0x254484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x254488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254484u;
        // 0x254488: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254484) {
            ctx->pc = 0x25456Cu;
            goto label_25456c;
        }
    }
    ctx->pc = 0x25448Cu;
    // 0x25448c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25448cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x254490: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x254490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x254494: 0x24423e90  addiu       $v0, $v0, 0x3E90
    ctx->pc = 0x254494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16016));
    // 0x254498: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x254498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25449c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25449cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2544a0: 0x800008  jr          $a0
    ctx->pc = 0x2544A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2544A8u: goto label_2544a8;
            case 0x2544B8u: goto label_2544b8;
            case 0x2544C8u: goto label_2544c8;
            case 0x2544D8u: goto label_2544d8;
            case 0x2544F4u: goto label_2544f4;
            case 0x254514u: goto label_254514;
            case 0x254524u: goto label_254524;
            case 0x254534u: goto label_254534;
            case 0x254550u: goto label_254550;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2544A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2544A8u;
label_2544a8:
    // 0x2544a8: 0xc094f78  jal         func_253DE0
    ctx->pc = 0x2544A8u;
    SET_GPR_U32(ctx, 31, 0x2544B0u);
    ctx->pc = 0x253DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253DE0u, 0x2544A8u, 0x2544B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2544B0u;
label_2544b0:
    // 0x2544b0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2544B0u;
    {
        const bool branch_taken_0x2544b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2544B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2544B0u;
        // 0x2544b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2544b0) {
            ctx->pc = 0x254578u;
            goto label_254578;
        }
    }
    ctx->pc = 0x2544B8u;
label_2544b8:
    // 0x2544b8: 0xc094f9a  jal         func_253E68
    ctx->pc = 0x2544B8u;
    SET_GPR_U32(ctx, 31, 0x2544C0u);
    ctx->pc = 0x253E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253E68u, 0x2544B8u, 0x2544C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2544C0u;
label_2544c0:
    // 0x2544c0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2544C0u;
    {
        const bool branch_taken_0x2544c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2544C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2544C0u;
        // 0x2544c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2544c0) {
            ctx->pc = 0x254578u;
            goto label_254578;
        }
    }
    ctx->pc = 0x2544C8u;
label_2544c8:
    // 0x2544c8: 0xc094fae  jal         func_253EB8
    ctx->pc = 0x2544C8u;
    SET_GPR_U32(ctx, 31, 0x2544D0u);
    ctx->pc = 0x253EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253EB8u, 0x2544C8u, 0x2544D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2544D0u;
label_2544d0:
    // 0x2544d0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2544D0u;
    {
        const bool branch_taken_0x2544d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2544D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2544D0u;
        // 0x2544d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2544d0) {
            ctx->pc = 0x254578u;
            goto label_254578;
        }
    }
    ctx->pc = 0x2544D8u;
label_2544d8:
    // 0x2544d8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2544d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2544dc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2544dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2544e0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2544e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2544e4: 0xc095096  jal         func_254258
    ctx->pc = 0x2544E4u;
    SET_GPR_U32(ctx, 31, 0x2544ECu);
    ctx->pc = 0x2544E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2544E4u;
    // 0x2544e8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254258u, 0x2544E4u, 0x2544ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2544ECu;
label_2544ec:
    // 0x2544ec: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2544ECu;
    {
        const bool branch_taken_0x2544ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2544F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2544ECu;
        // 0x2544f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2544ec) {
            ctx->pc = 0x254578u;
            goto label_254578;
        }
    }
    ctx->pc = 0x2544F4u;
label_2544f4:
    // 0x2544f4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2544f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2544f8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2544f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2544fc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2544fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x254500: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x254500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254504: 0xc0950b2  jal         func_2542C8
    ctx->pc = 0x254504u;
    SET_GPR_U32(ctx, 31, 0x25450Cu);
    ctx->pc = 0x254508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254504u;
    // 0x254508: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2542C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2542C8u, 0x254504u, 0x25450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25450Cu;
label_25450c:
    // 0x25450c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x25450Cu;
    {
        const bool branch_taken_0x25450c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25450Cu;
        // 0x254510: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25450c) {
            ctx->pc = 0x254578u;
            goto label_254578;
        }
    }
    ctx->pc = 0x254514u;
label_254514:
    // 0x254514: 0xc0950e6  jal         func_254398
    ctx->pc = 0x254514u;
    SET_GPR_U32(ctx, 31, 0x25451Cu);
    ctx->pc = 0x254398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254398u, 0x254514u, 0x25451Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25451Cu;
label_25451c:
    // 0x25451c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x25451Cu;
    {
        const bool branch_taken_0x25451c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25451Cu;
        // 0x254520: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25451c) {
            ctx->pc = 0x254574u;
            goto label_254574;
        }
    }
    ctx->pc = 0x254524u;
label_254524:
    // 0x254524: 0xc0950e8  jal         func_2543A0
    ctx->pc = 0x254524u;
    SET_GPR_U32(ctx, 31, 0x25452Cu);
    ctx->pc = 0x254528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254524u;
    // 0x254528: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2543A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2543A0u, 0x254524u, 0x25452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25452Cu;
label_25452c:
    // 0x25452c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x25452Cu;
    {
        const bool branch_taken_0x25452c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25452Cu;
        // 0x254530: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25452c) {
            ctx->pc = 0x254574u;
            goto label_254574;
        }
    }
    ctx->pc = 0x254534u;
label_254534:
    // 0x254534: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x254534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x254538: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x254538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25453c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25453cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254540: 0xc095036  jal         func_2540D8
    ctx->pc = 0x254540u;
    SET_GPR_U32(ctx, 31, 0x254548u);
    ctx->pc = 0x254544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254540u;
    // 0x254544: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2540D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2540D8u, 0x254540u, 0x254548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254548u;
label_254548:
    // 0x254548: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x254548u;
    {
        const bool branch_taken_0x254548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254548u;
        // 0x25454c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254548) {
            ctx->pc = 0x254578u;
            goto label_254578;
        }
    }
    ctx->pc = 0x254550u;
label_254550:
    // 0x254550: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x254550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x254554: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x254554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x254558: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x254558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25455c: 0xc09506e  jal         func_2541B8
    ctx->pc = 0x25455Cu;
    SET_GPR_U32(ctx, 31, 0x254564u);
    ctx->pc = 0x254560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25455Cu;
    // 0x254560: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2541B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2541B8u, 0x25455Cu, 0x254564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254564u;
label_254564:
    // 0x254564: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x254564u;
    {
        const bool branch_taken_0x254564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254564u;
        // 0x254568: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254564) {
            ctx->pc = 0x254578u;
            goto label_254578;
        }
    }
    ctx->pc = 0x25456Cu;
label_25456c:
    // 0x25456c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25456Cu;
    {
        const bool branch_taken_0x25456c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25456Cu;
        // 0x254570: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25456c) {
            ctx->pc = 0x254578u;
            goto label_254578;
        }
    }
    ctx->pc = 0x254574u;
label_254574:
    // 0x254574: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x254574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_254578:
    // 0x254578: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x254578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25457c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25457cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254580: 0x3e00008  jr          $ra
    ctx->pc = 0x254580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254580u;
        // 0x254584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254588u;
}
