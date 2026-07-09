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

// Function: sub_00343560
// Address: 0x343560 - 0x3439a0
void sub_00343560_0x343560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00343560_0x343560");
#endif

    switch (ctx->pc) {
        case 0x343560u: goto label_343560;
        case 0x343564u: goto label_343564;
        case 0x343568u: goto label_343568;
        case 0x34356cu: goto label_34356c;
        case 0x343570u: goto label_343570;
        case 0x343574u: goto label_343574;
        case 0x343578u: goto label_343578;
        case 0x34357cu: goto label_34357c;
        case 0x343580u: goto label_343580;
        case 0x343584u: goto label_343584;
        case 0x343588u: goto label_343588;
        case 0x34358cu: goto label_34358c;
        case 0x343590u: goto label_343590;
        case 0x343594u: goto label_343594;
        case 0x343598u: goto label_343598;
        case 0x34359cu: goto label_34359c;
        case 0x3435a0u: goto label_3435a0;
        case 0x3435a4u: goto label_3435a4;
        case 0x3435a8u: goto label_3435a8;
        case 0x3435acu: goto label_3435ac;
        case 0x3435b0u: goto label_3435b0;
        case 0x3435b4u: goto label_3435b4;
        case 0x3435b8u: goto label_3435b8;
        case 0x3435bcu: goto label_3435bc;
        case 0x3435c0u: goto label_3435c0;
        case 0x3435c4u: goto label_3435c4;
        case 0x3435c8u: goto label_3435c8;
        case 0x3435ccu: goto label_3435cc;
        case 0x3435d0u: goto label_3435d0;
        case 0x3435d4u: goto label_3435d4;
        case 0x3435d8u: goto label_3435d8;
        case 0x3435dcu: goto label_3435dc;
        case 0x3435e0u: goto label_3435e0;
        case 0x3435e4u: goto label_3435e4;
        case 0x3435e8u: goto label_3435e8;
        case 0x3435ecu: goto label_3435ec;
        case 0x3435f0u: goto label_3435f0;
        case 0x3435f4u: goto label_3435f4;
        case 0x3435f8u: goto label_3435f8;
        case 0x3435fcu: goto label_3435fc;
        case 0x343600u: goto label_343600;
        case 0x343604u: goto label_343604;
        case 0x343608u: goto label_343608;
        case 0x34360cu: goto label_34360c;
        case 0x343610u: goto label_343610;
        case 0x343614u: goto label_343614;
        case 0x343618u: goto label_343618;
        case 0x34361cu: goto label_34361c;
        case 0x343620u: goto label_343620;
        case 0x343624u: goto label_343624;
        case 0x343628u: goto label_343628;
        case 0x34362cu: goto label_34362c;
        case 0x343630u: goto label_343630;
        case 0x343634u: goto label_343634;
        case 0x343638u: goto label_343638;
        case 0x34363cu: goto label_34363c;
        case 0x343640u: goto label_343640;
        case 0x343644u: goto label_343644;
        case 0x343648u: goto label_343648;
        case 0x34364cu: goto label_34364c;
        case 0x343650u: goto label_343650;
        case 0x343654u: goto label_343654;
        case 0x343658u: goto label_343658;
        case 0x34365cu: goto label_34365c;
        case 0x343660u: goto label_343660;
        case 0x343664u: goto label_343664;
        case 0x343668u: goto label_343668;
        case 0x34366cu: goto label_34366c;
        case 0x343670u: goto label_343670;
        case 0x343674u: goto label_343674;
        case 0x343678u: goto label_343678;
        case 0x34367cu: goto label_34367c;
        case 0x343680u: goto label_343680;
        case 0x343684u: goto label_343684;
        case 0x343688u: goto label_343688;
        case 0x34368cu: goto label_34368c;
        case 0x343690u: goto label_343690;
        case 0x343694u: goto label_343694;
        case 0x343698u: goto label_343698;
        case 0x34369cu: goto label_34369c;
        case 0x3436a0u: goto label_3436a0;
        case 0x3436a4u: goto label_3436a4;
        case 0x3436a8u: goto label_3436a8;
        case 0x3436acu: goto label_3436ac;
        case 0x3436b0u: goto label_3436b0;
        case 0x3436b4u: goto label_3436b4;
        case 0x3436b8u: goto label_3436b8;
        case 0x3436bcu: goto label_3436bc;
        case 0x3436c0u: goto label_3436c0;
        case 0x3436c4u: goto label_3436c4;
        case 0x3436c8u: goto label_3436c8;
        case 0x3436ccu: goto label_3436cc;
        case 0x3436d0u: goto label_3436d0;
        case 0x3436d4u: goto label_3436d4;
        case 0x3436d8u: goto label_3436d8;
        case 0x3436dcu: goto label_3436dc;
        case 0x3436e0u: goto label_3436e0;
        case 0x3436e4u: goto label_3436e4;
        case 0x3436e8u: goto label_3436e8;
        case 0x3436ecu: goto label_3436ec;
        case 0x3436f0u: goto label_3436f0;
        case 0x3436f4u: goto label_3436f4;
        case 0x3436f8u: goto label_3436f8;
        case 0x3436fcu: goto label_3436fc;
        case 0x343700u: goto label_343700;
        case 0x343704u: goto label_343704;
        case 0x343708u: goto label_343708;
        case 0x34370cu: goto label_34370c;
        case 0x343710u: goto label_343710;
        case 0x343714u: goto label_343714;
        case 0x343718u: goto label_343718;
        case 0x34371cu: goto label_34371c;
        case 0x343720u: goto label_343720;
        case 0x343724u: goto label_343724;
        case 0x343728u: goto label_343728;
        case 0x34372cu: goto label_34372c;
        case 0x343730u: goto label_343730;
        case 0x343734u: goto label_343734;
        case 0x343738u: goto label_343738;
        case 0x34373cu: goto label_34373c;
        case 0x343740u: goto label_343740;
        case 0x343744u: goto label_343744;
        case 0x343748u: goto label_343748;
        case 0x34374cu: goto label_34374c;
        case 0x343750u: goto label_343750;
        case 0x343754u: goto label_343754;
        case 0x343758u: goto label_343758;
        case 0x34375cu: goto label_34375c;
        case 0x343760u: goto label_343760;
        case 0x343764u: goto label_343764;
        case 0x343768u: goto label_343768;
        case 0x34376cu: goto label_34376c;
        case 0x343770u: goto label_343770;
        case 0x343774u: goto label_343774;
        case 0x343778u: goto label_343778;
        case 0x34377cu: goto label_34377c;
        case 0x343780u: goto label_343780;
        case 0x343784u: goto label_343784;
        case 0x343788u: goto label_343788;
        case 0x34378cu: goto label_34378c;
        case 0x343790u: goto label_343790;
        case 0x343794u: goto label_343794;
        case 0x343798u: goto label_343798;
        case 0x34379cu: goto label_34379c;
        case 0x3437a0u: goto label_3437a0;
        case 0x3437a4u: goto label_3437a4;
        case 0x3437a8u: goto label_3437a8;
        case 0x3437acu: goto label_3437ac;
        case 0x3437b0u: goto label_3437b0;
        case 0x3437b4u: goto label_3437b4;
        case 0x3437b8u: goto label_3437b8;
        case 0x3437bcu: goto label_3437bc;
        case 0x3437c0u: goto label_3437c0;
        case 0x3437c4u: goto label_3437c4;
        case 0x3437c8u: goto label_3437c8;
        case 0x3437ccu: goto label_3437cc;
        case 0x3437d0u: goto label_3437d0;
        case 0x3437d4u: goto label_3437d4;
        case 0x3437d8u: goto label_3437d8;
        case 0x3437dcu: goto label_3437dc;
        case 0x3437e0u: goto label_3437e0;
        case 0x3437e4u: goto label_3437e4;
        case 0x3437e8u: goto label_3437e8;
        case 0x3437ecu: goto label_3437ec;
        case 0x3437f0u: goto label_3437f0;
        case 0x3437f4u: goto label_3437f4;
        case 0x3437f8u: goto label_3437f8;
        case 0x3437fcu: goto label_3437fc;
        case 0x343800u: goto label_343800;
        case 0x343804u: goto label_343804;
        case 0x343808u: goto label_343808;
        case 0x34380cu: goto label_34380c;
        case 0x343810u: goto label_343810;
        case 0x343814u: goto label_343814;
        case 0x343818u: goto label_343818;
        case 0x34381cu: goto label_34381c;
        case 0x343820u: goto label_343820;
        case 0x343824u: goto label_343824;
        case 0x343828u: goto label_343828;
        case 0x34382cu: goto label_34382c;
        case 0x343830u: goto label_343830;
        case 0x343834u: goto label_343834;
        case 0x343838u: goto label_343838;
        case 0x34383cu: goto label_34383c;
        case 0x343840u: goto label_343840;
        case 0x343844u: goto label_343844;
        case 0x343848u: goto label_343848;
        case 0x34384cu: goto label_34384c;
        case 0x343850u: goto label_343850;
        case 0x343854u: goto label_343854;
        case 0x343858u: goto label_343858;
        case 0x34385cu: goto label_34385c;
        case 0x343860u: goto label_343860;
        case 0x343864u: goto label_343864;
        case 0x343868u: goto label_343868;
        case 0x34386cu: goto label_34386c;
        case 0x343870u: goto label_343870;
        case 0x343874u: goto label_343874;
        case 0x343878u: goto label_343878;
        case 0x34387cu: goto label_34387c;
        case 0x343880u: goto label_343880;
        case 0x343884u: goto label_343884;
        case 0x343888u: goto label_343888;
        case 0x34388cu: goto label_34388c;
        case 0x343890u: goto label_343890;
        case 0x343894u: goto label_343894;
        case 0x343898u: goto label_343898;
        case 0x34389cu: goto label_34389c;
        case 0x3438a0u: goto label_3438a0;
        case 0x3438a4u: goto label_3438a4;
        case 0x3438a8u: goto label_3438a8;
        case 0x3438acu: goto label_3438ac;
        case 0x3438b0u: goto label_3438b0;
        case 0x3438b4u: goto label_3438b4;
        case 0x3438b8u: goto label_3438b8;
        case 0x3438bcu: goto label_3438bc;
        case 0x3438c0u: goto label_3438c0;
        case 0x3438c4u: goto label_3438c4;
        case 0x3438c8u: goto label_3438c8;
        case 0x3438ccu: goto label_3438cc;
        case 0x3438d0u: goto label_3438d0;
        case 0x3438d4u: goto label_3438d4;
        case 0x3438d8u: goto label_3438d8;
        case 0x3438dcu: goto label_3438dc;
        case 0x3438e0u: goto label_3438e0;
        case 0x3438e4u: goto label_3438e4;
        case 0x3438e8u: goto label_3438e8;
        case 0x3438ecu: goto label_3438ec;
        case 0x3438f0u: goto label_3438f0;
        case 0x3438f4u: goto label_3438f4;
        case 0x3438f8u: goto label_3438f8;
        case 0x3438fcu: goto label_3438fc;
        case 0x343900u: goto label_343900;
        case 0x343904u: goto label_343904;
        case 0x343908u: goto label_343908;
        case 0x34390cu: goto label_34390c;
        case 0x343910u: goto label_343910;
        case 0x343914u: goto label_343914;
        case 0x343918u: goto label_343918;
        case 0x34391cu: goto label_34391c;
        case 0x343920u: goto label_343920;
        case 0x343924u: goto label_343924;
        case 0x343928u: goto label_343928;
        case 0x34392cu: goto label_34392c;
        case 0x343930u: goto label_343930;
        case 0x343934u: goto label_343934;
        case 0x343938u: goto label_343938;
        case 0x34393cu: goto label_34393c;
        case 0x343940u: goto label_343940;
        case 0x343944u: goto label_343944;
        case 0x343948u: goto label_343948;
        case 0x34394cu: goto label_34394c;
        case 0x343950u: goto label_343950;
        case 0x343954u: goto label_343954;
        case 0x343958u: goto label_343958;
        case 0x34395cu: goto label_34395c;
        case 0x343960u: goto label_343960;
        case 0x343964u: goto label_343964;
        case 0x343968u: goto label_343968;
        case 0x34396cu: goto label_34396c;
        case 0x343970u: goto label_343970;
        case 0x343974u: goto label_343974;
        case 0x343978u: goto label_343978;
        case 0x34397cu: goto label_34397c;
        case 0x343980u: goto label_343980;
        case 0x343984u: goto label_343984;
        case 0x343988u: goto label_343988;
        case 0x34398cu: goto label_34398c;
        case 0x343990u: goto label_343990;
        case 0x343994u: goto label_343994;
        case 0x343998u: goto label_343998;
        case 0x34399cu: goto label_34399c;
        default: break;
    }

    ctx->pc = 0x343560u;

