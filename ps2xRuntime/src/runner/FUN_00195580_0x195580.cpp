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

// Function: FUN_00195580
// Address: 0x195580 - 0x195740
void FUN_00195580_0x195580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00195580_0x195580");
#endif

    switch (ctx->pc) {
        case 0x195580u: goto label_195580;
        case 0x195584u: goto label_195584;
        case 0x195588u: goto label_195588;
        case 0x19558cu: goto label_19558c;
        case 0x195590u: goto label_195590;
        case 0x195594u: goto label_195594;
        case 0x195598u: goto label_195598;
        case 0x19559cu: goto label_19559c;
        case 0x1955a0u: goto label_1955a0;
        case 0x1955a4u: goto label_1955a4;
        case 0x1955a8u: goto label_1955a8;
        case 0x1955acu: goto label_1955ac;
        case 0x1955b0u: goto label_1955b0;
        case 0x1955b4u: goto label_1955b4;
        case 0x1955b8u: goto label_1955b8;
        case 0x1955bcu: goto label_1955bc;
        case 0x1955c0u: goto label_1955c0;
        case 0x1955c4u: goto label_1955c4;
        case 0x1955c8u: goto label_1955c8;
        case 0x1955ccu: goto label_1955cc;
        case 0x1955d0u: goto label_1955d0;
        case 0x1955d4u: goto label_1955d4;
        case 0x1955d8u: goto label_1955d8;
        case 0x1955dcu: goto label_1955dc;
        case 0x1955e0u: goto label_1955e0;
        case 0x1955e4u: goto label_1955e4;
        case 0x1955e8u: goto label_1955e8;
        case 0x1955ecu: goto label_1955ec;
        case 0x1955f0u: goto label_1955f0;
        case 0x1955f4u: goto label_1955f4;
        case 0x1955f8u: goto label_1955f8;
        case 0x1955fcu: goto label_1955fc;
        case 0x195600u: goto label_195600;
        case 0x195604u: goto label_195604;
        case 0x195608u: goto label_195608;
        case 0x19560cu: goto label_19560c;
        case 0x195610u: goto label_195610;
        case 0x195614u: goto label_195614;
        case 0x195618u: goto label_195618;
        case 0x19561cu: goto label_19561c;
        case 0x195620u: goto label_195620;
        case 0x195624u: goto label_195624;
        case 0x195628u: goto label_195628;
        case 0x19562cu: goto label_19562c;
        case 0x195630u: goto label_195630;
        case 0x195634u: goto label_195634;
        case 0x195638u: goto label_195638;
        case 0x19563cu: goto label_19563c;
        case 0x195640u: goto label_195640;
        case 0x195644u: goto label_195644;
        case 0x195648u: goto label_195648;
        case 0x19564cu: goto label_19564c;
        case 0x195650u: goto label_195650;
        case 0x195654u: goto label_195654;
        case 0x195658u: goto label_195658;
        case 0x19565cu: goto label_19565c;
        case 0x195660u: goto label_195660;
        case 0x195664u: goto label_195664;
        case 0x195668u: goto label_195668;
        case 0x19566cu: goto label_19566c;
        case 0x195670u: goto label_195670;
        case 0x195674u: goto label_195674;
        case 0x195678u: goto label_195678;
        case 0x19567cu: goto label_19567c;
        case 0x195680u: goto label_195680;
        case 0x195684u: goto label_195684;
        case 0x195688u: goto label_195688;
        case 0x19568cu: goto label_19568c;
        case 0x195690u: goto label_195690;
        case 0x195694u: goto label_195694;
        case 0x195698u: goto label_195698;
        case 0x19569cu: goto label_19569c;
        case 0x1956a0u: goto label_1956a0;
        case 0x1956a4u: goto label_1956a4;
        case 0x1956a8u: goto label_1956a8;
        case 0x1956acu: goto label_1956ac;
        case 0x1956b0u: goto label_1956b0;
        case 0x1956b4u: goto label_1956b4;
        case 0x1956b8u: goto label_1956b8;
        case 0x1956bcu: goto label_1956bc;
        case 0x1956c0u: goto label_1956c0;
        case 0x1956c4u: goto label_1956c4;
        case 0x1956c8u: goto label_1956c8;
        case 0x1956ccu: goto label_1956cc;
        case 0x1956d0u: goto label_1956d0;
        case 0x1956d4u: goto label_1956d4;
        case 0x1956d8u: goto label_1956d8;
        case 0x1956dcu: goto label_1956dc;
        case 0x1956e0u: goto label_1956e0;
        case 0x1956e4u: goto label_1956e4;
        case 0x1956e8u: goto label_1956e8;
        case 0x1956ecu: goto label_1956ec;
        case 0x1956f0u: goto label_1956f0;
        case 0x1956f4u: goto label_1956f4;
        case 0x1956f8u: goto label_1956f8;
        case 0x1956fcu: goto label_1956fc;
        case 0x195700u: goto label_195700;
        case 0x195704u: goto label_195704;
        case 0x195708u: goto label_195708;
        case 0x19570cu: goto label_19570c;
        case 0x195710u: goto label_195710;
        case 0x195714u: goto label_195714;
        case 0x195718u: goto label_195718;
        case 0x19571cu: goto label_19571c;
        case 0x195720u: goto label_195720;
        case 0x195724u: goto label_195724;
        case 0x195728u: goto label_195728;
        case 0x19572cu: goto label_19572c;
        case 0x195730u: goto label_195730;
        case 0x195734u: goto label_195734;
        case 0x195738u: goto label_195738;
        case 0x19573cu: goto label_19573c;
        default: break;
    }

    ctx->pc = 0x195580u;

