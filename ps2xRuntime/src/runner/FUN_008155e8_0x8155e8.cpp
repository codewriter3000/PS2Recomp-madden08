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

// Function: FUN_008155e8
// Address: 0x8155e8 - 0x815758
void FUN_008155e8_0x8155e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008155e8_0x8155e8");
#endif

    switch (ctx->pc) {
        case 0x8155e8u: goto label_8155e8;
        case 0x8155ecu: goto label_8155ec;
        case 0x8155f0u: goto label_8155f0;
        case 0x8155f4u: goto label_8155f4;
        case 0x8155f8u: goto label_8155f8;
        case 0x8155fcu: goto label_8155fc;
        case 0x815600u: goto label_815600;
        case 0x815604u: goto label_815604;
        case 0x815608u: goto label_815608;
        case 0x81560cu: goto label_81560c;
        case 0x815610u: goto label_815610;
        case 0x815614u: goto label_815614;
        case 0x815618u: goto label_815618;
        case 0x81561cu: goto label_81561c;
        case 0x815620u: goto label_815620;
        case 0x815624u: goto label_815624;
        case 0x815628u: goto label_815628;
        case 0x81562cu: goto label_81562c;
        case 0x815630u: goto label_815630;
        case 0x815634u: goto label_815634;
        case 0x815638u: goto label_815638;
        case 0x81563cu: goto label_81563c;
        case 0x815640u: goto label_815640;
        case 0x815644u: goto label_815644;
        case 0x815648u: goto label_815648;
        case 0x81564cu: goto label_81564c;
        case 0x815650u: goto label_815650;
        case 0x815654u: goto label_815654;
        case 0x815658u: goto label_815658;
        case 0x81565cu: goto label_81565c;
        case 0x815660u: goto label_815660;
        case 0x815664u: goto label_815664;
        case 0x815668u: goto label_815668;
        case 0x81566cu: goto label_81566c;
        case 0x815670u: goto label_815670;
        case 0x815674u: goto label_815674;
        case 0x815678u: goto label_815678;
        case 0x81567cu: goto label_81567c;
        case 0x815680u: goto label_815680;
        case 0x815684u: goto label_815684;
        case 0x815688u: goto label_815688;
        case 0x81568cu: goto label_81568c;
        case 0x815690u: goto label_815690;
        case 0x815694u: goto label_815694;
        case 0x815698u: goto label_815698;
        case 0x81569cu: goto label_81569c;
        case 0x8156a0u: goto label_8156a0;
        case 0x8156a4u: goto label_8156a4;
        case 0x8156a8u: goto label_8156a8;
        case 0x8156acu: goto label_8156ac;
        case 0x8156b0u: goto label_8156b0;
        case 0x8156b4u: goto label_8156b4;
        case 0x8156b8u: goto label_8156b8;
        case 0x8156bcu: goto label_8156bc;
        case 0x8156c0u: goto label_8156c0;
        case 0x8156c4u: goto label_8156c4;
        case 0x8156c8u: goto label_8156c8;
        case 0x8156ccu: goto label_8156cc;
        case 0x8156d0u: goto label_8156d0;
        case 0x8156d4u: goto label_8156d4;
        case 0x8156d8u: goto label_8156d8;
        case 0x8156dcu: goto label_8156dc;
        case 0x8156e0u: goto label_8156e0;
        case 0x8156e4u: goto label_8156e4;
        case 0x8156e8u: goto label_8156e8;
        case 0x8156ecu: goto label_8156ec;
        case 0x8156f0u: goto label_8156f0;
        case 0x8156f4u: goto label_8156f4;
        case 0x8156f8u: goto label_8156f8;
        case 0x8156fcu: goto label_8156fc;
        case 0x815700u: goto label_815700;
        case 0x815704u: goto label_815704;
        case 0x815708u: goto label_815708;
        case 0x81570cu: goto label_81570c;
        case 0x815710u: goto label_815710;
        case 0x815714u: goto label_815714;
        case 0x815718u: goto label_815718;
        case 0x81571cu: goto label_81571c;
        case 0x815720u: goto label_815720;
        case 0x815724u: goto label_815724;
        case 0x815728u: goto label_815728;
        case 0x81572cu: goto label_81572c;
        case 0x815730u: goto label_815730;
        case 0x815734u: goto label_815734;
        case 0x815738u: goto label_815738;
        case 0x81573cu: goto label_81573c;
        case 0x815740u: goto label_815740;
        case 0x815744u: goto label_815744;
        case 0x815748u: goto label_815748;
        case 0x81574cu: goto label_81574c;
        case 0x815750u: goto label_815750;
        case 0x815754u: goto label_815754;
        default: break;
    }

    ctx->pc = 0x8155e8u;

