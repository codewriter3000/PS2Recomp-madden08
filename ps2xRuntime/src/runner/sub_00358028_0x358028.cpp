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

// Function: sub_00358028
// Address: 0x358028 - 0x3585e0
void sub_00358028_0x358028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00358028_0x358028");
#endif

    switch (ctx->pc) {
        case 0x358028u: goto label_358028;
        case 0x35802cu: goto label_35802c;
        case 0x358030u: goto label_358030;
        case 0x358034u: goto label_358034;
        case 0x358038u: goto label_358038;
        case 0x35803cu: goto label_35803c;
        case 0x358040u: goto label_358040;
        case 0x358044u: goto label_358044;
        case 0x358048u: goto label_358048;
        case 0x35804cu: goto label_35804c;
        case 0x358050u: goto label_358050;
        case 0x358054u: goto label_358054;
        case 0x358058u: goto label_358058;
        case 0x35805cu: goto label_35805c;
        case 0x358060u: goto label_358060;
        case 0x358064u: goto label_358064;
        case 0x358068u: goto label_358068;
        case 0x35806cu: goto label_35806c;
        case 0x358070u: goto label_358070;
        case 0x358074u: goto label_358074;
        case 0x358078u: goto label_358078;
        case 0x35807cu: goto label_35807c;
        case 0x358080u: goto label_358080;
        case 0x358084u: goto label_358084;
        case 0x358088u: goto label_358088;
        case 0x35808cu: goto label_35808c;
        case 0x358090u: goto label_358090;
        case 0x358094u: goto label_358094;
        case 0x358098u: goto label_358098;
        case 0x35809cu: goto label_35809c;
        case 0x3580a0u: goto label_3580a0;
        case 0x3580a4u: goto label_3580a4;
        case 0x3580a8u: goto label_3580a8;
        case 0x3580acu: goto label_3580ac;
        case 0x3580b0u: goto label_3580b0;
        case 0x3580b4u: goto label_3580b4;
        case 0x3580b8u: goto label_3580b8;
        case 0x3580bcu: goto label_3580bc;
        case 0x3580c0u: goto label_3580c0;
        case 0x3580c4u: goto label_3580c4;
        case 0x3580c8u: goto label_3580c8;
        case 0x3580ccu: goto label_3580cc;
        case 0x3580d0u: goto label_3580d0;
        case 0x3580d4u: goto label_3580d4;
        case 0x3580d8u: goto label_3580d8;
        case 0x3580dcu: goto label_3580dc;
        case 0x3580e0u: goto label_3580e0;
        case 0x3580e4u: goto label_3580e4;
        case 0x3580e8u: goto label_3580e8;
        case 0x3580ecu: goto label_3580ec;
        case 0x3580f0u: goto label_3580f0;
        case 0x3580f4u: goto label_3580f4;
        case 0x3580f8u: goto label_3580f8;
        case 0x3580fcu: goto label_3580fc;
        case 0x358100u: goto label_358100;
        case 0x358104u: goto label_358104;
        case 0x358108u: goto label_358108;
        case 0x35810cu: goto label_35810c;
        case 0x358110u: goto label_358110;
        case 0x358114u: goto label_358114;
        case 0x358118u: goto label_358118;
        case 0x35811cu: goto label_35811c;
        case 0x358120u: goto label_358120;
        case 0x358124u: goto label_358124;
        case 0x358128u: goto label_358128;
        case 0x35812cu: goto label_35812c;
        case 0x358130u: goto label_358130;
        case 0x358134u: goto label_358134;
        case 0x358138u: goto label_358138;
        case 0x35813cu: goto label_35813c;
        case 0x358140u: goto label_358140;
        case 0x358144u: goto label_358144;
        case 0x358148u: goto label_358148;
        case 0x35814cu: goto label_35814c;
        case 0x358150u: goto label_358150;
        case 0x358154u: goto label_358154;
        case 0x358158u: goto label_358158;
        case 0x35815cu: goto label_35815c;
        case 0x358160u: goto label_358160;
        case 0x358164u: goto label_358164;
        case 0x358168u: goto label_358168;
        case 0x35816cu: goto label_35816c;
        case 0x358170u: goto label_358170;
        case 0x358174u: goto label_358174;
        case 0x358178u: goto label_358178;
        case 0x35817cu: goto label_35817c;
        case 0x358180u: goto label_358180;
        case 0x358184u: goto label_358184;
        case 0x358188u: goto label_358188;
        case 0x35818cu: goto label_35818c;
        case 0x358190u: goto label_358190;
        case 0x358194u: goto label_358194;
        case 0x358198u: goto label_358198;
        case 0x35819cu: goto label_35819c;
        case 0x3581a0u: goto label_3581a0;
        case 0x3581a4u: goto label_3581a4;
        case 0x3581a8u: goto label_3581a8;
        case 0x3581acu: goto label_3581ac;
        case 0x3581b0u: goto label_3581b0;
        case 0x3581b4u: goto label_3581b4;
        case 0x3581b8u: goto label_3581b8;
        case 0x3581bcu: goto label_3581bc;
        case 0x3581c0u: goto label_3581c0;
        case 0x3581c4u: goto label_3581c4;
        case 0x3581c8u: goto label_3581c8;
        case 0x3581ccu: goto label_3581cc;
        case 0x3581d0u: goto label_3581d0;
        case 0x3581d4u: goto label_3581d4;
        case 0x3581d8u: goto label_3581d8;
        case 0x3581dcu: goto label_3581dc;
        case 0x3581e0u: goto label_3581e0;
        case 0x3581e4u: goto label_3581e4;
        case 0x3581e8u: goto label_3581e8;
        case 0x3581ecu: goto label_3581ec;
        case 0x3581f0u: goto label_3581f0;
        case 0x3581f4u: goto label_3581f4;
        case 0x3581f8u: goto label_3581f8;
        case 0x3581fcu: goto label_3581fc;
        case 0x358200u: goto label_358200;
        case 0x358204u: goto label_358204;
        case 0x358208u: goto label_358208;
        case 0x35820cu: goto label_35820c;
        case 0x358210u: goto label_358210;
        case 0x358214u: goto label_358214;
        case 0x358218u: goto label_358218;
        case 0x35821cu: goto label_35821c;
        case 0x358220u: goto label_358220;
        case 0x358224u: goto label_358224;
        case 0x358228u: goto label_358228;
        case 0x35822cu: goto label_35822c;
        case 0x358230u: goto label_358230;
        case 0x358234u: goto label_358234;
        case 0x358238u: goto label_358238;
        case 0x35823cu: goto label_35823c;
        case 0x358240u: goto label_358240;
        case 0x358244u: goto label_358244;
        case 0x358248u: goto label_358248;
        case 0x35824cu: goto label_35824c;
        case 0x358250u: goto label_358250;
        case 0x358254u: goto label_358254;
        case 0x358258u: goto label_358258;
        case 0x35825cu: goto label_35825c;
        case 0x358260u: goto label_358260;
        case 0x358264u: goto label_358264;
        case 0x358268u: goto label_358268;
        case 0x35826cu: goto label_35826c;
        case 0x358270u: goto label_358270;
        case 0x358274u: goto label_358274;
        case 0x358278u: goto label_358278;
        case 0x35827cu: goto label_35827c;
        case 0x358280u: goto label_358280;
        case 0x358284u: goto label_358284;
        case 0x358288u: goto label_358288;
        case 0x35828cu: goto label_35828c;
        case 0x358290u: goto label_358290;
        case 0x358294u: goto label_358294;
        case 0x358298u: goto label_358298;
        case 0x35829cu: goto label_35829c;
        case 0x3582a0u: goto label_3582a0;
        case 0x3582a4u: goto label_3582a4;
        case 0x3582a8u: goto label_3582a8;
        case 0x3582acu: goto label_3582ac;
        case 0x3582b0u: goto label_3582b0;
        case 0x3582b4u: goto label_3582b4;
        case 0x3582b8u: goto label_3582b8;
        case 0x3582bcu: goto label_3582bc;
        case 0x3582c0u: goto label_3582c0;
        case 0x3582c4u: goto label_3582c4;
        case 0x3582c8u: goto label_3582c8;
        case 0x3582ccu: goto label_3582cc;
        case 0x3582d0u: goto label_3582d0;
        case 0x3582d4u: goto label_3582d4;
        case 0x3582d8u: goto label_3582d8;
        case 0x3582dcu: goto label_3582dc;
        case 0x3582e0u: goto label_3582e0;
        case 0x3582e4u: goto label_3582e4;
        case 0x3582e8u: goto label_3582e8;
        case 0x3582ecu: goto label_3582ec;
        case 0x3582f0u: goto label_3582f0;
        case 0x3582f4u: goto label_3582f4;
        case 0x3582f8u: goto label_3582f8;
        case 0x3582fcu: goto label_3582fc;
        case 0x358300u: goto label_358300;
        case 0x358304u: goto label_358304;
        case 0x358308u: goto label_358308;
        case 0x35830cu: goto label_35830c;
        case 0x358310u: goto label_358310;
        case 0x358314u: goto label_358314;
        case 0x358318u: goto label_358318;
        case 0x35831cu: goto label_35831c;
        case 0x358320u: goto label_358320;
        case 0x358324u: goto label_358324;
        case 0x358328u: goto label_358328;
        case 0x35832cu: goto label_35832c;
        case 0x358330u: goto label_358330;
        case 0x358334u: goto label_358334;
        case 0x358338u: goto label_358338;
        case 0x35833cu: goto label_35833c;
        case 0x358340u: goto label_358340;
        case 0x358344u: goto label_358344;
        case 0x358348u: goto label_358348;
        case 0x35834cu: goto label_35834c;
        case 0x358350u: goto label_358350;
        case 0x358354u: goto label_358354;
        case 0x358358u: goto label_358358;
        case 0x35835cu: goto label_35835c;
        case 0x358360u: goto label_358360;
        case 0x358364u: goto label_358364;
        case 0x358368u: goto label_358368;
        case 0x35836cu: goto label_35836c;
        case 0x358370u: goto label_358370;
        case 0x358374u: goto label_358374;
        case 0x358378u: goto label_358378;
        case 0x35837cu: goto label_35837c;
        case 0x358380u: goto label_358380;
        case 0x358384u: goto label_358384;
        case 0x358388u: goto label_358388;
        case 0x35838cu: goto label_35838c;
        case 0x358390u: goto label_358390;
        case 0x358394u: goto label_358394;
        case 0x358398u: goto label_358398;
        case 0x35839cu: goto label_35839c;
        case 0x3583a0u: goto label_3583a0;
        case 0x3583a4u: goto label_3583a4;
        case 0x3583a8u: goto label_3583a8;
        case 0x3583acu: goto label_3583ac;
        case 0x3583b0u: goto label_3583b0;
        case 0x3583b4u: goto label_3583b4;
        case 0x3583b8u: goto label_3583b8;
        case 0x3583bcu: goto label_3583bc;
        case 0x3583c0u: goto label_3583c0;
        case 0x3583c4u: goto label_3583c4;
        case 0x3583c8u: goto label_3583c8;
        case 0x3583ccu: goto label_3583cc;
        case 0x3583d0u: goto label_3583d0;
        case 0x3583d4u: goto label_3583d4;
        case 0x3583d8u: goto label_3583d8;
        case 0x3583dcu: goto label_3583dc;
        case 0x3583e0u: goto label_3583e0;
        case 0x3583e4u: goto label_3583e4;
        case 0x3583e8u: goto label_3583e8;
        case 0x3583ecu: goto label_3583ec;
        case 0x3583f0u: goto label_3583f0;
        case 0x3583f4u: goto label_3583f4;
        case 0x3583f8u: goto label_3583f8;
        case 0x3583fcu: goto label_3583fc;
        case 0x358400u: goto label_358400;
        case 0x358404u: goto label_358404;
        case 0x358408u: goto label_358408;
        case 0x35840cu: goto label_35840c;
        case 0x358410u: goto label_358410;
        case 0x358414u: goto label_358414;
        case 0x358418u: goto label_358418;
        case 0x35841cu: goto label_35841c;
        case 0x358420u: goto label_358420;
        case 0x358424u: goto label_358424;
        case 0x358428u: goto label_358428;
        case 0x35842cu: goto label_35842c;
        case 0x358430u: goto label_358430;
        case 0x358434u: goto label_358434;
        case 0x358438u: goto label_358438;
        case 0x35843cu: goto label_35843c;
        case 0x358440u: goto label_358440;
        case 0x358444u: goto label_358444;
        case 0x358448u: goto label_358448;
        case 0x35844cu: goto label_35844c;
        case 0x358450u: goto label_358450;
        case 0x358454u: goto label_358454;
        case 0x358458u: goto label_358458;
        case 0x35845cu: goto label_35845c;
        case 0x358460u: goto label_358460;
        case 0x358464u: goto label_358464;
        case 0x358468u: goto label_358468;
        case 0x35846cu: goto label_35846c;
        case 0x358470u: goto label_358470;
        case 0x358474u: goto label_358474;
        case 0x358478u: goto label_358478;
        case 0x35847cu: goto label_35847c;
        case 0x358480u: goto label_358480;
        case 0x358484u: goto label_358484;
        case 0x358488u: goto label_358488;
        case 0x35848cu: goto label_35848c;
        case 0x358490u: goto label_358490;
        case 0x358494u: goto label_358494;
        case 0x358498u: goto label_358498;
        case 0x35849cu: goto label_35849c;
        case 0x3584a0u: goto label_3584a0;
        case 0x3584a4u: goto label_3584a4;
        case 0x3584a8u: goto label_3584a8;
        case 0x3584acu: goto label_3584ac;
        case 0x3584b0u: goto label_3584b0;
        case 0x3584b4u: goto label_3584b4;
        case 0x3584b8u: goto label_3584b8;
        case 0x3584bcu: goto label_3584bc;
        case 0x3584c0u: goto label_3584c0;
        case 0x3584c4u: goto label_3584c4;
        case 0x3584c8u: goto label_3584c8;
        case 0x3584ccu: goto label_3584cc;
        case 0x3584d0u: goto label_3584d0;
        case 0x3584d4u: goto label_3584d4;
        case 0x3584d8u: goto label_3584d8;
        case 0x3584dcu: goto label_3584dc;
        case 0x3584e0u: goto label_3584e0;
        case 0x3584e4u: goto label_3584e4;
        case 0x3584e8u: goto label_3584e8;
        case 0x3584ecu: goto label_3584ec;
        case 0x3584f0u: goto label_3584f0;
        case 0x3584f4u: goto label_3584f4;
        case 0x3584f8u: goto label_3584f8;
        case 0x3584fcu: goto label_3584fc;
        case 0x358500u: goto label_358500;
        case 0x358504u: goto label_358504;
        case 0x358508u: goto label_358508;
        case 0x35850cu: goto label_35850c;
        case 0x358510u: goto label_358510;
        case 0x358514u: goto label_358514;
        case 0x358518u: goto label_358518;
        case 0x35851cu: goto label_35851c;
        case 0x358520u: goto label_358520;
        case 0x358524u: goto label_358524;
        case 0x358528u: goto label_358528;
        case 0x35852cu: goto label_35852c;
        case 0x358530u: goto label_358530;
        case 0x358534u: goto label_358534;
        case 0x358538u: goto label_358538;
        case 0x35853cu: goto label_35853c;
        case 0x358540u: goto label_358540;
        case 0x358544u: goto label_358544;
        case 0x358548u: goto label_358548;
        case 0x35854cu: goto label_35854c;
        case 0x358550u: goto label_358550;
        case 0x358554u: goto label_358554;
        case 0x358558u: goto label_358558;
        case 0x35855cu: goto label_35855c;
        case 0x358560u: goto label_358560;
        case 0x358564u: goto label_358564;
        case 0x358568u: goto label_358568;
        case 0x35856cu: goto label_35856c;
        case 0x358570u: goto label_358570;
        case 0x358574u: goto label_358574;
        case 0x358578u: goto label_358578;
        case 0x35857cu: goto label_35857c;
        case 0x358580u: goto label_358580;
        case 0x358584u: goto label_358584;
        case 0x358588u: goto label_358588;
        case 0x35858cu: goto label_35858c;
        case 0x358590u: goto label_358590;
        case 0x358594u: goto label_358594;
        case 0x358598u: goto label_358598;
        case 0x35859cu: goto label_35859c;
        case 0x3585a0u: goto label_3585a0;
        case 0x3585a4u: goto label_3585a4;
        case 0x3585a8u: goto label_3585a8;
        case 0x3585acu: goto label_3585ac;
        case 0x3585b0u: goto label_3585b0;
        case 0x3585b4u: goto label_3585b4;
        case 0x3585b8u: goto label_3585b8;
        case 0x3585bcu: goto label_3585bc;
        case 0x3585c0u: goto label_3585c0;
        case 0x3585c4u: goto label_3585c4;
        case 0x3585c8u: goto label_3585c8;
        case 0x3585ccu: goto label_3585cc;
        case 0x3585d0u: goto label_3585d0;
        case 0x3585d4u: goto label_3585d4;
        case 0x3585d8u: goto label_3585d8;
        case 0x3585dcu: goto label_3585dc;
        default: break;
    }

    ctx->pc = 0x358028u;