label_343560:
    // 0x343560: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x343560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_343564:
    // 0x343564: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x343564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_343568:
    // 0x343568: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x343568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34356c:
    // 0x34356c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34356cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_343570:
    // 0x343570: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x343570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_343574:
    // 0x343574: 0x265005c4  addiu       $s0, $s2, 0x5C4
    ctx->pc = 0x343574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1476));
label_343578:
    // 0x343578: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x343578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34357c:
    // 0x34357c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x34357cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_343580:
    // 0x343580: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x343580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_343584:
    // 0x343584: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x343584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_343588:
    // 0x343588: 0x10640014  beq         $v1, $a0, . + 4 + (0x14 << 2)
label_34358c:
    if (ctx->pc == 0x34358Cu) {
        ctx->pc = 0x34358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343588u;
        // 0x34358c: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x343590u;
        goto label_343590;
    }
    ctx->pc = 0x343588u;
    {
        const bool branch_taken_0x343588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x34358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343588u;
        // 0x34358c: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x343588) {
            ctx->pc = 0x3435DCu;
            goto label_3435dc;
        }
    }
    ctx->pc = 0x343590u;
label_343590:
    // 0x343590: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_343594:
    if (ctx->pc == 0x343594u) {
        ctx->pc = 0x343594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343590u;
        // 0x343594: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343598u;
        goto label_343598;
    }
    ctx->pc = 0x343590u;
    {
        const bool branch_taken_0x343590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343590) {
            ctx->pc = 0x343594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343590u;
            // 0x343594: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3435A8u;
            goto label_3435a8;
        }
    }
    ctx->pc = 0x343598u;
label_343598:
    // 0x343598: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
label_34359c:
    if (ctx->pc == 0x34359Cu) {
        ctx->pc = 0x34359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343598u;
        // 0x34359c: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3435A0u;
        goto label_3435a0;
    }
    ctx->pc = 0x343598u;
    {
        const bool branch_taken_0x343598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x343598) {
            ctx->pc = 0x34359Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343598u;
            // 0x34359c: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3435C0u;
            goto label_3435c0;
        }
    }
    ctx->pc = 0x3435A0u;
