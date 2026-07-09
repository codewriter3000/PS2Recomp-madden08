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

// Function: FUN_0078f620
// Address: 0x78f620 - 0x78f7d8
void FUN_0078f620_0x78f620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078f620_0x78f620");
#endif

    switch (ctx->pc) {
        case 0x78f620u: goto label_78f620;
        case 0x78f624u: goto label_78f624;
        case 0x78f628u: goto label_78f628;
        case 0x78f62cu: goto label_78f62c;
        case 0x78f630u: goto label_78f630;
        case 0x78f634u: goto label_78f634;
        case 0x78f638u: goto label_78f638;
        case 0x78f63cu: goto label_78f63c;
        case 0x78f640u: goto label_78f640;
        case 0x78f644u: goto label_78f644;
        case 0x78f648u: goto label_78f648;
        case 0x78f64cu: goto label_78f64c;
        case 0x78f650u: goto label_78f650;
        case 0x78f654u: goto label_78f654;
        case 0x78f658u: goto label_78f658;
        case 0x78f65cu: goto label_78f65c;
        case 0x78f660u: goto label_78f660;
        case 0x78f664u: goto label_78f664;
        case 0x78f668u: goto label_78f668;
        case 0x78f66cu: goto label_78f66c;
        case 0x78f670u: goto label_78f670;
        case 0x78f674u: goto label_78f674;
        case 0x78f678u: goto label_78f678;
        case 0x78f67cu: goto label_78f67c;
        case 0x78f680u: goto label_78f680;
        case 0x78f684u: goto label_78f684;
        case 0x78f688u: goto label_78f688;
        case 0x78f68cu: goto label_78f68c;
        case 0x78f690u: goto label_78f690;
        case 0x78f694u: goto label_78f694;
        case 0x78f698u: goto label_78f698;
        case 0x78f69cu: goto label_78f69c;
        case 0x78f6a0u: goto label_78f6a0;
        case 0x78f6a4u: goto label_78f6a4;
        case 0x78f6a8u: goto label_78f6a8;
        case 0x78f6acu: goto label_78f6ac;
        case 0x78f6b0u: goto label_78f6b0;
        case 0x78f6b4u: goto label_78f6b4;
        case 0x78f6b8u: goto label_78f6b8;
        case 0x78f6bcu: goto label_78f6bc;
        case 0x78f6c0u: goto label_78f6c0;
        case 0x78f6c4u: goto label_78f6c4;
        case 0x78f6c8u: goto label_78f6c8;
        case 0x78f6ccu: goto label_78f6cc;
        case 0x78f6d0u: goto label_78f6d0;
        case 0x78f6d4u: goto label_78f6d4;
        case 0x78f6d8u: goto label_78f6d8;
        case 0x78f6dcu: goto label_78f6dc;
        case 0x78f6e0u: goto label_78f6e0;
        case 0x78f6e4u: goto label_78f6e4;
        case 0x78f6e8u: goto label_78f6e8;
        case 0x78f6ecu: goto label_78f6ec;
        case 0x78f6f0u: goto label_78f6f0;
        case 0x78f6f4u: goto label_78f6f4;
        case 0x78f6f8u: goto label_78f6f8;
        case 0x78f6fcu: goto label_78f6fc;
        case 0x78f700u: goto label_78f700;
        case 0x78f704u: goto label_78f704;
        case 0x78f708u: goto label_78f708;
        case 0x78f70cu: goto label_78f70c;
        case 0x78f710u: goto label_78f710;
        case 0x78f714u: goto label_78f714;
        case 0x78f718u: goto label_78f718;
        case 0x78f71cu: goto label_78f71c;
        case 0x78f720u: goto label_78f720;
        case 0x78f724u: goto label_78f724;
        case 0x78f728u: goto label_78f728;
        case 0x78f72cu: goto label_78f72c;
        case 0x78f730u: goto label_78f730;
        case 0x78f734u: goto label_78f734;
        case 0x78f738u: goto label_78f738;
        case 0x78f73cu: goto label_78f73c;
        case 0x78f740u: goto label_78f740;
        case 0x78f744u: goto label_78f744;
        case 0x78f748u: goto label_78f748;
        case 0x78f74cu: goto label_78f74c;
        case 0x78f750u: goto label_78f750;
        case 0x78f754u: goto label_78f754;
        case 0x78f758u: goto label_78f758;
        case 0x78f75cu: goto label_78f75c;
        case 0x78f760u: goto label_78f760;
        case 0x78f764u: goto label_78f764;
        case 0x78f768u: goto label_78f768;
        case 0x78f76cu: goto label_78f76c;
        case 0x78f770u: goto label_78f770;
        case 0x78f774u: goto label_78f774;
        case 0x78f778u: goto label_78f778;
        case 0x78f77cu: goto label_78f77c;
        case 0x78f780u: goto label_78f780;
        case 0x78f784u: goto label_78f784;
        case 0x78f788u: goto label_78f788;
        case 0x78f78cu: goto label_78f78c;
        case 0x78f790u: goto label_78f790;
        case 0x78f794u: goto label_78f794;
        case 0x78f798u: goto label_78f798;
        case 0x78f79cu: goto label_78f79c;
        case 0x78f7a0u: goto label_78f7a0;
        case 0x78f7a4u: goto label_78f7a4;
        case 0x78f7a8u: goto label_78f7a8;
        case 0x78f7acu: goto label_78f7ac;
        case 0x78f7b0u: goto label_78f7b0;
        case 0x78f7b4u: goto label_78f7b4;
        case 0x78f7b8u: goto label_78f7b8;
        case 0x78f7bcu: goto label_78f7bc;
        case 0x78f7c0u: goto label_78f7c0;
        case 0x78f7c4u: goto label_78f7c4;
        case 0x78f7c8u: goto label_78f7c8;
        case 0x78f7ccu: goto label_78f7cc;
        case 0x78f7d0u: goto label_78f7d0;
        case 0x78f7d4u: goto label_78f7d4;
        default: break;
    }

    ctx->pc = 0x78f620u;

