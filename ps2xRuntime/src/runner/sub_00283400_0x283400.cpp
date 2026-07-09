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

// Function: sub_00283400
// Address: 0x283400 - 0x283800
void sub_00283400_0x283400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00283400_0x283400");
#endif

    switch (ctx->pc) {
        case 0x283448u: goto label_283448;
        case 0x283458u: goto label_283458;
        case 0x283468u: goto label_283468;
        case 0x28347cu: goto label_28347c;
        case 0x28349cu: goto label_28349c;
        case 0x2834acu: goto label_2834ac;
        case 0x2834c8u: goto label_2834c8;
        case 0x2834dcu: goto label_2834dc;
        case 0x2834ecu: goto label_2834ec;
        case 0x2834fcu: goto label_2834fc;
        case 0x283524u: goto label_283524;
        case 0x283544u: goto label_283544;
        case 0x283558u: goto label_283558;
        case 0x283568u: goto label_283568;
        case 0x283584u: goto label_283584;
        case 0x2835a0u: goto label_2835a0;
        case 0x2835bcu: goto label_2835bc;
        case 0x2835d8u: goto label_2835d8;
        case 0x2835f4u: goto label_2835f4;
        case 0x283610u: goto label_283610;
        case 0x28362cu: goto label_28362c;
        case 0x28363cu: goto label_28363c;
        case 0x28364cu: goto label_28364c;
        case 0x283660u: goto label_283660;
        case 0x283670u: goto label_283670;
        case 0x283680u: goto label_283680;
        case 0x28369cu: goto label_28369c;
        case 0x2836acu: goto label_2836ac;
        case 0x2836c4u: goto label_2836c4;
        case 0x2836d4u: goto label_2836d4;
        case 0x2836e4u: goto label_2836e4;
        case 0x2836f4u: goto label_2836f4;
        case 0x283710u: goto label_283710;
        case 0x283720u: goto label_283720;
        case 0x28377cu: goto label_28377c;
        case 0x2837c0u: goto label_2837c0;
        case 0x2837d0u: goto label_2837d0;
        case 0x2837e0u: goto label_2837e0;
        default: break;
    }

    ctx->pc = 0x283400u;

    // 0x283400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x283400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x283404: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x283404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x283408: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x283408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28340c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x28340cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x283410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x283410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x283414: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x283414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283418: 0x2c620025  sltiu       $v0, $v1, 0x25
    ctx->pc = 0x283418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x28341c: 0x104000c2  beqz        $v0, . + 4 + (0xC2 << 2)
    ctx->pc = 0x28341Cu;
    {
        const bool branch_taken_0x28341c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28341Cu;
        // 0x283420: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28341c) {
            ctx->pc = 0x283728u;
            goto label_283728;
        }
    }
    ctx->pc = 0x283424u;
    // 0x283424: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x283424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x283428: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x283428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28342c: 0x24423d90  addiu       $v0, $v0, 0x3D90
    ctx->pc = 0x28342cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15760));
    // 0x283430: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x283430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x283434: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x283434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x283438: 0x800008  jr          $a0
    ctx->pc = 0x283438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x283440u: goto label_283440;
            case 0x283450u: goto label_283450;
            case 0x283460u: goto label_283460;
            case 0x283470u: goto label_283470;
            case 0x283484u: goto label_283484;
            case 0x2834A4u: goto label_2834a4;
            case 0x2834B4u: goto label_2834b4;
            case 0x2834D0u: goto label_2834d0;
            case 0x2834E4u: goto label_2834e4;
            case 0x2834F4u: goto label_2834f4;
            case 0x283504u: goto label_283504;
            case 0x283510u: goto label_283510;
            case 0x28352Cu: goto label_28352c;
            case 0x28354Cu: goto label_28354c;
            case 0x283560u: goto label_283560;
            case 0x283570u: goto label_283570;
            case 0x28358Cu: goto label_28358c;
            case 0x2835A8u: goto label_2835a8;
            case 0x2835C4u: goto label_2835c4;
            case 0x2835E0u: goto label_2835e0;
            case 0x2835FCu: goto label_2835fc;
            case 0x283618u: goto label_283618;
            case 0x283634u: goto label_283634;
            case 0x283644u: goto label_283644;
            case 0x283654u: goto label_283654;
            case 0x283668u: goto label_283668;
            case 0x283678u: goto label_283678;
            case 0x283688u: goto label_283688;
            case 0x2836A4u: goto label_2836a4;
            case 0x2836B4u: goto label_2836b4;
            case 0x2836CCu: goto label_2836cc;
            case 0x2836DCu: goto label_2836dc;
            case 0x2836ECu: goto label_2836ec;
            case 0x2836FCu: goto label_2836fc;
            case 0x283718u: goto label_283718;
            case 0x283728u: goto label_283728;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283438u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x283440u;
