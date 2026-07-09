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

// Function: FUN_002ff558
// Address: 0x2ff558 - 0x2ff628
void FUN_002ff558_0x2ff558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ff558_0x2ff558");
#endif

    switch (ctx->pc) {
        case 0x2ff558u: goto label_2ff558;
        case 0x2ff55cu: goto label_2ff55c;
        case 0x2ff560u: goto label_2ff560;
        case 0x2ff564u: goto label_2ff564;
        case 0x2ff568u: goto label_2ff568;
        case 0x2ff56cu: goto label_2ff56c;
        case 0x2ff570u: goto label_2ff570;
        case 0x2ff574u: goto label_2ff574;
        case 0x2ff578u: goto label_2ff578;
        case 0x2ff57cu: goto label_2ff57c;
        case 0x2ff580u: goto label_2ff580;
        case 0x2ff584u: goto label_2ff584;
        case 0x2ff588u: goto label_2ff588;
        case 0x2ff58cu: goto label_2ff58c;
        case 0x2ff590u: goto label_2ff590;
        case 0x2ff594u: goto label_2ff594;
        case 0x2ff598u: goto label_2ff598;
        case 0x2ff59cu: goto label_2ff59c;
        case 0x2ff5a0u: goto label_2ff5a0;
        case 0x2ff5a4u: goto label_2ff5a4;
        case 0x2ff5a8u: goto label_2ff5a8;
        case 0x2ff5acu: goto label_2ff5ac;
        case 0x2ff5b0u: goto label_2ff5b0;
        case 0x2ff5b4u: goto label_2ff5b4;
        case 0x2ff5b8u: goto label_2ff5b8;
        case 0x2ff5bcu: goto label_2ff5bc;
        case 0x2ff5c0u: goto label_2ff5c0;
        case 0x2ff5c4u: goto label_2ff5c4;
        case 0x2ff5c8u: goto label_2ff5c8;
        case 0x2ff5ccu: goto label_2ff5cc;
        case 0x2ff5d0u: goto label_2ff5d0;
        case 0x2ff5d4u: goto label_2ff5d4;
        case 0x2ff5d8u: goto label_2ff5d8;
        case 0x2ff5dcu: goto label_2ff5dc;
        case 0x2ff5e0u: goto label_2ff5e0;
        case 0x2ff5e4u: goto label_2ff5e4;
        case 0x2ff5e8u: goto label_2ff5e8;
        case 0x2ff5ecu: goto label_2ff5ec;
        case 0x2ff5f0u: goto label_2ff5f0;
        case 0x2ff5f4u: goto label_2ff5f4;
        case 0x2ff5f8u: goto label_2ff5f8;
        case 0x2ff5fcu: goto label_2ff5fc;
        case 0x2ff600u: goto label_2ff600;
        case 0x2ff604u: goto label_2ff604;
        case 0x2ff608u: goto label_2ff608;
        case 0x2ff60cu: goto label_2ff60c;
        case 0x2ff610u: goto label_2ff610;
        case 0x2ff614u: goto label_2ff614;
        case 0x2ff618u: goto label_2ff618;
        case 0x2ff61cu: goto label_2ff61c;
        case 0x2ff620u: goto label_2ff620;
        case 0x2ff624u: goto label_2ff624;
        default: break;
    }

    ctx->pc = 0x2ff558u;

label_2ff558:
    // 0x2ff558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ff558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ff55c:
    // 0x2ff55c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ff55cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ff560:
    // 0x2ff560: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ff560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ff564:
    // 0x2ff564: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ff564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ff568:
    // 0x2ff568: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ff56c:
    // 0x2ff56c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ff56cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ff570:
    // 0x2ff570: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ff574:
    if (ctx->pc == 0x2FF574u) {
        ctx->pc = 0x2FF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF570u;
        // 0x2ff574: 0x8c910050  lw          $s1, 0x50($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF578u;
        goto label_2ff578;
    }
    ctx->pc = 0x2FF570u;
    {
        const bool branch_taken_0x2ff570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF570u;
        // 0x2ff574: 0x8c910050  lw          $s1, 0x50($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff570) {
            ctx->pc = 0x2FF5E0u;
            goto label_2ff5e0;
        }
    }
    ctx->pc = 0x2FF578u;
