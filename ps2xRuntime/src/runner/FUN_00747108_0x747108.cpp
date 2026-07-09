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

// Function: FUN_00747108
// Address: 0x747108 - 0x7471e0
void FUN_00747108_0x747108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00747108_0x747108");
#endif

    switch (ctx->pc) {
        case 0x747108u: goto label_747108;
        case 0x74710cu: goto label_74710c;
        case 0x747110u: goto label_747110;
        case 0x747114u: goto label_747114;
        case 0x747118u: goto label_747118;
        case 0x74711cu: goto label_74711c;
        case 0x747120u: goto label_747120;
        case 0x747124u: goto label_747124;
        case 0x747128u: goto label_747128;
        case 0x74712cu: goto label_74712c;
        case 0x747130u: goto label_747130;
        case 0x747134u: goto label_747134;
        case 0x747138u: goto label_747138;
        case 0x74713cu: goto label_74713c;
        case 0x747140u: goto label_747140;
        case 0x747144u: goto label_747144;
        case 0x747148u: goto label_747148;
        case 0x74714cu: goto label_74714c;
        case 0x747150u: goto label_747150;
        case 0x747154u: goto label_747154;
        case 0x747158u: goto label_747158;
        case 0x74715cu: goto label_74715c;
        case 0x747160u: goto label_747160;
        case 0x747164u: goto label_747164;
        case 0x747168u: goto label_747168;
        case 0x74716cu: goto label_74716c;
        case 0x747170u: goto label_747170;
        case 0x747174u: goto label_747174;
        case 0x747178u: goto label_747178;
        case 0x74717cu: goto label_74717c;
        case 0x747180u: goto label_747180;
        case 0x747184u: goto label_747184;
        case 0x747188u: goto label_747188;
        case 0x74718cu: goto label_74718c;
        case 0x747190u: goto label_747190;
        case 0x747194u: goto label_747194;
        case 0x747198u: goto label_747198;
        case 0x74719cu: goto label_74719c;
        case 0x7471a0u: goto label_7471a0;
        case 0x7471a4u: goto label_7471a4;
        case 0x7471a8u: goto label_7471a8;
        case 0x7471acu: goto label_7471ac;
        case 0x7471b0u: goto label_7471b0;
        case 0x7471b4u: goto label_7471b4;
        case 0x7471b8u: goto label_7471b8;
        case 0x7471bcu: goto label_7471bc;
        case 0x7471c0u: goto label_7471c0;
        case 0x7471c4u: goto label_7471c4;
        case 0x7471c8u: goto label_7471c8;
        case 0x7471ccu: goto label_7471cc;
        case 0x7471d0u: goto label_7471d0;
        case 0x7471d4u: goto label_7471d4;
        case 0x7471d8u: goto label_7471d8;
        case 0x7471dcu: goto label_7471dc;
        default: break;
    }

    ctx->pc = 0x747108u;

label_747108:
    // 0x747108: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x747108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_74710c:
    // 0x74710c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x74710cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_747110:
    // 0x747110: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x747110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_747114:
    // 0x747114: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x747114u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_747118:
    // 0x747118: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x747118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_74711c:
    // 0x74711c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x74711cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_747120:
    // 0x747120: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x747120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_747124:
    // 0x747124: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x747124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_747128:
    // 0x747128: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x747128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_74712c:
    // 0x74712c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74712cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_747130:
    // 0x747130: 0xc115ad6  jal         func_456B58
label_747134:
    if (ctx->pc == 0x747134u) {
        ctx->pc = 0x747134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747130u;
        // 0x747134: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747138u;
        goto label_747138;
    }
    ctx->pc = 0x747130u;
    SET_GPR_U32(ctx, 31, 0x747138u);
    ctx->pc = 0x747134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747130u;
    // 0x747134: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x747130u, 0x747138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747138u;
label_747138:
    // 0x747138: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x747138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_74713c:
    // 0x74713c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x74713cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_747140:
    // 0x747140: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x747140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_747144:
    // 0x747144: 0xa0f809  jalr        $a1
label_747148:
    if (ctx->pc == 0x747148u) {
        ctx->pc = 0x747148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747144u;
        // 0x747148: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74714Cu;
        goto label_74714c;
    }
    ctx->pc = 0x747144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x74714Cu);
        ctx->pc = 0x747148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747144u;
        // 0x747148: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747144u, 0x74714Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x74714Cu;
label_74714c:
    // 0x74714c: 0x8c460094  lw          $a2, 0x94($v0)
    ctx->pc = 0x74714cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_747150:
    // 0x747150: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x747150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_747154:
    // 0x747154: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x747154u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_747158:
    // 0x747158: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x747158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_74715c:
    // 0x74715c: 0x40f809  jalr        $v0
