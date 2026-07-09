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

// Function: sub_00839088
// Address: 0x839088 - 0x8395f8
void sub_00839088_0x839088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00839088_0x839088");
#endif

    switch (ctx->pc) {
        case 0x839088u: goto label_839088;
        case 0x83908cu: goto label_83908c;
        case 0x839090u: goto label_839090;
        case 0x839094u: goto label_839094;
        case 0x839098u: goto label_839098;
        case 0x83909cu: goto label_83909c;
        case 0x8390a0u: goto label_8390a0;
        case 0x8390a4u: goto label_8390a4;
        case 0x8390a8u: goto label_8390a8;
        case 0x8390acu: goto label_8390ac;
        case 0x8390b0u: goto label_8390b0;
        case 0x8390b4u: goto label_8390b4;
        case 0x8390b8u: goto label_8390b8;
        case 0x8390bcu: goto label_8390bc;
        case 0x8390c0u: goto label_8390c0;
        case 0x8390c4u: goto label_8390c4;
        case 0x8390c8u: goto label_8390c8;
        case 0x8390ccu: goto label_8390cc;
        case 0x8390d0u: goto label_8390d0;
        case 0x8390d4u: goto label_8390d4;
        case 0x8390d8u: goto label_8390d8;
        case 0x8390dcu: goto label_8390dc;
        case 0x8390e0u: goto label_8390e0;
        case 0x8390e4u: goto label_8390e4;
        case 0x8390e8u: goto label_8390e8;
        case 0x8390ecu: goto label_8390ec;
        case 0x8390f0u: goto label_8390f0;
        case 0x8390f4u: goto label_8390f4;
        case 0x8390f8u: goto label_8390f8;
        case 0x8390fcu: goto label_8390fc;
        case 0x839100u: goto label_839100;
        case 0x839104u: goto label_839104;
        case 0x839108u: goto label_839108;
        case 0x83910cu: goto label_83910c;
        case 0x839110u: goto label_839110;
        case 0x839114u: goto label_839114;
        case 0x839118u: goto label_839118;
        case 0x83911cu: goto label_83911c;
        case 0x839120u: goto label_839120;
        case 0x839124u: goto label_839124;
        case 0x839128u: goto label_839128;
        case 0x83912cu: goto label_83912c;
        case 0x839130u: goto label_839130;
        case 0x839134u: goto label_839134;
        case 0x839138u: goto label_839138;
        case 0x83913cu: goto label_83913c;
        case 0x839140u: goto label_839140;
        case 0x839144u: goto label_839144;
        case 0x839148u: goto label_839148;
        case 0x83914cu: goto label_83914c;
        case 0x839150u: goto label_839150;
        case 0x839154u: goto label_839154;
        case 0x839158u: goto label_839158;
        case 0x83915cu: goto label_83915c;
        case 0x839160u: goto label_839160;
        case 0x839164u: goto label_839164;
        case 0x839168u: goto label_839168;
        case 0x83916cu: goto label_83916c;
        case 0x839170u: goto label_839170;
        case 0x839174u: goto label_839174;
        case 0x839178u: goto label_839178;
        case 0x83917cu: goto label_83917c;
        case 0x839180u: goto label_839180;
        case 0x839184u: goto label_839184;
        case 0x839188u: goto label_839188;
        case 0x83918cu: goto label_83918c;
        case 0x839190u: goto label_839190;
        case 0x839194u: goto label_839194;
        case 0x839198u: goto label_839198;
        case 0x83919cu: goto label_83919c;
        case 0x8391a0u: goto label_8391a0;
        case 0x8391a4u: goto label_8391a4;
        case 0x8391a8u: goto label_8391a8;
        case 0x8391acu: goto label_8391ac;
        case 0x8391b0u: goto label_8391b0;
        case 0x8391b4u: goto label_8391b4;
        case 0x8391b8u: goto label_8391b8;
        case 0x8391bcu: goto label_8391bc;
        case 0x8391c0u: goto label_8391c0;
        case 0x8391c4u: goto label_8391c4;
        case 0x8391c8u: goto label_8391c8;
        case 0x8391ccu: goto label_8391cc;
        case 0x8391d0u: goto label_8391d0;
        case 0x8391d4u: goto label_8391d4;
        case 0x8391d8u: goto label_8391d8;
        case 0x8391dcu: goto label_8391dc;
        case 0x8391e0u: goto label_8391e0;
        case 0x8391e4u: goto label_8391e4;
        case 0x8391e8u: goto label_8391e8;
        case 0x8391ecu: goto label_8391ec;
        case 0x8391f0u: goto label_8391f0;
        case 0x8391f4u: goto label_8391f4;
        case 0x8391f8u: goto label_8391f8;
        case 0x8391fcu: goto label_8391fc;
        case 0x839200u: goto label_839200;
        case 0x839204u: goto label_839204;
        case 0x839208u: goto label_839208;
        case 0x83920cu: goto label_83920c;
        case 0x839210u: goto label_839210;
        case 0x839214u: goto label_839214;
        case 0x839218u: goto label_839218;
        case 0x83921cu: goto label_83921c;
        case 0x839220u: goto label_839220;
        case 0x839224u: goto label_839224;
        case 0x839228u: goto label_839228;
        case 0x83922cu: goto label_83922c;
        case 0x839230u: goto label_839230;
        case 0x839234u: goto label_839234;
        case 0x839238u: goto label_839238;
        case 0x83923cu: goto label_83923c;
        case 0x839240u: goto label_839240;
        case 0x839244u: goto label_839244;
        case 0x839248u: goto label_839248;
        case 0x83924cu: goto label_83924c;
        case 0x839250u: goto label_839250;
        case 0x839254u: goto label_839254;
        case 0x839258u: goto label_839258;
        case 0x83925cu: goto label_83925c;
        case 0x839260u: goto label_839260;
        case 0x839264u: goto label_839264;
        case 0x839268u: goto label_839268;
        case 0x83926cu: goto label_83926c;
        case 0x839270u: goto label_839270;
        case 0x839274u: goto label_839274;
        case 0x839278u: goto label_839278;
        case 0x83927cu: goto label_83927c;
        case 0x839280u: goto label_839280;
        case 0x839284u: goto label_839284;
        case 0x839288u: goto label_839288;
        case 0x83928cu: goto label_83928c;
        case 0x839290u: goto label_839290;
        case 0x839294u: goto label_839294;
        case 0x839298u: goto label_839298;
        case 0x83929cu: goto label_83929c;
        case 0x8392a0u: goto label_8392a0;
        case 0x8392a4u: goto label_8392a4;
        case 0x8392a8u: goto label_8392a8;
        case 0x8392acu: goto label_8392ac;
        case 0x8392b0u: goto label_8392b0;
        case 0x8392b4u: goto label_8392b4;
        case 0x8392b8u: goto label_8392b8;
        case 0x8392bcu: goto label_8392bc;
        case 0x8392c0u: goto label_8392c0;
        case 0x8392c4u: goto label_8392c4;
        case 0x8392c8u: goto label_8392c8;
        case 0x8392ccu: goto label_8392cc;
        case 0x8392d0u: goto label_8392d0;
        case 0x8392d4u: goto label_8392d4;
        case 0x8392d8u: goto label_8392d8;
        case 0x8392dcu: goto label_8392dc;
        case 0x8392e0u: goto label_8392e0;
        case 0x8392e4u: goto label_8392e4;
        case 0x8392e8u: goto label_8392e8;
        case 0x8392ecu: goto label_8392ec;
        case 0x8392f0u: goto label_8392f0;
        case 0x8392f4u: goto label_8392f4;
        case 0x8392f8u: goto label_8392f8;
        case 0x8392fcu: goto label_8392fc;
        case 0x839300u: goto label_839300;
        case 0x839304u: goto label_839304;
        case 0x839308u: goto label_839308;
        case 0x83930cu: goto label_83930c;
        case 0x839310u: goto label_839310;
        case 0x839314u: goto label_839314;
        case 0x839318u: goto label_839318;
        case 0x83931cu: goto label_83931c;
        case 0x839320u: goto label_839320;
        case 0x839324u: goto label_839324;
        case 0x839328u: goto label_839328;
        case 0x83932cu: goto label_83932c;
        case 0x839330u: goto label_839330;
        case 0x839334u: goto label_839334;
        case 0x839338u: goto label_839338;
        case 0x83933cu: goto label_83933c;
        case 0x839340u: goto label_839340;
        case 0x839344u: goto label_839344;
        case 0x839348u: goto label_839348;
        case 0x83934cu: goto label_83934c;
        case 0x839350u: goto label_839350;
        case 0x839354u: goto label_839354;
        case 0x839358u: goto label_839358;
        case 0x83935cu: goto label_83935c;
        case 0x839360u: goto label_839360;
        case 0x839364u: goto label_839364;
        case 0x839368u: goto label_839368;
        case 0x83936cu: goto label_83936c;
        case 0x839370u: goto label_839370;
        case 0x839374u: goto label_839374;
        case 0x839378u: goto label_839378;
        case 0x83937cu: goto label_83937c;
        case 0x839380u: goto label_839380;
        case 0x839384u: goto label_839384;
        case 0x839388u: goto label_839388;
        case 0x83938cu: goto label_83938c;
        case 0x839390u: goto label_839390;
        case 0x839394u: goto label_839394;
        case 0x839398u: goto label_839398;
        case 0x83939cu: goto label_83939c;
        case 0x8393a0u: goto label_8393a0;
        case 0x8393a4u: goto label_8393a4;
        case 0x8393a8u: goto label_8393a8;
        case 0x8393acu: goto label_8393ac;
        case 0x8393b0u: goto label_8393b0;
        case 0x8393b4u: goto label_8393b4;
        case 0x8393b8u: goto label_8393b8;
        case 0x8393bcu: goto label_8393bc;
        case 0x8393c0u: goto label_8393c0;
        case 0x8393c4u: goto label_8393c4;
        case 0x8393c8u: goto label_8393c8;
        case 0x8393ccu: goto label_8393cc;
        case 0x8393d0u: goto label_8393d0;
        case 0x8393d4u: goto label_8393d4;
        case 0x8393d8u: goto label_8393d8;
        case 0x8393dcu: goto label_8393dc;
        case 0x8393e0u: goto label_8393e0;
        case 0x8393e4u: goto label_8393e4;
        case 0x8393e8u: goto label_8393e8;
        case 0x8393ecu: goto label_8393ec;
        case 0x8393f0u: goto label_8393f0;
        case 0x8393f4u: goto label_8393f4;
        case 0x8393f8u: goto label_8393f8;
        case 0x8393fcu: goto label_8393fc;
        case 0x839400u: goto label_839400;
        case 0x839404u: goto label_839404;
        case 0x839408u: goto label_839408;
        case 0x83940cu: goto label_83940c;
        case 0x839410u: goto label_839410;
        case 0x839414u: goto label_839414;
        case 0x839418u: goto label_839418;
        case 0x83941cu: goto label_83941c;
        case 0x839420u: goto label_839420;
        case 0x839424u: goto label_839424;
        case 0x839428u: goto label_839428;
        case 0x83942cu: goto label_83942c;
        case 0x839430u: goto label_839430;
        case 0x839434u: goto label_839434;
        case 0x839438u: goto label_839438;
        case 0x83943cu: goto label_83943c;
        case 0x839440u: goto label_839440;
        case 0x839444u: goto label_839444;
        case 0x839448u: goto label_839448;
        case 0x83944cu: goto label_83944c;
        case 0x839450u: goto label_839450;
        case 0x839454u: goto label_839454;
        case 0x839458u: goto label_839458;
        case 0x83945cu: goto label_83945c;
        case 0x839460u: goto label_839460;
        case 0x839464u: goto label_839464;
        case 0x839468u: goto label_839468;
        case 0x83946cu: goto label_83946c;
        case 0x839470u: goto label_839470;
        case 0x839474u: goto label_839474;
        case 0x839478u: goto label_839478;
        case 0x83947cu: goto label_83947c;
        case 0x839480u: goto label_839480;
        case 0x839484u: goto label_839484;
        case 0x839488u: goto label_839488;
        case 0x83948cu: goto label_83948c;
        case 0x839490u: goto label_839490;
        case 0x839494u: goto label_839494;
        case 0x839498u: goto label_839498;
        case 0x83949cu: goto label_83949c;
        case 0x8394a0u: goto label_8394a0;
        case 0x8394a4u: goto label_8394a4;
        case 0x8394a8u: goto label_8394a8;
        case 0x8394acu: goto label_8394ac;
        case 0x8394b0u: goto label_8394b0;
        case 0x8394b4u: goto label_8394b4;
        case 0x8394b8u: goto label_8394b8;
        case 0x8394bcu: goto label_8394bc;
        case 0x8394c0u: goto label_8394c0;
        case 0x8394c4u: goto label_8394c4;
        case 0x8394c8u: goto label_8394c8;
        case 0x8394ccu: goto label_8394cc;
        case 0x8394d0u: goto label_8394d0;
        case 0x8394d4u: goto label_8394d4;
        case 0x8394d8u: goto label_8394d8;
        case 0x8394dcu: goto label_8394dc;
        case 0x8394e0u: goto label_8394e0;
        case 0x8394e4u: goto label_8394e4;
        case 0x8394e8u: goto label_8394e8;
        case 0x8394ecu: goto label_8394ec;
        case 0x8394f0u: goto label_8394f0;
        case 0x8394f4u: goto label_8394f4;
        case 0x8394f8u: goto label_8394f8;
        case 0x8394fcu: goto label_8394fc;
        case 0x839500u: goto label_839500;
        case 0x839504u: goto label_839504;
        case 0x839508u: goto label_839508;
        case 0x83950cu: goto label_83950c;
        case 0x839510u: goto label_839510;
        case 0x839514u: goto label_839514;
        case 0x839518u: goto label_839518;
        case 0x83951cu: goto label_83951c;
        case 0x839520u: goto label_839520;
        case 0x839524u: goto label_839524;
        case 0x839528u: goto label_839528;
        case 0x83952cu: goto label_83952c;
        case 0x839530u: goto label_839530;
        case 0x839534u: goto label_839534;
        case 0x839538u: goto label_839538;
        case 0x83953cu: goto label_83953c;
        case 0x839540u: goto label_839540;
        case 0x839544u: goto label_839544;
        case 0x839548u: goto label_839548;
        case 0x83954cu: goto label_83954c;
        case 0x839550u: goto label_839550;
        case 0x839554u: goto label_839554;
        case 0x839558u: goto label_839558;
        case 0x83955cu: goto label_83955c;
        case 0x839560u: goto label_839560;
        case 0x839564u: goto label_839564;
        case 0x839568u: goto label_839568;
        case 0x83956cu: goto label_83956c;
        case 0x839570u: goto label_839570;
        case 0x839574u: goto label_839574;
        case 0x839578u: goto label_839578;
        case 0x83957cu: goto label_83957c;
        case 0x839580u: goto label_839580;
        case 0x839584u: goto label_839584;
        case 0x839588u: goto label_839588;
        case 0x83958cu: goto label_83958c;
        case 0x839590u: goto label_839590;
        case 0x839594u: goto label_839594;
        case 0x839598u: goto label_839598;
        case 0x83959cu: goto label_83959c;
        case 0x8395a0u: goto label_8395a0;
        case 0x8395a4u: goto label_8395a4;
        case 0x8395a8u: goto label_8395a8;
        case 0x8395acu: goto label_8395ac;
        case 0x8395b0u: goto label_8395b0;
        case 0x8395b4u: goto label_8395b4;
        case 0x8395b8u: goto label_8395b8;
        case 0x8395bcu: goto label_8395bc;
        case 0x8395c0u: goto label_8395c0;
        case 0x8395c4u: goto label_8395c4;
        case 0x8395c8u: goto label_8395c8;
        case 0x8395ccu: goto label_8395cc;
        case 0x8395d0u: goto label_8395d0;
        case 0x8395d4u: goto label_8395d4;
        case 0x8395d8u: goto label_8395d8;
        case 0x8395dcu: goto label_8395dc;
        case 0x8395e0u: goto label_8395e0;
        case 0x8395e4u: goto label_8395e4;
        case 0x8395e8u: goto label_8395e8;
        case 0x8395ecu: goto label_8395ec;
        case 0x8395f0u: goto label_8395f0;
        case 0x8395f4u: goto label_8395f4;
        default: break;
    }

    ctx->pc = 0x839088u;