label_358028:
    // 0x358028: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x358028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_35802c:
    // 0x35802c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x35802cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_358030:
    // 0x358030: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x358030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_358034:
    // 0x358034: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x358034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_358038:
    // 0x358038: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x358038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_35803c:
    // 0x35803c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35803cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358040:
    // 0x358040: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x358040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_358044:
    // 0x358044: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x358044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_358048:
    // 0x358048: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x358048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_35804c:
    // 0x35804c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x35804cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_358050:
    // 0x358050: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x358050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_358054:
    // 0x358054: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x358054u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_358058:
    // 0x358058: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x358058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
label_35805c:
    // 0x35805c: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x35805cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_358060:
    // 0x358060: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x358060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_358064:
    // 0x358064: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x358064u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_358068:
    // 0x358068: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x358068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
label_35806c:
    // 0x35806c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x35806cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_358070:
    // 0x358070: 0x8fb700f0  lw          $s7, 0xF0($sp)
    ctx->pc = 0x358070u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_358074:
    // 0x358074: 0xc117170  jal         func_45C5C0
label_358078:
    if (ctx->pc == 0x358078u) {
        ctx->pc = 0x358078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358074u;
        // 0x358078: 0x8fbe00f8  lw          $fp, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35807Cu;
        goto label_35807c;
    }
    ctx->pc = 0x358074u;
    SET_GPR_U32(ctx, 31, 0x35807Cu);
    ctx->pc = 0x358078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358074u;
    // 0x358078: 0x8fbe00f8  lw          $fp, 0xF8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358074u, 0x35807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35807Cu;
