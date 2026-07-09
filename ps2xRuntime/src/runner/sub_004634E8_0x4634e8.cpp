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

// Function: sub_004634E8
// Address: 0x4634e8 - 0x463a98
void sub_004634E8_0x4634e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004634E8_0x4634e8");
#endif

    switch (ctx->pc) {
        case 0x4634e8u: goto label_4634e8;
        case 0x4634ecu: goto label_4634ec;
        case 0x4634f0u: goto label_4634f0;
        case 0x4634f4u: goto label_4634f4;
        case 0x4634f8u: goto label_4634f8;
        case 0x4634fcu: goto label_4634fc;
        case 0x463500u: goto label_463500;
        case 0x463504u: goto label_463504;
        case 0x463508u: goto label_463508;
        case 0x46350cu: goto label_46350c;
        case 0x463510u: goto label_463510;
        case 0x463514u: goto label_463514;
        case 0x463518u: goto label_463518;
        case 0x46351cu: goto label_46351c;
        case 0x463520u: goto label_463520;
        case 0x463524u: goto label_463524;
        case 0x463528u: goto label_463528;
        case 0x46352cu: goto label_46352c;
        case 0x463530u: goto label_463530;
        case 0x463534u: goto label_463534;
        case 0x463538u: goto label_463538;
        case 0x46353cu: goto label_46353c;
        case 0x463540u: goto label_463540;
        case 0x463544u: goto label_463544;
        case 0x463548u: goto label_463548;
        case 0x46354cu: goto label_46354c;
        case 0x463550u: goto label_463550;
        case 0x463554u: goto label_463554;
        case 0x463558u: goto label_463558;
        case 0x46355cu: goto label_46355c;
        case 0x463560u: goto label_463560;
        case 0x463564u: goto label_463564;
        case 0x463568u: goto label_463568;
        case 0x46356cu: goto label_46356c;
        case 0x463570u: goto label_463570;
        case 0x463574u: goto label_463574;
        case 0x463578u: goto label_463578;
        case 0x46357cu: goto label_46357c;
        case 0x463580u: goto label_463580;
        case 0x463584u: goto label_463584;
        case 0x463588u: goto label_463588;
        case 0x46358cu: goto label_46358c;
        case 0x463590u: goto label_463590;
        case 0x463594u: goto label_463594;
        case 0x463598u: goto label_463598;
        case 0x46359cu: goto label_46359c;
        case 0x4635a0u: goto label_4635a0;
        case 0x4635a4u: goto label_4635a4;
        case 0x4635a8u: goto label_4635a8;
        case 0x4635acu: goto label_4635ac;
        case 0x4635b0u: goto label_4635b0;
        case 0x4635b4u: goto label_4635b4;
        case 0x4635b8u: goto label_4635b8;
        case 0x4635bcu: goto label_4635bc;
        case 0x4635c0u: goto label_4635c0;
        case 0x4635c4u: goto label_4635c4;
        case 0x4635c8u: goto label_4635c8;
        case 0x4635ccu: goto label_4635cc;
        case 0x4635d0u: goto label_4635d0;
        case 0x4635d4u: goto label_4635d4;
        case 0x4635d8u: goto label_4635d8;
        case 0x4635dcu: goto label_4635dc;
        case 0x4635e0u: goto label_4635e0;
        case 0x4635e4u: goto label_4635e4;
        case 0x4635e8u: goto label_4635e8;
        case 0x4635ecu: goto label_4635ec;
        case 0x4635f0u: goto label_4635f0;
        case 0x4635f4u: goto label_4635f4;
        case 0x4635f8u: goto label_4635f8;
        case 0x4635fcu: goto label_4635fc;
        case 0x463600u: goto label_463600;
        case 0x463604u: goto label_463604;
        case 0x463608u: goto label_463608;
        case 0x46360cu: goto label_46360c;
        case 0x463610u: goto label_463610;
        case 0x463614u: goto label_463614;
        case 0x463618u: goto label_463618;
        case 0x46361cu: goto label_46361c;
        case 0x463620u: goto label_463620;
        case 0x463624u: goto label_463624;
        case 0x463628u: goto label_463628;
        case 0x46362cu: goto label_46362c;
        case 0x463630u: goto label_463630;
        case 0x463634u: goto label_463634;
        case 0x463638u: goto label_463638;
        case 0x46363cu: goto label_46363c;
        case 0x463640u: goto label_463640;
        case 0x463644u: goto label_463644;
        case 0x463648u: goto label_463648;
        case 0x46364cu: goto label_46364c;
        case 0x463650u: goto label_463650;
        case 0x463654u: goto label_463654;
        case 0x463658u: goto label_463658;
        case 0x46365cu: goto label_46365c;
        case 0x463660u: goto label_463660;
        case 0x463664u: goto label_463664;
        case 0x463668u: goto label_463668;
        case 0x46366cu: goto label_46366c;
        case 0x463670u: goto label_463670;
        case 0x463674u: goto label_463674;
        case 0x463678u: goto label_463678;
        case 0x46367cu: goto label_46367c;
        case 0x463680u: goto label_463680;
        case 0x463684u: goto label_463684;
        case 0x463688u: goto label_463688;
        case 0x46368cu: goto label_46368c;
        case 0x463690u: goto label_463690;
        case 0x463694u: goto label_463694;
        case 0x463698u: goto label_463698;
        case 0x46369cu: goto label_46369c;
        case 0x4636a0u: goto label_4636a0;
        case 0x4636a4u: goto label_4636a4;
        case 0x4636a8u: goto label_4636a8;
        case 0x4636acu: goto label_4636ac;
        case 0x4636b0u: goto label_4636b0;
        case 0x4636b4u: goto label_4636b4;
        case 0x4636b8u: goto label_4636b8;
        case 0x4636bcu: goto label_4636bc;
        case 0x4636c0u: goto label_4636c0;
        case 0x4636c4u: goto label_4636c4;
        case 0x4636c8u: goto label_4636c8;
        case 0x4636ccu: goto label_4636cc;
        case 0x4636d0u: goto label_4636d0;
        case 0x4636d4u: goto label_4636d4;
        case 0x4636d8u: goto label_4636d8;
        case 0x4636dcu: goto label_4636dc;
        case 0x4636e0u: goto label_4636e0;
        case 0x4636e4u: goto label_4636e4;
        case 0x4636e8u: goto label_4636e8;
        case 0x4636ecu: goto label_4636ec;
        case 0x4636f0u: goto label_4636f0;
        case 0x4636f4u: goto label_4636f4;
        case 0x4636f8u: goto label_4636f8;
        case 0x4636fcu: goto label_4636fc;
        case 0x463700u: goto label_463700;
        case 0x463704u: goto label_463704;
        case 0x463708u: goto label_463708;
        case 0x46370cu: goto label_46370c;
        case 0x463710u: goto label_463710;
        case 0x463714u: goto label_463714;
        case 0x463718u: goto label_463718;
        case 0x46371cu: goto label_46371c;
        case 0x463720u: goto label_463720;
        case 0x463724u: goto label_463724;
        case 0x463728u: goto label_463728;
        case 0x46372cu: goto label_46372c;
        case 0x463730u: goto label_463730;
        case 0x463734u: goto label_463734;
        case 0x463738u: goto label_463738;
        case 0x46373cu: goto label_46373c;
        case 0x463740u: goto label_463740;
        case 0x463744u: goto label_463744;
        case 0x463748u: goto label_463748;
        case 0x46374cu: goto label_46374c;
        case 0x463750u: goto label_463750;
        case 0x463754u: goto label_463754;
        case 0x463758u: goto label_463758;
        case 0x46375cu: goto label_46375c;
        case 0x463760u: goto label_463760;
        case 0x463764u: goto label_463764;
        case 0x463768u: goto label_463768;
        case 0x46376cu: goto label_46376c;
        case 0x463770u: goto label_463770;
        case 0x463774u: goto label_463774;
        case 0x463778u: goto label_463778;
        case 0x46377cu: goto label_46377c;
        case 0x463780u: goto label_463780;
        case 0x463784u: goto label_463784;
        case 0x463788u: goto label_463788;
        case 0x46378cu: goto label_46378c;
        case 0x463790u: goto label_463790;
        case 0x463794u: goto label_463794;
        case 0x463798u: goto label_463798;
        case 0x46379cu: goto label_46379c;
        case 0x4637a0u: goto label_4637a0;
        case 0x4637a4u: goto label_4637a4;
        case 0x4637a8u: goto label_4637a8;
        case 0x4637acu: goto label_4637ac;
        case 0x4637b0u: goto label_4637b0;
        case 0x4637b4u: goto label_4637b4;
        case 0x4637b8u: goto label_4637b8;
        case 0x4637bcu: goto label_4637bc;
        case 0x4637c0u: goto label_4637c0;
        case 0x4637c4u: goto label_4637c4;
        case 0x4637c8u: goto label_4637c8;
        case 0x4637ccu: goto label_4637cc;
        case 0x4637d0u: goto label_4637d0;
        case 0x4637d4u: goto label_4637d4;
        case 0x4637d8u: goto label_4637d8;
        case 0x4637dcu: goto label_4637dc;
        case 0x4637e0u: goto label_4637e0;
        case 0x4637e4u: goto label_4637e4;
        case 0x4637e8u: goto label_4637e8;
        case 0x4637ecu: goto label_4637ec;
        case 0x4637f0u: goto label_4637f0;
        case 0x4637f4u: goto label_4637f4;
        case 0x4637f8u: goto label_4637f8;
        case 0x4637fcu: goto label_4637fc;
        case 0x463800u: goto label_463800;
        case 0x463804u: goto label_463804;
        case 0x463808u: goto label_463808;
        case 0x46380cu: goto label_46380c;
        case 0x463810u: goto label_463810;
        case 0x463814u: goto label_463814;
        case 0x463818u: goto label_463818;
        case 0x46381cu: goto label_46381c;
        case 0x463820u: goto label_463820;
        case 0x463824u: goto label_463824;
        case 0x463828u: goto label_463828;
        case 0x46382cu: goto label_46382c;
        case 0x463830u: goto label_463830;
        case 0x463834u: goto label_463834;
        case 0x463838u: goto label_463838;
        case 0x46383cu: goto label_46383c;
        case 0x463840u: goto label_463840;
        case 0x463844u: goto label_463844;
        case 0x463848u: goto label_463848;
        case 0x46384cu: goto label_46384c;
        case 0x463850u: goto label_463850;
        case 0x463854u: goto label_463854;
        case 0x463858u: goto label_463858;
        case 0x46385cu: goto label_46385c;
        case 0x463860u: goto label_463860;
        case 0x463864u: goto label_463864;
        case 0x463868u: goto label_463868;
        case 0x46386cu: goto label_46386c;
        case 0x463870u: goto label_463870;
        case 0x463874u: goto label_463874;
        case 0x463878u: goto label_463878;
        case 0x46387cu: goto label_46387c;
        case 0x463880u: goto label_463880;
        case 0x463884u: goto label_463884;
        case 0x463888u: goto label_463888;
        case 0x46388cu: goto label_46388c;
        case 0x463890u: goto label_463890;
        case 0x463894u: goto label_463894;
        case 0x463898u: goto label_463898;
        case 0x46389cu: goto label_46389c;
        case 0x4638a0u: goto label_4638a0;
        case 0x4638a4u: goto label_4638a4;
        case 0x4638a8u: goto label_4638a8;
        case 0x4638acu: goto label_4638ac;
        case 0x4638b0u: goto label_4638b0;
        case 0x4638b4u: goto label_4638b4;
        case 0x4638b8u: goto label_4638b8;
        case 0x4638bcu: goto label_4638bc;
        case 0x4638c0u: goto label_4638c0;
        case 0x4638c4u: goto label_4638c4;
        case 0x4638c8u: goto label_4638c8;
        case 0x4638ccu: goto label_4638cc;
        case 0x4638d0u: goto label_4638d0;
        case 0x4638d4u: goto label_4638d4;
        case 0x4638d8u: goto label_4638d8;
        case 0x4638dcu: goto label_4638dc;
        case 0x4638e0u: goto label_4638e0;
        case 0x4638e4u: goto label_4638e4;
        case 0x4638e8u: goto label_4638e8;
        case 0x4638ecu: goto label_4638ec;
        case 0x4638f0u: goto label_4638f0;
        case 0x4638f4u: goto label_4638f4;
        case 0x4638f8u: goto label_4638f8;
        case 0x4638fcu: goto label_4638fc;
        case 0x463900u: goto label_463900;
        case 0x463904u: goto label_463904;
        case 0x463908u: goto label_463908;
        case 0x46390cu: goto label_46390c;
        case 0x463910u: goto label_463910;
        case 0x463914u: goto label_463914;
        case 0x463918u: goto label_463918;
        case 0x46391cu: goto label_46391c;
        case 0x463920u: goto label_463920;
        case 0x463924u: goto label_463924;
        case 0x463928u: goto label_463928;
        case 0x46392cu: goto label_46392c;
        case 0x463930u: goto label_463930;
        case 0x463934u: goto label_463934;
        case 0x463938u: goto label_463938;
        case 0x46393cu: goto label_46393c;
        case 0x463940u: goto label_463940;
        case 0x463944u: goto label_463944;
        case 0x463948u: goto label_463948;
        case 0x46394cu: goto label_46394c;
        case 0x463950u: goto label_463950;
        case 0x463954u: goto label_463954;
        case 0x463958u: goto label_463958;
        case 0x46395cu: goto label_46395c;
        case 0x463960u: goto label_463960;
        case 0x463964u: goto label_463964;
        case 0x463968u: goto label_463968;
        case 0x46396cu: goto label_46396c;
        case 0x463970u: goto label_463970;
        case 0x463974u: goto label_463974;
        case 0x463978u: goto label_463978;
        case 0x46397cu: goto label_46397c;
        case 0x463980u: goto label_463980;
        case 0x463984u: goto label_463984;
        case 0x463988u: goto label_463988;
        case 0x46398cu: goto label_46398c;
        case 0x463990u: goto label_463990;
        case 0x463994u: goto label_463994;
        case 0x463998u: goto label_463998;
        case 0x46399cu: goto label_46399c;
        case 0x4639a0u: goto label_4639a0;
        case 0x4639a4u: goto label_4639a4;
        case 0x4639a8u: goto label_4639a8;
        case 0x4639acu: goto label_4639ac;
        case 0x4639b0u: goto label_4639b0;
        case 0x4639b4u: goto label_4639b4;
        case 0x4639b8u: goto label_4639b8;
        case 0x4639bcu: goto label_4639bc;
        case 0x4639c0u: goto label_4639c0;
        case 0x4639c4u: goto label_4639c4;
        case 0x4639c8u: goto label_4639c8;
        case 0x4639ccu: goto label_4639cc;
        case 0x4639d0u: goto label_4639d0;
        case 0x4639d4u: goto label_4639d4;
        case 0x4639d8u: goto label_4639d8;
        case 0x4639dcu: goto label_4639dc;
        case 0x4639e0u: goto label_4639e0;
        case 0x4639e4u: goto label_4639e4;
        case 0x4639e8u: goto label_4639e8;
        case 0x4639ecu: goto label_4639ec;
        case 0x4639f0u: goto label_4639f0;
        case 0x4639f4u: goto label_4639f4;
        case 0x4639f8u: goto label_4639f8;
        case 0x4639fcu: goto label_4639fc;
        case 0x463a00u: goto label_463a00;
        case 0x463a04u: goto label_463a04;
        case 0x463a08u: goto label_463a08;
        case 0x463a0cu: goto label_463a0c;
        case 0x463a10u: goto label_463a10;
        case 0x463a14u: goto label_463a14;
        case 0x463a18u: goto label_463a18;
        case 0x463a1cu: goto label_463a1c;
        case 0x463a20u: goto label_463a20;
        case 0x463a24u: goto label_463a24;
        case 0x463a28u: goto label_463a28;
        case 0x463a2cu: goto label_463a2c;
        case 0x463a30u: goto label_463a30;
        case 0x463a34u: goto label_463a34;
        case 0x463a38u: goto label_463a38;
        case 0x463a3cu: goto label_463a3c;
        case 0x463a40u: goto label_463a40;
        case 0x463a44u: goto label_463a44;
        case 0x463a48u: goto label_463a48;
        case 0x463a4cu: goto label_463a4c;
        case 0x463a50u: goto label_463a50;
        case 0x463a54u: goto label_463a54;
        case 0x463a58u: goto label_463a58;
        case 0x463a5cu: goto label_463a5c;
        case 0x463a60u: goto label_463a60;
        case 0x463a64u: goto label_463a64;
        case 0x463a68u: goto label_463a68;
        case 0x463a6cu: goto label_463a6c;
        case 0x463a70u: goto label_463a70;
        case 0x463a74u: goto label_463a74;
        case 0x463a78u: goto label_463a78;
        case 0x463a7cu: goto label_463a7c;
        case 0x463a80u: goto label_463a80;
        case 0x463a84u: goto label_463a84;
        case 0x463a88u: goto label_463a88;
        case 0x463a8cu: goto label_463a8c;
        case 0x463a90u: goto label_463a90;
        case 0x463a94u: goto label_463a94;
        default: break;
    }

    ctx->pc = 0x4634e8u;