label_78f620:
    // 0x78f620: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x78f620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_78f624:
    // 0x78f624: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78f624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_78f628:
    // 0x78f628: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x78f628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_78f62c:
    // 0x78f62c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x78f62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_78f630:
    // 0x78f630: 0x3c150094  lui         $s5, 0x94
    ctx->pc = 0x78f630u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)148 << 16));
label_78f634:
    // 0x78f634: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x78f634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_78f638:
    // 0x78f638: 0x26b15600  addiu       $s1, $s5, 0x5600
    ctx->pc = 0x78f638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
label_78f63c:
    // 0x78f63c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x78f63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_78f640:
    // 0x78f640: 0x245301f8  addiu       $s3, $v0, 0x1F8
    ctx->pc = 0x78f640u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
label_78f644:
    // 0x78f644: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x78f644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_78f648:
    // 0x78f648: 0x3c140094  lui         $s4, 0x94
    ctx->pc = 0x78f648u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)148 << 16));
label_78f64c:
    // 0x78f64c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x78f64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_78f650:
    // 0x78f650: 0x3c160094  lui         $s6, 0x94
    ctx->pc = 0x78f650u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)148 << 16));
label_78f654:
    // 0x78f654: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x78f654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_78f658:
    // 0x78f658: 0x3c170089  lui         $s7, 0x89
    ctx->pc = 0x78f658u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
label_78f65c:
    // 0x78f65c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x78f65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_78f660:
    // 0x78f660: 0x3c1e0094  lui         $fp, 0x94
    ctx->pc = 0x78f660u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)148 << 16));
label_78f664:
    // 0x78f664: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x78f664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_78f668:
    // 0x78f668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78f668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78f66c:
    // 0x78f66c: 0x0  nop
    ctx->pc = 0x78f66cu;
    // NOP
label_78f670:
    // 0x78f670: 0xc207df8  jal         func_81F7E0
