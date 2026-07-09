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

// Function: sub_003115A8
// Address: 0x3115a8 - 0x311738
void sub_003115A8_0x3115a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003115A8_0x3115a8");
#endif

    switch (ctx->pc) {
        case 0x3115a8u: goto label_3115a8;
        case 0x3115acu: goto label_3115ac;
        case 0x3115b0u: goto label_3115b0;
        case 0x3115b4u: goto label_3115b4;
        case 0x3115b8u: goto label_3115b8;
        case 0x3115bcu: goto label_3115bc;
        case 0x3115c0u: goto label_3115c0;
        case 0x3115c4u: goto label_3115c4;
        case 0x3115c8u: goto label_3115c8;
        case 0x3115ccu: goto label_3115cc;
        case 0x3115d0u: goto label_3115d0;
        case 0x3115d4u: goto label_3115d4;
        case 0x3115d8u: goto label_3115d8;
        case 0x3115dcu: goto label_3115dc;
        case 0x3115e0u: goto label_3115e0;
        case 0x3115e4u: goto label_3115e4;
        case 0x3115e8u: goto label_3115e8;
        case 0x3115ecu: goto label_3115ec;
        case 0x3115f0u: goto label_3115f0;
        case 0x3115f4u: goto label_3115f4;
        case 0x3115f8u: goto label_3115f8;
        case 0x3115fcu: goto label_3115fc;
        case 0x311600u: goto label_311600;
        case 0x311604u: goto label_311604;
        case 0x311608u: goto label_311608;
        case 0x31160cu: goto label_31160c;
        case 0x311610u: goto label_311610;
        case 0x311614u: goto label_311614;
        case 0x311618u: goto label_311618;
        case 0x31161cu: goto label_31161c;
        case 0x311620u: goto label_311620;
        case 0x311624u: goto label_311624;
        case 0x311628u: goto label_311628;
        case 0x31162cu: goto label_31162c;
        case 0x311630u: goto label_311630;
        case 0x311634u: goto label_311634;
        case 0x311638u: goto label_311638;
        case 0x31163cu: goto label_31163c;
        case 0x311640u: goto label_311640;
        case 0x311644u: goto label_311644;
        case 0x311648u: goto label_311648;
        case 0x31164cu: goto label_31164c;
        case 0x311650u: goto label_311650;
        case 0x311654u: goto label_311654;
        case 0x311658u: goto label_311658;
        case 0x31165cu: goto label_31165c;
        case 0x311660u: goto label_311660;
        case 0x311664u: goto label_311664;
        case 0x311668u: goto label_311668;
        case 0x31166cu: goto label_31166c;
        case 0x311670u: goto label_311670;
        case 0x311674u: goto label_311674;
        case 0x311678u: goto label_311678;
        case 0x31167cu: goto label_31167c;
        case 0x311680u: goto label_311680;
        case 0x311684u: goto label_311684;
        case 0x311688u: goto label_311688;
        case 0x31168cu: goto label_31168c;
        case 0x311690u: goto label_311690;
        case 0x311694u: goto label_311694;
        case 0x311698u: goto label_311698;
        case 0x31169cu: goto label_31169c;
        case 0x3116a0u: goto label_3116a0;
        case 0x3116a4u: goto label_3116a4;
        case 0x3116a8u: goto label_3116a8;
        case 0x3116acu: goto label_3116ac;
        case 0x3116b0u: goto label_3116b0;
        case 0x3116b4u: goto label_3116b4;
        case 0x3116b8u: goto label_3116b8;
        case 0x3116bcu: goto label_3116bc;
        case 0x3116c0u: goto label_3116c0;
        case 0x3116c4u: goto label_3116c4;
        case 0x3116c8u: goto label_3116c8;
        case 0x3116ccu: goto label_3116cc;
        case 0x3116d0u: goto label_3116d0;
        case 0x3116d4u: goto label_3116d4;
        case 0x3116d8u: goto label_3116d8;
        case 0x3116dcu: goto label_3116dc;
        case 0x3116e0u: goto label_3116e0;
        case 0x3116e4u: goto label_3116e4;
        case 0x3116e8u: goto label_3116e8;
        case 0x3116ecu: goto label_3116ec;
        case 0x3116f0u: goto label_3116f0;
        case 0x3116f4u: goto label_3116f4;
        case 0x3116f8u: goto label_3116f8;
        case 0x3116fcu: goto label_3116fc;
        case 0x311700u: goto label_311700;
        case 0x311704u: goto label_311704;
        case 0x311708u: goto label_311708;
        case 0x31170cu: goto label_31170c;
        case 0x311710u: goto label_311710;
        case 0x311714u: goto label_311714;
        case 0x311718u: goto label_311718;
        case 0x31171cu: goto label_31171c;
        case 0x311720u: goto label_311720;
        case 0x311724u: goto label_311724;
        case 0x311728u: goto label_311728;
        case 0x31172cu: goto label_31172c;
        case 0x311730u: goto label_311730;
        case 0x311734u: goto label_311734;
        default: break;
    }

    ctx->pc = 0x3115a8u;

