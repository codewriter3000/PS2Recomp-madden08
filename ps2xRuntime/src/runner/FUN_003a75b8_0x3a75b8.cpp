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

// Function: FUN_003a75b8
// Address: 0x3a75b8 - 0x3a76ac
void FUN_003a75b8_0x3a75b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a75b8_0x3a75b8");
#endif

    switch (ctx->pc) {
        case 0x3a75b8u: goto label_3a75b8;
        case 0x3a75bcu: goto label_3a75bc;
        case 0x3a75c0u: goto label_3a75c0;
        case 0x3a75c4u: goto label_3a75c4;
        case 0x3a75c8u: goto label_3a75c8;
        case 0x3a75ccu: goto label_3a75cc;
        case 0x3a75d0u: goto label_3a75d0;
        case 0x3a75d4u: goto label_3a75d4;
        case 0x3a75d8u: goto label_3a75d8;
        case 0x3a75dcu: goto label_3a75dc;
        case 0x3a75e0u: goto label_3a75e0;
        case 0x3a75e4u: goto label_3a75e4;
        case 0x3a75e8u: goto label_3a75e8;
        case 0x3a75ecu: goto label_3a75ec;
        case 0x3a75f0u: goto label_3a75f0;
        case 0x3a75f4u: goto label_3a75f4;
        case 0x3a75f8u: goto label_3a75f8;
        case 0x3a75fcu: goto label_3a75fc;
        case 0x3a7600u: goto label_3a7600;
        case 0x3a7604u: goto label_3a7604;
        case 0x3a7608u: goto label_3a7608;
        case 0x3a760cu: goto label_3a760c;
        case 0x3a7610u: goto label_3a7610;
        case 0x3a7614u: goto label_3a7614;
        case 0x3a7618u: goto label_3a7618;
        case 0x3a761cu: goto label_3a761c;
        case 0x3a7620u: goto label_3a7620;
        case 0x3a7624u: goto label_3a7624;
        case 0x3a7628u: goto label_3a7628;
        case 0x3a762cu: goto label_3a762c;
        case 0x3a7630u: goto label_3a7630;
        case 0x3a7634u: goto label_3a7634;
        case 0x3a7638u: goto label_3a7638;
        case 0x3a763cu: goto label_3a763c;
        case 0x3a7640u: goto label_3a7640;
        case 0x3a7644u: goto label_3a7644;
        case 0x3a7648u: goto label_3a7648;
        case 0x3a764cu: goto label_3a764c;
        case 0x3a7650u: goto label_3a7650;
        case 0x3a7654u: goto label_3a7654;
        case 0x3a7658u: goto label_3a7658;
        case 0x3a765cu: goto label_3a765c;
        case 0x3a7660u: goto label_3a7660;
        case 0x3a7664u: goto label_3a7664;
        case 0x3a7668u: goto label_3a7668;
        case 0x3a766cu: goto label_3a766c;
        case 0x3a7670u: goto label_3a7670;
        case 0x3a7674u: goto label_3a7674;
        case 0x3a7678u: goto label_3a7678;
        case 0x3a767cu: goto label_3a767c;
        case 0x3a7680u: goto label_3a7680;
        case 0x3a7684u: goto label_3a7684;
        case 0x3a7688u: goto label_3a7688;
        case 0x3a768cu: goto label_3a768c;
        case 0x3a7690u: goto label_3a7690;
        case 0x3a7694u: goto label_3a7694;
        case 0x3a7698u: goto label_3a7698;
        case 0x3a769cu: goto label_3a769c;
        case 0x3a76a0u: goto label_3a76a0;
        case 0x3a76a4u: goto label_3a76a4;
        case 0x3a76a8u: goto label_3a76a8;
        default: break;
    }

    ctx->pc = 0x3a75b8u;

label_3a75b8:
    // 0x3a75b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3a75b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_3a75bc:
    // 0x3a75bc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3a75bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_3a75c0:
    // 0x3a75c0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3a75c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_3a75c4:
    // 0x3a75c4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x3a75c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a75c8:
    // 0x3a75c8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3a75c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_3a75cc:
    // 0x3a75cc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3a75ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a75d0:
    // 0x3a75d0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3a75d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_3a75d4:
    // 0x3a75d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3a75d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a75d8:
    // 0x3a75d8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3a75d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_3a75dc:
    // 0x3a75dc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3a75dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_3a75e0:
    // 0x3a75e0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3a75e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3a75e4:
    // 0x3a75e4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3a75e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_3a75e8:
    // 0x3a75e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3a75e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3a75ec:
    // 0x3a75ec: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3a75ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3a75f0:
    // 0x3a75f0: 0xc0e71bc  jal         func_39C6F0
label_3a75f4:
    if (ctx->pc == 0x3A75F4u) {
        ctx->pc = 0x3A75F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A75F0u;
        // 0x3a75f4: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A75F8u;
        goto label_3a75f8;
    }
    ctx->pc = 0x3A75F0u;
    SET_GPR_U32(ctx, 31, 0x3A75F8u);
    ctx->pc = 0x3A75F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A75F0u;
    // 0x3a75f4: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C6F0u, 0x3A75F0u, 0x3A75F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A75F8u;