label_78f674:
    if (ctx->pc == 0x78F674u) {
        ctx->pc = 0x78F674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F670u;
        // 0x78f674: 0x8e241aa4  lw          $a0, 0x1AA4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6820)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F678u;
        goto label_78f678;
    }
    ctx->pc = 0x78F670u;
    SET_GPR_U32(ctx, 31, 0x78F678u);
    ctx->pc = 0x78F674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F670u;
    // 0x78f674: 0x8e241aa4  lw          $a0, 0x1AA4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6820)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x78F670u, 0x78F678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F678u;
label_78f678:
    // 0x78f678: 0x82231aad  lb          $v1, 0x1AAD($s1)
    ctx->pc = 0x78f678u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 6829)));
label_78f67c:
    // 0x78f67c: 0x1060fffc  beqz        $v1, . + 4 + (-0x4 << 2)
label_78f680:
    if (ctx->pc == 0x78F680u) {
        ctx->pc = 0x78F680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F67Cu;
        // 0x78f680: 0x8ee2b834  lw          $v0, -0x47CC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294948916)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F684u;
        goto label_78f684;
    }
    ctx->pc = 0x78F67Cu;
    {
        const bool branch_taken_0x78f67c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F67Cu;
        // 0x78f680: 0x8ee2b834  lw          $v0, -0x47CC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294948916)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f67c) {
            ctx->pc = 0x78F670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78f670;
        }
    }
    ctx->pc = 0x78F684u;
label_78f684:
    // 0x78f684: 0x40f809  jalr        $v0
label_78f688:
    if (ctx->pc == 0x78F688u) {
        ctx->pc = 0x78F68Cu;
        goto label_78f68c;
    }
    ctx->pc = 0x78F684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78F68Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F684u, 0x78F68Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F68Cu;
label_78f68c:
    // 0x78f68c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78f68cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_78f690:
    // 0x78f690: 0x247001f8  addiu       $s0, $v1, 0x1F8
    ctx->pc = 0x78f690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
label_78f694:
    // 0x78f694: 0x8e020228  lw          $v0, 0x228($s0)
    ctx->pc = 0x78f694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 552)));
label_78f698:
    // 0x78f698: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_78f69c:
    if (ctx->pc == 0x78F69Cu) {
        ctx->pc = 0x78F6A0u;
        goto label_78f6a0;
    }
    ctx->pc = 0x78F698u;
    {
        const bool branch_taken_0x78f698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f698) {
            ctx->pc = 0x78F6A8u;
            goto label_78f6a8;
        }
    }
    ctx->pc = 0x78F6A0u;
label_78f6a0:
    // 0x78f6a0: 0x40f809  jalr        $v0
label_78f6a4:
    if (ctx->pc == 0x78F6A4u) {
        ctx->pc = 0x78F6A8u;
        goto label_78f6a8;
    }
    ctx->pc = 0x78F6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78F6A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F6A0u, 0x78F6A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F6A8u;
label_78f6a8:
    // 0x78f6a8: 0xc1e2ca4  jal         func_78B290
label_78f6ac:
    if (ctx->pc == 0x78F6ACu) {
        ctx->pc = 0x78F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6A8u;
        // 0x78f6ac: 0x2404005e  addiu       $a0, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F6B0u;
        goto label_78f6b0;
    }
    ctx->pc = 0x78F6A8u;
    SET_GPR_U32(ctx, 31, 0x78F6B0u);
    ctx->pc = 0x78F6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F6A8u;
    // 0x78f6ac: 0x2404005e  addiu       $a0, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B290u, 0x78F6A8u, 0x78F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F6B0u;
label_78f6b0:
    // 0x78f6b0: 0x8e221aa8  lw          $v0, 0x1AA8($s1)
    ctx->pc = 0x78f6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6824)));
label_78f6b4:
    // 0x78f6b4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
label_78f6b8:
    if (ctx->pc == 0x78F6B8u) {
        ctx->pc = 0x78F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6B4u;
        // 0x78f6b8: 0x8e82546c  lw          $v0, 0x546C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F6BCu;
        goto label_78f6bc;
    }
    ctx->pc = 0x78F6B4u;
    {
        const bool branch_taken_0x78f6b4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x78F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6B4u;
        // 0x78f6b8: 0x8e82546c  lw          $v0, 0x546C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 21612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f6b4) {
            ctx->pc = 0x78F6C4u;
            goto label_78f6c4;
        }
    }
    ctx->pc = 0x78F6BCu;
