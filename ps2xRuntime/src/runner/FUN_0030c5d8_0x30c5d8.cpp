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

// Function: FUN_0030c5d8
// Address: 0x30c5d8 - 0x30c6e0
void FUN_0030c5d8_0x30c5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030c5d8_0x30c5d8");
#endif

    switch (ctx->pc) {
        case 0x30c5d8u: goto label_30c5d8;
        case 0x30c5dcu: goto label_30c5dc;
        case 0x30c5e0u: goto label_30c5e0;
        case 0x30c5e4u: goto label_30c5e4;
        case 0x30c5e8u: goto label_30c5e8;
        case 0x30c5ecu: goto label_30c5ec;
        case 0x30c5f0u: goto label_30c5f0;
        case 0x30c5f4u: goto label_30c5f4;
        case 0x30c5f8u: goto label_30c5f8;
        case 0x30c5fcu: goto label_30c5fc;
        case 0x30c600u: goto label_30c600;
        case 0x30c604u: goto label_30c604;
        case 0x30c608u: goto label_30c608;
        case 0x30c60cu: goto label_30c60c;
        case 0x30c610u: goto label_30c610;
        case 0x30c614u: goto label_30c614;
        case 0x30c618u: goto label_30c618;
        case 0x30c61cu: goto label_30c61c;
        case 0x30c620u: goto label_30c620;
        case 0x30c624u: goto label_30c624;
        case 0x30c628u: goto label_30c628;
        case 0x30c62cu: goto label_30c62c;
        case 0x30c630u: goto label_30c630;
        case 0x30c634u: goto label_30c634;
        case 0x30c638u: goto label_30c638;
        case 0x30c63cu: goto label_30c63c;
        case 0x30c640u: goto label_30c640;
        case 0x30c644u: goto label_30c644;
        case 0x30c648u: goto label_30c648;
        case 0x30c64cu: goto label_30c64c;
        case 0x30c650u: goto label_30c650;
        case 0x30c654u: goto label_30c654;
        case 0x30c658u: goto label_30c658;
        case 0x30c65cu: goto label_30c65c;
        case 0x30c660u: goto label_30c660;
        case 0x30c664u: goto label_30c664;
        case 0x30c668u: goto label_30c668;
        case 0x30c66cu: goto label_30c66c;
        case 0x30c670u: goto label_30c670;
        case 0x30c674u: goto label_30c674;
        case 0x30c678u: goto label_30c678;
        case 0x30c67cu: goto label_30c67c;
        case 0x30c680u: goto label_30c680;
        case 0x30c684u: goto label_30c684;
        case 0x30c688u: goto label_30c688;
        case 0x30c68cu: goto label_30c68c;
        case 0x30c690u: goto label_30c690;
        case 0x30c694u: goto label_30c694;
        case 0x30c698u: goto label_30c698;
        case 0x30c69cu: goto label_30c69c;
        case 0x30c6a0u: goto label_30c6a0;
        case 0x30c6a4u: goto label_30c6a4;
        case 0x30c6a8u: goto label_30c6a8;
        case 0x30c6acu: goto label_30c6ac;
        case 0x30c6b0u: goto label_30c6b0;
        case 0x30c6b4u: goto label_30c6b4;
        case 0x30c6b8u: goto label_30c6b8;
        case 0x30c6bcu: goto label_30c6bc;
        case 0x30c6c0u: goto label_30c6c0;
        case 0x30c6c4u: goto label_30c6c4;
        case 0x30c6c8u: goto label_30c6c8;
        case 0x30c6ccu: goto label_30c6cc;
        case 0x30c6d0u: goto label_30c6d0;
        case 0x30c6d4u: goto label_30c6d4;
        case 0x30c6d8u: goto label_30c6d8;
        case 0x30c6dcu: goto label_30c6dc;
        default: break;
    }

    ctx->pc = 0x30c5d8u;

label_30c5d8:
    // 0x30c5d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c5dc:
    // 0x30c5dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c5e0:
    // 0x30c5e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c5e4:
    // 0x30c5e4: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c5e8:
    if (ctx->pc == 0x30C5E8u) {
        ctx->pc = 0x30C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5E4u;
        // 0x30c5e8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C5ECu;
        goto label_30c5ec;
    }
    ctx->pc = 0x30C5E4u;
    {
        const bool branch_taken_0x30c5e4 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5E4u;
        // 0x30c5e8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c5e4) {
            ctx->pc = 0x30C5F8u;
            goto label_30c5f8;
        }
    }
    ctx->pc = 0x30C5ECu;
label_30c5ec:
    // 0x30c5ec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c5f0:
    // 0x30c5f0: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c5f4:
    if (ctx->pc == 0x30C5F4u) {
        ctx->pc = 0x30C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5F0u;
        // 0x30c5f4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C5F8u;
        goto label_30c5f8;
    }
    ctx->pc = 0x30C5F0u;
    {
        const bool branch_taken_0x30c5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5F0u;
        // 0x30c5f4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c5f0) {
            ctx->pc = 0x30C6CCu;
            goto label_30c6cc;
        }
    }
    ctx->pc = 0x30C5F8u;
label_30c5f8:
    // 0x30c5f8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c5fc:
    // 0x30c5fc: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c600:
    // 0x30c600: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c604:
    // 0x30c604: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c608:
    // 0x30c608: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c608u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c60c:
    // 0x30c60c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c610:
    // 0x30c610: 0xc0c5bba  jal         func_316EE8
