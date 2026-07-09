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

// Function: FUN_002eb5b8
// Address: 0x2eb5b8 - 0x2eb77c
void FUN_002eb5b8_0x2eb5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eb5b8_0x2eb5b8");
#endif

    switch (ctx->pc) {
        case 0x2eb5b8u: goto label_2eb5b8;
        case 0x2eb5bcu: goto label_2eb5bc;
        case 0x2eb5c0u: goto label_2eb5c0;
        case 0x2eb5c4u: goto label_2eb5c4;
        case 0x2eb5c8u: goto label_2eb5c8;
        case 0x2eb5ccu: goto label_2eb5cc;
        case 0x2eb5d0u: goto label_2eb5d0;
        case 0x2eb5d4u: goto label_2eb5d4;
        case 0x2eb5d8u: goto label_2eb5d8;
        case 0x2eb5dcu: goto label_2eb5dc;
        case 0x2eb5e0u: goto label_2eb5e0;
        case 0x2eb5e4u: goto label_2eb5e4;
        case 0x2eb5e8u: goto label_2eb5e8;
        case 0x2eb5ecu: goto label_2eb5ec;
        case 0x2eb5f0u: goto label_2eb5f0;
        case 0x2eb5f4u: goto label_2eb5f4;
        case 0x2eb5f8u: goto label_2eb5f8;
        case 0x2eb5fcu: goto label_2eb5fc;
        case 0x2eb600u: goto label_2eb600;
        case 0x2eb604u: goto label_2eb604;
        case 0x2eb608u: goto label_2eb608;
        case 0x2eb60cu: goto label_2eb60c;
        case 0x2eb610u: goto label_2eb610;
        case 0x2eb614u: goto label_2eb614;
        case 0x2eb618u: goto label_2eb618;
        case 0x2eb61cu: goto label_2eb61c;
        case 0x2eb620u: goto label_2eb620;
        case 0x2eb624u: goto label_2eb624;
        case 0x2eb628u: goto label_2eb628;
        case 0x2eb62cu: goto label_2eb62c;
        case 0x2eb630u: goto label_2eb630;
        case 0x2eb634u: goto label_2eb634;
        case 0x2eb638u: goto label_2eb638;
        case 0x2eb63cu: goto label_2eb63c;
        case 0x2eb640u: goto label_2eb640;
        case 0x2eb644u: goto label_2eb644;
        case 0x2eb648u: goto label_2eb648;
        case 0x2eb64cu: goto label_2eb64c;
        case 0x2eb650u: goto label_2eb650;
        case 0x2eb654u: goto label_2eb654;
        case 0x2eb658u: goto label_2eb658;
        case 0x2eb65cu: goto label_2eb65c;
        case 0x2eb660u: goto label_2eb660;
        case 0x2eb664u: goto label_2eb664;
        case 0x2eb668u: goto label_2eb668;
        case 0x2eb66cu: goto label_2eb66c;
        case 0x2eb670u: goto label_2eb670;
        case 0x2eb674u: goto label_2eb674;
        case 0x2eb678u: goto label_2eb678;
        case 0x2eb67cu: goto label_2eb67c;
        case 0x2eb680u: goto label_2eb680;
        case 0x2eb684u: goto label_2eb684;
        case 0x2eb688u: goto label_2eb688;
        case 0x2eb68cu: goto label_2eb68c;
        case 0x2eb690u: goto label_2eb690;
        case 0x2eb694u: goto label_2eb694;
        case 0x2eb698u: goto label_2eb698;
        case 0x2eb69cu: goto label_2eb69c;
        case 0x2eb6a0u: goto label_2eb6a0;
        case 0x2eb6a4u: goto label_2eb6a4;
        case 0x2eb6a8u: goto label_2eb6a8;
        case 0x2eb6acu: goto label_2eb6ac;
        case 0x2eb6b0u: goto label_2eb6b0;
        case 0x2eb6b4u: goto label_2eb6b4;
        case 0x2eb6b8u: goto label_2eb6b8;
        case 0x2eb6bcu: goto label_2eb6bc;
        case 0x2eb6c0u: goto label_2eb6c0;
        case 0x2eb6c4u: goto label_2eb6c4;
        case 0x2eb6c8u: goto label_2eb6c8;
        case 0x2eb6ccu: goto label_2eb6cc;
        case 0x2eb6d0u: goto label_2eb6d0;
        case 0x2eb6d4u: goto label_2eb6d4;
        case 0x2eb6d8u: goto label_2eb6d8;
        case 0x2eb6dcu: goto label_2eb6dc;
        case 0x2eb6e0u: goto label_2eb6e0;
        case 0x2eb6e4u: goto label_2eb6e4;
        case 0x2eb6e8u: goto label_2eb6e8;
        case 0x2eb6ecu: goto label_2eb6ec;
        case 0x2eb6f0u: goto label_2eb6f0;
        case 0x2eb6f4u: goto label_2eb6f4;
        case 0x2eb6f8u: goto label_2eb6f8;
        case 0x2eb6fcu: goto label_2eb6fc;
        case 0x2eb700u: goto label_2eb700;
        case 0x2eb704u: goto label_2eb704;
        case 0x2eb708u: goto label_2eb708;
        case 0x2eb70cu: goto label_2eb70c;
        case 0x2eb710u: goto label_2eb710;
        case 0x2eb714u: goto label_2eb714;
        case 0x2eb718u: goto label_2eb718;
        case 0x2eb71cu: goto label_2eb71c;
        case 0x2eb720u: goto label_2eb720;
        case 0x2eb724u: goto label_2eb724;
        case 0x2eb728u: goto label_2eb728;
        case 0x2eb72cu: goto label_2eb72c;
        case 0x2eb730u: goto label_2eb730;
        case 0x2eb734u: goto label_2eb734;
        case 0x2eb738u: goto label_2eb738;
        case 0x2eb73cu: goto label_2eb73c;
        case 0x2eb740u: goto label_2eb740;
        case 0x2eb744u: goto label_2eb744;
        case 0x2eb748u: goto label_2eb748;
        case 0x2eb74cu: goto label_2eb74c;
        case 0x2eb750u: goto label_2eb750;
        case 0x2eb754u: goto label_2eb754;
        case 0x2eb758u: goto label_2eb758;
        case 0x2eb75cu: goto label_2eb75c;
        case 0x2eb760u: goto label_2eb760;
        case 0x2eb764u: goto label_2eb764;
        case 0x2eb768u: goto label_2eb768;
        case 0x2eb76cu: goto label_2eb76c;
        case 0x2eb770u: goto label_2eb770;
        case 0x2eb774u: goto label_2eb774;
        case 0x2eb778u: goto label_2eb778;
        default: break;
    }

    ctx->pc = 0x2eb5b8u;