label_78f6bc:
    // 0x78f6bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_78f6c0:
    // 0x78f6c0: 0xae82546c  sw          $v0, 0x546C($s4)
    ctx->pc = 0x78f6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 21612), GPR_U32(ctx, 2));
label_78f6c4:
    // 0x78f6c4: 0xc1e2c8c  jal         func_78B230
label_78f6c8:
    if (ctx->pc == 0x78F6C8u) {
        ctx->pc = 0x78F6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6C4u;
        // 0x78f6c8: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F6CCu;
        goto label_78f6cc;
    }
    ctx->pc = 0x78F6C4u;
    SET_GPR_U32(ctx, 31, 0x78F6CCu);
    ctx->pc = 0x78F6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F6C4u;
    // 0x78f6c8: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B230u, 0x78F6C4u, 0x78F6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F6CCu;
label_78f6cc:
    // 0x78f6cc: 0x26240800  addiu       $a0, $s1, 0x800
    ctx->pc = 0x78f6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2048));
label_78f6d0:
    // 0x78f6d0: 0x26250a40  addiu       $a1, $s1, 0xA40
    ctx->pc = 0x78f6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2624));
label_78f6d4:
    // 0x78f6d4: 0xc1e4b8a  jal         func_792E28
label_78f6d8:
    if (ctx->pc == 0x78F6D8u) {
        ctx->pc = 0x78F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6D4u;
        // 0x78f6d8: 0x24060240  addiu       $a2, $zero, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F6DCu;
        goto label_78f6dc;
    }
    ctx->pc = 0x78F6D4u;
    SET_GPR_U32(ctx, 31, 0x78F6DCu);
    ctx->pc = 0x78F6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F6D4u;
    // 0x78f6d8: 0x24060240  addiu       $a2, $zero, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x78F6D4u, 0x78F6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F6DCu;
label_78f6dc:
    // 0x78f6dc: 0xc1e3ba6  jal         func_78EE98
label_78f6e0:
    if (ctx->pc == 0x78F6E0u) {
        ctx->pc = 0x78F6E4u;
        goto label_78f6e4;
    }
    ctx->pc = 0x78F6DCu;
    SET_GPR_U32(ctx, 31, 0x78F6E4u);
    ctx->pc = 0x78EE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78EE98u, 0x78F6DCu, 0x78F6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F6E4u;
label_78f6e4:
    // 0x78f6e4: 0xc1e3926  jal         func_78E498
label_78f6e8:
    if (ctx->pc == 0x78F6E8u) {
        ctx->pc = 0x78F6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6E4u;
        // 0x78f6e8: 0x26c47290  addiu       $a0, $s6, 0x7290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 29328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F6ECu;
        goto label_78f6ec;
    }
    ctx->pc = 0x78F6E4u;
    SET_GPR_U32(ctx, 31, 0x78F6ECu);
    ctx->pc = 0x78F6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F6E4u;
    // 0x78f6e8: 0x26c47290  addiu       $a0, $s6, 0x7290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 29328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E498u, 0x78F6E4u, 0x78F6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F6ECu;
label_78f6ec:
    // 0x78f6ec: 0x96221aae  lhu         $v0, 0x1AAE($s1)
    ctx->pc = 0x78f6ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6830)));
label_78f6f0:
    // 0x78f6f0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_78f6f4:
    if (ctx->pc == 0x78F6F4u) {
        ctx->pc = 0x78F6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F6F0u;
        // 0x78f6f4: 0x86251ab0  lh          $a1, 0x1AB0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6832)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F6F8u;
        goto label_78f6f8;
    }
    ctx->pc = 0x78F6F0u;
    {
        const bool branch_taken_0x78f6f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f6f0) {
            ctx->pc = 0x78F6F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78F6F0u;
            // 0x78f6f4: 0x86251ab0  lh          $a1, 0x1AB0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6832)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78F704u;
            goto label_78f704;
        }
    }
    ctx->pc = 0x78F6F8u;