label_283440:
    // 0x283440: 0xc0a0bcc  jal         func_282F30
    ctx->pc = 0x283440u;
    SET_GPR_U32(ctx, 31, 0x283448u);
    ctx->pc = 0x282F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282F30u, 0x283440u, 0x283448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283448u;
label_283448:
    // 0x283448: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x283448u;
    {
        const bool branch_taken_0x283448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283448u;
        // 0x28344c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283448) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x283450u;
label_283450:
    // 0x283450: 0xc0a0be6  jal         func_282F98
    ctx->pc = 0x283450u;
    SET_GPR_U32(ctx, 31, 0x283458u);
    ctx->pc = 0x282F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282F98u, 0x283450u, 0x283458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283458u;
label_283458:
    // 0x283458: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x283458u;
    {
        const bool branch_taken_0x283458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283458u;
        // 0x28345c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283458) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x283460u;
label_283460:
    // 0x283460: 0xc0a0c00  jal         func_283000
    ctx->pc = 0x283460u;
    SET_GPR_U32(ctx, 31, 0x283468u);
    ctx->pc = 0x283000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283000u, 0x283460u, 0x283468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283468u;
label_283468:
    // 0x283468: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x283468u;
    {
        const bool branch_taken_0x283468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283468u;
        // 0x28346c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283468) {
            ctx->pc = 0x283730u;
            goto label_283730;
        }
    }
    ctx->pc = 0x283470u;
label_283470:
    // 0x283470: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x283470u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x283474: 0xc0a090c  jal         func_282430
    ctx->pc = 0x283474u;
    SET_GPR_U32(ctx, 31, 0x28347Cu);
    ctx->pc = 0x283478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283474u;
    // 0x283478: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282430u, 0x283474u, 0x28347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28347Cu;
label_28347c:
    // 0x28347c: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x28347Cu;
    {
        const bool branch_taken_0x28347c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28347Cu;
        // 0x283480: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28347c) {
            ctx->pc = 0x283730u;
            goto label_283730;
        }
    }
    ctx->pc = 0x283484u;
label_283484:
    // 0x283484: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x283484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x283488: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x283488u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28348c: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x28348cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x283490: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x283490u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x283494: 0xc0a0c04  jal         func_283010
    ctx->pc = 0x283494u;
    SET_GPR_U32(ctx, 31, 0x28349Cu);
    ctx->pc = 0x283498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283494u;
    // 0x283498: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283010u, 0x283494u, 0x28349Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28349Cu;
label_28349c:
    // 0x28349c: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x28349Cu;
    {
        const bool branch_taken_0x28349c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2834A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28349Cu;
        // 0x2834a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28349c) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x2834A4u;
label_2834a4:
    // 0x2834a4: 0xc0a0c64  jal         func_283190
    ctx->pc = 0x2834A4u;
    SET_GPR_U32(ctx, 31, 0x2834ACu);
    ctx->pc = 0x283190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283190u, 0x2834A4u, 0x2834ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2834ACu;
label_2834ac:
    // 0x2834ac: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x2834ACu;
    {
        const bool branch_taken_0x2834ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2834B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2834ACu;
        // 0x2834b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2834ac) {
            ctx->pc = 0x283730u;
            goto label_283730;
        }
    }
    ctx->pc = 0x2834B4u;
label_2834b4:
    // 0x2834b4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2834b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2834b8: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x2834b8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2834bc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2834bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2834c0: 0xc0a0924  jal         func_282490
    ctx->pc = 0x2834C0u;
    SET_GPR_U32(ctx, 31, 0x2834C8u);
    ctx->pc = 0x2834C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2834C0u;
    // 0x2834c4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282490u, 0x2834C0u, 0x2834C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2834C8u;
