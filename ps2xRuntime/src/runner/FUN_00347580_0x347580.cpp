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

// Function: FUN_00347580
// Address: 0x347580 - 0x3476ac
void FUN_00347580_0x347580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347580_0x347580");
#endif

    switch (ctx->pc) {
        case 0x347580u: goto label_347580;
        case 0x347584u: goto label_347584;
        case 0x347588u: goto label_347588;
        case 0x34758cu: goto label_34758c;
        case 0x347590u: goto label_347590;
        case 0x347594u: goto label_347594;
        case 0x347598u: goto label_347598;
        case 0x34759cu: goto label_34759c;
        case 0x3475a0u: goto label_3475a0;
        case 0x3475a4u: goto label_3475a4;
        case 0x3475a8u: goto label_3475a8;
        case 0x3475acu: goto label_3475ac;
        case 0x3475b0u: goto label_3475b0;
        case 0x3475b4u: goto label_3475b4;
        case 0x3475b8u: goto label_3475b8;
        case 0x3475bcu: goto label_3475bc;
        case 0x3475c0u: goto label_3475c0;
        case 0x3475c4u: goto label_3475c4;
        case 0x3475c8u: goto label_3475c8;
        case 0x3475ccu: goto label_3475cc;
        case 0x3475d0u: goto label_3475d0;
        case 0x3475d4u: goto label_3475d4;
        case 0x3475d8u: goto label_3475d8;
        case 0x3475dcu: goto label_3475dc;
        case 0x3475e0u: goto label_3475e0;
        case 0x3475e4u: goto label_3475e4;
        case 0x3475e8u: goto label_3475e8;
        case 0x3475ecu: goto label_3475ec;
        case 0x3475f0u: goto label_3475f0;
        case 0x3475f4u: goto label_3475f4;
        case 0x3475f8u: goto label_3475f8;
        case 0x3475fcu: goto label_3475fc;
        case 0x347600u: goto label_347600;
        case 0x347604u: goto label_347604;
        case 0x347608u: goto label_347608;
        case 0x34760cu: goto label_34760c;
        case 0x347610u: goto label_347610;
        case 0x347614u: goto label_347614;
        case 0x347618u: goto label_347618;
        case 0x34761cu: goto label_34761c;
        case 0x347620u: goto label_347620;
        case 0x347624u: goto label_347624;
        case 0x347628u: goto label_347628;
        case 0x34762cu: goto label_34762c;
        case 0x347630u: goto label_347630;
        case 0x347634u: goto label_347634;
        case 0x347638u: goto label_347638;
        case 0x34763cu: goto label_34763c;
        case 0x347640u: goto label_347640;
        case 0x347644u: goto label_347644;
        case 0x347648u: goto label_347648;
        case 0x34764cu: goto label_34764c;
        case 0x347650u: goto label_347650;
        case 0x347654u: goto label_347654;
        case 0x347658u: goto label_347658;
        case 0x34765cu: goto label_34765c;
        case 0x347660u: goto label_347660;
        case 0x347664u: goto label_347664;
        case 0x347668u: goto label_347668;
        case 0x34766cu: goto label_34766c;
        case 0x347670u: goto label_347670;
        case 0x347674u: goto label_347674;
        case 0x347678u: goto label_347678;
        case 0x34767cu: goto label_34767c;
        case 0x347680u: goto label_347680;
        case 0x347684u: goto label_347684;
        case 0x347688u: goto label_347688;
        case 0x34768cu: goto label_34768c;
        case 0x347690u: goto label_347690;
        case 0x347694u: goto label_347694;
        case 0x347698u: goto label_347698;
        case 0x34769cu: goto label_34769c;
        case 0x3476a0u: goto label_3476a0;
        case 0x3476a4u: goto label_3476a4;
        case 0x3476a8u: goto label_3476a8;
        default: break;
    }

    ctx->pc = 0x347580u;

label_347580:
    // 0x347580: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x347580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_347584:
    // 0x347584: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x347584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_347588:
    // 0x347588: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x347588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34758c:
    // 0x34758c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34758cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_347590:
    // 0x347590: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x347590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_347594:
    // 0x347594: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x347594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_347598:
    // 0x347598: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x347598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_34759c:
    // 0x34759c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34759cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3475a0:
    // 0x3475a0: 0xc115ad6  jal         func_456B58
label_3475a4:
    if (ctx->pc == 0x3475A4u) {
        ctx->pc = 0x3475A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475A0u;
        // 0x3475a4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3475A8u;
        goto label_3475a8;
    }
    ctx->pc = 0x3475A0u;
    SET_GPR_U32(ctx, 31, 0x3475A8u);
    ctx->pc = 0x3475A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3475A0u;
    // 0x3475a4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3475A0u, 0x3475A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3475A8u;
