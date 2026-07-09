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

// Function: FUN_001cd130
// Address: 0x1cd130 - 0x1cd6a0
void FUN_001cd130_0x1cd130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cd130_0x1cd130");
#endif

    switch (ctx->pc) {
        case 0x1cd130u: goto label_1cd130;
        case 0x1cd134u: goto label_1cd134;
        case 0x1cd138u: goto label_1cd138;
        case 0x1cd13cu: goto label_1cd13c;
        case 0x1cd140u: goto label_1cd140;
        case 0x1cd144u: goto label_1cd144;
        case 0x1cd148u: goto label_1cd148;
        case 0x1cd14cu: goto label_1cd14c;
        case 0x1cd150u: goto label_1cd150;
        case 0x1cd154u: goto label_1cd154;
        case 0x1cd158u: goto label_1cd158;
        case 0x1cd15cu: goto label_1cd15c;
        case 0x1cd160u: goto label_1cd160;
        case 0x1cd164u: goto label_1cd164;
        case 0x1cd168u: goto label_1cd168;
        case 0x1cd16cu: goto label_1cd16c;
        case 0x1cd170u: goto label_1cd170;
        case 0x1cd174u: goto label_1cd174;
        case 0x1cd178u: goto label_1cd178;
        case 0x1cd17cu: goto label_1cd17c;
        case 0x1cd180u: goto label_1cd180;
        case 0x1cd184u: goto label_1cd184;
        case 0x1cd188u: goto label_1cd188;
        case 0x1cd18cu: goto label_1cd18c;
        case 0x1cd190u: goto label_1cd190;
        case 0x1cd194u: goto label_1cd194;
        case 0x1cd198u: goto label_1cd198;
        case 0x1cd19cu: goto label_1cd19c;
        case 0x1cd1a0u: goto label_1cd1a0;
        case 0x1cd1a4u: goto label_1cd1a4;
        case 0x1cd1a8u: goto label_1cd1a8;
        case 0x1cd1acu: goto label_1cd1ac;
        case 0x1cd1b0u: goto label_1cd1b0;
        case 0x1cd1b4u: goto label_1cd1b4;
        case 0x1cd1b8u: goto label_1cd1b8;
        case 0x1cd1bcu: goto label_1cd1bc;
        case 0x1cd1c0u: goto label_1cd1c0;
        case 0x1cd1c4u: goto label_1cd1c4;
        case 0x1cd1c8u: goto label_1cd1c8;
        case 0x1cd1ccu: goto label_1cd1cc;
        case 0x1cd1d0u: goto label_1cd1d0;
        case 0x1cd1d4u: goto label_1cd1d4;
        case 0x1cd1d8u: goto label_1cd1d8;
        case 0x1cd1dcu: goto label_1cd1dc;
        case 0x1cd1e0u: goto label_1cd1e0;
        case 0x1cd1e4u: goto label_1cd1e4;
        case 0x1cd1e8u: goto label_1cd1e8;
        case 0x1cd1ecu: goto label_1cd1ec;
        case 0x1cd1f0u: goto label_1cd1f0;
        case 0x1cd1f4u: goto label_1cd1f4;
        case 0x1cd1f8u: goto label_1cd1f8;
        case 0x1cd1fcu: goto label_1cd1fc;
        case 0x1cd200u: goto label_1cd200;
        case 0x1cd204u: goto label_1cd204;
        case 0x1cd208u: goto label_1cd208;
        case 0x1cd20cu: goto label_1cd20c;
        case 0x1cd210u: goto label_1cd210;
        case 0x1cd214u: goto label_1cd214;
        case 0x1cd218u: goto label_1cd218;
        case 0x1cd21cu: goto label_1cd21c;
        case 0x1cd220u: goto label_1cd220;
        case 0x1cd224u: goto label_1cd224;
        case 0x1cd228u: goto label_1cd228;
        case 0x1cd22cu: goto label_1cd22c;
        case 0x1cd230u: goto label_1cd230;
        case 0x1cd234u: goto label_1cd234;
        case 0x1cd238u: goto label_1cd238;
        case 0x1cd23cu: goto label_1cd23c;
        case 0x1cd240u: goto label_1cd240;
        case 0x1cd244u: goto label_1cd244;
        case 0x1cd248u: goto label_1cd248;
        case 0x1cd24cu: goto label_1cd24c;
        case 0x1cd250u: goto label_1cd250;
        case 0x1cd254u: goto label_1cd254;
        case 0x1cd258u: goto label_1cd258;
        case 0x1cd25cu: goto label_1cd25c;
        case 0x1cd260u: goto label_1cd260;
        case 0x1cd264u: goto label_1cd264;
        case 0x1cd268u: goto label_1cd268;
        case 0x1cd26cu: goto label_1cd26c;
        case 0x1cd270u: goto label_1cd270;
        case 0x1cd274u: goto label_1cd274;
        case 0x1cd278u: goto label_1cd278;
        case 0x1cd27cu: goto label_1cd27c;
        case 0x1cd280u: goto label_1cd280;
        case 0x1cd284u: goto label_1cd284;
        case 0x1cd288u: goto label_1cd288;
        case 0x1cd28cu: goto label_1cd28c;
        case 0x1cd290u: goto label_1cd290;
        case 0x1cd294u: goto label_1cd294;
        case 0x1cd298u: goto label_1cd298;
        case 0x1cd29cu: goto label_1cd29c;
        case 0x1cd2a0u: goto label_1cd2a0;
        case 0x1cd2a4u: goto label_1cd2a4;
        case 0x1cd2a8u: goto label_1cd2a8;
        case 0x1cd2acu: goto label_1cd2ac;
        case 0x1cd2b0u: goto label_1cd2b0;
        case 0x1cd2b4u: goto label_1cd2b4;
        case 0x1cd2b8u: goto label_1cd2b8;
        case 0x1cd2bcu: goto label_1cd2bc;
        case 0x1cd2c0u: goto label_1cd2c0;
        case 0x1cd2c4u: goto label_1cd2c4;
        case 0x1cd2c8u: goto label_1cd2c8;
        case 0x1cd2ccu: goto label_1cd2cc;
        case 0x1cd2d0u: goto label_1cd2d0;
        case 0x1cd2d4u: goto label_1cd2d4;
        case 0x1cd2d8u: goto label_1cd2d8;
        case 0x1cd2dcu: goto label_1cd2dc;
        case 0x1cd2e0u: goto label_1cd2e0;
        case 0x1cd2e4u: goto label_1cd2e4;
        case 0x1cd2e8u: goto label_1cd2e8;
        case 0x1cd2ecu: goto label_1cd2ec;
        case 0x1cd2f0u: goto label_1cd2f0;
        case 0x1cd2f4u: goto label_1cd2f4;
        case 0x1cd2f8u: goto label_1cd2f8;
        case 0x1cd2fcu: goto label_1cd2fc;
        case 0x1cd300u: goto label_1cd300;
        case 0x1cd304u: goto label_1cd304;
        case 0x1cd308u: goto label_1cd308;
        case 0x1cd30cu: goto label_1cd30c;
        case 0x1cd310u: goto label_1cd310;
        case 0x1cd314u: goto label_1cd314;
        case 0x1cd318u: goto label_1cd318;
        case 0x1cd31cu: goto label_1cd31c;
        case 0x1cd320u: goto label_1cd320;
        case 0x1cd324u: goto label_1cd324;
        case 0x1cd328u: goto label_1cd328;
        case 0x1cd32cu: goto label_1cd32c;
        case 0x1cd330u: goto label_1cd330;
        case 0x1cd334u: goto label_1cd334;
        case 0x1cd338u: goto label_1cd338;
        case 0x1cd33cu: goto label_1cd33c;
        case 0x1cd340u: goto label_1cd340;
        case 0x1cd344u: goto label_1cd344;
        case 0x1cd348u: goto label_1cd348;
        case 0x1cd34cu: goto label_1cd34c;
        case 0x1cd350u: goto label_1cd350;
        case 0x1cd354u: goto label_1cd354;
        case 0x1cd358u: goto label_1cd358;
        case 0x1cd35cu: goto label_1cd35c;
        case 0x1cd360u: goto label_1cd360;
        case 0x1cd364u: goto label_1cd364;
        case 0x1cd368u: goto label_1cd368;
        case 0x1cd36cu: goto label_1cd36c;
        case 0x1cd370u: goto label_1cd370;
        case 0x1cd374u: goto label_1cd374;
        case 0x1cd378u: goto label_1cd378;
        case 0x1cd37cu: goto label_1cd37c;
        case 0x1cd380u: goto label_1cd380;
        case 0x1cd384u: goto label_1cd384;
        case 0x1cd388u: goto label_1cd388;
        case 0x1cd38cu: goto label_1cd38c;
        case 0x1cd390u: goto label_1cd390;
        case 0x1cd394u: goto label_1cd394;
        case 0x1cd398u: goto label_1cd398;
        case 0x1cd39cu: goto label_1cd39c;
        case 0x1cd3a0u: goto label_1cd3a0;
        case 0x1cd3a4u: goto label_1cd3a4;
        case 0x1cd3a8u: goto label_1cd3a8;
        case 0x1cd3acu: goto label_1cd3ac;
        case 0x1cd3b0u: goto label_1cd3b0;
        case 0x1cd3b4u: goto label_1cd3b4;
        case 0x1cd3b8u: goto label_1cd3b8;
        case 0x1cd3bcu: goto label_1cd3bc;
        case 0x1cd3c0u: goto label_1cd3c0;
        case 0x1cd3c4u: goto label_1cd3c4;
        case 0x1cd3c8u: goto label_1cd3c8;
        case 0x1cd3ccu: goto label_1cd3cc;
        case 0x1cd3d0u: goto label_1cd3d0;
        case 0x1cd3d4u: goto label_1cd3d4;
        case 0x1cd3d8u: goto label_1cd3d8;
        case 0x1cd3dcu: goto label_1cd3dc;
        case 0x1cd3e0u: goto label_1cd3e0;
        case 0x1cd3e4u: goto label_1cd3e4;
        case 0x1cd3e8u: goto label_1cd3e8;
        case 0x1cd3ecu: goto label_1cd3ec;
        case 0x1cd3f0u: goto label_1cd3f0;
        case 0x1cd3f4u: goto label_1cd3f4;
        case 0x1cd3f8u: goto label_1cd3f8;
        case 0x1cd3fcu: goto label_1cd3fc;
        case 0x1cd400u: goto label_1cd400;
        case 0x1cd404u: goto label_1cd404;
        case 0x1cd408u: goto label_1cd408;
        case 0x1cd40cu: goto label_1cd40c;
        case 0x1cd410u: goto label_1cd410;
        case 0x1cd414u: goto label_1cd414;
        case 0x1cd418u: goto label_1cd418;
        case 0x1cd41cu: goto label_1cd41c;
        case 0x1cd420u: goto label_1cd420;
        case 0x1cd424u: goto label_1cd424;
        case 0x1cd428u: goto label_1cd428;
        case 0x1cd42cu: goto label_1cd42c;
        case 0x1cd430u: goto label_1cd430;
        case 0x1cd434u: goto label_1cd434;
        case 0x1cd438u: goto label_1cd438;
        case 0x1cd43cu: goto label_1cd43c;
        case 0x1cd440u: goto label_1cd440;
        case 0x1cd444u: goto label_1cd444;
        case 0x1cd448u: goto label_1cd448;
        case 0x1cd44cu: goto label_1cd44c;
        case 0x1cd450u: goto label_1cd450;
        case 0x1cd454u: goto label_1cd454;
        case 0x1cd458u: goto label_1cd458;
        case 0x1cd45cu: goto label_1cd45c;
        case 0x1cd460u: goto label_1cd460;
        case 0x1cd464u: goto label_1cd464;
        case 0x1cd468u: goto label_1cd468;
        case 0x1cd46cu: goto label_1cd46c;
        case 0x1cd470u: goto label_1cd470;
        case 0x1cd474u: goto label_1cd474;
        case 0x1cd478u: goto label_1cd478;
        case 0x1cd47cu: goto label_1cd47c;
        case 0x1cd480u: goto label_1cd480;
        case 0x1cd484u: goto label_1cd484;
        case 0x1cd488u: goto label_1cd488;
        case 0x1cd48cu: goto label_1cd48c;
        case 0x1cd490u: goto label_1cd490;
        case 0x1cd494u: goto label_1cd494;
        case 0x1cd498u: goto label_1cd498;
        case 0x1cd49cu: goto label_1cd49c;
        case 0x1cd4a0u: goto label_1cd4a0;
        case 0x1cd4a4u: goto label_1cd4a4;
        case 0x1cd4a8u: goto label_1cd4a8;
        case 0x1cd4acu: goto label_1cd4ac;
        case 0x1cd4b0u: goto label_1cd4b0;
        case 0x1cd4b4u: goto label_1cd4b4;
        case 0x1cd4b8u: goto label_1cd4b8;
        case 0x1cd4bcu: goto label_1cd4bc;
        case 0x1cd4c0u: goto label_1cd4c0;
        case 0x1cd4c4u: goto label_1cd4c4;
        case 0x1cd4c8u: goto label_1cd4c8;
        case 0x1cd4ccu: goto label_1cd4cc;
        case 0x1cd4d0u: goto label_1cd4d0;
        case 0x1cd4d4u: goto label_1cd4d4;
        case 0x1cd4d8u: goto label_1cd4d8;
        case 0x1cd4dcu: goto label_1cd4dc;
        case 0x1cd4e0u: goto label_1cd4e0;
        case 0x1cd4e4u: goto label_1cd4e4;
        case 0x1cd4e8u: goto label_1cd4e8;
        case 0x1cd4ecu: goto label_1cd4ec;
        case 0x1cd4f0u: goto label_1cd4f0;
        case 0x1cd4f4u: goto label_1cd4f4;
        case 0x1cd4f8u: goto label_1cd4f8;
        case 0x1cd4fcu: goto label_1cd4fc;
        case 0x1cd500u: goto label_1cd500;
        case 0x1cd504u: goto label_1cd504;
        case 0x1cd508u: goto label_1cd508;
        case 0x1cd50cu: goto label_1cd50c;
        case 0x1cd510u: goto label_1cd510;
        case 0x1cd514u: goto label_1cd514;
        case 0x1cd518u: goto label_1cd518;
        case 0x1cd51cu: goto label_1cd51c;
        case 0x1cd520u: goto label_1cd520;
        case 0x1cd524u: goto label_1cd524;
        case 0x1cd528u: goto label_1cd528;
        case 0x1cd52cu: goto label_1cd52c;
        case 0x1cd530u: goto label_1cd530;
        case 0x1cd534u: goto label_1cd534;
        case 0x1cd538u: goto label_1cd538;
        case 0x1cd53cu: goto label_1cd53c;
        case 0x1cd540u: goto label_1cd540;
        case 0x1cd544u: goto label_1cd544;
        case 0x1cd548u: goto label_1cd548;
        case 0x1cd54cu: goto label_1cd54c;
        case 0x1cd550u: goto label_1cd550;
        case 0x1cd554u: goto label_1cd554;
        case 0x1cd558u: goto label_1cd558;
        case 0x1cd55cu: goto label_1cd55c;
        case 0x1cd560u: goto label_1cd560;
        case 0x1cd564u: goto label_1cd564;
        case 0x1cd568u: goto label_1cd568;
        case 0x1cd56cu: goto label_1cd56c;
        case 0x1cd570u: goto label_1cd570;
        case 0x1cd574u: goto label_1cd574;
        case 0x1cd578u: goto label_1cd578;
        case 0x1cd57cu: goto label_1cd57c;
        case 0x1cd580u: goto label_1cd580;
        case 0x1cd584u: goto label_1cd584;
        case 0x1cd588u: goto label_1cd588;
        case 0x1cd58cu: goto label_1cd58c;
        case 0x1cd590u: goto label_1cd590;
        case 0x1cd594u: goto label_1cd594;
        case 0x1cd598u: goto label_1cd598;
        case 0x1cd59cu: goto label_1cd59c;
        case 0x1cd5a0u: goto label_1cd5a0;
        case 0x1cd5a4u: goto label_1cd5a4;
        case 0x1cd5a8u: goto label_1cd5a8;
        case 0x1cd5acu: goto label_1cd5ac;
        case 0x1cd5b0u: goto label_1cd5b0;
        case 0x1cd5b4u: goto label_1cd5b4;
        case 0x1cd5b8u: goto label_1cd5b8;
        case 0x1cd5bcu: goto label_1cd5bc;
        case 0x1cd5c0u: goto label_1cd5c0;
        case 0x1cd5c4u: goto label_1cd5c4;
        case 0x1cd5c8u: goto label_1cd5c8;
        case 0x1cd5ccu: goto label_1cd5cc;
        case 0x1cd5d0u: goto label_1cd5d0;
        case 0x1cd5d4u: goto label_1cd5d4;
        case 0x1cd5d8u: goto label_1cd5d8;
        case 0x1cd5dcu: goto label_1cd5dc;
        case 0x1cd5e0u: goto label_1cd5e0;
        case 0x1cd5e4u: goto label_1cd5e4;
        case 0x1cd5e8u: goto label_1cd5e8;
        case 0x1cd5ecu: goto label_1cd5ec;
        case 0x1cd5f0u: goto label_1cd5f0;
        case 0x1cd5f4u: goto label_1cd5f4;
        case 0x1cd5f8u: goto label_1cd5f8;
        case 0x1cd5fcu: goto label_1cd5fc;
        case 0x1cd600u: goto label_1cd600;
        case 0x1cd604u: goto label_1cd604;
        case 0x1cd608u: goto label_1cd608;
        case 0x1cd60cu: goto label_1cd60c;
        case 0x1cd610u: goto label_1cd610;
        case 0x1cd614u: goto label_1cd614;
        case 0x1cd618u: goto label_1cd618;
        case 0x1cd61cu: goto label_1cd61c;
        case 0x1cd620u: goto label_1cd620;
        case 0x1cd624u: goto label_1cd624;
        case 0x1cd628u: goto label_1cd628;
        case 0x1cd62cu: goto label_1cd62c;
        case 0x1cd630u: goto label_1cd630;
        case 0x1cd634u: goto label_1cd634;
        case 0x1cd638u: goto label_1cd638;
        case 0x1cd63cu: goto label_1cd63c;
        case 0x1cd640u: goto label_1cd640;
        case 0x1cd644u: goto label_1cd644;
        case 0x1cd648u: goto label_1cd648;
        case 0x1cd64cu: goto label_1cd64c;
        case 0x1cd650u: goto label_1cd650;
        case 0x1cd654u: goto label_1cd654;
        case 0x1cd658u: goto label_1cd658;
        case 0x1cd65cu: goto label_1cd65c;
        case 0x1cd660u: goto label_1cd660;
        case 0x1cd664u: goto label_1cd664;
        case 0x1cd668u: goto label_1cd668;
        case 0x1cd66cu: goto label_1cd66c;
        case 0x1cd670u: goto label_1cd670;
        case 0x1cd674u: goto label_1cd674;
        case 0x1cd678u: goto label_1cd678;
        case 0x1cd67cu: goto label_1cd67c;
        case 0x1cd680u: goto label_1cd680;
        case 0x1cd684u: goto label_1cd684;
        case 0x1cd688u: goto label_1cd688;
        case 0x1cd68cu: goto label_1cd68c;
        case 0x1cd690u: goto label_1cd690;
        case 0x1cd694u: goto label_1cd694;
        case 0x1cd698u: goto label_1cd698;
        case 0x1cd69cu: goto label_1cd69c;
        default: break;
    }

    ctx->pc = 0x1cd130u;