label_195580:
    // 0x195580: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x195580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_195584:
    // 0x195584: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x195584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_195588:
    // 0x195588: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x195588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_19558c:
    // 0x19558c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x19558cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_195590:
    // 0x195590: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x195590u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_195594:
    // 0x195594: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x195594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_195598:
    // 0x195598: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x195598u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_19559c:
    // 0x19559c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x19559cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_1955a0:
    // 0x1955a0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1955a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1955a4:
    // 0x1955a4: 0x8f83d6dc  lw          $v1, -0x2924($gp)
    ctx->pc = 0x1955a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956764)));
label_1955a8:
    // 0x1955a8: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1955a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1955ac:
    // 0x1955ac: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1955acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_1955b0:
    // 0x1955b0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1955b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_1955b4:
    // 0x1955b4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1955b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_1955b8:
    // 0x1955b8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1955b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_1955bc:
    // 0x1955bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1955bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1955c0:
    // 0x1955c0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1955c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_1955c4:
    // 0x1955c4: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x1955c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
label_1955c8:
    // 0x1955c8: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x1955c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
label_1955cc:
    // 0x1955cc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1955ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_1955d0:
    // 0x1955d0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_1955d4:
    if (ctx->pc == 0x1955D4u) {
        ctx->pc = 0x1955D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1955D0u;
        // 0x1955d4: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1955D8u;
        goto label_1955d8;
    }
    ctx->pc = 0x1955D0u;
    {
        const bool branch_taken_0x1955d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1955D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1955D0u;
        // 0x1955d4: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1955d0) {
            ctx->pc = 0x1955ECu;
            goto label_1955ec;
        }
    }
    ctx->pc = 0x1955D8u;
label_1955d8:
    // 0x1955d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1955d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1955dc:
    // 0x1955dc: 0x60f809  jalr        $v1
label_1955e0:
    if (ctx->pc == 0x1955E0u) {
        ctx->pc = 0x1955E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1955DCu;
        // 0x1955e0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1955E4u;
        goto label_1955e4;
    }
    ctx->pc = 0x1955DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1955E4u);
        ctx->pc = 0x1955E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1955DCu;
        // 0x1955e0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1955DCu, 0x1955E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1955E4u;
label_1955e4:
    // 0x1955e4: 0xc19b5a0  jal         func_66D680
label_1955e8:
    if (ctx->pc == 0x1955E8u) {
        ctx->pc = 0x1955ECu;
        goto label_1955ec;
    }
    ctx->pc = 0x1955E4u;
    SET_GPR_U32(ctx, 31, 0x1955ECu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1955E4u, 0x1955ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1955ECu;
label_1955ec:
    // 0x1955ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1955ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1955f0:
    // 0x1955f0: 0xc064a18  jal         func_192860
label_1955f4:
    if (ctx->pc == 0x1955F4u) {
        ctx->pc = 0x1955F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1955F0u;
        // 0x1955f4: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1955F8u;
        goto label_1955f8;
    }
    ctx->pc = 0x1955F0u;
    SET_GPR_U32(ctx, 31, 0x1955F8u);
    ctx->pc = 0x1955F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1955F0u;
    // 0x1955f4: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192860u, 0x1955F0u, 0x1955F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1955F8u;
label_1955f8:
    // 0x1955f8: 0x1000002d  b           . + 4 + (0x2D << 2)
label_1955fc:
    if (ctx->pc == 0x1955FCu) {
        ctx->pc = 0x1955FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1955F8u;
        // 0x1955fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195600u;
        goto label_195600;
    }
    ctx->pc = 0x1955F8u;
    {
        const bool branch_taken_0x1955f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1955FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1955F8u;
        // 0x1955fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1955f8) {
            ctx->pc = 0x1956B0u;
            goto label_1956b0;
        }
    }
    ctx->pc = 0x195600u;