label_3475a8:
    // 0x3475a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3475a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3475ac:
    // 0x3475ac: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3475acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3475b0:
    // 0x3475b0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3475b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3475b4:
    // 0x3475b4: 0xa0f809  jalr        $a1
label_3475b8:
    if (ctx->pc == 0x3475B8u) {
        ctx->pc = 0x3475B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475B4u;
        // 0x3475b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3475BCu;
        goto label_3475bc;
    }
    ctx->pc = 0x3475B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3475BCu);
        ctx->pc = 0x3475B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475B4u;
        // 0x3475b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3475B4u, 0x3475BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3475BCu;
label_3475bc:
    // 0x3475bc: 0xc117230  jal         func_45C8C0
label_3475c0:
    if (ctx->pc == 0x3475C0u) {
        ctx->pc = 0x3475C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475BCu;
        // 0x3475c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3475C4u;
        goto label_3475c4;
    }
    ctx->pc = 0x3475BCu;
    SET_GPR_U32(ctx, 31, 0x3475C4u);
    ctx->pc = 0x3475C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3475BCu;
    // 0x3475c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x3475BCu, 0x3475C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3475C4u;
label_3475c4:
    // 0x3475c4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3475c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3475c8:
    // 0x3475c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3475c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3475cc:
    // 0x3475cc: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3475ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3475d0:
    // 0x3475d0: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3475d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3475d4:
    // 0x3475d4: 0x40f809  jalr        $v0
label_3475d8:
    if (ctx->pc == 0x3475D8u) {
        ctx->pc = 0x3475D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475D4u;
        // 0x3475d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3475DCu;
        goto label_3475dc;
    }
    ctx->pc = 0x3475D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3475DCu);
        ctx->pc = 0x3475D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475D4u;
        // 0x3475d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3475D4u, 0x3475DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3475DCu;
label_3475dc:
    // 0x3475dc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3475dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3475e0:
    // 0x3475e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3475e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3475e4:
    // 0x3475e4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3475e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3475e8:
    // 0x3475e8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3475e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3475ec:
    // 0x3475ec: 0x40f809  jalr        $v0
label_3475f0:
    if (ctx->pc == 0x3475F0u) {
        ctx->pc = 0x3475F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475ECu;
        // 0x3475f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3475F4u;
        goto label_3475f4;
    }
    ctx->pc = 0x3475ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3475F4u);
        ctx->pc = 0x3475F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475ECu;
        // 0x3475f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3475ECu, 0x3475F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3475F4u;
label_3475f4:
    // 0x3475f4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_3475f8:
    if (ctx->pc == 0x3475F8u) {
        ctx->pc = 0x3475F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475F4u;
        // 0x3475f8: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3475FCu;
        goto label_3475fc;
    }
    ctx->pc = 0x3475F4u;
    {
        const bool branch_taken_0x3475f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3475f4) {
            ctx->pc = 0x3475F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3475F4u;
            // 0x3475f8: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x347604u;
            goto label_347604;
        }
    }
    ctx->pc = 0x3475FCu;
label_3475fc:
    // 0x3475fc: 0x10000022  b           . + 4 + (0x22 << 2)
label_347600:
    if (ctx->pc == 0x347600u) {
        ctx->pc = 0x347600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475FCu;
        // 0x347600: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347604u;
        goto label_347604;
    }
    ctx->pc = 0x3475FCu;
    {
        const bool branch_taken_0x3475fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3475FCu;
        // 0x347600: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3475fc) {
            ctx->pc = 0x347688u;
            goto label_347688;
        }
    }
    ctx->pc = 0x347604u;
label_347604:
    // 0x347604: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x347604u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347608:
    // 0x347608: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x347608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_34760c:
    // 0x34760c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x34760cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_347610:
    // 0x347610: 0x40f809  jalr        $v0
label_347614:
    if (ctx->pc == 0x347614u) {
        ctx->pc = 0x347614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347610u;
        // 0x347614: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347618u;
        goto label_347618;
    }
    ctx->pc = 0x347610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347618u);
        ctx->pc = 0x347614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347610u;
        // 0x347614: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347610u, 0x347618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347618u;
