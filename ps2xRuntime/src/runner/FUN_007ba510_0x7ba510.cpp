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

// Function: FUN_007ba510
// Address: 0x7ba510 - 0x7ba6e0
void FUN_007ba510_0x7ba510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ba510_0x7ba510");
#endif

    switch (ctx->pc) {
        case 0x7ba510u: goto label_7ba510;
        case 0x7ba514u: goto label_7ba514;
        case 0x7ba518u: goto label_7ba518;
        case 0x7ba51cu: goto label_7ba51c;
        case 0x7ba520u: goto label_7ba520;
        case 0x7ba524u: goto label_7ba524;
        case 0x7ba528u: goto label_7ba528;
        case 0x7ba52cu: goto label_7ba52c;
        case 0x7ba530u: goto label_7ba530;
        case 0x7ba534u: goto label_7ba534;
        case 0x7ba538u: goto label_7ba538;
        case 0x7ba53cu: goto label_7ba53c;
        case 0x7ba540u: goto label_7ba540;
        case 0x7ba544u: goto label_7ba544;
        case 0x7ba548u: goto label_7ba548;
        case 0x7ba54cu: goto label_7ba54c;
        case 0x7ba550u: goto label_7ba550;
        case 0x7ba554u: goto label_7ba554;
        case 0x7ba558u: goto label_7ba558;
        case 0x7ba55cu: goto label_7ba55c;
        case 0x7ba560u: goto label_7ba560;
        case 0x7ba564u: goto label_7ba564;
        case 0x7ba568u: goto label_7ba568;
        case 0x7ba56cu: goto label_7ba56c;
        case 0x7ba570u: goto label_7ba570;
        case 0x7ba574u: goto label_7ba574;
        case 0x7ba578u: goto label_7ba578;
        case 0x7ba57cu: goto label_7ba57c;
        case 0x7ba580u: goto label_7ba580;
        case 0x7ba584u: goto label_7ba584;
        case 0x7ba588u: goto label_7ba588;
        case 0x7ba58cu: goto label_7ba58c;
        case 0x7ba590u: goto label_7ba590;
        case 0x7ba594u: goto label_7ba594;
        case 0x7ba598u: goto label_7ba598;
        case 0x7ba59cu: goto label_7ba59c;
        case 0x7ba5a0u: goto label_7ba5a0;
        case 0x7ba5a4u: goto label_7ba5a4;
        case 0x7ba5a8u: goto label_7ba5a8;
        case 0x7ba5acu: goto label_7ba5ac;
        case 0x7ba5b0u: goto label_7ba5b0;
        case 0x7ba5b4u: goto label_7ba5b4;
        case 0x7ba5b8u: goto label_7ba5b8;
        case 0x7ba5bcu: goto label_7ba5bc;
        case 0x7ba5c0u: goto label_7ba5c0;
        case 0x7ba5c4u: goto label_7ba5c4;
        case 0x7ba5c8u: goto label_7ba5c8;
        case 0x7ba5ccu: goto label_7ba5cc;
        case 0x7ba5d0u: goto label_7ba5d0;
        case 0x7ba5d4u: goto label_7ba5d4;
        case 0x7ba5d8u: goto label_7ba5d8;
        case 0x7ba5dcu: goto label_7ba5dc;
        case 0x7ba5e0u: goto label_7ba5e0;
        case 0x7ba5e4u: goto label_7ba5e4;
        case 0x7ba5e8u: goto label_7ba5e8;
        case 0x7ba5ecu: goto label_7ba5ec;
        case 0x7ba5f0u: goto label_7ba5f0;
        case 0x7ba5f4u: goto label_7ba5f4;
        case 0x7ba5f8u: goto label_7ba5f8;
        case 0x7ba5fcu: goto label_7ba5fc;
        case 0x7ba600u: goto label_7ba600;
        case 0x7ba604u: goto label_7ba604;
        case 0x7ba608u: goto label_7ba608;
        case 0x7ba60cu: goto label_7ba60c;
        case 0x7ba610u: goto label_7ba610;
        case 0x7ba614u: goto label_7ba614;
        case 0x7ba618u: goto label_7ba618;
        case 0x7ba61cu: goto label_7ba61c;
        case 0x7ba620u: goto label_7ba620;
        case 0x7ba624u: goto label_7ba624;
        case 0x7ba628u: goto label_7ba628;
        case 0x7ba62cu: goto label_7ba62c;
        case 0x7ba630u: goto label_7ba630;
        case 0x7ba634u: goto label_7ba634;
        case 0x7ba638u: goto label_7ba638;
        case 0x7ba63cu: goto label_7ba63c;
        case 0x7ba640u: goto label_7ba640;
        case 0x7ba644u: goto label_7ba644;
        case 0x7ba648u: goto label_7ba648;
        case 0x7ba64cu: goto label_7ba64c;
        case 0x7ba650u: goto label_7ba650;
        case 0x7ba654u: goto label_7ba654;
        case 0x7ba658u: goto label_7ba658;
        case 0x7ba65cu: goto label_7ba65c;
        case 0x7ba660u: goto label_7ba660;
        case 0x7ba664u: goto label_7ba664;
        case 0x7ba668u: goto label_7ba668;
        case 0x7ba66cu: goto label_7ba66c;
        case 0x7ba670u: goto label_7ba670;
        case 0x7ba674u: goto label_7ba674;
        case 0x7ba678u: goto label_7ba678;
        case 0x7ba67cu: goto label_7ba67c;
        case 0x7ba680u: goto label_7ba680;
        case 0x7ba684u: goto label_7ba684;
        case 0x7ba688u: goto label_7ba688;
        case 0x7ba68cu: goto label_7ba68c;
        case 0x7ba690u: goto label_7ba690;
        case 0x7ba694u: goto label_7ba694;
        case 0x7ba698u: goto label_7ba698;
        case 0x7ba69cu: goto label_7ba69c;
        case 0x7ba6a0u: goto label_7ba6a0;
        case 0x7ba6a4u: goto label_7ba6a4;
        case 0x7ba6a8u: goto label_7ba6a8;
        case 0x7ba6acu: goto label_7ba6ac;
        case 0x7ba6b0u: goto label_7ba6b0;
        case 0x7ba6b4u: goto label_7ba6b4;
        case 0x7ba6b8u: goto label_7ba6b8;
        case 0x7ba6bcu: goto label_7ba6bc;
        case 0x7ba6c0u: goto label_7ba6c0;
        case 0x7ba6c4u: goto label_7ba6c4;
        case 0x7ba6c8u: goto label_7ba6c8;
        case 0x7ba6ccu: goto label_7ba6cc;
        case 0x7ba6d0u: goto label_7ba6d0;
        case 0x7ba6d4u: goto label_7ba6d4;
        case 0x7ba6d8u: goto label_7ba6d8;
        case 0x7ba6dcu: goto label_7ba6dc;
        default: break;
    }

    ctx->pc = 0x7ba510u;

