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

// Function: sub_0045B4A0
// Address: 0x45b4a0 - 0x45b568
void sub_0045B4A0_0x45b4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045B4A0_0x45b4a0");
#endif

    switch (ctx->pc) {
        case 0x45b4a0u: goto label_45b4a0;
        case 0x45b4a4u: goto label_45b4a4;
        case 0x45b4a8u: goto label_45b4a8;
        case 0x45b4acu: goto label_45b4ac;
        case 0x45b4b0u: goto label_45b4b0;
        case 0x45b4b4u: goto label_45b4b4;
        case 0x45b4b8u: goto label_45b4b8;
        case 0x45b4bcu: goto label_45b4bc;
        case 0x45b4c0u: goto label_45b4c0;
        case 0x45b4c4u: goto label_45b4c4;
        case 0x45b4c8u: goto label_45b4c8;
        case 0x45b4ccu: goto label_45b4cc;
        case 0x45b4d0u: goto label_45b4d0;
        case 0x45b4d4u: goto label_45b4d4;
        case 0x45b4d8u: goto label_45b4d8;
        case 0x45b4dcu: goto label_45b4dc;
        case 0x45b4e0u: goto label_45b4e0;
        case 0x45b4e4u: goto label_45b4e4;
        case 0x45b4e8u: goto label_45b4e8;
        case 0x45b4ecu: goto label_45b4ec;
        case 0x45b4f0u: goto label_45b4f0;
        case 0x45b4f4u: goto label_45b4f4;
        case 0x45b4f8u: goto label_45b4f8;
        case 0x45b4fcu: goto label_45b4fc;
        case 0x45b500u: goto label_45b500;
        case 0x45b504u: goto label_45b504;
        case 0x45b508u: goto label_45b508;
        case 0x45b50cu: goto label_45b50c;
        case 0x45b510u: goto label_45b510;
        case 0x45b514u: goto label_45b514;
        case 0x45b518u: goto label_45b518;
        case 0x45b51cu: goto label_45b51c;
        case 0x45b520u: goto label_45b520;
        case 0x45b524u: goto label_45b524;
        case 0x45b528u: goto label_45b528;
        case 0x45b52cu: goto label_45b52c;
        case 0x45b530u: goto label_45b530;
        case 0x45b534u: goto label_45b534;
        case 0x45b538u: goto label_45b538;
        case 0x45b53cu: goto label_45b53c;
        case 0x45b540u: goto label_45b540;
        case 0x45b544u: goto label_45b544;
        case 0x45b548u: goto label_45b548;
        case 0x45b54cu: goto label_45b54c;
        case 0x45b550u: goto label_45b550;
        case 0x45b554u: goto label_45b554;
        case 0x45b558u: goto label_45b558;
        case 0x45b55cu: goto label_45b55c;
        case 0x45b560u: goto label_45b560;
        case 0x45b564u: goto label_45b564;
        default: break;
    }

    ctx->pc = 0x45b4a0u;

label_45b4a0:
    // 0x45b4a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x45b4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_45b4a4:
    // 0x45b4a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x45b4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_45b4a8:
    // 0x45b4a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x45b4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_45b4ac:
    // 0x45b4ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x45b4acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45b4b0:
    // 0x45b4b0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x45b4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_45b4b4:
    // 0x45b4b4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x45b4b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45b4b8:
    // 0x45b4b8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x45b4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_45b4bc:
    // 0x45b4bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x45b4bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45b4c0:
    // 0x45b4c0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x45b4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_45b4c4:
    // 0x45b4c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45b4c8:
    // 0x45b4c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x45b4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_45b4cc:
    // 0x45b4cc: 0x8e920040  lw          $s2, 0x40($s4)
    ctx->pc = 0x45b4ccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
label_45b4d0:
    // 0x45b4d0: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
label_45b4d4:
    if (ctx->pc == 0x45B4D4u) {
        ctx->pc = 0x45B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B4D0u;
        // 0x45b4d4: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B4D8u;
        goto label_45b4d8;
    }
    ctx->pc = 0x45B4D0u;
    {
        const bool branch_taken_0x45b4d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B4D0u;
        // 0x45b4d4: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b4d0) {
            ctx->pc = 0x45B53Cu;
            goto label_45b53c;
        }
    }
    ctx->pc = 0x45B4D8u;
label_45b4d8:
    // 0x45b4d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45b4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45b4dc:
    // 0x45b4dc: 0x0  nop
    ctx->pc = 0x45b4dcu;
    // NOP
label_45b4e0:
    // 0x45b4e0: 0xc116efa  jal         func_45BBE8
