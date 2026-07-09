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

// Function: sub_00370F28
// Address: 0x370f28 - 0x371570
void sub_00370F28_0x370f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00370F28_0x370f28");
#endif

    switch (ctx->pc) {
        case 0x370f28u: goto label_370f28;
        case 0x370f2cu: goto label_370f2c;
        case 0x370f30u: goto label_370f30;
        case 0x370f34u: goto label_370f34;
        case 0x370f38u: goto label_370f38;
        case 0x370f3cu: goto label_370f3c;
        case 0x370f40u: goto label_370f40;
        case 0x370f44u: goto label_370f44;
        case 0x370f48u: goto label_370f48;
        case 0x370f4cu: goto label_370f4c;
        case 0x370f50u: goto label_370f50;
        case 0x370f54u: goto label_370f54;
        case 0x370f58u: goto label_370f58;
        case 0x370f5cu: goto label_370f5c;
        case 0x370f60u: goto label_370f60;
        case 0x370f64u: goto label_370f64;
        case 0x370f68u: goto label_370f68;
        case 0x370f6cu: goto label_370f6c;
        case 0x370f70u: goto label_370f70;
        case 0x370f74u: goto label_370f74;
        case 0x370f78u: goto label_370f78;
        case 0x370f7cu: goto label_370f7c;
        case 0x370f80u: goto label_370f80;
        case 0x370f84u: goto label_370f84;
        case 0x370f88u: goto label_370f88;
        case 0x370f8cu: goto label_370f8c;
        case 0x370f90u: goto label_370f90;
        case 0x370f94u: goto label_370f94;
        case 0x370f98u: goto label_370f98;
        case 0x370f9cu: goto label_370f9c;
        case 0x370fa0u: goto label_370fa0;
        case 0x370fa4u: goto label_370fa4;
        case 0x370fa8u: goto label_370fa8;
        case 0x370facu: goto label_370fac;
        case 0x370fb0u: goto label_370fb0;
        case 0x370fb4u: goto label_370fb4;
        case 0x370fb8u: goto label_370fb8;
        case 0x370fbcu: goto label_370fbc;
        case 0x370fc0u: goto label_370fc0;
        case 0x370fc4u: goto label_370fc4;
        case 0x370fc8u: goto label_370fc8;
        case 0x370fccu: goto label_370fcc;
        case 0x370fd0u: goto label_370fd0;
        case 0x370fd4u: goto label_370fd4;
        case 0x370fd8u: goto label_370fd8;
        case 0x370fdcu: goto label_370fdc;
        case 0x370fe0u: goto label_370fe0;
        case 0x370fe4u: goto label_370fe4;
        case 0x370fe8u: goto label_370fe8;
        case 0x370fecu: goto label_370fec;
        case 0x370ff0u: goto label_370ff0;
        case 0x370ff4u: goto label_370ff4;
        case 0x370ff8u: goto label_370ff8;
        case 0x370ffcu: goto label_370ffc;
        case 0x371000u: goto label_371000;
        case 0x371004u: goto label_371004;
        case 0x371008u: goto label_371008;
        case 0x37100cu: goto label_37100c;
        case 0x371010u: goto label_371010;
        case 0x371014u: goto label_371014;
        case 0x371018u: goto label_371018;
        case 0x37101cu: goto label_37101c;
        case 0x371020u: goto label_371020;
        case 0x371024u: goto label_371024;
        case 0x371028u: goto label_371028;
        case 0x37102cu: goto label_37102c;
        case 0x371030u: goto label_371030;
        case 0x371034u: goto label_371034;
        case 0x371038u: goto label_371038;
        case 0x37103cu: goto label_37103c;
        case 0x371040u: goto label_371040;
        case 0x371044u: goto label_371044;
        case 0x371048u: goto label_371048;
        case 0x37104cu: goto label_37104c;
        case 0x371050u: goto label_371050;
        case 0x371054u: goto label_371054;
        case 0x371058u: goto label_371058;
        case 0x37105cu: goto label_37105c;
        case 0x371060u: goto label_371060;
        case 0x371064u: goto label_371064;
        case 0x371068u: goto label_371068;
        case 0x37106cu: goto label_37106c;
        case 0x371070u: goto label_371070;
        case 0x371074u: goto label_371074;
        case 0x371078u: goto label_371078;
        case 0x37107cu: goto label_37107c;
        case 0x371080u: goto label_371080;
        case 0x371084u: goto label_371084;
        case 0x371088u: goto label_371088;
        case 0x37108cu: goto label_37108c;
        case 0x371090u: goto label_371090;
        case 0x371094u: goto label_371094;
        case 0x371098u: goto label_371098;
        case 0x37109cu: goto label_37109c;
        case 0x3710a0u: goto label_3710a0;
        case 0x3710a4u: goto label_3710a4;
        case 0x3710a8u: goto label_3710a8;
        case 0x3710acu: goto label_3710ac;
        case 0x3710b0u: goto label_3710b0;
        case 0x3710b4u: goto label_3710b4;
        case 0x3710b8u: goto label_3710b8;
        case 0x3710bcu: goto label_3710bc;
        case 0x3710c0u: goto label_3710c0;
        case 0x3710c4u: goto label_3710c4;
        case 0x3710c8u: goto label_3710c8;
        case 0x3710ccu: goto label_3710cc;
        case 0x3710d0u: goto label_3710d0;
        case 0x3710d4u: goto label_3710d4;
        case 0x3710d8u: goto label_3710d8;
        case 0x3710dcu: goto label_3710dc;
        case 0x3710e0u: goto label_3710e0;
        case 0x3710e4u: goto label_3710e4;
        case 0x3710e8u: goto label_3710e8;
        case 0x3710ecu: goto label_3710ec;
        case 0x3710f0u: goto label_3710f0;
        case 0x3710f4u: goto label_3710f4;
        case 0x3710f8u: goto label_3710f8;
        case 0x3710fcu: goto label_3710fc;
        case 0x371100u: goto label_371100;
        case 0x371104u: goto label_371104;
        case 0x371108u: goto label_371108;
        case 0x37110cu: goto label_37110c;
        case 0x371110u: goto label_371110;
        case 0x371114u: goto label_371114;
        case 0x371118u: goto label_371118;
        case 0x37111cu: goto label_37111c;
        case 0x371120u: goto label_371120;
        case 0x371124u: goto label_371124;
        case 0x371128u: goto label_371128;
        case 0x37112cu: goto label_37112c;
        case 0x371130u: goto label_371130;
        case 0x371134u: goto label_371134;
        case 0x371138u: goto label_371138;
        case 0x37113cu: goto label_37113c;
        case 0x371140u: goto label_371140;
        case 0x371144u: goto label_371144;
        case 0x371148u: goto label_371148;
        case 0x37114cu: goto label_37114c;
        case 0x371150u: goto label_371150;
        case 0x371154u: goto label_371154;
        case 0x371158u: goto label_371158;
        case 0x37115cu: goto label_37115c;
        case 0x371160u: goto label_371160;
        case 0x371164u: goto label_371164;
        case 0x371168u: goto label_371168;
        case 0x37116cu: goto label_37116c;
        case 0x371170u: goto label_371170;
        case 0x371174u: goto label_371174;
        case 0x371178u: goto label_371178;
        case 0x37117cu: goto label_37117c;
        case 0x371180u: goto label_371180;
        case 0x371184u: goto label_371184;
        case 0x371188u: goto label_371188;
        case 0x37118cu: goto label_37118c;
        case 0x371190u: goto label_371190;
        case 0x371194u: goto label_371194;
        case 0x371198u: goto label_371198;
        case 0x37119cu: goto label_37119c;
        case 0x3711a0u: goto label_3711a0;
        case 0x3711a4u: goto label_3711a4;
        case 0x3711a8u: goto label_3711a8;
        case 0x3711acu: goto label_3711ac;
        case 0x3711b0u: goto label_3711b0;
        case 0x3711b4u: goto label_3711b4;
        case 0x3711b8u: goto label_3711b8;
        case 0x3711bcu: goto label_3711bc;
        case 0x3711c0u: goto label_3711c0;
        case 0x3711c4u: goto label_3711c4;
        case 0x3711c8u: goto label_3711c8;
        case 0x3711ccu: goto label_3711cc;
        case 0x3711d0u: goto label_3711d0;
        case 0x3711d4u: goto label_3711d4;
        case 0x3711d8u: goto label_3711d8;
        case 0x3711dcu: goto label_3711dc;
        case 0x3711e0u: goto label_3711e0;
        case 0x3711e4u: goto label_3711e4;
        case 0x3711e8u: goto label_3711e8;
        case 0x3711ecu: goto label_3711ec;
        case 0x3711f0u: goto label_3711f0;
        case 0x3711f4u: goto label_3711f4;
        case 0x3711f8u: goto label_3711f8;
        case 0x3711fcu: goto label_3711fc;
        case 0x371200u: goto label_371200;
        case 0x371204u: goto label_371204;
        case 0x371208u: goto label_371208;
        case 0x37120cu: goto label_37120c;
        case 0x371210u: goto label_371210;
        case 0x371214u: goto label_371214;
        case 0x371218u: goto label_371218;
        case 0x37121cu: goto label_37121c;
        case 0x371220u: goto label_371220;
        case 0x371224u: goto label_371224;
        case 0x371228u: goto label_371228;
        case 0x37122cu: goto label_37122c;
        case 0x371230u: goto label_371230;
        case 0x371234u: goto label_371234;
        case 0x371238u: goto label_371238;
        case 0x37123cu: goto label_37123c;
        case 0x371240u: goto label_371240;
        case 0x371244u: goto label_371244;
        case 0x371248u: goto label_371248;
        case 0x37124cu: goto label_37124c;
        case 0x371250u: goto label_371250;
        case 0x371254u: goto label_371254;
        case 0x371258u: goto label_371258;
        case 0x37125cu: goto label_37125c;
        case 0x371260u: goto label_371260;
        case 0x371264u: goto label_371264;
        case 0x371268u: goto label_371268;
        case 0x37126cu: goto label_37126c;
        case 0x371270u: goto label_371270;
        case 0x371274u: goto label_371274;
        case 0x371278u: goto label_371278;
        case 0x37127cu: goto label_37127c;
        case 0x371280u: goto label_371280;
        case 0x371284u: goto label_371284;
        case 0x371288u: goto label_371288;
        case 0x37128cu: goto label_37128c;
        case 0x371290u: goto label_371290;
        case 0x371294u: goto label_371294;
        case 0x371298u: goto label_371298;
        case 0x37129cu: goto label_37129c;
        case 0x3712a0u: goto label_3712a0;
        case 0x3712a4u: goto label_3712a4;
        case 0x3712a8u: goto label_3712a8;
        case 0x3712acu: goto label_3712ac;
        case 0x3712b0u: goto label_3712b0;
        case 0x3712b4u: goto label_3712b4;
        case 0x3712b8u: goto label_3712b8;
        case 0x3712bcu: goto label_3712bc;
        case 0x3712c0u: goto label_3712c0;
        case 0x3712c4u: goto label_3712c4;
        case 0x3712c8u: goto label_3712c8;
        case 0x3712ccu: goto label_3712cc;
        case 0x3712d0u: goto label_3712d0;
        case 0x3712d4u: goto label_3712d4;
        case 0x3712d8u: goto label_3712d8;
        case 0x3712dcu: goto label_3712dc;
        case 0x3712e0u: goto label_3712e0;
        case 0x3712e4u: goto label_3712e4;
        case 0x3712e8u: goto label_3712e8;
        case 0x3712ecu: goto label_3712ec;
        case 0x3712f0u: goto label_3712f0;
        case 0x3712f4u: goto label_3712f4;
        case 0x3712f8u: goto label_3712f8;
        case 0x3712fcu: goto label_3712fc;
        case 0x371300u: goto label_371300;
        case 0x371304u: goto label_371304;
        case 0x371308u: goto label_371308;
        case 0x37130cu: goto label_37130c;
        case 0x371310u: goto label_371310;
        case 0x371314u: goto label_371314;
        case 0x371318u: goto label_371318;
        case 0x37131cu: goto label_37131c;
        case 0x371320u: goto label_371320;
        case 0x371324u: goto label_371324;
        case 0x371328u: goto label_371328;
        case 0x37132cu: goto label_37132c;
        case 0x371330u: goto label_371330;
        case 0x371334u: goto label_371334;
        case 0x371338u: goto label_371338;
        case 0x37133cu: goto label_37133c;
        case 0x371340u: goto label_371340;
        case 0x371344u: goto label_371344;
        case 0x371348u: goto label_371348;
        case 0x37134cu: goto label_37134c;
        case 0x371350u: goto label_371350;
        case 0x371354u: goto label_371354;
        case 0x371358u: goto label_371358;
        case 0x37135cu: goto label_37135c;
        case 0x371360u: goto label_371360;
        case 0x371364u: goto label_371364;
        case 0x371368u: goto label_371368;
        case 0x37136cu: goto label_37136c;
        case 0x371370u: goto label_371370;
        case 0x371374u: goto label_371374;
        case 0x371378u: goto label_371378;
        case 0x37137cu: goto label_37137c;
        case 0x371380u: goto label_371380;
        case 0x371384u: goto label_371384;
        case 0x371388u: goto label_371388;
        case 0x37138cu: goto label_37138c;
        case 0x371390u: goto label_371390;
        case 0x371394u: goto label_371394;
        case 0x371398u: goto label_371398;
        case 0x37139cu: goto label_37139c;
        case 0x3713a0u: goto label_3713a0;
        case 0x3713a4u: goto label_3713a4;
        case 0x3713a8u: goto label_3713a8;
        case 0x3713acu: goto label_3713ac;
        case 0x3713b0u: goto label_3713b0;
        case 0x3713b4u: goto label_3713b4;
        case 0x3713b8u: goto label_3713b8;
        case 0x3713bcu: goto label_3713bc;
        case 0x3713c0u: goto label_3713c0;
        case 0x3713c4u: goto label_3713c4;
        case 0x3713c8u: goto label_3713c8;
        case 0x3713ccu: goto label_3713cc;
        case 0x3713d0u: goto label_3713d0;
        case 0x3713d4u: goto label_3713d4;
        case 0x3713d8u: goto label_3713d8;
        case 0x3713dcu: goto label_3713dc;
        case 0x3713e0u: goto label_3713e0;
        case 0x3713e4u: goto label_3713e4;
        case 0x3713e8u: goto label_3713e8;
        case 0x3713ecu: goto label_3713ec;
        case 0x3713f0u: goto label_3713f0;
        case 0x3713f4u: goto label_3713f4;
        case 0x3713f8u: goto label_3713f8;
        case 0x3713fcu: goto label_3713fc;
        case 0x371400u: goto label_371400;
        case 0x371404u: goto label_371404;
        case 0x371408u: goto label_371408;
        case 0x37140cu: goto label_37140c;
        case 0x371410u: goto label_371410;
        case 0x371414u: goto label_371414;
        case 0x371418u: goto label_371418;
        case 0x37141cu: goto label_37141c;
        case 0x371420u: goto label_371420;
        case 0x371424u: goto label_371424;
        case 0x371428u: goto label_371428;
        case 0x37142cu: goto label_37142c;
        case 0x371430u: goto label_371430;
        case 0x371434u: goto label_371434;
        case 0x371438u: goto label_371438;
        case 0x37143cu: goto label_37143c;
        case 0x371440u: goto label_371440;
        case 0x371444u: goto label_371444;
        case 0x371448u: goto label_371448;
        case 0x37144cu: goto label_37144c;
        case 0x371450u: goto label_371450;
        case 0x371454u: goto label_371454;
        case 0x371458u: goto label_371458;
        case 0x37145cu: goto label_37145c;
        case 0x371460u: goto label_371460;
        case 0x371464u: goto label_371464;
        case 0x371468u: goto label_371468;
        case 0x37146cu: goto label_37146c;
        case 0x371470u: goto label_371470;
        case 0x371474u: goto label_371474;
        case 0x371478u: goto label_371478;
        case 0x37147cu: goto label_37147c;
        case 0x371480u: goto label_371480;
        case 0x371484u: goto label_371484;
        case 0x371488u: goto label_371488;
        case 0x37148cu: goto label_37148c;
        case 0x371490u: goto label_371490;
        case 0x371494u: goto label_371494;
        case 0x371498u: goto label_371498;
        case 0x37149cu: goto label_37149c;
        case 0x3714a0u: goto label_3714a0;
        case 0x3714a4u: goto label_3714a4;
        case 0x3714a8u: goto label_3714a8;
        case 0x3714acu: goto label_3714ac;
        case 0x3714b0u: goto label_3714b0;
        case 0x3714b4u: goto label_3714b4;
        case 0x3714b8u: goto label_3714b8;
        case 0x3714bcu: goto label_3714bc;
        case 0x3714c0u: goto label_3714c0;
        case 0x3714c4u: goto label_3714c4;
        case 0x3714c8u: goto label_3714c8;
        case 0x3714ccu: goto label_3714cc;
        case 0x3714d0u: goto label_3714d0;
        case 0x3714d4u: goto label_3714d4;
        case 0x3714d8u: goto label_3714d8;
        case 0x3714dcu: goto label_3714dc;
        case 0x3714e0u: goto label_3714e0;
        case 0x3714e4u: goto label_3714e4;
        case 0x3714e8u: goto label_3714e8;
        case 0x3714ecu: goto label_3714ec;
        case 0x3714f0u: goto label_3714f0;
        case 0x3714f4u: goto label_3714f4;
        case 0x3714f8u: goto label_3714f8;
        case 0x3714fcu: goto label_3714fc;
        case 0x371500u: goto label_371500;
        case 0x371504u: goto label_371504;
        case 0x371508u: goto label_371508;
        case 0x37150cu: goto label_37150c;
        case 0x371510u: goto label_371510;
        case 0x371514u: goto label_371514;
        case 0x371518u: goto label_371518;
        case 0x37151cu: goto label_37151c;
        case 0x371520u: goto label_371520;
        case 0x371524u: goto label_371524;
        case 0x371528u: goto label_371528;
        case 0x37152cu: goto label_37152c;
        case 0x371530u: goto label_371530;
        case 0x371534u: goto label_371534;
        case 0x371538u: goto label_371538;
        case 0x37153cu: goto label_37153c;
        case 0x371540u: goto label_371540;
        case 0x371544u: goto label_371544;
        case 0x371548u: goto label_371548;
        case 0x37154cu: goto label_37154c;
        case 0x371550u: goto label_371550;
        case 0x371554u: goto label_371554;
        case 0x371558u: goto label_371558;
        case 0x37155cu: goto label_37155c;
        case 0x371560u: goto label_371560;
        case 0x371564u: goto label_371564;
        case 0x371568u: goto label_371568;
        case 0x37156cu: goto label_37156c;
        default: break;
    }

    ctx->pc = 0x370f28u;

