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

// Function: sub_00276340
// Address: 0x276340 - 0x276778
void sub_00276340_0x276340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00276340_0x276340");
#endif

    switch (ctx->pc) {
        case 0x27638cu: goto label_27638c;
        case 0x27639cu: goto label_27639c;
        case 0x2763acu: goto label_2763ac;
        case 0x2763ccu: goto label_2763cc;
        case 0x2763e0u: goto label_2763e0;
        case 0x276400u: goto label_276400;
        case 0x276410u: goto label_276410;
        case 0x276428u: goto label_276428;
        case 0x276438u: goto label_276438;
        case 0x276450u: goto label_276450;
        case 0x276460u: goto label_276460;
        case 0x276470u: goto label_276470;
        case 0x2764acu: goto label_2764ac;
        case 0x2764bcu: goto label_2764bc;
        case 0x2764ccu: goto label_2764cc;
        case 0x2764dcu: goto label_2764dc;
        case 0x2764ecu: goto label_2764ec;
        case 0x2764fcu: goto label_2764fc;
        case 0x27650cu: goto label_27650c;
        case 0x27651cu: goto label_27651c;
        case 0x27652cu: goto label_27652c;
        case 0x27653cu: goto label_27653c;
        case 0x276558u: goto label_276558;
        case 0x276568u: goto label_276568;
        case 0x276578u: goto label_276578;
        case 0x276588u: goto label_276588;
        case 0x2765a0u: goto label_2765a0;
        case 0x2765b0u: goto label_2765b0;
        case 0x2765d8u: goto label_2765d8;
        case 0x27660cu: goto label_27660c;
        case 0x27662cu: goto label_27662c;
        case 0x276648u: goto label_276648;
        case 0x276664u: goto label_276664;
        case 0x276680u: goto label_276680;
        case 0x2766a4u: goto label_2766a4;
        case 0x2766bcu: goto label_2766bc;
        case 0x2766d8u: goto label_2766d8;
        case 0x2766f4u: goto label_2766f4;
        case 0x276710u: goto label_276710;
        case 0x27672cu: goto label_27672c;
        case 0x276744u: goto label_276744;
        default: break;
    }

    ctx->pc = 0x276340u;

    // 0x276340: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x276340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x276344: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x276344u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x276348: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x276348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27634c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x27634cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x276350: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x276350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x276354: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x276354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x276358: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x276358u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27635c: 0x2c62002a  sltiu       $v0, $v1, 0x2A
    ctx->pc = 0x27635cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x276360: 0x104000fa  beqz        $v0, . + 4 + (0xFA << 2)
    ctx->pc = 0x276360u;
    {
        const bool branch_taken_0x276360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x276364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276360u;
        // 0x276364: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276360) {
            ctx->pc = 0x27674Cu;
            goto label_27674c;
        }
    }
    ctx->pc = 0x276368u;
    // 0x276368: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x276368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27636c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27636cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x276370: 0x2442f9d0  addiu       $v0, $v0, -0x630
    ctx->pc = 0x276370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965712));
    // 0x276374: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x276374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x276378: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x276378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27637c: 0x800008  jr          $a0
    ctx->pc = 0x27637Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x276384u: goto label_276384;
            case 0x276394u: goto label_276394;
            case 0x2763A4u: goto label_2763a4;
            case 0x2763B4u: goto label_2763b4;
            case 0x2763C0u: goto label_2763c0;
            case 0x2763D4u: goto label_2763d4;
            case 0x2763E8u: goto label_2763e8;
            case 0x2763F4u: goto label_2763f4;
            case 0x276408u: goto label_276408;
            case 0x276418u: goto label_276418;
            case 0x276430u: goto label_276430;
            case 0x276440u: goto label_276440;
            case 0x276458u: goto label_276458;
            case 0x276468u: goto label_276468;
            case 0x276478u: goto label_276478;
            case 0x2764B4u: goto label_2764b4;
            case 0x2764C4u: goto label_2764c4;
            case 0x2764D4u: goto label_2764d4;
            case 0x2764E4u: goto label_2764e4;
            case 0x2764F4u: goto label_2764f4;
            case 0x276504u: goto label_276504;
            case 0x276514u: goto label_276514;
            case 0x276524u: goto label_276524;
            case 0x276534u: goto label_276534;
            case 0x276544u: goto label_276544;
            case 0x276560u: goto label_276560;
            case 0x276570u: goto label_276570;
            case 0x276580u: goto label_276580;
            case 0x276590u: goto label_276590;
            case 0x2765A8u: goto label_2765a8;
            case 0x2765B8u: goto label_2765b8;
            case 0x2765ECu: goto label_2765ec;
            case 0x276618u: goto label_276618;
            case 0x276634u: goto label_276634;
            case 0x276650u: goto label_276650;
            case 0x27666Cu: goto label_27666c;
            case 0x276688u: goto label_276688;
            case 0x2766C4u: goto label_2766c4;
            case 0x2766E0u: goto label_2766e0;
            case 0x2766FCu: goto label_2766fc;
            case 0x276718u: goto label_276718;
            case 0x276734u: goto label_276734;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27637Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x276384u;