label_78f6f8:
    // 0x78f6f8: 0xc1e397e  jal         func_78E5F8
label_78f6fc:
    if (ctx->pc == 0x78F6FCu) {
        ctx->pc = 0x78F700u;
        goto label_78f700;
    }
    ctx->pc = 0x78F6F8u;
    SET_GPR_U32(ctx, 31, 0x78F700u);
    ctx->pc = 0x78E5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E5F8u, 0x78F6F8u, 0x78F700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F700u;
label_78f700:
    // 0x78f700: 0x86251ab0  lh          $a1, 0x1AB0($s1)
    ctx->pc = 0x78f700u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6832)));
label_78f704:
    // 0x78f704: 0xc1e62be  jal         func_798AF8
label_78f708:
    if (ctx->pc == 0x78F708u) {
        ctx->pc = 0x78F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F704u;
        // 0x78f708: 0x26241abc  addiu       $a0, $s1, 0x1ABC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6844));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F70Cu;
        goto label_78f70c;
    }
    ctx->pc = 0x78F704u;
    SET_GPR_U32(ctx, 31, 0x78F70Cu);
    ctx->pc = 0x78F708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F704u;
    // 0x78f708: 0x26241abc  addiu       $a0, $s1, 0x1ABC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6844));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798AF8u, 0x78F704u, 0x78F70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F70Cu;
label_78f70c:
    // 0x78f70c: 0x92020041  lbu         $v0, 0x41($s0)
    ctx->pc = 0x78f70cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 65)));
label_78f710:
    // 0x78f710: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x78f710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_78f714:
    // 0x78f714: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_78f718:
    if (ctx->pc == 0x78F718u) {
        ctx->pc = 0x78F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F714u;
        // 0x78f718: 0x8fc27188  lw          $v0, 0x7188($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 29064)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F71Cu;
        goto label_78f71c;
    }
    ctx->pc = 0x78F714u;
    {
        const bool branch_taken_0x78f714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F714u;
        // 0x78f718: 0x8fc27188  lw          $v0, 0x7188($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 29064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f714) {
            ctx->pc = 0x78F734u;
            goto label_78f734;
        }
    }
    ctx->pc = 0x78F71Cu;
label_78f71c:
    // 0x78f71c: 0x26241adc  addiu       $a0, $s1, 0x1ADC
    ctx->pc = 0x78f71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6876));
label_78f720:
    // 0x78f720: 0x8e251af4  lw          $a1, 0x1AF4($s1)
    ctx->pc = 0x78f720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6900)));
label_78f724:
    // 0x78f724: 0x40f809  jalr        $v0
label_78f728:
    if (ctx->pc == 0x78F728u) {
        ctx->pc = 0x78F728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F724u;
        // 0x78f728: 0x8e261afc  lw          $a2, 0x1AFC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6908)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F72Cu;
        goto label_78f72c;
    }
    ctx->pc = 0x78F724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78F72Cu);
        ctx->pc = 0x78F728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F724u;
        // 0x78f728: 0x8e261afc  lw          $a2, 0x1AFC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6908)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F724u, 0x78F72Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F72Cu;
label_78f72c:
    // 0x78f72c: 0x1000000b  b           . + 4 + (0xB << 2)
label_78f730:
    if (ctx->pc == 0x78F730u) {
        ctx->pc = 0x78F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F72Cu;
        // 0x78f730: 0x26b05600  addiu       $s0, $s5, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F734u;
        goto label_78f734;
    }
    ctx->pc = 0x78F72Cu;
    {
        const bool branch_taken_0x78f72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F72Cu;
        // 0x78f730: 0x26b05600  addiu       $s0, $s5, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f72c) {
            ctx->pc = 0x78F75Cu;
            goto label_78f75c;
        }
    }
    ctx->pc = 0x78F734u;
label_78f734:
    // 0x78f734: 0x9203003f  lbu         $v1, 0x3F($s0)
    ctx->pc = 0x78f734u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 63)));