label_370f28:
    // 0x370f28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x370f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_370f2c:
    // 0x370f2c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x370f2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_370f30:
    // 0x370f30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x370f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_370f34:
    // 0x370f34: 0x3c076672  lui         $a3, 0x6672
    ctx->pc = 0x370f34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26226 << 16));
label_370f38:
    // 0x370f38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x370f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_370f3c:
    // 0x370f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370f40:
    // 0x370f40: 0x34e76e64  ori         $a3, $a3, 0x6E64
    ctx->pc = 0x370f40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)28260);
label_370f44:
    // 0x370f44: 0xc0dbeea  jal         func_36FBA8
label_370f48:
    if (ctx->pc == 0x370F48u) {
        ctx->pc = 0x370F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370F44u;
        // 0x370f48: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370F4Cu;
        goto label_370f4c;
    }
    ctx->pc = 0x370F44u;
    SET_GPR_U32(ctx, 31, 0x370F4Cu);
    ctx->pc = 0x370F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370F44u;
    // 0x370f48: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FBA8u, 0x370F44u, 0x370F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370F4Cu;
label_370f4c:
    // 0x370f4c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x370f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_370f50:
    // 0x370f50: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x370f50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_370f54:
    // 0x370f54: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x370f54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_370f58:
    // 0x370f58: 0x2463be00  addiu       $v1, $v1, -0x4200
    ctx->pc = 0x370f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950400));