label_276384:
    // 0x276384: 0xc09d41a  jal         func_275068
    ctx->pc = 0x276384u;
    SET_GPR_U32(ctx, 31, 0x27638Cu);
    ctx->pc = 0x275068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275068u, 0x276384u, 0x27638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27638Cu;
label_27638c:
    // 0x27638c: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x27638Cu;
    {
        const bool branch_taken_0x27638c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27638Cu;
        // 0x276390: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27638c) {
            ctx->pc = 0x276758u;
            goto label_276758;
        }
    }
    ctx->pc = 0x276394u;
label_276394:
    // 0x276394: 0xc09d588  jal         func_275620
    ctx->pc = 0x276394u;
    SET_GPR_U32(ctx, 31, 0x27639Cu);
    ctx->pc = 0x275620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275620u, 0x276394u, 0x27639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27639Cu;
label_27639c:
    // 0x27639c: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x27639Cu;
    {
        const bool branch_taken_0x27639c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2763A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27639Cu;
        // 0x2763a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27639c) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x2763A4u;
label_2763a4:
    // 0x2763a4: 0xc09d440  jal         func_275100
    ctx->pc = 0x2763A4u;
    SET_GPR_U32(ctx, 31, 0x2763ACu);
    ctx->pc = 0x275100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275100u, 0x2763A4u, 0x2763ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2763ACu;
label_2763ac:
    // 0x2763ac: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x2763ACu;
    {
        const bool branch_taken_0x2763ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2763B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2763ACu;
        // 0x2763b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2763ac) {
            ctx->pc = 0x276758u;
            goto label_276758;
        }
    }
    ctx->pc = 0x2763B4u;
label_2763b4:
    // 0x2763b4: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2763b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2763b8: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x2763B8u;
    {
        const bool branch_taken_0x2763b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2763BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2763B8u;
        // 0x2763bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2763b8) {
            ctx->pc = 0x27673Cu;
            goto label_27673c;
        }
    }
    ctx->pc = 0x2763C0u;
label_2763c0:
    // 0x2763c0: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2763c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2763c4: 0xc09d494  jal         func_275250
    ctx->pc = 0x2763C4u;
    SET_GPR_U32(ctx, 31, 0x2763CCu);
    ctx->pc = 0x2763C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2763C4u;
    // 0x2763c8: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275250u, 0x2763C4u, 0x2763CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2763CCu;
label_2763cc:
    // 0x2763cc: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x2763CCu;
    {
        const bool branch_taken_0x2763cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2763D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2763CCu;
        // 0x2763d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2763cc) {
            ctx->pc = 0x276758u;
            goto label_276758;
        }
    }
    ctx->pc = 0x2763D4u;
label_2763d4:
    // 0x2763d4: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2763d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2763d8: 0xc09d4ce  jal         func_275338
    ctx->pc = 0x2763D8u;
    SET_GPR_U32(ctx, 31, 0x2763E0u);
    ctx->pc = 0x2763DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2763D8u;
    // 0x2763dc: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275338u, 0x2763D8u, 0x2763E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2763E0u;