label_3435a0:
    // 0x3435a0: 0x100000f6  b           . + 4 + (0xF6 << 2)
label_3435a4:
    if (ctx->pc == 0x3435A4u) {
        ctx->pc = 0x3435A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435A0u;
        // 0x3435a4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3435A8u;
        goto label_3435a8;
    }
    ctx->pc = 0x3435A0u;
    {
        const bool branch_taken_0x3435a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3435A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435A0u;
        // 0x3435a4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3435a0) {
            ctx->pc = 0x34397Cu;
            goto label_34397c;
        }
    }
    ctx->pc = 0x3435A8u;
label_3435a8:
    // 0x3435a8: 0x10620062  beq         $v1, $v0, . + 4 + (0x62 << 2)
label_3435ac:
    if (ctx->pc == 0x3435ACu) {
        ctx->pc = 0x3435ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435A8u;
        // 0x3435ac: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3435B0u;
        goto label_3435b0;
    }
    ctx->pc = 0x3435A8u;
    {
        const bool branch_taken_0x3435a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3435ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435A8u;
        // 0x3435ac: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3435a8) {
            ctx->pc = 0x343734u;
            goto label_343734;
        }
    }
    ctx->pc = 0x3435B0u;
label_3435b0:
    // 0x3435b0: 0x506200e0  beql        $v1, $v0, . + 4 + (0xE0 << 2)
label_3435b4:
    if (ctx->pc == 0x3435B4u) {
        ctx->pc = 0x3435B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435B0u;
        // 0x3435b4: 0x8e45059c  lw          $a1, 0x59C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1436)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3435B8u;
        goto label_3435b8;
    }
    ctx->pc = 0x3435B0u;
    {
        const bool branch_taken_0x3435b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3435b0) {
            ctx->pc = 0x3435B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3435B0u;
            // 0x3435b4: 0x8e45059c  lw          $a1, 0x59C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343934u;
            goto label_343934;
        }
    }
    ctx->pc = 0x3435B8u;
label_3435b8:
    // 0x3435b8: 0x100000f0  b           . + 4 + (0xF0 << 2)
label_3435bc:
    if (ctx->pc == 0x3435BCu) {
        ctx->pc = 0x3435BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435B8u;
        // 0x3435bc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3435C0u;
        goto label_3435c0;
    }
    ctx->pc = 0x3435B8u;
    {
        const bool branch_taken_0x3435b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3435BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435B8u;
        // 0x3435bc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3435b8) {
            ctx->pc = 0x34397Cu;
            goto label_34397c;
        }
    }
    ctx->pc = 0x3435C0u;
label_3435c0:
    // 0x3435c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3435c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3435c4:
    // 0x3435c4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3435c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3435c8:
    // 0x3435c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3435c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3435cc:
    // 0x3435cc: 0x8c4634f0  lw          $a2, 0x34F0($v0)
    ctx->pc = 0x3435ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13552)));
label_3435d0:
    // 0x3435d0: 0x96440570  lhu         $a0, 0x570($s2)
    ctx->pc = 0x3435d0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1392)));
label_3435d4:
    // 0x3435d4: 0x100000cb  b           . + 4 + (0xCB << 2)
label_3435d8:
    if (ctx->pc == 0x3435D8u) {
        ctx->pc = 0x3435D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435D4u;
        // 0x3435d8: 0x96450572  lhu         $a1, 0x572($s2) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1394)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3435DCu;
        goto label_3435dc;
    }
    ctx->pc = 0x3435D4u;
    {
        const bool branch_taken_0x3435d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3435D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435D4u;
        // 0x3435d8: 0x96450572  lhu         $a1, 0x572($s2) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1394)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3435d4) {
            ctx->pc = 0x343904u;
            goto label_343904;
        }
    }
    ctx->pc = 0x3435DCu;
label_3435dc:
    // 0x3435dc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x3435dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3435e0:
    // 0x3435e0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_3435e4:
    if (ctx->pc == 0x3435E4u) {
        ctx->pc = 0x3435E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435E0u;
        // 0x3435e4: 0x24020076  addiu       $v0, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3435E8u;
        goto label_3435e8;
    }
    ctx->pc = 0x3435E0u;
    {
        const bool branch_taken_0x3435e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3435E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435E0u;
        // 0x3435e4: 0x24020076  addiu       $v0, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3435e0) {
            ctx->pc = 0x3435F8u;
            goto label_3435f8;
        }
    }
    ctx->pc = 0x3435E8u;
label_3435e8:
    // 0x3435e8: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
label_3435ec:
    if (ctx->pc == 0x3435ECu) {
        ctx->pc = 0x3435ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435E8u;
        // 0x3435ec: 0x8e430f3c  lw          $v1, 0xF3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3435F0u;
        goto label_3435f0;
    }
    ctx->pc = 0x3435E8u;
    {
        const bool branch_taken_0x3435e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3435e8) {
            ctx->pc = 0x3435ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3435E8u;
            // 0x3435ec: 0x8e430f3c  lw          $v1, 0xF3C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343630u;
            goto label_343630;
        }
    }
    ctx->pc = 0x3435F0u;
label_3435f0:
    // 0x3435f0: 0x100000e2  b           . + 4 + (0xE2 << 2)
label_3435f4:
    if (ctx->pc == 0x3435F4u) {
        ctx->pc = 0x3435F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435F0u;
        // 0x3435f4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3435F8u;
        goto label_3435f8;
    }
    ctx->pc = 0x3435F0u;
    {
        const bool branch_taken_0x3435f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3435F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3435F0u;
        // 0x3435f4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3435f0) {
            ctx->pc = 0x34397Cu;
            goto label_34397c;
        }
    }
    ctx->pc = 0x3435F8u;
label_3435f8:
    // 0x3435f8: 0x8e420588  lw          $v0, 0x588($s2)
    ctx->pc = 0x3435f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1416)));
label_3435fc:
    // 0x3435fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3435fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_343600:
    // 0x343600: 0x96440570  lhu         $a0, 0x570($s2)
    ctx->pc = 0x343600u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1392)));
label_343604:
    // 0x343604: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x343604u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_343608:
    // 0x343608: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x343608u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34360c:
    // 0x34360c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x34360cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_343610:
    // 0x343610: 0xc209d98  jal         func_827660
label_343614:
    if (ctx->pc == 0x343614u) {
        ctx->pc = 0x343614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343610u;
        // 0x343614: 0x96450572  lhu         $a1, 0x572($s2) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1394)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343618u;
        goto label_343618;
    }
    ctx->pc = 0x343610u;
    SET_GPR_U32(ctx, 31, 0x343618u);
    ctx->pc = 0x343614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343610u;
    // 0x343614: 0x96450572  lhu         $a1, 0x572($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1394)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x343610u, 0x343618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343618u;
label_343618:
    // 0x343618: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x343618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34361c:
    // 0x34361c: 0xc0ce8fc  jal         func_33A3F0
label_343620:
    if (ctx->pc == 0x343620u) {
        ctx->pc = 0x343620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34361Cu;
        // 0x343620: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343624u;
        goto label_343624;
    }
    ctx->pc = 0x34361Cu;
    SET_GPR_U32(ctx, 31, 0x343624u);
    ctx->pc = 0x343620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34361Cu;
    // 0x343620: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x34361Cu, 0x343624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343624u;
label_343624:
    // 0x343624: 0x24020076  addiu       $v0, $zero, 0x76
    ctx->pc = 0x343624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
label_343628:
    // 0x343628: 0x100000d3  b           . + 4 + (0xD3 << 2)