label_2eb5b8:
    // 0x2eb5b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2eb5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2eb5bc:
    // 0x2eb5bc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2eb5bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2eb5c0:
    // 0x2eb5c0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2eb5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2eb5c4:
    // 0x2eb5c4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2eb5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2eb5c8:
    // 0x2eb5c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2eb5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2eb5cc:
    // 0x2eb5cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2eb5ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eb5d0:
    // 0x2eb5d0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2eb5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2eb5d4:
    // 0x2eb5d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2eb5d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2eb5d8:
    // 0x2eb5d8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2eb5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2eb5dc:
    // 0x2eb5dc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x2eb5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_2eb5e0:
    // 0x2eb5e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2eb5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2eb5e4:
    // 0x2eb5e4: 0x34a5fffc  ori         $a1, $a1, 0xFFFC
    ctx->pc = 0x2eb5e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65532);
label_2eb5e8:
    // 0x2eb5e8: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2eb5e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2eb5ec:
    // 0x2eb5ec: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2eb5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2eb5f0:
    // 0x2eb5f0: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2eb5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_2eb5f4:
    // 0x2eb5f4: 0x65a024  and         $s4, $v1, $a1
    ctx->pc = 0x2eb5f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_2eb5f8:
    // 0x2eb5f8: 0x26820004  addiu       $v0, $s4, 0x4
    ctx->pc = 0x2eb5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_2eb5fc:
    // 0x2eb5fc: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2eb600:
    if (ctx->pc == 0x2EB600u) {
        ctx->pc = 0x2EB600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB5FCu;
        // 0x2eb600: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB604u;
        goto label_2eb604;
    }
    ctx->pc = 0x2EB5FCu;
    {
        const bool branch_taken_0x2eb5fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB5FCu;
        // 0x2eb600: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb5fc) {
            ctx->pc = 0x2EB688u;
            goto label_2eb688;
        }
    }
    ctx->pc = 0x2EB604u;
