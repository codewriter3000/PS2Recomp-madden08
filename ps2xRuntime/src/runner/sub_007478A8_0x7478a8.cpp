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

// Function: sub_007478A8
// Address: 0x7478a8 - 0x747a08
void sub_007478A8_0x7478a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007478A8_0x7478a8");
#endif

    switch (ctx->pc) {
        case 0x7478a8u: goto label_7478a8;
        case 0x7478acu: goto label_7478ac;
        case 0x7478b0u: goto label_7478b0;
        case 0x7478b4u: goto label_7478b4;
        case 0x7478b8u: goto label_7478b8;
        case 0x7478bcu: goto label_7478bc;
        case 0x7478c0u: goto label_7478c0;
        case 0x7478c4u: goto label_7478c4;
        case 0x7478c8u: goto label_7478c8;
        case 0x7478ccu: goto label_7478cc;
        case 0x7478d0u: goto label_7478d0;
        case 0x7478d4u: goto label_7478d4;
        case 0x7478d8u: goto label_7478d8;
        case 0x7478dcu: goto label_7478dc;
        case 0x7478e0u: goto label_7478e0;
        case 0x7478e4u: goto label_7478e4;
        case 0x7478e8u: goto label_7478e8;
        case 0x7478ecu: goto label_7478ec;
        case 0x7478f0u: goto label_7478f0;
        case 0x7478f4u: goto label_7478f4;
        case 0x7478f8u: goto label_7478f8;
        case 0x7478fcu: goto label_7478fc;
        case 0x747900u: goto label_747900;
        case 0x747904u: goto label_747904;
        case 0x747908u: goto label_747908;
        case 0x74790cu: goto label_74790c;
        case 0x747910u: goto label_747910;
        case 0x747914u: goto label_747914;
        case 0x747918u: goto label_747918;
        case 0x74791cu: goto label_74791c;
        case 0x747920u: goto label_747920;
        case 0x747924u: goto label_747924;
        case 0x747928u: goto label_747928;
        case 0x74792cu: goto label_74792c;
        case 0x747930u: goto label_747930;
        case 0x747934u: goto label_747934;
        case 0x747938u: goto label_747938;
        case 0x74793cu: goto label_74793c;
        case 0x747940u: goto label_747940;
        case 0x747944u: goto label_747944;
        case 0x747948u: goto label_747948;
        case 0x74794cu: goto label_74794c;
        case 0x747950u: goto label_747950;
        case 0x747954u: goto label_747954;
        case 0x747958u: goto label_747958;
        case 0x74795cu: goto label_74795c;
        case 0x747960u: goto label_747960;
        case 0x747964u: goto label_747964;
        case 0x747968u: goto label_747968;
        case 0x74796cu: goto label_74796c;
        case 0x747970u: goto label_747970;
        case 0x747974u: goto label_747974;
        case 0x747978u: goto label_747978;
        case 0x74797cu: goto label_74797c;
        case 0x747980u: goto label_747980;
        case 0x747984u: goto label_747984;
        case 0x747988u: goto label_747988;
        case 0x74798cu: goto label_74798c;
        case 0x747990u: goto label_747990;
        case 0x747994u: goto label_747994;
        case 0x747998u: goto label_747998;
        case 0x74799cu: goto label_74799c;
        case 0x7479a0u: goto label_7479a0;
        case 0x7479a4u: goto label_7479a4;
        case 0x7479a8u: goto label_7479a8;
        case 0x7479acu: goto label_7479ac;
        case 0x7479b0u: goto label_7479b0;
        case 0x7479b4u: goto label_7479b4;
        case 0x7479b8u: goto label_7479b8;
        case 0x7479bcu: goto label_7479bc;
        case 0x7479c0u: goto label_7479c0;
        case 0x7479c4u: goto label_7479c4;
        case 0x7479c8u: goto label_7479c8;
        case 0x7479ccu: goto label_7479cc;
        case 0x7479d0u: goto label_7479d0;
        case 0x7479d4u: goto label_7479d4;
        case 0x7479d8u: goto label_7479d8;
        case 0x7479dcu: goto label_7479dc;
        case 0x7479e0u: goto label_7479e0;
        case 0x7479e4u: goto label_7479e4;
        case 0x7479e8u: goto label_7479e8;
        case 0x7479ecu: goto label_7479ec;
        case 0x7479f0u: goto label_7479f0;
        case 0x7479f4u: goto label_7479f4;
        case 0x7479f8u: goto label_7479f8;
        case 0x7479fcu: goto label_7479fc;
        case 0x747a00u: goto label_747a00;
        case 0x747a04u: goto label_747a04;
        default: break;
    }

    ctx->pc = 0x7478a8u;