label_35807c:
    // 0x35807c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35807cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358080:
    // 0x358080: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358084:
    // 0x358084: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x358084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_358088:
    // 0x358088: 0xc11600c  jal         func_458030
label_35808c:
    if (ctx->pc == 0x35808Cu) {
        ctx->pc = 0x35808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358088u;
        // 0x35808c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358090u;
        goto label_358090;
    }
    ctx->pc = 0x358088u;
    SET_GPR_U32(ctx, 31, 0x358090u);
    ctx->pc = 0x35808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358088u;
    // 0x35808c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x358088u, 0x358090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358090u;
label_358090:
    // 0x358090: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x358090u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358094:
    // 0x358094: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x358094u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_358098:
    // 0x358098: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x358098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_35809c:
    // 0x35809c: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x35809cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_3580a0:
    // 0x3580a0: 0x24c6fe20  addiu       $a2, $a2, -0x1E0
    ctx->pc = 0x3580a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966816));
label_3580a4:
    // 0x3580a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3580a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3580a8:
    // 0x3580a8: 0xc1170f4  jal         func_45C3D0
label_3580ac:
    if (ctx->pc == 0x3580ACu) {
        ctx->pc = 0x3580ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3580A8u;
        // 0x3580ac: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3580B0u;
        goto label_3580b0;
    }
    ctx->pc = 0x3580A8u;
    SET_GPR_U32(ctx, 31, 0x3580B0u);
    ctx->pc = 0x3580ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3580A8u;
    // 0x3580ac: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3580A8u, 0x3580B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3580B0u;
label_3580b0:
    // 0x3580b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3580b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3580b4:
    // 0x3580b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3580b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3580b8:
    // 0x3580b8: 0x24a5fe00  addiu       $a1, $a1, -0x200
    ctx->pc = 0x3580b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966784));
label_3580bc:
    // 0x3580bc: 0xc116110  jal         func_458440
label_3580c0:
    if (ctx->pc == 0x3580C0u) {
        ctx->pc = 0x3580C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3580BCu;
        // 0x3580c0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3580C4u;
        goto label_3580c4;
    }
    ctx->pc = 0x3580BCu;
    SET_GPR_U32(ctx, 31, 0x3580C4u);
    ctx->pc = 0x3580C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3580BCu;
    // 0x3580c0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x3580BCu, 0x3580C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3580C4u;
label_3580c4:
    // 0x3580c4: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_3580c8:
    if (ctx->pc == 0x3580C8u) {
        ctx->pc = 0x3580C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3580C4u;
        // 0x3580c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3580CCu;
        goto label_3580cc;
    }
    ctx->pc = 0x3580C4u;
    {
        const bool branch_taken_0x3580c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3580C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3580C4u;
        // 0x3580c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3580c4) {
            ctx->pc = 0x3580DCu;
            goto label_3580dc;
        }
    }
    ctx->pc = 0x3580CCu;
label_3580cc:
    // 0x3580cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3580ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3580d0:
    // 0x3580d0: 0x24a5fe08  addiu       $a1, $a1, -0x1F8
    ctx->pc = 0x3580d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966792));
label_3580d4:
    // 0x3580d4: 0xc116110  jal         func_458440
label_3580d8:
    if (ctx->pc == 0x3580D8u) {
        ctx->pc = 0x3580D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3580D4u;
        // 0x3580d8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3580DCu;
        goto label_3580dc;
    }
    ctx->pc = 0x3580D4u;
    SET_GPR_U32(ctx, 31, 0x3580DCu);
    ctx->pc = 0x3580D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3580D4u;
    // 0x3580d8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x3580D4u, 0x3580DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3580DCu;
label_3580dc:
    // 0x3580dc: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_3580e0:
    if (ctx->pc == 0x3580E0u) {
        ctx->pc = 0x3580E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3580DCu;
        // 0x3580e0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3580E4u;
        goto label_3580e4;
    }
    ctx->pc = 0x3580DCu;
    {
        const bool branch_taken_0x3580dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3580E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3580DCu;
        // 0x3580e0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3580dc) {
            ctx->pc = 0x3580F8u;
            goto label_3580f8;
        }
    }
    ctx->pc = 0x3580E4u;
label_3580e4:
    // 0x3580e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3580e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3580e8:
    // 0x3580e8: 0x24a5fe28  addiu       $a1, $a1, -0x1D8
    ctx->pc = 0x3580e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966824));
label_3580ec:
    // 0x3580ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3580ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3580f0:
    // 0x3580f0: 0xc1161a0  jal         func_458680
label_3580f4:
    if (ctx->pc == 0x3580F4u) {
        ctx->pc = 0x3580F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3580F0u;
        // 0x3580f4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3580F8u;
        goto label_3580f8;
    }
    ctx->pc = 0x3580F0u;
    SET_GPR_U32(ctx, 31, 0x3580F8u);
    ctx->pc = 0x3580F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3580F0u;
    // 0x3580f4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3580F0u, 0x3580F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3580F8u;
label_3580f8:
    // 0x3580f8: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_3580fc:
    if (ctx->pc == 0x3580FCu) {
        ctx->pc = 0x3580FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3580F8u;
        // 0x3580fc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358100u;
        goto label_358100;
    }
    ctx->pc = 0x3580F8u;
    {
        const bool branch_taken_0x3580f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3580FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3580F8u;
        // 0x3580fc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3580f8) {
            ctx->pc = 0x358110u;
            goto label_358110;
        }
    }
    ctx->pc = 0x358100u;
