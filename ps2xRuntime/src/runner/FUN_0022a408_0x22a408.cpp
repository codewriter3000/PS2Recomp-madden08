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

// Function: FUN_0022a408
// Address: 0x22a408 - 0x22a5a8
void FUN_0022a408_0x22a408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022a408_0x22a408");
#endif

    switch (ctx->pc) {
        case 0x22a450u: goto label_22a450;
        case 0x22a460u: goto label_22a460;
        case 0x22a470u: goto label_22a470;
        case 0x22a480u: goto label_22a480;
        case 0x22a494u: goto label_22a494;
        case 0x22a4a4u: goto label_22a4a4;
        case 0x22a4b4u: goto label_22a4b4;
        case 0x22a4c4u: goto label_22a4c4;
        case 0x22a4e4u: goto label_22a4e4;
        case 0x22a4f4u: goto label_22a4f4;
        case 0x22a504u: goto label_22a504;
        case 0x22a518u: goto label_22a518;
        case 0x22a564u: goto label_22a564;
        case 0x22a578u: goto label_22a578;
        case 0x22a584u: goto label_22a584;
        default: break;
    }

    ctx->pc = 0x22a408u;

    // 0x22a408: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22a408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22a40c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22a40cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22a410: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22a410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22a414: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x22a414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22a418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22a418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22a41c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x22a41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a420: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x22a420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x22a424: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x22A424u;
    {
        const bool branch_taken_0x22a424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A424u;
        // 0x22a428: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a424) {
            ctx->pc = 0x22A58Cu;
            goto label_22a58c;
        }
    }
    ctx->pc = 0x22A42Cu;
    // 0x22a42c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22a42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22a430: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22a430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22a434: 0x24426410  addiu       $v0, $v0, 0x6410
    ctx->pc = 0x22a434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25616));
    // 0x22a438: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22a438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22a43c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22a43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22a440: 0x800008  jr          $a0
    ctx->pc = 0x22A440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22A448u: goto label_22a448;
            case 0x22A458u: goto label_22a458;
            case 0x22A468u: goto label_22a468;
            case 0x22A478u: goto label_22a478;
            case 0x22A488u: goto label_22a488;
            case 0x22A49Cu: goto label_22a49c;
            case 0x22A4ACu: goto label_22a4ac;
            case 0x22A4BCu: goto label_22a4bc;
            case 0x22A4CCu: goto label_22a4cc;
            case 0x22A4ECu: goto label_22a4ec;
            case 0x22A4FCu: goto label_22a4fc;
            case 0x22A50Cu: goto label_22a50c;
            case 0x22A520u: goto label_22a520;
            case 0x22A530u: goto label_22a530;
            case 0x22A540u: goto label_22a540;
            case 0x22A550u: goto label_22a550;
            case 0x22A56Cu: goto label_22a56c;
            case 0x22A57Cu: goto label_22a57c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A440u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22A448u;
label_22a448:
    // 0x22a448: 0xc08a7b0  jal         func_229EC0
    ctx->pc = 0x22A448u;
    SET_GPR_U32(ctx, 31, 0x22A450u);
    ctx->pc = 0x229EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229EC0u, 0x22A448u, 0x22A450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A450u;
label_22a450:
    // 0x22a450: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x22A450u;
    {
        const bool branch_taken_0x22a450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A450u;
        // 0x22a454: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a450) {
            ctx->pc = 0x22A598u;
            goto label_22a598;
        }
    }
    ctx->pc = 0x22A458u;
label_22a458:
    // 0x22a458: 0xc08a7c0  jal         func_229F00
    ctx->pc = 0x22A458u;
    SET_GPR_U32(ctx, 31, 0x22A460u);
    ctx->pc = 0x229F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229F00u, 0x22A458u, 0x22A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A460u;
label_22a460:
    // 0x22a460: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x22A460u;
    {
        const bool branch_taken_0x22a460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A460u;
        // 0x22a464: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a460) {
            ctx->pc = 0x22A598u;
            goto label_22a598;
        }
    }
    ctx->pc = 0x22A468u;
label_22a468:
    // 0x22a468: 0xc08a7c2  jal         func_229F08
    ctx->pc = 0x22A468u;
    SET_GPR_U32(ctx, 31, 0x22A470u);
    ctx->pc = 0x229F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229F08u, 0x22A468u, 0x22A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A470u;
label_22a470:
    // 0x22a470: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x22A470u;
    {
        const bool branch_taken_0x22a470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A470u;
        // 0x22a474: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a470) {
            ctx->pc = 0x22A598u;
            goto label_22a598;
        }
    }
    ctx->pc = 0x22A478u;
label_22a478:
    // 0x22a478: 0xc08a734  jal         func_229CD0
    ctx->pc = 0x22A478u;
    SET_GPR_U32(ctx, 31, 0x22A480u);
    ctx->pc = 0x229CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229CD0u, 0x22A478u, 0x22A480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A480u;
