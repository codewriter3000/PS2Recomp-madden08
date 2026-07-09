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

// Function: FUN_0071b110
// Address: 0x71b110 - 0x71b6d0
void FUN_0071b110_0x71b110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071b110_0x71b110");
#endif

    switch (ctx->pc) {
        case 0x71b110u: goto label_71b110;
        case 0x71b114u: goto label_71b114;
        case 0x71b118u: goto label_71b118;
        case 0x71b11cu: goto label_71b11c;
        case 0x71b120u: goto label_71b120;
        case 0x71b124u: goto label_71b124;
        case 0x71b128u: goto label_71b128;
        case 0x71b12cu: goto label_71b12c;
        case 0x71b130u: goto label_71b130;
        case 0x71b134u: goto label_71b134;
        case 0x71b138u: goto label_71b138;
        case 0x71b13cu: goto label_71b13c;
        case 0x71b140u: goto label_71b140;
        case 0x71b144u: goto label_71b144;
        case 0x71b148u: goto label_71b148;
        case 0x71b14cu: goto label_71b14c;
        case 0x71b150u: goto label_71b150;
        case 0x71b154u: goto label_71b154;
        case 0x71b158u: goto label_71b158;
        case 0x71b15cu: goto label_71b15c;
        case 0x71b160u: goto label_71b160;
        case 0x71b164u: goto label_71b164;
        case 0x71b168u: goto label_71b168;
        case 0x71b16cu: goto label_71b16c;
        case 0x71b170u: goto label_71b170;
        case 0x71b174u: goto label_71b174;
        case 0x71b178u: goto label_71b178;
        case 0x71b17cu: goto label_71b17c;
        case 0x71b180u: goto label_71b180;
        case 0x71b184u: goto label_71b184;
        case 0x71b188u: goto label_71b188;
        case 0x71b18cu: goto label_71b18c;
        case 0x71b190u: goto label_71b190;
        case 0x71b194u: goto label_71b194;
        case 0x71b198u: goto label_71b198;
        case 0x71b19cu: goto label_71b19c;
        case 0x71b1a0u: goto label_71b1a0;
        case 0x71b1a4u: goto label_71b1a4;
        case 0x71b1a8u: goto label_71b1a8;
        case 0x71b1acu: goto label_71b1ac;
        case 0x71b1b0u: goto label_71b1b0;
        case 0x71b1b4u: goto label_71b1b4;
        case 0x71b1b8u: goto label_71b1b8;
        case 0x71b1bcu: goto label_71b1bc;
        case 0x71b1c0u: goto label_71b1c0;
        case 0x71b1c4u: goto label_71b1c4;
        case 0x71b1c8u: goto label_71b1c8;
        case 0x71b1ccu: goto label_71b1cc;
        case 0x71b1d0u: goto label_71b1d0;
        case 0x71b1d4u: goto label_71b1d4;
        case 0x71b1d8u: goto label_71b1d8;
        case 0x71b1dcu: goto label_71b1dc;
        case 0x71b1e0u: goto label_71b1e0;
        case 0x71b1e4u: goto label_71b1e4;
        case 0x71b1e8u: goto label_71b1e8;
        case 0x71b1ecu: goto label_71b1ec;
        case 0x71b1f0u: goto label_71b1f0;
        case 0x71b1f4u: goto label_71b1f4;
        case 0x71b1f8u: goto label_71b1f8;
        case 0x71b1fcu: goto label_71b1fc;
        case 0x71b200u: goto label_71b200;
        case 0x71b204u: goto label_71b204;
        case 0x71b208u: goto label_71b208;
        case 0x71b20cu: goto label_71b20c;
        case 0x71b210u: goto label_71b210;
        case 0x71b214u: goto label_71b214;
        case 0x71b218u: goto label_71b218;
        case 0x71b21cu: goto label_71b21c;
        case 0x71b220u: goto label_71b220;
        case 0x71b224u: goto label_71b224;
        case 0x71b228u: goto label_71b228;
        case 0x71b22cu: goto label_71b22c;
        case 0x71b230u: goto label_71b230;
        case 0x71b234u: goto label_71b234;
        case 0x71b238u: goto label_71b238;
        case 0x71b23cu: goto label_71b23c;
        case 0x71b240u: goto label_71b240;
        case 0x71b244u: goto label_71b244;
        case 0x71b248u: goto label_71b248;
        case 0x71b24cu: goto label_71b24c;
        case 0x71b250u: goto label_71b250;
        case 0x71b254u: goto label_71b254;
        case 0x71b258u: goto label_71b258;
        case 0x71b25cu: goto label_71b25c;
        case 0x71b260u: goto label_71b260;
        case 0x71b264u: goto label_71b264;
        case 0x71b268u: goto label_71b268;
        case 0x71b26cu: goto label_71b26c;
        case 0x71b270u: goto label_71b270;
        case 0x71b274u: goto label_71b274;
        case 0x71b278u: goto label_71b278;
        case 0x71b27cu: goto label_71b27c;
        case 0x71b280u: goto label_71b280;
        case 0x71b284u: goto label_71b284;
        case 0x71b288u: goto label_71b288;
        case 0x71b28cu: goto label_71b28c;
        case 0x71b290u: goto label_71b290;
        case 0x71b294u: goto label_71b294;
        case 0x71b298u: goto label_71b298;
        case 0x71b29cu: goto label_71b29c;
        case 0x71b2a0u: goto label_71b2a0;
        case 0x71b2a4u: goto label_71b2a4;
        case 0x71b2a8u: goto label_71b2a8;
        case 0x71b2acu: goto label_71b2ac;
        case 0x71b2b0u: goto label_71b2b0;
        case 0x71b2b4u: goto label_71b2b4;
        case 0x71b2b8u: goto label_71b2b8;
        case 0x71b2bcu: goto label_71b2bc;
        case 0x71b2c0u: goto label_71b2c0;
        case 0x71b2c4u: goto label_71b2c4;
        case 0x71b2c8u: goto label_71b2c8;
        case 0x71b2ccu: goto label_71b2cc;
        case 0x71b2d0u: goto label_71b2d0;
        case 0x71b2d4u: goto label_71b2d4;
        case 0x71b2d8u: goto label_71b2d8;
        case 0x71b2dcu: goto label_71b2dc;
        case 0x71b2e0u: goto label_71b2e0;
        case 0x71b2e4u: goto label_71b2e4;
        case 0x71b2e8u: goto label_71b2e8;
        case 0x71b2ecu: goto label_71b2ec;
        case 0x71b2f0u: goto label_71b2f0;
        case 0x71b2f4u: goto label_71b2f4;
        case 0x71b2f8u: goto label_71b2f8;
        case 0x71b2fcu: goto label_71b2fc;
        case 0x71b300u: goto label_71b300;
        case 0x71b304u: goto label_71b304;
        case 0x71b308u: goto label_71b308;
        case 0x71b30cu: goto label_71b30c;
        case 0x71b310u: goto label_71b310;
        case 0x71b314u: goto label_71b314;
        case 0x71b318u: goto label_71b318;
        case 0x71b31cu: goto label_71b31c;
        case 0x71b320u: goto label_71b320;
        case 0x71b324u: goto label_71b324;
        case 0x71b328u: goto label_71b328;
        case 0x71b32cu: goto label_71b32c;
        case 0x71b330u: goto label_71b330;
        case 0x71b334u: goto label_71b334;
        case 0x71b338u: goto label_71b338;
        case 0x71b33cu: goto label_71b33c;
        case 0x71b340u: goto label_71b340;
        case 0x71b344u: goto label_71b344;
        case 0x71b348u: goto label_71b348;
        case 0x71b34cu: goto label_71b34c;
        case 0x71b350u: goto label_71b350;
        case 0x71b354u: goto label_71b354;
        case 0x71b358u: goto label_71b358;
        case 0x71b35cu: goto label_71b35c;
        case 0x71b360u: goto label_71b360;
        case 0x71b364u: goto label_71b364;
        case 0x71b368u: goto label_71b368;
        case 0x71b36cu: goto label_71b36c;
        case 0x71b370u: goto label_71b370;
        case 0x71b374u: goto label_71b374;
        case 0x71b378u: goto label_71b378;
        case 0x71b37cu: goto label_71b37c;
        case 0x71b380u: goto label_71b380;
        case 0x71b384u: goto label_71b384;
        case 0x71b388u: goto label_71b388;
        case 0x71b38cu: goto label_71b38c;
        case 0x71b390u: goto label_71b390;
        case 0x71b394u: goto label_71b394;
        case 0x71b398u: goto label_71b398;
        case 0x71b39cu: goto label_71b39c;
        case 0x71b3a0u: goto label_71b3a0;
        case 0x71b3a4u: goto label_71b3a4;
        case 0x71b3a8u: goto label_71b3a8;
        case 0x71b3acu: goto label_71b3ac;
        case 0x71b3b0u: goto label_71b3b0;
        case 0x71b3b4u: goto label_71b3b4;
        case 0x71b3b8u: goto label_71b3b8;
        case 0x71b3bcu: goto label_71b3bc;
        case 0x71b3c0u: goto label_71b3c0;
        case 0x71b3c4u: goto label_71b3c4;
        case 0x71b3c8u: goto label_71b3c8;
        case 0x71b3ccu: goto label_71b3cc;
        case 0x71b3d0u: goto label_71b3d0;
        case 0x71b3d4u: goto label_71b3d4;
        case 0x71b3d8u: goto label_71b3d8;
        case 0x71b3dcu: goto label_71b3dc;
        case 0x71b3e0u: goto label_71b3e0;
        case 0x71b3e4u: goto label_71b3e4;
        case 0x71b3e8u: goto label_71b3e8;
        case 0x71b3ecu: goto label_71b3ec;
        case 0x71b3f0u: goto label_71b3f0;
        case 0x71b3f4u: goto label_71b3f4;
        case 0x71b3f8u: goto label_71b3f8;
        case 0x71b3fcu: goto label_71b3fc;
        case 0x71b400u: goto label_71b400;
        case 0x71b404u: goto label_71b404;
        case 0x71b408u: goto label_71b408;
        case 0x71b40cu: goto label_71b40c;
        case 0x71b410u: goto label_71b410;
        case 0x71b414u: goto label_71b414;
        case 0x71b418u: goto label_71b418;
        case 0x71b41cu: goto label_71b41c;
        case 0x71b420u: goto label_71b420;
        case 0x71b424u: goto label_71b424;
        case 0x71b428u: goto label_71b428;
        case 0x71b42cu: goto label_71b42c;
        case 0x71b430u: goto label_71b430;
        case 0x71b434u: goto label_71b434;
        case 0x71b438u: goto label_71b438;
        case 0x71b43cu: goto label_71b43c;
        case 0x71b440u: goto label_71b440;
        case 0x71b444u: goto label_71b444;
        case 0x71b448u: goto label_71b448;
        case 0x71b44cu: goto label_71b44c;
        case 0x71b450u: goto label_71b450;
        case 0x71b454u: goto label_71b454;
        case 0x71b458u: goto label_71b458;
        case 0x71b45cu: goto label_71b45c;
        case 0x71b460u: goto label_71b460;
        case 0x71b464u: goto label_71b464;
        case 0x71b468u: goto label_71b468;
        case 0x71b46cu: goto label_71b46c;
        case 0x71b470u: goto label_71b470;
        case 0x71b474u: goto label_71b474;
        case 0x71b478u: goto label_71b478;
        case 0x71b47cu: goto label_71b47c;
        case 0x71b480u: goto label_71b480;
        case 0x71b484u: goto label_71b484;
        case 0x71b488u: goto label_71b488;
        case 0x71b48cu: goto label_71b48c;
        case 0x71b490u: goto label_71b490;
        case 0x71b494u: goto label_71b494;
        case 0x71b498u: goto label_71b498;
        case 0x71b49cu: goto label_71b49c;
        case 0x71b4a0u: goto label_71b4a0;
        case 0x71b4a4u: goto label_71b4a4;
        case 0x71b4a8u: goto label_71b4a8;
        case 0x71b4acu: goto label_71b4ac;
        case 0x71b4b0u: goto label_71b4b0;
        case 0x71b4b4u: goto label_71b4b4;
        case 0x71b4b8u: goto label_71b4b8;
        case 0x71b4bcu: goto label_71b4bc;
        case 0x71b4c0u: goto label_71b4c0;
        case 0x71b4c4u: goto label_71b4c4;
        case 0x71b4c8u: goto label_71b4c8;
        case 0x71b4ccu: goto label_71b4cc;
        case 0x71b4d0u: goto label_71b4d0;
        case 0x71b4d4u: goto label_71b4d4;
        case 0x71b4d8u: goto label_71b4d8;
        case 0x71b4dcu: goto label_71b4dc;
        case 0x71b4e0u: goto label_71b4e0;
        case 0x71b4e4u: goto label_71b4e4;
        case 0x71b4e8u: goto label_71b4e8;
        case 0x71b4ecu: goto label_71b4ec;
        case 0x71b4f0u: goto label_71b4f0;
        case 0x71b4f4u: goto label_71b4f4;
        case 0x71b4f8u: goto label_71b4f8;
        case 0x71b4fcu: goto label_71b4fc;
        case 0x71b500u: goto label_71b500;
        case 0x71b504u: goto label_71b504;
        case 0x71b508u: goto label_71b508;
        case 0x71b50cu: goto label_71b50c;
        case 0x71b510u: goto label_71b510;
        case 0x71b514u: goto label_71b514;
        case 0x71b518u: goto label_71b518;
        case 0x71b51cu: goto label_71b51c;
        case 0x71b520u: goto label_71b520;
        case 0x71b524u: goto label_71b524;
        case 0x71b528u: goto label_71b528;
        case 0x71b52cu: goto label_71b52c;
        case 0x71b530u: goto label_71b530;
        case 0x71b534u: goto label_71b534;
        case 0x71b538u: goto label_71b538;
        case 0x71b53cu: goto label_71b53c;
        case 0x71b540u: goto label_71b540;
        case 0x71b544u: goto label_71b544;
        case 0x71b548u: goto label_71b548;
        case 0x71b54cu: goto label_71b54c;
        case 0x71b550u: goto label_71b550;
        case 0x71b554u: goto label_71b554;
        case 0x71b558u: goto label_71b558;
        case 0x71b55cu: goto label_71b55c;
        case 0x71b560u: goto label_71b560;
        case 0x71b564u: goto label_71b564;
        case 0x71b568u: goto label_71b568;
        case 0x71b56cu: goto label_71b56c;
        case 0x71b570u: goto label_71b570;
        case 0x71b574u: goto label_71b574;
        case 0x71b578u: goto label_71b578;
        case 0x71b57cu: goto label_71b57c;
        case 0x71b580u: goto label_71b580;
        case 0x71b584u: goto label_71b584;
        case 0x71b588u: goto label_71b588;
        case 0x71b58cu: goto label_71b58c;
        case 0x71b590u: goto label_71b590;
        case 0x71b594u: goto label_71b594;
        case 0x71b598u: goto label_71b598;
        case 0x71b59cu: goto label_71b59c;
        case 0x71b5a0u: goto label_71b5a0;
        case 0x71b5a4u: goto label_71b5a4;
        case 0x71b5a8u: goto label_71b5a8;
        case 0x71b5acu: goto label_71b5ac;
        case 0x71b5b0u: goto label_71b5b0;
        case 0x71b5b4u: goto label_71b5b4;
        case 0x71b5b8u: goto label_71b5b8;
        case 0x71b5bcu: goto label_71b5bc;
        case 0x71b5c0u: goto label_71b5c0;
        case 0x71b5c4u: goto label_71b5c4;
        case 0x71b5c8u: goto label_71b5c8;
        case 0x71b5ccu: goto label_71b5cc;
        case 0x71b5d0u: goto label_71b5d0;
        case 0x71b5d4u: goto label_71b5d4;
        case 0x71b5d8u: goto label_71b5d8;
        case 0x71b5dcu: goto label_71b5dc;
        case 0x71b5e0u: goto label_71b5e0;
        case 0x71b5e4u: goto label_71b5e4;
        case 0x71b5e8u: goto label_71b5e8;
        case 0x71b5ecu: goto label_71b5ec;
        case 0x71b5f0u: goto label_71b5f0;
        case 0x71b5f4u: goto label_71b5f4;
        case 0x71b5f8u: goto label_71b5f8;
        case 0x71b5fcu: goto label_71b5fc;
        case 0x71b600u: goto label_71b600;
        case 0x71b604u: goto label_71b604;
        case 0x71b608u: goto label_71b608;
        case 0x71b60cu: goto label_71b60c;
        case 0x71b610u: goto label_71b610;
        case 0x71b614u: goto label_71b614;
        case 0x71b618u: goto label_71b618;
        case 0x71b61cu: goto label_71b61c;
        case 0x71b620u: goto label_71b620;
        case 0x71b624u: goto label_71b624;
        case 0x71b628u: goto label_71b628;
        case 0x71b62cu: goto label_71b62c;
        case 0x71b630u: goto label_71b630;
        case 0x71b634u: goto label_71b634;
        case 0x71b638u: goto label_71b638;
        case 0x71b63cu: goto label_71b63c;
        case 0x71b640u: goto label_71b640;
        case 0x71b644u: goto label_71b644;
        case 0x71b648u: goto label_71b648;
        case 0x71b64cu: goto label_71b64c;
        case 0x71b650u: goto label_71b650;
        case 0x71b654u: goto label_71b654;
        case 0x71b658u: goto label_71b658;
        case 0x71b65cu: goto label_71b65c;
        case 0x71b660u: goto label_71b660;
        case 0x71b664u: goto label_71b664;
        case 0x71b668u: goto label_71b668;
        case 0x71b66cu: goto label_71b66c;
        case 0x71b670u: goto label_71b670;
        case 0x71b674u: goto label_71b674;
        case 0x71b678u: goto label_71b678;
        case 0x71b67cu: goto label_71b67c;
        case 0x71b680u: goto label_71b680;
        case 0x71b684u: goto label_71b684;
        case 0x71b688u: goto label_71b688;
        case 0x71b68cu: goto label_71b68c;
        case 0x71b690u: goto label_71b690;
        case 0x71b694u: goto label_71b694;
        case 0x71b698u: goto label_71b698;
        case 0x71b69cu: goto label_71b69c;
        case 0x71b6a0u: goto label_71b6a0;
        case 0x71b6a4u: goto label_71b6a4;
        case 0x71b6a8u: goto label_71b6a8;
        case 0x71b6acu: goto label_71b6ac;
        case 0x71b6b0u: goto label_71b6b0;
        case 0x71b6b4u: goto label_71b6b4;
        case 0x71b6b8u: goto label_71b6b8;
        case 0x71b6bcu: goto label_71b6bc;
        case 0x71b6c0u: goto label_71b6c0;
        case 0x71b6c4u: goto label_71b6c4;
        case 0x71b6c8u: goto label_71b6c8;
        case 0x71b6ccu: goto label_71b6cc;
        default: break;
    }

    ctx->pc = 0x71b110u;

