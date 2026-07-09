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

// Function: FUN_00664578
// Address: 0x664578 - 0x6647a0
void FUN_00664578_0x664578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00664578_0x664578");
#endif

    switch (ctx->pc) {
        case 0x66460cu: goto label_66460c;
        case 0x664620u: goto label_664620;
        case 0x664638u: goto label_664638;
        case 0x664654u: goto label_664654;
        case 0x66466cu: goto label_66466c;
        case 0x664684u: goto label_664684;
        case 0x66469cu: goto label_66469c;
        case 0x6646e4u: goto label_6646e4;
        case 0x664728u: goto label_664728;
        case 0x664730u: goto label_664730;
        case 0x664760u: goto label_664760;
        case 0x664778u: goto label_664778;
        case 0x664790u: goto label_664790;
        default: break;
    }

    ctx->pc = 0x664578u;

    // 0x664578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x664578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66457c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x66457cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x664580: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x664580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x664584: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x664584u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x664588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x664588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66458c: 0x28620017  slti        $v0, $v1, 0x17
    ctx->pc = 0x66458cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x664590: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x664590u;
    {
        const bool branch_taken_0x664590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x664594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664590u;
        // 0x664594: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664590) {
            ctx->pc = 0x6645C4u;
            goto label_6645c4;
        }
    }
    ctx->pc = 0x664598u;
    // 0x664598: 0x28620015  slti        $v0, $v1, 0x15
    ctx->pc = 0x664598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x66459c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x66459Cu;
    {
        const bool branch_taken_0x66459c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6645A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66459Cu;
        // 0x6645a0: 0x28620014  slti        $v0, $v1, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66459c) {
            ctx->pc = 0x664640u;
            goto label_664640;
        }
    }
    ctx->pc = 0x6645A4u;
    // 0x6645a4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6645A4u;
    {
        const bool branch_taken_0x6645a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6645A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6645A4u;
        // 0x6645a8: 0x2862000a  slti        $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6645a4) {
            ctx->pc = 0x664628u;
            goto label_664628;
        }
    }
    ctx->pc = 0x6645ACu;
    // 0x6645ac: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x6645ACu;
    {
        const bool branch_taken_0x6645ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6645ac) {
            ctx->pc = 0x6645B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6645ACu;
            // 0x6645b0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x664614u;
            goto label_664614;
        }
    }
    ctx->pc = 0x6645B4u;
    // 0x6645b4: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6645B4u;
    {
        const bool branch_taken_0x6645b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6645B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6645B4u;
        // 0x6645b8: 0x2c62000a  sltiu       $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6645b4) {
            ctx->pc = 0x6645FCu;
            goto label_6645fc;
        }
    }
    ctx->pc = 0x6645BCu;
    // 0x6645bc: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6645BCu;
    {
        const bool branch_taken_0x6645bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6645bc) {
            ctx->pc = 0x6646A4u;
            goto label_6646a4;
        }
    }
    ctx->pc = 0x6645C4u;
label_6645c4:
    // 0x6645c4: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x6645c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x6645c8: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x6645C8u;
    {
        const bool branch_taken_0x6645c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6645CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6645C8u;
        // 0x6645cc: 0x286200ff  slti        $v0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6645c8) {
            ctx->pc = 0x664674u;
            goto label_664674;
        }
    }
    ctx->pc = 0x6645D0u;
    // 0x6645d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6645D0u;
    {
        const bool branch_taken_0x6645d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6645D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6645D0u;
        // 0x6645d4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6645d0) {
            ctx->pc = 0x6645E8u;
            goto label_6645e8;
        }
    }
    ctx->pc = 0x6645D8u;
    // 0x6645d8: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6645D8u;
    {
        const bool branch_taken_0x6645d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6645DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6645D8u;
        // 0x6645dc: 0x2c62000a  sltiu       $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6645d8) {
            ctx->pc = 0x66465Cu;
            goto label_66465c;
        }
    }
    ctx->pc = 0x6645E0u;
    // 0x6645e0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6645E0u;
    {
        const bool branch_taken_0x6645e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6645e0) {
            ctx->pc = 0x6646A4u;
            goto label_6646a4;
        }
    }
    ctx->pc = 0x6645E8u;
label_6645e8:
    // 0x6645e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6645e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6645ec: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6645ECu;
    {
        const bool branch_taken_0x6645ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6645F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6645ECu;
        // 0x6645f0: 0x2c62000a  sltiu       $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6645ec) {
            ctx->pc = 0x66468Cu;
            goto label_66468c;
        }
    }
    ctx->pc = 0x6645F4u;
    // 0x6645f4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6645F4u;
    {
        const bool branch_taken_0x6645f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6645f4) {
            ctx->pc = 0x6646A4u;
            goto label_6646a4;
        }
    }
    ctx->pc = 0x6645FCu;
label_6645fc:
    // 0x6645fc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6645fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x664600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664604: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x664604u;
    SET_GPR_U32(ctx, 31, 0x66460Cu);
    ctx->pc = 0x664608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664604u;
    // 0x664608: 0x24a51be0  addiu       $a1, $a1, 0x1BE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x664604u, 0x66460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66460Cu;