label_195600:
    // 0x195600: 0x56000021  bnel        $s0, $zero, . + 4 + (0x21 << 2)
label_195604:
    if (ctx->pc == 0x195604u) {
        ctx->pc = 0x195604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195600u;
        // 0x195604: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195608u;
        goto label_195608;
    }
    ctx->pc = 0x195600u;
    {
        const bool branch_taken_0x195600 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x195600) {
            ctx->pc = 0x195604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195600u;
            // 0x195604: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195688u;
            goto label_195688;
        }
    }
    ctx->pc = 0x195608u;
label_195608:
    // 0x195608: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x195608u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_19560c:
    // 0x19560c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x19560cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_195610:
    // 0x195610: 0xc0654f4  jal         func_1953D0
label_195614:
    if (ctx->pc == 0x195614u) {
        ctx->pc = 0x195614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195610u;
        // 0x195614: 0x27a60001  addiu       $a2, $sp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195618u;
        goto label_195618;
    }
    ctx->pc = 0x195610u;
    SET_GPR_U32(ctx, 31, 0x195618u);
    ctx->pc = 0x195614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195610u;
    // 0x195614: 0x27a60001  addiu       $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1953D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1953D0u, 0x195610u, 0x195618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195618u;
label_195618:
    // 0x195618: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x195618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19561c:
    // 0x19561c: 0x5600001a  bnel        $s0, $zero, . + 4 + (0x1A << 2)
label_195620:
    if (ctx->pc == 0x195620u) {
        ctx->pc = 0x195620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19561Cu;
        // 0x195620: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195624u;
        goto label_195624;
    }
    ctx->pc = 0x19561Cu;
    {
        const bool branch_taken_0x19561c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19561c) {
            ctx->pc = 0x195620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19561Cu;
            // 0x195620: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195688u;
            goto label_195688;
        }
    }
    ctx->pc = 0x195624u;
label_195624:
    // 0x195624: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x195624u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_195628:
    // 0x195628: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x195628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_19562c:
    // 0x19562c: 0x2453a040  addiu       $s3, $v0, -0x5FC0
    ctx->pc = 0x19562cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942784));
label_195630:
    // 0x195630: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x195630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_195634:
    // 0x195634: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x195634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_195638:
    // 0x195638: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x195638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19563c:
    // 0x19563c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_195640:
    if (ctx->pc == 0x195640u) {
        ctx->pc = 0x195640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19563Cu;
        // 0x195640: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195644u;
        goto label_195644;
    }
    ctx->pc = 0x19563Cu;
    {
        const bool branch_taken_0x19563c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19563Cu;
        // 0x195640: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19563c) {
            ctx->pc = 0x195684u;
            goto label_195684;
        }
    }
    ctx->pc = 0x195644u;
label_195644:
    // 0x195644: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_195648:
    if (ctx->pc == 0x195648u) {
        ctx->pc = 0x195648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195644u;
        // 0x195648: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19564Cu;
        goto label_19564c;
    }
    ctx->pc = 0x195644u;
    {
        const bool branch_taken_0x195644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x195644) {
            ctx->pc = 0x195648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195644u;
            // 0x195648: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195688u;
            goto label_195688;
        }
    }
    ctx->pc = 0x19564Cu;
label_19564c:
    // 0x19564c: 0xc064972  jal         func_1925C8
label_195650:
    if (ctx->pc == 0x195650u) {
        ctx->pc = 0x195650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19564Cu;
        // 0x195650: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195654u;
        goto label_195654;
    }
    ctx->pc = 0x19564Cu;
    SET_GPR_U32(ctx, 31, 0x195654u);
    ctx->pc = 0x195650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19564Cu;
    // 0x195650: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1925C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1925C8u, 0x19564Cu, 0x195654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195654u;
label_195654:
    // 0x195654: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x195654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_195658:
    // 0x195658: 0x5443000b  bnel        $v0, $v1, . + 4 + (0xB << 2)