label_1cd130:
    // 0x1cd130: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1cd130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_1cd134:
    // 0x1cd134: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1cd134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_1cd138:
    // 0x1cd138: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1cd138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_1cd13c:
    // 0x1cd13c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1cd13cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1cd140:
    // 0x1cd140: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1cd140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_1cd144:
    // 0x1cd144: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1cd144u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1cd148:
    // 0x1cd148: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1cd148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
label_1cd14c:
    // 0x1cd14c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1cd14cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1cd150:
    // 0x1cd150: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1cd150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
label_1cd154:
    // 0x1cd154: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x1cd154u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1cd158:
    // 0x1cd158: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1cd158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_1cd15c:
    // 0x1cd15c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x1cd15cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1cd160:
    // 0x1cd160: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1cd160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
label_1cd164:
    // 0x1cd164: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x1cd164u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1cd168:
    // 0x1cd168: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x1cd168u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1cd16c:
    // 0x1cd16c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1cd16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_1cd170:
    // 0x1cd170: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1cd170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_1cd174:
    // 0x1cd174: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1cd174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_1cd178:
    // 0x1cd178: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x1cd178u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cd17c:
    // 0x1cd17c: 0xc073366  jal         func_1CCD98
label_1cd180:
    if (ctx->pc == 0x1CD180u) {
        ctx->pc = 0x1CD180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD17Cu;
        // 0x1cd180: 0x241203ff  addiu       $s2, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD184u;
        goto label_1cd184;
    }
    ctx->pc = 0x1CD17Cu;
    SET_GPR_U32(ctx, 31, 0x1CD184u);
    ctx->pc = 0x1CD180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD17Cu;
    // 0x1cd180: 0x241203ff  addiu       $s2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CCD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCD98u, 0x1CD17Cu, 0x1CD184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD184u;