label_4634e8:
    // 0x4634e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4634e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_4634ec:
    // 0x4634ec: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4634ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_4634f0:
    // 0x4634f0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4634f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_4634f4:
    // 0x4634f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4634f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4634f8:
    // 0x4634f8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4634f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_4634fc:
    // 0x4634fc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4634fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_463500:
    // 0x463500: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x463500u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_463504:
    // 0x463504: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_463508:
    if (ctx->pc == 0x463508u) {
        ctx->pc = 0x463508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463504u;
        // 0x463508: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46350Cu;
        goto label_46350c;
    }
    ctx->pc = 0x463504u;
    {
        const bool branch_taken_0x463504 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x463508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463504u;
        // 0x463508: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463504) {
            ctx->pc = 0x463520u;
            goto label_463520;
        }
    }
    ctx->pc = 0x46350Cu;
label_46350c:
    // 0x46350c: 0x26020048  addiu       $v0, $s0, 0x48
    ctx->pc = 0x46350cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_463510:
    // 0x463510: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x463510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463514:
    // 0x463514: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x463514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_463518:
    // 0x463518: 0xc119152  jal         func_464548
label_46351c:
    if (ctx->pc == 0x46351Cu) {
        ctx->pc = 0x46351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463518u;
        // 0x46351c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463520u;
        goto label_463520;
    }
    ctx->pc = 0x463518u;
    SET_GPR_U32(ctx, 31, 0x463520u);
    ctx->pc = 0x46351Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463518u;
    // 0x46351c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464548u, 0x463518u, 0x463520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463520u;
