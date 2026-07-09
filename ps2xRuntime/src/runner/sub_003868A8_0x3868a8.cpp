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

// Function: sub_003868A8
// Address: 0x3868a8 - 0x386968
void sub_003868A8_0x3868a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003868A8_0x3868a8");
#endif

    switch (ctx->pc) {
        case 0x3868a8u: goto label_3868a8;
        case 0x3868acu: goto label_3868ac;
        case 0x3868b0u: goto label_3868b0;
        case 0x3868b4u: goto label_3868b4;
        case 0x3868b8u: goto label_3868b8;
        case 0x3868bcu: goto label_3868bc;
        case 0x3868c0u: goto label_3868c0;
        case 0x3868c4u: goto label_3868c4;
        case 0x3868c8u: goto label_3868c8;
        case 0x3868ccu: goto label_3868cc;
        case 0x3868d0u: goto label_3868d0;
        case 0x3868d4u: goto label_3868d4;
        case 0x3868d8u: goto label_3868d8;
        case 0x3868dcu: goto label_3868dc;
        case 0x3868e0u: goto label_3868e0;
        case 0x3868e4u: goto label_3868e4;
        case 0x3868e8u: goto label_3868e8;
        case 0x3868ecu: goto label_3868ec;
        case 0x3868f0u: goto label_3868f0;
        case 0x3868f4u: goto label_3868f4;
        case 0x3868f8u: goto label_3868f8;
        case 0x3868fcu: goto label_3868fc;
        case 0x386900u: goto label_386900;
        case 0x386904u: goto label_386904;
        case 0x386908u: goto label_386908;
        case 0x38690cu: goto label_38690c;
        case 0x386910u: goto label_386910;
        case 0x386914u: goto label_386914;
        case 0x386918u: goto label_386918;
        case 0x38691cu: goto label_38691c;
        case 0x386920u: goto label_386920;
        case 0x386924u: goto label_386924;
        case 0x386928u: goto label_386928;
        case 0x38692cu: goto label_38692c;
        case 0x386930u: goto label_386930;
        case 0x386934u: goto label_386934;
        case 0x386938u: goto label_386938;
        case 0x38693cu: goto label_38693c;
        case 0x386940u: goto label_386940;
        case 0x386944u: goto label_386944;
        case 0x386948u: goto label_386948;
        case 0x38694cu: goto label_38694c;
        case 0x386950u: goto label_386950;
        case 0x386954u: goto label_386954;
        case 0x386958u: goto label_386958;
        case 0x38695cu: goto label_38695c;
        case 0x386960u: goto label_386960;
        case 0x386964u: goto label_386964;
        default: break;
    }

    ctx->pc = 0x3868a8u;

label_3868a8:
    // 0x3868a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3868a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3868ac:
    // 0x3868ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3868acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3868b0:
    // 0x3868b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3868b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3868b4:
    // 0x3868b4: 0xc115ad6  jal         func_456B58
label_3868b8:
    if (ctx->pc == 0x3868B8u) {
        ctx->pc = 0x3868BCu;
        goto label_3868bc;
    }
    ctx->pc = 0x3868B4u;
    SET_GPR_U32(ctx, 31, 0x3868BCu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3868B4u, 0x3868BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3868BCu;
label_3868bc:
    // 0x3868bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3868bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3868c0:
    // 0x3868c0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3868c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3868c4:
    // 0x3868c4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3868c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3868c8:
    // 0x3868c8: 0xa0f809  jalr        $a1
label_3868cc:
    if (ctx->pc == 0x3868CCu) {
        ctx->pc = 0x3868CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3868C8u;
        // 0x3868cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3868D0u;
        goto label_3868d0;
    }
    ctx->pc = 0x3868C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3868D0u);
        ctx->pc = 0x3868CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3868C8u;
        // 0x3868cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3868C8u, 0x3868D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3868D0u;
label_3868d0:
    // 0x3868d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3868d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3868d4:
    // 0x3868d4: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
label_3868d8:
    if (ctx->pc == 0x3868D8u) {
        ctx->pc = 0x3868D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3868D4u;
        // 0x3868d8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3868DCu;
        goto label_3868dc;
    }
    ctx->pc = 0x3868D4u;
    {
        const bool branch_taken_0x3868d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3868D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3868D4u;
        // 0x3868d8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3868d4) {
            ctx->pc = 0x386954u;
            goto label_386954;
        }
    }
    ctx->pc = 0x3868DCu;
label_3868dc:
    // 0x3868dc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3868dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3868e0:
    // 0x3868e0: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3868e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3868e4:
    // 0x3868e4: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x3868e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3868e8:
    // 0x3868e8: 0x40f809  jalr        $v0