label_839088:
    // 0x839088: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x839088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_83908c:
    // 0x83908c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x83908cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_839090:
    // 0x839090: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x839090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_839094:
    // 0x839094: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x839094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_839098:
    // 0x839098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x839098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83909c:
    // 0x83909c: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x83909cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_8390a0:
    // 0x8390a0: 0x8c64b4bc  lw          $a0, -0x4B44($v1)
    ctx->pc = 0x8390a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948028)));
label_8390a4:
    // 0x8390a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x8390a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8390a8:
    // 0x8390a8: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x8390a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_8390ac:
    // 0x8390ac: 0x30a2007f  andi        $v0, $a1, 0x7F
    ctx->pc = 0x8390acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
label_8390b0:
    // 0x8390b0: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x8390b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_8390b4:
    // 0x8390b4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8390b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_8390b8:
    // 0x8390b8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x8390b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8390bc:
    // 0x8390bc: 0xa32826  xor         $a1, $a1, $v1
    ctx->pc = 0x8390bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
label_8390c0:
    // 0x8390c0: 0x85800a  movz        $s0, $a0, $a1
    ctx->pc = 0x8390c0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_8390c4:
    // 0x8390c4: 0x5200001e  beql        $s0, $zero, . + 4 + (0x1E << 2)
label_8390c8:
    if (ctx->pc == 0x8390C8u) {
        ctx->pc = 0x8390C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8390C4u;
        // 0x8390c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8390CCu;
        goto label_8390cc;
    }
    ctx->pc = 0x8390C4u;
    {
        const bool branch_taken_0x8390c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x8390c4) {
            ctx->pc = 0x8390C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8390C4u;
            // 0x8390c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839140u;
            goto label_839140;
        }
    }
    ctx->pc = 0x8390CCu;