label_7ba510:
    // 0x7ba510: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7ba510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7ba514:
    // 0x7ba514: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7ba514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_7ba518:
    // 0x7ba518: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7ba518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7ba51c:
    // 0x7ba51c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7ba51cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7ba520:
    // 0x7ba520: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7ba520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7ba524:
    // 0x7ba524: 0xe89025  or          $s2, $a3, $t0
    ctx->pc = 0x7ba524u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
label_7ba528:
    // 0x7ba528: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7ba528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_7ba52c:
    // 0x7ba52c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7ba52cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7ba530:
    // 0x7ba530: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7ba530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7ba534:
    // 0x7ba534: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7ba534u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7ba538:
    // 0x7ba538: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7ba538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_7ba53c:
    // 0x7ba53c: 0x27845920  addiu       $a0, $gp, 0x5920
    ctx->pc = 0x7ba53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 22816));
label_7ba540:
    // 0x7ba540: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7ba540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7ba544:
    // 0x7ba544: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x7ba544u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7ba548:
    // 0x7ba548: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ba548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7ba54c:
    // 0x7ba54c: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x7ba54cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7ba550:
    // 0x7ba550: 0xc1ee708  jal         func_7B9C20
label_7ba554:
    if (ctx->pc == 0x7BA554u) {
        ctx->pc = 0x7BA554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA550u;
        // 0x7ba554: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA558u;
        goto label_7ba558;
    }
    ctx->pc = 0x7BA550u;
    SET_GPR_U32(ctx, 31, 0x7BA558u);
    ctx->pc = 0x7BA554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA550u;
    // 0x7ba554: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9C20u, 0x7BA550u, 0x7BA558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA558u;