label_8155e8:
    // 0x8155e8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8155e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_8155ec:
    // 0x8155ec: 0x24c20060  addiu       $v0, $a2, 0x60
    ctx->pc = 0x8155ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
label_8155f0:
    // 0x8155f0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x8155f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_8155f4:
    // 0x8155f4: 0xa5100b  movn        $v0, $a1, $a1
    ctx->pc = 0x8155f4u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_8155f8:
    // 0x8155f8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x8155f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_8155fc:
    // 0x8155fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8155fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_815600:
    // 0x815600: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x815600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
label_815604:
    // 0x815604: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x815604u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_815608:
    // 0x815608: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x815608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_81560c:
    // 0x81560c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x81560cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_815610:
    // 0x815610: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x815610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_815614:
    // 0x815614: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x815614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_815618:
    // 0x815618: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x815618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_81561c:
    // 0x81561c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x81561cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_815620:
    // 0x815620: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x815620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_815624:
    // 0x815624: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x815624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_815628:
    // 0x815628: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x815628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_81562c:
    // 0x81562c: 0x10e00032  beqz        $a3, . + 4 + (0x32 << 2)
label_815630:
    if (ctx->pc == 0x815630u) {
        ctx->pc = 0x815630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81562Cu;
        // 0x815630: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x815634u;
        goto label_815634;
    }
    ctx->pc = 0x81562Cu;
    {
        const bool branch_taken_0x81562c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x815630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81562Cu;
        // 0x815630: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81562c) {
            ctx->pc = 0x8156F8u;
            goto label_8156f8;
        }
    }
    ctx->pc = 0x815634u;
label_815634:
    // 0x815634: 0x3c1effff  lui         $fp, 0xFFFF
    ctx->pc = 0x815634u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)65535 << 16));
label_815638:
    // 0x815638: 0x24d30068  addiu       $s3, $a2, 0x68
    ctx->pc = 0x815638u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), 104));
label_81563c:
    // 0x81563c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x81563cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_815640:
    // 0x815640: 0x37defffe  ori         $fp, $fp, 0xFFFE
    ctx->pc = 0x815640u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)65534);
label_815644:
    // 0x815644: 0x260b02d  daddu       $s6, $s3, $zero
    ctx->pc = 0x815644u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_815648:
    // 0x815648: 0x24d50004  addiu       $s5, $a2, 0x4
    ctx->pc = 0x815648u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_81564c:
    // 0x81564c: 0x0  nop
    ctx->pc = 0x81564cu;
    // NOP
label_815650:
    // 0x815650: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x815650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_815654:
    // 0x815654: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_815658:
    if (ctx->pc == 0x815658u) {
        ctx->pc = 0x815658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815654u;
        // 0x815658: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81565Cu;
        goto label_81565c;
    }
    ctx->pc = 0x815654u;
    {
        const bool branch_taken_0x815654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x815658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815654u;
        // 0x815658: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815654) {
            ctx->pc = 0x8156D0u;
            goto label_8156d0;
        }
    }
    ctx->pc = 0x81565Cu;
label_81565c:
    // 0x81565c: 0xc2054f8  jal         func_8153E0
label_815660:
    if (ctx->pc == 0x815660u) {
        ctx->pc = 0x815660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81565Cu;
        // 0x815660: 0x148880  sll         $s1, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x815664u;
        goto label_815664;
    }
    ctx->pc = 0x81565Cu;
    SET_GPR_U32(ctx, 31, 0x815664u);
    ctx->pc = 0x815660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81565Cu;
    // 0x815660: 0x148880  sll         $s1, $s4, 2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8153E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8153E0u, 0x81565Cu, 0x815664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815664u;