label_34362c:
    if (ctx->pc == 0x34362Cu) {
        ctx->pc = 0x34362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343628u;
        // 0x34362c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343630u;
        goto label_343630;
    }
    ctx->pc = 0x343628u;
    {
        const bool branch_taken_0x343628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343628u;
        // 0x34362c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343628) {
            ctx->pc = 0x343978u;
            goto label_343978;
        }
    }
    ctx->pc = 0x343630u;
label_343630:
    // 0x343630: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x343630u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_343634:
    // 0x343634: 0x506b003a  beql        $v1, $t3, . + 4 + (0x3A << 2)
label_343638:
    if (ctx->pc == 0x343638u) {
        ctx->pc = 0x343638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343634u;
        // 0x343638: 0x8e440f3c  lw          $a0, 0xF3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34363Cu;
        goto label_34363c;
    }
    ctx->pc = 0x343634u;
    {
        const bool branch_taken_0x343634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        if (branch_taken_0x343634) {
            ctx->pc = 0x343638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343634u;
            // 0x343638: 0x8e440f3c  lw          $a0, 0xF3C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343720u;
            goto label_343720;
        }
    }
    ctx->pc = 0x34363Cu;
label_34363c:
    // 0x34363c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_343640:
    if (ctx->pc == 0x343640u) {
        ctx->pc = 0x343640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34363Cu;
        // 0x343640: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343644u;
        goto label_343644;
    }
    ctx->pc = 0x34363Cu;
    {
        const bool branch_taken_0x34363c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x343640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34363Cu;
        // 0x343640: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34363c) {
            ctx->pc = 0x34364Cu;
            goto label_34364c;
        }
    }
    ctx->pc = 0x343644u;
label_343644:
    // 0x343644: 0x54620036  bnel        $v1, $v0, . + 4 + (0x36 << 2)
label_343648:
    if (ctx->pc == 0x343648u) {
        ctx->pc = 0x343648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343644u;
        // 0x343648: 0x8e440f3c  lw          $a0, 0xF3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34364Cu;
        goto label_34364c;
    }
    ctx->pc = 0x343644u;
    {
        const bool branch_taken_0x343644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x343644) {
            ctx->pc = 0x343648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343644u;
            // 0x343648: 0x8e440f3c  lw          $a0, 0xF3C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343720u;
            goto label_343720;
        }
    }
    ctx->pc = 0x34364Cu;
label_34364c:
    // 0x34364c: 0x8e450f40  lw          $a1, 0xF40($s2)
    ctx->pc = 0x34364cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3904)));
label_343650:
    // 0x343650: 0x18a0002d  blez        $a1, . + 4 + (0x2D << 2)
label_343654:
    if (ctx->pc == 0x343654u) {
        ctx->pc = 0x343654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343650u;
        // 0x343654: 0xae400574  sw          $zero, 0x574($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1396), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343658u;
        goto label_343658;
    }
    ctx->pc = 0x343650u;
    {
        const bool branch_taken_0x343650 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x343654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343650u;
        // 0x343654: 0xae400574  sw          $zero, 0x574($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1396), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343650) {
            ctx->pc = 0x343708u;
            goto label_343708;
        }
    }
    ctx->pc = 0x343658u;
label_343658:
    // 0x343658: 0xae4b0590  sw          $t3, 0x590($s2)
    ctx->pc = 0x343658u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1424), GPR_U32(ctx, 11));
label_34365c:
    // 0x34365c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x34365cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_343660:
    // 0x343660: 0xae450598  sw          $a1, 0x598($s2)
    ctx->pc = 0x343660u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1432), GPR_U32(ctx, 5));
label_343664:
    // 0x343664: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x343664u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_343668:
    // 0x343668: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x343668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34366c:
    // 0x34366c: 0x2442e288  addiu       $v0, $v0, -0x1D78
    ctx->pc = 0x34366cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959752));
label_343670:
    // 0x343670: 0xae400578  sw          $zero, 0x578($s2)
    ctx->pc = 0x343670u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1400), GPR_U32(ctx, 0));
label_343674:
    // 0x343674: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x343674u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_343678:
    // 0x343678: 0xae400594  sw          $zero, 0x594($s2)
    ctx->pc = 0x343678u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1428), GPR_U32(ctx, 0));
label_34367c:
    // 0x34367c: 0x24090040  addiu       $t1, $zero, 0x40
    ctx->pc = 0x34367cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_343680:
    // 0x343680: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x343680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_343684:
    // 0x343684: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x343684u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
label_343688:
    // 0x343688: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x343688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_34368c:
    // 0x34368c: 0x84e40008  lh          $a0, 0x8($a3)
    ctx->pc = 0x34368cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
label_343690:
    // 0x343690: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x343690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
label_343694:
    // 0x343694: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x343694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_343698:
    // 0x343698: 0xafaa0010  sw          $t2, 0x10($sp)
    ctx->pc = 0x343698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
label_34369c:
    // 0x34369c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x34369cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_3436a0:
    // 0x3436a0: 0xad090004  sw          $t1, 0x4($t0)
    ctx->pc = 0x3436a0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 9));
label_3436a4:
    // 0x3436a4: 0xafbd0018  sw          $sp, 0x18($sp)
    ctx->pc = 0x3436a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 29));
label_3436a8:
    // 0x3436a8: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x3436a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_3436ac:
    // 0x3436ac: 0x40f809  jalr        $v0
label_3436b0:
    if (ctx->pc == 0x3436B0u) {
        ctx->pc = 0x3436B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3436ACu;
        // 0x3436b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3436B4u;
        goto label_3436b4;
    }
    ctx->pc = 0x3436ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3436B4u);
        ctx->pc = 0x3436B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3436ACu;
        // 0x3436b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3436ACu, 0x3436B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3436B4u;
label_3436b4:
    // 0x3436b4: 0x8e460598  lw          $a2, 0x598($s2)
    ctx->pc = 0x3436b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1432)));
label_3436b8:
    // 0x3436b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3436b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3436bc:
    // 0x3436bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3436bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3436c0:
    // 0x3436c0: 0xae42059c  sw          $v0, 0x59C($s2)
    ctx->pc = 0x3436c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1436), GPR_U32(ctx, 2));
label_3436c4:
    // 0x3436c4: 0xc1eb53a  jal         func_7AD4E8
label_3436c8:
    if (ctx->pc == 0x3436C8u) {
        ctx->pc = 0x3436C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3436C4u;
        // 0x3436c8: 0x63180  sll         $a2, $a2, 6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3436CCu;
        goto label_3436cc;
    }
    ctx->pc = 0x3436C4u;
    SET_GPR_U32(ctx, 31, 0x3436CCu);
    ctx->pc = 0x3436C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3436C4u;
    // 0x3436c8: 0x63180  sll         $a2, $a2, 6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3436C4u, 0x3436CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3436CCu;
label_3436cc:
    // 0x3436cc: 0x8e430588  lw          $v1, 0x588($s2)
    ctx->pc = 0x3436ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1416)));
label_3436d0:
    // 0x3436d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3436d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3436d4:
    // 0x3436d4: 0x96440570  lhu         $a0, 0x570($s2)
    ctx->pc = 0x3436d4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1392)));
label_3436d8:
    // 0x3436d8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x3436d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3436dc:
    // 0x3436dc: 0x96450572  lhu         $a1, 0x572($s2)
    ctx->pc = 0x3436dcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1394)));
label_3436e0:
    // 0x3436e0: 0x8e480598  lw          $t0, 0x598($s2)
    ctx->pc = 0x3436e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1432)));
label_3436e4:
    // 0x3436e4: 0xc209d98  jal         func_827660
