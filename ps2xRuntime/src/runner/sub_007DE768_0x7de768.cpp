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

// Function: sub_007DE768
// Address: 0x7de768 - 0x7de898
void sub_007DE768_0x7de768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DE768_0x7de768");
#endif

    switch (ctx->pc) {
        case 0x7de790u: goto label_7de790;
        case 0x7de7e8u: goto label_7de7e8;
        case 0x7de864u: goto label_7de864;
        case 0x7de878u: goto label_7de878;
        default: break;
    }

    ctx->pc = 0x7de768u;

    // 0x7de768: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7de768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7de76c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7de76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7de770: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7de770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7de774: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7de774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de778: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7de778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7de77c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7de77cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de780: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7de780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7de784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7de784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7de788: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DE788u;
    SET_GPR_U32(ctx, 31, 0x7DE790u);
    ctx->pc = 0x7DE78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE788u;
    // 0x7de78c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DE788u, 0x7DE790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE790u;
label_7de790:
    // 0x7de790: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x7de790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x7de794: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DE794u;
    {
        const bool branch_taken_0x7de794 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE794u;
        // 0x7de798: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de794) {
            ctx->pc = 0x7DE7B4u;
            goto label_7de7b4;
        }
    }
    ctx->pc = 0x7DE79Cu;
    // 0x7de79c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7de79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7de7a0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DE7A0u;
    {
        const bool branch_taken_0x7de7a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7DE7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE7A0u;
        // 0x7de7a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de7a0) {
            ctx->pc = 0x7DE7B8u;
            goto label_7de7b8;
        }
    }
    ctx->pc = 0x7DE7A8u;
    // 0x7de7a8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7de7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7de7ac: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x7DE7ACu;
    {
        const bool branch_taken_0x7de7ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7de7ac) {
            ctx->pc = 0x7DE7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE7ACu;
            // 0x7de7b0: 0xae020054  sw          $v0, 0x54($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE7B8u;
            goto label_7de7b8;
        }
    }
    ctx->pc = 0x7DE7B4u;
label_7de7b4:
    // 0x7de7b4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7de7b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7de7b8:
    // 0x7de7b8: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DE7B8u;
    {
        const bool branch_taken_0x7de7b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE7B8u;
        // 0x7de7bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de7b8) {
            ctx->pc = 0x7DE7CCu;
            goto label_7de7cc;
        }
    }
    ctx->pc = 0x7DE7C0u;
    // 0x7de7c0: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x7de7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x7de7c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7DE7C4u;
    {
        const bool branch_taken_0x7de7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7de7c4) {
            ctx->pc = 0x7DE7E0u;
            goto label_7de7e0;
        }
    }
    ctx->pc = 0x7DE7CCu;
label_7de7cc:
    // 0x7de7cc: 0x8e110054  lw          $s1, 0x54($s0)
    ctx->pc = 0x7de7ccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x7de7d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7de7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7de7d4: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x7de7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7de7d8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7de7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x7de7dc: 0xae230034  sw          $v1, 0x34($s1)
    ctx->pc = 0x7de7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 3));
label_7de7e0:
    // 0x7de7e0: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DE7E0u;
    SET_GPR_U32(ctx, 31, 0x7DE7E8u);
    ctx->pc = 0x7DE7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE7E0u;
    // 0x7de7e4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DE7E0u, 0x7DE7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE7E8u;
label_7de7e8:
    // 0x7de7e8: 0x56400024  bnel        $s2, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x7DE7E8u;
    {
        const bool branch_taken_0x7de7e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7de7e8) {
            ctx->pc = 0x7DE7ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE7E8u;
            // 0x7de7ec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE87Cu;
            goto label_7de87c;
        }
    }
    ctx->pc = 0x7DE7F0u;
    // 0x7de7f0: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x7de7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7de7f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7de7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7de7f8: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x7de7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x7de7fc: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7de7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7de800: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DE800u;
    {
        const bool branch_taken_0x7de800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x7de800) {
            ctx->pc = 0x7DE804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE800u;
            // 0x7de804: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE810u;
            goto label_7de810;
        }
    }
    ctx->pc = 0x7DE808u;
    // 0x7de808: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7DE808u;
    {
        const bool branch_taken_0x7de808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE808u;
        // 0x7de80c: 0xae000074  sw          $zero, 0x74($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de808) {
            ctx->pc = 0x7DE86Cu;
            goto label_7de86c;
        }
    }
    ctx->pc = 0x7DE810u;
label_7de810:
    // 0x7de810: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x7de810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x7de814: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x7de814u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x7de818: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7de818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7de81c: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DE81Cu;
    {
        const bool branch_taken_0x7de81c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x7de81c) {
            ctx->pc = 0x7DE820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE81Cu;
            // 0x7de820: 0xae040060  sw          $a0, 0x60($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE838u;
            goto label_7de838;
        }
    }
    ctx->pc = 0x7DE824u;
    // 0x7de824: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x7de824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7de828: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x7de828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x7de82c: 0x50620010  beql        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7DE82Cu;
    {
        const bool branch_taken_0x7de82c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7de82c) {
            ctx->pc = 0x7DE830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE82Cu;
            // 0x7de830: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE870u;
            goto label_7de870;
        }
    }
    ctx->pc = 0x7DE834u;
    // 0x7de834: 0xae040060  sw          $a0, 0x60($s0)
    ctx->pc = 0x7de834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 4));
label_7de838:
    // 0x7de838: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7de838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de83c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7de83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7de840: 0xae020064  sw          $v0, 0x64($s0)
    ctx->pc = 0x7de840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
    // 0x7de844: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x7de844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7de848: 0xae030068  sw          $v1, 0x68($s0)
    ctx->pc = 0x7de848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 3));
    // 0x7de84c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7de84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7de850: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x7de850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x7de854: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x7de854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7de858: 0xae030070  sw          $v1, 0x70($s0)
    ctx->pc = 0x7de858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 3));
    // 0x7de85c: 0xc1f7a26  jal         func_7DE898
    ctx->pc = 0x7DE85Cu;
    SET_GPR_U32(ctx, 31, 0x7DE864u);
    ctx->pc = 0x7DE860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE85Cu;
    // 0x7de860: 0x8c850034  lw          $a1, 0x34($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE898u, 0x7DE85Cu, 0x7DE864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE864u;
label_7de864:
    // 0x7de864: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7DE864u;
    {
        const bool branch_taken_0x7de864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE864u;
        // 0x7de868: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de864) {
            ctx->pc = 0x7DE87Cu;
            goto label_7de87c;
        }
    }
    ctx->pc = 0x7DE86Cu;
label_7de86c:
    // 0x7de86c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7de86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7de870:
    // 0x7de870: 0xc1f7a26  jal         func_7DE898
    ctx->pc = 0x7DE870u;
    SET_GPR_U32(ctx, 31, 0x7DE878u);
    ctx->pc = 0x7DE874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE870u;
    // 0x7de874: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE898u, 0x7DE870u, 0x7DE878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE878u;
label_7de878:
    // 0x7de878: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7de878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7de87c:
    // 0x7de87c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7de87cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7de880: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7de880u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7de884: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7de884u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7de888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7de888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7de88c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE88Cu;
        // 0x7de890: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE894u;
    // 0x7de894: 0x0  nop
    ctx->pc = 0x7de894u;
    // NOP
}