label_815664:
    // 0x815664: 0x26170004  addiu       $s7, $s0, 0x4
    ctx->pc = 0x815664u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_815668:
    // 0x815668: 0x8e0400c8  lw          $a0, 0xC8($s0)
    ctx->pc = 0x815668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
label_81566c:
    // 0x81566c: 0xc204cda  jal         func_813368
label_815670:
    if (ctx->pc == 0x815670u) {
        ctx->pc = 0x815670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81566Cu;
        // 0x815670: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x815674u;
        goto label_815674;
    }
    ctx->pc = 0x81566Cu;
    SET_GPR_U32(ctx, 31, 0x815674u);
    ctx->pc = 0x815670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81566Cu;
    // 0x815670: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813368u, 0x81566Cu, 0x815674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815674u;
label_815674:
    // 0x815674: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
label_815678:
    if (ctx->pc == 0x815678u) {
        ctx->pc = 0x815678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815674u;
        // 0x815678: 0x2d11021  addu        $v0, $s6, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81567Cu;
        goto label_81567c;
    }
    ctx->pc = 0x815674u;
    {
        const bool branch_taken_0x815674 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x815678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815674u;
        // 0x815678: 0x2d11021  addu        $v0, $s6, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815674) {
            ctx->pc = 0x815698u;
            goto label_815698;
        }
    }
    ctx->pc = 0x81567Cu;
label_81567c:
    // 0x81567c: 0x2b11821  addu        $v1, $s5, $s1
    ctx->pc = 0x81567cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
label_815680:
    // 0x815680: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x815680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_815684:
    // 0x815684: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x815684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_815688:
    // 0x815688: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_81568c:
    if (ctx->pc == 0x81568Cu) {
        ctx->pc = 0x81568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815688u;
        // 0x81568c: 0x2711021  addu        $v0, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x815690u;
        goto label_815690;
    }
    ctx->pc = 0x815688u;
    {
        const bool branch_taken_0x815688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815688u;
        // 0x81568c: 0x2711021  addu        $v0, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815688) {
            ctx->pc = 0x8156D0u;
            goto label_8156d0;
        }
    }
    ctx->pc = 0x815690u;
label_815690:
    // 0x815690: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x815690u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_815694:
    // 0x815694: 0x2d11021  addu        $v0, $s6, $s1
    ctx->pc = 0x815694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
label_815698:
    // 0x815698: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x815698u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_81569c:
    // 0x81569c: 0x8e0200bc  lw          $v0, 0xBC($s0)
    ctx->pc = 0x81569cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
label_8156a0:
    // 0x8156a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_8156a4:
    if (ctx->pc == 0x8156A4u) {
        ctx->pc = 0x8156A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8156A0u;
        // 0x8156a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8156A8u;
        goto label_8156a8;
    }
    ctx->pc = 0x8156A0u;
    {
        const bool branch_taken_0x8156a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8156A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8156A0u;
        // 0x8156a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8156a0) {
            ctx->pc = 0x8156C0u;
            goto label_8156c0;
        }
    }
    ctx->pc = 0x8156A8u;
label_8156a8:
    // 0x8156a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x8156a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_8156ac:
    // 0x8156ac: 0x40f809  jalr        $v0
label_8156b0:
    if (ctx->pc == 0x8156B0u) {
        ctx->pc = 0x8156B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8156ACu;
        // 0x8156b0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8156B4u;
        goto label_8156b4;
    }
    ctx->pc = 0x8156ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x8156B4u);
        ctx->pc = 0x8156B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8156ACu;
        // 0x8156b0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8156ACu, 0x8156B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8156B4u;
label_8156b4:
    // 0x8156b4: 0xc1ecc82  jal         func_7B3208
label_8156b8:
    if (ctx->pc == 0x8156B8u) {
        ctx->pc = 0x8156B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8156B4u;
        // 0x8156b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8156BCu;
        goto label_8156bc;
    }
    ctx->pc = 0x8156B4u;
    SET_GPR_U32(ctx, 31, 0x8156BCu);
    ctx->pc = 0x8156B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8156B4u;
    // 0x8156b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3208u, 0x8156B4u, 0x8156BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8156BCu;
label_8156bc:
    // 0x8156bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x8156bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8156c0:
    // 0x8156c0: 0x2f11821  addu        $v1, $s7, $s1
    ctx->pc = 0x8156c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