label_22a480:
    // 0x22a480: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x22A480u;
    {
        const bool branch_taken_0x22a480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A480u;
        // 0x22a484: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a480) {
            ctx->pc = 0x22A598u;
            goto label_22a598;
        }
    }
    ctx->pc = 0x22A488u;
label_22a488:
    // 0x22a488: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x22a488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x22a48c: 0xc08a7c4  jal         func_229F10
    ctx->pc = 0x22A48Cu;
    SET_GPR_U32(ctx, 31, 0x22A494u);
    ctx->pc = 0x22A490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A48Cu;
    // 0x22a490: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229F10u, 0x22A48Cu, 0x22A494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A494u;
label_22a494:
    // 0x22a494: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x22A494u;
    {
        const bool branch_taken_0x22a494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A494u;
        // 0x22a498: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a494) {
            ctx->pc = 0x22A594u;
            goto label_22a594;
        }
    }
    ctx->pc = 0x22A49Cu;
label_22a49c:
    // 0x22a49c: 0xc08a868  jal         func_22A1A0
    ctx->pc = 0x22A49Cu;
    SET_GPR_U32(ctx, 31, 0x22A4A4u);
    ctx->pc = 0x22A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A1A0u, 0x22A49Cu, 0x22A4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A4A4u;
label_22a4a4:
    // 0x22a4a4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x22A4A4u;
    {
        const bool branch_taken_0x22a4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4A4u;
        // 0x22a4a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a4a4) {
            ctx->pc = 0x22A594u;
            goto label_22a594;
        }
    }
    ctx->pc = 0x22A4ACu;
label_22a4ac:
    // 0x22a4ac: 0xc08a7e6  jal         func_229F98
    ctx->pc = 0x22A4ACu;
    SET_GPR_U32(ctx, 31, 0x22A4B4u);
    ctx->pc = 0x22A4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A4ACu;
    // 0x22a4b0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229F98u, 0x22A4ACu, 0x22A4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A4B4u;
label_22a4b4:
    // 0x22a4b4: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x22A4B4u;
    {
        const bool branch_taken_0x22a4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4B4u;
        // 0x22a4b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a4b4) {
            ctx->pc = 0x22A594u;
            goto label_22a594;
        }
    }
    ctx->pc = 0x22A4BCu;
label_22a4bc:
    // 0x22a4bc: 0xc08a7f4  jal         func_229FD0
    ctx->pc = 0x22A4BCu;
    SET_GPR_U32(ctx, 31, 0x22A4C4u);
    ctx->pc = 0x22A4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A4BCu;
    // 0x22a4c0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229FD0u, 0x22A4BCu, 0x22A4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A4C4u;
label_22a4c4:
    // 0x22a4c4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x22A4C4u;
    {
        const bool branch_taken_0x22a4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4C4u;
        // 0x22a4c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a4c4) {
            ctx->pc = 0x22A594u;
            goto label_22a594;
        }
    }
    ctx->pc = 0x22A4CCu;
label_22a4cc:
    // 0x22a4cc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x22a4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x22a4d0: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x22a4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x22a4d4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x22a4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22a4d8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x22a4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22a4dc: 0xc08a874  jal         func_22A1D0
    ctx->pc = 0x22A4DCu;
    SET_GPR_U32(ctx, 31, 0x22A4E4u);
    ctx->pc = 0x22A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A4DCu;
    // 0x22a4e0: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A1D0u, 0x22A4DCu, 0x22A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A4E4u;
label_22a4e4:
    // 0x22a4e4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x22A4E4u;
    {
        const bool branch_taken_0x22a4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4E4u;
        // 0x22a4e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a4e4) {
            ctx->pc = 0x22A598u;
            goto label_22a598;
        }
    }
    ctx->pc = 0x22A4ECu;
label_22a4ec:
    // 0x22a4ec: 0xc08a800  jal         func_22A000
    ctx->pc = 0x22A4ECu;
    SET_GPR_U32(ctx, 31, 0x22A4F4u);
    ctx->pc = 0x22A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A4ECu;
    // 0x22a4f0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A000u, 0x22A4ECu, 0x22A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A4F4u;
label_22a4f4:
    // 0x22a4f4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x22A4F4u;
    {
        const bool branch_taken_0x22a4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4F4u;
        // 0x22a4f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a4f4) {
            ctx->pc = 0x22A594u;
            goto label_22a594;
        }
    }
    ctx->pc = 0x22A4FCu;
label_22a4fc:
    // 0x22a4fc: 0xc08a82e  jal         func_22A0B8
    ctx->pc = 0x22A4FCu;
    SET_GPR_U32(ctx, 31, 0x22A504u);
    ctx->pc = 0x22A500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A4FCu;
    // 0x22a500: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A0B8u, 0x22A4FCu, 0x22A504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A504u;