label_2763e0:
    // 0x2763e0: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x2763E0u;
    {
        const bool branch_taken_0x2763e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2763E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2763E0u;
        // 0x2763e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2763e0) {
            ctx->pc = 0x276758u;
            goto label_276758;
        }
    }
    ctx->pc = 0x2763E8u;
label_2763e8:
    // 0x2763e8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2763e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2763ec: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x2763ECu;
    {
        const bool branch_taken_0x2763ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2763F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2763ECu;
        // 0x2763f0: 0xaf82f0a8  sw          $v0, -0xF58($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294963368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2763ec) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x2763F4u;
label_2763f4:
    // 0x2763f4: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2763f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2763f8: 0xc09d508  jal         func_275420
    ctx->pc = 0x2763F8u;
    SET_GPR_U32(ctx, 31, 0x276400u);
    ctx->pc = 0x2763FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2763F8u;
    // 0x2763fc: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275420u, 0x2763F8u, 0x276400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276400u;
label_276400:
    // 0x276400: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x276400u;
    {
        const bool branch_taken_0x276400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276400u;
        // 0x276404: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276400) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276408u;
label_276408:
    // 0x276408: 0xc09d560  jal         func_275580
    ctx->pc = 0x276408u;
    SET_GPR_U32(ctx, 31, 0x276410u);
    ctx->pc = 0x275580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275580u, 0x276408u, 0x276410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276410u;
label_276410:
    // 0x276410: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x276410u;
    {
        const bool branch_taken_0x276410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276410u;
        // 0x276414: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276410) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276418u;
label_276418:
    // 0x276418: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x276418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x27641c: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x27641cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x276420: 0xc09d568  jal         func_2755A0
    ctx->pc = 0x276420u;
    SET_GPR_U32(ctx, 31, 0x276428u);
    ctx->pc = 0x276424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276420u;
    // 0x276424: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2755A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2755A0u, 0x276420u, 0x276428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276428u;
label_276428:
    // 0x276428: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x276428u;
    {
        const bool branch_taken_0x276428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276428u;
        // 0x27642c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276428) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276430u;
label_276430:
    // 0x276430: 0xc09d580  jal         func_275600
    ctx->pc = 0x276430u;
    SET_GPR_U32(ctx, 31, 0x276438u);
    ctx->pc = 0x276434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276430u;
    // 0x276434: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275600u, 0x276430u, 0x276438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276438u;
label_276438:
    // 0x276438: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x276438u;
    {
        const bool branch_taken_0x276438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276438u;
        // 0x27643c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276438) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276440u;
label_276440:
    // 0x276440: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x276440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x276444: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x276444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x276448: 0xc09d5e2  jal         func_275788
    ctx->pc = 0x276448u;
    SET_GPR_U32(ctx, 31, 0x276450u);
    ctx->pc = 0x27644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276448u;
    // 0x27644c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275788u, 0x276448u, 0x276450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276450u;
label_276450:
    // 0x276450: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x276450u;
    {
        const bool branch_taken_0x276450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276450u;
        // 0x276454: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276450) {
            ctx->pc = 0x276758u;
            goto label_276758;
        }
    }
    ctx->pc = 0x276458u;
label_276458:
    // 0x276458: 0xc09d660  jal         func_275980
    ctx->pc = 0x276458u;
    SET_GPR_U32(ctx, 31, 0x276460u);
    ctx->pc = 0x27645Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276458u;
    // 0x27645c: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275980u, 0x276458u, 0x276460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276460u;
label_276460:
    // 0x276460: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x276460u;
    {
        const bool branch_taken_0x276460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276460u;
        // 0x276464: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276460) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276468u;
label_276468:
    // 0x276468: 0xc09d668  jal         func_2759A0
    ctx->pc = 0x276468u;
    SET_GPR_U32(ctx, 31, 0x276470u);
    ctx->pc = 0x27646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276468u;
    // 0x27646c: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2759A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2759A0u, 0x276468u, 0x276470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276470u;
label_276470:
    // 0x276470: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x276470u;
    {
        const bool branch_taken_0x276470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276470u;
        // 0x276474: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276470) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276478u;
label_276478:
    // 0x276478: 0x8d840010  lw          $a0, 0x10($t4)
    ctx->pc = 0x276478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x27647c: 0x8d8a0014  lw          $t2, 0x14($t4)
    ctx->pc = 0x27647cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x276480: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x276480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x276484: 0x8d83000c  lw          $v1, 0xC($t4)
    ctx->pc = 0x276484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x276488: 0x8d8b0018  lw          $t3, 0x18($t4)
    ctx->pc = 0x276488u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x27648c: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x27648cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x276490: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x276490u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x276494: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x276494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x276498: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x276498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27649c: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x27649cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2764a0: 0x8d6a0008  lw          $t2, 0x8($t3)
    ctx->pc = 0x2764a0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x2764a4: 0xc09d69a  jal         func_275A68
    ctx->pc = 0x2764A4u;
    SET_GPR_U32(ctx, 31, 0x2764ACu);
    ctx->pc = 0x2764A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2764A4u;
    // 0x2764a8: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275A68u, 0x2764A4u, 0x2764ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2764ACu;
label_2764ac:
    // 0x2764ac: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x2764ACu;
    {
        const bool branch_taken_0x2764ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2764B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2764ACu;
        // 0x2764b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2764ac) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x2764B4u;
label_2764b4:
    // 0x2764b4: 0xc09d7be  jal         func_275EF8
    ctx->pc = 0x2764B4u;
    SET_GPR_U32(ctx, 31, 0x2764BCu);
    ctx->pc = 0x2764B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2764B4u;
    // 0x2764b8: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275EF8u, 0x2764B4u, 0x2764BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2764BCu;
label_2764bc:
    // 0x2764bc: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x2764BCu;
    {
        const bool branch_taken_0x2764bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2764C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2764BCu;
        // 0x2764c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2764bc) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x2764C4u;
label_2764c4:
    // 0x2764c4: 0xc09d7f8  jal         func_275FE0
    ctx->pc = 0x2764C4u;
    SET_GPR_U32(ctx, 31, 0x2764CCu);
    ctx->pc = 0x2764C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2764C4u;
    // 0x2764c8: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275FE0u, 0x2764C4u, 0x2764CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2764CCu;
label_2764cc:
    // 0x2764cc: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x2764CCu;
    {
        const bool branch_taken_0x2764cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2764D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2764CCu;
        // 0x2764d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2764cc) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x2764D4u;
label_2764d4:
    // 0x2764d4: 0xc09d824  jal         func_276090
    ctx->pc = 0x2764D4u;
    SET_GPR_U32(ctx, 31, 0x2764DCu);
    ctx->pc = 0x276090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276090u, 0x2764D4u, 0x2764DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2764DCu;
label_2764dc:
    // 0x2764dc: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x2764DCu;
    {
        const bool branch_taken_0x2764dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2764E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2764DCu;
        // 0x2764e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2764dc) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x2764E4u;
label_2764e4:
    // 0x2764e4: 0xc09d832  jal         func_2760C8
    ctx->pc = 0x2764E4u;
    SET_GPR_U32(ctx, 31, 0x2764ECu);
    ctx->pc = 0x2760C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2760C8u, 0x2764E4u, 0x2764ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2764ECu;
label_2764ec:
    // 0x2764ec: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x2764ECu;
    {
        const bool branch_taken_0x2764ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2764F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2764ECu;
        // 0x2764f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2764ec) {
            ctx->pc = 0x276758u;
            goto label_276758;
        }
    }
    ctx->pc = 0x2764F4u;
label_2764f4:
    // 0x2764f4: 0xc09d866  jal         func_276198
    ctx->pc = 0x2764F4u;
    SET_GPR_U32(ctx, 31, 0x2764FCu);
    ctx->pc = 0x276198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276198u, 0x2764F4u, 0x2764FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2764FCu;
label_2764fc:
    // 0x2764fc: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x2764FCu;
    {
        const bool branch_taken_0x2764fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2764FCu;
        // 0x276500: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2764fc) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276504u;
label_276504:
    // 0x276504: 0xc1b26fc  jal         func_6C9BF0
    ctx->pc = 0x276504u;
    SET_GPR_U32(ctx, 31, 0x27650Cu);
    ctx->pc = 0x6C9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BF0u, 0x276504u, 0x27650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27650Cu;
label_27650c:
    // 0x27650c: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x27650Cu;
    {
        const bool branch_taken_0x27650c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27650Cu;
        // 0x276510: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27650c) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276514u;
label_276514:
    // 0x276514: 0xc09d874  jal         func_2761D0
    ctx->pc = 0x276514u;
    SET_GPR_U32(ctx, 31, 0x27651Cu);
    ctx->pc = 0x276518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276514u;
    // 0x276518: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2761D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2761D0u, 0x276514u, 0x27651Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27651Cu;
label_27651c:
    // 0x27651c: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x27651Cu;
    {
        const bool branch_taken_0x27651c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27651Cu;
        // 0x276520: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27651c) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276524u;
label_276524:
    // 0x276524: 0xc09d87a  jal         func_2761E8
    ctx->pc = 0x276524u;
    SET_GPR_U32(ctx, 31, 0x27652Cu);
    ctx->pc = 0x2761E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2761E8u, 0x276524u, 0x27652Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27652Cu;
label_27652c:
    // 0x27652c: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x27652Cu;
    {
        const bool branch_taken_0x27652c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27652Cu;
        // 0x276530: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27652c) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276534u;
label_276534:
    // 0x276534: 0xc09d886  jal         func_276218
    ctx->pc = 0x276534u;
    SET_GPR_U32(ctx, 31, 0x27653Cu);
    ctx->pc = 0x276538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276534u;
    // 0x276538: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276218u, 0x276534u, 0x27653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27653Cu;
label_27653c:
    // 0x27653c: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x27653Cu;
    {
        const bool branch_taken_0x27653c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27653Cu;
        // 0x276540: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27653c) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276544u;
label_276544:
    // 0x276544: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x276544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x276548: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x276548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27654c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x27654cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276550: 0xc1b2952  jal         func_6CA548
    ctx->pc = 0x276550u;
    SET_GPR_U32(ctx, 31, 0x276558u);
    ctx->pc = 0x276554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276550u;
    // 0x276554: 0x34840022  ori         $a0, $a0, 0x22 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA548u, 0x276550u, 0x276558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276558u;
label_276558:
    // 0x276558: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x276558u;
    {
        const bool branch_taken_0x276558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276558u;
        // 0x27655c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276558) {
            ctx->pc = 0x276758u;
            goto label_276758;
        }
    }
    ctx->pc = 0x276560u;
label_276560:
    // 0x276560: 0xc0a1756  jal         func_285D58
    ctx->pc = 0x276560u;
    SET_GPR_U32(ctx, 31, 0x276568u);
    ctx->pc = 0x276564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276560u;
    // 0x276564: 0x91840000  lbu         $a0, 0x0($t4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285D58u, 0x276560u, 0x276568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276568u;
label_276568:
    // 0x276568: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x276568u;
    {
        const bool branch_taken_0x276568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27656Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276568u;
        // 0x27656c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276568) {
            ctx->pc = 0x276758u;
            goto label_276758;
        }
    }
    ctx->pc = 0x276570u;
label_276570:
    // 0x276570: 0xc09d8a8  jal         func_2762A0
    ctx->pc = 0x276570u;
    SET_GPR_U32(ctx, 31, 0x276578u);
    ctx->pc = 0x276574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276570u;
    // 0x276574: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2762A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2762A0u, 0x276570u, 0x276578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276578u;
label_276578:
    // 0x276578: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x276578u;
    {
        const bool branch_taken_0x276578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276578u;
        // 0x27657c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276578) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276580u;
label_276580:
    // 0x276580: 0xc1b274c  jal         func_6C9D30
    ctx->pc = 0x276580u;
    SET_GPR_U32(ctx, 31, 0x276588u);
    ctx->pc = 0x6C9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9D30u, 0x276580u, 0x276588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276588u;
label_276588:
    // 0x276588: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x276588u;
    {
        const bool branch_taken_0x276588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276588u;
        // 0x27658c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276588) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276590u;
label_276590:
    // 0x276590: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x276590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x276594: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x276594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x276598: 0xc09d5b4  jal         func_2756D0
    ctx->pc = 0x276598u;
    SET_GPR_U32(ctx, 31, 0x2765A0u);
    ctx->pc = 0x27659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276598u;
    // 0x27659c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2756D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2756D0u, 0x276598u, 0x2765A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2765A0u;
label_2765a0:
    // 0x2765a0: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x2765A0u;
    {
        const bool branch_taken_0x2765a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2765A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2765A0u;
        // 0x2765a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2765a0) {
            ctx->pc = 0x276758u;
            goto label_276758;
        }
    }
    ctx->pc = 0x2765A8u;
label_2765a8:
    // 0x2765a8: 0xc09d382  jal         func_274E08
    ctx->pc = 0x2765A8u;
    SET_GPR_U32(ctx, 31, 0x2765B0u);
    ctx->pc = 0x274E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274E08u, 0x2765A8u, 0x2765B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2765B0u;
label_2765b0:
    // 0x2765b0: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x2765B0u;
    {
        const bool branch_taken_0x2765b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2765B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2765B0u;
        // 0x2765b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2765b0) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x2765B8u;
label_2765b8:
    // 0x2765b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2765b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2765bc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2765bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2765c0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2765c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2765c4: 0x24a5f950  addiu       $a1, $a1, -0x6B0
    ctx->pc = 0x2765c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965584));
    // 0x2765c8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2765c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2765cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2765ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2765d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2765D0u;
    SET_GPR_U32(ctx, 31, 0x2765D8u);
    ctx->pc = 0x2765D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2765D0u;
    // 0x2765d4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2765D0u, 0x2765D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2765D8u;
label_2765d8:
    // 0x2765d8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2765d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2765dc: 0x1060005d  beqz        $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x2765DCu;
    {
        const bool branch_taken_0x2765dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2765E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2765DCu;
        // 0x2765e0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2765dc) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x2765E4u;
    // 0x2765e4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x2765E4u;
    {
        const bool branch_taken_0x2765e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2765E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2765E4u;
        // 0x2765e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2765e4) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x2765ECu;
label_2765ec:
    // 0x2765ec: 0x8d870000  lw          $a3, 0x0($t4)
    ctx->pc = 0x2765ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2765f0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2765f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2765f4: 0x24a5f978  addiu       $a1, $a1, -0x688
    ctx->pc = 0x2765f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965624));
    // 0x2765f8: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x2765f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2765fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2765fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276600: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x276600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276604: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x276604u;
    SET_GPR_U32(ctx, 31, 0x27660Cu);
    ctx->pc = 0x276608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276604u;
    // 0x276608: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x276604u, 0x27660Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27660Cu;
label_27660c:
    // 0x27660c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x27660cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x276610: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x276610u;
    {
        const bool branch_taken_0x276610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276610u;
        // 0x276614: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276610) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x276618u;
label_276618:
    // 0x276618: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x276618u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x27661c: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x27661cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276620: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x276620u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276624: 0xc1b2952  jal         func_6CA548
    ctx->pc = 0x276624u;
    SET_GPR_U32(ctx, 31, 0x27662Cu);
    ctx->pc = 0x276628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276624u;
    // 0x276628: 0x3484002f  ori         $a0, $a0, 0x2F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)47);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA548u, 0x276624u, 0x27662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27662Cu;
label_27662c:
    // 0x27662c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x27662Cu;
    {
        const bool branch_taken_0x27662c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27662Cu;
        // 0x276630: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27662c) {
            ctx->pc = 0x27675Cu;
            goto label_27675c;
        }
    }
    ctx->pc = 0x276634u;
label_276634:
    // 0x276634: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x276634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x276638: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x276638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27663c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x27663cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276640: 0xc1b2952  jal         func_6CA548
    ctx->pc = 0x276640u;
    SET_GPR_U32(ctx, 31, 0x276648u);
    ctx->pc = 0x276644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276640u;
    // 0x276644: 0x34840028  ori         $a0, $a0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA548u, 0x276640u, 0x276648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276648u;
label_276648:
    // 0x276648: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x276648u;
    {
        const bool branch_taken_0x276648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276648u;
        // 0x27664c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276648) {
            ctx->pc = 0x27675Cu;
            goto label_27675c;
        }
    }
    ctx->pc = 0x276650u;
label_276650:
    // 0x276650: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x276650u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x276654: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x276654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276658: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x276658u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27665c: 0xc1b2952  jal         func_6CA548
    ctx->pc = 0x27665Cu;
    SET_GPR_U32(ctx, 31, 0x276664u);
    ctx->pc = 0x276660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27665Cu;
    // 0x276660: 0x34840029  ori         $a0, $a0, 0x29 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)41);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA548u, 0x27665Cu, 0x276664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276664u;
label_276664:
    // 0x276664: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x276664u;
    {
        const bool branch_taken_0x276664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276664u;
        // 0x276668: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276664) {
            ctx->pc = 0x27675Cu;
            goto label_27675c;
        }
    }
    ctx->pc = 0x27666Cu;
label_27666c:
    // 0x27666c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x27666cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x276670: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x276670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276674: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x276674u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276678: 0xc1b2952  jal         func_6CA548
    ctx->pc = 0x276678u;
    SET_GPR_U32(ctx, 31, 0x276680u);
    ctx->pc = 0x27667Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276678u;
    // 0x27667c: 0x34840026  ori         $a0, $a0, 0x26 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)38);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA548u, 0x276678u, 0x276680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276680u;
label_276680:
    // 0x276680: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x276680u;
    {
        const bool branch_taken_0x276680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276680u;
        // 0x276684: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276680) {
            ctx->pc = 0x27675Cu;
            goto label_27675c;
        }
    }
    ctx->pc = 0x276688u;
label_276688:
    // 0x276688: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x276688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x27668c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27668Cu;
    {
        const bool branch_taken_0x27668c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x276690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27668Cu;
        // 0x276690: 0x180282d  daddu       $a1, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27668c) {
            ctx->pc = 0x2766ACu;
            goto label_2766ac;
        }
    }
    ctx->pc = 0x276694u;
    // 0x276694: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x276694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x276698: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x276698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27669c: 0xc1b2952  jal         func_6CA548
    ctx->pc = 0x27669Cu;
    SET_GPR_U32(ctx, 31, 0x2766A4u);
    ctx->pc = 0x2766A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27669Cu;
    // 0x2766a0: 0x34840025  ori         $a0, $a0, 0x25 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)37);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA548u, 0x27669Cu, 0x2766A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2766A4u;
label_2766a4:
    // 0x2766a4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2766A4u;
    {
        const bool branch_taken_0x2766a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2766A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2766A4u;
        // 0x2766a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2766a4) {
            ctx->pc = 0x27675Cu;
            goto label_27675c;
        }
    }
    ctx->pc = 0x2766ACu;
label_2766ac:
    // 0x2766ac: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2766acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2766b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2766b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2766b4: 0xc1b2952  jal         func_6CA548
    ctx->pc = 0x2766B4u;
    SET_GPR_U32(ctx, 31, 0x2766BCu);
    ctx->pc = 0x2766B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2766B4u;
    // 0x2766b8: 0x34840027  ori         $a0, $a0, 0x27 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA548u, 0x2766B4u, 0x2766BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2766BCu;
label_2766bc:
    // 0x2766bc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2766BCu;
    {
        const bool branch_taken_0x2766bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2766C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2766BCu;
        // 0x2766c0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2766bc) {
            ctx->pc = 0x27675Cu;
            goto label_27675c;
        }
    }
    ctx->pc = 0x2766C4u;
label_2766c4:
    // 0x2766c4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2766c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2766c8: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x2766c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2766cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2766ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2766d0: 0xc1b2952  jal         func_6CA548
    ctx->pc = 0x2766D0u;
    SET_GPR_U32(ctx, 31, 0x2766D8u);
    ctx->pc = 0x2766D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2766D0u;
    // 0x2766d4: 0x3484002a  ori         $a0, $a0, 0x2A (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA548u, 0x2766D0u, 0x2766D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2766D8u;
label_2766d8:
    // 0x2766d8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2766D8u;
    {
        const bool branch_taken_0x2766d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2766DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2766D8u;
        // 0x2766dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2766d8) {
            ctx->pc = 0x27675Cu;
            goto label_27675c;
        }
    }
    ctx->pc = 0x2766E0u;
label_2766e0:
    // 0x2766e0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2766e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2766e4: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x2766e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2766e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2766e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2766ec: 0xc1b2952  jal         func_6CA548
    ctx->pc = 0x2766ECu;
    SET_GPR_U32(ctx, 31, 0x2766F4u);
    ctx->pc = 0x2766F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2766ECu;
    // 0x2766f0: 0x3484002b  ori         $a0, $a0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA548u, 0x2766ECu, 0x2766F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2766F4u;
label_2766f4:
    // 0x2766f4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2766F4u;
    {
        const bool branch_taken_0x2766f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2766F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2766F4u;
        // 0x2766f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2766f4) {
            ctx->pc = 0x27675Cu;
            goto label_27675c;
        }
    }
    ctx->pc = 0x2766FCu;
label_2766fc:
    // 0x2766fc: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2766fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x276700: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x276700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276704: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x276704u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276708: 0xc1b2952  jal         func_6CA548
    ctx->pc = 0x276708u;
    SET_GPR_U32(ctx, 31, 0x276710u);
    ctx->pc = 0x27670Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276708u;
    // 0x27670c: 0x34840030  ori         $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA548u, 0x276708u, 0x276710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276710u;
label_276710:
    // 0x276710: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x276710u;
    {
        const bool branch_taken_0x276710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276710u;
        // 0x276714: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276710) {
            ctx->pc = 0x27675Cu;
            goto label_27675c;
        }
    }
    ctx->pc = 0x276718u;
label_276718:
    // 0x276718: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x276718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x27671c: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x27671cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276720: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x276720u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276724: 0xc1b2952  jal         func_6CA548
    ctx->pc = 0x276724u;
    SET_GPR_U32(ctx, 31, 0x27672Cu);
    ctx->pc = 0x276728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276724u;
    // 0x276728: 0x34840034  ori         $a0, $a0, 0x34 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA548u, 0x276724u, 0x27672Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27672Cu;
label_27672c:
    // 0x27672c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x27672Cu;
    {
        const bool branch_taken_0x27672c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27672Cu;
        // 0x276730: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27672c) {
            ctx->pc = 0x27675Cu;
            goto label_27675c;
        }
    }
    ctx->pc = 0x276734u;
label_276734:
    // 0x276734: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x276734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x276738: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x276738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27673c:
    // 0x27673c: 0xc09d450  jal         func_275140
    ctx->pc = 0x27673Cu;
    SET_GPR_U32(ctx, 31, 0x276744u);
    ctx->pc = 0x276740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27673Cu;
    // 0x276740: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275140u, 0x27673Cu, 0x276744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276744u;
label_276744:
    // 0x276744: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x276744u;
    {
        const bool branch_taken_0x276744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276744u;
        // 0x276748: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276744) {
            ctx->pc = 0x276754u;
            goto label_276754;
        }
    }
    ctx->pc = 0x27674Cu;
label_27674c:
    // 0x27674c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27674Cu;
    {
        const bool branch_taken_0x27674c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27674Cu;
        // 0x276750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27674c) {
            ctx->pc = 0x276758u;
            goto label_276758;
        }
    }
    ctx->pc = 0x276754u;
label_276754:
    // 0x276754: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x276754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_276758:
    // 0x276758: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x276758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_27675c:
    // 0x27675c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27675cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x276760: 0x3e00008  jr          $ra
    ctx->pc = 0x276760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x276764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276760u;
        // 0x276764: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x276768u;
    // 0x276768: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x276768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27676c: 0x3e00008  jr          $ra
    ctx->pc = 0x27676Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x276770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27676Cu;
        // 0x276770: 0xa382f14c  sb          $v0, -0xEB4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294963532), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27676Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x276774u;
    // 0x276774: 0x0  nop
    ctx->pc = 0x276774u;
    // NOP
}