label_463520:
    // 0x463520: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x463520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463524:
    // 0x463524: 0xc119164  jal         func_464590
label_463528:
    if (ctx->pc == 0x463528u) {
        ctx->pc = 0x463528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463524u;
        // 0x463528: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46352Cu;
        goto label_46352c;
    }
    ctx->pc = 0x463524u;
    SET_GPR_U32(ctx, 31, 0x46352Cu);
    ctx->pc = 0x463528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463524u;
    // 0x463528: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464590u, 0x463524u, 0x46352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46352Cu;
label_46352c:
    // 0x46352c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x46352cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_463530:
    // 0x463530: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x463530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_463534:
    // 0x463534: 0xc119086  jal         func_464218
label_463538:
    if (ctx->pc == 0x463538u) {
        ctx->pc = 0x463538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463534u;
        // 0x463538: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46353Cu;
        goto label_46353c;
    }
    ctx->pc = 0x463534u;
    SET_GPR_U32(ctx, 31, 0x46353Cu);
    ctx->pc = 0x463538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463534u;
    // 0x463538: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464218u, 0x463534u, 0x46353Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46353Cu;
label_46353c:
    // 0x46353c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x46353cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_463540:
    // 0x463540: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x463540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_463544:
    // 0x463544: 0x246a6648  addiu       $t2, $v1, 0x6648
    ctx->pc = 0x463544u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 26184));
label_463548:
    // 0x463548: 0x16400020  bnez        $s2, . + 4 + (0x20 << 2)
label_46354c:
    if (ctx->pc == 0x46354Cu) {
        ctx->pc = 0x46354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463548u;
        // 0x46354c: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463550u;
        goto label_463550;
    }
    ctx->pc = 0x463548u;
    {
        const bool branch_taken_0x463548 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x46354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463548u;
        // 0x46354c: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463548) {
            ctx->pc = 0x4635CCu;
            goto label_4635cc;
        }
    }
    ctx->pc = 0x463550u;
label_463550:
    // 0x463550: 0xdc696648  ld          $t1, 0x6648($v1)
    ctx->pc = 0x463550u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 26184)));
label_463554:
    // 0x463554: 0xdd430008  ld          $v1, 0x8($t2)
    ctx->pc = 0x463554u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 8)));
label_463558:
    // 0x463558: 0xdd440010  ld          $a0, 0x10($t2)
    ctx->pc = 0x463558u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 16)));
label_46355c:
    // 0x46355c: 0xdd450018  ld          $a1, 0x18($t2)
    ctx->pc = 0x46355cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 24)));