label_7478a8:
    // 0x7478a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7478a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7478ac:
    // 0x7478ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7478acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7478b0:
    // 0x7478b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7478b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7478b4:
    // 0x7478b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7478b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7478b8:
    // 0x7478b8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7478b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_7478bc:
    // 0x7478bc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7478bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7478c0:
    // 0x7478c0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7478c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7478c4:
    // 0x7478c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7478c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7478c8:
    // 0x7478c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7478c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7478cc:
    // 0x7478cc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7478ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7478d0:
    // 0x7478d0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x7478d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_7478d4:
    // 0x7478d4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7478d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7478d8:
    // 0x7478d8: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
label_7478dc:
    if (ctx->pc == 0x7478DCu) {
        ctx->pc = 0x7478DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7478D8u;
        // 0x7478dc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7478E0u;
        goto label_7478e0;
    }
    ctx->pc = 0x7478D8u;
    {
        const bool branch_taken_0x7478d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7478DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7478D8u;
        // 0x7478dc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7478d8) {
            ctx->pc = 0x7479B8u;
            goto label_7479b8;
        }
    }
    ctx->pc = 0x7478E0u;
label_7478e0:
    // 0x7478e0: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x7478e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_7478e4:
    // 0x7478e4: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x7478e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_7478e8:
    // 0x7478e8: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x7478e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_7478ec:
    // 0x7478ec: 0x40f809  jalr        $v0
label_7478f0:
    if (ctx->pc == 0x7478F0u) {
        ctx->pc = 0x7478F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7478ECu;
        // 0x7478f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7478F4u;
        goto label_7478f4;
    }
    ctx->pc = 0x7478ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7478F4u);
        ctx->pc = 0x7478F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7478ECu;
        // 0x7478f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7478ECu, 0x7478F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7478F4u;
label_7478f4:
    // 0x7478f4: 0x50400037  beql        $v0, $zero, . + 4 + (0x37 << 2)
label_7478f8:
    if (ctx->pc == 0x7478F8u) {
        ctx->pc = 0x7478F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7478F4u;
        // 0x7478f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7478FCu;
        goto label_7478fc;
    }
    ctx->pc = 0x7478F4u;
    {
        const bool branch_taken_0x7478f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7478f4) {
            ctx->pc = 0x7478F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7478F4u;
            // 0x7478f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7479D4u;
            goto label_7479d4;
        }
    }
    ctx->pc = 0x7478FCu;
label_7478fc:
    // 0x7478fc: 0xc1d2074  jal         func_7481D0
label_747900:
    if (ctx->pc == 0x747900u) {
        ctx->pc = 0x747900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7478FCu;
        // 0x747900: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747904u;
        goto label_747904;
    }
    ctx->pc = 0x7478FCu;
    SET_GPR_U32(ctx, 31, 0x747904u);
    ctx->pc = 0x747900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7478FCu;
    // 0x747900: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7481D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7481D0u, 0x7478FCu, 0x747904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747904u;
label_747904:
    // 0x747904: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x747904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_747908:
    // 0x747908: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_74790c:
    if (ctx->pc == 0x74790Cu) {
        ctx->pc = 0x74790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747908u;
        // 0x74790c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747910u;
        goto label_747910;
    }
    ctx->pc = 0x747908u;
    {
        const bool branch_taken_0x747908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x74790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747908u;
        // 0x74790c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747908) {
            ctx->pc = 0x747924u;
            goto label_747924;
        }
    }
    ctx->pc = 0x747910u;
label_747910:
    // 0x747910: 0xc1ec878  jal         func_7B21E0
label_747914:
    if (ctx->pc == 0x747914u) {
        ctx->pc = 0x747914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747910u;
        // 0x747914: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747918u;
        goto label_747918;
    }
    ctx->pc = 0x747910u;
    SET_GPR_U32(ctx, 31, 0x747918u);
    ctx->pc = 0x747914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747910u;
    // 0x747914: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x747910u, 0x747918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747918u;
label_747918:
    // 0x747918: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x747918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_74791c:
    // 0x74791c: 0x1000002c  b           . + 4 + (0x2C << 2)