label_71b110:
    // 0x71b110: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x71b110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_71b114:
    // 0x71b114: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x71b114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_71b118:
    // 0x71b118: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x71b118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_71b11c:
    // 0x71b11c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x71b11cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_71b120:
    // 0x71b120: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x71b120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_71b124:
    // 0x71b124: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x71b124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_71b128:
    // 0x71b128: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x71b128u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71b12c:
    // 0x71b12c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x71b12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_71b130:
    // 0x71b130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71b130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_71b134:
    // 0x71b134: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x71b134u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71b138:
    // 0x71b138: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x71b138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_71b13c:
    // 0x71b13c: 0xc178176  jal         func_5E05D8
label_71b140:
    if (ctx->pc == 0x71B140u) {
        ctx->pc = 0x71B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B13Cu;
        // 0x71b140: 0x8e140014  lw          $s4, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B144u;
        goto label_71b144;
    }
    ctx->pc = 0x71B13Cu;
    SET_GPR_U32(ctx, 31, 0x71B144u);
    ctx->pc = 0x71B140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B13Cu;
    // 0x71b140: 0x8e140014  lw          $s4, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x71B13Cu, 0x71B144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B144u;
label_71b144:
    // 0x71b144: 0x8e110010  lw          $s1, 0x10($s0)
    ctx->pc = 0x71b144u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_71b148:
    // 0x71b148: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_71b14c:
    if (ctx->pc == 0x71B14Cu) {
        ctx->pc = 0x71B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B148u;
        // 0x71b14c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B150u;
        goto label_71b150;
    }
    ctx->pc = 0x71B148u;
    {
        const bool branch_taken_0x71b148 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B148u;
        // 0x71b14c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b148) {
            ctx->pc = 0x71B164u;
            goto label_71b164;
        }
    }
    ctx->pc = 0x71B150u;
label_71b150:
    // 0x71b150: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71b150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71b154:
    // 0x71b154: 0x1222011d  beq         $s1, $v0, . + 4 + (0x11D << 2)
label_71b158:
    if (ctx->pc == 0x71B158u) {
        ctx->pc = 0x71B158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B154u;
        // 0x71b158: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B15Cu;
        goto label_71b15c;
    }
    ctx->pc = 0x71B154u;
    {
        const bool branch_taken_0x71b154 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x71B158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B154u;
        // 0x71b158: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b154) {
            ctx->pc = 0x71B5CCu;
            goto label_71b5cc;
        }
    }
    ctx->pc = 0x71B15Cu;