label_370f5c:
    // 0x370f5c: 0x2484bdb8  addiu       $a0, $a0, -0x4248
    ctx->pc = 0x370f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950328));
label_370f60:
    // 0x370f60: 0x24a5be70  addiu       $a1, $a1, -0x4190
    ctx->pc = 0x370f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950512));
label_370f64:
    // 0x370f64: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x370f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_370f68:
    // 0x370f68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x370f68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_370f6c:
    // 0x370f6c: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x370f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_370f70:
    // 0x370f70: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x370f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_370f74:
    // 0x370f74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x370f74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370f78:
    // 0x370f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370f7c:
    // 0x370f7c: 0x3e00008  jr          $ra
label_370f80:
    if (ctx->pc == 0x370F80u) {
        ctx->pc = 0x370F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370F7Cu;
        // 0x370f80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370F84u;
        goto label_370f84;
    }
    ctx->pc = 0x370F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370F7Cu;
        // 0x370f80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x370F84u;
label_370f84:
    // 0x370f84: 0x0  nop
    ctx->pc = 0x370f84u;
    // NOP
label_370f88:
    // 0x370f88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x370f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_370f8c:
    // 0x370f8c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x370f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_370f90:
    // 0x370f90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x370f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_370f94:
    // 0x370f94: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x370f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_370f98:
    // 0x370f98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x370f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_370f9c:
    // 0x370f9c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x370f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_370fa0:
    // 0x370fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370fa4:
    // 0x370fa4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x370fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_370fa8:
    // 0x370fa8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x370fa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_370fac:
    // 0x370fac: 0x2442be00  addiu       $v0, $v0, -0x4200
    ctx->pc = 0x370facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950400));
label_370fb0:
    // 0x370fb0: 0x2463bdb8  addiu       $v1, $v1, -0x4248
    ctx->pc = 0x370fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950328));
label_370fb4:
    // 0x370fb4: 0x24c6be70  addiu       $a2, $a2, -0x4190
    ctx->pc = 0x370fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950512));
label_370fb8:
    // 0x370fb8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x370fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_370fbc:
    // 0x370fbc: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x370fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
label_370fc0:
    // 0x370fc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x370fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370fc4:
    // 0x370fc4: 0xc0dbf38  jal         func_36FCE0
label_370fc8:
    if (ctx->pc == 0x370FC8u) {
        ctx->pc = 0x370FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370FC4u;
        // 0x370fc8: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370FCCu;
        goto label_370fcc;
    }
    ctx->pc = 0x370FC4u;
    SET_GPR_U32(ctx, 31, 0x370FCCu);
    ctx->pc = 0x370FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370FC4u;
    // 0x370fc8: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FCE0u, 0x370FC4u, 0x370FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370FCCu;
label_370fcc:
    // 0x370fcc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x370fccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_370fd0:
    // 0x370fd0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_370fd4:
    if (ctx->pc == 0x370FD4u) {
        ctx->pc = 0x370FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370FD0u;
        // 0x370fd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370FD8u;
        goto label_370fd8;
    }
    ctx->pc = 0x370FD0u;
    {
        const bool branch_taken_0x370fd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x370FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370FD0u;
        // 0x370fd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370fd0) {
            ctx->pc = 0x370FE4u;
            goto label_370fe4;
        }
    }
    ctx->pc = 0x370FD8u;
label_370fd8:
    // 0x370fd8: 0xc115cfa  jal         func_4573E8
label_370fdc:
    if (ctx->pc == 0x370FDCu) {
        ctx->pc = 0x370FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370FD8u;
        // 0x370fdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370FE0u;
        goto label_370fe0;
    }
    ctx->pc = 0x370FD8u;
    SET_GPR_U32(ctx, 31, 0x370FE0u);
    ctx->pc = 0x370FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370FD8u;
    // 0x370fdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x370FD8u, 0x370FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370FE0u;