label_3436e8:
    if (ctx->pc == 0x3436E8u) {
        ctx->pc = 0x3436E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3436E4u;
        // 0x3436e8: 0x8e49059c  lw          $t1, 0x59C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1436)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3436ECu;
        goto label_3436ec;
    }
    ctx->pc = 0x3436E4u;
    SET_GPR_U32(ctx, 31, 0x3436ECu);
    ctx->pc = 0x3436E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3436E4u;
    // 0x3436e8: 0x8e49059c  lw          $t1, 0x59C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x3436E4u, 0x3436ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3436ECu;
label_3436ec:
    // 0x3436ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3436ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3436f0:
    // 0x3436f0: 0xc0ce8fc  jal         func_33A3F0
label_3436f4:
    if (ctx->pc == 0x3436F4u) {
        ctx->pc = 0x3436F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3436F0u;
        // 0x3436f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3436F8u;
        goto label_3436f8;
    }
    ctx->pc = 0x3436F0u;
    SET_GPR_U32(ctx, 31, 0x3436F8u);
    ctx->pc = 0x3436F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3436F0u;
    // 0x3436f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x3436F0u, 0x3436F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3436F8u;
label_3436f8:
    // 0x3436f8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3436f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3436fc:
    // 0x3436fc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3436fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_343700:
    // 0x343700: 0x1000009d  b           . + 4 + (0x9D << 2)
label_343704:
    if (ctx->pc == 0x343704u) {
        ctx->pc = 0x343704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343700u;
        // 0x343704: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343708u;
        goto label_343708;
    }
    ctx->pc = 0x343700u;
    {
        const bool branch_taken_0x343700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343700u;
        // 0x343704: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343700) {
            ctx->pc = 0x343978u;
            goto label_343978;
        }
    }
    ctx->pc = 0x343708u;
label_343708:
    // 0x343708: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x343708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_34370c:
    // 0x34370c: 0x2403007b  addiu       $v1, $zero, 0x7B
    ctx->pc = 0x34370cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_343710:
    // 0x343710: 0xae420578  sw          $v0, 0x578($s2)
    ctx->pc = 0x343710u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1400), GPR_U32(ctx, 2));
label_343714:
    // 0x343714: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x343714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_343718:
    // 0x343718: 0x10000097  b           . + 4 + (0x97 << 2)
label_34371c:
    if (ctx->pc == 0x34371Cu) {
        ctx->pc = 0x34371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343718u;
        // 0x34371c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343720u;
        goto label_343720;
    }
    ctx->pc = 0x343718u;
    {
        const bool branch_taken_0x343718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343718u;
        // 0x34371c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343718) {
            ctx->pc = 0x343978u;
            goto label_343978;
        }
    }
    ctx->pc = 0x343720u;
label_343720:
    // 0x343720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x343720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_343724:
    // 0x343724: 0xae420574  sw          $v0, 0x574($s2)
    ctx->pc = 0x343724u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1396), GPR_U32(ctx, 2));
label_343728:
    // 0x343728: 0x264305c4  addiu       $v1, $s2, 0x5C4
    ctx->pc = 0x343728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1476));
label_34372c:
    // 0x34372c: 0x1000007d  b           . + 4 + (0x7D << 2)
label_343730:
    if (ctx->pc == 0x343730u) {
        ctx->pc = 0x343730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34372Cu;
        // 0x343730: 0xae440578  sw          $a0, 0x578($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343734u;
        goto label_343734;
    }
    ctx->pc = 0x34372Cu;
    {
        const bool branch_taken_0x34372c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34372Cu;
        // 0x343730: 0xae440578  sw          $a0, 0x578($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34372c) {
            ctx->pc = 0x343924u;
            goto label_343924;
        }
    }
    ctx->pc = 0x343734u;
label_343734:
    // 0x343734: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x343734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_343738:
    // 0x343738: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x343738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
label_34373c:
    // 0x34373c: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
label_343740:
    if (ctx->pc == 0x343740u) {
        ctx->pc = 0x343740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34373Cu;
        // 0x343740: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343744u;
        goto label_343744;
    }
    ctx->pc = 0x34373Cu;
    {
        const bool branch_taken_0x34373c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x343740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34373Cu;
        // 0x343740: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34373c) {
            ctx->pc = 0x343978u;
            goto label_343978;
        }
    }
    ctx->pc = 0x343744u;
label_343744:
    // 0x343744: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x343744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_343748:
    // 0x343748: 0x2442e2a0  addiu       $v0, $v0, -0x1D60
    ctx->pc = 0x343748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959776));
label_34374c:
    // 0x34374c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x34374cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_343750:
    // 0x343750: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x343750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_343754:
    // 0x343754: 0x800008  jr          $a0
label_343758:
    if (ctx->pc == 0x343758u) {
        ctx->pc = 0x34375Cu;
        goto label_34375c;
    }
    ctx->pc = 0x343754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x34375Cu: goto label_34375c;
            case 0x34376Cu: goto label_34376c;
            case 0x3437A8u: goto label_3437a8;
            case 0x3437E0u: goto label_3437e0;
            case 0x3438D0u: goto label_3438d0;
            case 0x343978u: goto label_343978;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343754u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x34375Cu;
label_34375c:
    // 0x34375c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x34375cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_343760:
    // 0x343760: 0xae400f40  sw          $zero, 0xF40($s2)
    ctx->pc = 0x343760u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3904), GPR_U32(ctx, 0));
label_343764:
    // 0x343764: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x343764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_343768:
    // 0x343768: 0xae420f3c  sw          $v0, 0xF3C($s2)
    ctx->pc = 0x343768u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3900), GPR_U32(ctx, 2));
label_34376c:
    // 0x34376c: 0x8e420594  lw          $v0, 0x594($s2)
    ctx->pc = 0x34376cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1428)));
label_343770:
    // 0x343770: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x343770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_343774:
    // 0x343774: 0x8e46059c  lw          $a2, 0x59C($s2)
    ctx->pc = 0x343774u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1436)));
label_343778:
    // 0x343778: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x343778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_34377c:
    // 0x34377c: 0x96440570  lhu         $a0, 0x570($s2)
    ctx->pc = 0x34377cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1392)));
label_343780:
    // 0x343780: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x343780u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_343784:
    // 0x343784: 0x96450572  lhu         $a1, 0x572($s2)
    ctx->pc = 0x343784u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1394)));
label_343788:
    // 0x343788: 0xc209e10  jal         func_827840
label_34378c:
    if (ctx->pc == 0x34378Cu) {
        ctx->pc = 0x34378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343788u;
        // 0x34378c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343790u;
        goto label_343790;
    }
    ctx->pc = 0x343788u;
    SET_GPR_U32(ctx, 31, 0x343790u);
    ctx->pc = 0x34378Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343788u;
    // 0x34378c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827840u, 0x343788u, 0x343790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343790u;
label_343790:
    // 0x343790: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x343790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_343794:
    // 0x343794: 0xc0ce8fc  jal         func_33A3F0
label_343798:
    if (ctx->pc == 0x343798u) {
        ctx->pc = 0x343798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343794u;
        // 0x343798: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34379Cu;
        goto label_34379c;
    }
    ctx->pc = 0x343794u;
    SET_GPR_U32(ctx, 31, 0x34379Cu);
    ctx->pc = 0x343798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343794u;
    // 0x343798: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x343794u, 0x34379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34379Cu;
label_34379c:
    // 0x34379c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x34379cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3437a0:
    // 0x3437a0: 0x10000075  b           . + 4 + (0x75 << 2)