label_71b15c:
    // 0x71b15c: 0x10000147  b           . + 4 + (0x147 << 2)
label_71b160:
    if (ctx->pc == 0x71B160u) {
        ctx->pc = 0x71B160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B15Cu;
        // 0x71b160: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B164u;
        goto label_71b164;
    }
    ctx->pc = 0x71B15Cu;
    {
        const bool branch_taken_0x71b15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B15Cu;
        // 0x71b160: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b15c) {
            ctx->pc = 0x71B67Cu;
            goto label_71b67c;
        }
    }
    ctx->pc = 0x71B164u;
label_71b164:
    // 0x71b164: 0xc176d04  jal         func_5DB410
label_71b168:
    if (ctx->pc == 0x71B168u) {
        ctx->pc = 0x71B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B164u;
        // 0x71b168: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B16Cu;
        goto label_71b16c;
    }
    ctx->pc = 0x71B164u;
    SET_GPR_U32(ctx, 31, 0x71B16Cu);
    ctx->pc = 0x71B168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B164u;
    // 0x71b168: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB410u, 0x71B164u, 0x71B16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B16Cu;
label_71b16c:
    // 0x71b16c: 0x8f83cc28  lw          $v1, -0x33D8($gp)
    ctx->pc = 0x71b16cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
label_71b170:
    // 0x71b170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71b170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71b174:
    // 0x71b174: 0x3c110002  lui         $s1, 0x2
    ctx->pc = 0x71b174u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
label_71b178:
    // 0x71b178: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x71b178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
label_71b17c:
    // 0x71b17c: 0x1040013e  beqz        $v0, . + 4 + (0x13E << 2)
label_71b180:
    if (ctx->pc == 0x71B180u) {
        ctx->pc = 0x71B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B17Cu;
        // 0x71b180: 0x3c120002  lui         $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B184u;
        goto label_71b184;
    }
    ctx->pc = 0x71B17Cu;
    {
        const bool branch_taken_0x71b17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B17Cu;
        // 0x71b180: 0x3c120002  lui         $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b17c) {
            ctx->pc = 0x71B678u;
            goto label_71b678;
        }
    }
    ctx->pc = 0x71B184u;
label_71b184:
    // 0x71b184: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71b184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_71b188:
    // 0x71b188: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b18c:
    // 0x71b18c: 0x244268f0  addiu       $v0, $v0, 0x68F0
    ctx->pc = 0x71b18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26864));
label_71b190:
    // 0x71b190: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b194:
    // 0x71b194: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b198:
    // 0x71b198: 0x800008  jr          $a0
label_71b19c:
    if (ctx->pc == 0x71B19Cu) {
        ctx->pc = 0x71B1A0u;
        goto label_71b1a0;
    }
    ctx->pc = 0x71B198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B1A0u: goto label_71b1a0;
            case 0x71B1F8u: goto label_71b1f8;
            case 0x71B220u: goto label_71b220;
            case 0x71B278u: goto label_71b278;
            case 0x71B2F8u: goto label_71b2f8;
            case 0x71B350u: goto label_71b350;
            case 0x71B378u: goto label_71b378;
            case 0x71B3A0u: goto label_71b3a0;
            case 0x71B3C8u: goto label_71b3c8;
            case 0x71B418u: goto label_71b418;
            case 0x71B4C8u: goto label_71b4c8;
            case 0x71B4E8u: goto label_71b4e8;
            case 0x71B518u: goto label_71b518;
            case 0x71B558u: goto label_71b558;
            case 0x71B5A4u: goto label_71b5a4;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B198u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B1A0u;
label_71b1a0:
    // 0x71b1a0: 0xc16da52  jal         func_5B6948
label_71b1a4:
    if (ctx->pc == 0x71B1A4u) {
        ctx->pc = 0x71B1A8u;
        goto label_71b1a8;
    }
    ctx->pc = 0x71B1A0u;
    SET_GPR_U32(ctx, 31, 0x71B1A8u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x71B1A0u, 0x71B1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B1A8u;
label_71b1a8:
    // 0x71b1a8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_71b1ac:
    if (ctx->pc == 0x71B1ACu) {
        ctx->pc = 0x71B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B1A8u;
        // 0x71b1ac: 0x92030018  lbu         $v1, 0x18($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B1B0u;
        goto label_71b1b0;
    }
    ctx->pc = 0x71B1A8u;
    {
        const bool branch_taken_0x71b1a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B1A8u;
        // 0x71b1ac: 0x92030018  lbu         $v1, 0x18($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b1a8) {
            ctx->pc = 0x71B1D4u;
            goto label_71b1d4;
        }
    }
    ctx->pc = 0x71B1B0u;
label_71b1b0:
    // 0x71b1b0: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b1b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b1b4:
    // 0x71b1b4: 0x1040012f  beqz        $v0, . + 4 + (0x12F << 2)
label_71b1b8:
    if (ctx->pc == 0x71B1B8u) {
        ctx->pc = 0x71B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B1B4u;
        // 0x71b1b8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B1BCu;
        goto label_71b1bc;
    }
    ctx->pc = 0x71B1B4u;
    {
        const bool branch_taken_0x71b1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B1B4u;
        // 0x71b1b8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b1b4) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B1BCu;
label_71b1bc:
    // 0x71b1bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b1c0:
    // 0x71b1c0: 0x24426940  addiu       $v0, $v0, 0x6940
    ctx->pc = 0x71b1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26944));
label_71b1c4:
    // 0x71b1c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b1c8:
    // 0x71b1c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b1cc:
    // 0x71b1cc: 0x800008  jr          $a0
label_71b1d0:
    if (ctx->pc == 0x71B1D0u) {
        ctx->pc = 0x71B1D4u;
        goto label_71b1d4;
    }
    ctx->pc = 0x71B1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B460u: goto label_71b460;
            case 0x71B468u: goto label_71b468;
            case 0x71B470u: goto label_71b470;
            case 0x71B478u: goto label_71b478;
            case 0x71B59Cu: goto label_71b59c;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B1CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B1D4u;
label_71b1d4:
    // 0x71b1d4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b1d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b1d8:
    // 0x71b1d8: 0x10400126  beqz        $v0, . + 4 + (0x126 << 2)
label_71b1dc:
    if (ctx->pc == 0x71B1DCu) {
        ctx->pc = 0x71B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B1D8u;
        // 0x71b1dc: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B1E0u;
        goto label_71b1e0;
    }
    ctx->pc = 0x71B1D8u;
    {
        const bool branch_taken_0x71b1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B1D8u;
        // 0x71b1dc: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b1d8) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B1E0u;
label_71b1e0:
    // 0x71b1e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b1e4:
    // 0x71b1e4: 0x24426960  addiu       $v0, $v0, 0x6960
    ctx->pc = 0x71b1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26976));
label_71b1e8:
    // 0x71b1e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b1ec:
    // 0x71b1ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b1f0:
    // 0x71b1f0: 0x800008  jr          $a0
label_71b1f4:
    if (ctx->pc == 0x71B1F4u) {
        ctx->pc = 0x71B1F8u;
        goto label_71b1f8;
    }
    ctx->pc = 0x71B1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B270u: goto label_71b270;
            case 0x71B480u: goto label_71b480;
            case 0x71B540u: goto label_71b540;
            case 0x71B548u: goto label_71b548;
            case 0x71B550u: goto label_71b550;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B1F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B1F8u;
label_71b1f8:
    // 0x71b1f8: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x71b1f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_71b1fc:
    // 0x71b1fc: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b1fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b200:
    // 0x71b200: 0x1040011c  beqz        $v0, . + 4 + (0x11C << 2)
label_71b204:
    if (ctx->pc == 0x71B204u) {
        ctx->pc = 0x71B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B200u;
        // 0x71b204: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B208u;
        goto label_71b208;
    }
    ctx->pc = 0x71B200u;
    {
        const bool branch_taken_0x71b200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B200u;
        // 0x71b204: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b200) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B208u;
label_71b208:
    // 0x71b208: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b20c:
    // 0x71b20c: 0x24426980  addiu       $v0, $v0, 0x6980
    ctx->pc = 0x71b20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27008));
label_71b210:
    // 0x71b210: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b214:
    // 0x71b214: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b218:
    // 0x71b218: 0x800008  jr          $a0
label_71b21c:
    if (ctx->pc == 0x71B21Cu) {
        ctx->pc = 0x71B220u;
        goto label_71b220;
    }
    ctx->pc = 0x71B218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B460u: goto label_71b460;
            case 0x71B468u: goto label_71b468;
            case 0x71B470u: goto label_71b470;
            case 0x71B478u: goto label_71b478;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B218u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B220u;
label_71b220:
    // 0x71b220: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x71b220u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_71b224:
    // 0x71b224: 0x14730010  bne         $v1, $s3, . + 4 + (0x10 << 2)
label_71b228:
    if (ctx->pc == 0x71B228u) {
        ctx->pc = 0x71B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B224u;
        // 0x71b228: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B22Cu;
        goto label_71b22c;
    }
    ctx->pc = 0x71B224u;
    {
        const bool branch_taken_0x71b224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x71B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B224u;
        // 0x71b228: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b224) {
            ctx->pc = 0x71B268u;
            goto label_71b268;
        }
    }
    ctx->pc = 0x71B22Cu;
label_71b22c:
    // 0x71b22c: 0x2e620007  sltiu       $v0, $s3, 0x7
    ctx->pc = 0x71b22cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b230:
    // 0x71b230: 0x10400110  beqz        $v0, . + 4 + (0x110 << 2)
label_71b234:
    if (ctx->pc == 0x71B234u) {
        ctx->pc = 0x71B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B230u;
        // 0x71b234: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B238u;
        goto label_71b238;
    }
    ctx->pc = 0x71B230u;
    {
        const bool branch_taken_0x71b230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B230u;
        // 0x71b234: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b230) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B238u;
label_71b238:
    // 0x71b238: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x71b238u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_71b23c:
    // 0x71b23c: 0x244269a0  addiu       $v0, $v0, 0x69A0
    ctx->pc = 0x71b23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27040));
label_71b240:
    // 0x71b240: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b244:
    // 0x71b244: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b248:
    // 0x71b248: 0x800008  jr          $a0
label_71b24c:
    if (ctx->pc == 0x71B24Cu) {
        ctx->pc = 0x71B250u;
        goto label_71b250;
    }
    ctx->pc = 0x71B248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B250u: goto label_71b250;
            case 0x71B468u: goto label_71b468;
            case 0x71B470u: goto label_71b470;
            case 0x71B478u: goto label_71b478;
            case 0x71B480u: goto label_71b480;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B248u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B250u;
label_71b250:
    // 0x71b250: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x71b250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_71b254:
    // 0x71b254: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x71b254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_71b258:
    // 0x71b258: 0x14400106  bnez        $v0, . + 4 + (0x106 << 2)
