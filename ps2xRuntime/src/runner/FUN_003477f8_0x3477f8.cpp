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

// Function: FUN_003477f8
// Address: 0x3477f8 - 0x347974
void FUN_003477f8_0x3477f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003477f8_0x3477f8");
#endif

    switch (ctx->pc) {
        case 0x3477f8u: goto label_3477f8;
        case 0x3477fcu: goto label_3477fc;
        case 0x347800u: goto label_347800;
        case 0x347804u: goto label_347804;
        case 0x347808u: goto label_347808;
        case 0x34780cu: goto label_34780c;
        case 0x347810u: goto label_347810;
        case 0x347814u: goto label_347814;
        case 0x347818u: goto label_347818;
        case 0x34781cu: goto label_34781c;
        case 0x347820u: goto label_347820;
        case 0x347824u: goto label_347824;
        case 0x347828u: goto label_347828;
        case 0x34782cu: goto label_34782c;
        case 0x347830u: goto label_347830;
        case 0x347834u: goto label_347834;
        case 0x347838u: goto label_347838;
        case 0x34783cu: goto label_34783c;
        case 0x347840u: goto label_347840;
        case 0x347844u: goto label_347844;
        case 0x347848u: goto label_347848;
        case 0x34784cu: goto label_34784c;
        case 0x347850u: goto label_347850;
        case 0x347854u: goto label_347854;
        case 0x347858u: goto label_347858;
        case 0x34785cu: goto label_34785c;
        case 0x347860u: goto label_347860;
        case 0x347864u: goto label_347864;
        case 0x347868u: goto label_347868;
        case 0x34786cu: goto label_34786c;
        case 0x347870u: goto label_347870;
        case 0x347874u: goto label_347874;
        case 0x347878u: goto label_347878;
        case 0x34787cu: goto label_34787c;
        case 0x347880u: goto label_347880;
        case 0x347884u: goto label_347884;
        case 0x347888u: goto label_347888;
        case 0x34788cu: goto label_34788c;
        case 0x347890u: goto label_347890;
        case 0x347894u: goto label_347894;
        case 0x347898u: goto label_347898;
        case 0x34789cu: goto label_34789c;
        case 0x3478a0u: goto label_3478a0;
        case 0x3478a4u: goto label_3478a4;
        case 0x3478a8u: goto label_3478a8;
        case 0x3478acu: goto label_3478ac;
        case 0x3478b0u: goto label_3478b0;
        case 0x3478b4u: goto label_3478b4;
        case 0x3478b8u: goto label_3478b8;
        case 0x3478bcu: goto label_3478bc;
        case 0x3478c0u: goto label_3478c0;
        case 0x3478c4u: goto label_3478c4;
        case 0x3478c8u: goto label_3478c8;
        case 0x3478ccu: goto label_3478cc;
        case 0x3478d0u: goto label_3478d0;
        case 0x3478d4u: goto label_3478d4;
        case 0x3478d8u: goto label_3478d8;
        case 0x3478dcu: goto label_3478dc;
        case 0x3478e0u: goto label_3478e0;
        case 0x3478e4u: goto label_3478e4;
        case 0x3478e8u: goto label_3478e8;
        case 0x3478ecu: goto label_3478ec;
        case 0x3478f0u: goto label_3478f0;
        case 0x3478f4u: goto label_3478f4;
        case 0x3478f8u: goto label_3478f8;
        case 0x3478fcu: goto label_3478fc;
        case 0x347900u: goto label_347900;
        case 0x347904u: goto label_347904;
        case 0x347908u: goto label_347908;
        case 0x34790cu: goto label_34790c;
        case 0x347910u: goto label_347910;
        case 0x347914u: goto label_347914;
        case 0x347918u: goto label_347918;
        case 0x34791cu: goto label_34791c;
        case 0x347920u: goto label_347920;
        case 0x347924u: goto label_347924;
        case 0x347928u: goto label_347928;
        case 0x34792cu: goto label_34792c;
        case 0x347930u: goto label_347930;
        case 0x347934u: goto label_347934;
        case 0x347938u: goto label_347938;
        case 0x34793cu: goto label_34793c;
        case 0x347940u: goto label_347940;
        case 0x347944u: goto label_347944;
        case 0x347948u: goto label_347948;
        case 0x34794cu: goto label_34794c;
        case 0x347950u: goto label_347950;
        case 0x347954u: goto label_347954;
        case 0x347958u: goto label_347958;
        case 0x34795cu: goto label_34795c;
        case 0x347960u: goto label_347960;
        case 0x347964u: goto label_347964;
        case 0x347968u: goto label_347968;
        case 0x34796cu: goto label_34796c;
        case 0x347970u: goto label_347970;
        default: break;
    }

    ctx->pc = 0x3477f8u;