label_2eb604:
    // 0x2eb604: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2eb604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eb608:
    // 0x2eb608: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eb608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eb60c:
    // 0x2eb60c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2eb60cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2eb610:
    // 0x2eb610: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2eb610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2eb614:
    // 0x2eb614: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2eb614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2eb618:
    // 0x2eb618: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2eb618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2eb61c:
    // 0x2eb61c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2eb61cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2eb620:
    // 0x2eb620: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2eb620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2eb624:
    // 0x2eb624: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2eb624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2eb628:
    // 0x2eb628: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2eb628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2eb62c:
    // 0x2eb62c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2eb62cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2eb630:
    // 0x2eb630: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2eb634:
    if (ctx->pc == 0x2EB634u) {
        ctx->pc = 0x2EB634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB630u;
        // 0x2eb634: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB638u;
        goto label_2eb638;
    }
    ctx->pc = 0x2EB630u;
    {
        const bool branch_taken_0x2eb630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb630) {
            ctx->pc = 0x2EB634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB630u;
            // 0x2eb634: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB64Cu;
            goto label_2eb64c;
        }
    }
    ctx->pc = 0x2EB638u;
label_2eb638:
    // 0x2eb638: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2eb638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2eb63c:
    // 0x2eb63c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2eb63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2eb640:
    // 0x2eb640: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2eb640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2eb644:
    // 0x2eb644: 0x10000006  b           . + 4 + (0x6 << 2)
label_2eb648:
    if (ctx->pc == 0x2EB648u) {
        ctx->pc = 0x2EB648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB644u;
        // 0x2eb648: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB64Cu;
        goto label_2eb64c;
    }
    ctx->pc = 0x2EB644u;
    {
        const bool branch_taken_0x2eb644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB644u;
        // 0x2eb648: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb644) {
            ctx->pc = 0x2EB660u;
            goto label_2eb660;
        }
    }
    ctx->pc = 0x2EB64Cu;
label_2eb64c:
    // 0x2eb64c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2eb64cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2eb650:
    // 0x2eb650: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2eb650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2eb654:
    // 0x2eb654: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2eb654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2eb658:
    // 0x2eb658: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2eb658u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2eb65c:
    // 0x2eb65c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2eb65cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2eb660:
    // 0x2eb660: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2eb660u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2eb664:
    // 0x2eb664: 0xc0c9d22  jal         func_327488
label_2eb668:
    if (ctx->pc == 0x2EB668u) {
        ctx->pc = 0x2EB668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB664u;
        // 0x2eb668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB66Cu;
        goto label_2eb66c;
    }
    ctx->pc = 0x2EB664u;
    SET_GPR_U32(ctx, 31, 0x2EB66Cu);
    ctx->pc = 0x2EB668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB664u;
    // 0x2eb668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2EB664u, 0x2EB66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB66Cu;
label_2eb66c:
    // 0x2eb66c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_2eb670:
    if (ctx->pc == 0x2EB670u) {
        ctx->pc = 0x2EB670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB66Cu;
        // 0x2eb670: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB674u;
        goto label_2eb674;
    }
    ctx->pc = 0x2EB66Cu;
    {
        const bool branch_taken_0x2eb66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb66c) {
            ctx->pc = 0x2EB670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB66Cu;
            // 0x2eb670: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB6A8u;
            goto label_2eb6a8;
        }
    }
    ctx->pc = 0x2EB674u;
label_2eb674:
    // 0x2eb674: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eb674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2eb678:
    // 0x2eb678: 0xc0c7c90  jal         func_31F240