label_71b25c:
    if (ctx->pc == 0x71B25Cu) {
        ctx->pc = 0x71B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B258u;
        // 0x71b25c: 0x36320001  ori         $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B260u;
        goto label_71b260;
    }
    ctx->pc = 0x71B258u;
    {
        const bool branch_taken_0x71b258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B258u;
        // 0x71b25c: 0x36320001  ori         $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b258) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B260u;
label_71b260:
    // 0x71b260: 0x10000104  b           . + 4 + (0x104 << 2)
label_71b264:
    if (ctx->pc == 0x71B264u) {
        ctx->pc = 0x71B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B260u;
        // 0x71b264: 0x36320100  ori         $s2, $s1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B268u;
        goto label_71b268;
    }
    ctx->pc = 0x71B260u;
    {
        const bool branch_taken_0x71b260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B260u;
        // 0x71b264: 0x36320100  ori         $s2, $s1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b260) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B268u;
label_71b268:
    // 0x71b268: 0x14620103  bne         $v1, $v0, . + 4 + (0x103 << 2)
label_71b26c:
    if (ctx->pc == 0x71B26Cu) {
        ctx->pc = 0x71B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B268u;
        // 0x71b26c: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B270u;
        goto label_71b270;
    }
    ctx->pc = 0x71B268u;
    {
        const bool branch_taken_0x71b268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B268u;
        // 0x71b26c: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b268) {
            ctx->pc = 0x71B678u;
            goto label_71b678;
        }
    }
    ctx->pc = 0x71B270u;
label_71b270:
    // 0x71b270: 0x10000100  b           . + 4 + (0x100 << 2)
label_71b274:
    if (ctx->pc == 0x71B274u) {
        ctx->pc = 0x71B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B270u;
        // 0x71b274: 0x36320001  ori         $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B278u;
        goto label_71b278;
    }
    ctx->pc = 0x71B270u;
    {
        const bool branch_taken_0x71b270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B270u;
        // 0x71b274: 0x36320001  ori         $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b270) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B278u;
label_71b278:
    // 0x71b278: 0xc16da52  jal         func_5B6948
label_71b27c:
    if (ctx->pc == 0x71B27Cu) {
        ctx->pc = 0x71B280u;
        goto label_71b280;
    }
    ctx->pc = 0x71B278u;
    SET_GPR_U32(ctx, 31, 0x71B280u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x71B278u, 0x71B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B280u;
label_71b280:
    // 0x71b280: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_71b284:
    if (ctx->pc == 0x71B284u) {
        ctx->pc = 0x71B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B280u;
        // 0x71b284: 0x92030018  lbu         $v1, 0x18($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B288u;
        goto label_71b288;
    }
    ctx->pc = 0x71B280u;
    {
        const bool branch_taken_0x71b280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B280u;
        // 0x71b284: 0x92030018  lbu         $v1, 0x18($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b280) {
            ctx->pc = 0x71B2D4u;
            goto label_71b2d4;
        }
    }
    ctx->pc = 0x71B288u;
label_71b288:
    // 0x71b288: 0x1473000a  bne         $v1, $s3, . + 4 + (0xA << 2)
label_71b28c:
    if (ctx->pc == 0x71B28Cu) {
        ctx->pc = 0x71B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B288u;
        // 0x71b28c: 0x2c620007  sltiu       $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B290u;
        goto label_71b290;
    }
    ctx->pc = 0x71B288u;
    {
        const bool branch_taken_0x71b288 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x71B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B288u;
        // 0x71b28c: 0x2c620007  sltiu       $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b288) {
            ctx->pc = 0x71B2B4u;
            goto label_71b2b4;
        }
    }
    ctx->pc = 0x71B290u;
label_71b290:
    // 0x71b290: 0x2e620007  sltiu       $v0, $s3, 0x7
    ctx->pc = 0x71b290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b294:
    // 0x71b294: 0x104000f7  beqz        $v0, . + 4 + (0xF7 << 2)
label_71b298:
    if (ctx->pc == 0x71B298u) {
        ctx->pc = 0x71B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B294u;
        // 0x71b298: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B29Cu;
        goto label_71b29c;
    }
    ctx->pc = 0x71B294u;
    {
        const bool branch_taken_0x71b294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B294u;
        // 0x71b298: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b294) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B29Cu;
label_71b29c:
    // 0x71b29c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x71b29cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_71b2a0:
    // 0x71b2a0: 0x244269c0  addiu       $v0, $v0, 0x69C0
    ctx->pc = 0x71b2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27072));
label_71b2a4:
    // 0x71b2a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b2a8:
    // 0x71b2a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b2ac:
    // 0x71b2ac: 0x800008  jr          $a0
label_71b2b0:
    if (ctx->pc == 0x71B2B0u) {
        ctx->pc = 0x71B2B4u;
        goto label_71b2b4;
    }
    ctx->pc = 0x71B2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B250u: goto label_71b250;
            case 0x71B468u: goto label_71b468;
            case 0x71B470u: goto label_71b470;
            case 0x71B478u: goto label_71b478;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B2ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B2B4u;
label_71b2b4:
    // 0x71b2b4: 0x104000ef  beqz        $v0, . + 4 + (0xEF << 2)
label_71b2b8:
    if (ctx->pc == 0x71B2B8u) {
        ctx->pc = 0x71B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B2B4u;
        // 0x71b2b8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B2BCu;
        goto label_71b2bc;
    }
    ctx->pc = 0x71B2B4u;
    {
        const bool branch_taken_0x71b2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B2B4u;
        // 0x71b2b8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b2b4) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B2BCu;
label_71b2bc:
    // 0x71b2bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b2c0:
    // 0x71b2c0: 0x244269e0  addiu       $v0, $v0, 0x69E0
    ctx->pc = 0x71b2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27104));
label_71b2c4:
    // 0x71b2c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b2c8:
    // 0x71b2c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b2cc:
    // 0x71b2cc: 0x800008  jr          $a0
label_71b2d0:
    if (ctx->pc == 0x71B2D0u) {
        ctx->pc = 0x71B2D4u;
        goto label_71b2d4;
    }
    ctx->pc = 0x71B2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B270u: goto label_71b270;
            case 0x71B510u: goto label_71b510;
            case 0x71B540u: goto label_71b540;
            case 0x71B548u: goto label_71b548;
            case 0x71B550u: goto label_71b550;
            case 0x71B59Cu: goto label_71b59c;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B2CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B2D4u;
label_71b2d4:
    // 0x71b2d4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b2d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b2d8:
    // 0x71b2d8: 0x104000e6  beqz        $v0, . + 4 + (0xE6 << 2)
label_71b2dc:
    if (ctx->pc == 0x71B2DCu) {
        ctx->pc = 0x71B2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B2D8u;
        // 0x71b2dc: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B2E0u;
        goto label_71b2e0;
    }
    ctx->pc = 0x71B2D8u;
    {
        const bool branch_taken_0x71b2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B2D8u;
        // 0x71b2dc: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b2d8) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B2E0u;
label_71b2e0:
    // 0x71b2e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b2e4:
    // 0x71b2e4: 0x24426a00  addiu       $v0, $v0, 0x6A00
    ctx->pc = 0x71b2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27136));
label_71b2e8:
    // 0x71b2e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b2ec:
    // 0x71b2ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b2f0:
    // 0x71b2f0: 0x800008  jr          $a0
label_71b2f4:
    if (ctx->pc == 0x71B2F4u) {
        ctx->pc = 0x71B2F8u;
        goto label_71b2f8;
    }
    ctx->pc = 0x71B2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B270u: goto label_71b270;
            case 0x71B510u: goto label_71b510;
            case 0x71B540u: goto label_71b540;
            case 0x71B548u: goto label_71b548;
            case 0x71B550u: goto label_71b550;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B2F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B2F8u;
label_71b2f8:
    // 0x71b2f8: 0xc16da52  jal         func_5B6948
label_71b2fc:
    if (ctx->pc == 0x71B2FCu) {
        ctx->pc = 0x71B300u;
        goto label_71b300;
    }
    ctx->pc = 0x71B2F8u;
    SET_GPR_U32(ctx, 31, 0x71B300u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x71B2F8u, 0x71B300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B300u;
label_71b300:
    // 0x71b300: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_71b304:
    if (ctx->pc == 0x71B304u) {
        ctx->pc = 0x71B304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B300u;
        // 0x71b304: 0x92030018  lbu         $v1, 0x18($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B308u;
        goto label_71b308;
    }
    ctx->pc = 0x71B300u;
    {
        const bool branch_taken_0x71b300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71B304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B300u;
        // 0x71b304: 0x92030018  lbu         $v1, 0x18($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b300) {
            ctx->pc = 0x71B32Cu;
            goto label_71b32c;
        }
    }
    ctx->pc = 0x71B308u;
label_71b308:
    // 0x71b308: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b30c:
    // 0x71b30c: 0x104000d9  beqz        $v0, . + 4 + (0xD9 << 2)
label_71b310:
    if (ctx->pc == 0x71B310u) {
        ctx->pc = 0x71B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B30Cu;
        // 0x71b310: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B314u;
        goto label_71b314;
    }
    ctx->pc = 0x71B30Cu;
    {
        const bool branch_taken_0x71b30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B30Cu;
        // 0x71b310: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b30c) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B314u;
label_71b314:
    // 0x71b314: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b314u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b318:
    // 0x71b318: 0x24426a20  addiu       $v0, $v0, 0x6A20
    ctx->pc = 0x71b318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27168));
label_71b31c:
    // 0x71b31c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b320:
    // 0x71b320: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b324:
    // 0x71b324: 0x800008  jr          $a0
label_71b328:
    if (ctx->pc == 0x71B328u) {
        ctx->pc = 0x71B32Cu;
        goto label_71b32c;
    }
    ctx->pc = 0x71B324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B510u: goto label_71b510;
            case 0x71B580u: goto label_71b580;
            case 0x71B59Cu: goto label_71b59c;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B324u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B32Cu;
label_71b32c:
    // 0x71b32c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b32cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b330:
    // 0x71b330: 0x104000d0  beqz        $v0, . + 4 + (0xD0 << 2)
label_71b334:
    if (ctx->pc == 0x71B334u) {
        ctx->pc = 0x71B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B330u;
        // 0x71b334: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B338u;
        goto label_71b338;
    }
    ctx->pc = 0x71B330u;
    {
        const bool branch_taken_0x71b330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B330u;
        // 0x71b334: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b330) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B338u;
label_71b338:
    // 0x71b338: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b33c:
    // 0x71b33c: 0x24426a40  addiu       $v0, $v0, 0x6A40
    ctx->pc = 0x71b33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27200));
label_71b340:
    // 0x71b340: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b344:
    // 0x71b344: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b348:
    // 0x71b348: 0x800008  jr          $a0