label_358100:
    // 0x358100: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x358100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_358104:
    // 0x358104: 0x24a5fe30  addiu       $a1, $a1, -0x1D0
    ctx->pc = 0x358104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966832));
label_358108:
    // 0x358108: 0xc116110  jal         func_458440
label_35810c:
    if (ctx->pc == 0x35810Cu) {
        ctx->pc = 0x35810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358108u;
        // 0x35810c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358110u;
        goto label_358110;
    }
    ctx->pc = 0x358108u;
    SET_GPR_U32(ctx, 31, 0x358110u);
    ctx->pc = 0x35810Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358108u;
    // 0x35810c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x358108u, 0x358110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358110u;
label_358110:
    // 0x358110: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x358110u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_358114:
    // 0x358114: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x358114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_358118:
    // 0x358118: 0x24a5fe38  addiu       $a1, $a1, -0x1C8
    ctx->pc = 0x358118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966840));
label_35811c:
    // 0x35811c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35811cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358120:
    // 0x358120: 0xc1161a0  jal         func_458680
label_358124:
    if (ctx->pc == 0x358124u) {
        ctx->pc = 0x358124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358120u;
        // 0x358124: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358128u;
        goto label_358128;
    }
    ctx->pc = 0x358120u;
    SET_GPR_U32(ctx, 31, 0x358128u);
    ctx->pc = 0x358124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358120u;
    // 0x358124: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358120u, 0x358128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358128u;
label_358128:
    // 0x358128: 0x26a2ffff  addiu       $v0, $s5, -0x1
    ctx->pc = 0x358128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_35812c:
    // 0x35812c: 0x2c420063  sltiu       $v0, $v0, 0x63
    ctx->pc = 0x35812cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)99) ? 1 : 0);
label_358130:
    // 0x358130: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_358134:
    if (ctx->pc == 0x358134u) {
        ctx->pc = 0x358134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358130u;
        // 0x358134: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358138u;
        goto label_358138;
    }
    ctx->pc = 0x358130u;
    {
        const bool branch_taken_0x358130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x358134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358130u;
        // 0x358134: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358130) {
            ctx->pc = 0x35814Cu;
            goto label_35814c;
        }
    }
    ctx->pc = 0x358138u;
label_358138:
    // 0x358138: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x358138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_35813c:
    // 0x35813c: 0x24a5fe40  addiu       $a1, $a1, -0x1C0
    ctx->pc = 0x35813cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966848));
label_358140:
    // 0x358140: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358144:
    // 0x358144: 0xc1161a0  jal         func_458680
label_358148:
    if (ctx->pc == 0x358148u) {
        ctx->pc = 0x358148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358144u;
        // 0x358148: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35814Cu;
        goto label_35814c;
    }
    ctx->pc = 0x358144u;
    SET_GPR_U32(ctx, 31, 0x35814Cu);
    ctx->pc = 0x358148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358144u;
    // 0x358148: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358144u, 0x35814Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35814Cu;
label_35814c:
    // 0x35814c: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
label_358150:
    if (ctx->pc == 0x358150u) {
        ctx->pc = 0x358150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35814Cu;
        // 0x358150: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358154u;
        goto label_358154;
    }
    ctx->pc = 0x35814Cu;
    {
        const bool branch_taken_0x35814c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x358150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35814Cu;
        // 0x358150: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35814c) {
            ctx->pc = 0x35815Cu;
            goto label_35815c;
        }
    }
    ctx->pc = 0x358154u;
label_358154:
    // 0x358154: 0xc116332  jal         func_458CC8
label_358158:
    if (ctx->pc == 0x358158u) {
        ctx->pc = 0x358158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358154u;
        // 0x358158: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35815Cu;
        goto label_35815c;
    }
    ctx->pc = 0x358154u;
    SET_GPR_U32(ctx, 31, 0x35815Cu);
    ctx->pc = 0x358158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358154u;
    // 0x358158: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x358154u, 0x35815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35815Cu;
label_35815c:
    // 0x35815c: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_358160:
    if (ctx->pc == 0x358160u) {
        ctx->pc = 0x358160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35815Cu;
        // 0x358160: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358164u;
        goto label_358164;
    }
    ctx->pc = 0x35815Cu;
    {
        const bool branch_taken_0x35815c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x358160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35815Cu;
        // 0x358160: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35815c) {
            ctx->pc = 0x358178u;
            goto label_358178;
        }
    }
    ctx->pc = 0x358164u;
label_358164:
    // 0x358164: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x358164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_358168:
    // 0x358168: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35816c:
    // 0x35816c: 0x24a5e7e8  addiu       $a1, $a1, -0x1818
    ctx->pc = 0x35816cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961128));
label_358170:
    // 0x358170: 0xc1161a0  jal         func_458680
label_358174:
    if (ctx->pc == 0x358174u) {
        ctx->pc = 0x358174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358170u;
        // 0x358174: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358178u;
        goto label_358178;
    }
    ctx->pc = 0x358170u;
    SET_GPR_U32(ctx, 31, 0x358178u);
    ctx->pc = 0x358174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358170u;
    // 0x358174: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358170u, 0x358178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358178u;
label_358178:
    // 0x358178: 0xc115ad6  jal         func_456B58
label_35817c:
    if (ctx->pc == 0x35817Cu) {
        ctx->pc = 0x358180u;
        goto label_358180;
    }
    ctx->pc = 0x358178u;
    SET_GPR_U32(ctx, 31, 0x358180u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x358178u, 0x358180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358180u;
label_358180:
    // 0x358180: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x358180u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_358184:
    // 0x358184: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x358184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358188:
    // 0x358188: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x358188u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35818c:
    // 0x35818c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35818cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358190:
    // 0x358190: 0x85040108  lh          $a0, 0x108($t0)
    ctx->pc = 0x358190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 264)));
label_358194:
    // 0x358194: 0x8d03010c  lw          $v1, 0x10C($t0)
    ctx->pc = 0x358194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 268)));
label_358198:
    // 0x358198: 0x60f809  jalr        $v1
label_35819c:
    if (ctx->pc == 0x35819Cu) {
        ctx->pc = 0x35819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358198u;
        // 0x35819c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3581A0u;
        goto label_3581a0;
    }
    ctx->pc = 0x358198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3581A0u);
        ctx->pc = 0x35819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358198u;
        // 0x35819c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358198u, 0x3581A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3581A0u;
label_3581a0:
    // 0x3581a0: 0xc117a02  jal         func_45E808
label_3581a4:
    if (ctx->pc == 0x3581A4u) {
        ctx->pc = 0x3581A8u;
        goto label_3581a8;
    }
    ctx->pc = 0x3581A0u;
    SET_GPR_U32(ctx, 31, 0x3581A8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3581A0u, 0x3581A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3581A8u;
label_3581a8:
    // 0x3581a8: 0xc117170  jal         func_45C5C0
label_3581ac:
    if (ctx->pc == 0x3581ACu) {
        ctx->pc = 0x3581ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3581A8u;
        // 0x3581ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3581B0u;
        goto label_3581b0;
    }
    ctx->pc = 0x3581A8u;
    SET_GPR_U32(ctx, 31, 0x3581B0u);
    ctx->pc = 0x3581ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3581A8u;
    // 0x3581ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3581A8u, 0x3581B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3581B0u;
label_3581b0:
    // 0x3581b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3581b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3581b4:
    // 0x3581b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3581b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3581b8:
    // 0x3581b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3581b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3581bc:
    // 0x3581bc: 0xc115ce6  jal         func_457398
label_3581c0:
    if (ctx->pc == 0x3581C0u) {
        ctx->pc = 0x3581C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3581BCu;
        // 0x3581c0: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3581C4u;
        goto label_3581c4;
    }
    ctx->pc = 0x3581BCu;
    SET_GPR_U32(ctx, 31, 0x3581C4u);
    ctx->pc = 0x3581C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3581BCu;
    // 0x3581c0: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3581BCu, 0x3581C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3581C4u;
label_3581c4:
    // 0x3581c4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3581c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3581c8:
    // 0x3581c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3581c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3581cc:
    // 0x3581cc: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3581ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3581d0:
    // 0x3581d0: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3581d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3581d4:
    // 0x3581d4: 0x40f809  jalr        $v0
label_3581d8:
    if (ctx->pc == 0x3581D8u) {
        ctx->pc = 0x3581D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3581D4u;
        // 0x3581d8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3581DCu;
        goto label_3581dc;
    }
    ctx->pc = 0x3581D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3581DCu);
        ctx->pc = 0x3581D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3581D4u;
        // 0x3581d8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3581D4u, 0x3581DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3581DCu;