label_1cd184:
    // 0x1cd184: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd188:
    // 0x1cd188: 0xafb20034  sw          $s2, 0x34($sp)
    ctx->pc = 0x1cd188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 18));
label_1cd18c:
    // 0x1cd18c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_1cd190:
    if (ctx->pc == 0x1CD190u) {
        ctx->pc = 0x1CD190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD18Cu;
        // 0x1cd190: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD194u;
        goto label_1cd194;
    }
    ctx->pc = 0x1CD18Cu;
    {
        const bool branch_taken_0x1cd18c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD18Cu;
        // 0x1cd190: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd18c) {
            ctx->pc = 0x1CD1B4u;
            goto label_1cd1b4;
        }
    }
    ctx->pc = 0x1CD194u;
label_1cd194:
    // 0x1cd194: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cd194u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1cd198:
    // 0x1cd198: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd19c:
    // 0x1cd19c: 0x24a53cf8  addiu       $a1, $a1, 0x3CF8
    ctx->pc = 0x1cd19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15608));
label_1cd1a0:
    // 0x1cd1a0: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x1cd1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_1cd1a4:
    // 0x1cd1a4: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x1cd1a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_1cd1a8:
    // 0x1cd1a8: 0xc1ff91c  jal         func_7FE470
label_1cd1ac:
    if (ctx->pc == 0x1CD1ACu) {
        ctx->pc = 0x1CD1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1A8u;
        // 0x1cd1ac: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD1B0u;
        goto label_1cd1b0;
    }
    ctx->pc = 0x1CD1A8u;
    SET_GPR_U32(ctx, 31, 0x1CD1B0u);
    ctx->pc = 0x1CD1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD1A8u;
    // 0x1cd1ac: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CD1A8u, 0x1CD1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD1B0u;
label_1cd1b0:
    // 0x1cd1b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd1b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd1b4:
    // 0x1cd1b4: 0xafb2003c  sw          $s2, 0x3C($sp)
    ctx->pc = 0x1cd1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 18));
label_1cd1b8:
    // 0x1cd1b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1cd1b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd1bc:
    // 0x1cd1bc: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
label_1cd1c0:
    if (ctx->pc == 0x1CD1C0u) {
        ctx->pc = 0x1CD1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1BCu;
        // 0x1cd1c0: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD1C4u;
        goto label_1cd1c4;
    }
    ctx->pc = 0x1CD1BCu;
    {
        const bool branch_taken_0x1cd1bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1BCu;
        // 0x1cd1c0: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd1bc) {
            ctx->pc = 0x1CD230u;
            goto label_1cd230;
        }
    }
    ctx->pc = 0x1CD1C4u;
label_1cd1c4:
    // 0x1cd1c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cd1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1cd1c8:
    // 0x1cd1c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd1cc:
    // 0x1cd1cc: 0x24a54420  addiu       $a1, $a1, 0x4420
    ctx->pc = 0x1cd1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17440));
label_1cd1d0:
    // 0x1cd1d0: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x1cd1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
label_1cd1d4:
    // 0x1cd1d4: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1cd1d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1cd1d8:
    // 0x1cd1d8: 0xc1ff91c  jal         func_7FE470
label_1cd1dc:
    if (ctx->pc == 0x1CD1DCu) {
        ctx->pc = 0x1CD1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1D8u;
        // 0x1cd1dc: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD1E0u;
        goto label_1cd1e0;
    }
    ctx->pc = 0x1CD1D8u;
    SET_GPR_U32(ctx, 31, 0x1CD1E0u);
    ctx->pc = 0x1CD1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD1D8u;
    // 0x1cd1dc: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CD1D8u, 0x1CD1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD1E0u;
label_1cd1e0:
    // 0x1cd1e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd1e4:
    // 0x1cd1e4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1cd1e8:
    if (ctx->pc == 0x1CD1E8u) {
        ctx->pc = 0x1CD1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1E4u;
        // 0x1cd1e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD1ECu;
        goto label_1cd1ec;
    }
    ctx->pc = 0x1CD1E4u;
    {
        const bool branch_taken_0x1cd1e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1E4u;
        // 0x1cd1e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd1e4) {
            ctx->pc = 0x1CD208u;
            goto label_1cd208;
        }
    }
    ctx->pc = 0x1CD1ECu;
label_1cd1ec:
    // 0x1cd1ec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cd1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1cd1f0:
    // 0x1cd1f0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1cd1f4:
    if (ctx->pc == 0x1CD1F4u) {
        ctx->pc = 0x1CD1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1F0u;
        // 0x1cd1f4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD1F8u;
        goto label_1cd1f8;
    }
    ctx->pc = 0x1CD1F0u;
    {
        const bool branch_taken_0x1cd1f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CD1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1F0u;
        // 0x1cd1f4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd1f0) {
            ctx->pc = 0x1CD208u;
            goto label_1cd208;
        }
    }
    ctx->pc = 0x1CD1F8u;
label_1cd1f8:
    // 0x1cd1f8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1cd1fc:
    if (ctx->pc == 0x1CD1FCu) {
        ctx->pc = 0x1CD1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1F8u;
        // 0x1cd1fc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD200u;
        goto label_1cd200;
    }
    ctx->pc = 0x1CD1F8u;
    {
        const bool branch_taken_0x1cd1f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CD1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD1F8u;
        // 0x1cd1fc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd1f8) {
            ctx->pc = 0x1CD208u;
            goto label_1cd208;
        }
    }
    ctx->pc = 0x1CD200u;
label_1cd200:
    // 0x1cd200: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_1cd204:
    if (ctx->pc == 0x1CD204u) {
        ctx->pc = 0x1CD204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD200u;
        // 0x1cd204: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD208u;
        goto label_1cd208;
    }
    ctx->pc = 0x1CD200u;
    {
        const bool branch_taken_0x1cd200 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CD204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD200u;
        // 0x1cd204: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd200) {
            ctx->pc = 0x1CD210u;
            goto label_1cd210;
        }
    }
    ctx->pc = 0x1CD208u;
label_1cd208:
    // 0x1cd208: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cd208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd20c:
    // 0x1cd20c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cd20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd210:
    // 0x1cd210: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_1cd214:
    if (ctx->pc == 0x1CD214u) {
        ctx->pc = 0x1CD214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD210u;
        // 0x1cd214: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD218u;
        goto label_1cd218;
    }
    ctx->pc = 0x1CD210u;
    {
        const bool branch_taken_0x1cd210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CD214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD210u;
        // 0x1cd214: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd210) {
            ctx->pc = 0x1CD234u;
            goto label_1cd234;
        }
    }
    ctx->pc = 0x1CD218u;
label_1cd218:
    // 0x1cd218: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
label_1cd21c:
    if (ctx->pc == 0x1CD21Cu) {
        ctx->pc = 0x1CD21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD218u;
        // 0x1cd21c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD220u;
        goto label_1cd220;
    }
    ctx->pc = 0x1CD218u;
    {
        const bool branch_taken_0x1cd218 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD218u;
        // 0x1cd21c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd218) {
            ctx->pc = 0x1CD234u;
            goto label_1cd234;
        }
    }
    ctx->pc = 0x1CD220u;
label_1cd220:
    // 0x1cd220: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1cd220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1cd224:
    // 0x1cd224: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x1cd224u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1cd228:
    // 0x1cd228: 0x384203ff  xori        $v0, $v0, 0x3FF
    ctx->pc = 0x1cd228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
label_1cd22c:
    // 0x1cd22c: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x1cd22cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1cd230:
    // 0x1cd230: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1cd230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1cd234:
    // 0x1cd234: 0x16000037  bnez        $s0, . + 4 + (0x37 << 2)
label_1cd238:
    if (ctx->pc == 0x1CD238u) {
        ctx->pc = 0x1CD238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD234u;
        // 0x1cd238: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD23Cu;
        goto label_1cd23c;
    }
    ctx->pc = 0x1CD234u;
    {
        const bool branch_taken_0x1cd234 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD234u;
        // 0x1cd238: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd234) {
            ctx->pc = 0x1CD314u;
            goto label_1cd314;
        }
    }
    ctx->pc = 0x1CD23Cu;