label_71b34c:
    if (ctx->pc == 0x71B34Cu) {
        ctx->pc = 0x71B350u;
        goto label_71b350;
    }
    ctx->pc = 0x71B348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B270u: goto label_71b270;
            case 0x71B510u: goto label_71b510;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B348u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B350u;
label_71b350:
    // 0x71b350: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x71b350u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_71b354:
    // 0x71b354: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b358:
    // 0x71b358: 0x104000c6  beqz        $v0, . + 4 + (0xC6 << 2)
label_71b35c:
    if (ctx->pc == 0x71B35Cu) {
        ctx->pc = 0x71B35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B358u;
        // 0x71b35c: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B360u;
        goto label_71b360;
    }
    ctx->pc = 0x71B358u;
    {
        const bool branch_taken_0x71b358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B358u;
        // 0x71b35c: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b358) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B360u;
label_71b360:
    // 0x71b360: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b364:
    // 0x71b364: 0x24426a60  addiu       $v0, $v0, 0x6A60
    ctx->pc = 0x71b364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27232));
label_71b368:
    // 0x71b368: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b36c:
    // 0x71b36c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b36cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b370:
    // 0x71b370: 0x800008  jr          $a0
label_71b374:
    if (ctx->pc == 0x71B374u) {
        ctx->pc = 0x71B378u;
        goto label_71b378;
    }
    ctx->pc = 0x71B370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B270u: goto label_71b270;
            case 0x71B510u: goto label_71b510;
            case 0x71B540u: goto label_71b540;
            case 0x71B548u: goto label_71b548;
            case 0x71B550u: goto label_71b550;
            case 0x71B59Cu: goto label_71b59c;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B370u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B378u;
label_71b378:
    // 0x71b378: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x71b378u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_71b37c:
    // 0x71b37c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b37cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b380:
    // 0x71b380: 0x104000bc  beqz        $v0, . + 4 + (0xBC << 2)
label_71b384:
    if (ctx->pc == 0x71B384u) {
        ctx->pc = 0x71B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B380u;
        // 0x71b384: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B388u;
        goto label_71b388;
    }
    ctx->pc = 0x71B380u;
    {
        const bool branch_taken_0x71b380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B380u;
        // 0x71b384: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b380) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B388u;
label_71b388:
    // 0x71b388: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b38c:
    // 0x71b38c: 0x24426a80  addiu       $v0, $v0, 0x6A80
    ctx->pc = 0x71b38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27264));
label_71b390:
    // 0x71b390: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b394:
    // 0x71b394: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b398:
    // 0x71b398: 0x800008  jr          $a0
label_71b39c:
    if (ctx->pc == 0x71B39Cu) {
        ctx->pc = 0x71B3A0u;
        goto label_71b3a0;
    }
    ctx->pc = 0x71B398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B270u: goto label_71b270;
            case 0x71B510u: goto label_71b510;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B398u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B3A0u;
label_71b3a0:
    // 0x71b3a0: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x71b3a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_71b3a4:
    // 0x71b3a4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b3a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b3a8:
    // 0x71b3a8: 0x104000b2  beqz        $v0, . + 4 + (0xB2 << 2)
label_71b3ac:
    if (ctx->pc == 0x71B3ACu) {
        ctx->pc = 0x71B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B3A8u;
        // 0x71b3ac: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B3B0u;
        goto label_71b3b0;
    }
    ctx->pc = 0x71B3A8u;
    {
        const bool branch_taken_0x71b3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B3A8u;
        // 0x71b3ac: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b3a8) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B3B0u;
label_71b3b0:
    // 0x71b3b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b3b4:
    // 0x71b3b4: 0x24426aa0  addiu       $v0, $v0, 0x6AA0
    ctx->pc = 0x71b3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27296));
label_71b3b8:
    // 0x71b3b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b3bc:
    // 0x71b3bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b3c0:
    // 0x71b3c0: 0x800008  jr          $a0
label_71b3c4:
    if (ctx->pc == 0x71B3C4u) {
        ctx->pc = 0x71B3C8u;
        goto label_71b3c8;
    }
    ctx->pc = 0x71B3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B460u: goto label_71b460;
            case 0x71B468u: goto label_71b468;
            case 0x71B470u: goto label_71b470;
            case 0x71B478u: goto label_71b478;
            case 0x71B480u: goto label_71b480;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B3C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B3C8u;
label_71b3c8:
    // 0x71b3c8: 0x681000a  bgez        $s4, . + 4 + (0xA << 2)
label_71b3cc:
    if (ctx->pc == 0x71B3CCu) {
        ctx->pc = 0x71B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B3C8u;
        // 0x71b3cc: 0x92030018  lbu         $v1, 0x18($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B3D0u;
        goto label_71b3d0;
    }
    ctx->pc = 0x71B3C8u;
    {
        const bool branch_taken_0x71b3c8 = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x71B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B3C8u;
        // 0x71b3cc: 0x92030018  lbu         $v1, 0x18($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b3c8) {
            ctx->pc = 0x71B3F4u;
            goto label_71b3f4;
        }
    }
    ctx->pc = 0x71B3D0u;
label_71b3d0:
    // 0x71b3d0: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b3d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b3d4:
    // 0x71b3d4: 0x104000a7  beqz        $v0, . + 4 + (0xA7 << 2)
label_71b3d8:
    if (ctx->pc == 0x71B3D8u) {
        ctx->pc = 0x71B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B3D4u;
        // 0x71b3d8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B3DCu;
        goto label_71b3dc;
    }
    ctx->pc = 0x71B3D4u;
    {
        const bool branch_taken_0x71b3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B3D4u;
        // 0x71b3d8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b3d4) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B3DCu;
label_71b3dc:
    // 0x71b3dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b3e0:
    // 0x71b3e0: 0x24426ac0  addiu       $v0, $v0, 0x6AC0
    ctx->pc = 0x71b3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27328));
label_71b3e4:
    // 0x71b3e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b3e8:
    // 0x71b3e8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b3ec:
    // 0x71b3ec: 0x800008  jr          $a0
label_71b3f0:
    if (ctx->pc == 0x71B3F0u) {
        ctx->pc = 0x71B3F4u;
        goto label_71b3f4;
    }
    ctx->pc = 0x71B3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B460u: goto label_71b460;
            case 0x71B468u: goto label_71b468;
            case 0x71B470u: goto label_71b470;
            case 0x71B478u: goto label_71b478;
            case 0x71B480u: goto label_71b480;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B3ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B3F4u;
label_71b3f4:
    // 0x71b3f4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b3f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b3f8:
    // 0x71b3f8: 0x1040009e  beqz        $v0, . + 4 + (0x9E << 2)
label_71b3fc:
    if (ctx->pc == 0x71B3FCu) {
        ctx->pc = 0x71B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B3F8u;
        // 0x71b3fc: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B400u;
        goto label_71b400;
    }
    ctx->pc = 0x71B3F8u;
    {
        const bool branch_taken_0x71b3f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B3F8u;
        // 0x71b3fc: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b3f8) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B400u;
label_71b400:
    // 0x71b400: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b404:
    // 0x71b404: 0x24426ae0  addiu       $v0, $v0, 0x6AE0
    ctx->pc = 0x71b404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27360));
label_71b408:
    // 0x71b408: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b40c:
    // 0x71b40c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b40cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b410:
    // 0x71b410: 0x800008  jr          $a0
label_71b414:
    if (ctx->pc == 0x71B414u) {
        ctx->pc = 0x71B418u;
        goto label_71b418;
    }
    ctx->pc = 0x71B410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B270u: goto label_71b270;
            case 0x71B540u: goto label_71b540;
            case 0x71B548u: goto label_71b548;
            case 0x71B550u: goto label_71b550;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B410u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B418u;
label_71b418:
    // 0x71b418: 0x1a8000a4  blez        $s4, . + 4 + (0xA4 << 2)
label_71b41c:
    if (ctx->pc == 0x71B41Cu) {
        ctx->pc = 0x71B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B418u;
        // 0x71b41c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B420u;
        goto label_71b420;
    }
    ctx->pc = 0x71B418u;
    {
        const bool branch_taken_0x71b418 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x71B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B418u;
        // 0x71b41c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b418) {
            ctx->pc = 0x71B6ACu;
            goto label_71b6ac;
        }
    }
    ctx->pc = 0x71B420u;
label_71b420:
    // 0x71b420: 0x8203001a  lb          $v1, 0x1A($s0)
    ctx->pc = 0x71b420u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
label_71b424:
    // 0x71b424: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
label_71b428:
    if (ctx->pc == 0x71B428u) {
        ctx->pc = 0x71B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B424u;
        // 0x71b428: 0x92030018  lbu         $v1, 0x18($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B42Cu;
        goto label_71b42c;
    }
    ctx->pc = 0x71B424u;
    {
        const bool branch_taken_0x71b424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x71b424) {
            ctx->pc = 0x71B428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71B424u;
            // 0x71b428: 0x92030018  lbu         $v1, 0x18($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71B434u;
            goto label_71b434;
        }
    }
    ctx->pc = 0x71B42Cu;
label_71b42c:
    // 0x71b42c: 0x10000091  b           . + 4 + (0x91 << 2)
label_71b430:
    if (ctx->pc == 0x71B430u) {
        ctx->pc = 0x71B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B42Cu;
        // 0x71b430: 0x24122000  addiu       $s2, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B434u;
        goto label_71b434;
    }
    ctx->pc = 0x71B42Cu;
    {
        const bool branch_taken_0x71b42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B42Cu;
        // 0x71b430: 0x24122000  addiu       $s2, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b42c) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B434u;
label_71b434:
    // 0x71b434: 0x14730015  bne         $v1, $s3, . + 4 + (0x15 << 2)
label_71b438:
    if (ctx->pc == 0x71B438u) {
        ctx->pc = 0x71B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B434u;
        // 0x71b438: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B43Cu;
        goto label_71b43c;
    }
    ctx->pc = 0x71B434u;
    {
        const bool branch_taken_0x71b434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x71B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B434u;
        // 0x71b438: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b434) {
            ctx->pc = 0x71B48Cu;
            goto label_71b48c;
        }
    }
    ctx->pc = 0x71B43Cu;
label_71b43c:
    // 0x71b43c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b43cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b440:
    // 0x71b440: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
label_71b444:
    if (ctx->pc == 0x71B444u) {
        ctx->pc = 0x71B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B440u;
        // 0x71b444: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B448u;
        goto label_71b448;
    }
    ctx->pc = 0x71B440u;
    {
        const bool branch_taken_0x71b440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B440u;
        // 0x71b444: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b440) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B448u;
label_71b448:
    // 0x71b448: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b44c:
    // 0x71b44c: 0x24426b00  addiu       $v0, $v0, 0x6B00
    ctx->pc = 0x71b44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27392));