label_8390cc:
    // 0x8390cc: 0x90e2000e  lbu         $v0, 0xE($a3)
    ctx->pc = 0x8390ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 14)));
label_8390d0:
    // 0x8390d0: 0x24e4001c  addiu       $a0, $a3, 0x1C
    ctx->pc = 0x8390d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 28));
label_8390d4:
    // 0x8390d4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_8390d8:
    if (ctx->pc == 0x8390D8u) {
        ctx->pc = 0x8390D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8390D4u;
        // 0x8390d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8390DCu;
        goto label_8390dc;
    }
    ctx->pc = 0x8390D4u;
    {
        const bool branch_taken_0x8390d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8390D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8390D4u;
        // 0x8390d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8390d4) {
            ctx->pc = 0x839124u;
            goto label_839124;
        }
    }
    ctx->pc = 0x8390DCu;
label_8390dc:
    // 0x8390dc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x8390dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_8390e0:
    // 0x8390e0: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x8390e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_8390e4:
    // 0x8390e4: 0x0  nop
    ctx->pc = 0x8390e4u;
    // NOP
label_8390e8:
    // 0x8390e8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x8390e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_8390ec:
    // 0x8390ec: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_8390f0:
    if (ctx->pc == 0x8390F0u) {
        ctx->pc = 0x8390F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8390ECu;
        // 0x8390f0: 0x8c830008  lw          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8390F4u;
        goto label_8390f4;
    }
    ctx->pc = 0x8390ECu;
    {
        const bool branch_taken_0x8390ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8390ec) {
            ctx->pc = 0x8390F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8390ECu;
            // 0x8390f0: 0x8c830008  lw          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839104u;
            goto label_839104;
        }
    }
    ctx->pc = 0x8390F4u;
label_8390f4:
    // 0x8390f4: 0x54480007  bnel        $v0, $t0, . + 4 + (0x7 << 2)
label_8390f8:
    if (ctx->pc == 0x8390F8u) {
        ctx->pc = 0x8390F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8390F4u;
        // 0x8390f8: 0x90e2000e  lbu         $v0, 0xE($a3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8390FCu;
        goto label_8390fc;
    }
    ctx->pc = 0x8390F4u;
    {
        const bool branch_taken_0x8390f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x8390f4) {
            ctx->pc = 0x8390F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8390F4u;
            // 0x8390f8: 0x90e2000e  lbu         $v0, 0xE($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839114u;
            goto label_839114;
        }
    }
    ctx->pc = 0x8390FCu;
label_8390fc:
    // 0x8390fc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x8390fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_839100:
    // 0x839100: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x839100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_839104:
    // 0x839104: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x839104u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_839108:
    // 0x839108: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x839108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_83910c:
    // 0x83910c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x83910cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_839110:
    // 0x839110: 0x90e2000e  lbu         $v0, 0xE($a3)
    ctx->pc = 0x839110u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 14)));
label_839114:
    // 0x839114: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x839114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_839118:
    // 0x839118: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x839118u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_83911c:
    // 0x83911c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_839120:
    if (ctx->pc == 0x839120u) {
        ctx->pc = 0x839120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83911Cu;
        // 0x839120: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839124u;
        goto label_839124;
    }
    ctx->pc = 0x83911Cu;
    {
        const bool branch_taken_0x83911c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x839120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83911Cu;
        // 0x839120: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83911c) {
            ctx->pc = 0x8390E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8390e8;
        }
    }
    ctx->pc = 0x839124u;
label_839124:
    // 0x839124: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x839124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_839128:
    // 0x839128: 0xc20e2de  jal         func_838B78
label_83912c:
    if (ctx->pc == 0x83912Cu) {
        ctx->pc = 0x83912Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839128u;
        // 0x83912c: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839130u;
        goto label_839130;
    }
    ctx->pc = 0x839128u;
    SET_GPR_U32(ctx, 31, 0x839130u);
    ctx->pc = 0x83912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839128u;
    // 0x83912c: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x838B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x838B78u, 0x839128u, 0x839130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839130u;
label_839130:
    // 0x839130: 0x8e050038  lw          $a1, 0x38($s0)
    ctx->pc = 0x839130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_839134:
    // 0x839134: 0xc20e2fc  jal         func_838BF0
label_839138:
    if (ctx->pc == 0x839138u) {
        ctx->pc = 0x839138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839134u;
        // 0x839138: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83913Cu;
        goto label_83913c;
    }
    ctx->pc = 0x839134u;
    SET_GPR_U32(ctx, 31, 0x83913Cu);
    ctx->pc = 0x839138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839134u;
    // 0x839138: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x838BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x838BF0u, 0x839134u, 0x83913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83913Cu;
label_83913c:
    // 0x83913c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83913cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_839140:
    // 0x839140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x839140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_839144:
    // 0x839144: 0x3e00008  jr          $ra
label_839148:
    if (ctx->pc == 0x839148u) {
        ctx->pc = 0x839148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839144u;
        // 0x839148: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83914Cu;
        goto label_83914c;
    }
    ctx->pc = 0x839144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x839148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839144u;
        // 0x839148: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83914Cu;
label_83914c:
    // 0x83914c: 0x0  nop
    ctx->pc = 0x83914cu;
    // NOP
label_839150:
    // 0x839150: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x839150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_839154:
    // 0x839154: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x839154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_839158:
    // 0x839158: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x839158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_83915c:
    // 0x83915c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x83915cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_839160:
    // 0x839160: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x839160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_839164:
    // 0x839164: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x839164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_839168:
    // 0x839168: 0x2471b498  addiu       $s1, $v1, -0x4B68
    ctx->pc = 0x839168u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947992));