label_2834c8:
    // 0x2834c8: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x2834C8u;
    {
        const bool branch_taken_0x2834c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2834CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2834C8u;
        // 0x2834cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2834c8) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x2834D0u;
label_2834d0:
    // 0x2834d0: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2834d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2834d4: 0xc0a0934  jal         func_2824D0
    ctx->pc = 0x2834D4u;
    SET_GPR_U32(ctx, 31, 0x2834DCu);
    ctx->pc = 0x2834D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2834D4u;
    // 0x2834d8: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2824D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2824D0u, 0x2834D4u, 0x2834DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2834DCu;
label_2834dc:
    // 0x2834dc: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x2834DCu;
    {
        const bool branch_taken_0x2834dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2834E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2834DCu;
        // 0x2834e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2834dc) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x2834E4u;
label_2834e4:
    // 0x2834e4: 0xc0a0986  jal         func_282618
    ctx->pc = 0x2834E4u;
    SET_GPR_U32(ctx, 31, 0x2834ECu);
    ctx->pc = 0x282618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282618u, 0x2834E4u, 0x2834ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2834ECu;
label_2834ec:
    // 0x2834ec: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x2834ECu;
    {
        const bool branch_taken_0x2834ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2834F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2834ECu;
        // 0x2834f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2834ec) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x2834F4u;
label_2834f4:
    // 0x2834f4: 0xc0a0c7a  jal         func_2831E8
    ctx->pc = 0x2834F4u;
    SET_GPR_U32(ctx, 31, 0x2834FCu);
    ctx->pc = 0x2831E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831E8u, 0x2834F4u, 0x2834FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2834FCu;
label_2834fc:
    // 0x2834fc: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x2834FCu;
    {
        const bool branch_taken_0x2834fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2834FCu;
        // 0x283500: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2834fc) {
            ctx->pc = 0x283730u;
            goto label_283730;
        }
    }
    ctx->pc = 0x283504u;
label_283504:
    // 0x283504: 0x9782f546  lhu         $v0, -0xABA($gp)
    ctx->pc = 0x283504u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964550)));
    // 0x283508: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x283508u;
    {
        const bool branch_taken_0x283508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283508u;
        // 0x28350c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283508) {
            ctx->pc = 0x283730u;
            goto label_283730;
        }
    }
    ctx->pc = 0x283510u;
label_283510:
    // 0x283510: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x283510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x283514: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x283514u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x283518: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x283518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28351c: 0xc0a0c66  jal         func_283198
    ctx->pc = 0x28351Cu;
    SET_GPR_U32(ctx, 31, 0x283524u);
    ctx->pc = 0x283520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28351Cu;
    // 0x283520: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283198u, 0x28351Cu, 0x283524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283524u;
label_283524:
    // 0x283524: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x283524u;
    {
        const bool branch_taken_0x283524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283524u;
        // 0x283528: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283524) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x28352Cu;
label_28352c:
    // 0x28352c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x28352cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x283530: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x283530u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x283534: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x283534u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x283538: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x283538u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28353c: 0xc0a09c8  jal         func_282720
    ctx->pc = 0x28353Cu;
    SET_GPR_U32(ctx, 31, 0x283544u);
    ctx->pc = 0x283540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28353Cu;
    // 0x283540: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282720u, 0x28353Cu, 0x283544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283544u;
label_283544:
    // 0x283544: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x283544u;
    {
        const bool branch_taken_0x283544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283544u;
        // 0x283548: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283544) {
            ctx->pc = 0x283730u;
            goto label_283730;
        }
    }
    ctx->pc = 0x28354Cu;
label_28354c:
    // 0x28354c: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x28354cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x283550: 0xc0a099c  jal         func_282670
    ctx->pc = 0x283550u;
    SET_GPR_U32(ctx, 31, 0x283558u);
    ctx->pc = 0x283554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283550u;
    // 0x283554: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282670u, 0x283550u, 0x283558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283558u;
label_283558:
    // 0x283558: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x283558u;
    {
        const bool branch_taken_0x283558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283558u;
        // 0x28355c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283558) {
            ctx->pc = 0x283730u;
            goto label_283730;
        }
    }
    ctx->pc = 0x283560u;
label_283560:
    // 0x283560: 0xc0a0a32  jal         func_2828C8
    ctx->pc = 0x283560u;
    SET_GPR_U32(ctx, 31, 0x283568u);
    ctx->pc = 0x283564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283560u;
    // 0x283564: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2828C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2828C8u, 0x283560u, 0x283568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283568u;