label_463560:
    // 0x463560: 0xdd420028  ld          $v0, 0x28($t2)
    ctx->pc = 0x463560u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 40)));
label_463564:
    // 0x463564: 0xdd460030  ld          $a2, 0x30($t2)
    ctx->pc = 0x463564u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 48)));
label_463568:
    // 0x463568: 0xdd480020  ld          $t0, 0x20($t2)
    ctx->pc = 0x463568u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 32)));
label_46356c:
    // 0x46356c: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x46356cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_463570:
    // 0x463570: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x463570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
label_463574:
    // 0x463574: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x463574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4));
label_463578:
    // 0x463578: 0xffa50018  sd          $a1, 0x18($sp)
    ctx->pc = 0x463578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 5));
label_46357c:
    // 0x46357c: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x46357cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
label_463580:
    // 0x463580: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x463580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_463584:
    // 0x463584: 0xffa90000  sd          $t1, 0x0($sp)
    ctx->pc = 0x463584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 9));
label_463588:
    // 0x463588: 0xffa80020  sd          $t0, 0x20($sp)
    ctx->pc = 0x463588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 8));
label_46358c:
    // 0x46358c: 0xacfd0000  sw          $sp, 0x0($a3)
    ctx->pc = 0x46358cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 29));
label_463590:
    // 0x463590: 0x95460028  lhu         $a2, 0x28($t2)
    ctx->pc = 0x463590u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
label_463594:
    // 0x463594: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x463594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_463598:
    // 0x463598: 0x95450008  lhu         $a1, 0x8($t2)
    ctx->pc = 0x463598u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
label_46359c:
    // 0x46359c: 0x2442ffb8  addiu       $v0, $v0, -0x48
    ctx->pc = 0x46359cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967224));
label_4635a0:
    // 0x4635a0: 0x95430010  lhu         $v1, 0x10($t2)
    ctx->pc = 0x4635a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
label_4635a4:
    // 0x4635a4: 0x95440018  lhu         $a0, 0x18($t2)
    ctx->pc = 0x4635a4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
label_4635a8:
    // 0x4635a8: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x4635a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4635ac:
    // 0x4635ac: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x4635acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_4635b0:
    // 0x4635b0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4635b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_4635b4:
    // 0x4635b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4635b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4635b8:
    // 0x4635b8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4635b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_4635bc:
    // 0x4635bc: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x4635bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
label_4635c0:
    // 0x4635c0: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x4635c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
label_4635c4:
    // 0x4635c4: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x4635c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
label_4635c8:
    // 0x4635c8: 0xa7a60028  sh          $a2, 0x28($sp)
    ctx->pc = 0x4635c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 6));
label_4635cc:
    // 0x4635cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4635ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_4635d0:
    // 0x4635d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4635d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_4635d4:
    // 0x4635d4: 0x244265b8  addiu       $v0, $v0, 0x65B8
    ctx->pc = 0x4635d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26040));
label_4635d8:
    // 0x4635d8: 0x24636610  addiu       $v1, $v1, 0x6610
    ctx->pc = 0x4635d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26128));
label_4635dc:
    // 0x4635dc: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x4635dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_4635e0:
    // 0x4635e0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x4635e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4635e4:
    // 0x4635e4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x4635e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_4635e8:
    // 0x4635e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4635e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4635ec:
    // 0x4635ec: 0xae04003c  sw          $a0, 0x3C($s0)
    ctx->pc = 0x4635ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 4));
label_4635f0:
    // 0x4635f0: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x4635f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_4635f4:
    // 0x4635f4: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x4635f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_4635f8:
    // 0x4635f8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4635f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4635fc:
    // 0x4635fc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4635fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_463600:
    // 0x463600: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x463600u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_463604:
    // 0x463604: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x463604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_463608:
    // 0x463608: 0x3e00008  jr          $ra
label_46360c:
    if (ctx->pc == 0x46360Cu) {
        ctx->pc = 0x46360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463608u;
        // 0x46360c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463610u;
        goto label_463610;
    }
    ctx->pc = 0x463608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463608u;
        // 0x46360c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x463610u;
label_463610:
    // 0x463610: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x463610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_463614:
    // 0x463614: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x463614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_463618:
    // 0x463618: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x463618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_46361c:
    // 0x46361c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x46361cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_463620:
    // 0x463620: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x463620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_463624:
    // 0x463624: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x463624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_463628:
    // 0x463628: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x463628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_46362c:
    // 0x46362c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x46362cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_463630:
    // 0x463630: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x463630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_463634:
    // 0x463634: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x463634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_463638:
    // 0x463638: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x463638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_46363c:
    // 0x46363c: 0xc117170  jal         func_45C5C0
label_463640:
    if (ctx->pc == 0x463640u) {
        ctx->pc = 0x463640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46363Cu;
        // 0x463640: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463644u;
        goto label_463644;
    }
    ctx->pc = 0x46363Cu;
    SET_GPR_U32(ctx, 31, 0x463644u);
    ctx->pc = 0x463640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46363Cu;
    // 0x463640: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x46363Cu, 0x463644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463644u;
label_463644:
    // 0x463644: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x463644u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_463648:
    // 0x463648: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x463648u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46364c:
    // 0x46364c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46364cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463650:
    // 0x463650: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x463650u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463654:
    // 0x463654: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x463654u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_463658:
    // 0x463658: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x463658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_46365c:
    // 0x46365c: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x46365cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_463660:
    // 0x463660: 0x60f809  jalr        $v1
label_463664:
    if (ctx->pc == 0x463664u) {
        ctx->pc = 0x463664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463660u;
        // 0x463664: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463668u;
        goto label_463668;
    }
    ctx->pc = 0x463660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x463668u);
        ctx->pc = 0x463664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463660u;
        // 0x463664: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463660u, 0x463668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x463668u;
label_463668:
    // 0x463668: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x463668u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_46366c:
    // 0x46366c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x46366cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_463670:
    // 0x463670: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x463670u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_463674:
    // 0x463674: 0x24c6faf8  addiu       $a2, $a2, -0x508
    ctx->pc = 0x463674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966008));
label_463678:
    // 0x463678: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x463678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_46367c:
    // 0x46367c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x46367cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_463680:
    // 0x463680: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463684:
    // 0x463684: 0x24a5fb00  addiu       $a1, $a1, -0x500
    ctx->pc = 0x463684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966016));
label_463688:
    // 0x463688: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x463688u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_46368c:
    // 0x46368c: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x46368cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_463690:
    // 0x463690: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x463690u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
label_463694:
    // 0x463694: 0x24e72b50  addiu       $a3, $a3, 0x2B50
    ctx->pc = 0x463694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11088));
label_463698:
    // 0x463698: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x463698u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_46369c:
    // 0x46369c: 0x3c0b0091  lui         $t3, 0x91
    ctx->pc = 0x46369cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)145 << 16));
label_4636a0:
    // 0x4636a0: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x4636a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4636a4:
    // 0x4636a4: 0x256bfb08  addiu       $t3, $t3, -0x4F8
    ctx->pc = 0x4636a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294966024));
label_4636a8:
    // 0x4636a8: 0x8f822368  lw          $v0, 0x2368($gp)
    ctx->pc = 0x4636a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 9064)));