label_370fe0:
    // 0x370fe0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x370fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_370fe4:
    // 0x370fe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x370fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370fe8:
    // 0x370fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370fec:
    // 0x370fec: 0x3e00008  jr          $ra
label_370ff0:
    if (ctx->pc == 0x370FF0u) {
        ctx->pc = 0x370FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370FECu;
        // 0x370ff0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370FF4u;
        goto label_370ff4;
    }
    ctx->pc = 0x370FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370FECu;
        // 0x370ff0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x370FF4u;
label_370ff4:
    // 0x370ff4: 0x0  nop
    ctx->pc = 0x370ff4u;
    // NOP
label_370ff8:
    // 0x370ff8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x370ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_370ffc:
    // 0x370ffc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x370ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_371000:
    // 0x371000: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x371000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_371004:
    // 0x371004: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x371004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371008:
    // 0x371008: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x371008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_37100c:
    // 0x37100c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x37100cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_371010:
    // 0x371010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371014:
    // 0x371014: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x371014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371018:
    // 0x371018: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_37101c:
    if (ctx->pc == 0x37101Cu) {
        ctx->pc = 0x37101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371018u;
        // 0x37101c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371020u;
        goto label_371020;
    }
    ctx->pc = 0x371018u;
    {
        const bool branch_taken_0x371018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371018u;
        // 0x37101c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371018) {
            ctx->pc = 0x371048u;
            goto label_371048;
        }
    }
    ctx->pc = 0x371020u;
label_371020:
    // 0x371020: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_371024:
    if (ctx->pc == 0x371024u) {
        ctx->pc = 0x371024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371020u;
        // 0x371024: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371028u;
        goto label_371028;
    }
    ctx->pc = 0x371020u;
    {
        const bool branch_taken_0x371020 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x371020) {
            ctx->pc = 0x371024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371020u;
            // 0x371024: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37104Cu;
            goto label_37104c;
        }
    }
    ctx->pc = 0x371028u;
label_371028:
    // 0x371028: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x371028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_37102c:
    // 0x37102c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x37102cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371030:
    // 0x371030: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371030u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371034:
    // 0x371034: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371038:
    // 0x371038: 0x60f809  jalr        $v1
label_37103c:
    if (ctx->pc == 0x37103Cu) {
        ctx->pc = 0x37103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371038u;
        // 0x37103c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371040u;
        goto label_371040;
    }
    ctx->pc = 0x371038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371040u);
        ctx->pc = 0x37103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371038u;
        // 0x37103c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371038u, 0x371040u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371040u;
label_371040:
    // 0x371040: 0x1000002b  b           . + 4 + (0x2B << 2)
label_371044:
    if (ctx->pc == 0x371044u) {
        ctx->pc = 0x371044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371040u;
        // 0x371044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371048u;
        goto label_371048;
    }
    ctx->pc = 0x371040u;
    {
        const bool branch_taken_0x371040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371040u;
        // 0x371044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371040) {
            ctx->pc = 0x3710F0u;
            goto label_3710f0;
        }
    }
    ctx->pc = 0x371048u;
label_371048:
    // 0x371048: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x371048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_37104c:
    // 0x37104c: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x37104cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_371050:
    // 0x371050: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x371050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_371054:
    // 0x371054: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x371054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_371058:
    // 0x371058: 0xc117a02  jal         func_45E808
label_37105c:
    if (ctx->pc == 0x37105Cu) {
        ctx->pc = 0x37105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371058u;
        // 0x37105c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371060u;
        goto label_371060;
    }
    ctx->pc = 0x371058u;
    SET_GPR_U32(ctx, 31, 0x371060u);
    ctx->pc = 0x37105Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371058u;
    // 0x37105c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x371058u, 0x371060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371060u;
label_371060:
    // 0x371060: 0xc117170  jal         func_45C5C0
label_371064:
    if (ctx->pc == 0x371064u) {
        ctx->pc = 0x371064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371060u;
        // 0x371064: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371068u;
        goto label_371068;
    }
    ctx->pc = 0x371060u;
    SET_GPR_U32(ctx, 31, 0x371068u);
    ctx->pc = 0x371064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371060u;
    // 0x371064: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x371060u, 0x371068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371068u;
label_371068:
    // 0x371068: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x371068u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37106c:
    // 0x37106c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x37106cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_371070:
    // 0x371070: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x371070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_371074:
    // 0x371074: 0xc115ce6  jal         func_457398
label_371078:
    if (ctx->pc == 0x371078u) {
        ctx->pc = 0x371078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371074u;
        // 0x371078: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37107Cu;
        goto label_37107c;
    }
    ctx->pc = 0x371074u;
    SET_GPR_U32(ctx, 31, 0x37107Cu);
    ctx->pc = 0x371078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371074u;
    // 0x371078: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x371074u, 0x37107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37107Cu;
label_37107c:
    // 0x37107c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x37107cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_371080:
    // 0x371080: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x371080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371084:
    // 0x371084: 0xc0dc1b2  jal         func_3706C8
label_371088:
    if (ctx->pc == 0x371088u) {
        ctx->pc = 0x371088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371084u;
        // 0x371088: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37108Cu;
        goto label_37108c;
    }
    ctx->pc = 0x371084u;
    SET_GPR_U32(ctx, 31, 0x37108Cu);
    ctx->pc = 0x371088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371084u;
    // 0x371088: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3706C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3706C8u, 0x371084u, 0x37108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37108Cu;
label_37108c:
    // 0x37108c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37108cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371090:
    // 0x371090: 0xc117a4c  jal         func_45E930
label_371094:
    if (ctx->pc == 0x371094u) {
        ctx->pc = 0x371094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371090u;
        // 0x371094: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371098u;
        goto label_371098;
    }
    ctx->pc = 0x371090u;
    SET_GPR_U32(ctx, 31, 0x371098u);
    ctx->pc = 0x371094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371090u;
    // 0x371094: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x371090u, 0x371098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371098u;
label_371098:
    // 0x371098: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x371098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_37109c:
    // 0x37109c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x37109cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3710a0:
    // 0x3710a0: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3710a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3710a4:
    // 0x3710a4: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x3710a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_3710a8:
    // 0x3710a8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3710a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3710ac:
    // 0x3710ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3710acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3710b0:
    // 0x3710b0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3710b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3710b4:
    // 0x3710b4: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3710b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3710b8:
    // 0x3710b8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3710b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3710bc:
    // 0x3710bc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3710bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3710c0:
    // 0x3710c0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3710c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3710c4:
    // 0x3710c4: 0x40f809  jalr        $v0
label_3710c8:
    if (ctx->pc == 0x3710C8u) {
        ctx->pc = 0x3710C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3710C4u;
        // 0x3710c8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3710CCu;
        goto label_3710cc;
    }
    ctx->pc = 0x3710C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3710CCu);
        ctx->pc = 0x3710C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3710C4u;
        // 0x3710c8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3710C4u, 0x3710CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3710CCu;
label_3710cc:
    // 0x3710cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3710ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3710d0:
    // 0x3710d0: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x3710d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3710d4:
    // 0x3710d4: 0xc115d5a  jal         func_457568
label_3710d8:
    if (ctx->pc == 0x3710D8u) {
        ctx->pc = 0x3710D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3710D4u;
        // 0x3710d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3710DCu;
        goto label_3710dc;
    }
    ctx->pc = 0x3710D4u;
    SET_GPR_U32(ctx, 31, 0x3710DCu);
    ctx->pc = 0x3710D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3710D4u;
    // 0x3710d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3710D4u, 0x3710DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3710DCu;
label_3710dc:
    // 0x3710dc: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3710dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3710e0:
    // 0x3710e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3710e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3710e4:
    // 0x3710e4: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x3710e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_3710e8:
    // 0x3710e8: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x3710e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_3710ec:
    // 0x3710ec: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x3710ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_3710f0:
    // 0x3710f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3710f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3710f4:
    // 0x3710f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3710f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3710f8:
    // 0x3710f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3710f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3710fc:
    // 0x3710fc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3710fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371100:
    // 0x371100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371104:
    // 0x371104: 0x3e00008  jr          $ra