label_3115a8:
    // 0x3115a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3115a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3115ac:
    // 0x3115ac: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3115acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3115b0:
    // 0x3115b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3115b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3115b4:
    // 0x3115b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3115b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3115b8:
    // 0x3115b8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3115b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3115bc:
    // 0x3115bc: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3115bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3115c0:
    // 0x3115c0: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x3115c0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
label_3115c4:
    // 0x3115c4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3115c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3115c8:
    // 0x3115c8: 0x26952cc8  addiu       $s5, $s4, 0x2CC8
    ctx->pc = 0x3115c8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 11464));
label_3115cc:
    // 0x3115cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3115ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3115d0:
    // 0x3115d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3115d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3115d4:
    // 0x3115d4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3115d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3115d8:
    // 0x3115d8: 0x1055004d  beq         $v0, $s5, . + 4 + (0x4D << 2)
label_3115dc:
    if (ctx->pc == 0x3115DCu) {
        ctx->pc = 0x3115DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3115D8u;
        // 0x3115dc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3115E0u;
        goto label_3115e0;
    }
    ctx->pc = 0x3115D8u;
    {
        const bool branch_taken_0x3115d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x3115DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3115D8u;
        // 0x3115dc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3115d8) {
            ctx->pc = 0x311710u;
            goto label_311710;
        }
    }
    ctx->pc = 0x3115E0u;
label_3115e0:
    // 0x3115e0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x3115e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
label_3115e4:
    // 0x3115e4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3115e8:
    if (ctx->pc == 0x3115E8u) {
        ctx->pc = 0x3115E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3115E4u;
        // 0x3115e8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3115ECu;
        goto label_3115ec;
    }
    ctx->pc = 0x3115E4u;
    {
        const bool branch_taken_0x3115e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3115e4) {
            ctx->pc = 0x3115E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3115E4u;
            // 0x3115e8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3115F8u;
            goto label_3115f8;
        }
    }
    ctx->pc = 0x3115ECu;
label_3115ec:
    // 0x3115ec: 0xc0c8230  jal         func_3208C0
label_3115f0:
    if (ctx->pc == 0x3115F0u) {
        ctx->pc = 0x3115F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3115ECu;
        // 0x3115f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3115F4u;
        goto label_3115f4;
    }
    ctx->pc = 0x3115ECu;
    SET_GPR_U32(ctx, 31, 0x3115F4u);
    ctx->pc = 0x3115F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3115ECu;
    // 0x3115f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3208C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3208C0u, 0x3115ECu, 0x3115F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3115F4u;
label_3115f4:
    // 0x3115f4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3115f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3115f8:
    // 0x3115f8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3115f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3115fc:
    // 0x3115fc: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
label_311600:
    if (ctx->pc == 0x311600u) {
        ctx->pc = 0x311600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3115FCu;
        // 0x311600: 0x94530006  lhu         $s3, 0x6($v0) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311604u;
        goto label_311604;
    }
    ctx->pc = 0x3115FCu;
    {
        const bool branch_taken_0x3115fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x311600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3115FCu;
        // 0x311600: 0x94530006  lhu         $s3, 0x6($v0) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3115fc) {
            ctx->pc = 0x311678u;
            goto label_311678;
        }
    }
    ctx->pc = 0x311604u;
