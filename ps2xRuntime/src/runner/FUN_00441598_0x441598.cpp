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

// Function: FUN_00441598
// Address: 0x441598 - 0x441730
void FUN_00441598_0x441598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00441598_0x441598");
#endif

    switch (ctx->pc) {
        case 0x4415dcu: goto label_4415dc;
        case 0x4415ecu: goto label_4415ec;
        case 0x4415fcu: goto label_4415fc;
        case 0x44160cu: goto label_44160c;
        case 0x44161cu: goto label_44161c;
        case 0x44162cu: goto label_44162c;
        case 0x44163cu: goto label_44163c;
        case 0x44164cu: goto label_44164c;
        case 0x44165cu: goto label_44165c;
        case 0x44166cu: goto label_44166c;
        case 0x44167cu: goto label_44167c;
        case 0x44168cu: goto label_44168c;
        case 0x44169cu: goto label_44169c;
        case 0x4416acu: goto label_4416ac;
        case 0x4416bcu: goto label_4416bc;
        case 0x4416ccu: goto label_4416cc;
        case 0x4416dcu: goto label_4416dc;
        case 0x4416ecu: goto label_4416ec;
        case 0x4416fcu: goto label_4416fc;
        case 0x44170cu: goto label_44170c;
        default: break;
    }

    ctx->pc = 0x441598u;

    // 0x441598: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x441598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44159c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x44159cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x4415a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4415a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4415a4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x4415a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4415a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4415a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4415ac: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x4415acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x4415b0: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x4415B0u;
    {
        const bool branch_taken_0x4415b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4415B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4415B0u;
        // 0x4415b4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4415b0) {
            ctx->pc = 0x441714u;
            goto label_441714;
        }
    }
    ctx->pc = 0x4415B8u;
    // 0x4415b8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4415b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4415bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4415bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4415c0: 0x2442dee0  addiu       $v0, $v0, -0x2120
    ctx->pc = 0x4415c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958816));
    // 0x4415c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4415c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4415c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4415c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4415cc: 0x800008  jr          $a0
    ctx->pc = 0x4415CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4415D4u: goto label_4415d4;
            case 0x4415E4u: goto label_4415e4;
            case 0x4415F4u: goto label_4415f4;
            case 0x441604u: goto label_441604;
            case 0x441614u: goto label_441614;
            case 0x441624u: goto label_441624;
            case 0x441634u: goto label_441634;
            case 0x441644u: goto label_441644;
            case 0x441654u: goto label_441654;
            case 0x441664u: goto label_441664;
            case 0x441674u: goto label_441674;
            case 0x441684u: goto label_441684;
            case 0x441694u: goto label_441694;
            case 0x4416A4u: goto label_4416a4;
            case 0x4416B4u: goto label_4416b4;
            case 0x4416C4u: goto label_4416c4;
            case 0x4416D4u: goto label_4416d4;
            case 0x4416E4u: goto label_4416e4;
            case 0x4416F4u: goto label_4416f4;
            case 0x441704u: goto label_441704;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4415CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4415D4u;
label_4415d4:
    // 0x4415d4: 0xc1104f8  jal         func_4413E0
    ctx->pc = 0x4415D4u;
    SET_GPR_U32(ctx, 31, 0x4415DCu);
    ctx->pc = 0x4413E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4413E0u, 0x4415D4u, 0x4415DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4415DCu;
label_4415dc:
    // 0x4415dc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x4415DCu;
    {
        const bool branch_taken_0x4415dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4415E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4415DCu;
        // 0x4415e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4415dc) {
            ctx->pc = 0x441720u;
            goto label_441720;
        }
    }
    ctx->pc = 0x4415E4u;
label_4415e4:
    // 0x4415e4: 0xc110500  jal         func_441400
    ctx->pc = 0x4415E4u;
    SET_GPR_U32(ctx, 31, 0x4415ECu);
    ctx->pc = 0x4415E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4415E4u;
    // 0x4415e8: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441400u, 0x4415E4u, 0x4415ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4415ECu;