label_83916c:
    // 0x83916c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x83916cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_839170:
    // 0x839170: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x839170u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_839174:
    // 0x839174: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x839174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_839178:
    // 0x839178: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x839178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_83917c:
    // 0x83917c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x83917cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_839180:
    // 0x839180: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x839180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_839184:
    // 0x839184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x839184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_839188:
    // 0x839188: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x839188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_83918c:
    // 0x83918c: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x83918cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_839190:
    // 0x839190: 0x30a2007f  andi        $v0, $a1, 0x7F
    ctx->pc = 0x839190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
label_839194:
    // 0x839194: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x839194u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_839198:
    // 0x839198: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x839198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_83919c:
    // 0x83919c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x83919cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_8391a0:
    // 0x8391a0: 0xa42826  xor         $a1, $a1, $a0
    ctx->pc = 0x8391a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
label_8391a4:
    // 0x8391a4: 0x65800a  movz        $s0, $v1, $a1
    ctx->pc = 0x8391a4u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_8391a8:
    // 0x8391a8: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
label_8391ac:
    if (ctx->pc == 0x8391ACu) {
        ctx->pc = 0x8391B0u;
        goto label_8391b0;
    }
    ctx->pc = 0x8391A8u;
    {
        const bool branch_taken_0x8391a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x8391a8) {
            ctx->pc = 0x839240u;
            goto label_839240;
        }
    }
    ctx->pc = 0x8391B0u;
label_8391b0:
    // 0x8391b0: 0xc1e2ebe  jal         func_78BAF8
label_8391b4:
    if (ctx->pc == 0x8391B4u) {
        ctx->pc = 0x8391B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8391B0u;
        // 0x8391b4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8391B8u;
        goto label_8391b8;
    }
    ctx->pc = 0x8391B0u;
    SET_GPR_U32(ctx, 31, 0x8391B8u);
    ctx->pc = 0x8391B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8391B0u;
    // 0x8391b4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x8391B0u, 0x8391B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8391B8u;
label_8391b8:
    // 0x8391b8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x8391b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8391bc:
    // 0x8391bc: 0x92040014  lbu         $a0, 0x14($s0)
    ctx->pc = 0x8391bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_8391c0:
    // 0x8391c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8391c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8391c4:
    // 0x8391c4: 0x54820022  bnel        $a0, $v0, . + 4 + (0x22 << 2)
label_8391c8:
    if (ctx->pc == 0x8391C8u) {
        ctx->pc = 0x8391C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8391C4u;
        // 0x8391c8: 0x9282000e  lbu         $v0, 0xE($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8391CCu;
        goto label_8391cc;
    }
    ctx->pc = 0x8391C4u;
    {
        const bool branch_taken_0x8391c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x8391c4) {
            ctx->pc = 0x8391C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8391C4u;
            // 0x8391c8: 0x9282000e  lbu         $v0, 0xE($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839250u;
            goto label_839250;
        }
    }
    ctx->pc = 0x8391CCu;
label_8391cc:
    // 0x8391cc: 0x8ea20128  lw          $v0, 0x128($s5)
    ctx->pc = 0x8391ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 296)));
label_8391d0:
    // 0x8391d0: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
label_8391d4:
    if (ctx->pc == 0x8391D4u) {
        ctx->pc = 0x8391D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8391D0u;
        // 0x8391d4: 0x9282000e  lbu         $v0, 0xE($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8391D8u;
        goto label_8391d8;
    }
    ctx->pc = 0x8391D0u;
    {
        const bool branch_taken_0x8391d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8391d0) {
            ctx->pc = 0x8391D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8391D0u;
            // 0x8391d4: 0x9282000e  lbu         $v0, 0xE($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839250u;
            goto label_839250;
        }
    }
    ctx->pc = 0x8391D8u;
label_8391d8:
    // 0x8391d8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x8391d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_8391dc:
    // 0x8391dc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x8391dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_8391e0:
    // 0x8391e0: 0x5464001b  bnel        $v1, $a0, . + 4 + (0x1B << 2)
label_8391e4:
    if (ctx->pc == 0x8391E4u) {
        ctx->pc = 0x8391E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8391E0u;
        // 0x8391e4: 0x9282000e  lbu         $v0, 0xE($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8391E8u;
        goto label_8391e8;
    }
    ctx->pc = 0x8391E0u;
    {
        const bool branch_taken_0x8391e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x8391e0) {
            ctx->pc = 0x8391E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8391E0u;
            // 0x8391e4: 0x9282000e  lbu         $v0, 0xE($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839250u;
            goto label_839250;
        }
    }
    ctx->pc = 0x8391E8u;
label_8391e8:
    // 0x8391e8: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x8391e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_8391ec:
    // 0x8391ec: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
label_8391f0:
    if (ctx->pc == 0x8391F0u) {
        ctx->pc = 0x8391F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8391ECu;
        // 0x8391f0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8391F4u;
        goto label_8391f4;
    }
    ctx->pc = 0x8391ECu;
    {
        const bool branch_taken_0x8391ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x8391ec) {
            ctx->pc = 0x8391F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8391ECu;
            // 0x8391f0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839200u;
            goto label_839200;
        }
    }
    ctx->pc = 0x8391F4u;
label_8391f4:
    // 0x8391f4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8391f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_8391f8:
    // 0x8391f8: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x8391f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_8391fc:
    // 0x8391fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x8391fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_839200:
    // 0x839200: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_839204:
    if (ctx->pc == 0x839204u) {
        ctx->pc = 0x839204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839200u;
        // 0x839204: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839208u;
        goto label_839208;
    }
    ctx->pc = 0x839200u;
    {
        const bool branch_taken_0x839200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x839200) {
            ctx->pc = 0x839204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839200u;
            // 0x839204: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839214u;
            goto label_839214;
        }
    }
    ctx->pc = 0x839208u;
label_839208:
    // 0x839208: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x839208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83920c:
    // 0x83920c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x83920cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_839210:
    // 0x839210: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x839210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_839214:
    // 0x839214: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_839218:
    if (ctx->pc == 0x839218u) {
        ctx->pc = 0x839218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839214u;
        // 0x839218: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83921Cu;
        goto label_83921c;
    }
    ctx->pc = 0x839214u;
    {
        const bool branch_taken_0x839214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x839214) {
            ctx->pc = 0x839218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839214u;
            // 0x839218: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839228u;
            goto label_839228;
        }
    }
    ctx->pc = 0x83921Cu;
label_83921c:
    // 0x83921c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83921cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_839220:
    // 0x839220: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x839220u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_839224:
    // 0x839224: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x839224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_839228:
    // 0x839228: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x839228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_83922c:
    // 0x83922c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x83922cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_839230:
    // 0x839230: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x839230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_839234:
    // 0x839234: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_839238:
    if (ctx->pc == 0x839238u) {
        ctx->pc = 0x839238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839234u;
        // 0x839238: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83923Cu;
        goto label_83923c;
    }
    ctx->pc = 0x839234u;
    {
        const bool branch_taken_0x839234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x839234) {
            ctx->pc = 0x839238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839234u;
            // 0x839238: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83923Cu;
            goto label_83923c;
        }
    }
    ctx->pc = 0x83923Cu;
label_83923c:
    // 0x83923c: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x83923cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_839240:
    // 0x839240: 0xc20de2e  jal         func_8378B8
label_839244:
    if (ctx->pc == 0x839244u) {
        ctx->pc = 0x839244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839240u;
        // 0x839244: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839248u;
        goto label_839248;
    }
    ctx->pc = 0x839240u;
    SET_GPR_U32(ctx, 31, 0x839248u);
    ctx->pc = 0x839244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839240u;
    // 0x839244: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8378B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8378B8u, 0x839240u, 0x839248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839248u;