label_3581dc:
    // 0x3581dc: 0x8fa60100  lw          $a2, 0x100($sp)
    ctx->pc = 0x3581dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_3581e0:
    // 0x3581e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3581e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3581e4:
    // 0x3581e4: 0xc0d4e4a  jal         func_353928
label_3581e8:
    if (ctx->pc == 0x3581E8u) {
        ctx->pc = 0x3581E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3581E4u;
        // 0x3581e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3581ECu;
        goto label_3581ec;
    }
    ctx->pc = 0x3581E4u;
    SET_GPR_U32(ctx, 31, 0x3581ECu);
    ctx->pc = 0x3581E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3581E4u;
    // 0x3581e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x353928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x353928u, 0x3581E4u, 0x3581ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3581ECu;
label_3581ec:
    // 0x3581ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3581ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3581f0:
    // 0x3581f0: 0xc117a4c  jal         func_45E930
label_3581f4:
    if (ctx->pc == 0x3581F4u) {
        ctx->pc = 0x3581F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3581F0u;
        // 0x3581f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3581F8u;
        goto label_3581f8;
    }
    ctx->pc = 0x3581F0u;
    SET_GPR_U32(ctx, 31, 0x3581F8u);
    ctx->pc = 0x3581F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3581F0u;
    // 0x3581f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3581F0u, 0x3581F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3581F8u;
label_3581f8:
    // 0x3581f8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3581f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3581fc:
    // 0x3581fc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3581fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_358200:
    // 0x358200: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x358200u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_358204:
    // 0x358204: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x358204u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358208:
    // 0x358208: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x358208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35820c:
    // 0x35820c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35820cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358210:
    // 0x358210: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x358210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_358214:
    // 0x358214: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x358214u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_358218:
    // 0x358218: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x358218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35821c:
    // 0x35821c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35821cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_358220:
    // 0x358220: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x358220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_358224:
    // 0x358224: 0x40f809  jalr        $v0
label_358228:
    if (ctx->pc == 0x358228u) {
        ctx->pc = 0x358228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358224u;
        // 0x358228: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35822Cu;
        goto label_35822c;
    }
    ctx->pc = 0x358224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35822Cu);
        ctx->pc = 0x358228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358224u;
        // 0x358228: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358224u, 0x35822Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35822Cu;
label_35822c:
    // 0x35822c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35822cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358230:
    // 0x358230: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358234:
    // 0x358234: 0xc11608c  jal         func_458230
label_358238:
    if (ctx->pc == 0x358238u) {
        ctx->pc = 0x358238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358234u;
        // 0x358238: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35823Cu;
        goto label_35823c;
    }
    ctx->pc = 0x358234u;
    SET_GPR_U32(ctx, 31, 0x35823Cu);
    ctx->pc = 0x358238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358234u;
    // 0x358238: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x358234u, 0x35823Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35823Cu;
label_35823c:
    // 0x35823c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35823cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358240:
    // 0x358240: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x358240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_358244:
    // 0x358244: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x358244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_358248:
    // 0x358248: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x358248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_35824c:
    // 0x35824c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x35824cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_358250:
    // 0x358250: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x358250u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_358254:
    // 0x358254: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x358254u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_358258:
    // 0x358258: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x358258u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_35825c:
    // 0x35825c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x35825cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_358260:
    // 0x358260: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x358260u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_358264:
    // 0x358264: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x358264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_358268:
    // 0x358268: 0x3e00008  jr          $ra
label_35826c:
    if (ctx->pc == 0x35826Cu) {
        ctx->pc = 0x35826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358268u;
        // 0x35826c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358270u;
        goto label_358270;
    }
    ctx->pc = 0x358268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358268u;
        // 0x35826c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358270u;
label_358270:
    // 0x358270: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x358270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_358274:
    // 0x358274: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x358274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_358278:
    // 0x358278: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x358278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35827c:
    // 0x35827c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35827cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358280:
    // 0x358280: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x358280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_358284:
    // 0x358284: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x358284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_358288:
    // 0x358288: 0xc117170  jal         func_45C5C0
label_35828c:
    if (ctx->pc == 0x35828Cu) {
        ctx->pc = 0x35828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358288u;
        // 0x35828c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358290u;
        goto label_358290;
    }
    ctx->pc = 0x358288u;
    SET_GPR_U32(ctx, 31, 0x358290u);
    ctx->pc = 0x35828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358288u;
    // 0x35828c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358288u, 0x358290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358290u;
label_358290:
    // 0x358290: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358294:
    // 0x358294: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x358294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_358298:
    // 0x358298: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x358298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35829c:
    // 0x35829c: 0xc11600c  jal         func_458030
label_3582a0:
    if (ctx->pc == 0x3582A0u) {
        ctx->pc = 0x3582A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35829Cu;
        // 0x3582a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3582A4u;
        goto label_3582a4;
    }
    ctx->pc = 0x35829Cu;
    SET_GPR_U32(ctx, 31, 0x3582A4u);
    ctx->pc = 0x3582A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35829Cu;
    // 0x3582a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x35829Cu, 0x3582A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3582A4u;
label_3582a4:
    // 0x3582a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3582a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3582a8:
    // 0x3582a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3582a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3582ac:
    // 0x3582ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3582acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3582b0:
    // 0x3582b0: 0x24a5fd80  addiu       $a1, $a1, -0x280
    ctx->pc = 0x3582b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966656));
label_3582b4:
    // 0x3582b4: 0xc1161a0  jal         func_458680
label_3582b8:
    if (ctx->pc == 0x3582B8u) {
        ctx->pc = 0x3582B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3582B4u;
        // 0x3582b8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3582BCu;
        goto label_3582bc;
    }
    ctx->pc = 0x3582B4u;
    SET_GPR_U32(ctx, 31, 0x3582BCu);
    ctx->pc = 0x3582B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3582B4u;
    // 0x3582b8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3582B4u, 0x3582BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3582BCu;
label_3582bc:
    // 0x3582bc: 0xc117a02  jal         func_45E808
label_3582c0:
    if (ctx->pc == 0x3582C0u) {
        ctx->pc = 0x3582C4u;
        goto label_3582c4;
    }
    ctx->pc = 0x3582BCu;
    SET_GPR_U32(ctx, 31, 0x3582C4u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3582BCu, 0x3582C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3582C4u;
label_3582c4:
    // 0x3582c4: 0xc117170  jal         func_45C5C0
label_3582c8:
    if (ctx->pc == 0x3582C8u) {
        ctx->pc = 0x3582C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3582C4u;
        // 0x3582c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3582CCu;
        goto label_3582cc;
    }
    ctx->pc = 0x3582C4u;
    SET_GPR_U32(ctx, 31, 0x3582CCu);
    ctx->pc = 0x3582C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3582C4u;
    // 0x3582c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3582C4u, 0x3582CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3582CCu;
label_3582cc:
    // 0x3582cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3582ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3582d0:
    // 0x3582d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3582d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3582d4:
    // 0x3582d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3582d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3582d8:
    // 0x3582d8: 0xc115ce6  jal         func_457398
label_3582dc:
    if (ctx->pc == 0x3582DCu) {
        ctx->pc = 0x3582DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3582D8u;
        // 0x3582dc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3582E0u;
        goto label_3582e0;
    }
    ctx->pc = 0x3582D8u;
    SET_GPR_U32(ctx, 31, 0x3582E0u);
    ctx->pc = 0x3582DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3582D8u;
    // 0x3582dc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3582D8u, 0x3582E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3582E0u;
label_3582e0:
    // 0x3582e0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3582e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3582e4:
    // 0x3582e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3582e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3582e8:
    // 0x3582e8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3582e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3582ec:
    // 0x3582ec: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3582ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3582f0:
    // 0x3582f0: 0x40f809  jalr        $v0
label_3582f4:
    if (ctx->pc == 0x3582F4u) {
        ctx->pc = 0x3582F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3582F0u;
        // 0x3582f4: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3582F8u;
        goto label_3582f8;
    }
    ctx->pc = 0x3582F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3582F8u);
        ctx->pc = 0x3582F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3582F0u;
        // 0x3582f4: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3582F0u, 0x3582F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3582F8u;