label_1cd23c:
    // 0x1cd23c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cd23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd240:
    // 0x1cd240: 0x56420009  bnel        $s2, $v0, . + 4 + (0x9 << 2)
label_1cd244:
    if (ctx->pc == 0x1CD244u) {
        ctx->pc = 0x1CD244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD240u;
        // 0x1cd244: 0xafb40040  sw          $s4, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD248u;
        goto label_1cd248;
    }
    ctx->pc = 0x1CD240u;
    {
        const bool branch_taken_0x1cd240 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cd240) {
            ctx->pc = 0x1CD244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD240u;
            // 0x1cd244: 0xafb40040  sw          $s4, 0x40($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD268u;
            goto label_1cd268;
        }
    }
    ctx->pc = 0x1CD248u;
label_1cd248:
    // 0x1cd248: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cd248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1cd24c:
    // 0x1cd24c: 0x8fa8003c  lw          $t0, 0x3C($sp)
    ctx->pc = 0x1cd24cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1cd250:
    // 0x1cd250: 0x24a54468  addiu       $a1, $a1, 0x4468
    ctx->pc = 0x1cd250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17512));
label_1cd254:
    // 0x1cd254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd258:
    // 0x1cd258: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x1cd258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_1cd25c:
    // 0x1cd25c: 0xc1ff91c  jal         func_7FE470
label_1cd260:
    if (ctx->pc == 0x1CD260u) {
        ctx->pc = 0x1CD260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD25Cu;
        // 0x1cd260: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD264u;
        goto label_1cd264;
    }
    ctx->pc = 0x1CD25Cu;
    SET_GPR_U32(ctx, 31, 0x1CD264u);
    ctx->pc = 0x1CD260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD25Cu;
    // 0x1cd260: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CD25Cu, 0x1CD264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD264u;
label_1cd264:
    // 0x1cd264: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd268:
    // 0x1cd268: 0x160000fa  bnez        $s0, . + 4 + (0xFA << 2)
label_1cd26c:
    if (ctx->pc == 0x1CD26Cu) {
        ctx->pc = 0x1CD26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD268u;
        // 0x1cd26c: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD270u;
        goto label_1cd270;
    }
    ctx->pc = 0x1CD268u;
    {
        const bool branch_taken_0x1cd268 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD268u;
        // 0x1cd26c: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd268) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD270u;
label_1cd270:
    // 0x1cd270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cd270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd274:
    // 0x1cd274: 0x16420027  bne         $s2, $v0, . + 4 + (0x27 << 2)
label_1cd278:
    if (ctx->pc == 0x1CD278u) {
        ctx->pc = 0x1CD278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD274u;
        // 0x1cd278: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD27Cu;
        goto label_1cd27c;
    }
    ctx->pc = 0x1CD274u;
    {
        const bool branch_taken_0x1cd274 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CD278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD274u;
        // 0x1cd278: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd274) {
            ctx->pc = 0x1CD314u;
            goto label_1cd314;
        }
    }
    ctx->pc = 0x1CD27Cu;
label_1cd27c:
    // 0x1cd27c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1cd27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1cd280:
    // 0x1cd280: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
label_1cd284:
    if (ctx->pc == 0x1CD284u) {
        ctx->pc = 0x1CD284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD280u;
        // 0x1cd284: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD288u;
        goto label_1cd288;
    }
    ctx->pc = 0x1CD280u;
    {
        const bool branch_taken_0x1cd280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CD284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD280u;
        // 0x1cd284: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd280) {
            ctx->pc = 0x1CD314u;
            goto label_1cd314;
        }
    }
    ctx->pc = 0x1CD288u;
label_1cd288:
    // 0x1cd288: 0x16230007  bne         $s1, $v1, . + 4 + (0x7 << 2)
label_1cd28c:
    if (ctx->pc == 0x1CD28Cu) {
        ctx->pc = 0x1CD28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD288u;
        // 0x1cd28c: 0x8f82d7cc  lw          $v0, -0x2834($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957004)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD290u;
        goto label_1cd290;
    }
    ctx->pc = 0x1CD288u;
    {
        const bool branch_taken_0x1cd288 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x1CD28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD288u;
        // 0x1cd28c: 0x8f82d7cc  lw          $v0, -0x2834($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957004)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd288) {
            ctx->pc = 0x1CD2A8u;
            goto label_1cd2a8;
        }
    }
    ctx->pc = 0x1CD290u;
label_1cd290:
    // 0x1cd290: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cd290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1cd294:
    // 0x1cd294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd298:
    // 0x1cd298: 0x24a537c8  addiu       $a1, $a1, 0x37C8
    ctx->pc = 0x1cd298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14280));
label_1cd29c:
    // 0x1cd29c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1cd29cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1cd2a0:
    // 0x1cd2a0: 0x10000019  b           . + 4 + (0x19 << 2)
label_1cd2a4:
    if (ctx->pc == 0x1CD2A4u) {
        ctx->pc = 0x1CD2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2A0u;
        // 0x1cd2a4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD2A8u;
        goto label_1cd2a8;
    }
    ctx->pc = 0x1CD2A0u;
    {
        const bool branch_taken_0x1cd2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2A0u;
        // 0x1cd2a4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd2a0) {
            ctx->pc = 0x1CD308u;
            goto label_1cd308;
        }
    }
    ctx->pc = 0x1CD2A8u;
label_1cd2a8:
    // 0x1cd2a8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1cd2ac:
    if (ctx->pc == 0x1CD2ACu) {
        ctx->pc = 0x1CD2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2A8u;
        // 0x1cd2ac: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD2B0u;
        goto label_1cd2b0;
    }
    ctx->pc = 0x1CD2A8u;
    {
        const bool branch_taken_0x1cd2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2A8u;
        // 0x1cd2ac: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd2a8) {
            ctx->pc = 0x1CD2D4u;
            goto label_1cd2d4;
        }
    }
    ctx->pc = 0x1CD2B0u;
label_1cd2b0:
    // 0x1cd2b0: 0x16250004  bne         $s1, $a1, . + 4 + (0x4 << 2)
label_1cd2b4:
    if (ctx->pc == 0x1CD2B4u) {
        ctx->pc = 0x1CD2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2B0u;
        // 0x1cd2b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD2B8u;
        goto label_1cd2b8;
    }
    ctx->pc = 0x1CD2B0u;
    {
        const bool branch_taken_0x1cd2b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x1CD2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2B0u;
        // 0x1cd2b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd2b0) {
            ctx->pc = 0x1CD2C4u;
            goto label_1cd2c4;
        }
    }
    ctx->pc = 0x1CD2B8u;
label_1cd2b8:
    // 0x1cd2b8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1cd2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1cd2bc:
    // 0x1cd2bc: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cd2c0:
    if (ctx->pc == 0x1CD2C0u) {
        ctx->pc = 0x1CD2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2BCu;
        // 0x1cd2c0: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD2C4u;
        goto label_1cd2c4;
    }
    ctx->pc = 0x1CD2BCu;
    {
        const bool branch_taken_0x1cd2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2BCu;
        // 0x1cd2c0: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd2bc) {
            ctx->pc = 0x1CD2C8u;
            goto label_1cd2c8;
        }
    }
    ctx->pc = 0x1CD2C4u;
label_1cd2c4:
    // 0x1cd2c4: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x1cd2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_1cd2c8:
    // 0x1cd2c8: 0x40f809  jalr        $v0
label_1cd2cc:
    if (ctx->pc == 0x1CD2CCu) {
        ctx->pc = 0x1CD2D0u;
        goto label_1cd2d0;
    }
    ctx->pc = 0x1CD2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CD2D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD2C8u, 0x1CD2D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD2D0u;
label_1cd2d0:
    // 0x1cd2d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd2d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd2d4:
    // 0x1cd2d4: 0x160000df  bnez        $s0, . + 4 + (0xDF << 2)
label_1cd2d8:
    if (ctx->pc == 0x1CD2D8u) {
        ctx->pc = 0x1CD2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2D4u;
        // 0x1cd2d8: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD2DCu;
        goto label_1cd2dc;
    }
    ctx->pc = 0x1CD2D4u;
    {
        const bool branch_taken_0x1cd2d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2D4u;
        // 0x1cd2d8: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd2d4) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD2DCu;
label_1cd2dc:
    // 0x1cd2dc: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x1cd2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1cd2e0:
    // 0x1cd2e0: 0xc072640  jal         func_1C9900
label_1cd2e4:
    if (ctx->pc == 0x1CD2E4u) {
        ctx->pc = 0x1CD2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2E0u;
        // 0x1cd2e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD2E8u;
        goto label_1cd2e8;
    }
    ctx->pc = 0x1CD2E0u;
    SET_GPR_U32(ctx, 31, 0x1CD2E8u);
    ctx->pc = 0x1CD2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD2E0u;
    // 0x1cd2e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9900u, 0x1CD2E0u, 0x1CD2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD2E8u;
label_1cd2e8:
    // 0x1cd2e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd2e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd2ec:
    // 0x1cd2ec: 0x560000d9  bnel        $s0, $zero, . + 4 + (0xD9 << 2)
label_1cd2f0:
    if (ctx->pc == 0x1CD2F0u) {
        ctx->pc = 0x1CD2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2ECu;
        // 0x1cd2f0: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD2F4u;
        goto label_1cd2f4;
    }
    ctx->pc = 0x1CD2ECu;
    {
        const bool branch_taken_0x1cd2ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd2ec) {
            ctx->pc = 0x1CD2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD2ECu;
            // 0x1cd2f0: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD2F4u;
label_1cd2f4:
    // 0x1cd2f4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cd2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1cd2f8:
    // 0x1cd2f8: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x1cd2f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1cd2fc:
    // 0x1cd2fc: 0x24a544b0  addiu       $a1, $a1, 0x44B0
    ctx->pc = 0x1cd2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17584));