label_19565c:
    if (ctx->pc == 0x19565Cu) {
        ctx->pc = 0x19565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195658u;
        // 0x19565c: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195660u;
        goto label_195660;
    }
    ctx->pc = 0x195658u;
    {
        const bool branch_taken_0x195658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x195658) {
            ctx->pc = 0x19565Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195658u;
            // 0x19565c: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195688u;
            goto label_195688;
        }
    }
    ctx->pc = 0x195660u;
label_195660:
    // 0x195660: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x195660u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_195664:
    // 0x195664: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x195664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_195668:
    // 0x195668: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x195668u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_19566c:
    // 0x19566c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x19566cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_195670:
    // 0x195670: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x195670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_195674:
    // 0x195674: 0x40f809  jalr        $v0
label_195678:
    if (ctx->pc == 0x195678u) {
        ctx->pc = 0x195678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195674u;
        // 0x195678: 0x27a50002  addiu       $a1, $sp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19567Cu;
        goto label_19567c;
    }
    ctx->pc = 0x195674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19567Cu);
        ctx->pc = 0x195678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195674u;
        // 0x195678: 0x27a50002  addiu       $a1, $sp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195674u, 0x19567Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19567Cu;
label_19567c:
    // 0x19567c: 0x10000002  b           . + 4 + (0x2 << 2)
label_195680:
    if (ctx->pc == 0x195680u) {
        ctx->pc = 0x195680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19567Cu;
        // 0x195680: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195684u;
        goto label_195684;
    }
    ctx->pc = 0x19567Cu;
    {
        const bool branch_taken_0x19567c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19567Cu;
        // 0x195680: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19567c) {
            ctx->pc = 0x195688u;
            goto label_195688;
        }
    }
    ctx->pc = 0x195684u;
label_195684:
    // 0x195684: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x195684u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
label_195688:
    // 0x195688: 0x56000009  bnel        $s0, $zero, . + 4 + (0x9 << 2)
label_19568c:
    if (ctx->pc == 0x19568Cu) {
        ctx->pc = 0x19568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195688u;
        // 0x19568c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195690u;
        goto label_195690;
    }
    ctx->pc = 0x195688u;
    {
        const bool branch_taken_0x195688 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x195688) {
            ctx->pc = 0x19568Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195688u;
            // 0x19568c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1956B0u;
            goto label_1956b0;
        }
    }
    ctx->pc = 0x195690u;
label_195690:
    // 0x195690: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x195690u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_195694:
    // 0x195694: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_195698:
    if (ctx->pc == 0x195698u) {
        ctx->pc = 0x195698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195694u;
        // 0x195698: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19569Cu;
        goto label_19569c;
    }
    ctx->pc = 0x195694u;
    {
        const bool branch_taken_0x195694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x195694) {
            ctx->pc = 0x195698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195694u;
            // 0x195698: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1956B0u;
            goto label_1956b0;
        }
    }
    ctx->pc = 0x19569Cu;
label_19569c:
    // 0x19569c: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x19569cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_1956a0:
    // 0x1956a0: 0xc0656f2  jal         func_195BC8
label_1956a4:
    if (ctx->pc == 0x1956A4u) {
        ctx->pc = 0x1956A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1956A0u;
        // 0x1956a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1956A8u;
        goto label_1956a8;
    }
    ctx->pc = 0x1956A0u;
    SET_GPR_U32(ctx, 31, 0x1956A8u);
    ctx->pc = 0x1956A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1956A0u;
    // 0x1956a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195BC8u, 0x1956A0u, 0x1956A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1956A8u;
label_1956a8:
    // 0x1956a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1956a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1956ac:
    // 0x1956ac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1956acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1956b0:
    // 0x1956b0: 0x26a2002c  addiu       $v0, $s5, 0x2C
    ctx->pc = 0x1956b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 44));
label_1956b4:
    // 0x1956b4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x1956b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1956b8:
    // 0x1956b8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_1956bc:
    if (ctx->pc == 0x1956BCu) {
        ctx->pc = 0x1956BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1956B8u;
        // 0x1956bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1956C0u;
        goto label_1956c0;
    }
    ctx->pc = 0x1956B8u;
    {
        const bool branch_taken_0x1956b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1956BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1956B8u;
        // 0x1956bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1956b8) {
            ctx->pc = 0x195714u;
            goto label_195714;
        }
    }
    ctx->pc = 0x1956C0u;
label_1956c0:
    // 0x1956c0: 0x5600fff1  bnel        $s0, $zero, . + 4 + (-0xF << 2)