label_3582f8:
    // 0x3582f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3582f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3582fc:
    // 0x3582fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3582fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358300:
    // 0x358300: 0xc0d5168  jal         func_3545A0
label_358304:
    if (ctx->pc == 0x358304u) {
        ctx->pc = 0x358304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358300u;
        // 0x358304: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358308u;
        goto label_358308;
    }
    ctx->pc = 0x358300u;
    SET_GPR_U32(ctx, 31, 0x358308u);
    ctx->pc = 0x358304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358300u;
    // 0x358304: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3545A0u, 0x358300u, 0x358308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358308u;
label_358308:
    // 0x358308: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x358308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35830c:
    // 0x35830c: 0xc117a4c  jal         func_45E930
label_358310:
    if (ctx->pc == 0x358310u) {
        ctx->pc = 0x358310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35830Cu;
        // 0x358310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358314u;
        goto label_358314;
    }
    ctx->pc = 0x35830Cu;
    SET_GPR_U32(ctx, 31, 0x358314u);
    ctx->pc = 0x358310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35830Cu;
    // 0x358310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35830Cu, 0x358314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358314u;
label_358314:
    // 0x358314: 0xc1197a2  jal         func_465E88
label_358318:
    if (ctx->pc == 0x358318u) {
        ctx->pc = 0x358318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358314u;
        // 0x358318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35831Cu;
        goto label_35831c;
    }
    ctx->pc = 0x358314u;
    SET_GPR_U32(ctx, 31, 0x35831Cu);
    ctx->pc = 0x358318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358314u;
    // 0x358318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x358314u, 0x35831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35831Cu;
label_35831c:
    // 0x35831c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35831cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358320:
    // 0x358320: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358324:
    // 0x358324: 0xc11608c  jal         func_458230
label_358328:
    if (ctx->pc == 0x358328u) {
        ctx->pc = 0x358328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358324u;
        // 0x358328: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35832Cu;
        goto label_35832c;
    }
    ctx->pc = 0x358324u;
    SET_GPR_U32(ctx, 31, 0x35832Cu);
    ctx->pc = 0x358328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358324u;
    // 0x358328: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x358324u, 0x35832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35832Cu;
label_35832c:
    // 0x35832c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35832cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358330:
    // 0x358330: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x358330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_358334:
    // 0x358334: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x358334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_358338:
    // 0x358338: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x358338u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35833c:
    // 0x35833c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x35833cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_358340:
    // 0x358340: 0x3e00008  jr          $ra
label_358344:
    if (ctx->pc == 0x358344u) {
        ctx->pc = 0x358344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358340u;
        // 0x358344: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358348u;
        goto label_358348;
    }
    ctx->pc = 0x358340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358340u;
        // 0x358344: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358348u;
label_358348:
    // 0x358348: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x358348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35834c:
    // 0x35834c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35834cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_358350:
    // 0x358350: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x358350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_358354:
    // 0x358354: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x358354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358358:
    // 0x358358: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x358358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_35835c:
    // 0x35835c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x35835cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_358360:
    // 0x358360: 0xc117170  jal         func_45C5C0
label_358364:
    if (ctx->pc == 0x358364u) {
        ctx->pc = 0x358364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358360u;
        // 0x358364: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358368u;
        goto label_358368;
    }
    ctx->pc = 0x358360u;
    SET_GPR_U32(ctx, 31, 0x358368u);
    ctx->pc = 0x358364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358360u;
    // 0x358364: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358360u, 0x358368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358368u;
label_358368:
    // 0x358368: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35836c:
    // 0x35836c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35836cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358370:
    // 0x358370: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x358370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_358374:
    // 0x358374: 0xc11600c  jal         func_458030
label_358378:
    if (ctx->pc == 0x358378u) {
        ctx->pc = 0x358378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358374u;
        // 0x358378: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35837Cu;
        goto label_35837c;
    }
    ctx->pc = 0x358374u;
    SET_GPR_U32(ctx, 31, 0x35837Cu);
    ctx->pc = 0x358378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358374u;
    // 0x358378: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x358374u, 0x35837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35837Cu;
label_35837c:
    // 0x35837c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35837cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_358380:
    // 0x358380: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358384:
    // 0x358384: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x358384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358388:
    // 0x358388: 0xc116110  jal         func_458440
label_35838c:
    if (ctx->pc == 0x35838Cu) {
        ctx->pc = 0x35838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358388u;
        // 0x35838c: 0x24a5fe00  addiu       $a1, $a1, -0x200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358390u;
        goto label_358390;
    }
    ctx->pc = 0x358388u;
    SET_GPR_U32(ctx, 31, 0x358390u);
    ctx->pc = 0x35838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358388u;
    // 0x35838c: 0x24a5fe00  addiu       $a1, $a1, -0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x358388u, 0x358390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358390u;
label_358390:
    // 0x358390: 0xc117a02  jal         func_45E808
label_358394:
    if (ctx->pc == 0x358394u) {
        ctx->pc = 0x358398u;
        goto label_358398;
    }
    ctx->pc = 0x358390u;
    SET_GPR_U32(ctx, 31, 0x358398u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358390u, 0x358398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358398u;
label_358398:
    // 0x358398: 0xc117170  jal         func_45C5C0
label_35839c:
    if (ctx->pc == 0x35839Cu) {
        ctx->pc = 0x35839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358398u;
        // 0x35839c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3583A0u;
        goto label_3583a0;
    }
    ctx->pc = 0x358398u;
    SET_GPR_U32(ctx, 31, 0x3583A0u);
    ctx->pc = 0x35839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358398u;
    // 0x35839c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358398u, 0x3583A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3583A0u;
label_3583a0:
    // 0x3583a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3583a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3583a4:
    // 0x3583a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3583a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3583a8:
    // 0x3583a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3583a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3583ac:
    // 0x3583ac: 0xc115ce6  jal         func_457398
label_3583b0:
    if (ctx->pc == 0x3583B0u) {
        ctx->pc = 0x3583B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583ACu;
        // 0x3583b0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3583B4u;
        goto label_3583b4;
    }
    ctx->pc = 0x3583ACu;
    SET_GPR_U32(ctx, 31, 0x3583B4u);
    ctx->pc = 0x3583B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3583ACu;
    // 0x3583b0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3583ACu, 0x3583B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3583B4u;
label_3583b4:
    // 0x3583b4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3583b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3583b8:
    // 0x3583b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3583b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3583bc:
    // 0x3583bc: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3583bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3583c0:
    // 0x3583c0: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3583c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3583c4:
    // 0x3583c4: 0x40f809  jalr        $v0
label_3583c8:
    if (ctx->pc == 0x3583C8u) {
        ctx->pc = 0x3583C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583C4u;
        // 0x3583c8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3583CCu;
        goto label_3583cc;
    }
    ctx->pc = 0x3583C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3583CCu);
        ctx->pc = 0x3583C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583C4u;
        // 0x3583c8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3583C4u, 0x3583CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3583CCu;
label_3583cc:
    // 0x3583cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3583ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3583d0:
    // 0x3583d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3583d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3583d4:
    // 0x3583d4: 0xc0d5168  jal         func_3545A0
label_3583d8:
    if (ctx->pc == 0x3583D8u) {
        ctx->pc = 0x3583D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583D4u;
        // 0x3583d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3583DCu;
        goto label_3583dc;
    }
    ctx->pc = 0x3583D4u;
    SET_GPR_U32(ctx, 31, 0x3583DCu);
    ctx->pc = 0x3583D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3583D4u;
    // 0x3583d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3545A0u, 0x3583D4u, 0x3583DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3583DCu;