label_311604:
    // 0x311604: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x311604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_311608:
    // 0x311608: 0xc0c47de  jal         func_311F78
label_31160c:
    if (ctx->pc == 0x31160Cu) {
        ctx->pc = 0x31160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311608u;
        // 0x31160c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311610u;
        goto label_311610;
    }
    ctx->pc = 0x311608u;
    SET_GPR_U32(ctx, 31, 0x311610u);
    ctx->pc = 0x31160Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311608u;
    // 0x31160c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311F78u, 0x311608u, 0x311610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311610u;
label_311610:
    // 0x311610: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x311610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_311614:
    // 0x311614: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
label_311618:
    if (ctx->pc == 0x311618u) {
        ctx->pc = 0x311618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311614u;
        // 0x311618: 0x24020699  addiu       $v0, $zero, 0x699 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1689));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31161Cu;
        goto label_31161c;
    }
    ctx->pc = 0x311614u;
    {
        const bool branch_taken_0x311614 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x311618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311614u;
        // 0x311618: 0x24020699  addiu       $v0, $zero, 0x699 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1689));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311614) {
            ctx->pc = 0x31167Cu;
            goto label_31167c;
        }
    }
    ctx->pc = 0x31161Cu;
label_31161c:
    // 0x31161c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31161cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_311620:
    // 0x311620: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x311620u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_311624:
    // 0x311624: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x311624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_311628:
    // 0x311628: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x311628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31162c:
    // 0x31162c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_311630:
    if (ctx->pc == 0x311630u) {
        ctx->pc = 0x311630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31162Cu;
        // 0x311630: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311634u;
        goto label_311634;
    }
    ctx->pc = 0x31162Cu;
    {
        const bool branch_taken_0x31162c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x311630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31162Cu;
        // 0x311630: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31162c) {
            ctx->pc = 0x311648u;
            goto label_311648;
        }
    }
    ctx->pc = 0x311634u;
label_311634:
    // 0x311634: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x311634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_311638:
    // 0x311638: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x311638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31163c:
    // 0x31163c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31163cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_311640:
    // 0x311640: 0xa0f809  jalr        $a1
label_311644:
    if (ctx->pc == 0x311644u) {
        ctx->pc = 0x311648u;
        goto label_311648;
    }
    ctx->pc = 0x311640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x311648u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311640u, 0x311648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311648u;
label_311648:
    // 0x311648: 0xae150000  sw          $s5, 0x0($s0)
    ctx->pc = 0x311648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
label_31164c:
    // 0x31164c: 0x96822cc8  lhu         $v0, 0x2CC8($s4)
    ctx->pc = 0x31164cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 11464)));
label_311650:
    // 0x311650: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x311650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_311654:
    // 0x311654: 0xa6822cc8  sh          $v0, 0x2CC8($s4)
    ctx->pc = 0x311654u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 11464), (uint16_t)GPR_U32(ctx, 2));
label_311658:
    // 0x311658: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x311658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31165c:
    // 0x31165c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31165cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_311660:
    // 0x311660: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x311660u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_311664:
    // 0x311664: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x311664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_311668:
    // 0x311668: 0x60f809  jalr        $v1
label_31166c:
    if (ctx->pc == 0x31166Cu) {
        ctx->pc = 0x31166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311668u;
        // 0x31166c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311670u;
        goto label_311670;
    }
    ctx->pc = 0x311668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x311670u);
        ctx->pc = 0x31166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311668u;
        // 0x31166c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311668u, 0x311670u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311670u;
label_311670:
    // 0x311670: 0x10000027  b           . + 4 + (0x27 << 2)
label_311674:
    if (ctx->pc == 0x311674u) {
        ctx->pc = 0x311674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311670u;
        // 0x311674: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311678u;
        goto label_311678;
    }
    ctx->pc = 0x311670u;
    {
        const bool branch_taken_0x311670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311670u;
        // 0x311674: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311670) {
            ctx->pc = 0x311710u;
            goto label_311710;
        }
    }
    ctx->pc = 0x311678u;