label_4636ac:
    // 0x4636ac: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x4636acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_4636b0:
    // 0x4636b0: 0x25082b60  addiu       $t0, $t0, 0x2B60
    ctx->pc = 0x4636b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 11104));
label_4636b4:
    // 0x4636b4: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x4636b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4636b8:
    // 0x4636b8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x4636b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_4636bc:
    // 0x4636bc: 0x24150005  addiu       $s5, $zero, 0x5
    ctx->pc = 0x4636bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4636c0:
    // 0x4636c0: 0x3c0e0011  lui         $t6, 0x11
    ctx->pc = 0x4636c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17 << 16));
label_4636c4:
    // 0x4636c4: 0x24160006  addiu       $s6, $zero, 0x6
    ctx->pc = 0x4636c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4636c8:
    // 0x4636c8: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x4636c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4636cc:
    // 0x4636cc: 0x25ce2b70  addiu       $t6, $t6, 0x2B70
    ctx->pc = 0x4636ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 11120));
label_4636d0:
    // 0x4636d0: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x4636d0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_4636d4:
    // 0x4636d4: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x4636d4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_4636d8:
    // 0x4636d8: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x4636d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
label_4636dc:
    // 0x4636dc: 0x25292b80  addiu       $t1, $t1, 0x2B80
    ctx->pc = 0x4636dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 11136));
label_4636e0:
    // 0x4636e0: 0x254a2b90  addiu       $t2, $t2, 0x2B90
    ctx->pc = 0x4636e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 11152));
label_4636e4:
    // 0x4636e4: 0x24170007  addiu       $s7, $zero, 0x7
    ctx->pc = 0x4636e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4636e8:
    // 0x4636e8: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x4636e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4636ec:
    // 0x4636ec: 0x24180008  addiu       $t8, $zero, 0x8
    ctx->pc = 0x4636ecu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_4636f0:
    // 0x4636f0: 0x24190009  addiu       $t9, $zero, 0x9
    ctx->pc = 0x4636f0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_4636f4:
    // 0x4636f4: 0x241e000a  addiu       $fp, $zero, 0xA
    ctx->pc = 0x4636f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_4636f8:
    // 0x4636f8: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x4636f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
label_4636fc:
    // 0x4636fc: 0x3c0c0011  lui         $t4, 0x11
    ctx->pc = 0x4636fcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)17 << 16));
label_463700:
    // 0x463700: 0x258c2ba0  addiu       $t4, $t4, 0x2BA0
    ctx->pc = 0x463700u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 11168));
label_463704:
    // 0x463704: 0x3c0d0091  lui         $t5, 0x91
    ctx->pc = 0x463704u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)145 << 16));
label_463708:
    // 0x463708: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46370c:
    // 0x46370c: 0x25adfb10  addiu       $t5, $t5, -0x4F0
    ctx->pc = 0x46370cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294966032));
label_463710:
    // 0x463710: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x463710u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
label_463714:
    // 0x463714: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x463714u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_463718:
    // 0x463718: 0xac460014  sw          $a2, 0x14($v0)
    ctx->pc = 0x463718u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 6));
label_46371c:
    // 0x46371c: 0x25ef2bb0  addiu       $t7, $t7, 0x2BB0
    ctx->pc = 0x46371cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 11184));
label_463720:
    // 0x463720: 0x2631fb18  addiu       $s1, $s1, -0x4E8
    ctx->pc = 0x463720u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966040));
label_463724:
    // 0x463724: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x463724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463728:
    // 0x463728: 0x8f832368  lw          $v1, 0x2368($gp)
    ctx->pc = 0x463728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 9064)));
label_46372c:
    // 0x46372c: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x46372cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
label_463730:
    // 0x463730: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463734:
    // 0x463734: 0xac45001c  sw          $a1, 0x1C($v0)
    ctx->pc = 0x463734u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 5));
label_463738:
    // 0x463738: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x463738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46373c:
    // 0x46373c: 0xac720020  sw          $s2, 0x20($v1)
    ctx->pc = 0x46373cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 18));
label_463740:
    // 0x463740: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463744:
    // 0x463744: 0xac460024  sw          $a2, 0x24($v0)
    ctx->pc = 0x463744u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 6));
label_463748:
    // 0x463748: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x463748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46374c:
    // 0x46374c: 0xac670028  sw          $a3, 0x28($v1)
    ctx->pc = 0x46374cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 7));
label_463750:
    // 0x463750: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463754:
    // 0x463754: 0xac45002c  sw          $a1, 0x2C($v0)
    ctx->pc = 0x463754u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 5));
label_463758:
    // 0x463758: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x463758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46375c:
    // 0x46375c: 0xac740030  sw          $s4, 0x30($v1)
    ctx->pc = 0x46375cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 20));
label_463760:
    // 0x463760: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463764:
    // 0x463764: 0xac4b0034  sw          $t3, 0x34($v0)
    ctx->pc = 0x463764u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 11));
label_463768:
    // 0x463768: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x463768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46376c:
    // 0x46376c: 0xac680038  sw          $t0, 0x38($v1)
    ctx->pc = 0x46376cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 8));
label_463770:
    // 0x463770: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463774:
    // 0x463774: 0xac45003c  sw          $a1, 0x3C($v0)
    ctx->pc = 0x463774u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 5));
label_463778:
    // 0x463778: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x463778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46377c:
    // 0x46377c: 0xac730040  sw          $s3, 0x40($v1)
    ctx->pc = 0x46377cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 19));
label_463780:
    // 0x463780: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463784:
    // 0x463784: 0xac460044  sw          $a2, 0x44($v0)
    ctx->pc = 0x463784u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 6));
label_463788:
    // 0x463788: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x463788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46378c:
    // 0x46378c: 0x8f822368  lw          $v0, 0x2368($gp)
    ctx->pc = 0x46378cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 9064)));
label_463790:
    // 0x463790: 0xac820048  sw          $v0, 0x48($a0)
    ctx->pc = 0x463790u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 2));
label_463794:
    // 0x463794: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x463794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463798:
    // 0x463798: 0xac65004c  sw          $a1, 0x4C($v1)
    ctx->pc = 0x463798u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 5));
label_46379c:
    // 0x46379c: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x46379cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4637a0:
    // 0x4637a0: 0xac550050  sw          $s5, 0x50($v0)
    ctx->pc = 0x4637a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 21));
label_4637a4:
    // 0x4637a4: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x4637a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4637a8:
    // 0x4637a8: 0xac6b0054  sw          $t3, 0x54($v1)
    ctx->pc = 0x4637a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 11));
label_4637ac:
    // 0x4637ac: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x4637acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4637b0:
    // 0x4637b0: 0xac4e0058  sw          $t6, 0x58($v0)
    ctx->pc = 0x4637b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 14));
label_4637b4:
    // 0x4637b4: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x4637b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4637b8:
    // 0x4637b8: 0xac65005c  sw          $a1, 0x5C($v1)
    ctx->pc = 0x4637b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 5));
label_4637bc:
    // 0x4637bc: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x4637bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4637c0:
    // 0x4637c0: 0xac560060  sw          $s6, 0x60($v0)
    ctx->pc = 0x4637c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 96), GPR_U32(ctx, 22));