label_283568:
    // 0x283568: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x283568u;
    {
        const bool branch_taken_0x283568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283568u;
        // 0x28356c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283568) {
            ctx->pc = 0x283730u;
            goto label_283730;
        }
    }
    ctx->pc = 0x283570u;
label_283570:
    // 0x283570: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x283570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x283574: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x283574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x283578: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x283578u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28357c: 0xc0a0a8e  jal         func_282A38
    ctx->pc = 0x28357Cu;
    SET_GPR_U32(ctx, 31, 0x283584u);
    ctx->pc = 0x283580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28357Cu;
    // 0x283580: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282A38u, 0x28357Cu, 0x283584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283584u;
label_283584:
    // 0x283584: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x283584u;
    {
        const bool branch_taken_0x283584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283584u;
        // 0x283588: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283584) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x28358Cu;
label_28358c:
    // 0x28358c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x28358cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x283590: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x283590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x283594: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x283594u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x283598: 0xc0a0ab0  jal         func_282AC0
    ctx->pc = 0x283598u;
    SET_GPR_U32(ctx, 31, 0x2835A0u);
    ctx->pc = 0x28359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283598u;
    // 0x28359c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282AC0u, 0x283598u, 0x2835A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2835A0u;
label_2835a0:
    // 0x2835a0: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x2835A0u;
    {
        const bool branch_taken_0x2835a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2835A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2835A0u;
        // 0x2835a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2835a0) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x2835A8u;
label_2835a8:
    // 0x2835a8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2835a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2835ac: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2835acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2835b0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2835b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2835b4: 0xc0a0acc  jal         func_282B30
    ctx->pc = 0x2835B4u;
    SET_GPR_U32(ctx, 31, 0x2835BCu);
    ctx->pc = 0x2835B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2835B4u;
    // 0x2835b8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282B30u, 0x2835B4u, 0x2835BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2835BCu;
label_2835bc:
    // 0x2835bc: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x2835BCu;
    {
        const bool branch_taken_0x2835bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2835C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2835BCu;
        // 0x2835c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2835bc) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x2835C4u;
label_2835c4:
    // 0x2835c4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2835c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2835c8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2835c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2835cc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2835ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2835d0: 0xc0a0af0  jal         func_282BC0
    ctx->pc = 0x2835D0u;
    SET_GPR_U32(ctx, 31, 0x2835D8u);
    ctx->pc = 0x2835D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2835D0u;
    // 0x2835d4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282BC0u, 0x2835D0u, 0x2835D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2835D8u;
label_2835d8:
    // 0x2835d8: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x2835D8u;
    {
        const bool branch_taken_0x2835d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2835DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2835D8u;
        // 0x2835dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2835d8) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x2835E0u;
label_2835e0:
    // 0x2835e0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2835e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2835e4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2835e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2835e8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2835e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2835ec: 0xc0a0af8  jal         func_282BE0
    ctx->pc = 0x2835ECu;
    SET_GPR_U32(ctx, 31, 0x2835F4u);
    ctx->pc = 0x2835F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2835ECu;
    // 0x2835f0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282BE0u, 0x2835ECu, 0x2835F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2835F4u;
label_2835f4:
    // 0x2835f4: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2835F4u;
    {
        const bool branch_taken_0x2835f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2835F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2835F4u;
        // 0x2835f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2835f4) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x2835FCu;
label_2835fc:
    // 0x2835fc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2835fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x283600: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x283600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x283604: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x283604u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x283608: 0xc0a0b1e  jal         func_282C78
    ctx->pc = 0x283608u;
    SET_GPR_U32(ctx, 31, 0x283610u);
    ctx->pc = 0x28360Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283608u;
    // 0x28360c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282C78u, 0x283608u, 0x283610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283610u;
label_283610:
    // 0x283610: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x283610u;
    {
        const bool branch_taken_0x283610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283610u;
        // 0x283614: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283610) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x283618u;
label_283618:
    // 0x283618: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x283618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28361c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x28361cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x283620: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x283620u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x283624: 0xc0a0a68  jal         func_2829A0
    ctx->pc = 0x283624u;
    SET_GPR_U32(ctx, 31, 0x28362Cu);
    ctx->pc = 0x283628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283624u;
    // 0x283628: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2829A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2829A0u, 0x283624u, 0x28362Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28362Cu;
label_28362c:
    // 0x28362c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x28362Cu;
    {
        const bool branch_taken_0x28362c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28362Cu;
        // 0x283630: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28362c) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x283634u;
label_283634:
    // 0x283634: 0xc0a0b8c  jal         func_282E30
    ctx->pc = 0x283634u;
    SET_GPR_U32(ctx, 31, 0x28363Cu);
    ctx->pc = 0x283638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283634u;
    // 0x283638: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282E30u, 0x283634u, 0x28363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28363Cu;
label_28363c:
    // 0x28363c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x28363Cu;
    {
        const bool branch_taken_0x28363c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28363Cu;
        // 0x283640: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28363c) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x283644u;
label_283644:
    // 0x283644: 0xc0a0c7c  jal         func_2831F0
    ctx->pc = 0x283644u;
    SET_GPR_U32(ctx, 31, 0x28364Cu);
    ctx->pc = 0x283648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283644u;
    // 0x283648: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831F0u, 0x283644u, 0x28364Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28364Cu;
label_28364c:
    // 0x28364c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x28364Cu;
    {
        const bool branch_taken_0x28364c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28364Cu;
        // 0x283650: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28364c) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x283654u;
label_283654:
    // 0x283654: 0x8f84f548  lw          $a0, -0xAB8($gp)
    ctx->pc = 0x283654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964552)));
    // 0x283658: 0xc0a0934  jal         func_2824D0
    ctx->pc = 0x283658u;
    SET_GPR_U32(ctx, 31, 0x283660u);
    ctx->pc = 0x28365Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283658u;
    // 0x28365c: 0x8f85f550  lw          $a1, -0xAB0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2824D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2824D0u, 0x283658u, 0x283660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283660u;
label_283660:
    // 0x283660: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x283660u;
    {
        const bool branch_taken_0x283660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283660u;
        // 0x283664: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283660) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x283668u;
label_283668:
    // 0x283668: 0xc0a0b7a  jal         func_282DE8
    ctx->pc = 0x283668u;
    SET_GPR_U32(ctx, 31, 0x283670u);
    ctx->pc = 0x28366Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283668u;
    // 0x28366c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282DE8u, 0x283668u, 0x283670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283670u;
label_283670:
    // 0x283670: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x283670u;
    {
        const bool branch_taken_0x283670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283670u;
        // 0x283674: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283670) {
            ctx->pc = 0x283730u;
            goto label_283730;
        }
    }
    ctx->pc = 0x283678u;
label_283678:
    // 0x283678: 0xc0a0b96  jal         func_282E58
    ctx->pc = 0x283678u;
    SET_GPR_U32(ctx, 31, 0x283680u);
    ctx->pc = 0x282E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282E58u, 0x283678u, 0x283680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283680u;
label_283680:
    // 0x283680: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x283680u;
    {
        const bool branch_taken_0x283680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283680u;
        // 0x283684: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283680) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x283688u;
label_283688:
    // 0x283688: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x283688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28368c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x28368cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x283690: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x283690u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x283694: 0xc0a0a4c  jal         func_282930
    ctx->pc = 0x283694u;
    SET_GPR_U32(ctx, 31, 0x28369Cu);
    ctx->pc = 0x283698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283694u;
    // 0x283698: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282930u, 0x283694u, 0x28369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28369Cu;
label_28369c:
    // 0x28369c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x28369Cu;
    {
        const bool branch_taken_0x28369c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2836A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28369Cu;
        // 0x2836a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28369c) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x2836A4u;
label_2836a4:
    // 0x2836a4: 0xc1a0e64  jal         func_683990
    ctx->pc = 0x2836A4u;
    SET_GPR_U32(ctx, 31, 0x2836ACu);
    ctx->pc = 0x2836A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2836A4u;
    // 0x2836a8: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683990u, 0x2836A4u, 0x2836ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2836ACu;
label_2836ac:
    // 0x2836ac: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2836ACu;
    {
        const bool branch_taken_0x2836ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2836B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836ACu;
        // 0x2836b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2836ac) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x2836B4u;
label_2836b4:
    // 0x2836b4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2836b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2836b8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2836b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2836bc: 0xc0a0ba4  jal         func_282E90
    ctx->pc = 0x2836BCu;
    SET_GPR_U32(ctx, 31, 0x2836C4u);
    ctx->pc = 0x2836C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2836BCu;
    // 0x2836c0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282E90u, 0x2836BCu, 0x2836C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2836C4u;
label_2836c4:
    // 0x2836c4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2836C4u;
    {
        const bool branch_taken_0x2836c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2836C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836C4u;
        // 0x2836c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2836c4) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x2836CCu;
label_2836cc:
    // 0x2836cc: 0xc0a0b52  jal         func_282D48
    ctx->pc = 0x2836CCu;
    SET_GPR_U32(ctx, 31, 0x2836D4u);
    ctx->pc = 0x2836D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2836CCu;
    // 0x2836d0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282D48u, 0x2836CCu, 0x2836D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2836D4u;
label_2836d4:
    // 0x2836d4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2836D4u;
    {
        const bool branch_taken_0x2836d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2836D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836D4u;
        // 0x2836d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2836d4) {
            ctx->pc = 0x283730u;
            goto label_283730;
        }
    }
    ctx->pc = 0x2836DCu;
label_2836dc:
    // 0x2836dc: 0xc0a0c96  jal         func_283258
    ctx->pc = 0x2836DCu;
    SET_GPR_U32(ctx, 31, 0x2836E4u);
    ctx->pc = 0x283258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283258u, 0x2836DCu, 0x2836E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2836E4u;
label_2836e4:
    // 0x2836e4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2836E4u;
    {
        const bool branch_taken_0x2836e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2836E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836E4u;
        // 0x2836e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2836e4) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x2836ECu;
label_2836ec:
    // 0x2836ec: 0xc0a0cda  jal         func_283368
    ctx->pc = 0x2836ECu;
    SET_GPR_U32(ctx, 31, 0x2836F4u);
    ctx->pc = 0x283368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283368u, 0x2836ECu, 0x2836F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2836F4u;
label_2836f4:
    // 0x2836f4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2836F4u;
    {
        const bool branch_taken_0x2836f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2836F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836F4u;
        // 0x2836f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2836f4) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x2836FCu;
label_2836fc:
    // 0x2836fc: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2836fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x283700: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x283700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283704: 0x24845708  addiu       $a0, $a0, 0x5708
    ctx->pc = 0x283704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22280));
    // 0x283708: 0xc0988da  jal         func_262368
    ctx->pc = 0x283708u;
    SET_GPR_U32(ctx, 31, 0x283710u);
    ctx->pc = 0x28370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283708u;
    // 0x28370c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x283708u, 0x283710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283710u;
label_283710:
    // 0x283710: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x283710u;
    {
        const bool branch_taken_0x283710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283710u;
        // 0x283714: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283710) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x283718u;
label_283718:
    // 0x283718: 0xc0a0bb0  jal         func_282EC0
    ctx->pc = 0x283718u;
    SET_GPR_U32(ctx, 31, 0x283720u);
    ctx->pc = 0x282EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282EC0u, 0x283718u, 0x283720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283720u;
label_283720:
    // 0x283720: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x283720u;
    {
        const bool branch_taken_0x283720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283720u;
        // 0x283724: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283720) {
            ctx->pc = 0x283730u;
            goto label_283730;
        }
    }
    ctx->pc = 0x283728u;
label_283728:
    // 0x283728: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x283728u;
    {
        const bool branch_taken_0x283728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283728u;
        // 0x28372c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283728) {
            ctx->pc = 0x283734u;
            goto label_283734;
        }
    }
    ctx->pc = 0x283730u;
label_283730:
    // 0x283730: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x283730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_283734:
    // 0x283734: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x283734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x283738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x283738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28373c: 0x3e00008  jr          $ra
    ctx->pc = 0x28373Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28373Cu;
        // 0x283740: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28373Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283744u;
    // 0x283744: 0x0  nop
    ctx->pc = 0x283744u;
    // NOP
    // 0x283748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x283748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28374c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28374cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x283750: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x283750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x283754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x283758: 0x2602fff9  addiu       $v0, $s0, -0x7
    ctx->pc = 0x283758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967289));
    // 0x28375c: 0x2c420013  sltiu       $v0, $v0, 0x13
    ctx->pc = 0x28375cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x283760: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x283760u;
    {
        const bool branch_taken_0x283760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283760u;
        // 0x283764: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283760) {
            ctx->pc = 0x283784u;
            goto label_283784;
        }
    }
    ctx->pc = 0x283768u;
    // 0x283768: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x283768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x28376c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28376Cu;
    {
        const bool branch_taken_0x28376c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x283770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28376Cu;
        // 0x283770: 0xaf90f5a4  sw          $s0, -0xA5C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294964644), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28376c) {
            ctx->pc = 0x28377Cu;
            goto label_28377c;
        }
    }
    ctx->pc = 0x283774u;
    // 0x283774: 0xc083be2  jal         func_20EF88
    ctx->pc = 0x283774u;
    SET_GPR_U32(ctx, 31, 0x28377Cu);
    ctx->pc = 0x283778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283774u;
    // 0x283778: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF88u, 0x283774u, 0x28377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28377Cu;
label_28377c:
    // 0x28377c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x28377Cu;
    {
        const bool branch_taken_0x28377c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28377Cu;
        // 0x283780: 0xa380f5a8  sb          $zero, -0xA58($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294964648), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28377c) {
            ctx->pc = 0x2837ECu;
            goto label_2837ec;
        }
    }
    ctx->pc = 0x283784u;
label_283784:
    // 0x283784: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x283784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x283788: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x283788u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x28378c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28378Cu;
    {
        const bool branch_taken_0x28378c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28378Cu;
        // 0x283790: 0x8f83f5a0  lw          $v1, -0xA60($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28378c) {
            ctx->pc = 0x2837ECu;
            goto label_2837ec;
        }
    }
    ctx->pc = 0x283794u;
    // 0x283794: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x283794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x283798: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x283798u;
    {
        const bool branch_taken_0x283798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283798u;
        // 0x28379c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283798) {
            ctx->pc = 0x2837E0u;
            goto label_2837e0;
        }
    }
    ctx->pc = 0x2837A0u;
    // 0x2837a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2837a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2837a4: 0x24423ec0  addiu       $v0, $v0, 0x3EC0
    ctx->pc = 0x2837a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16064));
    // 0x2837a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2837a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2837ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2837acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2837b0: 0x800008  jr          $a0
    ctx->pc = 0x2837B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2837B8u: goto label_2837b8;
            case 0x2837C8u: goto label_2837c8;
            case 0x2837D8u: goto label_2837d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2837B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2837B8u;