label_78f738:
    // 0x78f738: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x78f738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78f73c:
    // 0x78f73c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_78f740:
    if (ctx->pc == 0x78F740u) {
        ctx->pc = 0x78F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F73Cu;
        // 0x78f740: 0x26b05600  addiu       $s0, $s5, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F744u;
        goto label_78f744;
    }
    ctx->pc = 0x78F73Cu;
    {
        const bool branch_taken_0x78f73c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F73Cu;
        // 0x78f740: 0x26b05600  addiu       $s0, $s5, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f73c) {
            ctx->pc = 0x78F75Cu;
            goto label_78f75c;
        }
    }
    ctx->pc = 0x78F744u;
label_78f744:
    // 0x78f744: 0x86261ab0  lh          $a2, 0x1AB0($s1)
    ctx->pc = 0x78f744u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6832)));
label_78f748:
    // 0x78f748: 0x8e241ac0  lw          $a0, 0x1AC0($s1)
    ctx->pc = 0x78f748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6848)));
label_78f74c:
    // 0x78f74c: 0x8e251abc  lw          $a1, 0x1ABC($s1)
    ctx->pc = 0x78f74cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6844)));
label_78f750:
    // 0x78f750: 0xc1e4b8a  jal         func_792E28
label_78f754:
    if (ctx->pc == 0x78F754u) {
        ctx->pc = 0x78F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F750u;
        // 0x78f754: 0x63040  sll         $a2, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F758u;
        goto label_78f758;
    }
    ctx->pc = 0x78F750u;
    SET_GPR_U32(ctx, 31, 0x78F758u);
    ctx->pc = 0x78F754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F750u;
    // 0x78f754: 0x63040  sll         $a2, $a2, 1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x78F750u, 0x78F758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F758u;
label_78f758:
    // 0x78f758: 0x26b05600  addiu       $s0, $s5, 0x5600
    ctx->pc = 0x78f758u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 22016));
label_78f75c:
    // 0x78f75c: 0x96021aae  lhu         $v0, 0x1AAE($s0)
    ctx->pc = 0x78f75cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6830)));
label_78f760:
    // 0x78f760: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_78f764:
    if (ctx->pc == 0x78F764u) {
        ctx->pc = 0x78F768u;
        goto label_78f768;
    }
    ctx->pc = 0x78F760u;
    {
        const bool branch_taken_0x78f760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f760) {
            ctx->pc = 0x78F770u;
            goto label_78f770;
        }
    }
    ctx->pc = 0x78F768u;
label_78f768:
    // 0x78f768: 0xc1e39a8  jal         func_78E6A0
label_78f76c:
    if (ctx->pc == 0x78F76Cu) {
        ctx->pc = 0x78F770u;
        goto label_78f770;
    }
    ctx->pc = 0x78F768u;
    SET_GPR_U32(ctx, 31, 0x78F770u);
    ctx->pc = 0x78E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E6A0u, 0x78F768u, 0x78F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F770u;
label_78f770:
    // 0x78f770: 0xc1e394e  jal         func_78E538
label_78f774:
    if (ctx->pc == 0x78F774u) {
        ctx->pc = 0x78F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F770u;
        // 0x78f774: 0x26447290  addiu       $a0, $s2, 0x7290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F778u;
        goto label_78f778;
    }
    ctx->pc = 0x78F770u;
    SET_GPR_U32(ctx, 31, 0x78F778u);
    ctx->pc = 0x78F774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F770u;
    // 0x78f774: 0x26447290  addiu       $a0, $s2, 0x7290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E538u, 0x78F770u, 0x78F778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F778u;
label_78f778:
    // 0x78f778: 0xc1e51dc  jal         func_794770
label_78f77c:
    if (ctx->pc == 0x78F77Cu) {
        ctx->pc = 0x78F780u;
        goto label_78f780;
    }
    ctx->pc = 0x78F778u;
    SET_GPR_U32(ctx, 31, 0x78F780u);
    ctx->pc = 0x794770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794770u, 0x78F778u, 0x78F780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F780u;
label_78f780:
    // 0x78f780: 0x8e650230  lw          $a1, 0x230($s3)
    ctx->pc = 0x78f780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 560)));