label_3868ec:
    if (ctx->pc == 0x3868ECu) {
        ctx->pc = 0x3868ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3868E8u;
        // 0x3868ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3868F0u;
        goto label_3868f0;
    }
    ctx->pc = 0x3868E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3868F0u);
        ctx->pc = 0x3868ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3868E8u;
        // 0x3868ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3868E8u, 0x3868F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3868F0u;
label_3868f0:
    // 0x3868f0: 0xc117240  jal         func_45C900
label_3868f4:
    if (ctx->pc == 0x3868F4u) {
        ctx->pc = 0x3868F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3868F0u;
        // 0x3868f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3868F8u;
        goto label_3868f8;
    }
    ctx->pc = 0x3868F0u;
    SET_GPR_U32(ctx, 31, 0x3868F8u);
    ctx->pc = 0x3868F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3868F0u;
    // 0x3868f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C900u, 0x3868F0u, 0x3868F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3868F8u;
label_3868f8:
    // 0x3868f8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3868f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3868fc:
    // 0x3868fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3868fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_386900:
    // 0x386900: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x386900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_386904:
    // 0x386904: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x386904u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_386908:
    // 0x386908: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x386908u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38690c:
    // 0x38690c: 0xe0f809  jalr        $a3
label_386910:
    if (ctx->pc == 0x386910u) {
        ctx->pc = 0x386910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38690Cu;
        // 0x386910: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386914u;
        goto label_386914;
    }
    ctx->pc = 0x38690Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x386914u);
        ctx->pc = 0x386910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38690Cu;
        // 0x386910: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38690Cu, 0x386914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386914u;
label_386914:
    // 0x386914: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x386914u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_386918:
    // 0x386918: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x386918u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_38691c:
    // 0x38691c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_386920:
    if (ctx->pc == 0x386920u) {
        ctx->pc = 0x386920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38691Cu;
        // 0x386920: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386924u;
        goto label_386924;
    }
    ctx->pc = 0x38691Cu;
    {
        const bool branch_taken_0x38691c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x386920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38691Cu;
        // 0x386920: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38691c) {
            ctx->pc = 0x386954u;
            goto label_386954;
        }
    }
    ctx->pc = 0x386924u;
label_386924:
    // 0x386924: 0x28620060  slti        $v0, $v1, 0x60
    ctx->pc = 0x386924u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)96) ? 1 : 0);
label_386928:
    // 0x386928: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_38692c:
    if (ctx->pc == 0x38692Cu) {
        ctx->pc = 0x38692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386928u;
        // 0x38692c: 0x24620004  addiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386930u;
        goto label_386930;
    }
    ctx->pc = 0x386928u;
    {
        const bool branch_taken_0x386928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386928u;
        // 0x38692c: 0x24620004  addiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386928) {
            ctx->pc = 0x386938u;
            goto label_386938;
        }
    }
    ctx->pc = 0x386930u;
label_386930:
    // 0x386930: 0x10000008  b           . + 4 + (0x8 << 2)
label_386934:
    if (ctx->pc == 0x386934u) {
        ctx->pc = 0x386934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386930u;
        // 0x386934: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386938u;
        goto label_386938;
    }
    ctx->pc = 0x386930u;
    {
        const bool branch_taken_0x386930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x386934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386930u;
        // 0x386934: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386930) {
            ctx->pc = 0x386954u;
            goto label_386954;
        }
    }
    ctx->pc = 0x386938u;
label_386938:
    // 0x386938: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x386938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_38693c:
    // 0x38693c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x38693cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_386940:
    // 0x386940: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x386940u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_386944:
    // 0x386944: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_386948:
    if (ctx->pc == 0x386948u) {
        ctx->pc = 0x386948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386944u;
        // 0x386948: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x38694Cu;
        goto label_38694c;
    }
    ctx->pc = 0x386944u;
    {
        const bool branch_taken_0x386944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x386944) {
            ctx->pc = 0x386948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x386944u;
            // 0x386948: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x38694Cu;
            goto label_38694c;
        }
    }
    ctx->pc = 0x38694Cu;
label_38694c:
    // 0x38694c: 0x1012  mflo        $v0
    ctx->pc = 0x38694cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_386950:
    // 0x386950: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x386950u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_386954:
    // 0x386954: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x386954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_386958:
    // 0x386958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38695c:
    // 0x38695c: 0x3e00008  jr          $ra
label_386960:
    if (ctx->pc == 0x386960u) {
        ctx->pc = 0x386960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38695Cu;
        // 0x386960: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386964u;
        goto label_386964;
    }
    ctx->pc = 0x38695Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38695Cu;
        // 0x386960: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38695Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386964u;
label_386964:
    // 0x386964: 0x0  nop
    ctx->pc = 0x386964u;
    // NOP
}