label_66460c:
    // 0x66460c: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x66460Cu;
    {
        const bool branch_taken_0x66460c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66460Cu;
        // 0x664610: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66460c) {
            ctx->pc = 0x664794u;
            goto label_664794;
        }
    }
    ctx->pc = 0x664614u;
label_664614:
    // 0x664614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x664614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664618: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x664618u;
    SET_GPR_U32(ctx, 31, 0x664620u);
    ctx->pc = 0x66461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664618u;
    // 0x66461c: 0x24a51bf0  addiu       $a1, $a1, 0x1BF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x664618u, 0x664620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664620u;
label_664620:
    // 0x664620: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x664620u;
    {
        const bool branch_taken_0x664620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664620u;
        // 0x664624: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664620) {
            ctx->pc = 0x664794u;
            goto label_664794;
        }
    }
    ctx->pc = 0x664628u;
label_664628:
    // 0x664628: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664628u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66462c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66462cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664630: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x664630u;
    SET_GPR_U32(ctx, 31, 0x664638u);
    ctx->pc = 0x664634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664630u;
    // 0x664634: 0x24a50f70  addiu       $a1, $a1, 0xF70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x664630u, 0x664638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664638u;
label_664638:
    // 0x664638: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x664638u;
    {
        const bool branch_taken_0x664638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664638u;
        // 0x66463c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664638) {
            ctx->pc = 0x664794u;
            goto label_664794;
        }
    }
    ctx->pc = 0x664640u;
label_664640:
    // 0x664640: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664644: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x664644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664648: 0x24a50f80  addiu       $a1, $a1, 0xF80
    ctx->pc = 0x664648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3968));
    // 0x66464c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x66464Cu;
    SET_GPR_U32(ctx, 31, 0x664654u);
    ctx->pc = 0x664650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66464Cu;
    // 0x664650: 0x2466ffed  addiu       $a2, $v1, -0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967277));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x66464Cu, 0x664654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664654u;
label_664654:
    // 0x664654: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x664654u;
    {
        const bool branch_taken_0x664654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664654u;
        // 0x664658: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664654) {
            ctx->pc = 0x664794u;
            goto label_664794;
        }
    }
    ctx->pc = 0x66465Cu;
label_66465c:
    // 0x66465c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66465cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x664660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664664: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x664664u;
    SET_GPR_U32(ctx, 31, 0x66466Cu);
    ctx->pc = 0x664668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664664u;
    // 0x664668: 0x24a51c00  addiu       $a1, $a1, 0x1C00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x664664u, 0x66466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66466Cu;
label_66466c:
    // 0x66466c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x66466Cu;
    {
        const bool branch_taken_0x66466c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66466Cu;
        // 0x664670: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66466c) {
            ctx->pc = 0x664794u;
            goto label_664794;
        }
    }
    ctx->pc = 0x664674u;
label_664674:
    // 0x664674: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x664678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66467c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x66467Cu;
    SET_GPR_U32(ctx, 31, 0x664684u);
    ctx->pc = 0x664680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66467Cu;
    // 0x664680: 0x24a51c10  addiu       $a1, $a1, 0x1C10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x66467Cu, 0x664684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664684u;
label_664684:
    // 0x664684: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x664684u;
    {
        const bool branch_taken_0x664684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664684u;
        // 0x664688: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664684) {
            ctx->pc = 0x664794u;
            goto label_664794;
        }
    }
    ctx->pc = 0x66468Cu;
label_66468c:
    // 0x66468c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66468cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x664690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664694: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x664694u;
    SET_GPR_U32(ctx, 31, 0x66469Cu);
    ctx->pc = 0x664698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664694u;
    // 0x664698: 0x24a51c20  addiu       $a1, $a1, 0x1C20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x664694u, 0x66469Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66469Cu;
label_66469c:
    // 0x66469c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x66469Cu;
    {
        const bool branch_taken_0x66469c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6646A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66469Cu;
        // 0x6646a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66469c) {
            ctx->pc = 0x664794u;
            goto label_664794;
        }
    }
    ctx->pc = 0x6646A4u;
label_6646a4:
    // 0x6646a4: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6646A4u;
    {
        const bool branch_taken_0x6646a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6646A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6646A4u;
        // 0x6646a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6646a4) {
            ctx->pc = 0x664720u;
            goto label_664720;
        }
    }
    ctx->pc = 0x6646ACu;
    // 0x6646ac: 0x2463ffe8  addiu       $v1, $v1, -0x18
    ctx->pc = 0x6646acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967272));
    // 0x6646b0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x6646b0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6646b4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6646B4u;
    {
        const bool branch_taken_0x6646b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6646b4) {
            ctx->pc = 0x6646B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6646B4u;
            // 0x6646b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6646BCu;
            goto label_6646bc;
        }
    }
    ctx->pc = 0x6646BCu;