label_3583dc:
    // 0x3583dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3583dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3583e0:
    // 0x3583e0: 0xc117a4c  jal         func_45E930
label_3583e4:
    if (ctx->pc == 0x3583E4u) {
        ctx->pc = 0x3583E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583E0u;
        // 0x3583e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3583E8u;
        goto label_3583e8;
    }
    ctx->pc = 0x3583E0u;
    SET_GPR_U32(ctx, 31, 0x3583E8u);
    ctx->pc = 0x3583E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3583E0u;
    // 0x3583e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3583E0u, 0x3583E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3583E8u;
label_3583e8:
    // 0x3583e8: 0xc1197a2  jal         func_465E88
label_3583ec:
    if (ctx->pc == 0x3583ECu) {
        ctx->pc = 0x3583ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583E8u;
        // 0x3583ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3583F0u;
        goto label_3583f0;
    }
    ctx->pc = 0x3583E8u;
    SET_GPR_U32(ctx, 31, 0x3583F0u);
    ctx->pc = 0x3583ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3583E8u;
    // 0x3583ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x3583E8u, 0x3583F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3583F0u;
label_3583f0:
    // 0x3583f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3583f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3583f4:
    // 0x3583f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3583f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3583f8:
    // 0x3583f8: 0xc11608c  jal         func_458230
label_3583fc:
    if (ctx->pc == 0x3583FCu) {
        ctx->pc = 0x3583FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583F8u;
        // 0x3583fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358400u;
        goto label_358400;
    }
    ctx->pc = 0x3583F8u;
    SET_GPR_U32(ctx, 31, 0x358400u);
    ctx->pc = 0x3583FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3583F8u;
    // 0x3583fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3583F8u, 0x358400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358400u;
label_358400:
    // 0x358400: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x358400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358404:
    // 0x358404: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x358404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_358408:
    // 0x358408: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x358408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35840c:
    // 0x35840c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35840cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_358410:
    // 0x358410: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x358410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_358414:
    // 0x358414: 0x3e00008  jr          $ra
label_358418:
    if (ctx->pc == 0x358418u) {
        ctx->pc = 0x358418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358414u;
        // 0x358418: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35841Cu;
        goto label_35841c;
    }
    ctx->pc = 0x358414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358414u;
        // 0x358418: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35841Cu;
label_35841c:
    // 0x35841c: 0x0  nop
    ctx->pc = 0x35841cu;
    // NOP
label_358420:
    // 0x358420: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x358420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_358424:
    // 0x358424: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x358424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_358428:
    // 0x358428: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x358428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_35842c:
    // 0x35842c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x35842cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_358430:
    // 0x358430: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x358430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_358434:
    // 0x358434: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x358434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358438:
    // 0x358438: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x358438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_35843c:
    // 0x35843c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x35843cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_358440:
    // 0x358440: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x358440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_358444:
    // 0x358444: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x358444u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_358448:
    // 0x358448: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x358448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_35844c:
    // 0x35844c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x35844cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_358450:
    // 0x358450: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x358450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_358454:
    // 0x358454: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x358454u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_358458:
    // 0x358458: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x358458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_35845c:
    // 0x35845c: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x35845cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_358460:
    // 0x358460: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x358460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_358464:
    // 0x358464: 0xc117a02  jal         func_45E808
label_358468:
    if (ctx->pc == 0x358468u) {
        ctx->pc = 0x358468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358464u;
        // 0x358468: 0x140f02d  daddu       $fp, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35846Cu;
        goto label_35846c;
    }
    ctx->pc = 0x358464u;
    SET_GPR_U32(ctx, 31, 0x35846Cu);
    ctx->pc = 0x358468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358464u;
    // 0x358468: 0x140f02d  daddu       $fp, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358464u, 0x35846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35846Cu;
label_35846c:
    // 0x35846c: 0xc117170  jal         func_45C5C0
label_358470:
    if (ctx->pc == 0x358470u) {
        ctx->pc = 0x358470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35846Cu;
        // 0x358470: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358474u;
        goto label_358474;
    }
    ctx->pc = 0x35846Cu;
    SET_GPR_U32(ctx, 31, 0x358474u);
    ctx->pc = 0x358470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35846Cu;
    // 0x358470: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35846Cu, 0x358474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358474u;
label_358474:
    // 0x358474: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358478:
    // 0x358478: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x358478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_35847c:
    // 0x35847c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35847cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358480:
    // 0x358480: 0xc115ce6  jal         func_457398
label_358484:
    if (ctx->pc == 0x358484u) {
        ctx->pc = 0x358484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358480u;
        // 0x358484: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358488u;
        goto label_358488;
    }
    ctx->pc = 0x358480u;
    SET_GPR_U32(ctx, 31, 0x358488u);
    ctx->pc = 0x358484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358480u;
    // 0x358484: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x358480u, 0x358488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358488u;
label_358488:
    // 0x358488: 0xc117170  jal         func_45C5C0
label_35848c:
    if (ctx->pc == 0x35848Cu) {
        ctx->pc = 0x35848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358488u;
        // 0x35848c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358490u;
        goto label_358490;
    }
    ctx->pc = 0x358488u;
    SET_GPR_U32(ctx, 31, 0x358490u);
    ctx->pc = 0x35848Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358488u;
    // 0x35848c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358488u, 0x358490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358490u;
label_358490:
    // 0x358490: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358494:
    // 0x358494: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x358494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358498:
    // 0x358498: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x358498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_35849c:
    // 0x35849c: 0xc11600c  jal         func_458030
label_3584a0:
    if (ctx->pc == 0x3584A0u) {
        ctx->pc = 0x3584A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35849Cu;
        // 0x3584a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3584A4u;
        goto label_3584a4;
    }
    ctx->pc = 0x35849Cu;
    SET_GPR_U32(ctx, 31, 0x3584A4u);
    ctx->pc = 0x3584A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35849Cu;
    // 0x3584a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x35849Cu, 0x3584A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3584A4u;
label_3584a4:
    // 0x3584a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3584a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3584a8:
    // 0x3584a8: 0xc117a4c  jal         func_45E930
label_3584ac:
    if (ctx->pc == 0x3584ACu) {
        ctx->pc = 0x3584ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3584A8u;
        // 0x3584ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3584B0u;
        goto label_3584b0;
    }
    ctx->pc = 0x3584A8u;
    SET_GPR_U32(ctx, 31, 0x3584B0u);
    ctx->pc = 0x3584ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3584A8u;
    // 0x3584ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3584A8u, 0x3584B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3584B0u;
label_3584b0:
    // 0x3584b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3584b4:
    if (ctx->pc == 0x3584B4u) {
        ctx->pc = 0x3584B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3584B0u;
        // 0x3584b4: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3584B8u;
        goto label_3584b8;
    }
    ctx->pc = 0x3584B0u;
    {
        const bool branch_taken_0x3584b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3584B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3584B0u;
        // 0x3584b4: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3584b0) {
            ctx->pc = 0x3584C0u;
            goto label_3584c0;
        }
    }
    ctx->pc = 0x3584B8u;
label_3584b8:
    // 0x3584b8: 0xc115d28  jal         func_4574A0
label_3584bc:
    if (ctx->pc == 0x3584BCu) {
        ctx->pc = 0x3584BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3584B8u;
        // 0x3584bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3584C0u;
        goto label_3584c0;
    }
    ctx->pc = 0x3584B8u;
    SET_GPR_U32(ctx, 31, 0x3584C0u);
    ctx->pc = 0x3584BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3584B8u;
    // 0x3584bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3584B8u, 0x3584C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3584C0u;
label_3584c0:
    // 0x3584c0: 0xc117170  jal         func_45C5C0
label_3584c4:
    if (ctx->pc == 0x3584C4u) {
        ctx->pc = 0x3584C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3584C0u;
        // 0x3584c4: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3584C8u;
        goto label_3584c8;
    }
    ctx->pc = 0x3584C0u;
    SET_GPR_U32(ctx, 31, 0x3584C8u);
    ctx->pc = 0x3584C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3584C0u;
    // 0x3584c4: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3584C0u, 0x3584C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3584C8u;