label_71b450:
    // 0x71b450: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b454:
    // 0x71b454: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b458:
    // 0x71b458: 0x800008  jr          $a0
label_71b45c:
    if (ctx->pc == 0x71B45Cu) {
        ctx->pc = 0x71B460u;
        goto label_71b460;
    }
    ctx->pc = 0x71B458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B460u: goto label_71b460;
            case 0x71B468u: goto label_71b468;
            case 0x71B470u: goto label_71b470;
            case 0x71B478u: goto label_71b478;
            case 0x71B480u: goto label_71b480;
            case 0x71B5C4u: goto label_71b5c4;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B458u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B460u;
label_71b460:
    // 0x71b460: 0x10000084  b           . + 4 + (0x84 << 2)
label_71b464:
    if (ctx->pc == 0x71B464u) {
        ctx->pc = 0x71B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B460u;
        // 0x71b464: 0x36320100  ori         $s2, $s1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B468u;
        goto label_71b468;
    }
    ctx->pc = 0x71B460u;
    {
        const bool branch_taken_0x71b460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B460u;
        // 0x71b464: 0x36320100  ori         $s2, $s1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b460) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B468u;
label_71b468:
    // 0x71b468: 0x10000082  b           . + 4 + (0x82 << 2)
label_71b46c:
    if (ctx->pc == 0x71B46Cu) {
        ctx->pc = 0x71B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B468u;
        // 0x71b46c: 0x36320200  ori         $s2, $s1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B470u;
        goto label_71b470;
    }
    ctx->pc = 0x71B468u;
    {
        const bool branch_taken_0x71b468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B468u;
        // 0x71b46c: 0x36320200  ori         $s2, $s1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b468) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B470u;
label_71b470:
    // 0x71b470: 0x10000080  b           . + 4 + (0x80 << 2)
label_71b474:
    if (ctx->pc == 0x71B474u) {
        ctx->pc = 0x71B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B470u;
        // 0x71b474: 0x36320400  ori         $s2, $s1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B478u;
        goto label_71b478;
    }
    ctx->pc = 0x71B470u;
    {
        const bool branch_taken_0x71b470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B470u;
        // 0x71b474: 0x36320400  ori         $s2, $s1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b470) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B478u;
label_71b478:
    // 0x71b478: 0x1000007e  b           . + 4 + (0x7E << 2)
label_71b47c:
    if (ctx->pc == 0x71B47Cu) {
        ctx->pc = 0x71B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B478u;
        // 0x71b47c: 0x36320800  ori         $s2, $s1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B480u;
        goto label_71b480;
    }
    ctx->pc = 0x71B478u;
    {
        const bool branch_taken_0x71b478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B478u;
        // 0x71b47c: 0x36320800  ori         $s2, $s1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b478) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B480u;
label_71b480:
    // 0x71b480: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x71b480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_71b484:
    // 0x71b484: 0x1000007b  b           . + 4 + (0x7B << 2)
label_71b488:
    if (ctx->pc == 0x71B488u) {
        ctx->pc = 0x71B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B484u;
        // 0x71b488: 0x2229025  or          $s2, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B48Cu;
        goto label_71b48c;
    }
    ctx->pc = 0x71B484u;
    {
        const bool branch_taken_0x71b484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B484u;
        // 0x71b488: 0x2229025  or          $s2, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b484) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B48Cu;
label_71b48c:
    // 0x71b48c: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
label_71b490:
    if (ctx->pc == 0x71B490u) {
        ctx->pc = 0x71B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B48Cu;
        // 0x71b490: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B494u;
        goto label_71b494;
    }
    ctx->pc = 0x71B48Cu;
    {
        const bool branch_taken_0x71b48c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B48Cu;
        // 0x71b490: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b48c) {
            ctx->pc = 0x71B540u;
            goto label_71b540;
        }
    }
    ctx->pc = 0x71B494u;
label_71b494:
    // 0x71b494: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71b498:
    if (ctx->pc == 0x71B498u) {
        ctx->pc = 0x71B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B494u;
        // 0x71b498: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B49Cu;
        goto label_71b49c;
    }
    ctx->pc = 0x71B494u;
    {
        const bool branch_taken_0x71b494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B494u;
        // 0x71b498: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b494) {
            ctx->pc = 0x71B4ACu;
            goto label_71b4ac;
        }
    }
    ctx->pc = 0x71B49Cu;
label_71b49c:
    // 0x71b49c: 0x1062ff74  beq         $v1, $v0, . + 4 + (-0x8C << 2)
label_71b4a0:
    if (ctx->pc == 0x71B4A0u) {
        ctx->pc = 0x71B4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B49Cu;
        // 0x71b4a0: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B4A4u;
        goto label_71b4a4;
    }
    ctx->pc = 0x71B49Cu;
    {
        const bool branch_taken_0x71b49c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71B4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B49Cu;
        // 0x71b4a0: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b49c) {
            ctx->pc = 0x71B270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_71b270;
        }
    }
    ctx->pc = 0x71B4A4u;
label_71b4a4:
    // 0x71b4a4: 0x10000075  b           . + 4 + (0x75 << 2)
label_71b4a8:
    if (ctx->pc == 0x71B4A8u) {
        ctx->pc = 0x71B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4A4u;
        // 0x71b4a8: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B4ACu;
        goto label_71b4ac;
    }
    ctx->pc = 0x71B4A4u;
    {
        const bool branch_taken_0x71b4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4A4u;
        // 0x71b4a8: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b4a4) {
            ctx->pc = 0x71B67Cu;
            goto label_71b67c;
        }
    }
    ctx->pc = 0x71B4ACu;
label_71b4ac:
    // 0x71b4ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x71b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71b4b0:
    // 0x71b4b0: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
label_71b4b4:
    if (ctx->pc == 0x71B4B4u) {
        ctx->pc = 0x71B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4B0u;
        // 0x71b4b4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B4B8u;
        goto label_71b4b8;
    }
    ctx->pc = 0x71B4B0u;
    {
        const bool branch_taken_0x71b4b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4B0u;
        // 0x71b4b4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b4b0) {
            ctx->pc = 0x71B548u;
            goto label_71b548;
        }
    }
    ctx->pc = 0x71B4B8u;
label_71b4b8:
    // 0x71b4b8: 0x1462006f  bne         $v1, $v0, . + 4 + (0x6F << 2)
label_71b4bc:
    if (ctx->pc == 0x71B4BCu) {
        ctx->pc = 0x71B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4B8u;
        // 0x71b4bc: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B4C0u;
        goto label_71b4c0;
    }
    ctx->pc = 0x71B4B8u;
    {
        const bool branch_taken_0x71b4b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4B8u;
        // 0x71b4bc: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b4b8) {
            ctx->pc = 0x71B678u;
            goto label_71b678;
        }
    }
    ctx->pc = 0x71B4C0u;
label_71b4c0:
    // 0x71b4c0: 0x1000006d  b           . + 4 + (0x6D << 2)
label_71b4c4:
    if (ctx->pc == 0x71B4C4u) {
        ctx->pc = 0x71B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4C0u;
        // 0x71b4c4: 0x36320008  ori         $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B4C8u;
        goto label_71b4c8;
    }
    ctx->pc = 0x71B4C0u;
    {
        const bool branch_taken_0x71b4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4C0u;
        // 0x71b4c4: 0x36320008  ori         $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b4c0) {
            ctx->pc = 0x71B678u;
            goto label_71b678;
        }
    }
    ctx->pc = 0x71B4C8u;
label_71b4c8:
    // 0x71b4c8: 0x8203001a  lb          $v1, 0x1A($s0)
    ctx->pc = 0x71b4c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
label_71b4cc:
    // 0x71b4cc: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x71b4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_71b4d0:
    // 0x71b4d0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_71b4d4:
    if (ctx->pc == 0x71B4D4u) {
        ctx->pc = 0x71B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4D0u;
        // 0x71b4d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B4D8u;
        goto label_71b4d8;
    }
    ctx->pc = 0x71B4D0u;
    {
        const bool branch_taken_0x71b4d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4D0u;
        // 0x71b4d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b4d0) {
            ctx->pc = 0x71B4E0u;
            goto label_71b4e0;
        }
    }
    ctx->pc = 0x71B4D8u;
label_71b4d8:
    // 0x71b4d8: 0x10000066  b           . + 4 + (0x66 << 2)