label_1cd300:
    // 0x1cd300: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd304:
    // 0x1cd304: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1cd304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd308:
    // 0x1cd308: 0xc1ff91c  jal         func_7FE470
label_1cd30c:
    if (ctx->pc == 0x1CD30Cu) {
        ctx->pc = 0x1CD310u;
        goto label_1cd310;
    }
    ctx->pc = 0x1CD308u;
    SET_GPR_U32(ctx, 31, 0x1CD310u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CD308u, 0x1CD310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD310u;
label_1cd310:
    // 0x1cd310: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd314:
    // 0x1cd314: 0x160000cf  bnez        $s0, . + 4 + (0xCF << 2)
label_1cd318:
    if (ctx->pc == 0x1CD318u) {
        ctx->pc = 0x1CD318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD314u;
        // 0x1cd318: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD31Cu;
        goto label_1cd31c;
    }
    ctx->pc = 0x1CD314u;
    {
        const bool branch_taken_0x1cd314 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD314u;
        // 0x1cd318: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd314) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD31Cu;
label_1cd31c:
    // 0x1cd31c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1cd31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1cd320:
    // 0x1cd320: 0x2462fff9  addiu       $v0, $v1, -0x7
    ctx->pc = 0x1cd320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967289));
label_1cd324:
    // 0x1cd324: 0x2c420013  sltiu       $v0, $v0, 0x13
    ctx->pc = 0x1cd324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
label_1cd328:
    // 0x1cd328: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1cd32c:
    if (ctx->pc == 0x1CD32Cu) {
        ctx->pc = 0x1CD32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD328u;
        // 0x1cd32c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD330u;
        goto label_1cd330;
    }
    ctx->pc = 0x1CD328u;
    {
        const bool branch_taken_0x1cd328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD328u;
        // 0x1cd32c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd328) {
            ctx->pc = 0x1CD338u;
            goto label_1cd338;
        }
    }
    ctx->pc = 0x1CD330u;
label_1cd330:
    // 0x1cd330: 0x10000014  b           . + 4 + (0x14 << 2)
label_1cd334:
    if (ctx->pc == 0x1CD334u) {
        ctx->pc = 0x1CD334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD330u;
        // 0x1cd334: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD338u;
        goto label_1cd338;
    }
    ctx->pc = 0x1CD330u;
    {
        const bool branch_taken_0x1cd330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD330u;
        // 0x1cd334: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd330) {
            ctx->pc = 0x1CD384u;
            goto label_1cd384;
        }
    }
    ctx->pc = 0x1CD338u;
label_1cd338:
    // 0x1cd338: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1cd33c:
    if (ctx->pc == 0x1CD33Cu) {
        ctx->pc = 0x1CD33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD338u;
        // 0x1cd33c: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD340u;
        goto label_1cd340;
    }
    ctx->pc = 0x1CD338u;
    {
        const bool branch_taken_0x1cd338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CD33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD338u;
        // 0x1cd33c: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd338) {
            ctx->pc = 0x1CD348u;
            goto label_1cd348;
        }
    }
    ctx->pc = 0x1CD340u;
label_1cd340:
    // 0x1cd340: 0x10000010  b           . + 4 + (0x10 << 2)
label_1cd344:
    if (ctx->pc == 0x1CD344u) {
        ctx->pc = 0x1CD344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD340u;
        // 0x1cd344: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD348u;
        goto label_1cd348;
    }
    ctx->pc = 0x1CD340u;
    {
        const bool branch_taken_0x1cd340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD340u;
        // 0x1cd344: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd340) {
            ctx->pc = 0x1CD384u;
            goto label_1cd384;
        }
    }
    ctx->pc = 0x1CD348u;
label_1cd348:
    // 0x1cd348: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1cd348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1cd34c:
    // 0x1cd34c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_1cd350:
    if (ctx->pc == 0x1CD350u) {
        ctx->pc = 0x1CD350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD34Cu;
        // 0x1cd350: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD354u;
        goto label_1cd354;
    }
    ctx->pc = 0x1CD34Cu;
    {
        const bool branch_taken_0x1cd34c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CD350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD34Cu;
        // 0x1cd350: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd34c) {
            ctx->pc = 0x1CD360u;
            goto label_1cd360;
        }
    }
    ctx->pc = 0x1CD354u;
label_1cd354:
    // 0x1cd354: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x1cd354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
label_1cd358:
    // 0x1cd358: 0x1000000a  b           . + 4 + (0xA << 2)
label_1cd35c:
    if (ctx->pc == 0x1CD35Cu) {
        ctx->pc = 0x1CD35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD358u;
        // 0x1cd35c: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD360u;
        goto label_1cd360;
    }
    ctx->pc = 0x1CD358u;
    {
        const bool branch_taken_0x1cd358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD358u;
        // 0x1cd35c: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd358) {
            ctx->pc = 0x1CD384u;
            goto label_1cd384;
        }
    }
    ctx->pc = 0x1CD360u;
label_1cd360:
    // 0x1cd360: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
label_1cd364:
    if (ctx->pc == 0x1CD364u) {
        ctx->pc = 0x1CD364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD360u;
        // 0x1cd364: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD368u;
        goto label_1cd368;
    }
    ctx->pc = 0x1CD360u;
    {
        const bool branch_taken_0x1cd360 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CD364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD360u;
        // 0x1cd364: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd360) {
            ctx->pc = 0x1CD384u;
            goto label_1cd384;
        }
    }
    ctx->pc = 0x1CD368u;
label_1cd368:
    // 0x1cd368: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
label_1cd36c:
    if (ctx->pc == 0x1CD36Cu) {
        ctx->pc = 0x1CD36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD368u;
        // 0x1cd36c: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD370u;
        goto label_1cd370;
    }
    ctx->pc = 0x1CD368u;
    {
        const bool branch_taken_0x1cd368 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CD36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD368u;
        // 0x1cd36c: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd368) {
            ctx->pc = 0x1CD380u;
            goto label_1cd380;
        }
    }
    ctx->pc = 0x1CD370u;
label_1cd370:
    // 0x1cd370: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x1cd370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
label_1cd374:
    // 0x1cd374: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1cd374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1cd378:
    // 0x1cd378: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cd37c:
    if (ctx->pc == 0x1CD37Cu) {
        ctx->pc = 0x1CD37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD378u;
        // 0x1cd37c: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD380u;
        goto label_1cd380;
    }
    ctx->pc = 0x1CD378u;
    {
        const bool branch_taken_0x1cd378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD378u;
        // 0x1cd37c: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd378) {
            ctx->pc = 0x1CD384u;
            goto label_1cd384;
        }
    }
    ctx->pc = 0x1CD380u;
label_1cd380:
    // 0x1cd380: 0x82300a  movz        $a2, $a0, $v0
    ctx->pc = 0x1cd380u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
label_1cd384:
    // 0x1cd384: 0x160000b3  bnez        $s0, . + 4 + (0xB3 << 2)
label_1cd388:
    if (ctx->pc == 0x1CD388u) {
        ctx->pc = 0x1CD388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD384u;
        // 0x1cd388: 0xafa60030  sw          $a2, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD38Cu;
        goto label_1cd38c;
    }
    ctx->pc = 0x1CD384u;
    {
        const bool branch_taken_0x1cd384 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD384u;
        // 0x1cd388: 0xafa60030  sw          $a2, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd384) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD38Cu;
label_1cd38c:
    // 0x1cd38c: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x1cd38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_1cd390:
    // 0x1cd390: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1cd390u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1cd394:
    // 0x1cd394: 0x104000a7  beqz        $v0, . + 4 + (0xA7 << 2)
label_1cd398:
    if (ctx->pc == 0x1CD398u) {
        ctx->pc = 0x1CD398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD394u;
        // 0x1cd398: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD39Cu;
        goto label_1cd39c;
    }
    ctx->pc = 0x1CD394u;
    {
        const bool branch_taken_0x1cd394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD394u;
        // 0x1cd398: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd394) {
            ctx->pc = 0x1CD634u;
            goto label_1cd634;
        }
    }
    ctx->pc = 0x1CD39Cu;
label_1cd39c:
    // 0x1cd39c: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x1cd39cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_1cd3a0:
    // 0x1cd3a0: 0x24a544e8  addiu       $a1, $a1, 0x44E8
    ctx->pc = 0x1cd3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17640));
label_1cd3a4:
    // 0x1cd3a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd3a8:
    // 0x1cd3a8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1cd3a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1cd3ac:
    // 0x1cd3ac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1cd3acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1cd3b0:
    // 0x1cd3b0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1cd3b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1cd3b4:
    // 0x1cd3b4: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x1cd3b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1cd3b8:
    // 0x1cd3b8: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x1cd3b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1cd3bc:
    // 0x1cd3bc: 0xc1ff91c  jal         func_7FE470
label_1cd3c0:
    if (ctx->pc == 0x1CD3C0u) {
        ctx->pc = 0x1CD3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3BCu;
        // 0x1cd3c0: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD3C4u;
        goto label_1cd3c4;
    }
    ctx->pc = 0x1CD3BCu;
    SET_GPR_U32(ctx, 31, 0x1CD3C4u);
    ctx->pc = 0x1CD3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD3BCu;
    // 0x1cd3c0: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CD3BCu, 0x1CD3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD3C4u;
label_1cd3c4:
    // 0x1cd3c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd3c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd3c8:
    // 0x1cd3c8: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
label_1cd3cc:
    if (ctx->pc == 0x1CD3CCu) {
        ctx->pc = 0x1CD3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3C8u;
        // 0x1cd3cc: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD3D0u;
        goto label_1cd3d0;
    }
    ctx->pc = 0x1CD3C8u;
    {
        const bool branch_taken_0x1cd3c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3C8u;
        // 0x1cd3cc: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd3c8) {
            ctx->pc = 0x1CD3ECu;
            goto label_1cd3ec;
        }
    }
    ctx->pc = 0x1CD3D0u;