label_7ba558:
    // 0x7ba558: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7ba558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7ba55c:
    // 0x7ba55c: 0x0  nop
    ctx->pc = 0x7ba55cu;
    // NOP
label_7ba560:
    // 0x7ba560: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7ba560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7ba564:
    // 0x7ba564: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7ba564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7ba568:
    // 0x7ba568: 0xc209b60  jal         func_826D80
label_7ba56c:
    if (ctx->pc == 0x7BA56Cu) {
        ctx->pc = 0x7BA56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA568u;
        // 0x7ba56c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA570u;
        goto label_7ba570;
    }
    ctx->pc = 0x7BA568u;
    SET_GPR_U32(ctx, 31, 0x7BA570u);
    ctx->pc = 0x7BA56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA568u;
    // 0x7ba56c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826D80u, 0x7BA568u, 0x7BA570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA570u;
label_7ba570:
    // 0x7ba570: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_7ba574:
    if (ctx->pc == 0x7BA574u) {
        ctx->pc = 0x7BA574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA570u;
        // 0x7ba574: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA578u;
        goto label_7ba578;
    }
    ctx->pc = 0x7BA570u;
    {
        const bool branch_taken_0x7ba570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BA574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA570u;
        // 0x7ba574: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba570) {
            ctx->pc = 0x7BA5B4u;
            goto label_7ba5b4;
        }
    }
    ctx->pc = 0x7BA578u;
label_7ba578:
    // 0x7ba578: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7ba578u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ba57c:
    // 0x7ba57c: 0x8f831b50  lw          $v1, 0x1B50($gp)
    ctx->pc = 0x7ba57cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
label_7ba580:
    // 0x7ba580: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7ba584:
    if (ctx->pc == 0x7BA584u) {
        ctx->pc = 0x7BA584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA580u;
        // 0x7ba584: 0x93821b54  lbu         $v0, 0x1B54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6996)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA588u;
        goto label_7ba588;
    }
    ctx->pc = 0x7BA580u;
    {
        const bool branch_taken_0x7ba580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA580u;
        // 0x7ba584: 0x93821b54  lbu         $v0, 0x1B54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba580) {
            ctx->pc = 0x7BA59Cu;
            goto label_7ba59c;
        }
    }
    ctx->pc = 0x7BA588u;
label_7ba588:
    // 0x7ba588: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7ba58c:
    if (ctx->pc == 0x7BA58Cu) {
        ctx->pc = 0x7BA58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA588u;
        // 0x7ba58c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA590u;
        goto label_7ba590;
    }
    ctx->pc = 0x7BA588u;
    {
        const bool branch_taken_0x7ba588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BA58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA588u;
        // 0x7ba58c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba588) {
            ctx->pc = 0x7BA5A0u;
            goto label_7ba5a0;
        }
    }
    ctx->pc = 0x7BA590u;
label_7ba590:
    // 0x7ba590: 0x60f809  jalr        $v1
label_7ba594:
    if (ctx->pc == 0x7BA594u) {
        ctx->pc = 0x7BA594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA590u;
        // 0x7ba594: 0xa3911b54  sb          $s1, 0x1B54($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA598u;
        goto label_7ba598;
    }
    ctx->pc = 0x7BA590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7BA598u);
        ctx->pc = 0x7BA594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA590u;
        // 0x7ba594: 0xa3911b54  sb          $s1, 0x1B54($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA590u, 0x7BA598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BA598u;
label_7ba598:
    // 0x7ba598: 0xa3801b54  sb          $zero, 0x1B54($gp)
    ctx->pc = 0x7ba598u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 0));
label_7ba59c:
    // 0x7ba59c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7ba59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ba5a0:
    // 0x7ba5a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ba5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ba5a4:
    // 0x7ba5a4: 0xc209cf0  jal         func_8273C0
label_7ba5a8:
    if (ctx->pc == 0x7BA5A8u) {
        ctx->pc = 0x7BA5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA5A4u;
        // 0x7ba5a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA5ACu;
        goto label_7ba5ac;
    }
    ctx->pc = 0x7BA5A4u;
    SET_GPR_U32(ctx, 31, 0x7BA5ACu);
    ctx->pc = 0x7BA5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA5A4u;
    // 0x7ba5a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x7BA5A4u, 0x7BA5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA5ACu;