label_4637c4:
    // 0x4637c4: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x4637c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4637c8:
    // 0x4637c8: 0xac690064  sw          $t1, 0x64($v1)
    ctx->pc = 0x4637c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 100), GPR_U32(ctx, 9));
label_4637cc:
    // 0x4637cc: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x4637ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4637d0:
    // 0x4637d0: 0xac4a0068  sw          $t2, 0x68($v0)
    ctx->pc = 0x4637d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 10));
label_4637d4:
    // 0x4637d4: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x4637d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4637d8:
    // 0x4637d8: 0xac65006c  sw          $a1, 0x6C($v1)
    ctx->pc = 0x4637d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 108), GPR_U32(ctx, 5));
label_4637dc:
    // 0x4637dc: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x4637dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4637e0:
    // 0x4637e0: 0xac570070  sw          $s7, 0x70($v0)
    ctx->pc = 0x4637e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 23));
label_4637e4:
    // 0x4637e4: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x4637e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4637e8:
    // 0x4637e8: 0xac660074  sw          $a2, 0x74($v1)
    ctx->pc = 0x4637e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 116), GPR_U32(ctx, 6));
label_4637ec:
    // 0x4637ec: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x4637ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4637f0:
    // 0x4637f0: 0x8f822368  lw          $v0, 0x2368($gp)
    ctx->pc = 0x4637f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 9064)));
label_4637f4:
    // 0x4637f4: 0xac820078  sw          $v0, 0x78($a0)
    ctx->pc = 0x4637f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 120), GPR_U32(ctx, 2));
label_4637f8:
    // 0x4637f8: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x4637f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4637fc:
    // 0x4637fc: 0xac65007c  sw          $a1, 0x7C($v1)
    ctx->pc = 0x4637fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 124), GPR_U32(ctx, 5));
label_463800:
    // 0x463800: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463804:
    // 0x463804: 0xac580080  sw          $t8, 0x80($v0)
    ctx->pc = 0x463804u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 24));
label_463808:
    // 0x463808: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x463808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46380c:
    // 0x46380c: 0xac660084  sw          $a2, 0x84($v1)
    ctx->pc = 0x46380cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 6));
label_463810:
    // 0x463810: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x463810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463814:
    // 0x463814: 0x8f822368  lw          $v0, 0x2368($gp)
    ctx->pc = 0x463814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 9064)));
label_463818:
    // 0x463818: 0xac820088  sw          $v0, 0x88($a0)
    ctx->pc = 0x463818u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 2));
label_46381c:
    // 0x46381c: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x46381cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463820:
    // 0x463820: 0xac65008c  sw          $a1, 0x8C($v1)
    ctx->pc = 0x463820u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 140), GPR_U32(ctx, 5));
label_463824:
    // 0x463824: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463828:
    // 0x463828: 0xac590090  sw          $t9, 0x90($v0)
    ctx->pc = 0x463828u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 144), GPR_U32(ctx, 25));
label_46382c:
    // 0x46382c: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x46382cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463830:
    // 0x463830: 0xac660094  sw          $a2, 0x94($v1)
    ctx->pc = 0x463830u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 148), GPR_U32(ctx, 6));
label_463834:
    // 0x463834: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x463834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463838:
    // 0x463838: 0x8f822368  lw          $v0, 0x2368($gp)
    ctx->pc = 0x463838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 9064)));
label_46383c:
    // 0x46383c: 0xac820098  sw          $v0, 0x98($a0)
    ctx->pc = 0x46383cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 152), GPR_U32(ctx, 2));
label_463840:
    // 0x463840: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x463840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463844:
    // 0x463844: 0xac65009c  sw          $a1, 0x9C($v1)
    ctx->pc = 0x463844u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 5));
label_463848:
    // 0x463848: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46384c:
    // 0x46384c: 0xac5e00a0  sw          $fp, 0xA0($v0)
    ctx->pc = 0x46384cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 160), GPR_U32(ctx, 30));
label_463850:
    // 0x463850: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x463850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463854:
    // 0x463854: 0xac6600a4  sw          $a2, 0xA4($v1)
    ctx->pc = 0x463854u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 164), GPR_U32(ctx, 6));
label_463858:
    // 0x463858: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x463858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46385c:
    // 0x46385c: 0x8f822368  lw          $v0, 0x2368($gp)
    ctx->pc = 0x46385cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 9064)));
label_463860:
    // 0x463860: 0xac8200a8  sw          $v0, 0xA8($a0)
    ctx->pc = 0x463860u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 2));
label_463864:
    // 0x463864: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x463864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463868:
    // 0x463868: 0xac6500ac  sw          $a1, 0xAC($v1)
    ctx->pc = 0x463868u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 172), GPR_U32(ctx, 5));
label_46386c:
    // 0x46386c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x46386cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_463870:
    // 0x463870: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463874:
    // 0x463874: 0xac4300b0  sw          $v1, 0xB0($v0)
    ctx->pc = 0x463874u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 176), GPR_U32(ctx, 3));
label_463878:
    // 0x463878: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x463878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46387c:
    // 0x46387c: 0xac6600b4  sw          $a2, 0xB4($v1)
    ctx->pc = 0x46387cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 180), GPR_U32(ctx, 6));
label_463880:
    // 0x463880: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463884:
    // 0x463884: 0xac4c00b8  sw          $t4, 0xB8($v0)
    ctx->pc = 0x463884u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 184), GPR_U32(ctx, 12));
label_463888:
    // 0x463888: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x463888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46388c:
    // 0x46388c: 0xac6500bc  sw          $a1, 0xBC($v1)
    ctx->pc = 0x46388cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 188), GPR_U32(ctx, 5));
label_463890:
    // 0x463890: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463894:
    // 0x463894: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x463894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_463898:
    // 0x463898: 0xac4300c0  sw          $v1, 0xC0($v0)
    ctx->pc = 0x463898u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 192), GPR_U32(ctx, 3));
label_46389c:
    // 0x46389c: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x46389cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4638a0:
    // 0x4638a0: 0xac6500c4  sw          $a1, 0xC4($v1)
    ctx->pc = 0x4638a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 196), GPR_U32(ctx, 5));
label_4638a4:
    // 0x4638a4: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x4638a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4638a8:
    // 0x4638a8: 0xac4d00c8  sw          $t5, 0xC8($v0)
    ctx->pc = 0x4638a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 200), GPR_U32(ctx, 13));
label_4638ac:
    // 0x4638ac: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x4638acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4638b0:
    // 0x4638b0: 0xac6500cc  sw          $a1, 0xCC($v1)
    ctx->pc = 0x4638b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 204), GPR_U32(ctx, 5));
label_4638b4:
    // 0x4638b4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x4638b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_4638b8:
    // 0x4638b8: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x4638b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4638bc:
    // 0x4638bc: 0xac4300d0  sw          $v1, 0xD0($v0)
    ctx->pc = 0x4638bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 208), GPR_U32(ctx, 3));
label_4638c0:
    // 0x4638c0: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x4638c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4638c4:
    // 0x4638c4: 0xac6b00d4  sw          $t3, 0xD4($v1)
    ctx->pc = 0x4638c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 212), GPR_U32(ctx, 11));