label_45b4e4:
    if (ctx->pc == 0x45B4E4u) {
        ctx->pc = 0x45B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B4E0u;
        // 0x45b4e4: 0x26840034  addiu       $a0, $s4, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B4E8u;
        goto label_45b4e8;
    }
    ctx->pc = 0x45B4E0u;
    SET_GPR_U32(ctx, 31, 0x45B4E8u);
    ctx->pc = 0x45B4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B4E0u;
    // 0x45b4e4: 0x26840034  addiu       $a0, $s4, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x45B4E0u, 0x45B4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B4E8u;
label_45b4e8:
    // 0x45b4e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45b4e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45b4ec:
    // 0x45b4ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45b4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45b4f0:
    // 0x45b4f0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45b4f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45b4f4:
    // 0x45b4f4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x45b4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45b4f8:
    // 0x45b4f8: 0x40f809  jalr        $v0
label_45b4fc:
    if (ctx->pc == 0x45B4FCu) {
        ctx->pc = 0x45B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B4F8u;
        // 0x45b4fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B500u;
        goto label_45b500;
    }
    ctx->pc = 0x45B4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45B500u);
        ctx->pc = 0x45B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B4F8u;
        // 0x45b4fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B4F8u, 0x45B500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B500u;
label_45b500:
    // 0x45b500: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45b500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45b504:
    // 0x45b504: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45b504u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45b508:
    // 0x45b508: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x45b508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45b50c:
    // 0x45b50c: 0xa0f809  jalr        $a1
label_45b510:
    if (ctx->pc == 0x45B510u) {
        ctx->pc = 0x45B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B50Cu;
        // 0x45b510: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B514u;
        goto label_45b514;
    }
    ctx->pc = 0x45B50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45B514u);
        ctx->pc = 0x45B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B50Cu;
        // 0x45b510: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B50Cu, 0x45B514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B514u;
label_45b514:
    // 0x45b514: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45b514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45b518:
    // 0x45b518: 0xc115c8c  jal         func_457230
label_45b51c:
    if (ctx->pc == 0x45B51Cu) {
        ctx->pc = 0x45B51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B518u;
        // 0x45b51c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B520u;
        goto label_45b520;
    }
    ctx->pc = 0x45B518u;
    SET_GPR_U32(ctx, 31, 0x45B520u);
    ctx->pc = 0x45B51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B518u;
    // 0x45b51c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457230u, 0x45B518u, 0x45B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B520u;
label_45b520:
    // 0x45b520: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_45b524:
    if (ctx->pc == 0x45B524u) {
        ctx->pc = 0x45B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B520u;
        // 0x45b524: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B528u;
        goto label_45b528;
    }
    ctx->pc = 0x45B520u;
    {
        const bool branch_taken_0x45b520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B520u;
        // 0x45b524: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b520) {
            ctx->pc = 0x45B530u;
            goto label_45b530;
        }
    }
    ctx->pc = 0x45B528u;
label_45b528:
    // 0x45b528: 0x10000004  b           . + 4 + (0x4 << 2)
label_45b52c:
    if (ctx->pc == 0x45B52Cu) {
        ctx->pc = 0x45B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B528u;
        // 0x45b52c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B530u;
        goto label_45b530;
    }
    ctx->pc = 0x45B528u;
    {
        const bool branch_taken_0x45b528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B528u;
        // 0x45b52c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b528) {
            ctx->pc = 0x45B53Cu;
            goto label_45b53c;
        }
    }
    ctx->pc = 0x45B530u;
label_45b530:
    // 0x45b530: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x45b530u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_45b534:
    // 0x45b534: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_45b538:
    if (ctx->pc == 0x45B538u) {
        ctx->pc = 0x45B538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B534u;
        // 0x45b538: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B53Cu;
        goto label_45b53c;
    }
    ctx->pc = 0x45B534u;
    {
        const bool branch_taken_0x45b534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B534u;
        // 0x45b538: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b534) {
            ctx->pc = 0x45B4E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45b4e0;
        }
    }
    ctx->pc = 0x45B53Cu;
label_45b53c:
    // 0x45b53c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x45b53cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45b540:
    // 0x45b540: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x45b540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_45b544:
    // 0x45b544: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x45b544u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45b548:
    // 0x45b548: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x45b548u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45b54c:
    // 0x45b54c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x45b54cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45b550:
    // 0x45b550: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x45b550u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b554:
    // 0x45b554: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x45b554u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45b558:
    // 0x45b558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45b55c:
    // 0x45b55c: 0x3e00008  jr          $ra
label_45b560:
    if (ctx->pc == 0x45B560u) {
        ctx->pc = 0x45B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B55Cu;
        // 0x45b560: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B564u;
        goto label_45b564;
    }
    ctx->pc = 0x45B55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B55Cu;
        // 0x45b560: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B564u;
label_45b564:
    // 0x45b564: 0x0  nop
    ctx->pc = 0x45b564u;
    // NOP
}