label_7ba5ac:
    // 0x7ba5ac: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_7ba5b0:
    if (ctx->pc == 0x7BA5B0u) {
        ctx->pc = 0x7BA5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA5ACu;
        // 0x7ba5b0: 0x8f831b50  lw          $v1, 0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA5B4u;
        goto label_7ba5b4;
    }
    ctx->pc = 0x7BA5ACu;
    {
        const bool branch_taken_0x7ba5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA5ACu;
        // 0x7ba5b0: 0x8f831b50  lw          $v1, 0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba5ac) {
            ctx->pc = 0x7BA580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ba580;
        }
    }
    ctx->pc = 0x7BA5B4u;
label_7ba5b4:
    // 0x7ba5b4: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x7ba5b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_7ba5b8:
    // 0x7ba5b8: 0x12160003  beq         $s0, $s6, . + 4 + (0x3 << 2)
label_7ba5bc:
    if (ctx->pc == 0x7BA5BCu) {
        ctx->pc = 0x7BA5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA5B8u;
        // 0x7ba5bc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA5C0u;
        goto label_7ba5c0;
    }
    ctx->pc = 0x7BA5B8u;
    {
        const bool branch_taken_0x7ba5b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        ctx->pc = 0x7BA5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA5B8u;
        // 0x7ba5bc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba5b8) {
            ctx->pc = 0x7BA5C8u;
            goto label_7ba5c8;
        }
    }
    ctx->pc = 0x7BA5C0u;
label_7ba5c0:
    // 0x7ba5c0: 0x460ffe7  bltz        $v1, . + 4 + (-0x19 << 2)
label_7ba5c4:
    if (ctx->pc == 0x7BA5C4u) {
        ctx->pc = 0x7BA5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA5C0u;
        // 0x7ba5c4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA5C8u;
        goto label_7ba5c8;
    }
    ctx->pc = 0x7BA5C0u;
    {
        const bool branch_taken_0x7ba5c0 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7BA5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA5C0u;
        // 0x7ba5c4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba5c0) {
            ctx->pc = 0x7BA560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ba560;
        }
    }
    ctx->pc = 0x7BA5C8u;
label_7ba5c8:
    // 0x7ba5c8: 0x461002a  bgez        $v1, . + 4 + (0x2A << 2)
label_7ba5cc:
    if (ctx->pc == 0x7BA5CCu) {
        ctx->pc = 0x7BA5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA5C8u;
        // 0x7ba5cc: 0x32420002  andi        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA5D0u;
        goto label_7ba5d0;
    }
    ctx->pc = 0x7BA5C8u;
    {
        const bool branch_taken_0x7ba5c8 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7BA5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA5C8u;
        // 0x7ba5cc: 0x32420002  andi        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba5c8) {
            ctx->pc = 0x7BA674u;
            goto label_7ba674;
        }
    }
    ctx->pc = 0x7BA5D0u;
label_7ba5d0:
    // 0x7ba5d0: 0x2463000a  addiu       $v1, $v1, 0xA
    ctx->pc = 0x7ba5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
label_7ba5d4:
    // 0x7ba5d4: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x7ba5d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_7ba5d8:
    // 0x7ba5d8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_7ba5dc:
    if (ctx->pc == 0x7BA5DCu) {
        ctx->pc = 0x7BA5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA5D8u;
        // 0x7ba5dc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA5E0u;
        goto label_7ba5e0;
    }
    ctx->pc = 0x7BA5D8u;
    {
        const bool branch_taken_0x7ba5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA5D8u;
        // 0x7ba5dc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba5d8) {
            ctx->pc = 0x7BA65Cu;
            goto label_7ba65c;
        }
    }
    ctx->pc = 0x7BA5E0u;
label_7ba5e0:
    // 0x7ba5e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7ba5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7ba5e4:
    // 0x7ba5e4: 0x24420260  addiu       $v0, $v0, 0x260
    ctx->pc = 0x7ba5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 608));
label_7ba5e8:
    // 0x7ba5e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ba5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7ba5ec:
    // 0x7ba5ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7ba5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7ba5f0:
    // 0x7ba5f0: 0x800008  jr          $a0
