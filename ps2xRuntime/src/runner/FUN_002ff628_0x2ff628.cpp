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

// Function: FUN_002ff628
// Address: 0x2ff628 - 0x2ff6f8
void FUN_002ff628_0x2ff628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ff628_0x2ff628");
#endif

    switch (ctx->pc) {
        case 0x2ff628u: goto label_2ff628;
        case 0x2ff62cu: goto label_2ff62c;
        case 0x2ff630u: goto label_2ff630;
        case 0x2ff634u: goto label_2ff634;
        case 0x2ff638u: goto label_2ff638;
        case 0x2ff63cu: goto label_2ff63c;
        case 0x2ff640u: goto label_2ff640;
        case 0x2ff644u: goto label_2ff644;
        case 0x2ff648u: goto label_2ff648;
        case 0x2ff64cu: goto label_2ff64c;
        case 0x2ff650u: goto label_2ff650;
        case 0x2ff654u: goto label_2ff654;
        case 0x2ff658u: goto label_2ff658;
        case 0x2ff65cu: goto label_2ff65c;
        case 0x2ff660u: goto label_2ff660;
        case 0x2ff664u: goto label_2ff664;
        case 0x2ff668u: goto label_2ff668;
        case 0x2ff66cu: goto label_2ff66c;
        case 0x2ff670u: goto label_2ff670;
        case 0x2ff674u: goto label_2ff674;
        case 0x2ff678u: goto label_2ff678;
        case 0x2ff67cu: goto label_2ff67c;
        case 0x2ff680u: goto label_2ff680;
        case 0x2ff684u: goto label_2ff684;
        case 0x2ff688u: goto label_2ff688;
        case 0x2ff68cu: goto label_2ff68c;
        case 0x2ff690u: goto label_2ff690;
        case 0x2ff694u: goto label_2ff694;
        case 0x2ff698u: goto label_2ff698;
        case 0x2ff69cu: goto label_2ff69c;
        case 0x2ff6a0u: goto label_2ff6a0;
        case 0x2ff6a4u: goto label_2ff6a4;
        case 0x2ff6a8u: goto label_2ff6a8;
        case 0x2ff6acu: goto label_2ff6ac;
        case 0x2ff6b0u: goto label_2ff6b0;
        case 0x2ff6b4u: goto label_2ff6b4;
        case 0x2ff6b8u: goto label_2ff6b8;
        case 0x2ff6bcu: goto label_2ff6bc;
        case 0x2ff6c0u: goto label_2ff6c0;
        case 0x2ff6c4u: goto label_2ff6c4;
        case 0x2ff6c8u: goto label_2ff6c8;
        case 0x2ff6ccu: goto label_2ff6cc;
        case 0x2ff6d0u: goto label_2ff6d0;
        case 0x2ff6d4u: goto label_2ff6d4;
        case 0x2ff6d8u: goto label_2ff6d8;
        case 0x2ff6dcu: goto label_2ff6dc;
        case 0x2ff6e0u: goto label_2ff6e0;
        case 0x2ff6e4u: goto label_2ff6e4;
        case 0x2ff6e8u: goto label_2ff6e8;
        case 0x2ff6ecu: goto label_2ff6ec;
        case 0x2ff6f0u: goto label_2ff6f0;
        case 0x2ff6f4u: goto label_2ff6f4;
        default: break;
    }

    ctx->pc = 0x2ff628u;

label_2ff628:
    // 0x2ff628: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ff628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ff62c:
    // 0x2ff62c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ff62cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ff630:
    // 0x2ff630: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ff630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ff634:
    // 0x2ff634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ff634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ff638:
    // 0x2ff638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ff63c:
    // 0x2ff63c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ff63cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ff640:
    // 0x2ff640: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ff644:
    if (ctx->pc == 0x2FF644u) {
        ctx->pc = 0x2FF644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF640u;
        // 0x2ff644: 0x8c91003c  lw          $s1, 0x3C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF648u;
        goto label_2ff648;
    }
    ctx->pc = 0x2FF640u;
    {
        const bool branch_taken_0x2ff640 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF640u;
        // 0x2ff644: 0x8c91003c  lw          $s1, 0x3C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff640) {
            ctx->pc = 0x2FF6B0u;
            goto label_2ff6b0;
        }
    }
    ctx->pc = 0x2FF648u;