label_30c614:
    if (ctx->pc == 0x30C614u) {
        ctx->pc = 0x30C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C610u;
        // 0x30c614: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C618u;
        goto label_30c618;
    }
    ctx->pc = 0x30C610u;
    SET_GPR_U32(ctx, 31, 0x30C618u);
    ctx->pc = 0x30C614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C610u;
    // 0x30c614: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C610u, 0x30C618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C618u;
label_30c618:
    // 0x30c618: 0xc1e1f80  jal         func_787E00
label_30c61c:
    if (ctx->pc == 0x30C61Cu) {
        ctx->pc = 0x30C61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C618u;
        // 0x30c61c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C620u;
        goto label_30c620;
    }
    ctx->pc = 0x30C618u;
    SET_GPR_U32(ctx, 31, 0x30C620u);
    ctx->pc = 0x30C61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C618u;
    // 0x30c61c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x30C618u, 0x30C620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C620u;
label_30c620:
    // 0x30c620: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c620u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c624:
    // 0x30c624: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c624u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c628:
    // 0x30c628: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c62c:
    if (ctx->pc == 0x30C62Cu) {
        ctx->pc = 0x30C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C628u;
        // 0x30c62c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C630u;
        goto label_30c630;
    }
    ctx->pc = 0x30C628u;
    {
        const bool branch_taken_0x30c628 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C628u;
        // 0x30c62c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c628) {
            ctx->pc = 0x30C698u;
            goto label_30c698;
        }
    }
    ctx->pc = 0x30C630u;
label_30c630:
    // 0x30c630: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c634:
    // 0x30c634: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c638:
    // 0x30c638: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c63c:
    // 0x30c63c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c63cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c640:
    // 0x30c640: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c644:
    // 0x30c644: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c648:
    // 0x30c648: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c648u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c64c:
    // 0x30c64c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c64cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c650:
    // 0x30c650: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c654:
    // 0x30c654: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c658:
    // 0x30c658: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c65c:
    // 0x30c65c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c660:
    if (ctx->pc == 0x30C660u) {
        ctx->pc = 0x30C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C65Cu;
        // 0x30c660: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C664u;
        goto label_30c664;
    }
    ctx->pc = 0x30C65Cu;
    {
        const bool branch_taken_0x30c65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c65c) {
            ctx->pc = 0x30C660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C65Cu;
            // 0x30c660: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C678u;
            goto label_30c678;
        }
    }
    ctx->pc = 0x30C664u;
label_30c664:
    // 0x30c664: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c668:
    // 0x30c668: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c66c:
    // 0x30c66c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c670:
    // 0x30c670: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c674:
    if (ctx->pc == 0x30C674u) {
        ctx->pc = 0x30C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C670u;
        // 0x30c674: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C678u;
        goto label_30c678;
    }
    ctx->pc = 0x30C670u;
    {
        const bool branch_taken_0x30c670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C670u;
        // 0x30c674: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c670) {
            ctx->pc = 0x30C68Cu;
            goto label_30c68c;
        }
    }
    ctx->pc = 0x30C678u;
label_30c678:
    // 0x30c678: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c67c:
    // 0x30c67c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c680:
    // 0x30c680: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c684:
    // 0x30c684: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c684u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c688:
    // 0x30c688: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c688u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c68c:
    // 0x30c68c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c68cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c690:
    // 0x30c690: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c694:
    if (ctx->pc == 0x30C694u) {
        ctx->pc = 0x30C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C690u;
        // 0x30c694: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C698u;
        goto label_30c698;
    }
    ctx->pc = 0x30C690u;
    {
        const bool branch_taken_0x30c690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C690u;
        // 0x30c694: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c690) {
            ctx->pc = 0x30C6CCu;
            goto label_30c6cc;
        }
    }
    ctx->pc = 0x30C698u;
label_30c698:
    // 0x30c698: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c69c:
    // 0x30c69c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c6a0:
    // 0x30c6a0: 0x40f809  jalr        $v0
label_30c6a4:
    if (ctx->pc == 0x30C6A4u) {
        ctx->pc = 0x30C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6A0u;
        // 0x30c6a4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C6A8u;
        goto label_30c6a8;
    }
    ctx->pc = 0x30C6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C6A8u);
        ctx->pc = 0x30C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6A0u;
        // 0x30c6a4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C6A0u, 0x30C6A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C6A8u;
label_30c6a8:
    // 0x30c6a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c6a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c6ac:
    // 0x30c6ac: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c6b0:
    // 0x30c6b0: 0xc0ca318  jal         func_328C60
label_30c6b4:
    if (ctx->pc == 0x30C6B4u) {
        ctx->pc = 0x30C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6B0u;
        // 0x30c6b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C6B8u;
        goto label_30c6b8;
    }
    ctx->pc = 0x30C6B0u;
    SET_GPR_U32(ctx, 31, 0x30C6B8u);
    ctx->pc = 0x30C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C6B0u;
    // 0x30c6b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C6B0u, 0x30C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C6B8u;
label_30c6b8:
    // 0x30c6b8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c6bc:
    // 0x30c6bc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c6bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c6c0:
    // 0x30c6c0: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c6c4:
    // 0x30c6c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c6c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c6c8:
    // 0x30c6c8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c6cc:
    // 0x30c6cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c6ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c6d0:
    // 0x30c6d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c6d4:
    // 0x30c6d4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c6d8:
    // 0x30c6d8: 0x3e00008  jr          $ra
label_30c6dc:
    if (ctx->pc == 0x30C6DCu) {
        ctx->pc = 0x30C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6D8u;
        // 0x30c6dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C6E0u;
        goto label_fallthrough_0x30c6d8;
    }
    ctx->pc = 0x30C6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C6D8u;
        // 0x30c6dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30c6d8:
    ctx->pc = 0x30C6E0u;
}