label_3584c8:
    // 0x3584c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3584c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3584cc:
    // 0x3584cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3584ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3584d0:
    // 0x3584d0: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x3584d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_3584d4:
    // 0x3584d4: 0xc11600c  jal         func_458030
label_3584d8:
    if (ctx->pc == 0x3584D8u) {
        ctx->pc = 0x3584D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3584D4u;
        // 0x3584d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3584DCu;
        goto label_3584dc;
    }
    ctx->pc = 0x3584D4u;
    SET_GPR_U32(ctx, 31, 0x3584DCu);
    ctx->pc = 0x3584D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3584D4u;
    // 0x3584d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3584D4u, 0x3584DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3584DCu;
label_3584dc:
    // 0x3584dc: 0xc1171a0  jal         func_45C680
label_3584e0:
    if (ctx->pc == 0x3584E0u) {
        ctx->pc = 0x3584E4u;
        goto label_3584e4;
    }
    ctx->pc = 0x3584DCu;
    SET_GPR_U32(ctx, 31, 0x3584E4u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x3584DCu, 0x3584E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3584E4u;
label_3584e4:
    // 0x3584e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3584e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3584e8:
    // 0x3584e8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x3584e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3584ec:
    // 0x3584ec: 0x8faa0020  lw          $t2, 0x20($sp)
    ctx->pc = 0x3584ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3584f0:
    // 0x3584f0: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x3584f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_3584f4:
    // 0x3584f4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3584f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3584f8:
    // 0x3584f8: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x3584f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
label_3584fc:
    // 0x3584fc: 0x8c6c0024  lw          $t4, 0x24($v1)
    ctx->pc = 0x3584fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_358500:
    // 0x358500: 0x27a8005c  addiu       $t0, $sp, 0x5C
    ctx->pc = 0x358500u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
label_358504:
    // 0x358504: 0x27a90060  addiu       $t1, $sp, 0x60
    ctx->pc = 0x358504u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_358508:
    // 0x358508: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x358508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_35850c:
    // 0x35850c: 0x180f809  jalr        $t4
label_358510:
    if (ctx->pc == 0x358510u) {
        ctx->pc = 0x358510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35850Cu;
        // 0x358510: 0x200582d  daddu       $t3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358514u;
        goto label_358514;
    }
    ctx->pc = 0x35850Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 12);
        SET_GPR_U32(ctx, 31, 0x358514u);
        ctx->pc = 0x358510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35850Cu;
        // 0x358510: 0x200582d  daddu       $t3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35850Cu, 0x358514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358514u;
label_358514:
    // 0x358514: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x358514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_358518:
    // 0x358518: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x358518u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35851c:
    // 0x35851c: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x35851cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_358520:
    // 0x358520: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x358520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_358524:
    // 0x358524: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x358524u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_358528:
    // 0x358528: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x358528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35852c:
    // 0x35852c: 0x8faa0050  lw          $t2, 0x50($sp)
    ctx->pc = 0x35852cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_358530:
    // 0x358530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358534:
    // 0x358534: 0x8fab005c  lw          $t3, 0x5C($sp)
    ctx->pc = 0x358534u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_358538:
    // 0x358538: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x358538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_35853c:
    // 0x35853c: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x35853cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
label_358540:
    // 0x358540: 0xc0d2d8e  jal         func_34B638
label_358544:
    if (ctx->pc == 0x358544u) {
        ctx->pc = 0x358544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358540u;
        // 0x358544: 0xafb60010  sw          $s6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358548u;
        goto label_358548;
    }
    ctx->pc = 0x358540u;
    SET_GPR_U32(ctx, 31, 0x358548u);
    ctx->pc = 0x358544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358540u;
    // 0x358544: 0xafb60010  sw          $s6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34B638u, 0x358540u, 0x358548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358548u;
label_358548:
    // 0x358548: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x358548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_35854c:
    // 0x35854c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x35854cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_358550:
    // 0x358550: 0x24a5e7f8  addiu       $a1, $a1, -0x1808
    ctx->pc = 0x358550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961144));
label_358554:
    // 0x358554: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x358554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_358558:
    // 0x358558: 0xc1161a0  jal         func_458680
label_35855c:
    if (ctx->pc == 0x35855Cu) {
        ctx->pc = 0x35855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358558u;
        // 0x35855c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358560u;
        goto label_358560;
    }
    ctx->pc = 0x358558u;
    SET_GPR_U32(ctx, 31, 0x358560u);
    ctx->pc = 0x35855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358558u;
    // 0x35855c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358558u, 0x358560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358560u;
label_358560:
    // 0x358560: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x358560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_358564:
    // 0x358564: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x358564u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_358568:
    // 0x358568: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x358568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_35856c:
    // 0x35856c: 0x40f809  jalr        $v0
label_358570:
    if (ctx->pc == 0x358570u) {
        ctx->pc = 0x358570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35856Cu;
        // 0x358570: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358574u;
        goto label_358574;
    }
    ctx->pc = 0x35856Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x358574u);
        ctx->pc = 0x358570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35856Cu;
        // 0x358570: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35856Cu, 0x358574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358574u;
label_358574:
    // 0x358574: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x358574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_358578:
    // 0x358578: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x358578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35857c:
    // 0x35857c: 0xc0d6178  jal         func_3585E0
label_358580:
    if (ctx->pc == 0x358580u) {
        ctx->pc = 0x358580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35857Cu;
        // 0x358580: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358584u;
        goto label_358584;
    }
    ctx->pc = 0x35857Cu;
    SET_GPR_U32(ctx, 31, 0x358584u);
    ctx->pc = 0x358580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35857Cu;
    // 0x358580: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3585E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3585E0u, 0x35857Cu, 0x358584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358584u;
label_358584:
    // 0x358584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358588:
    // 0x358588: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x358588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35858c:
    // 0x35858c: 0xc11608c  jal         func_458230
label_358590:
    if (ctx->pc == 0x358590u) {
        ctx->pc = 0x358590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35858Cu;
        // 0x358590: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358594u;
        goto label_358594;
    }
    ctx->pc = 0x35858Cu;
    SET_GPR_U32(ctx, 31, 0x358594u);
    ctx->pc = 0x358590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35858Cu;
    // 0x358590: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x35858Cu, 0x358594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358594u;
label_358594:
    // 0x358594: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x358594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_358598:
    // 0x358598: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_35859c:
    if (ctx->pc == 0x35859Cu) {
        ctx->pc = 0x35859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358598u;
        // 0x35859c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3585A0u;
        goto label_3585a0;
    }
    ctx->pc = 0x358598u;
    {
        const bool branch_taken_0x358598 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358598u;
        // 0x35859c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358598) {
            ctx->pc = 0x3585ACu;
            goto label_3585ac;
        }
    }
    ctx->pc = 0x3585A0u;
label_3585a0:
    // 0x3585a0: 0xc115d3c  jal         func_4574F0
label_3585a4:
    if (ctx->pc == 0x3585A4u) {
        ctx->pc = 0x3585A8u;
        goto label_3585a8;
    }
    ctx->pc = 0x3585A0u;
    SET_GPR_U32(ctx, 31, 0x3585A8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3585A0u, 0x3585A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3585A8u;
label_3585a8:
    // 0x3585a8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3585a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3585ac:
    // 0x3585ac: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3585acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3585b0:
    // 0x3585b0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3585b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3585b4:
    // 0x3585b4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3585b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3585b8:
    // 0x3585b8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x3585b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3585bc:
    // 0x3585bc: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x3585bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3585c0:
    // 0x3585c0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x3585c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3585c4:
    // 0x3585c4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x3585c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3585c8:
    // 0x3585c8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x3585c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3585cc:
    // 0x3585cc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3585ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3585d0:
    // 0x3585d0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3585d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3585d4:
    // 0x3585d4: 0x3e00008  jr          $ra
label_3585d8:
    if (ctx->pc == 0x3585D8u) {
        ctx->pc = 0x3585D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3585D4u;
        // 0x3585d8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3585DCu;
        goto label_3585dc;
    }
    ctx->pc = 0x3585D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3585D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3585D4u;
        // 0x3585d8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3585D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3585DCu;
label_3585dc:
    // 0x3585dc: 0x0  nop
    ctx->pc = 0x3585dcu;
    // NOP
}