label_2837b8:
    // 0x2837b8: 0xc079e4c  jal         func_1E7930
    ctx->pc = 0x2837B8u;
    SET_GPR_U32(ctx, 31, 0x2837C0u);
    ctx->pc = 0x2837BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2837B8u;
    // 0x2837bc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7930u, 0x2837B8u, 0x2837C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2837C0u;
label_2837c0:
    // 0x2837c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2837C0u;
    {
        const bool branch_taken_0x2837c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2837C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2837C0u;
        // 0x2837c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2837c0) {
            ctx->pc = 0x2837E4u;
            goto label_2837e4;
        }
    }
    ctx->pc = 0x2837C8u;
label_2837c8:
    // 0x2837c8: 0xc078b62  jal         func_1E2D88
    ctx->pc = 0x2837C8u;
    SET_GPR_U32(ctx, 31, 0x2837D0u);
    ctx->pc = 0x2837CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2837C8u;
    // 0x2837cc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2D88u, 0x2837C8u, 0x2837D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2837D0u;
label_2837d0:
    // 0x2837d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2837D0u;
    {
        const bool branch_taken_0x2837d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2837D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2837D0u;
        // 0x2837d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2837d0) {
            ctx->pc = 0x2837E4u;
            goto label_2837e4;
        }
    }
    ctx->pc = 0x2837D8u;
label_2837d8:
    // 0x2837d8: 0xc071ffc  jal         func_1C7FF0
    ctx->pc = 0x2837D8u;
    SET_GPR_U32(ctx, 31, 0x2837E0u);
    ctx->pc = 0x2837DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2837D8u;
    // 0x2837dc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C7FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7FF0u, 0x2837D8u, 0x2837E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2837E0u;
label_2837e0:
    // 0x2837e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2837e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2837e4:
    // 0x2837e4: 0xaf90f5a4  sw          $s0, -0xA5C($gp)
    ctx->pc = 0x2837e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964644), GPR_U32(ctx, 16));
    // 0x2837e8: 0xa382f5a8  sb          $v0, -0xA58($gp)
    ctx->pc = 0x2837e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294964648), (uint8_t)GPR_U32(ctx, 2));
label_2837ec:
    // 0x2837ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2837ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2837f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2837f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2837f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2837f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2837f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2837F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2837FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2837F8u;
        // 0x2837fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2837F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283800u;
}