label_747920:
    if (ctx->pc == 0x747920u) {
        ctx->pc = 0x747920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74791Cu;
        // 0x747920: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747924u;
        goto label_747924;
    }
    ctx->pc = 0x74791Cu;
    {
        const bool branch_taken_0x74791c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x747920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74791Cu;
        // 0x747920: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74791c) {
            ctx->pc = 0x7479D0u;
            goto label_7479d0;
        }
    }
    ctx->pc = 0x747924u;
label_747924:
    // 0x747924: 0xc1ec878  jal         func_7B21E0
label_747928:
    if (ctx->pc == 0x747928u) {
        ctx->pc = 0x747928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747924u;
        // 0x747928: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74792Cu;
        goto label_74792c;
    }
    ctx->pc = 0x747924u;
    SET_GPR_U32(ctx, 31, 0x74792Cu);
    ctx->pc = 0x747928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747924u;
    // 0x747928: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x747924u, 0x74792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74792Cu;
label_74792c:
    // 0x74792c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x74792cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_747930:
    // 0x747930: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x747930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_747934:
    // 0x747934: 0x287c2  srl         $s0, $v0, 31
    ctx->pc = 0x747934u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_747938:
    // 0x747938: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x747938u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_74793c:
    // 0x74793c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x74793cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_747940:
    // 0x747940: 0x40f809  jalr        $v0
label_747944:
    if (ctx->pc == 0x747944u) {
        ctx->pc = 0x747944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747940u;
        // 0x747944: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747948u;
        goto label_747948;
    }
    ctx->pc = 0x747940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x747948u);
        ctx->pc = 0x747944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747940u;
        // 0x747944: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747940u, 0x747948u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747948u;
label_747948:
    // 0x747948: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_74794c:
    if (ctx->pc == 0x74794Cu) {
        ctx->pc = 0x74794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747948u;
        // 0x74794c: 0x8f86cdac  lw          $a2, -0x3254($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747950u;
        goto label_747950;
    }
    ctx->pc = 0x747948u;
    {
        const bool branch_taken_0x747948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747948u;
        // 0x74794c: 0x8f86cdac  lw          $a2, -0x3254($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747948) {
            ctx->pc = 0x747958u;
            goto label_747958;
        }
    }
    ctx->pc = 0x747950u;
label_747950:
    // 0x747950: 0x1000000f  b           . + 4 + (0xF << 2)
label_747954:
    if (ctx->pc == 0x747954u) {
        ctx->pc = 0x747954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747950u;
        // 0x747954: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747958u;
        goto label_747958;
    }
    ctx->pc = 0x747950u;
    {
        const bool branch_taken_0x747950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x747954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747950u;
        // 0x747954: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747950) {
            ctx->pc = 0x747990u;
            goto label_747990;
        }
    }
    ctx->pc = 0x747958u;
label_747958:
    // 0x747958: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x747958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_74795c:
    // 0x74795c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x74795cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_747960:
    // 0x747960: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x747960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_747964:
    // 0x747964: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x747964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_747968:
    // 0x747968: 0x40f809  jalr        $v0
label_74796c:
    if (ctx->pc == 0x74796Cu) {
        ctx->pc = 0x74796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747968u;
        // 0x74796c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747970u;
        goto label_747970;
    }
    ctx->pc = 0x747968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x747970u);
        ctx->pc = 0x74796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747968u;
        // 0x74796c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747968u, 0x747970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747970u;
label_747970:
    // 0x747970: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x747970u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_747974:
    // 0x747974: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x747974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_747978:
    // 0x747978: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x747978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_74797c:
    // 0x74797c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x74797cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_747980:
    // 0x747980: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x747980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_747984:
    // 0x747984: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x747984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_747988:
    // 0x747988: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x747988u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_74798c:
    // 0x74798c: 0x202900a  movz        $s2, $s0, $v0
    ctx->pc = 0x74798cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
label_747990:
    // 0x747990: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x747990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_747994:
    // 0x747994: 0x1242000f  beq         $s2, $v0, . + 4 + (0xF << 2)
label_747998:
    if (ctx->pc == 0x747998u) {
        ctx->pc = 0x747998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747994u;
        // 0x747998: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74799Cu;
        goto label_74799c;
    }
    ctx->pc = 0x747994u;
    {
        const bool branch_taken_0x747994 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x747998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747994u;
        // 0x747998: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747994) {
            ctx->pc = 0x7479D4u;
            goto label_7479d4;
        }
    }
    ctx->pc = 0x74799Cu;