label_4638c8:
    // 0x4638c8: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x4638c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4638cc:
    // 0x4638cc: 0xac4e00d8  sw          $t6, 0xD8($v0)
    ctx->pc = 0x4638ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 14));
label_4638d0:
    // 0x4638d0: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x4638d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4638d4:
    // 0x4638d4: 0xac6500dc  sw          $a1, 0xDC($v1)
    ctx->pc = 0x4638d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 220), GPR_U32(ctx, 5));
label_4638d8:
    // 0x4638d8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x4638d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_4638dc:
    // 0x4638dc: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x4638dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4638e0:
    // 0x4638e0: 0xac4300e0  sw          $v1, 0xE0($v0)
    ctx->pc = 0x4638e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 224), GPR_U32(ctx, 3));
label_4638e4:
    // 0x4638e4: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x4638e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4638e8:
    // 0x4638e8: 0xac6f00e4  sw          $t7, 0xE4($v1)
    ctx->pc = 0x4638e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 228), GPR_U32(ctx, 15));
label_4638ec:
    // 0x4638ec: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x4638ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4638f0:
    // 0x4638f0: 0xac5100e8  sw          $s1, 0xE8($v0)
    ctx->pc = 0x4638f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 232), GPR_U32(ctx, 17));
label_4638f4:
    // 0x4638f4: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x4638f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_4638f8:
    // 0x4638f8: 0xac6500ec  sw          $a1, 0xEC($v1)
    ctx->pc = 0x4638f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 5));
label_4638fc:
    // 0x4638fc: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x4638fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_463900:
    // 0x463900: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463904:
    // 0x463904: 0xac4300f0  sw          $v1, 0xF0($v0)
    ctx->pc = 0x463904u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 240), GPR_U32(ctx, 3));
label_463908:
    // 0x463908: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x463908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46390c:
    // 0x46390c: 0xac6600f4  sw          $a2, 0xF4($v1)
    ctx->pc = 0x46390cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 244), GPR_U32(ctx, 6));
label_463910:
    // 0x463910: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x463910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463914:
    // 0x463914: 0x8f822368  lw          $v0, 0x2368($gp)
    ctx->pc = 0x463914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 9064)));
label_463918:
    // 0x463918: 0xac8200f8  sw          $v0, 0xF8($a0)
    ctx->pc = 0x463918u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 2));
label_46391c:
    // 0x46391c: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x46391cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463920:
    // 0x463920: 0xac6500fc  sw          $a1, 0xFC($v1)
    ctx->pc = 0x463920u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 252), GPR_U32(ctx, 5));
label_463924:
    // 0x463924: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x463924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_463928:
    // 0x463928: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x463928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_46392c:
    // 0x46392c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x46392cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_463930:
    // 0x463930: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x463930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_463934:
    // 0x463934: 0xc0fb75a  jal         func_3EDD68
label_463938:
    if (ctx->pc == 0x463938u) {
        ctx->pc = 0x463938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463934u;
        // 0x463938: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46393Cu;
        goto label_46393c;
    }
    ctx->pc = 0x463934u;
    SET_GPR_U32(ctx, 31, 0x46393Cu);
    ctx->pc = 0x463938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463934u;
    // 0x463938: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EDD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EDD68u, 0x463934u, 0x46393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46393Cu;
label_46393c:
    // 0x46393c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x46393cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_463940:
    // 0x463940: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463944:
    // 0x463944: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x463944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463948:
    // 0x463948: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x463948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46394c:
    // 0x46394c: 0xc0fb8f6  jal         func_3EE3D8
label_463950:
    if (ctx->pc == 0x463950u) {
        ctx->pc = 0x463950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46394Cu;
        // 0x463950: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463954u;
        goto label_463954;
    }
    ctx->pc = 0x46394Cu;
    SET_GPR_U32(ctx, 31, 0x463954u);
    ctx->pc = 0x463950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46394Cu;
    // 0x463950: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE3D8u, 0x46394Cu, 0x463954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463954u;
label_463954:
    // 0x463954: 0xc0fb920  jal         func_3EE480
label_463958:
    if (ctx->pc == 0x463958u) {
        ctx->pc = 0x463958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463954u;
        // 0x463958: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46395Cu;
        goto label_46395c;
    }
    ctx->pc = 0x463954u;
    SET_GPR_U32(ctx, 31, 0x46395Cu);
    ctx->pc = 0x463958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463954u;
    // 0x463958: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE480u, 0x463954u, 0x46395Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46395Cu;
label_46395c:
    // 0x46395c: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x46395cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_463960:
    // 0x463960: 0xc1171c4  jal         func_45C710
label_463964:
    if (ctx->pc == 0x463964u) {
        ctx->pc = 0x463964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463960u;
        // 0x463964: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463968u;
        goto label_463968;
    }
    ctx->pc = 0x463960u;
    SET_GPR_U32(ctx, 31, 0x463968u);
    ctx->pc = 0x463964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463960u;
    // 0x463964: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x463960u, 0x463968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463968u;
label_463968:
    // 0x463968: 0xc117170  jal         func_45C5C0
label_46396c:
    if (ctx->pc == 0x46396Cu) {
        ctx->pc = 0x46396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463968u;
        // 0x46396c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463970u;
        goto label_463970;
    }
    ctx->pc = 0x463968u;
    SET_GPR_U32(ctx, 31, 0x463970u);
    ctx->pc = 0x46396Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463968u;
    // 0x46396c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463968u, 0x463970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463970u;
label_463970:
    // 0x463970: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x463970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463974:
    // 0x463974: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x463974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463978:
    // 0x463978: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x463978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46397c:
    // 0x46397c: 0xc11600c  jal         func_458030
label_463980:
    if (ctx->pc == 0x463980u) {
        ctx->pc = 0x463980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46397Cu;
        // 0x463980: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463984u;
        goto label_463984;
    }
    ctx->pc = 0x46397Cu;
    SET_GPR_U32(ctx, 31, 0x463984u);
    ctx->pc = 0x463980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46397Cu;
    // 0x463980: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x46397Cu, 0x463984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463984u;
label_463984:
    // 0x463984: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x463984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_463988:
    // 0x463988: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x463988u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_46398c:
    // 0x46398c: 0x2631fb20  addiu       $s1, $s1, -0x4E0
    ctx->pc = 0x46398cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966048));
label_463990:
    // 0x463990: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x463990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_463994:
    // 0x463994: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x463994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_463998:
    // 0x463998: 0x40f809  jalr        $v0
label_46399c:
    if (ctx->pc == 0x46399Cu) {
        ctx->pc = 0x46399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463998u;
        // 0x46399c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4639A0u;
        goto label_4639a0;
    }
    ctx->pc = 0x463998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4639A0u);
        ctx->pc = 0x46399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463998u;
        // 0x46399c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463998u, 0x4639A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4639A0u;
label_4639a0:
    // 0x4639a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4639a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4639a4:
    // 0x4639a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4639a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4639a8:
    // 0x4639a8: 0xc116110  jal         func_458440
