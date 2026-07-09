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

// Function: sub_001E7800
// Address: 0x1e7800 - 0x1e7930
void sub_001E7800_0x1e7800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7800_0x1e7800");
#endif

    switch (ctx->pc) {
        case 0x1e7800u: goto label_1e7800;
        case 0x1e7804u: goto label_1e7804;
        case 0x1e7808u: goto label_1e7808;
        case 0x1e780cu: goto label_1e780c;
        case 0x1e7810u: goto label_1e7810;
        case 0x1e7814u: goto label_1e7814;
        case 0x1e7818u: goto label_1e7818;
        case 0x1e781cu: goto label_1e781c;
        case 0x1e7820u: goto label_1e7820;
        case 0x1e7824u: goto label_1e7824;
        case 0x1e7828u: goto label_1e7828;
        case 0x1e782cu: goto label_1e782c;
        case 0x1e7830u: goto label_1e7830;
        case 0x1e7834u: goto label_1e7834;
        case 0x1e7838u: goto label_1e7838;
        case 0x1e783cu: goto label_1e783c;
        case 0x1e7840u: goto label_1e7840;
        case 0x1e7844u: goto label_1e7844;
        case 0x1e7848u: goto label_1e7848;
        case 0x1e784cu: goto label_1e784c;
        case 0x1e7850u: goto label_1e7850;
        case 0x1e7854u: goto label_1e7854;
        case 0x1e7858u: goto label_1e7858;
        case 0x1e785cu: goto label_1e785c;
        case 0x1e7860u: goto label_1e7860;
        case 0x1e7864u: goto label_1e7864;
        case 0x1e7868u: goto label_1e7868;
        case 0x1e786cu: goto label_1e786c;
        case 0x1e7870u: goto label_1e7870;
        case 0x1e7874u: goto label_1e7874;
        case 0x1e7878u: goto label_1e7878;
        case 0x1e787cu: goto label_1e787c;
        case 0x1e7880u: goto label_1e7880;
        case 0x1e7884u: goto label_1e7884;
        case 0x1e7888u: goto label_1e7888;
        case 0x1e788cu: goto label_1e788c;
        case 0x1e7890u: goto label_1e7890;
        case 0x1e7894u: goto label_1e7894;
        case 0x1e7898u: goto label_1e7898;
        case 0x1e789cu: goto label_1e789c;
        case 0x1e78a0u: goto label_1e78a0;
        case 0x1e78a4u: goto label_1e78a4;
        case 0x1e78a8u: goto label_1e78a8;
        case 0x1e78acu: goto label_1e78ac;
        case 0x1e78b0u: goto label_1e78b0;
        case 0x1e78b4u: goto label_1e78b4;
        case 0x1e78b8u: goto label_1e78b8;
        case 0x1e78bcu: goto label_1e78bc;
        case 0x1e78c0u: goto label_1e78c0;
        case 0x1e78c4u: goto label_1e78c4;
        case 0x1e78c8u: goto label_1e78c8;
        case 0x1e78ccu: goto label_1e78cc;
        case 0x1e78d0u: goto label_1e78d0;
        case 0x1e78d4u: goto label_1e78d4;
        case 0x1e78d8u: goto label_1e78d8;
        case 0x1e78dcu: goto label_1e78dc;
        case 0x1e78e0u: goto label_1e78e0;
        case 0x1e78e4u: goto label_1e78e4;
        case 0x1e78e8u: goto label_1e78e8;
        case 0x1e78ecu: goto label_1e78ec;
        case 0x1e78f0u: goto label_1e78f0;
        case 0x1e78f4u: goto label_1e78f4;
        case 0x1e78f8u: goto label_1e78f8;
        case 0x1e78fcu: goto label_1e78fc;
        case 0x1e7900u: goto label_1e7900;
        case 0x1e7904u: goto label_1e7904;
        case 0x1e7908u: goto label_1e7908;
        case 0x1e790cu: goto label_1e790c;
        case 0x1e7910u: goto label_1e7910;
        case 0x1e7914u: goto label_1e7914;
        case 0x1e7918u: goto label_1e7918;
        case 0x1e791cu: goto label_1e791c;
        case 0x1e7920u: goto label_1e7920;
        case 0x1e7924u: goto label_1e7924;
        case 0x1e7928u: goto label_1e7928;
        case 0x1e792cu: goto label_1e792c;
        default: break;
    }

    ctx->pc = 0x1e7800u;