label_7ba5f4:
    if (ctx->pc == 0x7BA5F4u) {
        ctx->pc = 0x7BA5F8u;
        goto label_7ba5f8;
    }
    ctx->pc = 0x7BA5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7BA5F8u: goto label_7ba5f8;
            case 0x7BA60Cu: goto label_7ba60c;
            case 0x7BA620u: goto label_7ba620;
            case 0x7BA634u: goto label_7ba634;
            case 0x7BA648u: goto label_7ba648;
            case 0x7BA65Cu: goto label_7ba65c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA5F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7BA5F8u;
label_7ba5f8:
    // 0x7ba5f8: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7ba5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7ba5fc:
    // 0x7ba5fc: 0xc1f8062  jal         func_7E0188
label_7ba600:
    if (ctx->pc == 0x7BA600u) {
        ctx->pc = 0x7BA600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA5FCu;
        // 0x7ba600: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA604u;
        goto label_7ba604;
    }
    ctx->pc = 0x7BA5FCu;
    SET_GPR_U32(ctx, 31, 0x7BA604u);
    ctx->pc = 0x7BA600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA5FCu;
    // 0x7ba600: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA5FCu, 0x7BA604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA604u;
label_7ba604:
    // 0x7ba604: 0x10000019  b           . + 4 + (0x19 << 2)
label_7ba608:
    if (ctx->pc == 0x7BA608u) {
        ctx->pc = 0x7BA608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA604u;
        // 0x7ba608: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA60Cu;
        goto label_7ba60c;
    }
    ctx->pc = 0x7BA604u;
    {
        const bool branch_taken_0x7ba604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA604u;
        // 0x7ba608: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba604) {
            ctx->pc = 0x7BA66Cu;
            goto label_7ba66c;
        }
    }
    ctx->pc = 0x7BA60Cu;
label_7ba60c:
    // 0x7ba60c: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7ba60cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7ba610:
    // 0x7ba610: 0xc1f8062  jal         func_7E0188
label_7ba614:
    if (ctx->pc == 0x7BA614u) {
        ctx->pc = 0x7BA614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA610u;
        // 0x7ba614: 0x34840014  ori         $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA618u;
        goto label_7ba618;
    }
    ctx->pc = 0x7BA610u;
    SET_GPR_U32(ctx, 31, 0x7BA618u);
    ctx->pc = 0x7BA614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA610u;
    // 0x7ba614: 0x34840014  ori         $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA610u, 0x7BA618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA618u;
label_7ba618:
    // 0x7ba618: 0x10000014  b           . + 4 + (0x14 << 2)
label_7ba61c:
    if (ctx->pc == 0x7BA61Cu) {
        ctx->pc = 0x7BA61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA618u;
        // 0x7ba61c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA620u;
        goto label_7ba620;
    }
    ctx->pc = 0x7BA618u;
    {
        const bool branch_taken_0x7ba618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA618u;
        // 0x7ba61c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba618) {
            ctx->pc = 0x7BA66Cu;
            goto label_7ba66c;
        }
    }
    ctx->pc = 0x7BA620u;
label_7ba620:
    // 0x7ba620: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7ba620u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7ba624:
    // 0x7ba624: 0xc1f8062  jal         func_7E0188
label_7ba628:
    if (ctx->pc == 0x7BA628u) {
        ctx->pc = 0x7BA628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA624u;
        // 0x7ba628: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA62Cu;
        goto label_7ba62c;
    }
    ctx->pc = 0x7BA624u;
    SET_GPR_U32(ctx, 31, 0x7BA62Cu);
    ctx->pc = 0x7BA628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA624u;
    // 0x7ba628: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA624u, 0x7BA62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA62Cu;
label_7ba62c:
    // 0x7ba62c: 0x1000000f  b           . + 4 + (0xF << 2)
label_7ba630:
    if (ctx->pc == 0x7BA630u) {
        ctx->pc = 0x7BA630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA62Cu;
        // 0x7ba630: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA634u;
        goto label_7ba634;
    }
    ctx->pc = 0x7BA62Cu;
    {
        const bool branch_taken_0x7ba62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA62Cu;
        // 0x7ba630: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba62c) {
            ctx->pc = 0x7BA66Cu;
            goto label_7ba66c;
        }
    }
    ctx->pc = 0x7BA634u;
label_7ba634:
    // 0x7ba634: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7ba634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7ba638:
    // 0x7ba638: 0xc1f8062  jal         func_7E0188