label_3437a4:
    if (ctx->pc == 0x3437A4u) {
        ctx->pc = 0x3437A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3437A0u;
        // 0x3437a4: 0xae4205d0  sw          $v0, 0x5D0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1488), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3437A8u;
        goto label_3437a8;
    }
    ctx->pc = 0x3437A0u;
    {
        const bool branch_taken_0x3437a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3437A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3437A0u;
        // 0x3437a4: 0xae4205d0  sw          $v0, 0x5D0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1488), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3437a0) {
            ctx->pc = 0x343978u;
            goto label_343978;
        }
    }
    ctx->pc = 0x3437A8u;
label_3437a8:
    // 0x3437a8: 0x96440570  lhu         $a0, 0x570($s2)
    ctx->pc = 0x3437a8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1392)));
label_3437ac:
    // 0x3437ac: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x3437acu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
label_3437b0:
    // 0x3437b0: 0x96450572  lhu         $a1, 0x572($s2)
    ctx->pc = 0x3437b0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1394)));
label_3437b4:
    // 0x3437b4: 0x25293400  addiu       $t1, $t1, 0x3400
    ctx->pc = 0x3437b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 13312));
label_3437b8:
    // 0x3437b8: 0x8e460580  lw          $a2, 0x580($s2)
    ctx->pc = 0x3437b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1408)));
label_3437bc:
    // 0x3437bc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3437bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3437c0:
    // 0x3437c0: 0xc209d98  jal         func_827660
label_3437c4:
    if (ctx->pc == 0x3437C4u) {
        ctx->pc = 0x3437C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3437C0u;
        // 0x3437c4: 0x8e4705e8  lw          $a3, 0x5E8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1512)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3437C8u;
        goto label_3437c8;
    }
    ctx->pc = 0x3437C0u;
    SET_GPR_U32(ctx, 31, 0x3437C8u);
    ctx->pc = 0x3437C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3437C0u;
    // 0x3437c4: 0x8e4705e8  lw          $a3, 0x5E8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x3437C0u, 0x3437C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3437C8u;
label_3437c8:
    // 0x3437c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3437c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3437cc:
    // 0x3437cc: 0xc0ce8fc  jal         func_33A3F0
label_3437d0:
    if (ctx->pc == 0x3437D0u) {
        ctx->pc = 0x3437D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3437CCu;
        // 0x3437d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3437D4u;
        goto label_3437d4;
    }
    ctx->pc = 0x3437CCu;
    SET_GPR_U32(ctx, 31, 0x3437D4u);
    ctx->pc = 0x3437D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3437CCu;
    // 0x3437d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x3437CCu, 0x3437D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3437D4u;
label_3437d4:
    // 0x3437d4: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x3437d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_3437d8:
    // 0x3437d8: 0x10000067  b           . + 4 + (0x67 << 2)
label_3437dc:
    if (ctx->pc == 0x3437DCu) {
        ctx->pc = 0x3437DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3437D8u;
        // 0x3437dc: 0xae4205d0  sw          $v0, 0x5D0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1488), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3437E0u;
        goto label_3437e0;
    }
    ctx->pc = 0x3437D8u;
    {
        const bool branch_taken_0x3437d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3437DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3437D8u;
        // 0x3437dc: 0xae4205d0  sw          $v0, 0x5D0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1488), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3437d8) {
            ctx->pc = 0x343978u;
            goto label_343978;
        }
    }
    ctx->pc = 0x3437E0u;
label_3437e0:
    // 0x3437e0: 0x8e430f3c  lw          $v1, 0xF3C($s2)
    ctx->pc = 0x3437e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3900)));
label_3437e4:
    // 0x3437e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3437e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3437e8:
    // 0x3437e8: 0x50620035  beql        $v1, $v0, . + 4 + (0x35 << 2)
label_3437ec:
    if (ctx->pc == 0x3437ECu) {
        ctx->pc = 0x3437ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3437E8u;
        // 0x3437ec: 0x8e440f3c  lw          $a0, 0xF3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3437F0u;
        goto label_3437f0;
    }
    ctx->pc = 0x3437E8u;
    {
        const bool branch_taken_0x3437e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3437e8) {
            ctx->pc = 0x3437ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3437E8u;
            // 0x3437ec: 0x8e440f3c  lw          $a0, 0xF3C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3438C0u;
            goto label_3438c0;
        }
    }
    ctx->pc = 0x3437F0u;
label_3437f0:
    // 0x3437f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3437f4:
    if (ctx->pc == 0x3437F4u) {
        ctx->pc = 0x3437F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3437F0u;
        // 0x3437f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3437F8u;
        goto label_3437f8;
    }
    ctx->pc = 0x3437F0u;
    {
        const bool branch_taken_0x3437f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3437F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3437F0u;
        // 0x3437f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3437f0) {
            ctx->pc = 0x343800u;
            goto label_343800;
        }
    }
    ctx->pc = 0x3437F8u;
label_3437f8:
    // 0x3437f8: 0x54620030  bnel        $v1, $v0, . + 4 + (0x30 << 2)
label_3437fc:
    if (ctx->pc == 0x3437FCu) {
        ctx->pc = 0x3437FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3437F8u;
        // 0x3437fc: 0x8e440f3c  lw          $a0, 0xF3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343800u;
        goto label_343800;
    }
    ctx->pc = 0x3437F8u;
    {
        const bool branch_taken_0x3437f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3437f8) {
            ctx->pc = 0x3437FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3437F8u;
            // 0x3437fc: 0x8e440f3c  lw          $a0, 0xF3C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3438BCu;
            goto label_3438bc;
        }
    }
    ctx->pc = 0x343800u;
label_343800:
    // 0x343800: 0x8e420f40  lw          $v0, 0xF40($s2)
    ctx->pc = 0x343800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3904)));
label_343804:
    // 0x343804: 0x1840002a  blez        $v0, . + 4 + (0x2A << 2)
label_343808:
    if (ctx->pc == 0x343808u) {
        ctx->pc = 0x343808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343804u;
        // 0x343808: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34380Cu;
        goto label_34380c;
    }
    ctx->pc = 0x343804u;
    {
        const bool branch_taken_0x343804 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x343808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343804u;
        // 0x343808: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343804) {
            ctx->pc = 0x3438B0u;
            goto label_3438b0;
        }
    }
    ctx->pc = 0x34380Cu;
label_34380c:
    // 0x34380c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34380cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_343810:
    // 0x343810: 0x24533420  addiu       $s3, $v0, 0x3420
    ctx->pc = 0x343810u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 13344));
label_343814:
    // 0x343814: 0x24a5e240  addiu       $a1, $a1, -0x1DC0
    ctx->pc = 0x343814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959680));
label_343818:
    // 0x343818: 0xc1eb932  jal         func_7AE4C8
label_34381c:
    if (ctx->pc == 0x34381Cu) {
        ctx->pc = 0x34381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343818u;
        // 0x34381c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343820u;
        goto label_343820;
    }
    ctx->pc = 0x343818u;
    SET_GPR_U32(ctx, 31, 0x343820u);
    ctx->pc = 0x34381Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343818u;
    // 0x34381c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x343818u, 0x343820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343820u;
label_343820:
    // 0x343820: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_343824:
    if (ctx->pc == 0x343824u) {
        ctx->pc = 0x343824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343820u;
        // 0x343824: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343828u;
        goto label_343828;
    }
    ctx->pc = 0x343820u;
    {
        const bool branch_taken_0x343820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x343824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343820u;
        // 0x343824: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343820) {
            ctx->pc = 0x34389Cu;
            goto label_34389c;
        }
    }
    ctx->pc = 0x343828u;