label_1e7800:
    // 0x1e7800: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e7800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_1e7804:
    // 0x1e7804: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1e7804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_1e7808:
    // 0x1e7808: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1e7808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_1e780c:
    // 0x1e780c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e780cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e7810:
    // 0x1e7810: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1e7810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_1e7814:
    // 0x1e7814: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e7814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e7818:
    // 0x1e7818: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1e7818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_1e781c:
    // 0x1e781c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1e781cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_1e7820:
    // 0x1e7820: 0x313200ff  andi        $s2, $t1, 0xFF
    ctx->pc = 0x1e7820u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_1e7824:
    // 0x1e7824: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1e7824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_1e7828:
    // 0x1e7828: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x1e7828u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1e782c:
    // 0x1e782c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1e782cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_1e7830:
    // 0x1e7830: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1e7830u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1e7834:
    // 0x1e7834: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x1e7834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_1e7838:
    // 0x1e7838: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x1e7838u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1e783c:
    // 0x1e783c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e783cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1e7840:
    // 0x1e7840: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x1e7840u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1e7844:
    // 0x1e7844: 0xc07929c  jal         func_1E4A70
label_1e7848:
    if (ctx->pc == 0x1E7848u) {
        ctx->pc = 0x1E7848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7844u;
        // 0x1e7848: 0x315300ff  andi        $s3, $t2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E784Cu;
        goto label_1e784c;
    }
    ctx->pc = 0x1E7844u;
    SET_GPR_U32(ctx, 31, 0x1E784Cu);
    ctx->pc = 0x1E7848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7844u;
    // 0x1e7848: 0x315300ff  andi        $s3, $t2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4A70u, 0x1E7844u, 0x1E784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E784Cu;
label_1e784c:
    // 0x1e784c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1e784cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1e7850:
    // 0x1e7850: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e7850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e7854:
    // 0x1e7854: 0x14800022  bnez        $a0, . + 4 + (0x22 << 2)
label_1e7858:
    if (ctx->pc == 0x1E7858u) {
        ctx->pc = 0x1E7858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7854u;
        // 0x1e7858: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E785Cu;
        goto label_1e785c;
    }
    ctx->pc = 0x1E7854u;
    {
        const bool branch_taken_0x1e7854 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7854u;
        // 0x1e7858: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7854) {
            ctx->pc = 0x1E78E0u;
            goto label_1e78e0;
        }
    }
    ctx->pc = 0x1E785Cu;
label_1e785c:
    // 0x1e785c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e785cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e7860:
    // 0x1e7860: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1e7860u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1e7864:
    // 0x1e7864: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x1e7864u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e7868:
    // 0x1e7868: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e7868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e786c:
    // 0x1e786c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1e786cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e7870:
    // 0x1e7870: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1e7870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1e7874:
    // 0x1e7874: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x1e7874u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1e7878:
    // 0x1e7878: 0xc079c94  jal         func_1E7250
label_1e787c:
    if (ctx->pc == 0x1E787Cu) {
        ctx->pc = 0x1E787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7878u;
        // 0x1e787c: 0x3a0582d  daddu       $t3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7880u;
        goto label_1e7880;
    }
    ctx->pc = 0x1E7878u;
    SET_GPR_U32(ctx, 31, 0x1E7880u);
    ctx->pc = 0x1E787Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7878u;
    // 0x1e787c: 0x3a0582d  daddu       $t3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7250u, 0x1E7878u, 0x1E7880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7880u;
label_1e7880:
    // 0x1e7880: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e7880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e7884:
    // 0x1e7884: 0x14800016  bnez        $a0, . + 4 + (0x16 << 2)
label_1e7888:
    if (ctx->pc == 0x1E7888u) {
        ctx->pc = 0x1E7888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7884u;
        // 0x1e7888: 0x8fab0000  lw          $t3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E788Cu;
        goto label_1e788c;
    }
    ctx->pc = 0x1E7884u;
    {
        const bool branch_taken_0x1e7884 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7884u;
        // 0x1e7888: 0x8fab0000  lw          $t3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7884) {
            ctx->pc = 0x1E78E0u;
            goto label_1e78e0;
        }
    }
    ctx->pc = 0x1E788Cu;
label_1e788c:
    // 0x1e788c: 0x2562ffff  addiu       $v0, $t3, -0x1
    ctx->pc = 0x1e788cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
label_1e7890:
    // 0x1e7890: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1e7890u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1e7894:
    // 0x1e7894: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1e7898:
    if (ctx->pc == 0x1E7898u) {
        ctx->pc = 0x1E7898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7894u;
        // 0x1e7898: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E789Cu;
        goto label_1e789c;
    }
    ctx->pc = 0x1E7894u;
    {
        const bool branch_taken_0x1e7894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7894u;
        // 0x1e7898: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7894) {
            ctx->pc = 0x1E78C0u;
            goto label_1e78c0;
        }
    }
    ctx->pc = 0x1E789Cu;
label_1e789c:
    // 0x1e789c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e789cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e78a0:
    // 0x1e78a0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1e78a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e78a4:
    // 0x1e78a4: 0x24a5ba08  addiu       $a1, $a1, -0x45F8
    ctx->pc = 0x1e78a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949384));
label_1e78a8:
    // 0x1e78a8: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x1e78a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1e78ac:
    // 0x1e78ac: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x1e78acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1e78b0:
    // 0x1e78b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e78b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e78b4:
    // 0x1e78b4: 0xc1ff91c  jal         func_7FE470