label_7ba63c:
    if (ctx->pc == 0x7BA63Cu) {
        ctx->pc = 0x7BA63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA638u;
        // 0x7ba63c: 0x3484000d  ori         $a0, $a0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA640u;
        goto label_7ba640;
    }
    ctx->pc = 0x7BA638u;
    SET_GPR_U32(ctx, 31, 0x7BA640u);
    ctx->pc = 0x7BA63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA638u;
    // 0x7ba63c: 0x3484000d  ori         $a0, $a0, 0xD (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA638u, 0x7BA640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA640u;
label_7ba640:
    // 0x7ba640: 0x1000000a  b           . + 4 + (0xA << 2)
label_7ba644:
    if (ctx->pc == 0x7BA644u) {
        ctx->pc = 0x7BA644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA640u;
        // 0x7ba644: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA648u;
        goto label_7ba648;
    }
    ctx->pc = 0x7BA640u;
    {
        const bool branch_taken_0x7ba640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA640u;
        // 0x7ba644: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba640) {
            ctx->pc = 0x7BA66Cu;
            goto label_7ba66c;
        }
    }
    ctx->pc = 0x7BA648u;
label_7ba648:
    // 0x7ba648: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7ba648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7ba64c:
    // 0x7ba64c: 0xc1f8062  jal         func_7E0188
label_7ba650:
    if (ctx->pc == 0x7BA650u) {
        ctx->pc = 0x7BA650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA64Cu;
        // 0x7ba650: 0x34840005  ori         $a0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA654u;
        goto label_7ba654;
    }
    ctx->pc = 0x7BA64Cu;
    SET_GPR_U32(ctx, 31, 0x7BA654u);
    ctx->pc = 0x7BA650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA64Cu;
    // 0x7ba650: 0x34840005  ori         $a0, $a0, 0x5 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA64Cu, 0x7BA654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA654u;
label_7ba654:
    // 0x7ba654: 0x10000005  b           . + 4 + (0x5 << 2)
label_7ba658:
    if (ctx->pc == 0x7BA658u) {
        ctx->pc = 0x7BA658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA654u;
        // 0x7ba658: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA65Cu;
        goto label_7ba65c;
    }
    ctx->pc = 0x7BA654u;
    {
        const bool branch_taken_0x7ba654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA654u;
        // 0x7ba658: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba654) {
            ctx->pc = 0x7BA66Cu;
            goto label_7ba66c;
        }
    }
    ctx->pc = 0x7BA65Cu;
label_7ba65c:
    // 0x7ba65c: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7ba65cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7ba660:
    // 0x7ba660: 0xc1f8062  jal         func_7E0188
label_7ba664:
    if (ctx->pc == 0x7BA664u) {
        ctx->pc = 0x7BA664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA660u;
        // 0x7ba664: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA668u;
        goto label_7ba668;
    }
    ctx->pc = 0x7BA660u;
    SET_GPR_U32(ctx, 31, 0x7BA668u);
    ctx->pc = 0x7BA664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA660u;
    // 0x7ba664: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA660u, 0x7BA668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA668u;
label_7ba668:
    // 0x7ba668: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ba668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7ba66c:
    // 0x7ba66c: 0x1000000e  b           . + 4 + (0xE << 2)
label_7ba670:
    if (ctx->pc == 0x7BA670u) {
        ctx->pc = 0x7BA670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA66Cu;
        // 0x7ba670: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA674u;
        goto label_7ba674;
    }
    ctx->pc = 0x7BA66Cu;
    {
        const bool branch_taken_0x7ba66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA66Cu;
        // 0x7ba670: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba66c) {
            ctx->pc = 0x7BA6A8u;
            goto label_7ba6a8;
        }
    }
    ctx->pc = 0x7BA674u;
label_7ba674:
    // 0x7ba674: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_7ba678:
    if (ctx->pc == 0x7BA678u) {
        ctx->pc = 0x7BA678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA674u;
        // 0x7ba678: 0x8f821b74  lw          $v0, 0x1B74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7028)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA67Cu;
        goto label_7ba67c;
    }
    ctx->pc = 0x7BA674u;
    {
        const bool branch_taken_0x7ba674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA674u;
        // 0x7ba678: 0x8f821b74  lw          $v0, 0x1B74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba674) {
            ctx->pc = 0x7BA6A0u;
            goto label_7ba6a0;
        }
    }
    ctx->pc = 0x7BA67Cu;