label_4415ec:
    // 0x4415ec: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x4415ECu;
    {
        const bool branch_taken_0x4415ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4415F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4415ECu;
        // 0x4415f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4415ec) {
            ctx->pc = 0x441720u;
            goto label_441720;
        }
    }
    ctx->pc = 0x4415F4u;
label_4415f4:
    // 0x4415f4: 0xc11050a  jal         func_441428
    ctx->pc = 0x4415F4u;
    SET_GPR_U32(ctx, 31, 0x4415FCu);
    ctx->pc = 0x441428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441428u, 0x4415F4u, 0x4415FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4415FCu;
label_4415fc:
    // 0x4415fc: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x4415FCu;
    {
        const bool branch_taken_0x4415fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4415FCu;
        // 0x441600: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4415fc) {
            ctx->pc = 0x441720u;
            goto label_441720;
        }
    }
    ctx->pc = 0x441604u;
label_441604:
    // 0x441604: 0xc11051a  jal         func_441468
    ctx->pc = 0x441604u;
    SET_GPR_U32(ctx, 31, 0x44160Cu);
    ctx->pc = 0x441468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441468u, 0x441604u, 0x44160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44160Cu;
label_44160c:
    // 0x44160c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x44160Cu;
    {
        const bool branch_taken_0x44160c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44160Cu;
        // 0x441610: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44160c) {
            ctx->pc = 0x441720u;
            goto label_441720;
        }
    }
    ctx->pc = 0x441614u;
label_441614:
    // 0x441614: 0xc11052a  jal         func_4414A8
    ctx->pc = 0x441614u;
    SET_GPR_U32(ctx, 31, 0x44161Cu);
    ctx->pc = 0x4414A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4414A8u, 0x441614u, 0x44161Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44161Cu;
label_44161c:
    // 0x44161c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x44161Cu;
    {
        const bool branch_taken_0x44161c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44161Cu;
        // 0x441620: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44161c) {
            ctx->pc = 0x441720u;
            goto label_441720;
        }
    }
    ctx->pc = 0x441624u;
label_441624:
    // 0x441624: 0xc11052c  jal         func_4414B0
    ctx->pc = 0x441624u;
    SET_GPR_U32(ctx, 31, 0x44162Cu);
    ctx->pc = 0x4414B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4414B0u, 0x441624u, 0x44162Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44162Cu;
label_44162c:
    // 0x44162c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x44162Cu;
    {
        const bool branch_taken_0x44162c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44162Cu;
        // 0x441630: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44162c) {
            ctx->pc = 0x441720u;
            goto label_441720;
        }
    }
    ctx->pc = 0x441634u;
label_441634:
    // 0x441634: 0xc11052e  jal         func_4414B8
    ctx->pc = 0x441634u;
    SET_GPR_U32(ctx, 31, 0x44163Cu);
    ctx->pc = 0x4414B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4414B8u, 0x441634u, 0x44163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44163Cu;
label_44163c:
    // 0x44163c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x44163Cu;
    {
        const bool branch_taken_0x44163c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44163Cu;
        // 0x441640: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44163c) {
            ctx->pc = 0x441720u;
            goto label_441720;
        }
    }
    ctx->pc = 0x441644u;
label_441644:
    // 0x441644: 0xc110530  jal         func_4414C0
    ctx->pc = 0x441644u;
    SET_GPR_U32(ctx, 31, 0x44164Cu);
    ctx->pc = 0x4414C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4414C0u, 0x441644u, 0x44164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44164Cu;
label_44164c:
    // 0x44164c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x44164Cu;
    {
        const bool branch_taken_0x44164c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44164Cu;
        // 0x441650: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44164c) {
            ctx->pc = 0x441720u;
            goto label_441720;
        }
    }
    ctx->pc = 0x441654u;
