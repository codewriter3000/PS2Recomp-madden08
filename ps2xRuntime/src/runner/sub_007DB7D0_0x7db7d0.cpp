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

// Function: sub_007DB7D0
// Address: 0x7db7d0 - 0x7db910
void sub_007DB7D0_0x7db7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DB7D0_0x7db7d0");
#endif

    switch (ctx->pc) {
        case 0x7db7d0u: goto label_7db7d0;
        case 0x7db7d4u: goto label_7db7d4;
        case 0x7db7d8u: goto label_7db7d8;
        case 0x7db7dcu: goto label_7db7dc;
        case 0x7db7e0u: goto label_7db7e0;
        case 0x7db7e4u: goto label_7db7e4;
        case 0x7db7e8u: goto label_7db7e8;
        case 0x7db7ecu: goto label_7db7ec;
        case 0x7db7f0u: goto label_7db7f0;
        case 0x7db7f4u: goto label_7db7f4;
        case 0x7db7f8u: goto label_7db7f8;
        case 0x7db7fcu: goto label_7db7fc;
        case 0x7db800u: goto label_7db800;
        case 0x7db804u: goto label_7db804;
        case 0x7db808u: goto label_7db808;
        case 0x7db80cu: goto label_7db80c;
        case 0x7db810u: goto label_7db810;
        case 0x7db814u: goto label_7db814;
        case 0x7db818u: goto label_7db818;
        case 0x7db81cu: goto label_7db81c;
        case 0x7db820u: goto label_7db820;
        case 0x7db824u: goto label_7db824;
        case 0x7db828u: goto label_7db828;
        case 0x7db82cu: goto label_7db82c;
        case 0x7db830u: goto label_7db830;
        case 0x7db834u: goto label_7db834;
        case 0x7db838u: goto label_7db838;
        case 0x7db83cu: goto label_7db83c;
        case 0x7db840u: goto label_7db840;
        case 0x7db844u: goto label_7db844;
        case 0x7db848u: goto label_7db848;
        case 0x7db84cu: goto label_7db84c;
        case 0x7db850u: goto label_7db850;
        case 0x7db854u: goto label_7db854;
        case 0x7db858u: goto label_7db858;
        case 0x7db85cu: goto label_7db85c;
        case 0x7db860u: goto label_7db860;
        case 0x7db864u: goto label_7db864;
        case 0x7db868u: goto label_7db868;
        case 0x7db86cu: goto label_7db86c;
        case 0x7db870u: goto label_7db870;
        case 0x7db874u: goto label_7db874;
        case 0x7db878u: goto label_7db878;
        case 0x7db87cu: goto label_7db87c;
        case 0x7db880u: goto label_7db880;
        case 0x7db884u: goto label_7db884;
        case 0x7db888u: goto label_7db888;
        case 0x7db88cu: goto label_7db88c;
        case 0x7db890u: goto label_7db890;
        case 0x7db894u: goto label_7db894;
        case 0x7db898u: goto label_7db898;
        case 0x7db89cu: goto label_7db89c;
        case 0x7db8a0u: goto label_7db8a0;
        case 0x7db8a4u: goto label_7db8a4;
        case 0x7db8a8u: goto label_7db8a8;
        case 0x7db8acu: goto label_7db8ac;
        case 0x7db8b0u: goto label_7db8b0;
        case 0x7db8b4u: goto label_7db8b4;
        case 0x7db8b8u: goto label_7db8b8;
        case 0x7db8bcu: goto label_7db8bc;
        case 0x7db8c0u: goto label_7db8c0;
        case 0x7db8c4u: goto label_7db8c4;
        case 0x7db8c8u: goto label_7db8c8;
        case 0x7db8ccu: goto label_7db8cc;
        case 0x7db8d0u: goto label_7db8d0;
        case 0x7db8d4u: goto label_7db8d4;
        case 0x7db8d8u: goto label_7db8d8;
        case 0x7db8dcu: goto label_7db8dc;
        case 0x7db8e0u: goto label_7db8e0;
        case 0x7db8e4u: goto label_7db8e4;
        case 0x7db8e8u: goto label_7db8e8;
        case 0x7db8ecu: goto label_7db8ec;
        case 0x7db8f0u: goto label_7db8f0;
        case 0x7db8f4u: goto label_7db8f4;
        case 0x7db8f8u: goto label_7db8f8;
        case 0x7db8fcu: goto label_7db8fc;
        case 0x7db900u: goto label_7db900;
        case 0x7db904u: goto label_7db904;
        case 0x7db908u: goto label_7db908;
        case 0x7db90cu: goto label_7db90c;
        default: break;
    }

    ctx->pc = 0x7db7d0u;