label_74799c:
    // 0x74799c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x74799cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_7479a0:
    // 0x7479a0: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x7479a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944024)));
label_7479a4:
    // 0x7479a4: 0xc1d1fc0  jal         func_747F00
label_7479a8:
    if (ctx->pc == 0x7479A8u) {
        ctx->pc = 0x7479A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7479A4u;
        // 0x7479a8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7479ACu;
        goto label_7479ac;
    }
    ctx->pc = 0x7479A4u;
    SET_GPR_U32(ctx, 31, 0x7479ACu);
    ctx->pc = 0x7479A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7479A4u;
    // 0x7479a8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x7479A4u, 0x7479ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7479ACu;
label_7479ac:
    // 0x7479ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7479acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7479b0:
    // 0x7479b0: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
label_7479b4:
    if (ctx->pc == 0x7479B4u) {
        ctx->pc = 0x7479B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7479B0u;
        // 0x7479b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7479B8u;
        goto label_7479b8;
    }
    ctx->pc = 0x7479B0u;
    {
        const bool branch_taken_0x7479b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x7479B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7479B0u;
        // 0x7479b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7479b0) {
            ctx->pc = 0x7479C0u;
            goto label_7479c0;
        }
    }
    ctx->pc = 0x7479B8u;
label_7479b8:
    // 0x7479b8: 0x10000006  b           . + 4 + (0x6 << 2)
label_7479bc:
    if (ctx->pc == 0x7479BCu) {
        ctx->pc = 0x7479BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7479B8u;
        // 0x7479bc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7479C0u;
        goto label_7479c0;
    }
    ctx->pc = 0x7479B8u;
    {
        const bool branch_taken_0x7479b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7479BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7479B8u;
        // 0x7479bc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7479b8) {
            ctx->pc = 0x7479D4u;
            goto label_7479d4;
        }
    }
    ctx->pc = 0x7479C0u;
label_7479c0:
    // 0x7479c0: 0xc1ec878  jal         func_7B21E0
label_7479c4:
    if (ctx->pc == 0x7479C4u) {
        ctx->pc = 0x7479C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7479C0u;
        // 0x7479c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7479C8u;
        goto label_7479c8;
    }
    ctx->pc = 0x7479C0u;
    SET_GPR_U32(ctx, 31, 0x7479C8u);
    ctx->pc = 0x7479C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7479C0u;
    // 0x7479c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x7479C0u, 0x7479C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7479C8u;
label_7479c8:
    // 0x7479c8: 0xc1f46c4  jal         func_7D1B10
label_7479cc:
    if (ctx->pc == 0x7479CCu) {
        ctx->pc = 0x7479CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7479C8u;
        // 0x7479cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7479D0u;
        goto label_7479d0;
    }
    ctx->pc = 0x7479C8u;
    SET_GPR_U32(ctx, 31, 0x7479D0u);
    ctx->pc = 0x7479CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7479C8u;
    // 0x7479cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B10u, 0x7479C8u, 0x7479D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7479D0u;
label_7479d0:
    // 0x7479d0: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x7479d0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_7479d4:
    // 0x7479d4: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
label_7479d8:
    if (ctx->pc == 0x7479D8u) {
        ctx->pc = 0x7479D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7479D4u;
        // 0x7479d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7479DCu;
        goto label_7479dc;
    }
    ctx->pc = 0x7479D4u;
    {
        const bool branch_taken_0x7479d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7479D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7479D4u;
        // 0x7479d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7479d4) {
            ctx->pc = 0x7479E0u;
            goto label_7479e0;
        }
    }
    ctx->pc = 0x7479DCu;
label_7479dc:
    // 0x7479dc: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7479dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_7479e0:
    // 0x7479e0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7479e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7479e4:
    // 0x7479e4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7479e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7479e8:
    // 0x7479e8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7479e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7479ec:
    // 0x7479ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7479ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7479f0:
    // 0x7479f0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7479f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7479f4:
    // 0x7479f4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7479f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7479f8:
    // 0x7479f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7479f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7479fc:
    // 0x7479fc: 0x3e00008  jr          $ra
label_747a00:
    if (ctx->pc == 0x747A00u) {
        ctx->pc = 0x747A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7479FCu;
        // 0x747a00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747A04u;
        goto label_747a04;
    }
    ctx->pc = 0x7479FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7479FCu;
        // 0x747a00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7479FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747A04u;
label_747a04:
    // 0x747a04: 0x0  nop
    ctx->pc = 0x747a04u;
    // NOP
}