label_441654:
    // 0x441654: 0xc110532  jal         func_4414C8
    ctx->pc = 0x441654u;
    SET_GPR_U32(ctx, 31, 0x44165Cu);
    ctx->pc = 0x4414C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4414C8u, 0x441654u, 0x44165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44165Cu;
label_44165c:
    // 0x44165c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x44165Cu;
    {
        const bool branch_taken_0x44165c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44165Cu;
        // 0x441660: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44165c) {
            ctx->pc = 0x441720u;
            goto label_441720;
        }
    }
    ctx->pc = 0x441664u;
label_441664:
    // 0x441664: 0xc110534  jal         func_4414D0
    ctx->pc = 0x441664u;
    SET_GPR_U32(ctx, 31, 0x44166Cu);
    ctx->pc = 0x4414D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4414D0u, 0x441664u, 0x44166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44166Cu;
label_44166c:
    // 0x44166c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x44166Cu;
    {
        const bool branch_taken_0x44166c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44166Cu;
        // 0x441670: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44166c) {
            ctx->pc = 0x441720u;
            goto label_441720;
        }
    }
    ctx->pc = 0x441674u;
label_441674:
    // 0x441674: 0xc11e6ee  jal         func_479BB8
    ctx->pc = 0x441674u;
    SET_GPR_U32(ctx, 31, 0x44167Cu);
    ctx->pc = 0x441678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441674u;
    // 0x441678: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479BB8u, 0x441674u, 0x44167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44167Cu;
label_44167c:
    // 0x44167c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x44167Cu;
    {
        const bool branch_taken_0x44167c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44167Cu;
        // 0x441680: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44167c) {
            ctx->pc = 0x44171Cu;
            goto label_44171c;
        }
    }
    ctx->pc = 0x441684u;
label_441684:
    // 0x441684: 0xc103850  jal         func_40E140
    ctx->pc = 0x441684u;
    SET_GPR_U32(ctx, 31, 0x44168Cu);
    ctx->pc = 0x40E140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E140u, 0x441684u, 0x44168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44168Cu;
label_44168c:
    // 0x44168c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x44168Cu;
    {
        const bool branch_taken_0x44168c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44168Cu;
        // 0x441690: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44168c) {
            ctx->pc = 0x44171Cu;
            goto label_44171c;
        }
    }
    ctx->pc = 0x441694u;
label_441694:
    // 0x441694: 0xc1038a2  jal         func_40E288
    ctx->pc = 0x441694u;
    SET_GPR_U32(ctx, 31, 0x44169Cu);
    ctx->pc = 0x40E288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E288u, 0x441694u, 0x44169Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44169Cu;
label_44169c:
    // 0x44169c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x44169Cu;
    {
        const bool branch_taken_0x44169c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4416A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44169Cu;
        // 0x4416a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44169c) {
            ctx->pc = 0x44171Cu;
            goto label_44171c;
        }
    }
    ctx->pc = 0x4416A4u;
label_4416a4:
    // 0x4416a4: 0xc1037ce  jal         func_40DF38
    ctx->pc = 0x4416A4u;
    SET_GPR_U32(ctx, 31, 0x4416ACu);
    ctx->pc = 0x40DF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF38u, 0x4416A4u, 0x4416ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4416ACu;
label_4416ac:
    // 0x4416ac: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x4416ACu;
    {
        const bool branch_taken_0x4416ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4416B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4416ACu;
        // 0x4416b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4416ac) {
            ctx->pc = 0x44171Cu;
            goto label_44171c;
        }
    }
    ctx->pc = 0x4416B4u;
label_4416b4:
    // 0x4416b4: 0xc11053c  jal         func_4414F0
    ctx->pc = 0x4416B4u;
    SET_GPR_U32(ctx, 31, 0x4416BCu);
    ctx->pc = 0x4414F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4414F0u, 0x4416B4u, 0x4416BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4416BCu;