label_78f784:
    // 0x78f784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x78f784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78f788:
    // 0x78f788: 0x8e020cb4  lw          $v0, 0xCB4($s0)
    ctx->pc = 0x78f788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3252)));
label_78f78c:
    // 0x78f78c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x78f78cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_78f790:
    // 0x78f790: 0x8e030cb8  lw          $v1, 0xCB8($s0)
    ctx->pc = 0x78f790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3256)));
label_78f794:
    // 0x78f794: 0x8e620230  lw          $v0, 0x230($s3)
    ctx->pc = 0x78f794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 560)));
label_78f798:
    // 0x78f798: 0xc207e88  jal         func_81FA20
label_78f79c:
    if (ctx->pc == 0x78F79Cu) {
        ctx->pc = 0x78F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F798u;
        // 0x78f79c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F7A0u;
        goto label_78f7a0;
    }
    ctx->pc = 0x78F798u;
    SET_GPR_U32(ctx, 31, 0x78F7A0u);
    ctx->pc = 0x78F79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F798u;
    // 0x78f79c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x78F798u, 0x78F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F7A0u;
label_78f7a0:
    // 0x78f7a0: 0x26041b00  addiu       $a0, $s0, 0x1B00
    ctx->pc = 0x78f7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6912));
label_78f7a4:
    // 0x78f7a4: 0xc207ed8  jal         func_81FB60
label_78f7a8:
    if (ctx->pc == 0x78F7A8u) {
        ctx->pc = 0x78F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F7A4u;
        // 0x78f7a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F7ACu;
        goto label_78f7ac;
    }
    ctx->pc = 0x78F7A4u;
    SET_GPR_U32(ctx, 31, 0x78F7ACu);
    ctx->pc = 0x78F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F7A4u;
    // 0x78f7a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB60u, 0x78F7A4u, 0x78F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F7ACu;
label_78f7ac:
    // 0x78f7ac: 0x8e62022c  lw          $v0, 0x22C($s3)
    ctx->pc = 0x78f7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 556)));
label_78f7b0:
    // 0x78f7b0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_78f7b4:
    if (ctx->pc == 0x78F7B4u) {
        ctx->pc = 0x78F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F7B0u;
        // 0x78f7b4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78F7B8u;
        goto label_78f7b8;
    }
    ctx->pc = 0x78F7B0u;
    {
        const bool branch_taken_0x78f7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f7b0) {
            ctx->pc = 0x78F7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78F7B0u;
            // 0x78f7b4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78F7C4u;
            goto label_78f7c4;
        }
    }
    ctx->pc = 0x78F7B8u;
label_78f7b8:
    // 0x78f7b8: 0x40f809  jalr        $v0
label_78f7bc:
    if (ctx->pc == 0x78F7BCu) {
        ctx->pc = 0x78F7C0u;
        goto label_78f7c0;
    }
    ctx->pc = 0x78F7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78F7C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F7B8u, 0x78F7C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F7C0u;
label_78f7c0:
    // 0x78f7c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x78f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_78f7c4:
    // 0x78f7c4: 0x8c43b838  lw          $v1, -0x47C8($v0)
    ctx->pc = 0x78f7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948920)));
label_78f7c8:
    // 0x78f7c8: 0x60f809  jalr        $v1
label_78f7cc:
    if (ctx->pc == 0x78F7CCu) {
        ctx->pc = 0x78F7D0u;
        goto label_78f7d0;
    }
    ctx->pc = 0x78F7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x78F7D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F7C8u, 0x78F7D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78F7D0u;
label_78f7d0:
    // 0x78f7d0: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
label_78f7d4:
    if (ctx->pc == 0x78F7D4u) {
        ctx->pc = 0x78F7D8u;
        goto label_fallthrough_0x78f7d0;
    }
    ctx->pc = 0x78F7D0u;
    {
        const bool branch_taken_0x78f7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f7d0) {
            ctx->pc = 0x78F670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78f670;
        }
    }
label_fallthrough_0x78f7d0:
    ctx->pc = 0x78F7D8u;
}