label_8156c4:
    // 0x8156c4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8156c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_8156c8:
    // 0x8156c8: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x8156c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
label_8156cc:
    // 0x8156cc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x8156ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_8156d0:
    // 0x8156d0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x8156d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_8156d4:
    // 0x8156d4: 0x26d600d4  addiu       $s6, $s6, 0xD4
    ctx->pc = 0x8156d4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 212));
label_8156d8:
    // 0x8156d8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x8156d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_8156dc:
    // 0x8156dc: 0x267300d4  addiu       $s3, $s3, 0xD4
    ctx->pc = 0x8156dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 212));
label_8156e0:
    // 0x8156e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8156e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_8156e4:
    // 0x8156e4: 0x26b500d4  addiu       $s5, $s5, 0xD4
    ctx->pc = 0x8156e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 212));
label_8156e8:
    // 0x8156e8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x8156e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_8156ec:
    // 0x8156ec: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x8156ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_8156f0:
    // 0x8156f0: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
label_8156f4:
    if (ctx->pc == 0x8156F4u) {
        ctx->pc = 0x8156F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8156F0u;
        // 0x8156f4: 0x261000d4  addiu       $s0, $s0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8156F8u;
        goto label_8156f8;
    }
    ctx->pc = 0x8156F0u;
    {
        const bool branch_taken_0x8156f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8156F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8156F0u;
        // 0x8156f4: 0x261000d4  addiu       $s0, $s0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8156f0) {
            ctx->pc = 0x815650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_815650;
        }
    }
    ctx->pc = 0x8156F8u;
label_8156f8:
    // 0x8156f8: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
label_8156fc:
    if (ctx->pc == 0x8156FCu) {
        ctx->pc = 0x8156FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8156F8u;
        // 0x8156fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x815700u;
        goto label_815700;
    }
    ctx->pc = 0x8156F8u;
    {
        const bool branch_taken_0x8156f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x8156FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8156F8u;
        // 0x8156fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8156f8) {
            ctx->pc = 0x815708u;
            goto label_815708;
        }
    }
    ctx->pc = 0x815700u;
label_815700:
    // 0x815700: 0x10000009  b           . + 4 + (0x9 << 2)
label_815704:
    if (ctx->pc == 0x815704u) {
        ctx->pc = 0x815704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815700u;
        // 0x815704: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x815708u;
        goto label_815708;
    }
    ctx->pc = 0x815700u;
    {
        const bool branch_taken_0x815700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x815704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815700u;
        // 0x815704: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815700) {
            ctx->pc = 0x815728u;
            goto label_815728;
        }
    }
    ctx->pc = 0x815708u;
label_815708:
    // 0x815708: 0xc1ecc56  jal         func_7B3158
label_81570c:
    if (ctx->pc == 0x81570Cu) {
        ctx->pc = 0x81570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815708u;
        // 0x81570c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x815710u;
        goto label_815710;
    }
    ctx->pc = 0x815708u;
    SET_GPR_U32(ctx, 31, 0x815710u);
    ctx->pc = 0x81570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815708u;
    // 0x81570c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3158u, 0x815708u, 0x815710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815710u;
label_815710:
    // 0x815710: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x815710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_815714:
    // 0x815714: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x815714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_815718:
    // 0x815718: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x815718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_81571c:
    // 0x81571c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x81571cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_815720:
    // 0x815720: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x815720u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_815724:
    // 0x815724: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x815724u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_815728:
    // 0x815728: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x815728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_81572c:
    // 0x81572c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x81572cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_815730:
    // 0x815730: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x815730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_815734:
    // 0x815734: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x815734u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_815738:
    // 0x815738: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x815738u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_81573c:
    // 0x81573c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x81573cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_815740:
    // 0x815740: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x815740u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_815744:
    // 0x815744: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x815744u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_815748:
    // 0x815748: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x815748u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_81574c:
    // 0x81574c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x81574cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_815750:
    // 0x815750: 0x3e00008  jr          $ra
label_815754:
    if (ctx->pc == 0x815754u) {
        ctx->pc = 0x815754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815750u;
        // 0x815754: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x815758u;
        goto label_fallthrough_0x815750;
    }
    ctx->pc = 0x815750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815750u;
        // 0x815754: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x815750:
    ctx->pc = 0x815758u;
}