label_4416bc:
    // 0x4416bc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4416BCu;
    {
        const bool branch_taken_0x4416bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4416C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4416BCu;
        // 0x4416c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4416bc) {
            ctx->pc = 0x441720u;
            goto label_441720;
        }
    }
    ctx->pc = 0x4416C4u;
label_4416c4:
    // 0x4416c4: 0xc1a27c0  jal         func_689F00
    ctx->pc = 0x4416C4u;
    SET_GPR_U32(ctx, 31, 0x4416CCu);
    ctx->pc = 0x689F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689F00u, 0x4416C4u, 0x4416CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4416CCu;
label_4416cc:
    // 0x4416cc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4416CCu;
    {
        const bool branch_taken_0x4416cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4416D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4416CCu;
        // 0x4416d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4416cc) {
            ctx->pc = 0x44171Cu;
            goto label_44171c;
        }
    }
    ctx->pc = 0x4416D4u;
label_4416d4:
    // 0x4416d4: 0xc1a8df4  jal         func_6A37D0
    ctx->pc = 0x4416D4u;
    SET_GPR_U32(ctx, 31, 0x4416DCu);
    ctx->pc = 0x6A37D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A37D0u, 0x4416D4u, 0x4416DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4416DCu;
label_4416dc:
    // 0x4416dc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4416DCu;
    {
        const bool branch_taken_0x4416dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4416E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4416DCu;
        // 0x4416e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4416dc) {
            ctx->pc = 0x44171Cu;
            goto label_44171c;
        }
    }
    ctx->pc = 0x4416E4u;
label_4416e4:
    // 0x4416e4: 0xc11054a  jal         func_441528
    ctx->pc = 0x4416E4u;
    SET_GPR_U32(ctx, 31, 0x4416ECu);
    ctx->pc = 0x441528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441528u, 0x4416E4u, 0x4416ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4416ECu;
label_4416ec:
    // 0x4416ec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4416ECu;
    {
        const bool branch_taken_0x4416ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4416F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4416ECu;
        // 0x4416f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4416ec) {
            ctx->pc = 0x44171Cu;
            goto label_44171c;
        }
    }
    ctx->pc = 0x4416F4u;
label_4416f4:
    // 0x4416f4: 0xc1038b8  jal         func_40E2E0
    ctx->pc = 0x4416F4u;
    SET_GPR_U32(ctx, 31, 0x4416FCu);
    ctx->pc = 0x4416F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4416F4u;
    // 0x4416f8: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E2E0u, 0x4416F4u, 0x4416FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4416FCu;
label_4416fc:
    // 0x4416fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4416FCu;
    {
        const bool branch_taken_0x4416fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4416FCu;
        // 0x441700: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4416fc) {
            ctx->pc = 0x44171Cu;
            goto label_44171c;
        }
    }
    ctx->pc = 0x441704u;
label_441704:
    // 0x441704: 0xc110552  jal         func_441548
    ctx->pc = 0x441704u;
    SET_GPR_U32(ctx, 31, 0x44170Cu);
    ctx->pc = 0x441548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441548u, 0x441704u, 0x44170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44170Cu;
label_44170c:
    // 0x44170c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x44170Cu;
    {
        const bool branch_taken_0x44170c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44170Cu;
        // 0x441710: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44170c) {
            ctx->pc = 0x44171Cu;
            goto label_44171c;
        }
    }
    ctx->pc = 0x441714u;
label_441714:
    // 0x441714: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x441714u;
    {
        const bool branch_taken_0x441714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441714u;
        // 0x441718: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441714) {
            ctx->pc = 0x441720u;
            goto label_441720;
        }
    }
    ctx->pc = 0x44171Cu;
label_44171c:
    // 0x44171c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44171cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_441720:
    // 0x441720: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x441720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x441724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x441728: 0x3e00008  jr          $ra
    ctx->pc = 0x441728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441728u;
        // 0x44172c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441730u;
}