label_3477f8:
    // 0x3477f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3477f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3477fc:
    // 0x3477fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3477fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_347800:
    // 0x347800: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x347800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_347804:
    // 0x347804: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x347804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347808:
    // 0x347808: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x347808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34780c:
    // 0x34780c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34780cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_347810:
    // 0x347810: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x347810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_347814:
    // 0x347814: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347818:
    // 0x347818: 0xc115ad6  jal         func_456B58
label_34781c:
    if (ctx->pc == 0x34781Cu) {
        ctx->pc = 0x34781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347818u;
        // 0x34781c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347820u;
        goto label_347820;
    }
    ctx->pc = 0x347818u;
    SET_GPR_U32(ctx, 31, 0x347820u);
    ctx->pc = 0x34781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347818u;
    // 0x34781c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x347818u, 0x347820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347820u;
label_347820:
    // 0x347820: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x347820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_347824:
    // 0x347824: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x347824u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_347828:
    // 0x347828: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x347828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34782c:
    // 0x34782c: 0xa0f809  jalr        $a1
label_347830:
    if (ctx->pc == 0x347830u) {
        ctx->pc = 0x347830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34782Cu;
        // 0x347830: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347834u;
        goto label_347834;
    }
    ctx->pc = 0x34782Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x347834u);
        ctx->pc = 0x347830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34782Cu;
        // 0x347830: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34782Cu, 0x347834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347834u;
label_347834:
    // 0x347834: 0xc117230  jal         func_45C8C0
label_347838:
    if (ctx->pc == 0x347838u) {
        ctx->pc = 0x347838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347834u;
        // 0x347838: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34783Cu;
        goto label_34783c;
    }
    ctx->pc = 0x347834u;
    SET_GPR_U32(ctx, 31, 0x34783Cu);
    ctx->pc = 0x347838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347834u;
    // 0x347838: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x347834u, 0x34783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34783Cu;
label_34783c:
    // 0x34783c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34783cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_347840:
    // 0x347840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x347840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347844:
    // 0x347844: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x347844u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_347848:
    // 0x347848: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x347848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34784c:
    // 0x34784c: 0x40f809  jalr        $v0
label_347850:
    if (ctx->pc == 0x347850u) {
        ctx->pc = 0x347850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34784Cu;
        // 0x347850: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347854u;
        goto label_347854;
    }
    ctx->pc = 0x34784Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347854u);
        ctx->pc = 0x347850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34784Cu;
        // 0x347850: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34784Cu, 0x347854u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347854u;
label_347854:
    // 0x347854: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x347854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_347858:
    // 0x347858: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x347858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34785c:
    // 0x34785c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34785cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347860:
    // 0x347860: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347864:
    // 0x347864: 0x40f809  jalr        $v0
label_347868:
    if (ctx->pc == 0x347868u) {
        ctx->pc = 0x347868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347864u;
        // 0x347868: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34786Cu;
        goto label_34786c;
    }
    ctx->pc = 0x347864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34786Cu);
        ctx->pc = 0x347868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347864u;
        // 0x347868: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347864u, 0x34786Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34786Cu;
label_34786c:
    // 0x34786c: 0x54540031  bnel        $v0, $s4, . + 4 + (0x31 << 2)
label_347870:
    if (ctx->pc == 0x347870u) {
        ctx->pc = 0x347870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34786Cu;
        // 0x347870: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347874u;
        goto label_347874;
    }
    ctx->pc = 0x34786Cu;
    {
        const bool branch_taken_0x34786c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x34786c) {
            ctx->pc = 0x347870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34786Cu;
            // 0x347870: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347934u;
            goto label_347934;
        }
    }
    ctx->pc = 0x347874u;