label_371108:
    if (ctx->pc == 0x371108u) {
        ctx->pc = 0x371108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371104u;
        // 0x371108: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37110Cu;
        goto label_37110c;
    }
    ctx->pc = 0x371104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371104u;
        // 0x371108: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37110Cu;
label_37110c:
    // 0x37110c: 0x0  nop
    ctx->pc = 0x37110cu;
    // NOP
label_371110:
    // 0x371110: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x371110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_371114:
    // 0x371114: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x371114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_371118:
    // 0x371118: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x371118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_37111c:
    // 0x37111c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37111cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371120:
    // 0x371120: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x371120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_371124:
    // 0x371124: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x371124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_371128:
    // 0x371128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37112c:
    // 0x37112c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x37112cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371130:
    // 0x371130: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_371134:
    if (ctx->pc == 0x371134u) {
        ctx->pc = 0x371134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371130u;
        // 0x371134: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371138u;
        goto label_371138;
    }
    ctx->pc = 0x371130u;
    {
        const bool branch_taken_0x371130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x371134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371130u;
        // 0x371134: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371130) {
            ctx->pc = 0x371160u;
            goto label_371160;
        }
    }
    ctx->pc = 0x371138u;
label_371138:
    // 0x371138: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_37113c:
    if (ctx->pc == 0x37113Cu) {
        ctx->pc = 0x37113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371138u;
        // 0x37113c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371140u;
        goto label_371140;
    }
    ctx->pc = 0x371138u;
    {
        const bool branch_taken_0x371138 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x371138) {
            ctx->pc = 0x37113Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371138u;
            // 0x37113c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371164u;
            goto label_371164;
        }
    }
    ctx->pc = 0x371140u;
label_371140:
    // 0x371140: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x371140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_371144:
    // 0x371144: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x371144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371148:
    // 0x371148: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371148u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37114c:
    // 0x37114c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37114cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371150:
    // 0x371150: 0x60f809  jalr        $v1
label_371154:
    if (ctx->pc == 0x371154u) {
        ctx->pc = 0x371154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371150u;
        // 0x371154: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371158u;
        goto label_371158;
    }
    ctx->pc = 0x371150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371158u);
        ctx->pc = 0x371154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371150u;
        // 0x371154: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371150u, 0x371158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371158u;
label_371158:
    // 0x371158: 0x1000002b  b           . + 4 + (0x2B << 2)
label_37115c:
    if (ctx->pc == 0x37115Cu) {
        ctx->pc = 0x37115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371158u;
        // 0x37115c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371160u;
        goto label_371160;
    }
    ctx->pc = 0x371158u;
    {
        const bool branch_taken_0x371158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371158u;
        // 0x37115c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371158) {
            ctx->pc = 0x371208u;
            goto label_371208;
        }
    }
    ctx->pc = 0x371160u;
label_371160:
    // 0x371160: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x371160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_371164:
    // 0x371164: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x371164u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_371168:
    // 0x371168: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x371168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_37116c:
    // 0x37116c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x37116cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_371170:
    // 0x371170: 0xc117a02  jal         func_45E808
label_371174:
    if (ctx->pc == 0x371174u) {
        ctx->pc = 0x371174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371170u;
        // 0x371174: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371178u;
        goto label_371178;
    }
    ctx->pc = 0x371170u;
    SET_GPR_U32(ctx, 31, 0x371178u);
    ctx->pc = 0x371174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371170u;
    // 0x371174: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x371170u, 0x371178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371178u;
label_371178:
    // 0x371178: 0xc117170  jal         func_45C5C0
label_37117c:
    if (ctx->pc == 0x37117Cu) {
        ctx->pc = 0x37117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371178u;
        // 0x37117c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371180u;
        goto label_371180;
    }
    ctx->pc = 0x371178u;
    SET_GPR_U32(ctx, 31, 0x371180u);
    ctx->pc = 0x37117Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371178u;
    // 0x37117c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x371178u, 0x371180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371180u;
label_371180:
    // 0x371180: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x371180u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371184:
    // 0x371184: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x371184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_371188:
    // 0x371188: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x371188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37118c:
    // 0x37118c: 0xc115ce6  jal         func_457398
label_371190:
    if (ctx->pc == 0x371190u) {
        ctx->pc = 0x371190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37118Cu;
        // 0x371190: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371194u;
        goto label_371194;
    }
    ctx->pc = 0x37118Cu;
    SET_GPR_U32(ctx, 31, 0x371194u);
    ctx->pc = 0x371190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37118Cu;
    // 0x371190: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37118Cu, 0x371194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371194u;
label_371194:
    // 0x371194: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x371194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_371198:
    // 0x371198: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x371198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37119c:
    // 0x37119c: 0xc0dc248  jal         func_370920
label_3711a0:
    if (ctx->pc == 0x3711A0u) {
        ctx->pc = 0x3711A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37119Cu;
        // 0x3711a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3711A4u;
        goto label_3711a4;
    }
    ctx->pc = 0x37119Cu;
    SET_GPR_U32(ctx, 31, 0x3711A4u);
    ctx->pc = 0x3711A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37119Cu;
    // 0x3711a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x370920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x370920u, 0x37119Cu, 0x3711A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3711A4u;
label_3711a4:
    // 0x3711a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3711a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3711a8:
    // 0x3711a8: 0xc117a4c  jal         func_45E930
label_3711ac:
    if (ctx->pc == 0x3711ACu) {
        ctx->pc = 0x3711ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3711A8u;
        // 0x3711ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3711B0u;
        goto label_3711b0;
    }
    ctx->pc = 0x3711A8u;
    SET_GPR_U32(ctx, 31, 0x3711B0u);
    ctx->pc = 0x3711ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3711A8u;
    // 0x3711ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3711A8u, 0x3711B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3711B0u;
label_3711b0:
    // 0x3711b0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3711b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3711b4:
    // 0x3711b4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3711b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3711b8:
    // 0x3711b8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3711b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3711bc:
    // 0x3711bc: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x3711bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_3711c0:
    // 0x3711c0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3711c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3711c4:
    // 0x3711c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3711c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3711c8:
    // 0x3711c8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3711c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3711cc:
    // 0x3711cc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3711ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3711d0:
    // 0x3711d0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3711d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3711d4:
    // 0x3711d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3711d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3711d8:
    // 0x3711d8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3711d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3711dc:
    // 0x3711dc: 0x40f809  jalr        $v0
label_3711e0:
    if (ctx->pc == 0x3711E0u) {
        ctx->pc = 0x3711E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3711DCu;
        // 0x3711e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3711E4u;
        goto label_3711e4;
    }
    ctx->pc = 0x3711DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3711E4u);
        ctx->pc = 0x3711E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3711DCu;
        // 0x3711e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3711DCu, 0x3711E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3711E4u;
label_3711e4:
    // 0x3711e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3711e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3711e8:
    // 0x3711e8: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x3711e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3711ec:
    // 0x3711ec: 0xc115d5a  jal         func_457568
label_3711f0:
    if (ctx->pc == 0x3711F0u) {
        ctx->pc = 0x3711F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3711ECu;
        // 0x3711f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3711F4u;
        goto label_3711f4;
    }
    ctx->pc = 0x3711ECu;
    SET_GPR_U32(ctx, 31, 0x3711F4u);
    ctx->pc = 0x3711F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3711ECu;
    // 0x3711f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3711ECu, 0x3711F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3711F4u;
label_3711f4:
    // 0x3711f4: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3711f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3711f8:
    // 0x3711f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3711f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3711fc:
    // 0x3711fc: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x3711fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_371200:
    // 0x371200: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x371200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_371204:
    // 0x371204: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x371204u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_371208:
    // 0x371208: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x371208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37120c:
    // 0x37120c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x37120cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_371210:
    // 0x371210: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x371210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_371214:
    // 0x371214: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x371214u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371218:
    // 0x371218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37121c:
    // 0x37121c: 0x3e00008  jr          $ra