label_311678:
    // 0x311678: 0x24020699  addiu       $v0, $zero, 0x699
    ctx->pc = 0x311678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1689));
label_31167c:
    // 0x31167c: 0x16620012  bne         $s3, $v0, . + 4 + (0x12 << 2)
label_311680:
    if (ctx->pc == 0x311680u) {
        ctx->pc = 0x311680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31167Cu;
        // 0x311680: 0x24026bbd  addiu       $v0, $zero, 0x6BBD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27581));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311684u;
        goto label_311684;
    }
    ctx->pc = 0x31167Cu;
    {
        const bool branch_taken_0x31167c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x311680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31167Cu;
        // 0x311680: 0x24026bbd  addiu       $v0, $zero, 0x6BBD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27581));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31167c) {
            ctx->pc = 0x3116C8u;
            goto label_3116c8;
        }
    }
    ctx->pc = 0x311684u;
label_311684:
    // 0x311684: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x311684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_311688:
    // 0x311688: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x311688u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_31168c:
    // 0x31168c: 0x24a5a1f8  addiu       $a1, $a1, -0x5E08
    ctx->pc = 0x31168cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943224));
label_311690:
    // 0x311690: 0xc1eba04  jal         func_7AE810
label_311694:
    if (ctx->pc == 0x311694u) {
        ctx->pc = 0x311694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311690u;
        // 0x311694: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311698u;
        goto label_311698;
    }
    ctx->pc = 0x311690u;
    SET_GPR_U32(ctx, 31, 0x311698u);
    ctx->pc = 0x311694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311690u;
    // 0x311694: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x311690u, 0x311698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311698u;
label_311698:
    // 0x311698: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_31169c:
    if (ctx->pc == 0x31169Cu) {
        ctx->pc = 0x31169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311698u;
        // 0x31169c: 0x24026bbd  addiu       $v0, $zero, 0x6BBD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27581));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3116A0u;
        goto label_3116a0;
    }
    ctx->pc = 0x311698u;
    {
        const bool branch_taken_0x311698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311698u;
        // 0x31169c: 0x24026bbd  addiu       $v0, $zero, 0x6BBD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27581));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311698) {
            ctx->pc = 0x3116C8u;
            goto label_3116c8;
        }
    }
    ctx->pc = 0x3116A0u;
label_3116a0:
    // 0x3116a0: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x3116a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3116a4:
    // 0x3116a4: 0x10a0001b  beqz        $a1, . + 4 + (0x1B << 2)
label_3116a8:
    if (ctx->pc == 0x3116A8u) {
        ctx->pc = 0x3116A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3116A4u;
        // 0x3116a8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3116ACu;
        goto label_3116ac;
    }
    ctx->pc = 0x3116A4u;
    {
        const bool branch_taken_0x3116a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3116A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3116A4u;
        // 0x3116a8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3116a4) {
            ctx->pc = 0x311714u;
            goto label_311714;
        }
    }
    ctx->pc = 0x3116ACu;
label_3116ac:
    // 0x3116ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3116acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3116b0:
    // 0x3116b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3116b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3116b4:
    // 0x3116b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3116b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3116b8:
    // 0x3116b8: 0x60f809  jalr        $v1
label_3116bc:
    if (ctx->pc == 0x3116BCu) {
        ctx->pc = 0x3116BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3116B8u;
        // 0x3116bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3116C0u;
        goto label_3116c0;
    }
    ctx->pc = 0x3116B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3116C0u);
        ctx->pc = 0x3116BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3116B8u;
        // 0x3116bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3116B8u, 0x3116C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3116C0u;
label_3116c0:
    // 0x3116c0: 0x10000013  b           . + 4 + (0x13 << 2)
label_3116c4:
    if (ctx->pc == 0x3116C4u) {
        ctx->pc = 0x3116C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3116C0u;
        // 0x3116c4: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3116C8u;
        goto label_3116c8;
    }
    ctx->pc = 0x3116C0u;
    {
        const bool branch_taken_0x3116c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3116C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3116C0u;
        // 0x3116c4: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3116c0) {
            ctx->pc = 0x311710u;
            goto label_311710;
        }
    }
    ctx->pc = 0x3116C8u;