label_2eb67c:
    if (ctx->pc == 0x2EB67Cu) {
        ctx->pc = 0x2EB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB678u;
        // 0x2eb67c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB680u;
        goto label_2eb680;
    }
    ctx->pc = 0x2EB678u;
    SET_GPR_U32(ctx, 31, 0x2EB680u);
    ctx->pc = 0x2EB67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB678u;
    // 0x2eb67c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2EB678u, 0x2EB680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB680u;
label_2eb680:
    // 0x2eb680: 0x10000009  b           . + 4 + (0x9 << 2)
label_2eb684:
    if (ctx->pc == 0x2EB684u) {
        ctx->pc = 0x2EB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB680u;
        // 0x2eb684: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB688u;
        goto label_2eb688;
    }
    ctx->pc = 0x2EB680u;
    {
        const bool branch_taken_0x2eb680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB680u;
        // 0x2eb684: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb680) {
            ctx->pc = 0x2EB6A8u;
            goto label_2eb6a8;
        }
    }
    ctx->pc = 0x2EB688u;
label_2eb688:
    // 0x2eb688: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2eb688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2eb68c:
    // 0x2eb68c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2eb68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2eb690:
    // 0x2eb690: 0x40f809  jalr        $v0
label_2eb694:
    if (ctx->pc == 0x2EB694u) {
        ctx->pc = 0x2EB694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB690u;
        // 0x2eb694: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB698u;
        goto label_2eb698;
    }
    ctx->pc = 0x2EB690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EB698u);
        ctx->pc = 0x2EB694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB690u;
        // 0x2eb694: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB690u, 0x2EB698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB698u;
label_2eb698:
    // 0x2eb698: 0xc0c4dba  jal         func_3136E8
label_2eb69c:
    if (ctx->pc == 0x2EB69Cu) {
        ctx->pc = 0x2EB69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB698u;
        // 0x2eb69c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB6A0u;
        goto label_2eb6a0;
    }
    ctx->pc = 0x2EB698u;
    SET_GPR_U32(ctx, 31, 0x2EB6A0u);
    ctx->pc = 0x2EB69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB698u;
    // 0x2eb69c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2EB698u, 0x2EB6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB6A0u;
label_2eb6a0:
    // 0x2eb6a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2eb6a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2eb6a4:
    // 0x2eb6a4: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x2eb6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2eb6a8:
    // 0x2eb6a8: 0xc0c81fc  jal         func_3207F0
label_2eb6ac:
    if (ctx->pc == 0x2EB6ACu) {
        ctx->pc = 0x2EB6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB6A8u;
        // 0x2eb6ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB6B0u;
        goto label_2eb6b0;
    }
    ctx->pc = 0x2EB6A8u;
    SET_GPR_U32(ctx, 31, 0x2EB6B0u);
    ctx->pc = 0x2EB6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB6A8u;
    // 0x2eb6ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2EB6A8u, 0x2EB6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB6B0u;
label_2eb6b0:
    // 0x2eb6b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2eb6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb6b4:
    // 0x2eb6b4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2eb6b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2eb6b8:
    // 0x2eb6b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2eb6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2eb6bc:
    // 0x2eb6bc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2eb6bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2eb6c0:
    // 0x2eb6c0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2eb6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2eb6c4:
    // 0x2eb6c4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2eb6c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2eb6c8:
    // 0x2eb6c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eb6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eb6cc:
    // 0x2eb6cc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2eb6ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2eb6d0:
    // 0x2eb6d0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2eb6d4:
    if (ctx->pc == 0x2EB6D4u) {
        ctx->pc = 0x2EB6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB6D0u;
        // 0x2eb6d4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB6D8u;
        goto label_2eb6d8;
    }
    ctx->pc = 0x2EB6D0u;
    {
        const bool branch_taken_0x2eb6d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EB6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB6D0u;
        // 0x2eb6d4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb6d0) {
            ctx->pc = 0x2EB6ECu;
            goto label_2eb6ec;
        }
    }
    ctx->pc = 0x2EB6D8u;
label_2eb6d8:
    // 0x2eb6d8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eb6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eb6dc:
    // 0x2eb6dc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2eb6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2eb6e0:
    // 0x2eb6e0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2eb6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2eb6e4:
    // 0x2eb6e4: 0xa0f809  jalr        $a1