label_7db7d0:
    // 0x7db7d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7db7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_7db7d4:
    // 0x7db7d4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7db7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7db7d8:
    // 0x7db7d8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7db7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_7db7dc:
    // 0x7db7dc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7db7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_7db7e0:
    // 0x7db7e0: 0x24519880  addiu       $s1, $v0, -0x6780
    ctx->pc = 0x7db7e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
label_7db7e4:
    // 0x7db7e4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7db7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_7db7e8:
    // 0x7db7e8: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x7db7e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_7db7ec:
    // 0x7db7ec: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7db7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_7db7f0:
    // 0x7db7f0: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x7db7f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_7db7f4:
    // 0x7db7f4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7db7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_7db7f8:
    // 0x7db7f8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7db7f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7db7fc:
    // 0x7db7fc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7db7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_7db800:
    // 0x7db800: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7db800u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7db804:
    // 0x7db804: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7db804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_7db808:
    // 0x7db808: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7db808u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7db80c:
    // 0x7db80c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7db80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_7db810:
    // 0x7db810: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x7db810u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7db814:
    // 0x7db814: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7db814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_7db818:
    // 0x7db818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7db818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7db81c:
    // 0x7db81c: 0x92220039  lbu         $v0, 0x39($s1)
    ctx->pc = 0x7db81cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 57)));
label_7db820:
    // 0x7db820: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_7db824:
    if (ctx->pc == 0x7DB824u) {
        ctx->pc = 0x7DB824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB820u;
        // 0x7db824: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB828u;
        goto label_7db828;
    }
    ctx->pc = 0x7DB820u;
    {
        const bool branch_taken_0x7db820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB820u;
        // 0x7db824: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db820) {
            ctx->pc = 0x7DB8A0u;
            goto label_7db8a0;
        }
    }
    ctx->pc = 0x7DB828u;
label_7db828:
    // 0x7db828: 0x9222003a  lbu         $v0, 0x3A($s1)
    ctx->pc = 0x7db828u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
label_7db82c:
    // 0x7db82c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_7db830:
    if (ctx->pc == 0x7DB830u) {
        ctx->pc = 0x7DB830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB82Cu;
        // 0x7db830: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB834u;
        goto label_7db834;
    }
    ctx->pc = 0x7DB82Cu;
    {
        const bool branch_taken_0x7db82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB82Cu;
        // 0x7db830: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db82c) {
            ctx->pc = 0x7DB8A4u;
            goto label_7db8a4;
        }
    }
    ctx->pc = 0x7DB834u;
label_7db834:
    // 0x7db834: 0xc1ece52  jal         func_7B3948
label_7db838:
    if (ctx->pc == 0x7DB838u) {
        ctx->pc = 0x7DB838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB834u;
        // 0x7db838: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB83Cu;
        goto label_7db83c;
    }
    ctx->pc = 0x7DB834u;
    SET_GPR_U32(ctx, 31, 0x7DB83Cu);
    ctx->pc = 0x7DB838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB834u;
    // 0x7db838: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7DB834u, 0x7DB83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB83Cu;
label_7db83c:
    // 0x7db83c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7db83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7db840:
    // 0x7db840: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x7db840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7db844:
    // 0x7db844: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7db844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7db848:
    // 0x7db848: 0xc1ece7c  jal         func_7B39F0
label_7db84c:
    if (ctx->pc == 0x7DB84Cu) {
        ctx->pc = 0x7DB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB848u;
        // 0x7db84c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB850u;
        goto label_7db850;
    }
    ctx->pc = 0x7DB848u;
    SET_GPR_U32(ctx, 31, 0x7DB850u);
    ctx->pc = 0x7DB84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB848u;
    // 0x7db84c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7DB848u, 0x7DB850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB850u;
label_7db850:
    // 0x7db850: 0x36430001  ori         $v1, $s2, 0x1
    ctx->pc = 0x7db850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
label_7db854:
    // 0x7db854: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7db854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7db858:
    // 0x7db858: 0xae140010  sw          $s4, 0x10($s0)
    ctx->pc = 0x7db858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 20));
label_7db85c:
    // 0x7db85c: 0x3c09007e  lui         $t1, 0x7E
    ctx->pc = 0x7db85cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)126 << 16));
label_7db860:
    // 0x7db860: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x7db860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_7db864:
    // 0x7db864: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7db864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7db868:
    // 0x7db868: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7db868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_7db86c:
    // 0x7db86c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7db86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7db870:
    // 0x7db870: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x7db870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_7db874:
    // 0x7db874: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x7db874u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7db878:
    // 0x7db878: 0xae160004  sw          $s6, 0x4($s0)
    ctx->pc = 0x7db878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 22));