label_71b4dc:
    if (ctx->pc == 0x71B4DCu) {
        ctx->pc = 0x71B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4D8u;
        // 0x71b4dc: 0x36322000  ori         $s2, $s1, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B4E0u;
        goto label_71b4e0;
    }
    ctx->pc = 0x71B4D8u;
    {
        const bool branch_taken_0x71b4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4D8u;
        // 0x71b4dc: 0x36322000  ori         $s2, $s1, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b4d8) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B4E0u;
label_71b4e0:
    // 0x71b4e0: 0x10000064  b           . + 4 + (0x64 << 2)
label_71b4e4:
    if (ctx->pc == 0x71B4E4u) {
        ctx->pc = 0x71B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4E0u;
        // 0x71b4e4: 0x34550004  ori         $s5, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B4E8u;
        goto label_71b4e8;
    }
    ctx->pc = 0x71B4E0u;
    {
        const bool branch_taken_0x71b4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4E0u;
        // 0x71b4e4: 0x34550004  ori         $s5, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b4e0) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B4E8u;
label_71b4e8:
    // 0x71b4e8: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x71b4e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_71b4ec:
    // 0x71b4ec: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b4ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b4f0:
    // 0x71b4f0: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
label_71b4f4:
    if (ctx->pc == 0x71B4F4u) {
        ctx->pc = 0x71B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4F0u;
        // 0x71b4f4: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B4F8u;
        goto label_71b4f8;
    }
    ctx->pc = 0x71B4F0u;
    {
        const bool branch_taken_0x71b4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B4F0u;
        // 0x71b4f4: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b4f0) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B4F8u;
label_71b4f8:
    // 0x71b4f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b4fc:
    // 0x71b4fc: 0x24426b20  addiu       $v0, $v0, 0x6B20
    ctx->pc = 0x71b4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27424));
label_71b500:
    // 0x71b500: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b504:
    // 0x71b504: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b508:
    // 0x71b508: 0x800008  jr          $a0
label_71b50c:
    if (ctx->pc == 0x71B50Cu) {
        ctx->pc = 0x71B510u;
        goto label_71b510;
    }
    ctx->pc = 0x71B508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B510u: goto label_71b510;
            case 0x71B580u: goto label_71b580;
            case 0x71B59Cu: goto label_71b59c;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B508u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B510u;
label_71b510:
    // 0x71b510: 0x10000058  b           . + 4 + (0x58 << 2)
label_71b514:
    if (ctx->pc == 0x71B514u) {
        ctx->pc = 0x71B514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B510u;
        // 0x71b514: 0x36320080  ori         $s2, $s1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B518u;
        goto label_71b518;
    }
    ctx->pc = 0x71B510u;
    {
        const bool branch_taken_0x71b510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B510u;
        // 0x71b514: 0x36320080  ori         $s2, $s1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b510) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B518u;
label_71b518:
    // 0x71b518: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x71b518u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_71b51c:
    // 0x71b51c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b51cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b520:
    // 0x71b520: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
label_71b524:
    if (ctx->pc == 0x71B524u) {
        ctx->pc = 0x71B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B520u;
        // 0x71b524: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B528u;
        goto label_71b528;
    }
    ctx->pc = 0x71B520u;
    {
        const bool branch_taken_0x71b520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B520u;
        // 0x71b524: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b520) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B528u;
label_71b528:
    // 0x71b528: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b52c:
    // 0x71b52c: 0x24426b40  addiu       $v0, $v0, 0x6B40
    ctx->pc = 0x71b52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27456));
label_71b530:
    // 0x71b530: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b534:
    // 0x71b534: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b538:
    // 0x71b538: 0x800008  jr          $a0
label_71b53c:
    if (ctx->pc == 0x71B53Cu) {
        ctx->pc = 0x71B540u;
        goto label_71b540;
    }
    ctx->pc = 0x71B538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B270u: goto label_71b270;
            case 0x71B540u: goto label_71b540;
            case 0x71B548u: goto label_71b548;
            case 0x71B550u: goto label_71b550;
            case 0x71B59Cu: goto label_71b59c;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B538u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B540u;
label_71b540:
    // 0x71b540: 0x1000004c  b           . + 4 + (0x4C << 2)
label_71b544:
    if (ctx->pc == 0x71B544u) {
        ctx->pc = 0x71B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B540u;
        // 0x71b544: 0x36320002  ori         $s2, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B548u;
        goto label_71b548;
    }
    ctx->pc = 0x71B540u;
    {
        const bool branch_taken_0x71b540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B540u;
        // 0x71b544: 0x36320002  ori         $s2, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b540) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B548u;
label_71b548:
    // 0x71b548: 0x1000004a  b           . + 4 + (0x4A << 2)
label_71b54c:
    if (ctx->pc == 0x71B54Cu) {
        ctx->pc = 0x71B54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B548u;
        // 0x71b54c: 0x36320004  ori         $s2, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B550u;
        goto label_71b550;
    }
    ctx->pc = 0x71B548u;
    {
        const bool branch_taken_0x71b548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B548u;
        // 0x71b54c: 0x36320004  ori         $s2, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b548) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B550u;
label_71b550:
    // 0x71b550: 0x10000048  b           . + 4 + (0x48 << 2)
label_71b554:
    if (ctx->pc == 0x71B554u) {
        ctx->pc = 0x71B554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B550u;
        // 0x71b554: 0x36320008  ori         $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B558u;
        goto label_71b558;
    }
    ctx->pc = 0x71B550u;
    {
        const bool branch_taken_0x71b550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B550u;
        // 0x71b554: 0x36320008  ori         $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b550) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B558u;
label_71b558:
    // 0x71b558: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x71b558u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_71b55c:
    // 0x71b55c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71b55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71b560:
    // 0x71b560: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_71b564:
    if (ctx->pc == 0x71B564u) {
        ctx->pc = 0x71B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B560u;
        // 0x71b564: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B568u;
        goto label_71b568;
    }
    ctx->pc = 0x71B560u;
    {
        const bool branch_taken_0x71b560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B560u;
        // 0x71b564: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b560) {
            ctx->pc = 0x71B580u;
            goto label_71b580;
        }
    }
    ctx->pc = 0x71B568u;
label_71b568:
    // 0x71b568: 0x50400043  beql        $v0, $zero, . + 4 + (0x43 << 2)
label_71b56c:
    if (ctx->pc == 0x71B56Cu) {
        ctx->pc = 0x71B56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B568u;
        // 0x71b56c: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B570u;
        goto label_71b570;
    }
    ctx->pc = 0x71B568u;
    {
        const bool branch_taken_0x71b568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71b568) {
            ctx->pc = 0x71B56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71B568u;
            // 0x71b56c: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71B678u;
            goto label_71b678;
        }
    }
    ctx->pc = 0x71B570u;
label_71b570:
    // 0x71b570: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_71b574:
    if (ctx->pc == 0x71B574u) {
        ctx->pc = 0x71B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B570u;
        // 0x71b574: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B578u;
        goto label_71b578;
    }
    ctx->pc = 0x71B570u;
    {
        const bool branch_taken_0x71b570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B570u;
        // 0x71b574: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b570) {
            ctx->pc = 0x71B588u;
            goto label_71b588;
        }
    }
    ctx->pc = 0x71B578u;
label_71b578:
    // 0x71b578: 0x10000040  b           . + 4 + (0x40 << 2)
label_71b57c:
    if (ctx->pc == 0x71B57Cu) {
        ctx->pc = 0x71B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B578u;
        // 0x71b57c: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B580u;
        goto label_71b580;
    }
    ctx->pc = 0x71B578u;
    {
        const bool branch_taken_0x71b578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B578u;
        // 0x71b57c: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b578) {
            ctx->pc = 0x71B67Cu;
            goto label_71b67c;
        }
    }
    ctx->pc = 0x71B580u;
label_71b580:
    // 0x71b580: 0x1000003c  b           . + 4 + (0x3C << 2)
label_71b584:
    if (ctx->pc == 0x71B584u) {
        ctx->pc = 0x71B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B580u;
        // 0x71b584: 0x36320020  ori         $s2, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B588u;
        goto label_71b588;
    }
    ctx->pc = 0x71B580u;
    {
        const bool branch_taken_0x71b580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B580u;
        // 0x71b584: 0x36320020  ori         $s2, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b580) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B588u;
label_71b588:
    // 0x71b588: 0xc175730  jal         func_5D5CC0
label_71b58c:
    if (ctx->pc == 0x71B58Cu) {
        ctx->pc = 0x71B590u;
        goto label_71b590;
    }
    ctx->pc = 0x71B588u;
    SET_GPR_U32(ctx, 31, 0x71B590u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x71B588u, 0x71B590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B590u;
label_71b590:
    // 0x71b590: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x71b590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_71b594:
    // 0x71b594: 0x10430037  beq         $v0, $v1, . + 4 + (0x37 << 2)
label_71b598:
    if (ctx->pc == 0x71B598u) {
        ctx->pc = 0x71B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B594u;
        // 0x71b598: 0x36320001  ori         $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B59Cu;
        goto label_71b59c;
    }
    ctx->pc = 0x71B594u;
    {
        const bool branch_taken_0x71b594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x71B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B594u;
        // 0x71b598: 0x36320001  ori         $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b594) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B59Cu;
label_71b59c:
    // 0x71b59c: 0x10000035  b           . + 4 + (0x35 << 2)
label_71b5a0:
    if (ctx->pc == 0x71B5A0u) {
        ctx->pc = 0x71B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B59Cu;
        // 0x71b5a0: 0x36320040  ori         $s2, $s1, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B5A4u;
        goto label_71b5a4;
    }
    ctx->pc = 0x71B59Cu;
    {
        const bool branch_taken_0x71b59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B59Cu;
        // 0x71b5a0: 0x36320040  ori         $s2, $s1, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b59c) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B5A4u;
label_71b5a4:
    // 0x71b5a4: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x71b5a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_71b5a8:
    // 0x71b5a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71b5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71b5ac:
    // 0x71b5ac: 0x1062ff30  beq         $v1, $v0, . + 4 + (-0xD0 << 2)
label_71b5b0:
    if (ctx->pc == 0x71B5B0u) {
        ctx->pc = 0x71B5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B5ACu;
        // 0x71b5b0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B5B4u;
        goto label_71b5b4;
    }
    ctx->pc = 0x71B5ACu;
    {
        const bool branch_taken_0x71b5ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71B5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B5ACu;
        // 0x71b5b0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b5ac) {
            ctx->pc = 0x71B270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_71b270;
        }
    }
    ctx->pc = 0x71B5B4u;
label_71b5b4:
    // 0x71b5b4: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
label_71b5b8:
    if (ctx->pc == 0x71B5B8u) {
        ctx->pc = 0x71B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B5B4u;
        // 0x71b5b8: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B5BCu;
        goto label_71b5bc;
    }
    ctx->pc = 0x71B5B4u;
    {
        const bool branch_taken_0x71b5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71b5b4) {
            ctx->pc = 0x71B5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71B5B4u;
            // 0x71b5b8: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71B678u;
            goto label_71b678;
        }
    }
    ctx->pc = 0x71B5BCu;
label_71b5bc:
    // 0x71b5bc: 0x1460002e  bnez        $v1, . + 4 + (0x2E << 2)
label_71b5c0:
    if (ctx->pc == 0x71B5C0u) {
        ctx->pc = 0x71B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B5BCu;
        // 0x71b5c0: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B5C4u;
        goto label_71b5c4;
    }
    ctx->pc = 0x71B5BCu;
    {
        const bool branch_taken_0x71b5bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B5BCu;
        // 0x71b5c0: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b5bc) {
            ctx->pc = 0x71B678u;
            goto label_71b678;
        }
    }
    ctx->pc = 0x71B5C4u;
label_71b5c4:
    // 0x71b5c4: 0x1000002b  b           . + 4 + (0x2B << 2)
label_71b5c8:
    if (ctx->pc == 0x71B5C8u) {
        ctx->pc = 0x71B5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B5C4u;
        // 0x71b5c8: 0x36328000  ori         $s2, $s1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B5CCu;
        goto label_71b5cc;
    }
    ctx->pc = 0x71B5C4u;
    {
        const bool branch_taken_0x71b5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B5C4u;
        // 0x71b5c8: 0x36328000  ori         $s2, $s1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b5c4) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B5CCu;
label_71b5cc:
    // 0x71b5cc: 0xc176cfc  jal         func_5DB3F0
label_71b5d0:
    if (ctx->pc == 0x71B5D0u) {
        ctx->pc = 0x71B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B5CCu;
        // 0x71b5d0: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B5D4u;
        goto label_71b5d4;
    }
    ctx->pc = 0x71B5CCu;
    SET_GPR_U32(ctx, 31, 0x71B5D4u);
    ctx->pc = 0x71B5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B5CCu;
    // 0x71b5d0: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB3F0u, 0x71B5CCu, 0x71B5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B5D4u;
label_71b5d4:
    // 0x71b5d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71b5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71b5d8:
    // 0x71b5d8: 0x3c130002  lui         $s3, 0x2
    ctx->pc = 0x71b5d8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)2 << 16));
label_71b5dc:
    // 0x71b5dc: 0x8203001a  lb          $v1, 0x1A($s0)
    ctx->pc = 0x71b5dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