label_343828:
    // 0x343828: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x343828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34382c:
    // 0x34382c: 0xc1eb932  jal         func_7AE4C8
label_343830:
    if (ctx->pc == 0x343830u) {
        ctx->pc = 0x343830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34382Cu;
        // 0x343830: 0x24a5e248  addiu       $a1, $a1, -0x1DB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343834u;
        goto label_343834;
    }
    ctx->pc = 0x34382Cu;
    SET_GPR_U32(ctx, 31, 0x343834u);
    ctx->pc = 0x343830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34382Cu;
    // 0x343830: 0x24a5e248  addiu       $a1, $a1, -0x1DB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x34382Cu, 0x343834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343834u;
label_343834:
    // 0x343834: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_343838:
    if (ctx->pc == 0x343838u) {
        ctx->pc = 0x343838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343834u;
        // 0x343838: 0x265105ec  addiu       $s1, $s2, 0x5EC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1516));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34383Cu;
        goto label_34383c;
    }
    ctx->pc = 0x343834u;
    {
        const bool branch_taken_0x343834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x343838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343834u;
        // 0x343838: 0x265105ec  addiu       $s1, $s2, 0x5EC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1516));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343834) {
            ctx->pc = 0x34389Cu;
            goto label_34389c;
        }
    }
    ctx->pc = 0x34383Cu;
label_34383c:
    // 0x34383c: 0x8e420594  lw          $v0, 0x594($s2)
    ctx->pc = 0x34383cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1428)));
label_343840:
    // 0x343840: 0x8e46059c  lw          $a2, 0x59C($s2)
    ctx->pc = 0x343840u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1436)));
label_343844:
    // 0x343844: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x343844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_343848:
    // 0x343848: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x343848u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_34384c:
    // 0x34384c: 0x24a5e298  addiu       $a1, $a1, -0x1D68
    ctx->pc = 0x34384cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
label_343850:
    // 0x343850: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x343850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_343854:
    // 0x343854: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x343854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_343858:
    // 0x343858: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x343858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
label_34385c:
    // 0x34385c: 0xc1eb8be  jal         func_7AE2F8
label_343860:
    if (ctx->pc == 0x343860u) {
        ctx->pc = 0x343860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34385Cu;
        // 0x343860: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343864u;
        goto label_343864;
    }
    ctx->pc = 0x34385Cu;
    SET_GPR_U32(ctx, 31, 0x343864u);
    ctx->pc = 0x343860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34385Cu;
    // 0x343860: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x34385Cu, 0x343864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343864u;
label_343864:
    // 0x343864: 0x2410001c  addiu       $s0, $zero, 0x1C
    ctx->pc = 0x343864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_343868:
    // 0x343868: 0x26440df4  addiu       $a0, $s2, 0xDF4
    ctx->pc = 0x343868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 3572));
label_34386c:
    // 0x34386c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34386cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_343870:
    // 0x343870: 0xc1eb53a  jal         func_7AD4E8
label_343874:
    if (ctx->pc == 0x343874u) {
        ctx->pc = 0x343874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343870u;
        // 0x343874: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343878u;
        goto label_343878;
    }
    ctx->pc = 0x343870u;
    SET_GPR_U32(ctx, 31, 0x343878u);
    ctx->pc = 0x343874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343870u;
    // 0x343874: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x343870u, 0x343878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343878u;
label_343878:
    // 0x343878: 0xae500df4  sw          $s0, 0xDF4($s2)
    ctx->pc = 0x343878u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3572), GPR_U32(ctx, 16));
label_34387c:
    // 0x34387c: 0x2663ffe0  addiu       $v1, $s3, -0x20
    ctx->pc = 0x34387cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967264));
label_343880:
    // 0x343880: 0xae510e34  sw          $s1, 0xE34($s2)
    ctx->pc = 0x343880u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3636), GPR_U32(ctx, 17));
label_343884:
    // 0x343884: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x343884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_343888:
    // 0x343888: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x343888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34388c:
    // 0x34388c: 0x26450e3c  addiu       $a1, $s2, 0xE3C
    ctx->pc = 0x34388cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 3644));
label_343890:
    // 0x343890: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x343890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_343894:
    // 0x343894: 0xc0cea2c  jal         func_33A8B0
label_343898:
    if (ctx->pc == 0x343898u) {
        ctx->pc = 0x343898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343894u;
        // 0x343898: 0xae420e38  sw          $v0, 0xE38($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 3640), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34389Cu;
        goto label_34389c;
    }
    ctx->pc = 0x343894u;
    SET_GPR_U32(ctx, 31, 0x34389Cu);
    ctx->pc = 0x343898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343894u;
    // 0x343898: 0xae420e38  sw          $v0, 0xE38($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 3640), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A8B0u, 0x343894u, 0x34389Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34389Cu;
label_34389c:
    // 0x34389c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34389cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3438a0:
    // 0x3438a0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3438a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3438a4:
    // 0x3438a4: 0xae4205d0  sw          $v0, 0x5D0($s2)
    ctx->pc = 0x3438a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1488), GPR_U32(ctx, 2));
label_3438a8:
    // 0x3438a8: 0x10000033  b           . + 4 + (0x33 << 2)
label_3438ac:
    if (ctx->pc == 0x3438ACu) {
        ctx->pc = 0x3438ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3438A8u;
        // 0x3438ac: 0xae4305e8  sw          $v1, 0x5E8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1512), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3438B0u;
        goto label_3438b0;
    }
    ctx->pc = 0x3438A8u;
    {
        const bool branch_taken_0x3438a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3438ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3438A8u;
        // 0x3438ac: 0xae4305e8  sw          $v1, 0x5E8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1512), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3438a8) {
            ctx->pc = 0x343978u;
            goto label_343978;
        }
    }
    ctx->pc = 0x3438B0u;
label_3438b0:
    // 0x3438b0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x3438b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_3438b4:
    // 0x3438b4: 0x10000030  b           . + 4 + (0x30 << 2)
label_3438b8:
    if (ctx->pc == 0x3438B8u) {
        ctx->pc = 0x3438B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3438B4u;
        // 0x3438b8: 0xae4205d0  sw          $v0, 0x5D0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1488), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3438BCu;
        goto label_3438bc;
    }
    ctx->pc = 0x3438B4u;
    {
        const bool branch_taken_0x3438b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3438B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3438B4u;
        // 0x3438b8: 0xae4205d0  sw          $v0, 0x5D0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1488), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3438b4) {
            ctx->pc = 0x343978u;
            goto label_343978;
        }
    }
    ctx->pc = 0x3438BCu;
label_3438bc:
    // 0x3438bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3438bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3438c0:
    // 0x3438c0: 0xae420574  sw          $v0, 0x574($s2)
    ctx->pc = 0x3438c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1396), GPR_U32(ctx, 2));
label_3438c4:
    // 0x3438c4: 0x264305c4  addiu       $v1, $s2, 0x5C4
    ctx->pc = 0x3438c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1476));
label_3438c8:
    // 0x3438c8: 0x10000016  b           . + 4 + (0x16 << 2)
label_3438cc:
    if (ctx->pc == 0x3438CCu) {
        ctx->pc = 0x3438CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3438C8u;
        // 0x3438cc: 0xae440578  sw          $a0, 0x578($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3438D0u;
        goto label_3438d0;
    }
    ctx->pc = 0x3438C8u;
    {
        const bool branch_taken_0x3438c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3438CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3438C8u;
        // 0x3438cc: 0xae440578  sw          $a0, 0x578($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3438c8) {
            ctx->pc = 0x343924u;
            goto label_343924;
        }
    }
    ctx->pc = 0x3438D0u;