label_7ba67c:
    // 0x7ba67c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_7ba680:
    if (ctx->pc == 0x7BA680u) {
        ctx->pc = 0x7BA680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA67Cu;
        // 0x7ba680: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA684u;
        goto label_7ba684;
    }
    ctx->pc = 0x7BA67Cu;
    {
        const bool branch_taken_0x7ba67c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BA680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA67Cu;
        // 0x7ba680: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba67c) {
            ctx->pc = 0x7BA6A0u;
            goto label_7ba6a0;
        }
    }
    ctx->pc = 0x7BA684u;
label_7ba684:
    // 0x7ba684: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7ba684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ba688:
    // 0x7ba688: 0x24a5c970  addiu       $a1, $a1, -0x3690
    ctx->pc = 0x7ba688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953328));
label_7ba68c:
    // 0x7ba68c: 0xc20eef0  jal         func_83BBC0
label_7ba690:
    if (ctx->pc == 0x7BA690u) {
        ctx->pc = 0x7BA690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA68Cu;
        // 0x7ba690: 0xaca3000c  sw          $v1, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA694u;
        goto label_7ba694;
    }
    ctx->pc = 0x7BA68Cu;
    SET_GPR_U32(ctx, 31, 0x7BA694u);
    ctx->pc = 0x7BA690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA68Cu;
    // 0x7ba690: 0xaca3000c  sw          $v1, 0xC($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83BBC0u, 0x7BA68Cu, 0x7BA694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA694u;
label_7ba694:
    // 0x7ba694: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7ba694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7ba698:
    // 0x7ba698: 0xaf821b74  sw          $v0, 0x1B74($gp)
    ctx->pc = 0x7ba698u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7028), GPR_U32(ctx, 2));
label_7ba69c:
    // 0x7ba69c: 0xaf831b78  sw          $v1, 0x1B78($gp)
    ctx->pc = 0x7ba69cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7032), GPR_U32(ctx, 3));
label_7ba6a0:
    // 0x7ba6a0: 0xc1f8062  jal         func_7E0188
label_7ba6a4:
    if (ctx->pc == 0x7BA6A4u) {
        ctx->pc = 0x7BA6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA6A0u;
        // 0x7ba6a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA6A8u;
        goto label_7ba6a8;
    }
    ctx->pc = 0x7BA6A0u;
    SET_GPR_U32(ctx, 31, 0x7BA6A8u);
    ctx->pc = 0x7BA6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA6A0u;
    // 0x7ba6a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA6A0u, 0x7BA6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA6A8u;
label_7ba6a8:
    // 0x7ba6a8: 0x27845920  addiu       $a0, $gp, 0x5920
    ctx->pc = 0x7ba6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 22816));
label_7ba6ac:
    // 0x7ba6ac: 0xc1ee724  jal         func_7B9C90
label_7ba6b0:
    if (ctx->pc == 0x7BA6B0u) {
        ctx->pc = 0x7BA6B4u;
        goto label_7ba6b4;
    }
    ctx->pc = 0x7BA6ACu;
    SET_GPR_U32(ctx, 31, 0x7BA6B4u);
    ctx->pc = 0x7B9C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9C90u, 0x7BA6ACu, 0x7BA6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA6B4u;
label_7ba6b4:
    // 0x7ba6b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7ba6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7ba6b8:
    // 0x7ba6b8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7ba6b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7ba6bc:
    // 0x7ba6bc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7ba6bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7ba6c0:
    // 0x7ba6c0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7ba6c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7ba6c4:
    // 0x7ba6c4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7ba6c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7ba6c8:
    // 0x7ba6c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7ba6c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ba6cc:
    // 0x7ba6cc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7ba6ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7ba6d0:
    // 0x7ba6d0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7ba6d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7ba6d4:
    // 0x7ba6d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ba6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7ba6d8:
    // 0x7ba6d8: 0x3e00008  jr          $ra
label_7ba6dc:
    if (ctx->pc == 0x7BA6DCu) {
        ctx->pc = 0x7BA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA6D8u;
        // 0x7ba6dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA6E0u;
        goto label_fallthrough_0x7ba6d8;
    }
    ctx->pc = 0x7BA6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA6D8u;
        // 0x7ba6dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7ba6d8:
    ctx->pc = 0x7BA6E0u;
}