label_6646bc:
    // 0x6646bc: 0x1812  mflo        $v1
    ctx->pc = 0x6646bcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6646c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6646c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6646c4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x6646c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x6646c8: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x6646c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6646cc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6646CCu;
    {
        const bool branch_taken_0x6646cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6646D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6646CCu;
        // 0x6646d0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6646cc) {
            ctx->pc = 0x6646ECu;
            goto label_6646ec;
        }
    }
    ctx->pc = 0x6646D4u;
    // 0x6646d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6646d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6646d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6646d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6646dc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6646DCu;
    SET_GPR_U32(ctx, 31, 0x6646E4u);
    ctx->pc = 0x6646E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6646DCu;
    // 0x6646e0: 0x24a50f90  addiu       $a1, $a1, 0xF90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6646DCu, 0x6646E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6646E4u;
label_6646e4:
    // 0x6646e4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6646E4u;
    {
        const bool branch_taken_0x6646e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6646E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6646E4u;
        // 0x6646e8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6646e4) {
            ctx->pc = 0x664794u;
            goto label_664794;
        }
    }
    ctx->pc = 0x6646ECu;
label_6646ec:
    // 0x6646ec: 0x24467a30  addiu       $a2, $v0, 0x7A30
    ctx->pc = 0x6646ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 31280));
    // 0x6646f0: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x6646f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6646f4: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x6646f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6646f8: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x6646f8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6646fc: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x6646fcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x664700: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x664700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x664704: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x664704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x664708: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x664708u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x66470c: 0xa2050005  sb          $a1, 0x5($s0)
    ctx->pc = 0x66470cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x664710: 0x80c30006  lb          $v1, 0x6($a2)
    ctx->pc = 0x664710u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x664714: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x664714u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x664718: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x664718u;
    {
        const bool branch_taken_0x664718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664718u;
        // 0x66471c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664718) {
            ctx->pc = 0x664794u;
            goto label_664794;
        }
    }
    ctx->pc = 0x664720u;
label_664720:
    // 0x664720: 0xc198d92  jal         func_663648
    ctx->pc = 0x664720u;
    SET_GPR_U32(ctx, 31, 0x664728u);
    ctx->pc = 0x664724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664720u;
    // 0x664724: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663648u, 0x664720u, 0x664728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664728u;
label_664728:
    // 0x664728: 0xc198dc8  jal         func_663720
    ctx->pc = 0x664728u;
    SET_GPR_U32(ctx, 31, 0x664730u);
    ctx->pc = 0x66472Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664728u;
    // 0x66472c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x663720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663720u, 0x664728u, 0x664730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664730u;
label_664730:
    // 0x664730: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x664730u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664734: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x664734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x664738: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x664738u;
    {
        const bool branch_taken_0x664738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664738u;
        // 0x66473c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x664738) {
            ctx->pc = 0x664768u;
            goto label_664768;
        }
    }
    ctx->pc = 0x664740u;
    // 0x664740: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x664740u;
    {
        const bool branch_taken_0x664740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x664744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664740u;
        // 0x664744: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664740) {
            ctx->pc = 0x664780u;
            goto label_664780;
        }
    }
    ctx->pc = 0x664748u;
    // 0x664748: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x664748u;
    {
        const bool branch_taken_0x664748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x664748) {
            ctx->pc = 0x66474Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x664748u;
            // 0x66474c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x664784u;
            goto label_664784;
        }
    }
    ctx->pc = 0x664750u;
    // 0x664750: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664750u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x664754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664758: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x664758u;
    SET_GPR_U32(ctx, 31, 0x664760u);
    ctx->pc = 0x66475Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664758u;
    // 0x66475c: 0x24a51c30  addiu       $a1, $a1, 0x1C30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x664758u, 0x664760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664760u;
label_664760:
    // 0x664760: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x664760u;
    {
        const bool branch_taken_0x664760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664760u;
        // 0x664764: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664760) {
            ctx->pc = 0x664794u;
            goto label_664794;
        }
    }
    ctx->pc = 0x664768u;
label_664768:
    // 0x664768: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66476c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66476cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664770: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x664770u;
    SET_GPR_U32(ctx, 31, 0x664778u);
    ctx->pc = 0x664774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664770u;
    // 0x664774: 0x24a51c40  addiu       $a1, $a1, 0x1C40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x664770u, 0x664778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664778u;
label_664778:
    // 0x664778: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x664778u;
    {
        const bool branch_taken_0x664778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664778u;
        // 0x66477c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664778) {
            ctx->pc = 0x664794u;
            goto label_664794;
        }
    }
    ctx->pc = 0x664780u;
label_664780:
    // 0x664780: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_664784:
    // 0x664784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x664784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664788: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x664788u;
    SET_GPR_U32(ctx, 31, 0x664790u);
    ctx->pc = 0x66478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664788u;
    // 0x66478c: 0x24a51c50  addiu       $a1, $a1, 0x1C50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x664788u, 0x664790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664790u;
label_664790:
    // 0x664790: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x664790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_664794:
    // 0x664794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x664794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x664798: 0x3e00008  jr          $ra
    ctx->pc = 0x664798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664798u;
        // 0x66479c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6647A0u;
}