label_347874:
    // 0x347874: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x347874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_347878:
    // 0x347878: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x347878u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34787c:
    // 0x34787c: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x34787cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_347880:
    // 0x347880: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x347880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_347884:
    // 0x347884: 0x40f809  jalr        $v0
label_347888:
    if (ctx->pc == 0x347888u) {
        ctx->pc = 0x347888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347884u;
        // 0x347888: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34788Cu;
        goto label_34788c;
    }
    ctx->pc = 0x347884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34788Cu);
        ctx->pc = 0x347888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347884u;
        // 0x347888: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347884u, 0x34788Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34788Cu;
label_34788c:
    // 0x34788c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34788cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347890:
    // 0x347890: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347894:
    // 0x347894: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x347894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347898:
    // 0x347898: 0xa0f809  jalr        $a1
label_34789c:
    if (ctx->pc == 0x34789Cu) {
        ctx->pc = 0x34789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347898u;
        // 0x34789c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3478A0u;
        goto label_3478a0;
    }
    ctx->pc = 0x347898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3478A0u);
        ctx->pc = 0x34789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347898u;
        // 0x34789c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347898u, 0x3478A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3478A0u;
label_3478a0:
    // 0x3478a0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x3478a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3478a4:
    // 0x3478a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3478a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3478a8:
    // 0x3478a8: 0x24a5fc70  addiu       $a1, $a1, -0x390
    ctx->pc = 0x3478a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966384));
label_3478ac:
    // 0x3478ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3478acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3478b0:
    // 0x3478b0: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x3478b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_3478b4:
    // 0x3478b4: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x3478b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_3478b8:
    // 0x3478b8: 0x60f809  jalr        $v1
label_3478bc:
    if (ctx->pc == 0x3478BCu) {
        ctx->pc = 0x3478BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478B8u;
        // 0x3478bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3478C0u;
        goto label_3478c0;
    }
    ctx->pc = 0x3478B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3478C0u);
        ctx->pc = 0x3478BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478B8u;
        // 0x3478bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3478B8u, 0x3478C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3478C0u;
label_3478c0:
    // 0x3478c0: 0xc1171a0  jal         func_45C680
label_3478c4:
    if (ctx->pc == 0x3478C4u) {
        ctx->pc = 0x3478C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478C0u;
        // 0x3478c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3478C8u;
        goto label_3478c8;
    }
    ctx->pc = 0x3478C0u;
    SET_GPR_U32(ctx, 31, 0x3478C8u);
    ctx->pc = 0x3478C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3478C0u;
    // 0x3478c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x3478C0u, 0x3478C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3478C8u;
label_3478c8:
    // 0x3478c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3478c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3478cc:
    // 0x3478cc: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3478ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3478d0:
    // 0x3478d0: 0x8c65003c  lw          $a1, 0x3C($v1)
    ctx->pc = 0x3478d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3478d4:
    // 0x3478d4: 0xa0f809  jalr        $a1
label_3478d8:
    if (ctx->pc == 0x3478D8u) {
        ctx->pc = 0x3478D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478D4u;
        // 0x3478d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3478DCu;
        goto label_3478dc;
    }
    ctx->pc = 0x3478D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3478DCu);
        ctx->pc = 0x3478D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478D4u;
        // 0x3478d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3478D4u, 0x3478DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3478DCu;
label_3478dc:
    // 0x3478dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3478dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_3478e0:
    // 0x3478e0: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
label_3478e4:
    if (ctx->pc == 0x3478E4u) {
        ctx->pc = 0x3478E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478E0u;
        // 0x3478e4: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3478E8u;
        goto label_3478e8;
    }
    ctx->pc = 0x3478E0u;
    {
        const bool branch_taken_0x3478e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3478e0) {
            ctx->pc = 0x3478E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3478E0u;
            // 0x3478e4: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347934u;
            goto label_347934;
        }
    }
    ctx->pc = 0x3478E8u;
label_3478e8:
    // 0x3478e8: 0x52000011  beql        $s0, $zero, . + 4 + (0x11 << 2)