label_839248:
    // 0x839248: 0x10000072  b           . + 4 + (0x72 << 2)
label_83924c:
    if (ctx->pc == 0x83924Cu) {
        ctx->pc = 0x83924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839248u;
        // 0x83924c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839250u;
        goto label_839250;
    }
    ctx->pc = 0x839248u;
    {
        const bool branch_taken_0x839248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839248u;
        // 0x83924c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839248) {
            ctx->pc = 0x839414u;
            goto label_839414;
        }
    }
    ctx->pc = 0x839250u;
label_839250:
    // 0x839250: 0x2691001c  addiu       $s1, $s4, 0x1C
    ctx->pc = 0x839250u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
label_839254:
    // 0x839254: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_839258:
    if (ctx->pc == 0x839258u) {
        ctx->pc = 0x839258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839254u;
        // 0x839258: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83925Cu;
        goto label_83925c;
    }
    ctx->pc = 0x839254u;
    {
        const bool branch_taken_0x839254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x839258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839254u;
        // 0x839258: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839254) {
            ctx->pc = 0x8392B8u;
            goto label_8392b8;
        }
    }
    ctx->pc = 0x83925Cu;
label_83925c:
    // 0x83925c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x83925cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_839260:
    // 0x839260: 0x26130030  addiu       $s3, $s0, 0x30
    ctx->pc = 0x839260u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_839264:
    // 0x839264: 0x24564330  addiu       $s6, $v0, 0x4330
    ctx->pc = 0x839264u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 17200));
label_839268:
    // 0x839268: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x839268u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_83926c:
    // 0x83926c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x83926cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_839270:
    // 0x839270: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x839270u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_839274:
    // 0x839274: 0x2641821  addu        $v1, $s3, $a0
    ctx->pc = 0x839274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_839278:
    // 0x839278: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x839278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_83927c:
    // 0x83927c: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
label_839280:
    if (ctx->pc == 0x839280u) {
        ctx->pc = 0x839280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83927Cu;
        // 0x839280: 0x961021  addu        $v0, $a0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839284u;
        goto label_839284;
    }
    ctx->pc = 0x83927Cu;
    {
        const bool branch_taken_0x83927c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x839280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83927Cu;
        // 0x839280: 0x961021  addu        $v0, $a0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83927c) {
            ctx->pc = 0x8392A4u;
            goto label_8392a4;
        }
    }
    ctx->pc = 0x839284u;
label_839284:
    // 0x839284: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x839284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_839288:
    // 0x839288: 0x60f809  jalr        $v1
label_83928c:
    if (ctx->pc == 0x83928Cu) {
        ctx->pc = 0x83928Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839288u;
        // 0x83928c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839290u;
        goto label_839290;
    }
    ctx->pc = 0x839288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x839290u);
        ctx->pc = 0x83928Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839288u;
        // 0x83928c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839288u, 0x839290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x839290u;
label_839290:
    // 0x839290: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x839290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_839294:
    // 0x839294: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x839294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_839298:
    // 0x839298: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x839298u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_83929c:
    // 0x83929c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x83929cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_8392a0:
    // 0x8392a0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8392a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_8392a4:
    // 0x8392a4: 0x9282000e  lbu         $v0, 0xE($s4)
    ctx->pc = 0x8392a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
label_8392a8:
    // 0x8392a8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x8392a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_8392ac:
    // 0x8392ac: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x8392acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_8392b0:
    // 0x8392b0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_8392b4:
    if (ctx->pc == 0x8392B4u) {
        ctx->pc = 0x8392B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8392B0u;
        // 0x8392b4: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8392B8u;
        goto label_8392b8;
    }
    ctx->pc = 0x8392B0u;
    {
        const bool branch_taken_0x8392b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8392B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8392B0u;
        // 0x8392b4: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8392b0) {
            ctx->pc = 0x839268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_839268;
        }
    }
    ctx->pc = 0x8392B8u;
label_8392b8:
    // 0x8392b8: 0x9282000f  lbu         $v0, 0xF($s4)
    ctx->pc = 0x8392b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 15)));
label_8392bc:
    // 0x8392bc: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
label_8392c0:
    if (ctx->pc == 0x8392C0u) {
        ctx->pc = 0x8392C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8392BCu;
        // 0x8392c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8392C4u;
        goto label_8392c4;
    }
    ctx->pc = 0x8392BCu;
    {
        const bool branch_taken_0x8392bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8392C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8392BCu;
        // 0x8392c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8392bc) {
            ctx->pc = 0x83940Cu;
            goto label_83940c;
        }
    }
    ctx->pc = 0x8392C4u;
label_8392c4:
    // 0x8392c4: 0x92030014  lbu         $v1, 0x14($s0)
    ctx->pc = 0x8392c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_8392c8:
    // 0x8392c8: 0x1462004d  bne         $v1, $v0, . + 4 + (0x4D << 2)
label_8392cc:
    if (ctx->pc == 0x8392CCu) {
        ctx->pc = 0x8392CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8392C8u;
        // 0x8392cc: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8392D0u;
        goto label_8392d0;
    }
    ctx->pc = 0x8392C8u;
    {
        const bool branch_taken_0x8392c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8392CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8392C8u;
        // 0x8392cc: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8392c8) {
            ctx->pc = 0x839400u;
            goto label_839400;
        }
    }
    ctx->pc = 0x8392D0u;
label_8392d0:
    // 0x8392d0: 0x96a20014  lhu         $v0, 0x14($s5)
    ctx->pc = 0x8392d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 20)));
label_8392d4:
    // 0x8392d4: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
label_8392d8:
    if (ctx->pc == 0x8392D8u) {
        ctx->pc = 0x8392D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8392D4u;
        // 0x8392d8: 0x8ea40120  lw          $a0, 0x120($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8392DCu;
        goto label_8392dc;
    }
    ctx->pc = 0x8392D4u;
    {
        const bool branch_taken_0x8392d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8392D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8392D4u;
        // 0x8392d8: 0x8ea40120  lw          $a0, 0x120($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8392d4) {
            ctx->pc = 0x83940Cu;
            goto label_83940c;
        }
    }
    ctx->pc = 0x8392DCu;
label_8392dc:
    // 0x8392dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x8392dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_8392e0:
    // 0x8392e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x8392e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_8392e4:
    // 0x8392e4: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x8392e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
label_8392e8:
    // 0x8392e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x8392e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_8392ec:
    // 0x8392ec: 0x460008c3  div.s       $f3, $f1, $f0
    ctx->pc = 0x8392ecu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[3] = ctx->f[1] / ctx->f[0];
label_8392f0:
    // 0x8392f0: 0x10800047  beqz        $a0, . + 4 + (0x47 << 2)
label_8392f4:
    if (ctx->pc == 0x8392F4u) {
        ctx->pc = 0x8392F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8392F0u;
        // 0x8392f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8392F8u;
        goto label_8392f8;
    }
    ctx->pc = 0x8392F0u;
    {
        const bool branch_taken_0x8392f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8392F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8392F0u;
        // 0x8392f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8392f0) {
            ctx->pc = 0x839410u;
            goto label_839410;
        }
    }
    ctx->pc = 0x8392F8u;
label_8392f8:
    // 0x8392f8: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x8392f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_8392fc:
    // 0x8392fc: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x8392fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_839300:
    // 0x839300: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_839304:
    if (ctx->pc == 0x839304u) {
        ctx->pc = 0x839308u;
        goto label_839308;
    }
    ctx->pc = 0x839300u;
    {
        const bool branch_taken_0x839300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x839300) {
            ctx->pc = 0x839324u;
            goto label_839324;
        }
    }
    ctx->pc = 0x839308u;
label_839308:
    // 0x839308: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x839308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_83930c:
    // 0x83930c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x83930cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_839310:
    // 0x839310: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x839310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_839314:
    // 0x839314: 0x4410023  bgez        $v0, . + 4 + (0x23 << 2)