label_347618:
    // 0x347618: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_34761c:
    if (ctx->pc == 0x34761Cu) {
        ctx->pc = 0x34761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347618u;
        // 0x34761c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347620u;
        goto label_347620;
    }
    ctx->pc = 0x347618u;
    {
        const bool branch_taken_0x347618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347618u;
        // 0x34761c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347618) {
            ctx->pc = 0x347688u;
            goto label_347688;
        }
    }
    ctx->pc = 0x347620u;
label_347620:
    // 0x347620: 0x1260001a  beqz        $s3, . + 4 + (0x1A << 2)
label_347624:
    if (ctx->pc == 0x347624u) {
        ctx->pc = 0x347624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347620u;
        // 0x347624: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347628u;
        goto label_347628;
    }
    ctx->pc = 0x347620u;
    {
        const bool branch_taken_0x347620 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x347624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347620u;
        // 0x347624: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347620) {
            ctx->pc = 0x34768Cu;
            goto label_34768c;
        }
    }
    ctx->pc = 0x347628u;
label_347628:
    // 0x347628: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x347628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_34762c:
    // 0x34762c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x34762cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_347630:
    // 0x347630: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x347630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_347634:
    // 0x347634: 0x86110078  lh          $s1, 0x78($s0)
    ctx->pc = 0x347634u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 120)));
label_347638:
    // 0x347638: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x347638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34763c:
    // 0x34763c: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x34763cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_347640:
    // 0x347640: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x347640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
label_347644:
    // 0x347644: 0x40f809  jalr        $v0
label_347648:
    if (ctx->pc == 0x347648u) {
        ctx->pc = 0x347648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347644u;
        // 0x347648: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34764Cu;
        goto label_34764c;
    }
    ctx->pc = 0x347644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34764Cu);
        ctx->pc = 0x347648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347644u;
        // 0x347648: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347644u, 0x34764Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34764Cu;
label_34764c:
    // 0x34764c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34764cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347650:
    // 0x347650: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x347650u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_347654:
    // 0x347654: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x347654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_347658:
    // 0x347658: 0xa0f809  jalr        $a1
label_34765c:
    if (ctx->pc == 0x34765Cu) {
        ctx->pc = 0x34765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347658u;
        // 0x34765c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347660u;
        goto label_347660;
    }
    ctx->pc = 0x347658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x347660u);
        ctx->pc = 0x34765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347658u;
        // 0x34765c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347658u, 0x347660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347660u;
label_347660:
    // 0x347660: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347664:
    // 0x347664: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x347664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347668:
    // 0x347668: 0x60f809  jalr        $v1
label_34766c:
    if (ctx->pc == 0x34766Cu) {
        ctx->pc = 0x34766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347668u;
        // 0x34766c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347670u;
        goto label_347670;
    }
    ctx->pc = 0x347668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x347670u);
        ctx->pc = 0x34766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347668u;
        // 0x34766c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347668u, 0x347670u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347670u;
label_347670:
    // 0x347670: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_347674:
    if (ctx->pc == 0x347674u) {
        ctx->pc = 0x347674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347670u;
        // 0x347674: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347678u;
        goto label_347678;
    }
    ctx->pc = 0x347670u;
    {
        const bool branch_taken_0x347670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x347674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347670u;
        // 0x347674: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347670) {
            ctx->pc = 0x347684u;
            goto label_347684;
        }
    }
    ctx->pc = 0x347678u;
label_347678:
    // 0x347678: 0xc0d2e9a  jal         func_34BA68
label_34767c:
    if (ctx->pc == 0x34767Cu) {
        ctx->pc = 0x34767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347678u;
        // 0x34767c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347680u;
        goto label_347680;
    }
    ctx->pc = 0x347678u;
    SET_GPR_U32(ctx, 31, 0x347680u);
    ctx->pc = 0x34767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347678u;
    // 0x34767c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BA68u, 0x347678u, 0x347680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347680u;
label_347680:
    // 0x347680: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x347680u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_347684:
    // 0x347684: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x347684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_347688:
    // 0x347688: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x347688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34768c:
    // 0x34768c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34768cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_347690:
    // 0x347690: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x347690u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_347694:
    // 0x347694: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x347694u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347698:
    // 0x347698: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x347698u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34769c:
    // 0x34769c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x34769cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3476a0:
    // 0x3476a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3476a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3476a4:
    // 0x3476a4: 0x3e00008  jr          $ra
label_3476a8:
    if (ctx->pc == 0x3476A8u) {
        ctx->pc = 0x3476A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476A4u;
        // 0x3476a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3476ACu;
        goto label_fallthrough_0x3476a4;
    }
    ctx->pc = 0x3476A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3476A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3476A4u;
        // 0x3476a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3476A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3476a4:
    ctx->pc = 0x3476ACu;
}