label_2ff648:
    // 0x2ff648: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ff648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ff64c:
    // 0x2ff64c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ff64cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ff650:
    // 0x2ff650: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ff650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ff654:
    // 0x2ff654: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ff654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ff658:
    // 0x2ff658: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ff658u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ff65c:
    // 0x2ff65c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ff65cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ff660:
    // 0x2ff660: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2ff660u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2ff664:
    // 0x2ff664: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ff664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ff668:
    // 0x2ff668: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ff668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ff66c:
    // 0x2ff66c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ff66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ff670:
    // 0x2ff670: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ff670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ff674:
    // 0x2ff674: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ff678:
    if (ctx->pc == 0x2FF678u) {
        ctx->pc = 0x2FF678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF674u;
        // 0x2ff678: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF67Cu;
        goto label_2ff67c;
    }
    ctx->pc = 0x2FF674u;
    {
        const bool branch_taken_0x2ff674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff674) {
            ctx->pc = 0x2FF678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF674u;
            // 0x2ff678: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF690u;
            goto label_2ff690;
        }
    }
    ctx->pc = 0x2FF67Cu;
label_2ff67c:
    // 0x2ff67c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ff67cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ff680:
    // 0x2ff680: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ff680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ff684:
    // 0x2ff684: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ff684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ff688:
    // 0x2ff688: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ff68c:
    if (ctx->pc == 0x2FF68Cu) {
        ctx->pc = 0x2FF68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF688u;
        // 0x2ff68c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF690u;
        goto label_2ff690;
    }
    ctx->pc = 0x2FF688u;
    {
        const bool branch_taken_0x2ff688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF688u;
        // 0x2ff68c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff688) {
            ctx->pc = 0x2FF6A4u;
            goto label_2ff6a4;
        }
    }
    ctx->pc = 0x2FF690u;
label_2ff690:
    // 0x2ff690: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ff690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ff694:
    // 0x2ff694: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ff694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ff698:
    // 0x2ff698: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ff698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ff69c:
    // 0x2ff69c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ff69cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ff6a0:
    // 0x2ff6a0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ff6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ff6a4:
    // 0x2ff6a4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff6a8:
    // 0x2ff6a8: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ff6ac:
    if (ctx->pc == 0x2FF6ACu) {
        ctx->pc = 0x2FF6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF6A8u;
        // 0x2ff6ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF6B0u;
        goto label_2ff6b0;
    }
    ctx->pc = 0x2FF6A8u;
    {
        const bool branch_taken_0x2ff6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF6A8u;
        // 0x2ff6ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff6a8) {
            ctx->pc = 0x2FF6E4u;
            goto label_2ff6e4;
        }
    }
    ctx->pc = 0x2FF6B0u;
label_2ff6b0:
    // 0x2ff6b0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ff6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ff6b4:
    // 0x2ff6b4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ff6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ff6b8:
    // 0x2ff6b8: 0x40f809  jalr        $v0
label_2ff6bc:
    if (ctx->pc == 0x2FF6BCu) {
        ctx->pc = 0x2FF6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF6B8u;
        // 0x2ff6bc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF6C0u;
        goto label_2ff6c0;
    }
    ctx->pc = 0x2FF6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FF6C0u);
        ctx->pc = 0x2FF6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF6B8u;
        // 0x2ff6bc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF6B8u, 0x2FF6C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FF6C0u;
label_2ff6c0:
    // 0x2ff6c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ff6c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ff6c4:
    // 0x2ff6c4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ff6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ff6c8:
    // 0x2ff6c8: 0xc0ca318  jal         func_328C60
label_2ff6cc:
    if (ctx->pc == 0x2FF6CCu) {
        ctx->pc = 0x2FF6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF6C8u;
        // 0x2ff6cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF6D0u;
        goto label_2ff6d0;
    }
    ctx->pc = 0x2FF6C8u;
    SET_GPR_U32(ctx, 31, 0x2FF6D0u);
    ctx->pc = 0x2FF6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF6C8u;
    // 0x2ff6cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FF6C8u, 0x2FF6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF6D0u;
label_2ff6d0:
    // 0x2ff6d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ff6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ff6d4:
    // 0x2ff6d4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff6d8:
    // 0x2ff6d8: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ff6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ff6dc:
    // 0x2ff6dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ff6dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ff6e0:
    // 0x2ff6e0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ff6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ff6e4:
    // 0x2ff6e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ff6e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ff6e8:
    // 0x2ff6e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff6e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ff6ec:
    // 0x2ff6ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ff6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ff6f0:
    // 0x2ff6f0: 0x3e00008  jr          $ra
label_2ff6f4:
    if (ctx->pc == 0x2FF6F4u) {
        ctx->pc = 0x2FF6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF6F0u;
        // 0x2ff6f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF6F8u;
        goto label_fallthrough_0x2ff6f0;
    }
    ctx->pc = 0x2FF6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF6F0u;
        // 0x2ff6f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ff6f0:
    ctx->pc = 0x2FF6F8u;
}