label_1cd3d0:
    // 0x1cd3d0: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x1cd3d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_1cd3d4:
    // 0x1cd3d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cd3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1cd3d8:
    // 0x1cd3d8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1cd3d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1cd3dc:
    // 0x1cd3dc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1cd3dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1cd3e0:
    // 0x1cd3e0: 0xc067cb8  jal         func_19F2E0
label_1cd3e4:
    if (ctx->pc == 0x1CD3E4u) {
        ctx->pc = 0x1CD3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3E0u;
        // 0x1cd3e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD3E8u;
        goto label_1cd3e8;
    }
    ctx->pc = 0x1CD3E0u;
    SET_GPR_U32(ctx, 31, 0x1CD3E8u);
    ctx->pc = 0x1CD3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD3E0u;
    // 0x1cd3e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2E0u, 0x1CD3E0u, 0x1CD3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD3E8u;
label_1cd3e8:
    // 0x1cd3e8: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1cd3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_1cd3ec:
    // 0x1cd3ec: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1cd3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_1cd3f0:
    // 0x1cd3f0: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1cd3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_1cd3f4:
    // 0x1cd3f4: 0x16000097  bnez        $s0, . + 4 + (0x97 << 2)
label_1cd3f8:
    if (ctx->pc == 0x1CD3F8u) {
        ctx->pc = 0x1CD3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3F4u;
        // 0x1cd3f8: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD3FCu;
        goto label_1cd3fc;
    }
    ctx->pc = 0x1CD3F4u;
    {
        const bool branch_taken_0x1cd3f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3F4u;
        // 0x1cd3f8: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd3f4) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD3FCu;
label_1cd3fc:
    // 0x1cd3fc: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x1cd3fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1cd400:
    // 0x1cd400: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1cd400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1cd404:
    // 0x1cd404: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1cd404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1cd408:
    // 0x1cd408: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1cd408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1cd40c:
    // 0x1cd40c: 0x27a80048  addiu       $t0, $sp, 0x48
    ctx->pc = 0x1cd40cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
label_1cd410:
    // 0x1cd410: 0x27a9004c  addiu       $t1, $sp, 0x4C
    ctx->pc = 0x1cd410u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
label_1cd414:
    // 0x1cd414: 0xc072a16  jal         func_1CA858
label_1cd418:
    if (ctx->pc == 0x1CD418u) {
        ctx->pc = 0x1CD418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD414u;
        // 0x1cd418: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD41Cu;
        goto label_1cd41c;
    }
    ctx->pc = 0x1CD414u;
    SET_GPR_U32(ctx, 31, 0x1CD41Cu);
    ctx->pc = 0x1CD418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD414u;
    // 0x1cd418: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA858u, 0x1CD414u, 0x1CD41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD41Cu;
label_1cd41c:
    // 0x1cd41c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd420:
    // 0x1cd420: 0x1600008c  bnez        $s0, . + 4 + (0x8C << 2)
label_1cd424:
    if (ctx->pc == 0x1CD424u) {
        ctx->pc = 0x1CD428u;
        goto label_1cd428;
    }
    ctx->pc = 0x1CD420u;
    {
        const bool branch_taken_0x1cd420 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd420) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD428u;
label_1cd428:
    // 0x1cd428: 0xc19471a  jal         func_651C68
label_1cd42c:
    if (ctx->pc == 0x1CD42Cu) {
        ctx->pc = 0x1CD42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD428u;
        // 0x1cd42c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD430u;
        goto label_1cd430;
    }
    ctx->pc = 0x1CD428u;
    SET_GPR_U32(ctx, 31, 0x1CD430u);
    ctx->pc = 0x1CD42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD428u;
    // 0x1cd42c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD428u, 0x1CD430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD430u;
label_1cd430:
    // 0x1cd430: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1cd430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1cd434:
    // 0x1cd434: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1cd438:
    if (ctx->pc == 0x1CD438u) {
        ctx->pc = 0x1CD43Cu;
        goto label_1cd43c;
    }
    ctx->pc = 0x1CD434u;
    {
        const bool branch_taken_0x1cd434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd434) {
            ctx->pc = 0x1CD450u;
            goto label_1cd450;
        }
    }
    ctx->pc = 0x1CD43Cu;
label_1cd43c:
    // 0x1cd43c: 0xc19471a  jal         func_651C68
label_1cd440:
    if (ctx->pc == 0x1CD440u) {
        ctx->pc = 0x1CD440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD43Cu;
        // 0x1cd440: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD444u;
        goto label_1cd444;
    }
    ctx->pc = 0x1CD43Cu;
    SET_GPR_U32(ctx, 31, 0x1CD444u);
    ctx->pc = 0x1CD440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD43Cu;
    // 0x1cd440: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD43Cu, 0x1CD444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD444u;
label_1cd444:
    // 0x1cd444: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1cd444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_1cd448:
    // 0x1cd448: 0x1000000f  b           . + 4 + (0xF << 2)
label_1cd44c:
    if (ctx->pc == 0x1CD44Cu) {
        ctx->pc = 0x1CD44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD448u;
        // 0x1cd44c: 0x29600  sll         $s2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD450u;
        goto label_1cd450;
    }
    ctx->pc = 0x1CD448u;
    {
        const bool branch_taken_0x1cd448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD448u;
        // 0x1cd44c: 0x29600  sll         $s2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd448) {
            ctx->pc = 0x1CD488u;
            goto label_1cd488;
        }
    }
    ctx->pc = 0x1CD450u;
label_1cd450:
    // 0x1cd450: 0xc19471a  jal         func_651C68
label_1cd454:
    if (ctx->pc == 0x1CD454u) {
        ctx->pc = 0x1CD454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD450u;
        // 0x1cd454: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD458u;
        goto label_1cd458;
    }
    ctx->pc = 0x1CD450u;
    SET_GPR_U32(ctx, 31, 0x1CD458u);
    ctx->pc = 0x1CD454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD450u;
    // 0x1cd454: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD450u, 0x1CD458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD458u;
label_1cd458:
    // 0x1cd458: 0xc19471a  jal         func_651C68
label_1cd45c:
    if (ctx->pc == 0x1CD45Cu) {
        ctx->pc = 0x1CD45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD458u;
        // 0x1cd45c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD460u;
        goto label_1cd460;
    }
    ctx->pc = 0x1CD458u;
    SET_GPR_U32(ctx, 31, 0x1CD460u);
    ctx->pc = 0x1CD45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD458u;
    // 0x1cd45c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD458u, 0x1CD460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD460u;
label_1cd460:
    // 0x1cd460: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1cd460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1cd464:
    // 0x1cd464: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x1cd464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
label_1cd468:
    // 0x1cd468: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1cd468u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1cd46c:
    // 0x1cd46c: 0x34840030  ori         $a0, $a0, 0x30
    ctx->pc = 0x1cd46cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
label_1cd470:
    // 0x1cd470: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1cd474:
    if (ctx->pc == 0x1CD474u) {
        ctx->pc = 0x1CD474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD470u;
        // 0x1cd474: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD478u;
        goto label_1cd478;
    }
    ctx->pc = 0x1CD470u;
    {
        const bool branch_taken_0x1cd470 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd470) {
            ctx->pc = 0x1CD474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD470u;
            // 0x1cd474: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD478u;
            goto label_1cd478;
        }
    }
    ctx->pc = 0x1CD478u;
label_1cd478:
    // 0x1cd478: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1cd478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1cd47c:
    // 0x1cd47c: 0x2810  mfhi        $a1
    ctx->pc = 0x1cd47cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1cd480:
    // 0x1cd480: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1cd480u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1cd484:
    // 0x1cd484: 0x59600  sll         $s2, $a1, 24
    ctx->pc = 0x1cd484u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_1cd488:
    // 0x1cd488: 0xc19471a  jal         func_651C68
label_1cd48c:
    if (ctx->pc == 0x1CD48Cu) {
        ctx->pc = 0x1CD48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD488u;
        // 0x1cd48c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD490u;
        goto label_1cd490;
    }
    ctx->pc = 0x1CD488u;
    SET_GPR_U32(ctx, 31, 0x1CD490u);
    ctx->pc = 0x1CD48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD488u;
    // 0x1cd48c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD488u, 0x1CD490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD490u;
label_1cd490:
    // 0x1cd490: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1cd490u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1cd494:
    // 0x1cd494: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1cd498:
    if (ctx->pc == 0x1CD498u) {
        ctx->pc = 0x1CD49Cu;
        goto label_1cd49c;
    }
    ctx->pc = 0x1CD494u;
    {
        const bool branch_taken_0x1cd494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd494) {
            ctx->pc = 0x1CD4CCu;
            goto label_1cd4cc;
        }
    }
    ctx->pc = 0x1CD49Cu;
label_1cd49c:
    // 0x1cd49c: 0xc19471a  jal         func_651C68
label_1cd4a0:
    if (ctx->pc == 0x1CD4A0u) {
        ctx->pc = 0x1CD4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD49Cu;
        // 0x1cd4a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD4A4u;
        goto label_1cd4a4;
    }
    ctx->pc = 0x1CD49Cu;
    SET_GPR_U32(ctx, 31, 0x1CD4A4u);
    ctx->pc = 0x1CD4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD49Cu;
    // 0x1cd4a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD49Cu, 0x1CD4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4A4u;
label_1cd4a4:
    // 0x1cd4a4: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1cd4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_1cd4a8:
    // 0x1cd4a8: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x1cd4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
label_1cd4ac:
    // 0x1cd4ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cd4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1cd4b0:
    // 0x1cd4b0: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x1cd4b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
label_1cd4b4:
    // 0x1cd4b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1cd4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1cd4b8:
    // 0x1cd4b8: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x1cd4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
label_1cd4bc:
    // 0x1cd4bc: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1cd4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1cd4c0:
    // 0x1cd4c0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1cd4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_1cd4c4:
    // 0x1cd4c4: 0x10000019  b           . + 4 + (0x19 << 2)