label_7db87c:
    // 0x7db87c: 0x2529b4e8  addiu       $t1, $t1, -0x4B18
    ctx->pc = 0x7db87cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294948072));
label_7db880:
    // 0x7db880: 0xae150008  sw          $s5, 0x8($s0)
    ctx->pc = 0x7db880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
label_7db884:
    // 0x7db884: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x7db884u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7db888:
    // 0x7db888: 0xa200001c  sb          $zero, 0x1C($s0)
    ctx->pc = 0x7db888u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
label_7db88c:
    // 0x7db88c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7db88cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7db890:
    // 0x7db890: 0xae17000c  sw          $s7, 0xC($s0)
    ctx->pc = 0x7db890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 23));
label_7db894:
    // 0x7db894: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x7db894u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_7db898:
    // 0x7db898: 0xc1f5e1c  jal         func_7D7870
label_7db89c:
    if (ctx->pc == 0x7DB89Cu) {
        ctx->pc = 0x7DB89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB898u;
        // 0x7db89c: 0xafd00000  sw          $s0, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB8A0u;
        goto label_7db8a0;
    }
    ctx->pc = 0x7DB898u;
    SET_GPR_U32(ctx, 31, 0x7DB8A0u);
    ctx->pc = 0x7DB89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB898u;
    // 0x7db89c: 0xafd00000  sw          $s0, 0x0($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7870u, 0x7DB898u, 0x7DB8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB8A0u;
label_7db8a0:
    // 0x7db8a0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7db8a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7db8a4:
    // 0x7db8a4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7db8a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7db8a8:
    // 0x7db8a8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7db8a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7db8ac:
    // 0x7db8ac: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7db8acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7db8b0:
    // 0x7db8b0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7db8b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7db8b4:
    // 0x7db8b4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7db8b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7db8b8:
    // 0x7db8b8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7db8b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7db8bc:
    // 0x7db8bc: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7db8bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7db8c0:
    // 0x7db8c0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7db8c0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7db8c4:
    // 0x7db8c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7db8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7db8c8:
    // 0x7db8c8: 0x3e00008  jr          $ra
label_7db8cc:
    if (ctx->pc == 0x7DB8CCu) {
        ctx->pc = 0x7DB8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB8C8u;
        // 0x7db8cc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB8D0u;
        goto label_7db8d0;
    }
    ctx->pc = 0x7DB8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB8C8u;
        // 0x7db8cc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB8D0u;
label_7db8d0:
    // 0x7db8d0: 0x3e00008  jr          $ra
label_7db8d4:
    if (ctx->pc == 0x7DB8D4u) {
        ctx->pc = 0x7DB8D8u;
        goto label_7db8d8;
    }
    ctx->pc = 0x7DB8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB8D8u;
label_7db8d8:
    // 0x7db8d8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7db8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7db8dc:
    // 0x7db8dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7db8dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7db8e0:
    // 0x7db8e0: 0x8c4298b4  lw          $v0, -0x674C($v0)
    ctx->pc = 0x7db8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940852)));
label_7db8e4:
    // 0x7db8e4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7db8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_7db8e8:
    // 0x7db8e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7db8ec:
    if (ctx->pc == 0x7DB8ECu) {
        ctx->pc = 0x7DB8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB8E8u;
        // 0x7db8ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB8F0u;
        goto label_7db8f0;
    }
    ctx->pc = 0x7DB8E8u;
    {
        const bool branch_taken_0x7db8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB8E8u;
        // 0x7db8ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db8e8) {
            ctx->pc = 0x7DB8F8u;
            goto label_7db8f8;
        }
    }
    ctx->pc = 0x7DB8F0u;
label_7db8f0:
    // 0x7db8f0: 0x40f809  jalr        $v0
label_7db8f4:
    if (ctx->pc == 0x7DB8F4u) {
        ctx->pc = 0x7DB8F8u;
        goto label_7db8f8;
    }
    ctx->pc = 0x7DB8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7DB8F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB8F0u, 0x7DB8F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DB8F8u;
label_7db8f8:
    // 0x7db8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7db8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7db8fc:
    // 0x7db8fc: 0x3e00008  jr          $ra
label_7db900:
    if (ctx->pc == 0x7DB900u) {
        ctx->pc = 0x7DB900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB8FCu;
        // 0x7db900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB904u;
        goto label_7db904;
    }
    ctx->pc = 0x7DB8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB8FCu;
        // 0x7db900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB904u;
label_7db904:
    // 0x7db904: 0x0  nop
    ctx->pc = 0x7db904u;
    // NOP
label_7db908:
    // 0x7db908: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7db908u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7db90c:
    // 0x7db90c: 0x0  nop
    ctx->pc = 0x7db90cu;
    // NOP
}