label_3a75f8:
    // 0x3a75f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a75f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a75fc:
    // 0x3a75fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3a75fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a7600:
    // 0x3a7600: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3a7600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3a7604:
    // 0x3a7604: 0x26540018  addiu       $s4, $s2, 0x18
    ctx->pc = 0x3a7604u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_3a7608:
    // 0x3a7608: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3a7608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3a760c:
    // 0x3a760c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3a760cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3a7610:
    // 0x3a7610: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3a7610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3a7614:
    // 0x3a7614: 0x40f809  jalr        $v0
label_3a7618:
    if (ctx->pc == 0x3A7618u) {
        ctx->pc = 0x3A7618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7614u;
        // 0x3a7618: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A761Cu;
        goto label_3a761c;
    }
    ctx->pc = 0x3A7614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A761Cu);
        ctx->pc = 0x3A7618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7614u;
        // 0x3a7618: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7614u, 0x3A761Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A761Cu;
label_3a761c:
    // 0x3a761c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a761cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a7620:
    // 0x3a7620: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a7620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a7624:
    // 0x3a7624: 0xc0eafda  jal         func_3ABF68
label_3a7628:
    if (ctx->pc == 0x3A7628u) {
        ctx->pc = 0x3A7628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7624u;
        // 0x3a7628: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A762Cu;
        goto label_3a762c;
    }
    ctx->pc = 0x3A7624u;
    SET_GPR_U32(ctx, 31, 0x3A762Cu);
    ctx->pc = 0x3A7628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7624u;
    // 0x3a7628: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A7624u, 0x3A762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A762Cu;
label_3a762c:
    // 0x3a762c: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
label_3a7630:
    if (ctx->pc == 0x3A7630u) {
        ctx->pc = 0x3A7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A762Cu;
        // 0x3a7630: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7634u;
        goto label_3a7634;
    }
    ctx->pc = 0x3A762Cu;
    {
        const bool branch_taken_0x3a762c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A762Cu;
        // 0x3a7630: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a762c) {
            ctx->pc = 0x3A767Cu;
            goto label_3a767c;
        }
    }
    ctx->pc = 0x3A7634u;
label_3a7634:
    // 0x3a7634: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3a7634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3a7638:
    // 0x3a7638: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3a7638u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a763c:
    // 0x3a763c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3a763cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a7640:
    // 0x3a7640: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3a7640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3a7644:
    // 0x3a7644: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3a7644u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3a7648:
    // 0x3a7648: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3a7648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3a764c:
    // 0x3a764c: 0x40f809  jalr        $v0
label_3a7650:
    if (ctx->pc == 0x3A7650u) {
        ctx->pc = 0x3A7650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A764Cu;
        // 0x3a7650: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7654u;
        goto label_3a7654;
    }
    ctx->pc = 0x3A764Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A7654u);
        ctx->pc = 0x3A7650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A764Cu;
        // 0x3a7650: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A764Cu, 0x3A7654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7654u;
label_3a7654:
    // 0x3a7654: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3a7654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_3a7658:
    // 0x3a7658: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a7658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a765c:
    // 0x3a765c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a765cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a7660:
    // 0x3a7660: 0xc0eafe8  jal         func_3ABFA0
label_3a7664:
    if (ctx->pc == 0x3A7664u) {
        ctx->pc = 0x3A7664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7660u;
        // 0x3a7664: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7668u;
        goto label_3a7668;
    }
    ctx->pc = 0x3A7660u;
    SET_GPR_U32(ctx, 31, 0x3A7668u);
    ctx->pc = 0x3A7664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7660u;
    // 0x3a7664: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A7660u, 0x3A7668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7668u;
label_3a7668:
    // 0x3a7668: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3a7668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3a766c:
    // 0x3a766c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3a766cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3a7670:
    // 0x3a7670: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
label_3a7674:
    if (ctx->pc == 0x3A7674u) {
        ctx->pc = 0x3A7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7670u;
        // 0x3a7674: 0x8e430018  lw          $v1, 0x18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7678u;
        goto label_3a7678;
    }
    ctx->pc = 0x3A7670u;
    {
        const bool branch_taken_0x3a7670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a7670) {
            ctx->pc = 0x3A7674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A7670u;
            // 0x3a7674: 0x8e430018  lw          $v1, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A7638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a7638;
        }
    }
    ctx->pc = 0x3A7678u;
label_3a7678:
    // 0x3a7678: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3a7678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a767c:
    // 0x3a767c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x3a767cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3a7680:
    // 0x3a7680: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3a7680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3a7684:
    // 0x3a7684: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x3a7684u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
label_3a7688:
    // 0x3a7688: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3a7688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3a768c:
    // 0x3a768c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3a768cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3a7690:
    // 0x3a7690: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3a7690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3a7694:
    // 0x3a7694: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3a7694u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a7698:
    // 0x3a7698: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3a7698u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a769c:
    // 0x3a769c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3a769cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a76a0:
    // 0x3a76a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a76a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a76a4:
    // 0x3a76a4: 0x3e00008  jr          $ra
label_3a76a8:
    if (ctx->pc == 0x3A76A8u) {
        ctx->pc = 0x3A76A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A76A4u;
        // 0x3a76a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A76ACu;
        goto label_fallthrough_0x3a76a4;
    }
    ctx->pc = 0x3A76A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A76A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A76A4u;
        // 0x3a76a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A76A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a76a4:
    ctx->pc = 0x3A76ACu;
}