label_839318:
    if (ctx->pc == 0x839318u) {
        ctx->pc = 0x839318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839314u;
        // 0x839318: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83931Cu;
        goto label_83931c;
    }
    ctx->pc = 0x839314u;
    {
        const bool branch_taken_0x839314 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x839318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839314u;
        // 0x839318: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839314) {
            ctx->pc = 0x8393A4u;
            goto label_8393a4;
        }
    }
    ctx->pc = 0x83931Cu;
label_83931c:
    // 0x83931c: 0x10000026  b           . + 4 + (0x26 << 2)
label_839320:
    if (ctx->pc == 0x839320u) {
        ctx->pc = 0x839320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83931Cu;
        // 0x839320: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x839324u;
        goto label_839324;
    }
    ctx->pc = 0x83931Cu;
    {
        const bool branch_taken_0x83931c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x839320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83931Cu;
        // 0x839320: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83931c) {
            ctx->pc = 0x8393B8u;
            goto label_8393b8;
        }
    }
    ctx->pc = 0x839324u;
label_839324:
    // 0x839324: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x839324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_839328:
    // 0x839328: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x839328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_83932c:
    // 0x83932c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x83932cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_839330:
    // 0x839330: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_839334:
    if (ctx->pc == 0x839334u) {
        ctx->pc = 0x839334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839330u;
        // 0x839334: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839338u;
        goto label_839338;
    }
    ctx->pc = 0x839330u;
    {
        const bool branch_taken_0x839330 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x839334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839330u;
        // 0x839334: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839330) {
            ctx->pc = 0x839348u;
            goto label_839348;
        }
    }
    ctx->pc = 0x839338u;
label_839338:
    // 0x839338: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x839338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_83933c:
    // 0x83933c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x83933cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_839340:
    // 0x839340: 0x10000007  b           . + 4 + (0x7 << 2)
label_839344:
    if (ctx->pc == 0x839344u) {
        ctx->pc = 0x839344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839340u;
        // 0x839344: 0x46030842  mul.s       $f1, $f1, $f3 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x839348u;
        goto label_839348;
    }
    ctx->pc = 0x839340u;
    {
        const bool branch_taken_0x839340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x839344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839340u;
        // 0x839344: 0x46030842  mul.s       $f1, $f1, $f3 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x839340) {
            ctx->pc = 0x839360u;
            goto label_839360;
        }
    }
    ctx->pc = 0x839348u;
label_839348:
    // 0x839348: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x839348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_83934c:
    // 0x83934c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x83934cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_839350:
    // 0x839350: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x839350u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_839354:
    // 0x839354: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x839354u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_839358:
    // 0x839358: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x839358u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_83935c:
    // 0x83935c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x83935cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_839360:
    // 0x839360: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x839360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_839364:
    // 0x839364: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x839364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_839368:
    // 0x839368: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x839368u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_83936c:
    // 0x83936c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x83936cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_839370:
    // 0x839370: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_839374:
    if (ctx->pc == 0x839374u) {
        ctx->pc = 0x839378u;
        goto label_839378;
    }
    ctx->pc = 0x839370u;
    {
        const bool branch_taken_0x839370 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x839370) {
            ctx->pc = 0x839380u;
            goto label_839380;
        }
    }
    ctx->pc = 0x839378u;
label_839378:
    // 0x839378: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x839378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
label_83937c:
    // 0x83937c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x83937cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_839380:
    // 0x839380: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x839380u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
label_839384:
    // 0x839384: 0x46001124  .word       0x46001124                   # cvt.w.s     $f4, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x839384u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_839388:
    // 0x839388: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x839388u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_83938c:
    // 0x83938c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x83938cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_839390:
    // 0x839390: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x839390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_839394:
    // 0x839394: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x839394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_839398:
    // 0x839398: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x839398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_83939c:
    // 0x83939c: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_8393a0:
    if (ctx->pc == 0x8393A0u) {
        ctx->pc = 0x8393A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83939Cu;
        // 0x8393a0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8393A4u;
        goto label_8393a4;
    }
    ctx->pc = 0x83939Cu;
    {
        const bool branch_taken_0x83939c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x8393A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83939Cu;
        // 0x8393a0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83939c) {
            ctx->pc = 0x8393B4u;
            goto label_8393b4;
        }
    }
    ctx->pc = 0x8393A4u;
label_8393a4:
    // 0x8393a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x8393a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_8393a8:
    // 0x8393a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x8393a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_8393ac:
    // 0x8393ac: 0x10000007  b           . + 4 + (0x7 << 2)
label_8393b0:
    if (ctx->pc == 0x8393B0u) {
        ctx->pc = 0x8393B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8393ACu;
        // 0x8393b0: 0x46030842  mul.s       $f1, $f1, $f3 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8393B4u;
        goto label_8393b4;
    }
    ctx->pc = 0x8393ACu;
    {
        const bool branch_taken_0x8393ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8393B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8393ACu;
        // 0x8393b0: 0x46030842  mul.s       $f1, $f1, $f3 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8393ac) {
            ctx->pc = 0x8393CCu;
            goto label_8393cc;
        }
    }
    ctx->pc = 0x8393B4u;
label_8393b4:
    // 0x8393b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x8393b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_8393b8:
    // 0x8393b8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x8393b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_8393bc:
    // 0x8393bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x8393bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_8393c0:
    // 0x8393c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x8393c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_8393c4:
    // 0x8393c4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x8393c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_8393c8:
    // 0x8393c8: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x8393c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_8393cc:
    // 0x8393cc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x8393ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_8393d0:
    // 0x8393d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x8393d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_8393d4:
    // 0x8393d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x8393d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_8393d8:
    // 0x8393d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x8393d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_8393dc:
    // 0x8393dc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_8393e0:
    if (ctx->pc == 0x8393E0u) {
        ctx->pc = 0x8393E4u;
        goto label_8393e4;
    }
    ctx->pc = 0x8393DCu;
    {
        const bool branch_taken_0x8393dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x8393dc) {
            ctx->pc = 0x8393ECu;
            goto label_8393ec;
        }
    }
    ctx->pc = 0x8393E4u;
label_8393e4:
    // 0x8393e4: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x8393e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
label_8393e8:
    // 0x8393e8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x8393e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_8393ec:
    // 0x8393ec: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x8393ecu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
label_8393f0:
    // 0x8393f0: 0x46001124  .word       0x46001124                   # cvt.w.s     $f4, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x8393f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_8393f4:
    // 0x8393f4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x8393f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_8393f8:
    // 0x8393f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_8393fc:
    if (ctx->pc == 0x8393FCu) {
        ctx->pc = 0x8393FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8393F8u;
        // 0x8393fc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839400u;
        goto label_839400;
    }
    ctx->pc = 0x8393F8u;
    {
        const bool branch_taken_0x8393f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8393FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8393F8u;
        // 0x8393fc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8393f8) {
            ctx->pc = 0x83940Cu;
            goto label_83940c;
        }
    }
    ctx->pc = 0x839400u;
label_839400:
    // 0x839400: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x839400u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_839404:
    // 0x839404: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x839404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_839408:
    // 0x839408: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x839408u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_83940c:
    // 0x83940c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83940cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_839410:
    // 0x839410: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x839410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_839414:
    // 0x839414: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x839414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_839418:
    // 0x839418: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x839418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_83941c:
    // 0x83941c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x83941cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_839420:
    // 0x839420: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x839420u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_839424:
    // 0x839424: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x839424u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_839428:
    // 0x839428: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x839428u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83942c:
    // 0x83942c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83942cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_839430:
    // 0x839430: 0x3e00008  jr          $ra
label_839434:
    if (ctx->pc == 0x839434u) {
        ctx->pc = 0x839434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839430u;
        // 0x839434: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839438u;
        goto label_839438;
    }
    ctx->pc = 0x839430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x839434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839430u;
        // 0x839434: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x839438u;
label_839438:
    // 0x839438: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x839438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_83943c:
    // 0x83943c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83943cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_839440:
    // 0x839440: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x839440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_839444:
    // 0x839444: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x839444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_839448:
    // 0x839448: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x839448u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