label_371220:
    if (ctx->pc == 0x371220u) {
        ctx->pc = 0x371220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37121Cu;
        // 0x371220: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371224u;
        goto label_371224;
    }
    ctx->pc = 0x37121Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37121Cu;
        // 0x371220: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37121Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x371224u;
label_371224:
    // 0x371224: 0x0  nop
    ctx->pc = 0x371224u;
    // NOP
label_371228:
    // 0x371228: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x371228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_37122c:
    // 0x37122c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x37122cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_371230:
    // 0x371230: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x371230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_371234:
    // 0x371234: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x371234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371238:
    // 0x371238: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x371238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_37123c:
    // 0x37123c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x37123cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_371240:
    // 0x371240: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371244:
    // 0x371244: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x371244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371248:
    // 0x371248: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_37124c:
    if (ctx->pc == 0x37124Cu) {
        ctx->pc = 0x37124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371248u;
        // 0x37124c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371250u;
        goto label_371250;
    }
    ctx->pc = 0x371248u;
    {
        const bool branch_taken_0x371248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371248u;
        // 0x37124c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371248) {
            ctx->pc = 0x371278u;
            goto label_371278;
        }
    }
    ctx->pc = 0x371250u;
label_371250:
    // 0x371250: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_371254:
    if (ctx->pc == 0x371254u) {
        ctx->pc = 0x371254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371250u;
        // 0x371254: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371258u;
        goto label_371258;
    }
    ctx->pc = 0x371250u;
    {
        const bool branch_taken_0x371250 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x371250) {
            ctx->pc = 0x371254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371250u;
            // 0x371254: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37127Cu;
            goto label_37127c;
        }
    }
    ctx->pc = 0x371258u;
label_371258:
    // 0x371258: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x371258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_37125c:
    // 0x37125c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x37125cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371260:
    // 0x371260: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371264:
    // 0x371264: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371268:
    // 0x371268: 0x60f809  jalr        $v1
label_37126c:
    if (ctx->pc == 0x37126Cu) {
        ctx->pc = 0x37126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371268u;
        // 0x37126c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371270u;
        goto label_371270;
    }
    ctx->pc = 0x371268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371270u);
        ctx->pc = 0x37126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371268u;
        // 0x37126c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371268u, 0x371270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371270u;
label_371270:
    // 0x371270: 0x1000002b  b           . + 4 + (0x2B << 2)
label_371274:
    if (ctx->pc == 0x371274u) {
        ctx->pc = 0x371274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371270u;
        // 0x371274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371278u;
        goto label_371278;
    }
    ctx->pc = 0x371270u;
    {
        const bool branch_taken_0x371270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371270u;
        // 0x371274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371270) {
            ctx->pc = 0x371320u;
            goto label_371320;
        }
    }
    ctx->pc = 0x371278u;
label_371278:
    // 0x371278: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x371278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_37127c:
    // 0x37127c: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x37127cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_371280:
    // 0x371280: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x371280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_371284:
    // 0x371284: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x371284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_371288:
    // 0x371288: 0xc117a02  jal         func_45E808
label_37128c:
    if (ctx->pc == 0x37128Cu) {
        ctx->pc = 0x37128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371288u;
        // 0x37128c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371290u;
        goto label_371290;
    }
    ctx->pc = 0x371288u;
    SET_GPR_U32(ctx, 31, 0x371290u);
    ctx->pc = 0x37128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371288u;
    // 0x37128c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x371288u, 0x371290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371290u;
label_371290:
    // 0x371290: 0xc117170  jal         func_45C5C0
label_371294:
    if (ctx->pc == 0x371294u) {
        ctx->pc = 0x371294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371290u;
        // 0x371294: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371298u;
        goto label_371298;
    }
    ctx->pc = 0x371290u;
    SET_GPR_U32(ctx, 31, 0x371298u);
    ctx->pc = 0x371294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371290u;
    // 0x371294: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x371290u, 0x371298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371298u;
label_371298:
    // 0x371298: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x371298u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37129c:
    // 0x37129c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x37129cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3712a0:
    // 0x3712a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3712a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3712a4:
    // 0x3712a4: 0xc115ce6  jal         func_457398
label_3712a8:
    if (ctx->pc == 0x3712A8u) {
        ctx->pc = 0x3712A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3712A4u;
        // 0x3712a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3712ACu;
        goto label_3712ac;
    }
    ctx->pc = 0x3712A4u;
    SET_GPR_U32(ctx, 31, 0x3712ACu);
    ctx->pc = 0x3712A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3712A4u;
    // 0x3712a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3712A4u, 0x3712ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3712ACu;
label_3712ac:
    // 0x3712ac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3712acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3712b0:
    // 0x3712b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3712b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3712b4:
    // 0x3712b4: 0xc0dc2c0  jal         func_370B00
label_3712b8:
    if (ctx->pc == 0x3712B8u) {
        ctx->pc = 0x3712B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3712B4u;
        // 0x3712b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3712BCu;
        goto label_3712bc;
    }
    ctx->pc = 0x3712B4u;
    SET_GPR_U32(ctx, 31, 0x3712BCu);
    ctx->pc = 0x3712B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3712B4u;
    // 0x3712b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x370B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x370B00u, 0x3712B4u, 0x3712BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3712BCu;
label_3712bc:
    // 0x3712bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3712bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3712c0:
    // 0x3712c0: 0xc117a4c  jal         func_45E930
label_3712c4:
    if (ctx->pc == 0x3712C4u) {
        ctx->pc = 0x3712C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3712C0u;
        // 0x3712c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3712C8u;
        goto label_3712c8;
    }
    ctx->pc = 0x3712C0u;
    SET_GPR_U32(ctx, 31, 0x3712C8u);
    ctx->pc = 0x3712C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3712C0u;
    // 0x3712c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3712C0u, 0x3712C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3712C8u;
label_3712c8:
    // 0x3712c8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3712c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3712cc:
    // 0x3712cc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3712ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3712d0:
    // 0x3712d0: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3712d0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3712d4:
    // 0x3712d4: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x3712d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_3712d8:
    // 0x3712d8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3712d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3712dc:
    // 0x3712dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3712dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3712e0:
    // 0x3712e0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3712e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3712e4:
    // 0x3712e4: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3712e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3712e8:
    // 0x3712e8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3712e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3712ec:
    // 0x3712ec: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3712ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3712f0:
    // 0x3712f0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3712f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3712f4:
    // 0x3712f4: 0x40f809  jalr        $v0
label_3712f8:
    if (ctx->pc == 0x3712F8u) {
        ctx->pc = 0x3712F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3712F4u;
        // 0x3712f8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3712FCu;
        goto label_3712fc;
    }
    ctx->pc = 0x3712F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3712FCu);
        ctx->pc = 0x3712F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3712F4u;
        // 0x3712f8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3712F4u, 0x3712FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3712FCu;
label_3712fc:
    // 0x3712fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3712fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371300:
    // 0x371300: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x371300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371304:
    // 0x371304: 0xc115d5a  jal         func_457568
label_371308:
    if (ctx->pc == 0x371308u) {
        ctx->pc = 0x371308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371304u;
        // 0x371308: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37130Cu;
        goto label_37130c;
    }
    ctx->pc = 0x371304u;
    SET_GPR_U32(ctx, 31, 0x37130Cu);
    ctx->pc = 0x371308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371304u;
    // 0x371308: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x371304u, 0x37130Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37130Cu;
label_37130c:
    // 0x37130c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x37130cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_371310:
    // 0x371310: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x371310u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371314:
    // 0x371314: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x371314u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_371318:
    // 0x371318: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x371318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_37131c:
    // 0x37131c: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x37131cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_371320:
    // 0x371320: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x371320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_371324:
    // 0x371324: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x371324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_371328:
    // 0x371328: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x371328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37132c:
    // 0x37132c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x37132cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371330:
    // 0x371330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371334:
    // 0x371334: 0x3e00008  jr          $ra
label_371338:
    if (ctx->pc == 0x371338u) {
        ctx->pc = 0x371338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371334u;
        // 0x371338: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37133Cu;
        goto label_37133c;
    }
    ctx->pc = 0x371334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371334u;
        // 0x371338: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37133Cu;