label_22a504:
    // 0x22a504: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x22A504u;
    {
        const bool branch_taken_0x22a504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A504u;
        // 0x22a508: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a504) {
            ctx->pc = 0x22A594u;
            goto label_22a594;
        }
    }
    ctx->pc = 0x22A50Cu;
label_22a50c:
    // 0x22a50c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x22a50cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x22a510: 0xc08a84a  jal         func_22A128
    ctx->pc = 0x22A510u;
    SET_GPR_U32(ctx, 31, 0x22A518u);
    ctx->pc = 0x22A514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A510u;
    // 0x22a514: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A128u, 0x22A510u, 0x22A518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A518u;
label_22a518:
    // 0x22a518: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x22A518u;
    {
        const bool branch_taken_0x22a518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A518u;
        // 0x22a51c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a518) {
            ctx->pc = 0x22A594u;
            goto label_22a594;
        }
    }
    ctx->pc = 0x22A520u;
label_22a520:
    // 0x22a520: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22a520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22a524: 0x24a5b258  addiu       $a1, $a1, -0x4DA8
    ctx->pc = 0x22a524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947416));
    // 0x22a528: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22A528u;
    {
        const bool branch_taken_0x22a528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A528u;
        // 0x22a52c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a528) {
            ctx->pc = 0x22A55Cu;
            goto label_22a55c;
        }
    }
    ctx->pc = 0x22A530u;
label_22a530:
    // 0x22a530: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22a530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22a534: 0x24a5b260  addiu       $a1, $a1, -0x4DA0
    ctx->pc = 0x22a534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947424));
    // 0x22a538: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22A538u;
    {
        const bool branch_taken_0x22a538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A538u;
        // 0x22a53c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a538) {
            ctx->pc = 0x22A55Cu;
            goto label_22a55c;
        }
    }
    ctx->pc = 0x22A540u;
label_22a540:
    // 0x22a540: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22a540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22a544: 0x24a5b248  addiu       $a1, $a1, -0x4DB8
    ctx->pc = 0x22a544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947400));
    // 0x22a548: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22A548u;
    {
        const bool branch_taken_0x22a548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A548u;
        // 0x22a54c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a548) {
            ctx->pc = 0x22A55Cu;
            goto label_22a55c;
        }
    }
    ctx->pc = 0x22A550u;
label_22a550:
    // 0x22a550: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x22a550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22a554: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22a554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22a558: 0x24a5b250  addiu       $a1, $a1, -0x4DB0
    ctx->pc = 0x22a558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947408));
label_22a55c:
    // 0x22a55c: 0xc08a8cc  jal         func_22A330
    ctx->pc = 0x22A55Cu;
    SET_GPR_U32(ctx, 31, 0x22A564u);
    ctx->pc = 0x22A330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A330u, 0x22A55Cu, 0x22A564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A564u;
label_22a564:
    // 0x22a564: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x22A564u;
    {
        const bool branch_taken_0x22a564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A564u;
        // 0x22a568: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a564) {
            ctx->pc = 0x22A594u;
            goto label_22a594;
        }
    }
    ctx->pc = 0x22A56Cu;
label_22a56c:
    // 0x22a56c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x22a56cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x22a570: 0xc08a8dc  jal         func_22A370
    ctx->pc = 0x22A570u;
    SET_GPR_U32(ctx, 31, 0x22A578u);
    ctx->pc = 0x22A574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A570u;
    // 0x22a574: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A370u, 0x22A570u, 0x22A578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A578u;
label_22a578:
    // 0x22a578: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x22a578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_22a57c:
    // 0x22a57c: 0xc08a8f4  jal         func_22A3D0
    ctx->pc = 0x22A57Cu;
    SET_GPR_U32(ctx, 31, 0x22A584u);
    ctx->pc = 0x22A3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A3D0u, 0x22A57Cu, 0x22A584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A584u;
label_22a584:
    // 0x22a584: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22A584u;
    {
        const bool branch_taken_0x22a584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A584u;
        // 0x22a588: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a584) {
            ctx->pc = 0x22A594u;
            goto label_22a594;
        }
    }
    ctx->pc = 0x22A58Cu;
label_22a58c:
    // 0x22a58c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22A58Cu;
    {
        const bool branch_taken_0x22a58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A58Cu;
        // 0x22a590: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a58c) {
            ctx->pc = 0x22A598u;
            goto label_22a598;
        }
    }
    ctx->pc = 0x22A594u;
label_22a594:
    // 0x22a594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22a594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22a598:
    // 0x22a598: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22a598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a59c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22a59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x22A5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A5A0u;
        // 0x22a5a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A5A8u;
}