label_83944c:
    // 0x83944c: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x83944cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_839450:
    // 0x839450: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x839450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_839454:
    // 0x839454: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x839454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_839458:
    // 0x839458: 0x2610b498  addiu       $s0, $s0, -0x4B68
    ctx->pc = 0x839458u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947992));
label_83945c:
    // 0x83945c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x83945cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_839460:
    // 0x839460: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x839460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_839464:
    // 0x839464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x839464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_839468:
    // 0x839468: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x839468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_83946c:
    // 0x83946c: 0xc1e2d82  jal         func_78B608
label_839470:
    if (ctx->pc == 0x839470u) {
        ctx->pc = 0x839474u;
        goto label_839474;
    }
    ctx->pc = 0x83946Cu;
    SET_GPR_U32(ctx, 31, 0x839474u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x83946Cu, 0x839474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839474u;
label_839474:
    // 0x839474: 0x8e100028  lw          $s0, 0x28($s0)
    ctx->pc = 0x839474u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_839478:
    // 0x839478: 0x52000046  beql        $s0, $zero, . + 4 + (0x46 << 2)
label_83947c:
    if (ctx->pc == 0x83947Cu) {
        ctx->pc = 0x83947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839478u;
        // 0x83947c: 0x26b0b498  addiu       $s0, $s5, -0x4B68 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294947992));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839480u;
        goto label_839480;
    }
    ctx->pc = 0x839478u;
    {
        const bool branch_taken_0x839478 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x839478) {
            ctx->pc = 0x83947Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839478u;
            // 0x83947c: 0x26b0b498  addiu       $s0, $s5, -0x4B68 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294947992));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839594u;
            goto label_839594;
        }
    }
    ctx->pc = 0x839480u;
label_839480:
    // 0x839480: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x839480u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_839484:
    // 0x839484: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x839484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_839488:
    // 0x839488: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x839488u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83948c:
    // 0x83948c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x83948cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_839490:
    // 0x839490: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x839490u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_839494:
    // 0x839494: 0x0  nop
    ctx->pc = 0x839494u;
    // NOP
label_839498:
    // 0x839498: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_83949c:
    if (ctx->pc == 0x83949Cu) {
        ctx->pc = 0x8394A0u;
        goto label_8394a0;
    }
    ctx->pc = 0x839498u;
    {
        const bool branch_taken_0x839498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x839498) {
            ctx->pc = 0x839528u;
            goto label_839528;
        }
    }
    ctx->pc = 0x8394A0u;
label_8394a0:
    // 0x8394a0: 0xae14001c  sw          $s4, 0x1C($s0)
    ctx->pc = 0x8394a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 20));
label_8394a4:
    // 0x8394a4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x8394a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_8394a8:
    // 0x8394a8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x8394a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_8394ac:
    // 0x8394ac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x8394acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_8394b0:
    // 0x8394b0: 0x1471000f  bne         $v1, $s1, . + 4 + (0xF << 2)
label_8394b4:
    if (ctx->pc == 0x8394B4u) {
        ctx->pc = 0x8394B8u;
        goto label_8394b8;
    }
    ctx->pc = 0x8394B0u;
    {
        const bool branch_taken_0x8394b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x8394b0) {
            ctx->pc = 0x8394F0u;
            goto label_8394f0;
        }
    }
    ctx->pc = 0x8394B8u;
label_8394b8:
    // 0x8394b8: 0xc1e2d90  jal         func_78B640
label_8394bc:
    if (ctx->pc == 0x8394BCu) {
        ctx->pc = 0x8394C0u;
        goto label_8394c0;
    }
    ctx->pc = 0x8394B8u;
    SET_GPR_U32(ctx, 31, 0x8394C0u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8394B8u, 0x8394C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8394C0u;
label_8394c0:
    // 0x8394c0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x8394c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_8394c4:
    // 0x8394c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8394c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8394c8:
    // 0x8394c8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x8394c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_8394cc:
    // 0x8394cc: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x8394ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_8394d0:
    // 0x8394d0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x8394d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_8394d4:
    // 0x8394d4: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x8394d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_8394d8:
    // 0x8394d8: 0xc1e32ae  jal         func_78CAB8
label_8394dc:
    if (ctx->pc == 0x8394DCu) {
        ctx->pc = 0x8394DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8394D8u;
        // 0x8394dc: 0x673821  addu        $a3, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8394E0u;
        goto label_8394e0;
    }
    ctx->pc = 0x8394D8u;
    SET_GPR_U32(ctx, 31, 0x8394E0u);
    ctx->pc = 0x8394DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8394D8u;
    // 0x8394dc: 0x673821  addu        $a3, $v1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAB8u, 0x8394D8u, 0x8394E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8394E0u;
label_8394e0:
    // 0x8394e0: 0xc1e2d82  jal         func_78B608
label_8394e4:
    if (ctx->pc == 0x8394E4u) {
        ctx->pc = 0x8394E8u;
        goto label_8394e8;
    }
    ctx->pc = 0x8394E0u;
    SET_GPR_U32(ctx, 31, 0x8394E8u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x8394E0u, 0x8394E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8394E8u;
label_8394e8:
    // 0x8394e8: 0x1000000e  b           . + 4 + (0xE << 2)
label_8394ec:
    if (ctx->pc == 0x8394ECu) {
        ctx->pc = 0x8394ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8394E8u;
        // 0x8394ec: 0xa2130014  sb          $s3, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8394F0u;
        goto label_8394f0;
    }
    ctx->pc = 0x8394E8u;
    {
        const bool branch_taken_0x8394e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8394ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8394E8u;
        // 0x8394ec: 0xa2130014  sb          $s3, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8394e8) {
            ctx->pc = 0x839524u;
            goto label_839524;
        }
    }
    ctx->pc = 0x8394F0u;
label_8394f0:
    // 0x8394f0: 0xc1e2d90  jal         func_78B640
label_8394f4:
    if (ctx->pc == 0x8394F4u) {
        ctx->pc = 0x8394F8u;
        goto label_8394f8;
    }
    ctx->pc = 0x8394F0u;
    SET_GPR_U32(ctx, 31, 0x8394F8u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8394F0u, 0x8394F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8394F8u;
label_8394f8:
    // 0x8394f8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x8394f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_8394fc:
    // 0x8394fc: 0x240503e8  addiu       $a1, $zero, 0x3E8
    ctx->pc = 0x8394fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_839500:
    // 0x839500: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x839500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_839504:
    // 0x839504: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x839504u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_839508:
    // 0x839508: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x839508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_83950c:
    // 0x83950c: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x83950cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_839510:
    // 0x839510: 0xc1e32ae  jal         func_78CAB8
label_839514:
    if (ctx->pc == 0x839514u) {
        ctx->pc = 0x839514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839510u;
        // 0x839514: 0x673821  addu        $a3, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839518u;
        goto label_839518;
    }
    ctx->pc = 0x839510u;
    SET_GPR_U32(ctx, 31, 0x839518u);
    ctx->pc = 0x839514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839510u;
    // 0x839514: 0x673821  addu        $a3, $v1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAB8u, 0x839510u, 0x839518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839518u;
label_839518:
    // 0x839518: 0xc1e2d82  jal         func_78B608
label_83951c:
    if (ctx->pc == 0x83951Cu) {
        ctx->pc = 0x83951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839518u;
        // 0x83951c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839520u;
        goto label_839520;
    }
    ctx->pc = 0x839518u;
    SET_GPR_U32(ctx, 31, 0x839520u);
    ctx->pc = 0x83951Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839518u;
    // 0x83951c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x839518u, 0x839520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839520u;
label_839520:
    // 0x839520: 0xa2130014  sb          $s3, 0x14($s0)
    ctx->pc = 0x839520u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 19));
label_839524:
    // 0x839524: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x839524u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_839528:
    // 0x839528: 0x54510017  bnel        $v0, $s1, . + 4 + (0x17 << 2)