label_2eb6e8:
    if (ctx->pc == 0x2EB6E8u) {
        ctx->pc = 0x2EB6ECu;
        goto label_2eb6ec;
    }
    ctx->pc = 0x2EB6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EB6ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB6E4u, 0x2EB6ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB6ECu;
label_2eb6ec:
    // 0x2eb6ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2eb6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb6f0:
    // 0x2eb6f0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2eb6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2eb6f4:
    // 0x2eb6f4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2eb6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb6f8:
    // 0x2eb6f8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2eb6f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2eb6fc:
    // 0x2eb6fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eb6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eb700:
    // 0x2eb700: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2eb700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2eb704:
    // 0x2eb704: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2eb708:
    if (ctx->pc == 0x2EB708u) {
        ctx->pc = 0x2EB708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB704u;
        // 0x2eb708: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB70Cu;
        goto label_2eb70c;
    }
    ctx->pc = 0x2EB704u;
    {
        const bool branch_taken_0x2eb704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EB708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB704u;
        // 0x2eb708: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb704) {
            ctx->pc = 0x2EB720u;
            goto label_2eb720;
        }
    }
    ctx->pc = 0x2EB70Cu;
label_2eb70c:
    // 0x2eb70c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eb70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eb710:
    // 0x2eb710: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2eb710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2eb714:
    // 0x2eb714: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2eb714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2eb718:
    // 0x2eb718: 0xa0f809  jalr        $a1
label_2eb71c:
    if (ctx->pc == 0x2EB71Cu) {
        ctx->pc = 0x2EB720u;
        goto label_2eb720;
    }
    ctx->pc = 0x2EB718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EB720u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB718u, 0x2EB720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB720u;
label_2eb720:
    // 0x2eb720: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2eb720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2eb724:
    // 0x2eb724: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2eb724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2eb728:
    // 0x2eb728: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2eb728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2eb72c:
    // 0x2eb72c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2eb72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2eb730:
    // 0x2eb730: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2eb730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2eb734:
    // 0x2eb734: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2eb734u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2eb738:
    // 0x2eb738: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2eb738u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2eb73c:
    // 0x2eb73c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2eb73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2eb740:
    // 0x2eb740: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eb740u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eb744:
    // 0x2eb744: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eb744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eb748:
    // 0x2eb748: 0x60f809  jalr        $v1
label_2eb74c:
    if (ctx->pc == 0x2EB74Cu) {
        ctx->pc = 0x2EB74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB748u;
        // 0x2eb74c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB750u;
        goto label_2eb750;
    }
    ctx->pc = 0x2EB748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EB750u);
        ctx->pc = 0x2EB74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB748u;
        // 0x2eb74c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB748u, 0x2EB750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB750u;
label_2eb750:
    // 0x2eb750: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2eb750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2eb754:
    // 0x2eb754: 0xc0b998a  jal         func_2E6628
label_2eb758:
    if (ctx->pc == 0x2EB758u) {
        ctx->pc = 0x2EB758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB754u;
        // 0x2eb758: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB75Cu;
        goto label_2eb75c;
    }
    ctx->pc = 0x2EB754u;
    SET_GPR_U32(ctx, 31, 0x2EB75Cu);
    ctx->pc = 0x2EB758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB754u;
    // 0x2eb758: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E6628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E6628u, 0x2EB754u, 0x2EB75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB75Cu;
label_2eb75c:
    // 0x2eb75c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2eb75cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2eb760:
    // 0x2eb760: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2eb760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2eb764:
    // 0x2eb764: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2eb764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2eb768:
    // 0x2eb768: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2eb768u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2eb76c:
    // 0x2eb76c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2eb76cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eb770:
    // 0x2eb770: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2eb770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2eb774:
    // 0x2eb774: 0x3e00008  jr          $ra
label_2eb778:
    if (ctx->pc == 0x2EB778u) {
        ctx->pc = 0x2EB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB774u;
        // 0x2eb778: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB77Cu;
        goto label_fallthrough_0x2eb774;
    }
    ctx->pc = 0x2EB774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB774u;
        // 0x2eb778: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eb774:
    ctx->pc = 0x2EB77Cu;
}