label_1cd4c8:
    if (ctx->pc == 0x1CD4C8u) {
        ctx->pc = 0x1CD4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4C4u;
        // 0x1cd4c8: 0x2428025  or          $s0, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD4CCu;
        goto label_1cd4cc;
    }
    ctx->pc = 0x1CD4C4u;
    {
        const bool branch_taken_0x1cd4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4C4u;
        // 0x1cd4c8: 0x2428025  or          $s0, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd4c4) {
            ctx->pc = 0x1CD52Cu;
            goto label_1cd52c;
        }
    }
    ctx->pc = 0x1CD4CCu;
label_1cd4cc:
    // 0x1cd4cc: 0xc19471a  jal         func_651C68
label_1cd4d0:
    if (ctx->pc == 0x1CD4D0u) {
        ctx->pc = 0x1CD4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4CCu;
        // 0x1cd4d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD4D4u;
        goto label_1cd4d4;
    }
    ctx->pc = 0x1CD4CCu;
    SET_GPR_U32(ctx, 31, 0x1CD4D4u);
    ctx->pc = 0x1CD4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD4CCu;
    // 0x1cd4d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD4CCu, 0x1CD4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4D4u;
label_1cd4d4:
    // 0x1cd4d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd4d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd4d8:
    // 0x1cd4d8: 0xc19471a  jal         func_651C68
label_1cd4dc:
    if (ctx->pc == 0x1CD4DCu) {
        ctx->pc = 0x1CD4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4D8u;
        // 0x1cd4dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD4E0u;
        goto label_1cd4e0;
    }
    ctx->pc = 0x1CD4D8u;
    SET_GPR_U32(ctx, 31, 0x1CD4E0u);
    ctx->pc = 0x1CD4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD4D8u;
    // 0x1cd4dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD4D8u, 0x1CD4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4E0u;
label_1cd4e0:
    // 0x1cd4e0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1cd4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1cd4e4:
    // 0x1cd4e4: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x1cd4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
label_1cd4e8:
    // 0x1cd4e8: 0x203001b  divu        $zero, $s0, $v1
    ctx->pc = 0x1cd4e8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
label_1cd4ec:
    // 0x1cd4ec: 0x34840030  ori         $a0, $a0, 0x30
    ctx->pc = 0x1cd4ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
label_1cd4f0:
    // 0x1cd4f0: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x1cd4f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
label_1cd4f4:
    // 0x1cd4f4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1cd4f8:
    if (ctx->pc == 0x1CD4F8u) {
        ctx->pc = 0x1CD4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4F4u;
        // 0x1cd4f8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD4FCu;
        goto label_1cd4fc;
    }
    ctx->pc = 0x1CD4F4u;
    {
        const bool branch_taken_0x1cd4f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd4f4) {
            ctx->pc = 0x1CD4F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD4F4u;
            // 0x1cd4f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD4FCu;
            goto label_1cd4fc;
        }
    }
    ctx->pc = 0x1CD4FCu;
label_1cd4fc:
    // 0x1cd4fc: 0x8012  mflo        $s0
    ctx->pc = 0x1cd4fcu;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_1cd500:
    // 0x1cd500: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1cd500u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1cd504:
    // 0x1cd504: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x1cd504u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_1cd508:
    // 0x1cd508: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x1cd508u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1cd50c:
    // 0x1cd50c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1cd50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1cd510:
    // 0x1cd510: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x1cd510u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_1cd514:
    // 0x1cd514: 0x2810  mfhi        $a1
    ctx->pc = 0x1cd514u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1cd518:
    // 0x1cd518: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1cd518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1cd51c:
    // 0x1cd51c: 0x2058025  or          $s0, $s0, $a1
    ctx->pc = 0x1cd51cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
label_1cd520:
    // 0x1cd520: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x1cd520u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_1cd524:
    // 0x1cd524: 0x2068024  and         $s0, $s0, $a2
    ctx->pc = 0x1cd524u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 6));
label_1cd528:
    // 0x1cd528: 0x2508025  or          $s0, $s2, $s0
    ctx->pc = 0x1cd528u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 16));
label_1cd52c:
    // 0x1cd52c: 0xc19471a  jal         func_651C68
label_1cd530:
    if (ctx->pc == 0x1CD530u) {
        ctx->pc = 0x1CD530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD52Cu;
        // 0x1cd530: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD534u;
        goto label_1cd534;
    }
    ctx->pc = 0x1CD52Cu;
    SET_GPR_U32(ctx, 31, 0x1CD534u);
    ctx->pc = 0x1CD530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD52Cu;
    // 0x1cd530: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD52Cu, 0x1CD534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD534u;
label_1cd534:
    // 0x1cd534: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1cd534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1cd538:
    // 0x1cd538: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1cd53c:
    if (ctx->pc == 0x1CD53Cu) {
        ctx->pc = 0x1CD53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD538u;
        // 0x1cd53c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD540u;
        goto label_1cd540;
    }
    ctx->pc = 0x1CD538u;
    {
        const bool branch_taken_0x1cd538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD538u;
        // 0x1cd53c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd538) {
            ctx->pc = 0x1CD550u;
            goto label_1cd550;
        }
    }
    ctx->pc = 0x1CD540u;
label_1cd540:
    // 0x1cd540: 0xc19471a  jal         func_651C68
label_1cd544:
    if (ctx->pc == 0x1CD544u) {
        ctx->pc = 0x1CD544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD540u;
        // 0x1cd544: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD548u;
        goto label_1cd548;
    }
    ctx->pc = 0x1CD540u;
    SET_GPR_U32(ctx, 31, 0x1CD548u);
    ctx->pc = 0x1CD544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD540u;
    // 0x1cd544: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD540u, 0x1CD548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD548u;
label_1cd548:
    // 0x1cd548: 0x10000009  b           . + 4 + (0x9 << 2)
label_1cd54c:
    if (ctx->pc == 0x1CD54Cu) {
        ctx->pc = 0x1CD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD548u;
        // 0x1cd54c: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD550u;
        goto label_1cd550;
    }
    ctx->pc = 0x1CD548u;
    {
        const bool branch_taken_0x1cd548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD548u;
        // 0x1cd54c: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd548) {
            ctx->pc = 0x1CD570u;
            goto label_1cd570;
        }
    }
    ctx->pc = 0x1CD550u;
label_1cd550:
    // 0x1cd550: 0xc19471a  jal         func_651C68
label_1cd554:
    if (ctx->pc == 0x1CD554u) {
        ctx->pc = 0x1CD554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD550u;
        // 0x1cd554: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD558u;
        goto label_1cd558;
    }
    ctx->pc = 0x1CD550u;
    SET_GPR_U32(ctx, 31, 0x1CD558u);
    ctx->pc = 0x1CD554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD550u;
    // 0x1cd554: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD550u, 0x1CD558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD558u;
label_1cd558:
    // 0x1cd558: 0xc19471a  jal         func_651C68
label_1cd55c:
    if (ctx->pc == 0x1CD55Cu) {
        ctx->pc = 0x1CD55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD558u;
        // 0x1cd55c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD560u;
        goto label_1cd560;
    }
    ctx->pc = 0x1CD558u;
    SET_GPR_U32(ctx, 31, 0x1CD560u);
    ctx->pc = 0x1CD55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD558u;
    // 0x1cd55c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD558u, 0x1CD560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD560u;
label_1cd560:
    // 0x1cd560: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1cd560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1cd564:
    // 0x1cd564: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1cd564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1cd568:
    // 0x1cd568: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1cd56c:
    if (ctx->pc == 0x1CD56Cu) {
        ctx->pc = 0x1CD56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD568u;
        // 0x1cd56c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD570u;
        goto label_1cd570;
    }
    ctx->pc = 0x1CD568u;
    {
        const bool branch_taken_0x1cd568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd568) {
            ctx->pc = 0x1CD56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD568u;
            // 0x1cd56c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD570u;
            goto label_1cd570;
        }
    }
    ctx->pc = 0x1CD570u;
label_1cd570:
    // 0x1cd570: 0xc19471a  jal         func_651C68
label_1cd574:
    if (ctx->pc == 0x1CD574u) {
        ctx->pc = 0x1CD574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD570u;
        // 0x1cd574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD578u;
        goto label_1cd578;
    }
    ctx->pc = 0x1CD570u;
    SET_GPR_U32(ctx, 31, 0x1CD578u);
    ctx->pc = 0x1CD574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD570u;
    // 0x1cd574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD570u, 0x1CD578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD578u;
label_1cd578:
    // 0x1cd578: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1cd578u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1cd57c:
    // 0x1cd57c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1cd580:
    if (ctx->pc == 0x1CD580u) {
        ctx->pc = 0x1CD584u;
        goto label_1cd584;
    }
    ctx->pc = 0x1CD57Cu;
    {
        const bool branch_taken_0x1cd57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd57c) {
            ctx->pc = 0x1CD594u;
            goto label_1cd594;
        }
    }
    ctx->pc = 0x1CD584u;
label_1cd584:
    // 0x1cd584: 0xc19471a  jal         func_651C68
label_1cd588:
    if (ctx->pc == 0x1CD588u) {
        ctx->pc = 0x1CD588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD584u;
        // 0x1cd588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD58Cu;
        goto label_1cd58c;
    }
    ctx->pc = 0x1CD584u;
    SET_GPR_U32(ctx, 31, 0x1CD58Cu);
    ctx->pc = 0x1CD588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD584u;
    // 0x1cd588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD584u, 0x1CD58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD58Cu;
label_1cd58c:
    // 0x1cd58c: 0x1000000a  b           . + 4 + (0xA << 2)
label_1cd590:
    if (ctx->pc == 0x1CD590u) {
        ctx->pc = 0x1CD590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD58Cu;
        // 0x1cd590: 0x360a0054  ori         $t2, $s0, 0x54 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD594u;
        goto label_1cd594;
    }
    ctx->pc = 0x1CD58Cu;
    {
        const bool branch_taken_0x1cd58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD58Cu;
        // 0x1cd590: 0x360a0054  ori         $t2, $s0, 0x54 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd58c) {
            ctx->pc = 0x1CD5B8u;
            goto label_1cd5b8;
        }
    }
    ctx->pc = 0x1CD594u;