label_3478ec:
    if (ctx->pc == 0x3478ECu) {
        ctx->pc = 0x3478ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478E8u;
        // 0x3478ec: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3478F0u;
        goto label_3478f0;
    }
    ctx->pc = 0x3478E8u;
    {
        const bool branch_taken_0x3478e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3478e8) {
            ctx->pc = 0x3478ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3478E8u;
            // 0x3478ec: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347930u;
            goto label_347930;
        }
    }
    ctx->pc = 0x3478F0u;
label_3478f0:
    // 0x3478f0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3478f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3478f4:
    // 0x3478f4: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x3478f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3478f8:
    // 0x3478f8: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3478f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3478fc:
    // 0x3478fc: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x3478fcu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_347900:
    // 0x347900: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x347900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_347904:
    // 0x347904: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x347904u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_347908:
    // 0x347908: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x347908u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_34790c:
    // 0x34790c: 0x40f809  jalr        $v0
label_347910:
    if (ctx->pc == 0x347910u) {
        ctx->pc = 0x347910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34790Cu;
        // 0x347910: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347914u;
        goto label_347914;
    }
    ctx->pc = 0x34790Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347914u);
        ctx->pc = 0x347910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34790Cu;
        // 0x347910: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34790Cu, 0x347914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347914u;
label_347914:
    // 0x347914: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347918:
    // 0x347918: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x347918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34791c:
    // 0x34791c: 0x60f809  jalr        $v1
label_347920:
    if (ctx->pc == 0x347920u) {
        ctx->pc = 0x347920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34791Cu;
        // 0x347920: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347924u;
        goto label_347924;
    }
    ctx->pc = 0x34791Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x347924u);
        ctx->pc = 0x347920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34791Cu;
        // 0x347920: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34791Cu, 0x347924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347924u;
label_347924:
    // 0x347924: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_347928:
    if (ctx->pc == 0x347928u) {
        ctx->pc = 0x347928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347924u;
        // 0x347928: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34792Cu;
        goto label_34792c;
    }
    ctx->pc = 0x347924u;
    {
        const bool branch_taken_0x347924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347924) {
            ctx->pc = 0x347928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x347924u;
            // 0x347928: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347934u;
            goto label_347934;
        }
    }
    ctx->pc = 0x34792Cu;
label_34792c:
    // 0x34792c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x34792cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347930:
    // 0x347930: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x347930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_347934:
    // 0x347934: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x347934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347938:
    // 0x347938: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347938u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_34793c:
    // 0x34793c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x34793cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347940:
    // 0x347940: 0x40f809  jalr        $v0
label_347944:
    if (ctx->pc == 0x347944u) {
        ctx->pc = 0x347944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347940u;
        // 0x347944: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347948u;
        goto label_347948;
    }
    ctx->pc = 0x347940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347948u);
        ctx->pc = 0x347944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347940u;
        // 0x347944: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347940u, 0x347948u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347948u;
label_347948:
    // 0x347948: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_34794c:
    if (ctx->pc == 0x34794Cu) {
        ctx->pc = 0x34794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347948u;
        // 0x34794c: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347950u;
        goto label_347950;
    }
    ctx->pc = 0x347948u;
    {
        const bool branch_taken_0x347948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x347948) {
            ctx->pc = 0x34794Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x347948u;
            // 0x34794c: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347950u;
            goto label_347950;
        }
    }
    ctx->pc = 0x347950u;
label_347950:
    // 0x347950: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x347950u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_347954:
    // 0x347954: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x347954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_347958:
    // 0x347958: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x347958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34795c:
    // 0x34795c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34795cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347960:
    // 0x347960: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x347960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347964:
    // 0x347964: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x347964u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347968:
    // 0x347968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34796c:
    // 0x34796c: 0x3e00008  jr          $ra
label_347970:
    if (ctx->pc == 0x347970u) {
        ctx->pc = 0x347970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34796Cu;
        // 0x347970: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347974u;
        goto label_fallthrough_0x34796c;
    }
    ctx->pc = 0x34796Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34796Cu;
        // 0x347970: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34796Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34796c:
    ctx->pc = 0x347974u;
}