label_37133c:
    // 0x37133c: 0x0  nop
    ctx->pc = 0x37133cu;
    // NOP
label_371340:
    // 0x371340: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x371340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_371344:
    // 0x371344: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x371344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_371348:
    // 0x371348: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x371348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_37134c:
    // 0x37134c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37134cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371350:
    // 0x371350: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x371350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_371354:
    // 0x371354: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x371354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_371358:
    // 0x371358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37135c:
    // 0x37135c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x37135cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371360:
    // 0x371360: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_371364:
    if (ctx->pc == 0x371364u) {
        ctx->pc = 0x371364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371360u;
        // 0x371364: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371368u;
        goto label_371368;
    }
    ctx->pc = 0x371360u;
    {
        const bool branch_taken_0x371360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x371364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371360u;
        // 0x371364: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371360) {
            ctx->pc = 0x371390u;
            goto label_371390;
        }
    }
    ctx->pc = 0x371368u;
label_371368:
    // 0x371368: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_37136c:
    if (ctx->pc == 0x37136Cu) {
        ctx->pc = 0x37136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371368u;
        // 0x37136c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371370u;
        goto label_371370;
    }
    ctx->pc = 0x371368u;
    {
        const bool branch_taken_0x371368 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x371368) {
            ctx->pc = 0x37136Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371368u;
            // 0x37136c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371394u;
            goto label_371394;
        }
    }
    ctx->pc = 0x371370u;
label_371370:
    // 0x371370: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x371370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_371374:
    // 0x371374: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x371374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371378:
    // 0x371378: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37137c:
    // 0x37137c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37137cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371380:
    // 0x371380: 0x60f809  jalr        $v1
label_371384:
    if (ctx->pc == 0x371384u) {
        ctx->pc = 0x371384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371380u;
        // 0x371384: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371388u;
        goto label_371388;
    }
    ctx->pc = 0x371380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371388u);
        ctx->pc = 0x371384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371380u;
        // 0x371384: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371380u, 0x371388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371388u;
label_371388:
    // 0x371388: 0x1000002b  b           . + 4 + (0x2B << 2)
label_37138c:
    if (ctx->pc == 0x37138Cu) {
        ctx->pc = 0x37138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371388u;
        // 0x37138c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371390u;
        goto label_371390;
    }
    ctx->pc = 0x371388u;
    {
        const bool branch_taken_0x371388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371388u;
        // 0x37138c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371388) {
            ctx->pc = 0x371438u;
            goto label_371438;
        }
    }
    ctx->pc = 0x371390u;
label_371390:
    // 0x371390: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x371390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_371394:
    // 0x371394: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x371394u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_371398:
    // 0x371398: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x371398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_37139c:
    // 0x37139c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x37139cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_3713a0:
    // 0x3713a0: 0xc117a02  jal         func_45E808
label_3713a4:
    if (ctx->pc == 0x3713A4u) {
        ctx->pc = 0x3713A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3713A0u;
        // 0x3713a4: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3713A8u;
        goto label_3713a8;
    }
    ctx->pc = 0x3713A0u;
    SET_GPR_U32(ctx, 31, 0x3713A8u);
    ctx->pc = 0x3713A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3713A0u;
    // 0x3713a4: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3713A0u, 0x3713A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3713A8u;
label_3713a8:
    // 0x3713a8: 0xc117170  jal         func_45C5C0
label_3713ac:
    if (ctx->pc == 0x3713ACu) {
        ctx->pc = 0x3713ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3713A8u;
        // 0x3713ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3713B0u;
        goto label_3713b0;
    }
    ctx->pc = 0x3713A8u;
    SET_GPR_U32(ctx, 31, 0x3713B0u);
    ctx->pc = 0x3713ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3713A8u;
    // 0x3713ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3713A8u, 0x3713B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3713B0u;
label_3713b0:
    // 0x3713b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3713b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3713b4:
    // 0x3713b4: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3713b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3713b8:
    // 0x3713b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3713b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3713bc:
    // 0x3713bc: 0xc115ce6  jal         func_457398
label_3713c0:
    if (ctx->pc == 0x3713C0u) {
        ctx->pc = 0x3713C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3713BCu;
        // 0x3713c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3713C4u;
        goto label_3713c4;
    }
    ctx->pc = 0x3713BCu;
    SET_GPR_U32(ctx, 31, 0x3713C4u);
    ctx->pc = 0x3713C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3713BCu;
    // 0x3713c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3713BCu, 0x3713C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3713C4u;
label_3713c4:
    // 0x3713c4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3713c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3713c8:
    // 0x3713c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3713c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3713cc:
    // 0x3713cc: 0xc0dc310  jal         func_370C40
label_3713d0:
    if (ctx->pc == 0x3713D0u) {
        ctx->pc = 0x3713D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3713CCu;
        // 0x3713d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3713D4u;
        goto label_3713d4;
    }
    ctx->pc = 0x3713CCu;
    SET_GPR_U32(ctx, 31, 0x3713D4u);
    ctx->pc = 0x3713D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3713CCu;
    // 0x3713d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x370C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x370C40u, 0x3713CCu, 0x3713D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3713D4u;
label_3713d4:
    // 0x3713d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3713d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3713d8:
    // 0x3713d8: 0xc117a4c  jal         func_45E930
label_3713dc:
    if (ctx->pc == 0x3713DCu) {
        ctx->pc = 0x3713DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3713D8u;
        // 0x3713dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3713E0u;
        goto label_3713e0;
    }
    ctx->pc = 0x3713D8u;
    SET_GPR_U32(ctx, 31, 0x3713E0u);
    ctx->pc = 0x3713DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3713D8u;
    // 0x3713dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3713D8u, 0x3713E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3713E0u;
label_3713e0:
    // 0x3713e0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3713e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3713e4:
    // 0x3713e4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3713e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3713e8:
    // 0x3713e8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3713e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3713ec:
    // 0x3713ec: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x3713ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_3713f0:
    // 0x3713f0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3713f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3713f4:
    // 0x3713f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3713f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3713f8:
    // 0x3713f8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3713f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3713fc:
    // 0x3713fc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3713fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371400:
    // 0x371400: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x371400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_371404:
    // 0x371404: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x371404u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_371408:
    // 0x371408: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x371408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37140c:
    // 0x37140c: 0x40f809  jalr        $v0
label_371410:
    if (ctx->pc == 0x371410u) {
        ctx->pc = 0x371410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37140Cu;
        // 0x371410: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371414u;
        goto label_371414;
    }
    ctx->pc = 0x37140Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x371414u);
        ctx->pc = 0x371410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37140Cu;
        // 0x371410: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37140Cu, 0x371414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371414u;
label_371414:
    // 0x371414: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x371414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371418:
    // 0x371418: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x371418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_37141c:
    // 0x37141c: 0xc115d5a  jal         func_457568
label_371420:
    if (ctx->pc == 0x371420u) {
        ctx->pc = 0x371420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37141Cu;
        // 0x371420: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371424u;
        goto label_371424;
    }
    ctx->pc = 0x37141Cu;
    SET_GPR_U32(ctx, 31, 0x371424u);
    ctx->pc = 0x371420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37141Cu;
    // 0x371420: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37141Cu, 0x371424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371424u;
label_371424:
    // 0x371424: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x371424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_371428:
    // 0x371428: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x371428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37142c:
    // 0x37142c: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x37142cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_371430:
    // 0x371430: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x371430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_371434:
    // 0x371434: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x371434u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_371438:
    // 0x371438: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x371438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37143c:
    // 0x37143c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x37143cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_371440:
    // 0x371440: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x371440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_371444:
    // 0x371444: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x371444u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371448:
    // 0x371448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37144c:
    // 0x37144c: 0x3e00008  jr          $ra
label_371450:
    if (ctx->pc == 0x371450u) {
        ctx->pc = 0x371450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37144Cu;
        // 0x371450: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371454u;
        goto label_371454;
    }
    ctx->pc = 0x37144Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37144Cu;
        // 0x371450: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37144Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x371454u;
label_371454:
    // 0x371454: 0x0  nop
    ctx->pc = 0x371454u;
    // NOP