label_83952c:
    if (ctx->pc == 0x83952Cu) {
        ctx->pc = 0x83952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839528u;
        // 0x83952c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839530u;
        goto label_839530;
    }
    ctx->pc = 0x839528u;
    {
        const bool branch_taken_0x839528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x839528) {
            ctx->pc = 0x83952Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839528u;
            // 0x83952c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839588u;
            goto label_839588;
        }
    }
    ctx->pc = 0x839530u;
label_839530:
    // 0x839530: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x839530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_839534:
    // 0x839534: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x839534u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_839538:
    // 0x839538: 0x54720013  bnel        $v1, $s2, . + 4 + (0x13 << 2)
label_83953c:
    if (ctx->pc == 0x83953Cu) {
        ctx->pc = 0x83953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839538u;
        // 0x83953c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839540u;
        goto label_839540;
    }
    ctx->pc = 0x839538u;
    {
        const bool branch_taken_0x839538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x839538) {
            ctx->pc = 0x83953Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839538u;
            // 0x83953c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839588u;
            goto label_839588;
        }
    }
    ctx->pc = 0x839540u;
label_839540:
    // 0x839540: 0xc1e2ebe  jal         func_78BAF8
label_839544:
    if (ctx->pc == 0x839544u) {
        ctx->pc = 0x839544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839540u;
        // 0x839544: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839548u;
        goto label_839548;
    }
    ctx->pc = 0x839540u;
    SET_GPR_U32(ctx, 31, 0x839548u);
    ctx->pc = 0x839544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839540u;
    // 0x839544: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x839540u, 0x839548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839548u;
label_839548:
    // 0x839548: 0x8c430134  lw          $v1, 0x134($v0)
    ctx->pc = 0x839548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 308)));
label_83954c:
    // 0x83954c: 0x5860000e  blezl       $v1, . + 4 + (0xE << 2)
label_839550:
    if (ctx->pc == 0x839550u) {
        ctx->pc = 0x839550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83954Cu;
        // 0x839550: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839554u;
        goto label_839554;
    }
    ctx->pc = 0x83954Cu;
    {
        const bool branch_taken_0x83954c = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x83954c) {
            ctx->pc = 0x839550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83954Cu;
            // 0x839550: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839588u;
            goto label_839588;
        }
    }
    ctx->pc = 0x839554u;
label_839554:
    // 0x839554: 0xc1e2d90  jal         func_78B640
label_839558:
    if (ctx->pc == 0x839558u) {
        ctx->pc = 0x83955Cu;
        goto label_83955c;
    }
    ctx->pc = 0x839554u;
    SET_GPR_U32(ctx, 31, 0x83955Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x839554u, 0x83955Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83955Cu;
label_83955c:
    // 0x83955c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x83955cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_839560:
    // 0x839560: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x839560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_839564:
    // 0x839564: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x839564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_839568:
    // 0x839568: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x839568u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_83956c:
    // 0x83956c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x83956cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_839570:
    // 0x839570: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x839570u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_839574:
    // 0x839574: 0xc1e32ae  jal         func_78CAB8
label_839578:
    if (ctx->pc == 0x839578u) {
        ctx->pc = 0x839578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839574u;
        // 0x839578: 0x673821  addu        $a3, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83957Cu;
        goto label_83957c;
    }
    ctx->pc = 0x839574u;
    SET_GPR_U32(ctx, 31, 0x83957Cu);
    ctx->pc = 0x839578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839574u;
    // 0x839578: 0x673821  addu        $a3, $v1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAB8u, 0x839574u, 0x83957Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83957Cu;
label_83957c:
    // 0x83957c: 0xc1e2d82  jal         func_78B608
label_839580:
    if (ctx->pc == 0x839580u) {
        ctx->pc = 0x839584u;
        goto label_839584;
    }
    ctx->pc = 0x83957Cu;
    SET_GPR_U32(ctx, 31, 0x839584u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x83957Cu, 0x839584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839584u;
label_839584:
    // 0x839584: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x839584u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_839588:
    // 0x839588: 0x5600ffc3  bnel        $s0, $zero, . + 4 + (-0x3D << 2)
label_83958c:
    if (ctx->pc == 0x83958Cu) {
        ctx->pc = 0x83958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839588u;
        // 0x83958c: 0x92020014  lbu         $v0, 0x14($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839590u;
        goto label_839590;
    }
    ctx->pc = 0x839588u;
    {
        const bool branch_taken_0x839588 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x839588) {
            ctx->pc = 0x83958Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839588u;
            // 0x83958c: 0x92020014  lbu         $v0, 0x14($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_839498;
        }
    }
    ctx->pc = 0x839590u;
label_839590:
    // 0x839590: 0x26b0b498  addiu       $s0, $s5, -0x4B68
    ctx->pc = 0x839590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294947992));
label_839594:
    // 0x839594: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x839594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_839598:
    // 0x839598: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x839598u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_83959c:
    // 0x83959c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x83959cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_8395a0:
    // 0x8395a0: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
label_8395a4:
    if (ctx->pc == 0x8395A4u) {
        ctx->pc = 0x8395A8u;
        goto label_8395a8;
    }
    ctx->pc = 0x8395A0u;
    {
        const bool branch_taken_0x8395a0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x8395a0) {
            ctx->pc = 0x8395CCu;
            goto label_8395cc;
        }
    }
    ctx->pc = 0x8395A8u;
label_8395a8:
    // 0x8395a8: 0xc20e650  jal         func_839940
label_8395ac:
    if (ctx->pc == 0x8395ACu) {
        ctx->pc = 0x8395ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8395A8u;
        // 0x8395ac: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8395B0u;
        goto label_8395b0;
    }
    ctx->pc = 0x8395A8u;
    SET_GPR_U32(ctx, 31, 0x8395B0u);
    ctx->pc = 0x8395ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8395A8u;
    // 0x8395ac: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839940u, 0x8395A8u, 0x8395B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8395B0u;
label_8395b0:
    // 0x8395b0: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x8395b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_8395b4:
    // 0x8395b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x8395b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_8395b8:
    // 0x8395b8: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x8395b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
label_8395bc:
    // 0x8395bc: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x8395bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_8395c0:
    // 0x8395c0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x8395c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_8395c4:
    // 0x8395c4: 0x1c60fff8  bgtz        $v1, . + 4 + (-0x8 << 2)
label_8395c8:
    if (ctx->pc == 0x8395C8u) {
        ctx->pc = 0x8395CCu;
        goto label_8395cc;
    }
    ctx->pc = 0x8395C4u;
    {
        const bool branch_taken_0x8395c4 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x8395c4) {
            ctx->pc = 0x8395A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8395a8;
        }
    }
    ctx->pc = 0x8395CCu;
label_8395cc:
    // 0x8395cc: 0xc1e2d90  jal         func_78B640
label_8395d0:
    if (ctx->pc == 0x8395D0u) {
        ctx->pc = 0x8395D4u;
        goto label_8395d4;
    }
    ctx->pc = 0x8395CCu;
    SET_GPR_U32(ctx, 31, 0x8395D4u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8395CCu, 0x8395D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8395D4u;
label_8395d4:
    // 0x8395d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x8395d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_8395d8:
    // 0x8395d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x8395d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_8395dc:
    // 0x8395dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x8395dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_8395e0:
    // 0x8395e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8395e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_8395e4:
    // 0x8395e4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x8395e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_8395e8:
    // 0x8395e8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x8395e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8395ec:
    // 0x8395ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8395ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8395f0:
    // 0x8395f0: 0x3e00008  jr          $ra
label_8395f4:
    if (ctx->pc == 0x8395F4u) {
        ctx->pc = 0x8395F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8395F0u;
        // 0x8395f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8395F8u;
        goto label_fallthrough_0x8395f0;
    }
    ctx->pc = 0x8395F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8395F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8395F0u;
        // 0x8395f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8395F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x8395f0:
    ctx->pc = 0x8395F8u;
}