label_4639ac:
    if (ctx->pc == 0x4639ACu) {
        ctx->pc = 0x4639ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4639A8u;
        // 0x4639ac: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4639B0u;
        goto label_4639b0;
    }
    ctx->pc = 0x4639A8u;
    SET_GPR_U32(ctx, 31, 0x4639B0u);
    ctx->pc = 0x4639ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4639A8u;
    // 0x4639ac: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x4639A8u, 0x4639B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4639B0u;
label_4639b0:
    // 0x4639b0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4639b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_4639b4:
    // 0x4639b4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4639b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_4639b8:
    // 0x4639b8: 0x2631fb28  addiu       $s1, $s1, -0x4D8
    ctx->pc = 0x4639b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966056));
label_4639bc:
    // 0x4639bc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4639bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4639c0:
    // 0x4639c0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4639c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4639c4:
    // 0x4639c4: 0x40f809  jalr        $v0
label_4639c8:
    if (ctx->pc == 0x4639C8u) {
        ctx->pc = 0x4639C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4639C4u;
        // 0x4639c8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4639CCu;
        goto label_4639cc;
    }
    ctx->pc = 0x4639C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4639CCu);
        ctx->pc = 0x4639C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4639C4u;
        // 0x4639c8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4639C4u, 0x4639CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4639CCu;
label_4639cc:
    // 0x4639cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4639ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4639d0:
    // 0x4639d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4639d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4639d4:
    // 0x4639d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4639d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4639d8:
    // 0x4639d8: 0xc1161a0  jal         func_458680
label_4639dc:
    if (ctx->pc == 0x4639DCu) {
        ctx->pc = 0x4639DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4639D8u;
        // 0x4639dc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4639E0u;
        goto label_4639e0;
    }
    ctx->pc = 0x4639D8u;
    SET_GPR_U32(ctx, 31, 0x4639E0u);
    ctx->pc = 0x4639DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4639D8u;
    // 0x4639dc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x4639D8u, 0x4639E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4639E0u;
label_4639e0:
    // 0x4639e0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4639e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_4639e4:
    // 0x4639e4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4639e4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_4639e8:
    // 0x4639e8: 0x2631fb30  addiu       $s1, $s1, -0x4D0
    ctx->pc = 0x4639e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966064));
label_4639ec:
    // 0x4639ec: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x4639ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_4639f0:
    // 0x4639f0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x4639f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_4639f4:
    // 0x4639f4: 0x40f809  jalr        $v0
label_4639f8:
    if (ctx->pc == 0x4639F8u) {
        ctx->pc = 0x4639F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4639F4u;
        // 0x4639f8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4639FCu;
        goto label_4639fc;
    }
    ctx->pc = 0x4639F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4639FCu);
        ctx->pc = 0x4639F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4639F4u;
        // 0x4639f8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4639F4u, 0x4639FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4639FCu;
label_4639fc:
    // 0x4639fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4639fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463a00:
    // 0x463a00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x463a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_463a04:
    // 0x463a04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x463a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463a08:
    // 0x463a08: 0xc1161a0  jal         func_458680
label_463a0c:
    if (ctx->pc == 0x463A0Cu) {
        ctx->pc = 0x463A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463A08u;
        // 0x463a0c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463A10u;
        goto label_463a10;
    }
    ctx->pc = 0x463A08u;
    SET_GPR_U32(ctx, 31, 0x463A10u);
    ctx->pc = 0x463A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463A08u;
    // 0x463a0c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x463A08u, 0x463A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463A10u;
label_463a10:
    // 0x463a10: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x463a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_463a14:
    // 0x463a14: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x463a14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_463a18:
    // 0x463a18: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x463a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_463a1c:
    // 0x463a1c: 0x40f809  jalr        $v0
label_463a20:
    if (ctx->pc == 0x463A20u) {
        ctx->pc = 0x463A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463A1Cu;
        // 0x463a20: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463A24u;
        goto label_463a24;
    }
    ctx->pc = 0x463A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x463A24u);
        ctx->pc = 0x463A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463A1Cu;
        // 0x463a20: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463A1Cu, 0x463A24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x463A24u;
label_463a24:
    // 0x463a24: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x463a24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_463a28:
    // 0x463a28: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x463a28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463a2c:
    // 0x463a2c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x463a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_463a30:
    // 0x463a30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x463a30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463a34:
    // 0x463a34: 0xc0fb7a4  jal         func_3EDE90
label_463a38:
    if (ctx->pc == 0x463A38u) {
        ctx->pc = 0x463A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463A34u;
        // 0x463a38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463A3Cu;
        goto label_463a3c;
    }
    ctx->pc = 0x463A34u;
    SET_GPR_U32(ctx, 31, 0x463A3Cu);
    ctx->pc = 0x463A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463A34u;
    // 0x463a38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EDE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EDE90u, 0x463A34u, 0x463A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463A3Cu;
label_463a3c:
    // 0x463a3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x463a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463a40:
    // 0x463a40: 0xc11608c  jal         func_458230
label_463a44:
    if (ctx->pc == 0x463A44u) {
        ctx->pc = 0x463A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463A40u;
        // 0x463a44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463A48u;
        goto label_463a48;
    }
    ctx->pc = 0x463A40u;
    SET_GPR_U32(ctx, 31, 0x463A48u);
    ctx->pc = 0x463A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463A40u;
    // 0x463a44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x463A40u, 0x463A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463A48u;
label_463a48:
    // 0x463a48: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x463a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_463a4c:
    // 0x463a4c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x463a4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_463a50:
    // 0x463a50: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x463a50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_463a54:
    // 0x463a54: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x463a54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_463a58:
    // 0x463a58: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x463a58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_463a5c:
    // 0x463a5c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x463a5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_463a60:
    // 0x463a60: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x463a60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_463a64:
    // 0x463a64: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x463a64u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_463a68:
    // 0x463a68: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x463a68u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_463a6c:
    // 0x463a6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x463a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_463a70:
    // 0x463a70: 0x3e00008  jr          $ra
label_463a74:
    if (ctx->pc == 0x463A74u) {
        ctx->pc = 0x463A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463A70u;
        // 0x463a74: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463A78u;
        goto label_463a78;
    }
    ctx->pc = 0x463A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463A70u;
        // 0x463a74: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x463A78u;
label_463a78:
    // 0x463a78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x463a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_463a7c:
    // 0x463a7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x463a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_463a80:
    // 0x463a80: 0xc118eee  jal         func_463BB8
label_463a84:
    if (ctx->pc == 0x463A84u) {
        ctx->pc = 0x463A88u;
        goto label_463a88;
    }
    ctx->pc = 0x463A80u;
    SET_GPR_U32(ctx, 31, 0x463A88u);
    ctx->pc = 0x463BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x463BB8u, 0x463A80u, 0x463A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463A88u;
label_463a88:
    // 0x463a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x463a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_463a8c:
    // 0x463a8c: 0x3e00008  jr          $ra
label_463a90:
    if (ctx->pc == 0x463A90u) {
        ctx->pc = 0x463A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463A8Cu;
        // 0x463a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463A94u;
        goto label_463a94;
    }
    ctx->pc = 0x463A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463A8Cu;
        // 0x463a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x463A94u;
label_463a94:
    // 0x463a94: 0x0  nop
    ctx->pc = 0x463a94u;
    // NOP
}