label_371458:
    // 0x371458: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x371458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_37145c:
    // 0x37145c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x37145cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_371460:
    // 0x371460: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x371460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_371464:
    // 0x371464: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x371464u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371468:
    // 0x371468: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x371468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_37146c:
    // 0x37146c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x37146cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_371470:
    // 0x371470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371474:
    // 0x371474: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x371474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371478:
    // 0x371478: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_37147c:
    if (ctx->pc == 0x37147Cu) {
        ctx->pc = 0x37147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371478u;
        // 0x37147c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371480u;
        goto label_371480;
    }
    ctx->pc = 0x371478u;
    {
        const bool branch_taken_0x371478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371478u;
        // 0x37147c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371478) {
            ctx->pc = 0x3714A8u;
            goto label_3714a8;
        }
    }
    ctx->pc = 0x371480u;
label_371480:
    // 0x371480: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_371484:
    if (ctx->pc == 0x371484u) {
        ctx->pc = 0x371484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371480u;
        // 0x371484: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371488u;
        goto label_371488;
    }
    ctx->pc = 0x371480u;
    {
        const bool branch_taken_0x371480 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x371480) {
            ctx->pc = 0x371484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371480u;
            // 0x371484: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3714ACu;
            goto label_3714ac;
        }
    }
    ctx->pc = 0x371488u;
label_371488:
    // 0x371488: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x371488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_37148c:
    // 0x37148c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x37148cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371490:
    // 0x371490: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371494:
    // 0x371494: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371498:
    // 0x371498: 0x60f809  jalr        $v1
label_37149c:
    if (ctx->pc == 0x37149Cu) {
        ctx->pc = 0x37149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371498u;
        // 0x37149c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714A0u;
        goto label_3714a0;
    }
    ctx->pc = 0x371498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3714A0u);
        ctx->pc = 0x37149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371498u;
        // 0x37149c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371498u, 0x3714A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3714A0u;
label_3714a0:
    // 0x3714a0: 0x1000002b  b           . + 4 + (0x2B << 2)
label_3714a4:
    if (ctx->pc == 0x3714A4u) {
        ctx->pc = 0x3714A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714A0u;
        // 0x3714a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714A8u;
        goto label_3714a8;
    }
    ctx->pc = 0x3714A0u;
    {
        const bool branch_taken_0x3714a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3714A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714A0u;
        // 0x3714a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3714a0) {
            ctx->pc = 0x371550u;
            goto label_371550;
        }
    }
    ctx->pc = 0x3714A8u;
label_3714a8:
    // 0x3714a8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3714a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3714ac:
    // 0x3714ac: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x3714acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_3714b0:
    // 0x3714b0: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x3714b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_3714b4:
    // 0x3714b4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3714b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_3714b8:
    // 0x3714b8: 0xc117a02  jal         func_45E808
label_3714bc:
    if (ctx->pc == 0x3714BCu) {
        ctx->pc = 0x3714BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714B8u;
        // 0x3714bc: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714C0u;
        goto label_3714c0;
    }
    ctx->pc = 0x3714B8u;
    SET_GPR_U32(ctx, 31, 0x3714C0u);
    ctx->pc = 0x3714BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3714B8u;
    // 0x3714bc: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3714B8u, 0x3714C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3714C0u;
label_3714c0:
    // 0x3714c0: 0xc117170  jal         func_45C5C0
label_3714c4:
    if (ctx->pc == 0x3714C4u) {
        ctx->pc = 0x3714C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714C0u;
        // 0x3714c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714C8u;
        goto label_3714c8;
    }
    ctx->pc = 0x3714C0u;
    SET_GPR_U32(ctx, 31, 0x3714C8u);
    ctx->pc = 0x3714C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3714C0u;
    // 0x3714c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3714C0u, 0x3714C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3714C8u;
label_3714c8:
    // 0x3714c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3714c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3714cc:
    // 0x3714cc: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3714ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3714d0:
    // 0x3714d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3714d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3714d4:
    // 0x3714d4: 0xc115ce6  jal         func_457398
label_3714d8:
    if (ctx->pc == 0x3714D8u) {
        ctx->pc = 0x3714D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714D4u;
        // 0x3714d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714DCu;
        goto label_3714dc;
    }
    ctx->pc = 0x3714D4u;
    SET_GPR_U32(ctx, 31, 0x3714DCu);
    ctx->pc = 0x3714D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3714D4u;
    // 0x3714d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3714D4u, 0x3714DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3714DCu;
label_3714dc:
    // 0x3714dc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3714dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3714e0:
    // 0x3714e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3714e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3714e4:
    // 0x3714e4: 0xc0dc360  jal         func_370D80
label_3714e8:
    if (ctx->pc == 0x3714E8u) {
        ctx->pc = 0x3714E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714E4u;
        // 0x3714e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714ECu;
        goto label_3714ec;
    }
    ctx->pc = 0x3714E4u;
    SET_GPR_U32(ctx, 31, 0x3714ECu);
    ctx->pc = 0x3714E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3714E4u;
    // 0x3714e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x370D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x370D80u, 0x3714E4u, 0x3714ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3714ECu;
label_3714ec:
    // 0x3714ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3714ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3714f0:
    // 0x3714f0: 0xc117a4c  jal         func_45E930
label_3714f4:
    if (ctx->pc == 0x3714F4u) {
        ctx->pc = 0x3714F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714F0u;
        // 0x3714f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714F8u;
        goto label_3714f8;
    }
    ctx->pc = 0x3714F0u;
    SET_GPR_U32(ctx, 31, 0x3714F8u);
    ctx->pc = 0x3714F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3714F0u;
    // 0x3714f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3714F0u, 0x3714F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3714F8u;
label_3714f8:
    // 0x3714f8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3714f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3714fc:
    // 0x3714fc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3714fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_371500:
    // 0x371500: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x371500u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_371504:
    // 0x371504: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x371504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_371508:
    // 0x371508: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x371508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_37150c:
    // 0x37150c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37150cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_371510:
    // 0x371510: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x371510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_371514:
    // 0x371514: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x371514u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371518:
    // 0x371518: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x371518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_37151c:
    // 0x37151c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37151cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_371520:
    // 0x371520: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x371520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_371524:
    // 0x371524: 0x40f809  jalr        $v0
label_371528:
    if (ctx->pc == 0x371528u) {
        ctx->pc = 0x371528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371524u;
        // 0x371528: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37152Cu;
        goto label_37152c;
    }
    ctx->pc = 0x371524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37152Cu);
        ctx->pc = 0x371528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371524u;
        // 0x371528: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371524u, 0x37152Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37152Cu;
label_37152c:
    // 0x37152c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37152cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371530:
    // 0x371530: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x371530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371534:
    // 0x371534: 0xc115d5a  jal         func_457568
label_371538:
    if (ctx->pc == 0x371538u) {
        ctx->pc = 0x371538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371534u;
        // 0x371538: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37153Cu;
        goto label_37153c;
    }
    ctx->pc = 0x371534u;
    SET_GPR_U32(ctx, 31, 0x37153Cu);
    ctx->pc = 0x371538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371534u;
    // 0x371538: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x371534u, 0x37153Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37153Cu;
label_37153c:
    // 0x37153c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x37153cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_371540:
    // 0x371540: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x371540u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371544:
    // 0x371544: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x371544u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_371548:
    // 0x371548: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x371548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_37154c:
    // 0x37154c: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x37154cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_371550:
    // 0x371550: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x371550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_371554:
    // 0x371554: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x371554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_371558:
    // 0x371558: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x371558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37155c:
    // 0x37155c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x37155cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371560:
    // 0x371560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371564:
    // 0x371564: 0x3e00008  jr          $ra
label_371568:
    if (ctx->pc == 0x371568u) {
        ctx->pc = 0x371568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371564u;
        // 0x371568: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37156Cu;
        goto label_37156c;
    }
    ctx->pc = 0x371564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371564u;
        // 0x371568: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37156Cu;
label_37156c:
    // 0x37156c: 0x0  nop
    ctx->pc = 0x37156cu;
    // NOP
}