label_3438d0:
    // 0x3438d0: 0x8e420594  lw          $v0, 0x594($s2)
    ctx->pc = 0x3438d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1428)));
label_3438d4:
    // 0x3438d4: 0x8e430598  lw          $v1, 0x598($s2)
    ctx->pc = 0x3438d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1432)));
label_3438d8:
    // 0x3438d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3438d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3438dc:
    // 0x3438dc: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x3438dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_3438e0:
    // 0x3438e0: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_3438e4:
    if (ctx->pc == 0x3438E4u) {
        ctx->pc = 0x3438E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3438E0u;
        // 0x3438e4: 0xae420594  sw          $v0, 0x594($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1428), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3438E8u;
        goto label_3438e8;
    }
    ctx->pc = 0x3438E0u;
    {
        const bool branch_taken_0x3438e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3438E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3438E0u;
        // 0x3438e4: 0xae420594  sw          $v0, 0x594($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1428), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3438e0) {
            ctx->pc = 0x343920u;
            goto label_343920;
        }
    }
    ctx->pc = 0x3438E8u;
label_3438e8:
    // 0x3438e8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3438e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3438ec:
    // 0x3438ec: 0x96440570  lhu         $a0, 0x570($s2)
    ctx->pc = 0x3438ecu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1392)));
label_3438f0:
    // 0x3438f0: 0x8c4634f0  lw          $a2, 0x34F0($v0)
    ctx->pc = 0x3438f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13552)));
label_3438f4:
    // 0x3438f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3438f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3438f8:
    // 0x3438f8: 0x96450572  lhu         $a1, 0x572($s2)
    ctx->pc = 0x3438f8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1394)));
label_3438fc:
    // 0x3438fc: 0xae4005e8  sw          $zero, 0x5E8($s2)
    ctx->pc = 0x3438fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1512), GPR_U32(ctx, 0));
label_343900:
    // 0x343900: 0xae4005d0  sw          $zero, 0x5D0($s2)
    ctx->pc = 0x343900u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1488), GPR_U32(ctx, 0));
label_343904:
    // 0x343904: 0xc209e10  jal         func_827840
label_343908:
    if (ctx->pc == 0x343908u) {
        ctx->pc = 0x34390Cu;
        goto label_34390c;
    }
    ctx->pc = 0x343904u;
    SET_GPR_U32(ctx, 31, 0x34390Cu);
    ctx->pc = 0x827840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827840u, 0x343904u, 0x34390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34390Cu;
label_34390c:
    // 0x34390c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34390cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_343910:
    // 0x343910: 0xc0ce8fc  jal         func_33A3F0
label_343914:
    if (ctx->pc == 0x343914u) {
        ctx->pc = 0x343914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343910u;
        // 0x343914: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343918u;
        goto label_343918;
    }
    ctx->pc = 0x343910u;
    SET_GPR_U32(ctx, 31, 0x343918u);
    ctx->pc = 0x343914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343910u;
    // 0x343914: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x343910u, 0x343918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343918u;
label_343918:
    // 0x343918: 0x10000018  b           . + 4 + (0x18 << 2)
label_34391c:
    if (ctx->pc == 0x34391Cu) {
        ctx->pc = 0x34391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343918u;
        // 0x34391c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343920u;
        goto label_343920;
    }
    ctx->pc = 0x343918u;
    {
        const bool branch_taken_0x343918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343918u;
        // 0x34391c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343918) {
            ctx->pc = 0x34397Cu;
            goto label_34397c;
        }
    }
    ctx->pc = 0x343920u;
label_343920:
    // 0x343920: 0x264305c4  addiu       $v1, $s2, 0x5C4
    ctx->pc = 0x343920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1476));
label_343924:
    // 0x343924: 0x2402007b  addiu       $v0, $zero, 0x7B
    ctx->pc = 0x343924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_343928:
    // 0x343928: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x343928u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_34392c:
    // 0x34392c: 0x10000012  b           . + 4 + (0x12 << 2)
label_343930:
    if (ctx->pc == 0x343930u) {
        ctx->pc = 0x343930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34392Cu;
        // 0x343930: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343934u;
        goto label_343934;
    }
    ctx->pc = 0x34392Cu;
    {
        const bool branch_taken_0x34392c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34392Cu;
        // 0x343930: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34392c) {
            ctx->pc = 0x343978u;
            goto label_343978;
        }
    }
    ctx->pc = 0x343934u;
label_343934:
    // 0x343934: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_343938:
    if (ctx->pc == 0x343938u) {
        ctx->pc = 0x343938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343934u;
        // 0x343938: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34393Cu;
        goto label_34393c;
    }
    ctx->pc = 0x343934u;
    {
        const bool branch_taken_0x343934 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x343938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343934u;
        // 0x343938: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343934) {
            ctx->pc = 0x34395Cu;
            goto label_34395c;
        }
    }
    ctx->pc = 0x34393Cu;
label_34393c:
    // 0x34393c: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x34393cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_343940:
    // 0x343940: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x343940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_343944:
    // 0x343944: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x343944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_343948:
    // 0x343948: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x343948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34394c:
    // 0x34394c: 0x60f809  jalr        $v1
label_343950:
    if (ctx->pc == 0x343950u) {
        ctx->pc = 0x343950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34394Cu;
        // 0x343950: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343954u;
        goto label_343954;
    }
    ctx->pc = 0x34394Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x343954u);
        ctx->pc = 0x343950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34394Cu;
        // 0x343950: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34394Cu, 0x343954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343954u;
label_343954:
    // 0x343954: 0xae40059c  sw          $zero, 0x59C($s2)
    ctx->pc = 0x343954u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1436), GPR_U32(ctx, 0));
label_343958:
    // 0x343958: 0xae400598  sw          $zero, 0x598($s2)
    ctx->pc = 0x343958u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1432), GPR_U32(ctx, 0));
label_34395c:
    // 0x34395c: 0x8e4605c4  lw          $a2, 0x5C4($s2)
    ctx->pc = 0x34395cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1476)));
label_343960:
    // 0x343960: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x343960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_343964:
    // 0x343964: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x343964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_343968:
    // 0x343968: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x343968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34396c:
    // 0x34396c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34396cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_343970:
    // 0x343970: 0x60f809  jalr        $v1
label_343974:
    if (ctx->pc == 0x343974u) {
        ctx->pc = 0x343974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343970u;
        // 0x343974: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343978u;
        goto label_343978;
    }
    ctx->pc = 0x343970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x343978u);
        ctx->pc = 0x343974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343970u;
        // 0x343974: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343970u, 0x343978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343978u;
label_343978:
    // 0x343978: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x343978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34397c:
    // 0x34397c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34397cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_343980:
    // 0x343980: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x343980u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_343984:
    // 0x343984: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x343984u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_343988:
    // 0x343988: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x343988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34398c:
    // 0x34398c: 0x3e00008  jr          $ra
label_343990:
    if (ctx->pc == 0x343990u) {
        ctx->pc = 0x343990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34398Cu;
        // 0x343990: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343994u;
        goto label_343994;
    }
    ctx->pc = 0x34398Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34398Cu;
        // 0x343990: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34398Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343994u;
label_343994:
    // 0x343994: 0x0  nop
    ctx->pc = 0x343994u;
    // NOP
label_343998:
    // 0x343998: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x343998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_34399c:
    // 0x34399c: 0x0  nop
    ctx->pc = 0x34399cu;
    // NOP
}