label_71b5e0:
    // 0x71b5e0: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_71b5e4:
    if (ctx->pc == 0x71B5E4u) {
        ctx->pc = 0x71B5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B5E0u;
        // 0x71b5e4: 0x3c120002  lui         $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B5E8u;
        goto label_71b5e8;
    }
    ctx->pc = 0x71B5E0u;
    {
        const bool branch_taken_0x71b5e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71B5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B5E0u;
        // 0x71b5e4: 0x3c120002  lui         $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b5e0) {
            ctx->pc = 0x71B630u;
            goto label_71b630;
        }
    }
    ctx->pc = 0x71B5E8u;
label_71b5e8:
    // 0x71b5e8: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x71b5e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_71b5ec:
    // 0x71b5ec: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x71b5ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_71b5f0:
    // 0x71b5f0: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_71b5f4:
    if (ctx->pc == 0x71B5F4u) {
        ctx->pc = 0x71B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B5F0u;
        // 0x71b5f4: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B5F8u;
        goto label_71b5f8;
    }
    ctx->pc = 0x71B5F0u;
    {
        const bool branch_taken_0x71b5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B5F0u;
        // 0x71b5f4: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b5f0) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B5F8u;
label_71b5f8:
    // 0x71b5f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b5fc:
    // 0x71b5fc: 0x24426b60  addiu       $v0, $v0, 0x6B60
    ctx->pc = 0x71b5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27488));
label_71b600:
    // 0x71b600: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b604:
    // 0x71b604: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71b608:
    // 0x71b608: 0x800008  jr          $a0
label_71b60c:
    if (ctx->pc == 0x71B60Cu) {
        ctx->pc = 0x71B610u;
        goto label_71b610;
    }
    ctx->pc = 0x71B608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B610u: goto label_71b610;
            case 0x71B618u: goto label_71b618;
            case 0x71B620u: goto label_71b620;
            case 0x71B628u: goto label_71b628;
            case 0x71B674u: goto label_71b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B608u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B610u;
label_71b610:
    // 0x71b610: 0x10000018  b           . + 4 + (0x18 << 2)
label_71b614:
    if (ctx->pc == 0x71B614u) {
        ctx->pc = 0x71B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B610u;
        // 0x71b614: 0x36720001  ori         $s2, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B618u;
        goto label_71b618;
    }
    ctx->pc = 0x71B610u;
    {
        const bool branch_taken_0x71b610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B610u;
        // 0x71b614: 0x36720001  ori         $s2, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b610) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B618u;
label_71b618:
    // 0x71b618: 0x10000016  b           . + 4 + (0x16 << 2)
label_71b61c:
    if (ctx->pc == 0x71B61Cu) {
        ctx->pc = 0x71B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B618u;
        // 0x71b61c: 0x36720002  ori         $s2, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B620u;
        goto label_71b620;
    }
    ctx->pc = 0x71B618u;
    {
        const bool branch_taken_0x71b618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B618u;
        // 0x71b61c: 0x36720002  ori         $s2, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b618) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B620u;
label_71b620:
    // 0x71b620: 0x10000014  b           . + 4 + (0x14 << 2)
label_71b624:
    if (ctx->pc == 0x71B624u) {
        ctx->pc = 0x71B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B620u;
        // 0x71b624: 0x36720004  ori         $s2, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B628u;
        goto label_71b628;
    }
    ctx->pc = 0x71B620u;
    {
        const bool branch_taken_0x71b620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B620u;
        // 0x71b624: 0x36720004  ori         $s2, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b620) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B628u;
label_71b628:
    // 0x71b628: 0x10000012  b           . + 4 + (0x12 << 2)
label_71b62c:
    if (ctx->pc == 0x71B62Cu) {
        ctx->pc = 0x71B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B628u;
        // 0x71b62c: 0x36720008  ori         $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B630u;
        goto label_71b630;
    }
    ctx->pc = 0x71B628u;
    {
        const bool branch_taken_0x71b628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B628u;
        // 0x71b62c: 0x36720008  ori         $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b628) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B630u;
label_71b630:
    // 0x71b630: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x71b630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_71b634:
    // 0x71b634: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_71b638:
    if (ctx->pc == 0x71B638u) {
        ctx->pc = 0x71B63Cu;
        goto label_71b63c;
    }
    ctx->pc = 0x71B634u;
    {
        const bool branch_taken_0x71b634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x71b634) {
            ctx->pc = 0x71B648u;
            goto label_71b648;
        }
    }
    ctx->pc = 0x71B63Cu;
label_71b63c:
    // 0x71b63c: 0x3c120002  lui         $s2, 0x2
    ctx->pc = 0x71b63cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2 << 16));
label_71b640:
    // 0x71b640: 0x1000000c  b           . + 4 + (0xC << 2)
label_71b644:
    if (ctx->pc == 0x71B644u) {
        ctx->pc = 0x71B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B640u;
        // 0x71b644: 0x36524000  ori         $s2, $s2, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B648u;
        goto label_71b648;
    }
    ctx->pc = 0x71B640u;
    {
        const bool branch_taken_0x71b640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B640u;
        // 0x71b644: 0x36524000  ori         $s2, $s2, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b640) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B648u;
label_71b648:
    // 0x71b648: 0x10710003  beq         $v1, $s1, . + 4 + (0x3 << 2)
label_71b64c:
    if (ctx->pc == 0x71B64Cu) {
        ctx->pc = 0x71B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B648u;
        // 0x71b64c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B650u;
        goto label_71b650;
    }
    ctx->pc = 0x71B648u;
    {
        const bool branch_taken_0x71b648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x71B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B648u;
        // 0x71b64c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b648) {
            ctx->pc = 0x71B658u;
            goto label_71b658;
        }
    }
    ctx->pc = 0x71B650u;
label_71b650:
    // 0x71b650: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_71b654:
    if (ctx->pc == 0x71B654u) {
        ctx->pc = 0x71B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B650u;
        // 0x71b654: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B658u;
        goto label_71b658;
    }
    ctx->pc = 0x71B650u;
    {
        const bool branch_taken_0x71b650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B650u;
        // 0x71b654: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b650) {
            ctx->pc = 0x71B664u;
            goto label_71b664;
        }
    }
    ctx->pc = 0x71B658u;
label_71b658:
    // 0x71b658: 0x3c120002  lui         $s2, 0x2
    ctx->pc = 0x71b658u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2 << 16));
label_71b65c:
    // 0x71b65c: 0x10000005  b           . + 4 + (0x5 << 2)
label_71b660:
    if (ctx->pc == 0x71B660u) {
        ctx->pc = 0x71B660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B65Cu;
        // 0x71b660: 0x36521000  ori         $s2, $s2, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B664u;
        goto label_71b664;
    }
    ctx->pc = 0x71B65Cu;
    {
        const bool branch_taken_0x71b65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B65Cu;
        // 0x71b660: 0x36521000  ori         $s2, $s2, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b65c) {
            ctx->pc = 0x71B674u;
            goto label_71b674;
        }
    }
    ctx->pc = 0x71B664u;
label_71b664:
    // 0x71b664: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_71b668:
    if (ctx->pc == 0x71B668u) {
        ctx->pc = 0x71B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B664u;
        // 0x71b668: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B66Cu;
        goto label_71b66c;
    }
    ctx->pc = 0x71B664u;
    {
        const bool branch_taken_0x71b664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B664u;
        // 0x71b668: 0x8f83cc28  lw          $v1, -0x33D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b664) {
            ctx->pc = 0x71B678u;
            goto label_71b678;
        }
    }
    ctx->pc = 0x71B66Cu;
label_71b66c:
    // 0x71b66c: 0x3c120002  lui         $s2, 0x2
    ctx->pc = 0x71b66cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2 << 16));
label_71b670:
    // 0x71b670: 0x36522000  ori         $s2, $s2, 0x2000
    ctx->pc = 0x71b670u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8192);
label_71b674:
    // 0x71b674: 0x8f83cc28  lw          $v1, -0x33D8($gp)
    ctx->pc = 0x71b674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954024)));
label_71b678:
    // 0x71b678: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x71b678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_71b67c:
    // 0x71b67c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_71b680:
    if (ctx->pc == 0x71B680u) {
        ctx->pc = 0x71B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B67Cu;
        // 0x71b680: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B684u;
        goto label_71b684;
    }
    ctx->pc = 0x71B67Cu;
    {
        const bool branch_taken_0x71b67c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B67Cu;
        // 0x71b680: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b67c) {
            ctx->pc = 0x71B6ACu;
            goto label_71b6ac;
        }
    }
    ctx->pc = 0x71B684u;
label_71b684:
    // 0x71b684: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71b684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71b688:
    // 0x71b688: 0xc1e84ae  jal         func_7A12B8
label_71b68c:
    if (ctx->pc == 0x71B68Cu) {
        ctx->pc = 0x71B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B688u;
        // 0x71b68c: 0x24062006  addiu       $a2, $zero, 0x2006 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8198));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B690u;
        goto label_71b690;
    }
    ctx->pc = 0x71B688u;
    SET_GPR_U32(ctx, 31, 0x71B690u);
    ctx->pc = 0x71B68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B688u;
    // 0x71b68c: 0x24062006  addiu       $a2, $zero, 0x2006 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8198));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71B688u, 0x71B690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B690u;
label_71b690:
    // 0x71b690: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71b690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71b694:
    // 0x71b694: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71b694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71b698:
    // 0x71b698: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71b698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71b69c:
    // 0x71b69c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x71b69cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71b6a0:
    // 0x71b6a0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x71b6a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71b6a4:
    // 0x71b6a4: 0x60f809  jalr        $v1
label_71b6a8:
    if (ctx->pc == 0x71B6A8u) {
        ctx->pc = 0x71B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B6A4u;
        // 0x71b6a8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B6ACu;
        goto label_71b6ac;
    }
    ctx->pc = 0x71B6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71B6ACu);
        ctx->pc = 0x71B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B6A4u;
        // 0x71b6a8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B6A4u, 0x71B6ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71B6ACu;
label_71b6ac:
    // 0x71b6ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x71b6acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_71b6b0:
    // 0x71b6b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x71b6b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_71b6b4:
    // 0x71b6b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x71b6b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_71b6b8:
    // 0x71b6b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x71b6b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_71b6bc:
    // 0x71b6bc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x71b6bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_71b6c0:
    // 0x71b6c0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x71b6c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_71b6c4:
    // 0x71b6c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71b6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_71b6c8:
    // 0x71b6c8: 0x3e00008  jr          $ra
label_71b6cc:
    if (ctx->pc == 0x71B6CCu) {
        ctx->pc = 0x71B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B6C8u;
        // 0x71b6cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B6D0u;
        goto label_fallthrough_0x71b6c8;
    }
    ctx->pc = 0x71B6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B6C8u;
        // 0x71b6cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x71b6c8:
    ctx->pc = 0x71B6D0u;
}