label_3116c8:
    // 0x3116c8: 0x16620012  bne         $s3, $v0, . + 4 + (0x12 << 2)
label_3116cc:
    if (ctx->pc == 0x3116CCu) {
        ctx->pc = 0x3116CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3116C8u;
        // 0x3116cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3116D0u;
        goto label_3116d0;
    }
    ctx->pc = 0x3116C8u;
    {
        const bool branch_taken_0x3116c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x3116CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3116C8u;
        // 0x3116cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3116c8) {
            ctx->pc = 0x311714u;
            goto label_311714;
        }
    }
    ctx->pc = 0x3116D0u;
label_3116d0:
    // 0x3116d0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3116d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3116d4:
    // 0x3116d4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3116d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3116d8:
    // 0x3116d8: 0x24a5a208  addiu       $a1, $a1, -0x5DF8
    ctx->pc = 0x3116d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943240));
label_3116dc:
    // 0x3116dc: 0xc1eba04  jal         func_7AE810
label_3116e0:
    if (ctx->pc == 0x3116E0u) {
        ctx->pc = 0x3116E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3116DCu;
        // 0x3116e0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3116E4u;
        goto label_3116e4;
    }
    ctx->pc = 0x3116DCu;
    SET_GPR_U32(ctx, 31, 0x3116E4u);
    ctx->pc = 0x3116E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3116DCu;
    // 0x3116e0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x3116DCu, 0x3116E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3116E4u;
label_3116e4:
    // 0x3116e4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_3116e8:
    if (ctx->pc == 0x3116E8u) {
        ctx->pc = 0x3116E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3116E4u;
        // 0x3116e8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3116ECu;
        goto label_3116ec;
    }
    ctx->pc = 0x3116E4u;
    {
        const bool branch_taken_0x3116e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3116E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3116E4u;
        // 0x3116e8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3116e4) {
            ctx->pc = 0x311714u;
            goto label_311714;
        }
    }
    ctx->pc = 0x3116ECu;
label_3116ec:
    // 0x3116ec: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x3116ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3116f0:
    // 0x3116f0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_3116f4:
    if (ctx->pc == 0x3116F4u) {
        ctx->pc = 0x3116F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3116F0u;
        // 0x3116f4: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3116F8u;
        goto label_3116f8;
    }
    ctx->pc = 0x3116F0u;
    {
        const bool branch_taken_0x3116f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3116F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3116F0u;
        // 0x3116f4: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3116f0) {
            ctx->pc = 0x311718u;
            goto label_311718;
        }
    }
    ctx->pc = 0x3116F8u;
label_3116f8:
    // 0x3116f8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3116f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3116fc:
    // 0x3116fc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3116fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_311700:
    // 0x311700: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x311700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_311704:
    // 0x311704: 0x60f809  jalr        $v1
label_311708:
    if (ctx->pc == 0x311708u) {
        ctx->pc = 0x311708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311704u;
        // 0x311708: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31170Cu;
        goto label_31170c;
    }
    ctx->pc = 0x311704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31170Cu);
        ctx->pc = 0x311708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311704u;
        // 0x311708: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311704u, 0x31170Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31170Cu;
label_31170c:
    // 0x31170c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x31170cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_311710:
    // 0x311710: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x311710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_311714:
    // 0x311714: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x311714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_311718:
    // 0x311718: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x311718u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31171c:
    // 0x31171c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31171cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_311720:
    // 0x311720: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x311720u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_311724:
    // 0x311724: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x311724u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_311728:
    // 0x311728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x311728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31172c:
    // 0x31172c: 0x3e00008  jr          $ra
label_311730:
    if (ctx->pc == 0x311730u) {
        ctx->pc = 0x311730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31172Cu;
        // 0x311730: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311734u;
        goto label_311734;
    }
    ctx->pc = 0x31172Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x311730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31172Cu;
        // 0x311730: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31172Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x311734u;
label_311734:
    // 0x311734: 0x0  nop
    ctx->pc = 0x311734u;
    // NOP
}