label_1e78b8:
    if (ctx->pc == 0x1E78B8u) {
        ctx->pc = 0x1E78B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E78B4u;
        // 0x1e78b8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E78BCu;
        goto label_1e78bc;
    }
    ctx->pc = 0x1E78B4u;
    SET_GPR_U32(ctx, 31, 0x1E78BCu);
    ctx->pc = 0x1E78B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E78B4u;
    // 0x1e78b8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E78B4u, 0x1E78BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E78BCu;
label_1e78bc:
    // 0x1e78bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e78bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e78c0:
    // 0x1e78c0: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_1e78c4:
    if (ctx->pc == 0x1E78C4u) {
        ctx->pc = 0x1E78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E78C0u;
        // 0x1e78c4: 0x8f82d848  lw          $v0, -0x27B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E78C8u;
        goto label_1e78c8;
    }
    ctx->pc = 0x1E78C0u;
    {
        const bool branch_taken_0x1e78c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E78C0u;
        // 0x1e78c4: 0x8f82d848  lw          $v0, -0x27B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e78c0) {
            ctx->pc = 0x1E78E0u;
            goto label_1e78e0;
        }
    }
    ctx->pc = 0x1E78C8u;
label_1e78c8:
    // 0x1e78c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1e78cc:
    if (ctx->pc == 0x1E78CCu) {
        ctx->pc = 0x1E78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E78C8u;
        // 0x1e78cc: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E78D0u;
        goto label_1e78d0;
    }
    ctx->pc = 0x1E78C8u;
    {
        const bool branch_taken_0x1e78c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E78C8u;
        // 0x1e78cc: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e78c8) {
            ctx->pc = 0x1E78E0u;
            goto label_1e78e0;
        }
    }
    ctx->pc = 0x1E78D0u;
label_1e78d0:
    // 0x1e78d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e78d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e78d4:
    // 0x1e78d4: 0x40f809  jalr        $v0
label_1e78d8:
    if (ctx->pc == 0x1E78D8u) {
        ctx->pc = 0x1E78D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E78D4u;
        // 0x1e78d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E78DCu;
        goto label_1e78dc;
    }
    ctx->pc = 0x1E78D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E78DCu);
        ctx->pc = 0x1E78D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E78D4u;
        // 0x1e78d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E78D4u, 0x1E78DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E78DCu;
label_1e78dc:
    // 0x1e78dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e78dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e78e0:
    // 0x1e78e0: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
label_1e78e4:
    if (ctx->pc == 0x1E78E4u) {
        ctx->pc = 0x1E78E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E78E0u;
        // 0x1e78e4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E78E8u;
        goto label_1e78e8;
    }
    ctx->pc = 0x1E78E0u;
    {
        const bool branch_taken_0x1e78e0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E78E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E78E0u;
        // 0x1e78e4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e78e0) {
            ctx->pc = 0x1E78FCu;
            goto label_1e78fc;
        }
    }
    ctx->pc = 0x1E78E8u;
label_1e78e8:
    // 0x1e78e8: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_1e78ec:
    if (ctx->pc == 0x1E78ECu) {
        ctx->pc = 0x1E78ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E78E8u;
        // 0x1e78ec: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E78F0u;
        goto label_1e78f0;
    }
    ctx->pc = 0x1E78E8u;
    {
        const bool branch_taken_0x1e78e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E78ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E78E8u;
        // 0x1e78ec: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e78e8) {
            ctx->pc = 0x1E78F4u;
            goto label_1e78f4;
        }
    }
    ctx->pc = 0x1E78F0u;
label_1e78f0:
    // 0x1e78f0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1e78f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1e78f4:
    // 0x1e78f4: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1e78f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1e78f8:
    // 0x1e78f8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1e78f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1e78fc:
    // 0x1e78fc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e78fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e7900:
    // 0x1e7900: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1e7900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1e7904:
    // 0x1e7904: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1e7904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1e7908:
    // 0x1e7908: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1e7908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1e790c:
    // 0x1e790c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1e790cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1e7910:
    // 0x1e7910: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1e7910u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1e7914:
    // 0x1e7914: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x1e7914u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e7918:
    // 0x1e7918: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x1e7918u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e791c:
    // 0x1e791c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e791cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e7920:
    // 0x1e7920: 0x3e00008  jr          $ra
label_1e7924:
    if (ctx->pc == 0x1E7924u) {
        ctx->pc = 0x1E7924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7920u;
        // 0x1e7924: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7928u;
        goto label_1e7928;
    }
    ctx->pc = 0x1E7920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7920u;
        // 0x1e7924: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7928u;
label_1e7928:
    // 0x1e7928: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e7928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1e792c:
    // 0x1e792c: 0x0  nop
    ctx->pc = 0x1e792cu;
    // NOP
}