label_747160:
    if (ctx->pc == 0x747160u) {
        ctx->pc = 0x747160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74715Cu;
        // 0x747160: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747164u;
        goto label_747164;
    }
    ctx->pc = 0x74715Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x747164u);
        ctx->pc = 0x747160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74715Cu;
        // 0x747160: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74715Cu, 0x747164u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747164u;
label_747164:
    // 0x747164: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x747164u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_747168:
    // 0x747168: 0x10000002  b           . + 4 + (0x2 << 2)
label_74716c:
    if (ctx->pc == 0x74716Cu) {
        ctx->pc = 0x74716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747168u;
        // 0x74716c: 0x8e740014  lw          $s4, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747170u;
        goto label_747170;
    }
    ctx->pc = 0x747168u;
    {
        const bool branch_taken_0x747168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747168u;
        // 0x74716c: 0x8e740014  lw          $s4, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747168) {
            ctx->pc = 0x747174u;
            goto label_747174;
        }
    }
    ctx->pc = 0x747170u;
label_747170:
    // 0x747170: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x747170u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_747174:
    // 0x747174: 0x254802b  sltu        $s0, $s2, $s4
    ctx->pc = 0x747174u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_747178:
    // 0x747178: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_74717c:
    if (ctx->pc == 0x74717Cu) {
        ctx->pc = 0x74717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747178u;
        // 0x74717c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747180u;
        goto label_747180;
    }
    ctx->pc = 0x747178u;
    {
        const bool branch_taken_0x747178 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x74717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747178u;
        // 0x74717c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747178) {
            ctx->pc = 0x7471B8u;
            goto label_7471b8;
        }
    }
    ctx->pc = 0x747180u;
label_747180:
    // 0x747180: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x747180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_747184:
    // 0x747184: 0xc116efa  jal         func_45BBE8
label_747188:
    if (ctx->pc == 0x747188u) {
        ctx->pc = 0x747188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747184u;
        // 0x747188: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74718Cu;
        goto label_74718c;
    }
    ctx->pc = 0x747184u;
    SET_GPR_U32(ctx, 31, 0x74718Cu);
    ctx->pc = 0x747188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747184u;
    // 0x747188: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x747184u, 0x74718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74718Cu;
label_74718c:
    // 0x74718c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x74718cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_747190:
    // 0x747190: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x747190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_747194:
    // 0x747194: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x747194u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_747198:
    // 0x747198: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x747198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_74719c:
    // 0x74719c: 0x40f809  jalr        $v0
label_7471a0:
    if (ctx->pc == 0x7471A0u) {
        ctx->pc = 0x7471A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74719Cu;
        // 0x7471a0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7471A4u;
        goto label_7471a4;
    }
    ctx->pc = 0x74719Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7471A4u);
        ctx->pc = 0x7471A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74719Cu;
        // 0x7471a0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74719Cu, 0x7471A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7471A4u;
label_7471a4:
    // 0x7471a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7471a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7471a8:
    // 0x7471a8: 0xc115c8c  jal         func_457230
label_7471ac:
    if (ctx->pc == 0x7471ACu) {
        ctx->pc = 0x7471ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7471A8u;
        // 0x7471ac: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7471B0u;
        goto label_7471b0;
    }
    ctx->pc = 0x7471A8u;
    SET_GPR_U32(ctx, 31, 0x7471B0u);
    ctx->pc = 0x7471ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7471A8u;
    // 0x7471ac: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457230u, 0x7471A8u, 0x7471B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7471B0u;
label_7471b0:
    // 0x7471b0: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
label_7471b4:
    if (ctx->pc == 0x7471B4u) {
        ctx->pc = 0x7471B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7471B0u;
        // 0x7471b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7471B8u;
        goto label_7471b8;
    }
    ctx->pc = 0x7471B0u;
    {
        const bool branch_taken_0x7471b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7471B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7471B0u;
        // 0x7471b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7471b0) {
            ctx->pc = 0x747170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_747170;
        }
    }
    ctx->pc = 0x7471B8u;
label_7471b8:
    // 0x7471b8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7471b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7471bc:
    // 0x7471bc: 0x230100b  movn        $v0, $s1, $s0
    ctx->pc = 0x7471bcu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
label_7471c0:
    // 0x7471c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7471c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7471c4:
    // 0x7471c4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7471c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7471c8:
    // 0x7471c8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7471c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7471cc:
    // 0x7471cc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7471ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7471d0:
    // 0x7471d0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7471d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7471d4:
    // 0x7471d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7471d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7471d8:
    // 0x7471d8: 0x3e00008  jr          $ra
label_7471dc:
    if (ctx->pc == 0x7471DCu) {
        ctx->pc = 0x7471DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7471D8u;
        // 0x7471dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7471E0u;
        goto label_fallthrough_0x7471d8;
    }
    ctx->pc = 0x7471D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7471DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7471D8u;
        // 0x7471dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7471D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7471d8:
    ctx->pc = 0x7471E0u;
}