label_1cd594:
    // 0x1cd594: 0xc19471a  jal         func_651C68
label_1cd598:
    if (ctx->pc == 0x1CD598u) {
        ctx->pc = 0x1CD598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD594u;
        // 0x1cd598: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD59Cu;
        goto label_1cd59c;
    }
    ctx->pc = 0x1CD594u;
    SET_GPR_U32(ctx, 31, 0x1CD59Cu);
    ctx->pc = 0x1CD598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD594u;
    // 0x1cd598: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD594u, 0x1CD59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD59Cu;
label_1cd59c:
    // 0x1cd59c: 0xc19471a  jal         func_651C68
label_1cd5a0:
    if (ctx->pc == 0x1CD5A0u) {
        ctx->pc = 0x1CD5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD59Cu;
        // 0x1cd5a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD5A4u;
        goto label_1cd5a4;
    }
    ctx->pc = 0x1CD59Cu;
    SET_GPR_U32(ctx, 31, 0x1CD5A4u);
    ctx->pc = 0x1CD5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD59Cu;
    // 0x1cd5a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1CD59Cu, 0x1CD5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD5A4u;
label_1cd5a4:
    // 0x1cd5a4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1cd5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1cd5a8:
    // 0x1cd5a8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1cd5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1cd5ac:
    // 0x1cd5ac: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1cd5b0:
    if (ctx->pc == 0x1CD5B0u) {
        ctx->pc = 0x1CD5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5ACu;
        // 0x1cd5b0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD5B4u;
        goto label_1cd5b4;
    }
    ctx->pc = 0x1CD5ACu;
    {
        const bool branch_taken_0x1cd5ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd5ac) {
            ctx->pc = 0x1CD5B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD5ACu;
            // 0x1cd5b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD5B4u;
            goto label_1cd5b4;
        }
    }
    ctx->pc = 0x1CD5B4u;
label_1cd5b4:
    // 0x1cd5b4: 0x360a0054  ori         $t2, $s0, 0x54
    ctx->pc = 0x1cd5b4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
label_1cd5b8:
    // 0x1cd5b8: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x1cd5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1cd5bc:
    // 0x1cd5bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1cd5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd5c0:
    // 0x1cd5c0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1cd5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1cd5c4:
    // 0x1cd5c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cd5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1cd5c8:
    // 0x1cd5c8: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1cd5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1cd5cc:
    // 0x1cd5cc: 0x24a54568  addiu       $a1, $a1, 0x4568
    ctx->pc = 0x1cd5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17768));
label_1cd5d0:
    // 0x1cd5d0: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1cd5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_1cd5d4:
    // 0x1cd5d4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1cd5d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1cd5d8:
    // 0x1cd5d8: 0xafaa0018  sw          $t2, 0x18($sp)
    ctx->pc = 0x1cd5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 10));
label_1cd5dc:
    // 0x1cd5dc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1cd5dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1cd5e0:
    // 0x1cd5e0: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1cd5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
label_1cd5e4:
    // 0x1cd5e4: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x1cd5e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1cd5e8:
    // 0x1cd5e8: 0x8fab0050  lw          $t3, 0x50($sp)
    ctx->pc = 0x1cd5e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1cd5ec:
    // 0x1cd5ec: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x1cd5ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1cd5f0:
    // 0x1cd5f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1cd5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1cd5f4:
    // 0x1cd5f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd5f8:
    // 0x1cd5f8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1cd5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_1cd5fc:
    // 0x1cd5fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1cd5fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1cd600:
    // 0x1cd600: 0xc1ff91c  jal         func_7FE470
label_1cd604:
    if (ctx->pc == 0x1CD604u) {
        ctx->pc = 0x1CD604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD600u;
        // 0x1cd604: 0xafb30028  sw          $s3, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD608u;
        goto label_1cd608;
    }
    ctx->pc = 0x1CD600u;
    SET_GPR_U32(ctx, 31, 0x1CD608u);
    ctx->pc = 0x1CD604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD600u;
    // 0x1cd604: 0xafb30028  sw          $s3, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CD600u, 0x1CD608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD608u;
label_1cd608:
    // 0x1cd608: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd60c:
    // 0x1cd60c: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
label_1cd610:
    if (ctx->pc == 0x1CD610u) {
        ctx->pc = 0x1CD610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD60Cu;
        // 0x1cd610: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD614u;
        goto label_1cd614;
    }
    ctx->pc = 0x1CD60Cu;
    {
        const bool branch_taken_0x1cd60c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD60Cu;
        // 0x1cd610: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd60c) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD614u;
label_1cd614:
    // 0x1cd614: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1cd614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1cd618:
    // 0x1cd618: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_1cd61c:
    if (ctx->pc == 0x1CD61Cu) {
        ctx->pc = 0x1CD61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD618u;
        // 0x1cd61c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD620u;
        goto label_1cd620;
    }
    ctx->pc = 0x1CD618u;
    {
        const bool branch_taken_0x1cd618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CD61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD618u;
        // 0x1cd61c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd618) {
            ctx->pc = 0x1CD634u;
            goto label_1cd634;
        }
    }
    ctx->pc = 0x1CD620u;
label_1cd620:
    // 0x1cd620: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cd620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd624:
    // 0x1cd624: 0x24a53400  addiu       $a1, $a1, 0x3400
    ctx->pc = 0x1cd624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13312));
label_1cd628:
    // 0x1cd628: 0xc1ff91c  jal         func_7FE470
label_1cd62c:
    if (ctx->pc == 0x1CD62Cu) {
        ctx->pc = 0x1CD62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD628u;
        // 0x1cd62c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD630u;
        goto label_1cd630;
    }
    ctx->pc = 0x1CD628u;
    SET_GPR_U32(ctx, 31, 0x1CD630u);
    ctx->pc = 0x1CD62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD628u;
    // 0x1cd62c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CD628u, 0x1CD630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD630u;
label_1cd630:
    // 0x1cd630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd634:
    // 0x1cd634: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_1cd638:
    if (ctx->pc == 0x1CD638u) {
        ctx->pc = 0x1CD638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD634u;
        // 0x1cd638: 0x8f82d7cc  lw          $v0, -0x2834($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957004)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD63Cu;
        goto label_1cd63c;
    }
    ctx->pc = 0x1CD634u;
    {
        const bool branch_taken_0x1cd634 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD634u;
        // 0x1cd638: 0x8f82d7cc  lw          $v0, -0x2834($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957004)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd634) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD63Cu;
label_1cd63c:
    // 0x1cd63c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1cd640:
    if (ctx->pc == 0x1CD640u) {
        ctx->pc = 0x1CD640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD63Cu;
        // 0x1cd640: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD644u;
        goto label_1cd644;
    }
    ctx->pc = 0x1CD63Cu;
    {
        const bool branch_taken_0x1cd63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD63Cu;
        // 0x1cd640: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd63c) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD644u;
label_1cd644:
    // 0x1cd644: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1cd644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1cd648:
    // 0x1cd648: 0x40f809  jalr        $v0
label_1cd64c:
    if (ctx->pc == 0x1CD64Cu) {
        ctx->pc = 0x1CD64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD648u;
        // 0x1cd64c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD650u;
        goto label_1cd650;
    }
    ctx->pc = 0x1CD648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CD650u);
        ctx->pc = 0x1CD64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD648u;
        // 0x1cd64c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD648u, 0x1CD650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD650u;
label_1cd650:
    // 0x1cd650: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd654:
    // 0x1cd654: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_1cd658:
    if (ctx->pc == 0x1CD658u) {
        ctx->pc = 0x1CD658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD654u;
        // 0x1cd658: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD65Cu;
        goto label_1cd65c;
    }
    ctx->pc = 0x1CD654u;
    {
        const bool branch_taken_0x1cd654 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD654u;
        // 0x1cd658: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd654) {
            ctx->pc = 0x1CD670u;
            goto label_1cd670;
        }
    }
    ctx->pc = 0x1CD65Cu;
label_1cd65c:
    // 0x1cd65c: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
label_1cd660:
    if (ctx->pc == 0x1CD660u) {
        ctx->pc = 0x1CD660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD65Cu;
        // 0x1cd660: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD664u;
        goto label_1cd664;
    }
    ctx->pc = 0x1CD65Cu;
    {
        const bool branch_taken_0x1cd65c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD65Cu;
        // 0x1cd660: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd65c) {
            ctx->pc = 0x1CD668u;
            goto label_1cd668;
        }
    }
    ctx->pc = 0x1CD664u;
label_1cd664:
    // 0x1cd664: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1cd664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1cd668:
    // 0x1cd668: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x1cd668u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
label_1cd66c:
    // 0x1cd66c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cd66cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cd670:
    // 0x1cd670: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1cd670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1cd674:
    // 0x1cd674: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1cd674u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1cd678:
    // 0x1cd678: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1cd678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1cd67c:
    // 0x1cd67c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1cd67cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1cd680:
    // 0x1cd680: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1cd680u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1cd684:
    // 0x1cd684: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1cd684u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1cd688:
    // 0x1cd688: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1cd688u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1cd68c:
    // 0x1cd68c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1cd68cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1cd690:
    // 0x1cd690: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1cd690u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1cd694:
    // 0x1cd694: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1cd694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1cd698:
    // 0x1cd698: 0x3e00008  jr          $ra
label_1cd69c:
    if (ctx->pc == 0x1CD69Cu) {
        ctx->pc = 0x1CD69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD698u;
        // 0x1cd69c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD6A0u;
        goto label_fallthrough_0x1cd698;
    }
    ctx->pc = 0x1CD698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD698u;
        // 0x1cd69c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cd698:
    ctx->pc = 0x1CD6A0u;
}