label_2ff578:
    // 0x2ff578: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ff578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ff57c:
    // 0x2ff57c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ff57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ff580:
    // 0x2ff580: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ff580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ff584:
    // 0x2ff584: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ff584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ff588:
    // 0x2ff588: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ff588u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ff58c:
    // 0x2ff58c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ff58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ff590:
    // 0x2ff590: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2ff590u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2ff594:
    // 0x2ff594: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ff594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ff598:
    // 0x2ff598: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ff598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ff59c:
    // 0x2ff59c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ff59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ff5a0:
    // 0x2ff5a0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ff5a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ff5a4:
    // 0x2ff5a4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ff5a8:
    if (ctx->pc == 0x2FF5A8u) {
        ctx->pc = 0x2FF5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF5A4u;
        // 0x2ff5a8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF5ACu;
        goto label_2ff5ac;
    }
    ctx->pc = 0x2FF5A4u;
    {
        const bool branch_taken_0x2ff5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff5a4) {
            ctx->pc = 0x2FF5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF5A4u;
            // 0x2ff5a8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF5C0u;
            goto label_2ff5c0;
        }
    }
    ctx->pc = 0x2FF5ACu;
label_2ff5ac:
    // 0x2ff5ac: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ff5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ff5b0:
    // 0x2ff5b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ff5b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ff5b4:
    // 0x2ff5b4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ff5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ff5b8:
    // 0x2ff5b8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ff5bc:
    if (ctx->pc == 0x2FF5BCu) {
        ctx->pc = 0x2FF5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF5B8u;
        // 0x2ff5bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF5C0u;
        goto label_2ff5c0;
    }
    ctx->pc = 0x2FF5B8u;
    {
        const bool branch_taken_0x2ff5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF5B8u;
        // 0x2ff5bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff5b8) {
            ctx->pc = 0x2FF5D4u;
            goto label_2ff5d4;
        }
    }
    ctx->pc = 0x2FF5C0u;
label_2ff5c0:
    // 0x2ff5c0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ff5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ff5c4:
    // 0x2ff5c4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ff5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ff5c8:
    // 0x2ff5c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ff5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ff5cc:
    // 0x2ff5cc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ff5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ff5d0:
    // 0x2ff5d0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ff5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ff5d4:
    // 0x2ff5d4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff5d8:
    // 0x2ff5d8: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ff5dc:
    if (ctx->pc == 0x2FF5DCu) {
        ctx->pc = 0x2FF5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF5D8u;
        // 0x2ff5dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF5E0u;
        goto label_2ff5e0;
    }
    ctx->pc = 0x2FF5D8u;
    {
        const bool branch_taken_0x2ff5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF5D8u;
        // 0x2ff5dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff5d8) {
            ctx->pc = 0x2FF614u;
            goto label_2ff614;
        }
    }
    ctx->pc = 0x2FF5E0u;
label_2ff5e0:
    // 0x2ff5e0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ff5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ff5e4:
    // 0x2ff5e4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ff5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ff5e8:
    // 0x2ff5e8: 0x40f809  jalr        $v0
label_2ff5ec:
    if (ctx->pc == 0x2FF5ECu) {
        ctx->pc = 0x2FF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF5E8u;
        // 0x2ff5ec: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF5F0u;
        goto label_2ff5f0;
    }
    ctx->pc = 0x2FF5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FF5F0u);
        ctx->pc = 0x2FF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF5E8u;
        // 0x2ff5ec: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF5E8u, 0x2FF5F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FF5F0u;
label_2ff5f0:
    // 0x2ff5f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ff5f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ff5f4:
    // 0x2ff5f4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ff5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ff5f8:
    // 0x2ff5f8: 0xc0ca318  jal         func_328C60
label_2ff5fc:
    if (ctx->pc == 0x2FF5FCu) {
        ctx->pc = 0x2FF5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF5F8u;
        // 0x2ff5fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF600u;
        goto label_2ff600;
    }
    ctx->pc = 0x2FF5F8u;
    SET_GPR_U32(ctx, 31, 0x2FF600u);
    ctx->pc = 0x2FF5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF5F8u;
    // 0x2ff5fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FF5F8u, 0x2FF600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF600u;
label_2ff600:
    // 0x2ff600: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ff600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ff604:
    // 0x2ff604: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff608:
    // 0x2ff608: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ff608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ff60c:
    // 0x2ff60c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ff60cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ff610:
    // 0x2ff610: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ff610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ff614:
    // 0x2ff614: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ff614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ff618:
    // 0x2ff618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ff61c:
    // 0x2ff61c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ff61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ff620:
    // 0x2ff620: 0x3e00008  jr          $ra
label_2ff624:
    if (ctx->pc == 0x2FF624u) {
        ctx->pc = 0x2FF624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF620u;
        // 0x2ff624: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF628u;
        goto label_fallthrough_0x2ff620;
    }
    ctx->pc = 0x2FF620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF620u;
        // 0x2ff624: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ff620:
    ctx->pc = 0x2FF628u;
}
