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

// Function: FUN_006916b8
// Address: 0x6916b8 - 0x691858
void FUN_006916b8_0x6916b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006916b8_0x6916b8");
#endif

    switch (ctx->pc) {
        case 0x691714u: goto label_691714;
        case 0x691728u: goto label_691728;
        case 0x69173cu: goto label_69173c;
        case 0x691750u: goto label_691750;
        case 0x691760u: goto label_691760;
        case 0x691778u: goto label_691778;
        case 0x691788u: goto label_691788;
        case 0x6917a4u: goto label_6917a4;
        case 0x6917acu: goto label_6917ac;
        case 0x6917ccu: goto label_6917cc;
        case 0x6917e0u: goto label_6917e0;
        case 0x691810u: goto label_691810;
        case 0x69182cu: goto label_69182c;
        default: break;
    }

    ctx->pc = 0x6916b8u;

    // 0x6916b8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6916b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6916bc: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6916bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6916c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6916c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6916c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6916c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6916c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6916c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6916cc: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6916ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6916d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6916d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6916d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6916d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6916d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6916d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6916dc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6916dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6916e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6916e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6916e4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6916e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6916e8: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x6916E8u;
    {
        const bool branch_taken_0x6916e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6916ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6916E8u;
        // 0x6916ec: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6916e8) {
            ctx->pc = 0x691834u;
            goto label_691834;
        }
    }
    ctx->pc = 0x6916F0u;
    // 0x6916f0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6916f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6916f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6916f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6916f8: 0x2442da70  addiu       $v0, $v0, -0x2590
    ctx->pc = 0x6916f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957680));
    // 0x6916fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6916fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x691700: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x691700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x691704: 0x800008  jr          $a0
    ctx->pc = 0x691704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69170Cu: goto label_69170c;
            case 0x6917C4u: goto label_6917c4;
            case 0x6917D4u: goto label_6917d4;
            case 0x691818u: goto label_691818;
            case 0x691838u: goto label_691838;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691704u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69170Cu;
label_69170c:
    // 0x69170c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x69170Cu;
    SET_GPR_U32(ctx, 31, 0x691714u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x69170Cu, 0x691714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691714u;
label_691714:
    // 0x691714: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x691714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x691718: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x691718u;
    {
        const bool branch_taken_0x691718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x691718) {
            ctx->pc = 0x691734u;
            goto label_691734;
        }
    }
    ctx->pc = 0x691720u;
    // 0x691720: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x691720u;
    SET_GPR_U32(ctx, 31, 0x691728u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x691720u, 0x691728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691728u;
label_691728:
    // 0x691728: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x691728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69172c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x69172Cu;
    {
        const bool branch_taken_0x69172c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x69172c) {
            ctx->pc = 0x691758u;
            goto label_691758;
        }
    }
    ctx->pc = 0x691734u;
label_691734:
    // 0x691734: 0xc159996  jal         func_566658
    ctx->pc = 0x691734u;
    SET_GPR_U32(ctx, 31, 0x69173Cu);
    ctx->pc = 0x691738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691734u;
    // 0x691738: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566658u, 0x691734u, 0x69173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69173Cu;
label_69173c:
    // 0x69173c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69173Cu;
    {
        const bool branch_taken_0x69173c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69173c) {
            ctx->pc = 0x691758u;
            goto label_691758;
        }
    }
    ctx->pc = 0x691744u;
    // 0x691744: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x691744u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x691748: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x691748u;
    SET_GPR_U32(ctx, 31, 0x691750u);
    ctx->pc = 0x69174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691748u;
    // 0x69174c: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x691748u, 0x691750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691750u;
label_691750:
    // 0x691750: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x691750u;
    {
        const bool branch_taken_0x691750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x691750) {
            ctx->pc = 0x691780u;
            goto label_691780;
        }
    }
    ctx->pc = 0x691758u;
label_691758:
    // 0x691758: 0xc159962  jal         func_566588
    ctx->pc = 0x691758u;
    SET_GPR_U32(ctx, 31, 0x691760u);
    ctx->pc = 0x69175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691758u;
    // 0x69175c: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566588u, 0x691758u, 0x691760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691760u;
label_691760:
    // 0x691760: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x691760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x691764: 0x54430034  bnel        $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x691764u;
    {
        const bool branch_taken_0x691764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x691764) {
            ctx->pc = 0x691768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x691764u;
            // 0x691768: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x691838u;
            goto label_691838;
        }
    }
    ctx->pc = 0x69176Cu;
    // 0x69176c: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x69176cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x691770: 0xc159968  jal         func_5665A0
    ctx->pc = 0x691770u;
    SET_GPR_U32(ctx, 31, 0x691778u);
    ctx->pc = 0x691774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691770u;
    // 0x691774: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5665A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5665A0u, 0x691770u, 0x691778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691778u;
label_691778:
    // 0x691778: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x691778u;
    {
        const bool branch_taken_0x691778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69177Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691778u;
        // 0x69177c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691778) {
            ctx->pc = 0x691838u;
            goto label_691838;
        }
    }
    ctx->pc = 0x691780u;
label_691780:
    // 0x691780: 0xc159962  jal         func_566588
    ctx->pc = 0x691780u;
    SET_GPR_U32(ctx, 31, 0x691788u);
    ctx->pc = 0x691784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691780u;
    // 0x691784: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566588u, 0x691780u, 0x691788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691788u;