label_1956c4:
    if (ctx->pc == 0x1956C4u) {
        ctx->pc = 0x1956C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1956C0u;
        // 0x1956c4: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1956C8u;
        goto label_1956c8;
    }
    ctx->pc = 0x1956C0u;
    {
        const bool branch_taken_0x1956c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1956c0) {
            ctx->pc = 0x1956C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1956C0u;
            // 0x1956c4: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195688;
        }
    }
    ctx->pc = 0x1956C8u;
label_1956c8:
    // 0x1956c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1956c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1956cc:
    // 0x1956cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1956ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1956d0:
    // 0x1956d0: 0xc0652d4  jal         func_194B50
label_1956d4:
    if (ctx->pc == 0x1956D4u) {
        ctx->pc = 0x1956D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1956D0u;
        // 0x1956d4: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1956D8u;
        goto label_1956d8;
    }
    ctx->pc = 0x1956D0u;
    SET_GPR_U32(ctx, 31, 0x1956D8u);
    ctx->pc = 0x1956D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1956D0u;
    // 0x1956d4: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194B50u, 0x1956D0u, 0x1956D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1956D8u;
label_1956d8:
    // 0x1956d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1956d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1956dc:
    // 0x1956dc: 0x5600ffea  bnel        $s0, $zero, . + 4 + (-0x16 << 2)
label_1956e0:
    if (ctx->pc == 0x1956E0u) {
        ctx->pc = 0x1956E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1956DCu;
        // 0x1956e0: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1956E4u;
        goto label_1956e4;
    }
    ctx->pc = 0x1956DCu;
    {
        const bool branch_taken_0x1956dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1956dc) {
            ctx->pc = 0x1956E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1956DCu;
            // 0x1956e0: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195688;
        }
    }
    ctx->pc = 0x1956E4u;
label_1956e4:
    // 0x1956e4: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x1956e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_1956e8:
    // 0x1956e8: 0x27a50008  addiu       $a1, $sp, 0x8
    ctx->pc = 0x1956e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_1956ec:
    // 0x1956ec: 0xc0652c8  jal         func_194B20
label_1956f0:
    if (ctx->pc == 0x1956F0u) {
        ctx->pc = 0x1956F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1956ECu;
        // 0x1956f0: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1956F4u;
        goto label_1956f4;
    }
    ctx->pc = 0x1956ECu;
    SET_GPR_U32(ctx, 31, 0x1956F4u);
    ctx->pc = 0x1956F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1956ECu;
    // 0x1956f0: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194B20u, 0x1956ECu, 0x1956F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1956F4u;
label_1956f4:
    // 0x1956f4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1956f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1956f8:
    // 0x1956f8: 0x1060ffc1  beqz        $v1, . + 4 + (-0x3F << 2)
label_1956fc:
    if (ctx->pc == 0x1956FCu) {
        ctx->pc = 0x1956FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1956F8u;
        // 0x1956fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195700u;
        goto label_195700;
    }
    ctx->pc = 0x1956F8u;
    {
        const bool branch_taken_0x1956f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1956FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1956F8u;
        // 0x1956fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1956f8) {
            ctx->pc = 0x195600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195600;
        }
    }
    ctx->pc = 0x195700u;
label_195700:
    // 0x195700: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x195700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_195704:
    // 0x195704: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x195704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_195708:
    // 0x195708: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x195708u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_19570c:
    // 0x19570c: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
label_195710:
    if (ctx->pc == 0x195710u) {
        ctx->pc = 0x195710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19570Cu;
        // 0x195710: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195714u;
        goto label_195714;
    }
    ctx->pc = 0x19570Cu;
    {
        const bool branch_taken_0x19570c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x195710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19570Cu;
        // 0x195710: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19570c) {
            ctx->pc = 0x195600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195600;
        }
    }
    ctx->pc = 0x195714u;
label_195714:
    // 0x195714: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x195714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_195718:
    // 0x195718: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x195718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_19571c:
    // 0x19571c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x19571cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_195720:
    // 0x195720: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x195720u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_195724:
    // 0x195724: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x195724u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_195728:
    // 0x195728: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x195728u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_19572c:
    // 0x19572c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x19572cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_195730:
    // 0x195730: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x195730u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_195734:
    // 0x195734: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x195734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_195738:
    // 0x195738: 0x3e00008  jr          $ra
label_19573c:
    if (ctx->pc == 0x19573Cu) {
        ctx->pc = 0x19573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195738u;
        // 0x19573c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195740u;
        goto label_fallthrough_0x195738;
    }
    ctx->pc = 0x195738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195738u;
        // 0x19573c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x195738:
    ctx->pc = 0x195740u;
}