label_691788:
    // 0x691788: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x691788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69178c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69178cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x691790: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x691790u;
    {
        const bool branch_taken_0x691790 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x691794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691790u;
        // 0x691794: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691790) {
            ctx->pc = 0x6917BCu;
            goto label_6917bc;
        }
    }
    ctx->pc = 0x691798u;
    // 0x691798: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x691798u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69179c: 0xc159968  jal         func_5665A0
    ctx->pc = 0x69179Cu;
    SET_GPR_U32(ctx, 31, 0x6917A4u);
    ctx->pc = 0x6917A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69179Cu;
    // 0x6917a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5665A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5665A0u, 0x69179Cu, 0x6917A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6917A4u;
label_6917a4:
    // 0x6917a4: 0xc1599cc  jal         func_566730
    ctx->pc = 0x6917A4u;
    SET_GPR_U32(ctx, 31, 0x6917ACu);
    ctx->pc = 0x6917A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6917A4u;
    // 0x6917a8: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566730u, 0x6917A4u, 0x6917ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6917ACu;
label_6917ac:
    // 0x6917ac: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x6917ACu;
    {
        const bool branch_taken_0x6917ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6917ac) {
            ctx->pc = 0x6917B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6917ACu;
            // 0x6917b0: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x691838u;
            goto label_691838;
        }
    }
    ctx->pc = 0x6917B4u;
    // 0x6917b4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6917B4u;
    {
        const bool branch_taken_0x6917b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6917B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6917B4u;
        // 0x6917b8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6917b4) {
            ctx->pc = 0x691838u;
            goto label_691838;
        }
    }
    ctx->pc = 0x6917BCu;
label_6917bc:
    // 0x6917bc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6917BCu;
    {
        const bool branch_taken_0x6917bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6917C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6917BCu;
        // 0x6917c0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6917bc) {
            ctx->pc = 0x691838u;
            goto label_691838;
        }
    }
    ctx->pc = 0x6917C4u;
label_6917c4:
    // 0x6917c4: 0xc1599cc  jal         func_566730
    ctx->pc = 0x6917C4u;
    SET_GPR_U32(ctx, 31, 0x6917CCu);
    ctx->pc = 0x6917C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6917C4u;
    // 0x6917c8: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566730u, 0x6917C4u, 0x6917CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6917CCu;
label_6917cc:
    // 0x6917cc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6917CCu;
    {
        const bool branch_taken_0x6917cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6917D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6917CCu;
        // 0x6917d0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6917cc) {
            ctx->pc = 0x691838u;
            goto label_691838;
        }
    }
    ctx->pc = 0x6917D4u;
label_6917d4:
    // 0x6917d4: 0x92300000  lbu         $s0, 0x0($s1)
    ctx->pc = 0x6917d4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6917d8: 0xc1599cc  jal         func_566730
    ctx->pc = 0x6917D8u;
    SET_GPR_U32(ctx, 31, 0x6917E0u);
    ctx->pc = 0x6917DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6917D8u;
    // 0x6917dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566730u, 0x6917D8u, 0x6917E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6917E0u;
label_6917e0:
    // 0x6917e0: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x6917e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6917e4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6917e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6917e8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x6917e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6917ec: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x6917ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6917f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6917f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6917f4: 0x8e28000c  lw          $t0, 0xC($s1)
    ctx->pc = 0x6917f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6917f8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x6917f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6917fc: 0x90870004  lbu         $a3, 0x4($a0)
    ctx->pc = 0x6917fcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x691800: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x691800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x691804: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x691804u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x691808: 0xc15993e  jal         func_5664F8
    ctx->pc = 0x691808u;
    SET_GPR_U32(ctx, 31, 0x691810u);
    ctx->pc = 0x69180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691808u;
    // 0x69180c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5664F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5664F8u, 0x691808u, 0x691810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691810u;
label_691810:
    // 0x691810: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x691810u;
    {
        const bool branch_taken_0x691810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691810u;
        // 0x691814: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691810) {
            ctx->pc = 0x69183Cu;
            goto label_69183c;
        }
    }
    ctx->pc = 0x691818u;
label_691818:
    // 0x691818: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x691818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69181c: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x69181cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x691820: 0x90460004  lbu         $a2, 0x4($v0)
    ctx->pc = 0x691820u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x691824: 0xc1599e4  jal         func_566790
    ctx->pc = 0x691824u;
    SET_GPR_U32(ctx, 31, 0x69182Cu);
    ctx->pc = 0x691828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691824u;
    // 0x691828: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x566790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566790u, 0x691824u, 0x69182Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69182Cu;
label_69182c:
    // 0x69182c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69182Cu;
    {
        const bool branch_taken_0x69182c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69182Cu;
        // 0x691830: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69182c) {
            ctx->pc = 0x69183Cu;
            goto label_69183c;
        }
    }
    ctx->pc = 0x691834u;
label_691834:
    // 0x691834: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x691834u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_691838:
    // 0x691838: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x691838u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_69183c:
    // 0x69183c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x69183cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x691840: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x691840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x691844: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x691844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x691848: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x691848u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69184c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69184cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x691850: 0x3e00008  jr          $ra
    ctx->pc = 0x691850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x691854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691850u;
        // 0x691854: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x691858u;
}
