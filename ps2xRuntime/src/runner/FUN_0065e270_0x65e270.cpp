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

// Function: FUN_0065e270
// Address: 0x65e270 - 0x65e710
void FUN_0065e270_0x65e270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065e270_0x65e270");
#endif

    switch (ctx->pc) {
        case 0x65e270u: goto label_65e270;
        case 0x65e274u: goto label_65e274;
        case 0x65e278u: goto label_65e278;
        case 0x65e27cu: goto label_65e27c;
        case 0x65e280u: goto label_65e280;
        case 0x65e284u: goto label_65e284;
        case 0x65e288u: goto label_65e288;
        case 0x65e28cu: goto label_65e28c;
        case 0x65e290u: goto label_65e290;
        case 0x65e294u: goto label_65e294;
        case 0x65e298u: goto label_65e298;
        case 0x65e29cu: goto label_65e29c;
        case 0x65e2a0u: goto label_65e2a0;
        case 0x65e2a4u: goto label_65e2a4;
        case 0x65e2a8u: goto label_65e2a8;
        case 0x65e2acu: goto label_65e2ac;
        case 0x65e2b0u: goto label_65e2b0;
        case 0x65e2b4u: goto label_65e2b4;
        case 0x65e2b8u: goto label_65e2b8;
        case 0x65e2bcu: goto label_65e2bc;
        case 0x65e2c0u: goto label_65e2c0;
        case 0x65e2c4u: goto label_65e2c4;
        case 0x65e2c8u: goto label_65e2c8;
        case 0x65e2ccu: goto label_65e2cc;
        case 0x65e2d0u: goto label_65e2d0;
        case 0x65e2d4u: goto label_65e2d4;
        case 0x65e2d8u: goto label_65e2d8;
        case 0x65e2dcu: goto label_65e2dc;
        case 0x65e2e0u: goto label_65e2e0;
        case 0x65e2e4u: goto label_65e2e4;
        case 0x65e2e8u: goto label_65e2e8;
        case 0x65e2ecu: goto label_65e2ec;
        case 0x65e2f0u: goto label_65e2f0;
        case 0x65e2f4u: goto label_65e2f4;
        case 0x65e2f8u: goto label_65e2f8;
        case 0x65e2fcu: goto label_65e2fc;
        case 0x65e300u: goto label_65e300;
        case 0x65e304u: goto label_65e304;
        case 0x65e308u: goto label_65e308;
        case 0x65e30cu: goto label_65e30c;
        case 0x65e310u: goto label_65e310;
        case 0x65e314u: goto label_65e314;
        case 0x65e318u: goto label_65e318;
        case 0x65e31cu: goto label_65e31c;
        case 0x65e320u: goto label_65e320;
        case 0x65e324u: goto label_65e324;
        case 0x65e328u: goto label_65e328;
        case 0x65e32cu: goto label_65e32c;
        case 0x65e330u: goto label_65e330;
        case 0x65e334u: goto label_65e334;
        case 0x65e338u: goto label_65e338;
        case 0x65e33cu: goto label_65e33c;
        case 0x65e340u: goto label_65e340;
        case 0x65e344u: goto label_65e344;
        case 0x65e348u: goto label_65e348;
        case 0x65e34cu: goto label_65e34c;
        case 0x65e350u: goto label_65e350;
        case 0x65e354u: goto label_65e354;
        case 0x65e358u: goto label_65e358;
        case 0x65e35cu: goto label_65e35c;
        case 0x65e360u: goto label_65e360;
        case 0x65e364u: goto label_65e364;
        case 0x65e368u: goto label_65e368;
        case 0x65e36cu: goto label_65e36c;
        case 0x65e370u: goto label_65e370;
        case 0x65e374u: goto label_65e374;
        case 0x65e378u: goto label_65e378;
        case 0x65e37cu: goto label_65e37c;
        case 0x65e380u: goto label_65e380;
        case 0x65e384u: goto label_65e384;
        case 0x65e388u: goto label_65e388;
        case 0x65e38cu: goto label_65e38c;
        case 0x65e390u: goto label_65e390;
        case 0x65e394u: goto label_65e394;
        case 0x65e398u: goto label_65e398;
        case 0x65e39cu: goto label_65e39c;
        case 0x65e3a0u: goto label_65e3a0;
        case 0x65e3a4u: goto label_65e3a4;
        case 0x65e3a8u: goto label_65e3a8;
        case 0x65e3acu: goto label_65e3ac;
        case 0x65e3b0u: goto label_65e3b0;
        case 0x65e3b4u: goto label_65e3b4;
        case 0x65e3b8u: goto label_65e3b8;
        case 0x65e3bcu: goto label_65e3bc;
        case 0x65e3c0u: goto label_65e3c0;
        case 0x65e3c4u: goto label_65e3c4;
        case 0x65e3c8u: goto label_65e3c8;
        case 0x65e3ccu: goto label_65e3cc;
        case 0x65e3d0u: goto label_65e3d0;
        case 0x65e3d4u: goto label_65e3d4;
        case 0x65e3d8u: goto label_65e3d8;
        case 0x65e3dcu: goto label_65e3dc;
        case 0x65e3e0u: goto label_65e3e0;
        case 0x65e3e4u: goto label_65e3e4;
        case 0x65e3e8u: goto label_65e3e8;
        case 0x65e3ecu: goto label_65e3ec;
        case 0x65e3f0u: goto label_65e3f0;
        case 0x65e3f4u: goto label_65e3f4;
        case 0x65e3f8u: goto label_65e3f8;
        case 0x65e3fcu: goto label_65e3fc;
        case 0x65e400u: goto label_65e400;
        case 0x65e404u: goto label_65e404;
        case 0x65e408u: goto label_65e408;
        case 0x65e40cu: goto label_65e40c;
        case 0x65e410u: goto label_65e410;
        case 0x65e414u: goto label_65e414;
        case 0x65e418u: goto label_65e418;
        case 0x65e41cu: goto label_65e41c;
        case 0x65e420u: goto label_65e420;
        case 0x65e424u: goto label_65e424;
        case 0x65e428u: goto label_65e428;
        case 0x65e42cu: goto label_65e42c;
        case 0x65e430u: goto label_65e430;
        case 0x65e434u: goto label_65e434;
        case 0x65e438u: goto label_65e438;
        case 0x65e43cu: goto label_65e43c;
        case 0x65e440u: goto label_65e440;
        case 0x65e444u: goto label_65e444;
        case 0x65e448u: goto label_65e448;
        case 0x65e44cu: goto label_65e44c;
        case 0x65e450u: goto label_65e450;
        case 0x65e454u: goto label_65e454;
        case 0x65e458u: goto label_65e458;
        case 0x65e45cu: goto label_65e45c;
        case 0x65e460u: goto label_65e460;
        case 0x65e464u: goto label_65e464;
        case 0x65e468u: goto label_65e468;
        case 0x65e46cu: goto label_65e46c;
        case 0x65e470u: goto label_65e470;
        case 0x65e474u: goto label_65e474;
        case 0x65e478u: goto label_65e478;
        case 0x65e47cu: goto label_65e47c;
        case 0x65e480u: goto label_65e480;
        case 0x65e484u: goto label_65e484;
        case 0x65e488u: goto label_65e488;
        case 0x65e48cu: goto label_65e48c;
        case 0x65e490u: goto label_65e490;
        case 0x65e494u: goto label_65e494;
        case 0x65e498u: goto label_65e498;
        case 0x65e49cu: goto label_65e49c;
        case 0x65e4a0u: goto label_65e4a0;
        case 0x65e4a4u: goto label_65e4a4;
        case 0x65e4a8u: goto label_65e4a8;
        case 0x65e4acu: goto label_65e4ac;
        case 0x65e4b0u: goto label_65e4b0;
        case 0x65e4b4u: goto label_65e4b4;
        case 0x65e4b8u: goto label_65e4b8;
        case 0x65e4bcu: goto label_65e4bc;
        case 0x65e4c0u: goto label_65e4c0;
        case 0x65e4c4u: goto label_65e4c4;
        case 0x65e4c8u: goto label_65e4c8;
        case 0x65e4ccu: goto label_65e4cc;
        case 0x65e4d0u: goto label_65e4d0;
        case 0x65e4d4u: goto label_65e4d4;
        case 0x65e4d8u: goto label_65e4d8;
        case 0x65e4dcu: goto label_65e4dc;
        case 0x65e4e0u: goto label_65e4e0;
        case 0x65e4e4u: goto label_65e4e4;
        case 0x65e4e8u: goto label_65e4e8;
        case 0x65e4ecu: goto label_65e4ec;
        case 0x65e4f0u: goto label_65e4f0;
        case 0x65e4f4u: goto label_65e4f4;
        case 0x65e4f8u: goto label_65e4f8;
        case 0x65e4fcu: goto label_65e4fc;
        case 0x65e500u: goto label_65e500;
        case 0x65e504u: goto label_65e504;
        case 0x65e508u: goto label_65e508;
        case 0x65e50cu: goto label_65e50c;
        case 0x65e510u: goto label_65e510;
        case 0x65e514u: goto label_65e514;
        case 0x65e518u: goto label_65e518;
        case 0x65e51cu: goto label_65e51c;
        case 0x65e520u: goto label_65e520;
        case 0x65e524u: goto label_65e524;
        case 0x65e528u: goto label_65e528;
        case 0x65e52cu: goto label_65e52c;
        case 0x65e530u: goto label_65e530;
        case 0x65e534u: goto label_65e534;
        case 0x65e538u: goto label_65e538;
        case 0x65e53cu: goto label_65e53c;
        case 0x65e540u: goto label_65e540;
        case 0x65e544u: goto label_65e544;
        case 0x65e548u: goto label_65e548;
        case 0x65e54cu: goto label_65e54c;
        case 0x65e550u: goto label_65e550;
        case 0x65e554u: goto label_65e554;
        case 0x65e558u: goto label_65e558;
        case 0x65e55cu: goto label_65e55c;
        case 0x65e560u: goto label_65e560;
        case 0x65e564u: goto label_65e564;
        case 0x65e568u: goto label_65e568;
        case 0x65e56cu: goto label_65e56c;
        case 0x65e570u: goto label_65e570;
        case 0x65e574u: goto label_65e574;
        case 0x65e578u: goto label_65e578;
        case 0x65e57cu: goto label_65e57c;
        case 0x65e580u: goto label_65e580;
        case 0x65e584u: goto label_65e584;
        case 0x65e588u: goto label_65e588;
        case 0x65e58cu: goto label_65e58c;
        case 0x65e590u: goto label_65e590;
        case 0x65e594u: goto label_65e594;
        case 0x65e598u: goto label_65e598;
        case 0x65e59cu: goto label_65e59c;
        case 0x65e5a0u: goto label_65e5a0;
        case 0x65e5a4u: goto label_65e5a4;
        case 0x65e5a8u: goto label_65e5a8;
        case 0x65e5acu: goto label_65e5ac;
        case 0x65e5b0u: goto label_65e5b0;
        case 0x65e5b4u: goto label_65e5b4;
        case 0x65e5b8u: goto label_65e5b8;
        case 0x65e5bcu: goto label_65e5bc;
        case 0x65e5c0u: goto label_65e5c0;
        case 0x65e5c4u: goto label_65e5c4;
        case 0x65e5c8u: goto label_65e5c8;
        case 0x65e5ccu: goto label_65e5cc;
        case 0x65e5d0u: goto label_65e5d0;
        case 0x65e5d4u: goto label_65e5d4;
        case 0x65e5d8u: goto label_65e5d8;
        case 0x65e5dcu: goto label_65e5dc;
        case 0x65e5e0u: goto label_65e5e0;
        case 0x65e5e4u: goto label_65e5e4;
        case 0x65e5e8u: goto label_65e5e8;
        case 0x65e5ecu: goto label_65e5ec;
        case 0x65e5f0u: goto label_65e5f0;
        case 0x65e5f4u: goto label_65e5f4;
        case 0x65e5f8u: goto label_65e5f8;
        case 0x65e5fcu: goto label_65e5fc;
        case 0x65e600u: goto label_65e600;
        case 0x65e604u: goto label_65e604;
        case 0x65e608u: goto label_65e608;
        case 0x65e60cu: goto label_65e60c;
        case 0x65e610u: goto label_65e610;
        case 0x65e614u: goto label_65e614;
        case 0x65e618u: goto label_65e618;
        case 0x65e61cu: goto label_65e61c;
        case 0x65e620u: goto label_65e620;
        case 0x65e624u: goto label_65e624;
        case 0x65e628u: goto label_65e628;
        case 0x65e62cu: goto label_65e62c;
        case 0x65e630u: goto label_65e630;
        case 0x65e634u: goto label_65e634;
        case 0x65e638u: goto label_65e638;
        case 0x65e63cu: goto label_65e63c;
        case 0x65e640u: goto label_65e640;
        case 0x65e644u: goto label_65e644;
        case 0x65e648u: goto label_65e648;
        case 0x65e64cu: goto label_65e64c;
        case 0x65e650u: goto label_65e650;
        case 0x65e654u: goto label_65e654;
        case 0x65e658u: goto label_65e658;
        case 0x65e65cu: goto label_65e65c;
        case 0x65e660u: goto label_65e660;
        case 0x65e664u: goto label_65e664;
        case 0x65e668u: goto label_65e668;
        case 0x65e66cu: goto label_65e66c;
        case 0x65e670u: goto label_65e670;
        case 0x65e674u: goto label_65e674;
        case 0x65e678u: goto label_65e678;
        case 0x65e67cu: goto label_65e67c;
        case 0x65e680u: goto label_65e680;
        case 0x65e684u: goto label_65e684;
        case 0x65e688u: goto label_65e688;
        case 0x65e68cu: goto label_65e68c;
        case 0x65e690u: goto label_65e690;
        case 0x65e694u: goto label_65e694;
        case 0x65e698u: goto label_65e698;
        case 0x65e69cu: goto label_65e69c;
        case 0x65e6a0u: goto label_65e6a0;
        case 0x65e6a4u: goto label_65e6a4;
        case 0x65e6a8u: goto label_65e6a8;
        case 0x65e6acu: goto label_65e6ac;
        case 0x65e6b0u: goto label_65e6b0;
        case 0x65e6b4u: goto label_65e6b4;
        case 0x65e6b8u: goto label_65e6b8;
        case 0x65e6bcu: goto label_65e6bc;
        case 0x65e6c0u: goto label_65e6c0;
        case 0x65e6c4u: goto label_65e6c4;
        case 0x65e6c8u: goto label_65e6c8;
        case 0x65e6ccu: goto label_65e6cc;
        case 0x65e6d0u: goto label_65e6d0;
        case 0x65e6d4u: goto label_65e6d4;
        case 0x65e6d8u: goto label_65e6d8;
        case 0x65e6dcu: goto label_65e6dc;
        case 0x65e6e0u: goto label_65e6e0;
        case 0x65e6e4u: goto label_65e6e4;
        case 0x65e6e8u: goto label_65e6e8;
        case 0x65e6ecu: goto label_65e6ec;
        case 0x65e6f0u: goto label_65e6f0;
        case 0x65e6f4u: goto label_65e6f4;
        case 0x65e6f8u: goto label_65e6f8;
        case 0x65e6fcu: goto label_65e6fc;
        case 0x65e700u: goto label_65e700;
        case 0x65e704u: goto label_65e704;
        case 0x65e708u: goto label_65e708;
        case 0x65e70cu: goto label_65e70c;
        default: break;
    }

    ctx->pc = 0x65e270u;

label_65e270:
    // 0x65e270: 0x27bdf1b0  addiu       $sp, $sp, -0xE50
    ctx->pc = 0x65e270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963632));
label_65e274:
    // 0x65e274: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65e274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65e278:
    // 0x65e278: 0x7fb10e30  sq          $s1, 0xE30($sp)
    ctx->pc = 0x65e278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3632), GPR_VEC(ctx, 17));
label_65e27c:
    // 0x65e27c: 0x244bca48  addiu       $t3, $v0, -0x35B8
    ctx->pc = 0x65e27cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953544));
label_65e280:
    // 0x65e280: 0x7fbe0dc0  sq          $fp, 0xDC0($sp)
    ctx->pc = 0x65e280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3520), GPR_VEC(ctx, 30));
label_65e284:
    // 0x65e284: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65e284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_65e288:
    // 0x65e288: 0x7fb00e40  sq          $s0, 0xE40($sp)
    ctx->pc = 0x65e288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3648), GPR_VEC(ctx, 16));
label_65e28c:
    // 0x65e28c: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x65e28cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_65e290:
    // 0x65e290: 0x7fb20e20  sq          $s2, 0xE20($sp)
    ctx->pc = 0x65e290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3616), GPR_VEC(ctx, 18));
label_65e294:
    // 0x65e294: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x65e294u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_65e298:
    // 0x65e298: 0x7fb30e10  sq          $s3, 0xE10($sp)
    ctx->pc = 0x65e298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3600), GPR_VEC(ctx, 19));
label_65e29c:
    // 0x65e29c: 0x31620007  andi        $v0, $t3, 0x7
    ctx->pc = 0x65e29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)7);
label_65e2a0:
    // 0x65e2a0: 0x7fb40e00  sq          $s4, 0xE00($sp)
    ctx->pc = 0x65e2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3584), GPR_VEC(ctx, 20));
label_65e2a4:
    // 0x65e2a4: 0x7fb50df0  sq          $s5, 0xDF0($sp)
    ctx->pc = 0x65e2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3568), GPR_VEC(ctx, 21));
label_65e2a8:
    // 0x65e2a8: 0x7fb60de0  sq          $s6, 0xDE0($sp)
    ctx->pc = 0x65e2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3552), GPR_VEC(ctx, 22));
label_65e2ac:
    // 0x65e2ac: 0x7fb70dd0  sq          $s7, 0xDD0($sp)
    ctx->pc = 0x65e2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3536), GPR_VEC(ctx, 23));
label_65e2b0:
    // 0x65e2b0: 0xffbf0db0  sd          $ra, 0xDB0($sp)
    ctx->pc = 0x65e2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3504), GPR_U64(ctx, 31));
label_65e2b4:
    // 0x65e2b4: 0xafa40d94  sw          $a0, 0xD94($sp)
    ctx->pc = 0x65e2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3476), GPR_U32(ctx, 4));
label_65e2b8:
    // 0x65e2b8: 0xafa50d98  sw          $a1, 0xD98($sp)
    ctx->pc = 0x65e2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3480), GPR_U32(ctx, 5));
label_65e2bc:
    // 0x65e2bc: 0xafa80d9c  sw          $t0, 0xD9C($sp)
    ctx->pc = 0x65e2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3484), GPR_U32(ctx, 8));
label_65e2c0:
    // 0x65e2c0: 0xafa90da0  sw          $t1, 0xDA0($sp)
    ctx->pc = 0x65e2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3488), GPR_U32(ctx, 9));
label_65e2c4:
    // 0x65e2c4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_65e2c8:
    if (ctx->pc == 0x65E2C8u) {
        ctx->pc = 0x65E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E2C4u;
        // 0x65e2c8: 0xafaa0da4  sw          $t2, 0xDA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3492), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E2CCu;
        goto label_65e2cc;
    }
    ctx->pc = 0x65E2C4u;
    {
        const bool branch_taken_0x65e2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E2C4u;
        // 0x65e2c8: 0xafaa0da4  sw          $t2, 0xDA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3492), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e2c4) {
            ctx->pc = 0x65E334u;
            goto label_65e334;
        }
    }
    ctx->pc = 0x65E2CCu;
label_65e2cc:
    // 0x65e2cc: 0x25620520  addiu       $v0, $t3, 0x520
    ctx->pc = 0x65e2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1312));
label_65e2d0:
    // 0x65e2d0: 0x3c07008d  lui         $a3, 0x8D
    ctx->pc = 0x65e2d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)141 << 16));
label_65e2d4:
    // 0x65e2d4: 0x27a40d42  addiu       $a0, $sp, 0xD42
    ctx->pc = 0x65e2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 3394));
label_65e2d8:
    // 0x65e2d8: 0x27b00940  addiu       $s0, $sp, 0x940
    ctx->pc = 0x65e2d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2368));
label_65e2dc:
    // 0x65e2dc: 0x27b40540  addiu       $s4, $sp, 0x540
    ctx->pc = 0x65e2dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 1344));
label_65e2e0:
    // 0x65e2e0: 0x69650007  ldl         $a1, 0x7($t3)
    ctx->pc = 0x65e2e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_65e2e4:
    // 0x65e2e4: 0x6d650000  ldr         $a1, 0x0($t3)
    ctx->pc = 0x65e2e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_65e2e8:
    // 0x65e2e8: 0x6966000f  ldl         $a2, 0xF($t3)
    ctx->pc = 0x65e2e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_65e2ec:
    // 0x65e2ec: 0x6d660008  ldr         $a2, 0x8($t3)
    ctx->pc = 0x65e2ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_65e2f0:
    // 0x65e2f0: 0x69680017  ldl         $t0, 0x17($t3)
    ctx->pc = 0x65e2f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_65e2f4:
    // 0x65e2f4: 0x6d680010  ldr         $t0, 0x10($t3)
    ctx->pc = 0x65e2f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_65e2f8:
    // 0x65e2f8: 0x6969001f  ldl         $t1, 0x1F($t3)
    ctx->pc = 0x65e2f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_65e2fc:
    // 0x65e2fc: 0x6d690018  ldr         $t1, 0x18($t3)
    ctx->pc = 0x65e2fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_65e300:
    // 0x65e300: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x65e300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65e304:
    // 0x65e304: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x65e304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65e308:
    // 0x65e308: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x65e308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65e30c:
    // 0x65e30c: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x65e30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65e310:
    // 0x65e310: 0xb0680017  sdl         $t0, 0x17($v1)
    ctx->pc = 0x65e310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65e314:
    // 0x65e314: 0xb4680010  sdr         $t0, 0x10($v1)
    ctx->pc = 0x65e314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65e318:
    // 0x65e318: 0xb069001f  sdl         $t1, 0x1F($v1)
    ctx->pc = 0x65e318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65e31c:
    // 0x65e31c: 0xb4690018  sdr         $t1, 0x18($v1)
    ctx->pc = 0x65e31cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65e320:
    // 0x65e320: 0x256b0020  addiu       $t3, $t3, 0x20
    ctx->pc = 0x65e320u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
label_65e324:
    // 0x65e324: 0x1562ffee  bne         $t3, $v0, . + 4 + (-0x12 << 2)
label_65e328:
    if (ctx->pc == 0x65E328u) {
        ctx->pc = 0x65E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E324u;
        // 0x65e328: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E32Cu;
        goto label_65e32c;
    }
    ctx->pc = 0x65E324u;
    {
        const bool branch_taken_0x65e324 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 2));
        ctx->pc = 0x65E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E324u;
        // 0x65e328: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e324) {
            ctx->pc = 0x65E2E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65e2e0;
        }
    }
    ctx->pc = 0x65E32Cu;
label_65e32c:
    // 0x65e32c: 0x10000011  b           . + 4 + (0x11 << 2)
label_65e330:
    if (ctx->pc == 0x65E330u) {
        ctx->pc = 0x65E334u;
        goto label_65e334;
    }
    ctx->pc = 0x65E32Cu;
    {
        const bool branch_taken_0x65e32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65e32c) {
            ctx->pc = 0x65E374u;
            goto label_65e374;
        }
    }
    ctx->pc = 0x65E334u;
label_65e334:
    // 0x65e334: 0x25620520  addiu       $v0, $t3, 0x520
    ctx->pc = 0x65e334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1312));
label_65e338:
    // 0x65e338: 0x3c07008d  lui         $a3, 0x8D
    ctx->pc = 0x65e338u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)141 << 16));
label_65e33c:
    // 0x65e33c: 0x27a40d42  addiu       $a0, $sp, 0xD42
    ctx->pc = 0x65e33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 3394));
label_65e340:
    // 0x65e340: 0x27b00940  addiu       $s0, $sp, 0x940
    ctx->pc = 0x65e340u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2368));
label_65e344:
    // 0x65e344: 0x27b40540  addiu       $s4, $sp, 0x540
    ctx->pc = 0x65e344u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 1344));
label_65e348:
    // 0x65e348: 0xdd650000  ld          $a1, 0x0($t3)
    ctx->pc = 0x65e348u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 11), 0)));
label_65e34c:
    // 0x65e34c: 0xdd660008  ld          $a2, 0x8($t3)
    ctx->pc = 0x65e34cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 11), 8)));
label_65e350:
    // 0x65e350: 0xdd680010  ld          $t0, 0x10($t3)
    ctx->pc = 0x65e350u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 11), 16)));
label_65e354:
    // 0x65e354: 0xdd690018  ld          $t1, 0x18($t3)
    ctx->pc = 0x65e354u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 11), 24)));
label_65e358:
    // 0x65e358: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x65e358u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
label_65e35c:
    // 0x65e35c: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x65e35cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
label_65e360:
    // 0x65e360: 0xfc680010  sd          $t0, 0x10($v1)
    ctx->pc = 0x65e360u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 8));
label_65e364:
    // 0x65e364: 0xfc690018  sd          $t1, 0x18($v1)
    ctx->pc = 0x65e364u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 9));
label_65e368:
    // 0x65e368: 0x256b0020  addiu       $t3, $t3, 0x20
    ctx->pc = 0x65e368u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
label_65e36c:
    // 0x65e36c: 0x1562fff6  bne         $t3, $v0, . + 4 + (-0xA << 2)
label_65e370:
    if (ctx->pc == 0x65E370u) {
        ctx->pc = 0x65E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E36Cu;
        // 0x65e370: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E374u;
        goto label_65e374;
    }
    ctx->pc = 0x65E36Cu;
    {
        const bool branch_taken_0x65e36c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 2));
        ctx->pc = 0x65E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E36Cu;
        // 0x65e370: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e36c) {
            ctx->pc = 0x65E348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65e348;
        }
    }
    ctx->pc = 0x65E374u;
label_65e374:
    // 0x65e374: 0x69620007  ldl         $v0, 0x7($t3)
    ctx->pc = 0x65e374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_65e378:
    // 0x65e378: 0x6d620000  ldr         $v0, 0x0($t3)
    ctx->pc = 0x65e378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_65e37c:
    // 0x65e37c: 0x6965000f  ldl         $a1, 0xF($t3)
    ctx->pc = 0x65e37cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_65e380:
    // 0x65e380: 0x6d650008  ldr         $a1, 0x8($t3)
    ctx->pc = 0x65e380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_65e384:
    // 0x65e384: 0x8d660010  lw          $a2, 0x10($t3)
    ctx->pc = 0x65e384u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
label_65e388:
    // 0x65e388: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x65e388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65e38c:
    // 0x65e38c: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x65e38cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65e390:
    // 0x65e390: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x65e390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_65e394:
    // 0x65e394: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x65e394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_65e398:
    // 0x65e398: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x65e398u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65e39c:
    // 0x65e39c: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x65e39cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
label_65e3a0:
    // 0x65e3a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65e3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65e3a4:
    // 0x65e3a4: 0x24e8bad8  addiu       $t0, $a3, -0x4528
    ctx->pc = 0x65e3a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294949592));
label_65e3a8:
    // 0x65e3a8: 0x81090000  lb          $t1, 0x0($t0)
    ctx->pc = 0x65e3a8u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
label_65e3ac:
    // 0x65e3ac: 0x81020001  lb          $v0, 0x1($t0)
    ctx->pc = 0x65e3acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
label_65e3b0:
    // 0x65e3b0: 0xa3a90d40  sb          $t1, 0xD40($sp)
    ctx->pc = 0x65e3b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3392), (uint8_t)GPR_U32(ctx, 9));
label_65e3b4:
    // 0x65e3b4: 0xa3a20d41  sb          $v0, 0xD41($sp)
    ctx->pc = 0x65e3b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3393), (uint8_t)GPR_U32(ctx, 2));
label_65e3b8:
    // 0x65e3b8: 0xc1eb53a  jal         func_7AD4E8
label_65e3bc:
    if (ctx->pc == 0x65E3BCu) {
        ctx->pc = 0x65E3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E3B8u;
        // 0x65e3bc: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E3C0u;
        goto label_65e3c0;
    }
    ctx->pc = 0x65E3B8u;
    SET_GPR_U32(ctx, 31, 0x65E3C0u);
    ctx->pc = 0x65E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E3B8u;
    // 0x65e3bc: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65E3B8u, 0x65E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E3C0u;
label_65e3c0:
    // 0x65e3c0: 0xa3a00540  sb          $zero, 0x540($sp)
    ctx->pc = 0x65e3c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1344), (uint8_t)GPR_U32(ctx, 0));
label_65e3c4:
    // 0x65e3c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65e3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65e3c8:
    // 0x65e3c8: 0xc1eb96c  jal         func_7AE5B0
label_65e3cc:
    if (ctx->pc == 0x65E3CCu) {
        ctx->pc = 0x65E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E3C8u;
        // 0x65e3cc: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E3D0u;
        goto label_65e3d0;
    }
    ctx->pc = 0x65E3C8u;
    SET_GPR_U32(ctx, 31, 0x65E3D0u);
    ctx->pc = 0x65E3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E3C8u;
    // 0x65e3cc: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE5B0u, 0x65E3C8u, 0x65E3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E3D0u;
label_65e3d0:
    // 0x65e3d0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_65e3d4:
    if (ctx->pc == 0x65E3D4u) {
        ctx->pc = 0x65E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E3D0u;
        // 0x65e3d4: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E3D8u;
        goto label_65e3d8;
    }
    ctx->pc = 0x65E3D0u;
    {
        const bool branch_taken_0x65e3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E3D0u;
        // 0x65e3d4: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e3d0) {
            ctx->pc = 0x65E3DCu;
            goto label_65e3dc;
        }
    }
    ctx->pc = 0x65E3D8u;
label_65e3d8:
    // 0x65e3d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x65e3d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65e3dc:
    // 0x65e3dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65e3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65e3e0:
    // 0x65e3e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65e3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65e3e4:
    // 0x65e3e4: 0xc1eba28  jal         func_7AE8A0
label_65e3e8:
    if (ctx->pc == 0x65E3E8u) {
        ctx->pc = 0x65E3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E3E4u;
        // 0x65e3e8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E3ECu;
        goto label_65e3ec;
    }
    ctx->pc = 0x65E3E4u;
    SET_GPR_U32(ctx, 31, 0x65E3ECu);
    ctx->pc = 0x65E3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E3E4u;
    // 0x65e3e8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65E3E4u, 0x65E3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E3ECu;
label_65e3ec:
    // 0x65e3ec: 0x83a30940  lb          $v1, 0x940($sp)
    ctx->pc = 0x65e3ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 2368)));
label_65e3f0:
    // 0x65e3f0: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x65e3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_65e3f4:
    // 0x65e3f4: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
label_65e3f8:
    if (ctx->pc == 0x65E3F8u) {
        ctx->pc = 0x65E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E3F4u;
        // 0x65e3f8: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E3FCu;
        goto label_65e3fc;
    }
    ctx->pc = 0x65E3F4u;
    {
        const bool branch_taken_0x65e3f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x65e3f4) {
            ctx->pc = 0x65E3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65E3F4u;
            // 0x65e3f8: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65E40Cu;
            goto label_65e40c;
        }
    }
    ctx->pc = 0x65E3FCu;
label_65e3fc:
    // 0x65e3fc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65e3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65e400:
    // 0x65e400: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65e400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65e404:
    // 0x65e404: 0x10000013  b           . + 4 + (0x13 << 2)
label_65e408:
    if (ctx->pc == 0x65E408u) {
        ctx->pc = 0x65E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E404u;
        // 0x65e408: 0x24a57928  addiu       $a1, $a1, 0x7928 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E40Cu;
        goto label_65e40c;
    }
    ctx->pc = 0x65E404u;
    {
        const bool branch_taken_0x65e404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E404u;
        // 0x65e408: 0x24a57928  addiu       $a1, $a1, 0x7928 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e404) {
            ctx->pc = 0x65E454u;
            goto label_65e454;
        }
    }
    ctx->pc = 0x65E40Cu;
label_65e40c:
    // 0x65e40c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65e40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65e410:
    // 0x65e410: 0xc1eb9ac  jal         func_7AE6B0
label_65e414:
    if (ctx->pc == 0x65E414u) {
        ctx->pc = 0x65E414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E410u;
        // 0x65e414: 0x24a57930  addiu       $a1, $a1, 0x7930 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E418u;
        goto label_65e418;
    }
    ctx->pc = 0x65E410u;
    SET_GPR_U32(ctx, 31, 0x65E418u);
    ctx->pc = 0x65E414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E410u;
    // 0x65e414: 0x24a57930  addiu       $a1, $a1, 0x7930 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x65E410u, 0x65E418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E418u;
label_65e418:
    // 0x65e418: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65e418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65e41c:
    // 0x65e41c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_65e420:
    if (ctx->pc == 0x65E420u) {
        ctx->pc = 0x65E424u;
        goto label_65e424;
    }
    ctx->pc = 0x65E41Cu;
    {
        const bool branch_taken_0x65e41c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65e41c) {
            ctx->pc = 0x65E42Cu;
            goto label_65e42c;
        }
    }
    ctx->pc = 0x65E424u;
label_65e424:
    // 0x65e424: 0x1000000e  b           . + 4 + (0xE << 2)
label_65e428:
    if (ctx->pc == 0x65E428u) {
        ctx->pc = 0x65E428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E424u;
        // 0x65e428: 0xa3a00540  sb          $zero, 0x540($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1344), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E42Cu;
        goto label_65e42c;
    }
    ctx->pc = 0x65E424u;
    {
        const bool branch_taken_0x65e424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E424u;
        // 0x65e428: 0xa3a00540  sb          $zero, 0x540($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1344), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e424) {
            ctx->pc = 0x65E460u;
            goto label_65e460;
        }
    }
    ctx->pc = 0x65E42Cu;
label_65e42c:
    // 0x65e42c: 0xc1eb99e  jal         func_7AE678
label_65e430:
    if (ctx->pc == 0x65E430u) {
        ctx->pc = 0x65E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E42Cu;
        // 0x65e430: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E434u;
        goto label_65e434;
    }
    ctx->pc = 0x65E42Cu;
    SET_GPR_U32(ctx, 31, 0x65E434u);
    ctx->pc = 0x65E430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E42Cu;
    // 0x65e430: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65E42Cu, 0x65E434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E434u;
label_65e434:
    // 0x65e434: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65e434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65e438:
    // 0x65e438: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65e438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65e43c:
    // 0x65e43c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65e43cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_65e440:
    // 0x65e440: 0xc1eb90a  jal         func_7AE428
label_65e444:
    if (ctx->pc == 0x65E444u) {
        ctx->pc = 0x65E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E440u;
        // 0x65e444: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E448u;
        goto label_65e448;
    }
    ctx->pc = 0x65E440u;
    SET_GPR_U32(ctx, 31, 0x65E448u);
    ctx->pc = 0x65E444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E440u;
    // 0x65e444: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65E440u, 0x65E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E448u;
label_65e448:
    // 0x65e448: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65e448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65e44c:
    // 0x65e44c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65e44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65e450:
    // 0x65e450: 0x24a57938  addiu       $a1, $a1, 0x7938
    ctx->pc = 0x65e450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31032));
label_65e454:
    // 0x65e454: 0xc1eb9ac  jal         func_7AE6B0
label_65e458:
    if (ctx->pc == 0x65E458u) {
        ctx->pc = 0x65E45Cu;
        goto label_65e45c;
    }
    ctx->pc = 0x65E454u;
    SET_GPR_U32(ctx, 31, 0x65E45Cu);
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x65E454u, 0x65E45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E45Cu;
label_65e45c:
    // 0x65e45c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65e45cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65e460:
    // 0x65e460: 0x1200009a  beqz        $s0, . + 4 + (0x9A << 2)
label_65e464:
    if (ctx->pc == 0x65E464u) {
        ctx->pc = 0x65E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E460u;
        // 0x65e464: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E468u;
        goto label_65e468;
    }
    ctx->pc = 0x65E460u;
    {
        const bool branch_taken_0x65e460 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E460u;
        // 0x65e464: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e460) {
            ctx->pc = 0x65E6CCu;
            goto label_65e6cc;
        }
    }
    ctx->pc = 0x65E468u;
label_65e468:
    // 0x65e468: 0x27b60d40  addiu       $s6, $sp, 0xD40
    ctx->pc = 0x65e468u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 3392));
label_65e46c:
    // 0x65e46c: 0x24170400  addiu       $s7, $zero, 0x400
    ctx->pc = 0x65e46cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_65e470:
    // 0x65e470: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x65e470u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65e474:
    // 0x65e474: 0x0  nop
    ctx->pc = 0x65e474u;
    // NOP
label_65e478:
    // 0x65e478: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x65e478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_65e47c:
    // 0x65e47c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65e47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65e480:
    // 0x65e480: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x65e480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_65e484:
    // 0x65e484: 0xc1eb9ea  jal         func_7AE7A8
label_65e488:
    if (ctx->pc == 0x65E488u) {
        ctx->pc = 0x65E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E484u;
        // 0x65e488: 0x5d2821  addu        $a1, $v0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E48Cu;
        goto label_65e48c;
    }
    ctx->pc = 0x65E484u;
    SET_GPR_U32(ctx, 31, 0x65E48Cu);
    ctx->pc = 0x65E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E484u;
    // 0x65e488: 0x5d2821  addu        $a1, $v0, $sp (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE7A8u, 0x65E484u, 0x65E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E48Cu;
label_65e48c:
    // 0x65e48c: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x65e48cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_65e490:
    // 0x65e490: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x65e490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_65e494:
    // 0x65e494: 0x44980a  movz        $s3, $v0, $a0
    ctx->pc = 0x65e494u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_65e498:
    // 0x65e498: 0x2e630025  sltiu       $v1, $s3, 0x25
    ctx->pc = 0x65e498u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
label_65e49c:
    // 0x65e49c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_65e4a0:
    if (ctx->pc == 0x65E4A0u) {
        ctx->pc = 0x65E4A4u;
        goto label_65e4a4;
    }
    ctx->pc = 0x65E49Cu;
    {
        const bool branch_taken_0x65e49c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x65e49c) {
            ctx->pc = 0x65E4ACu;
            goto label_65e4ac;
        }
    }
    ctx->pc = 0x65E4A4u;
label_65e4a4:
    // 0x65e4a4: 0x1080fff5  beqz        $a0, . + 4 + (-0xB << 2)
label_65e4a8:
    if (ctx->pc == 0x65E4A8u) {
        ctx->pc = 0x65E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E4A4u;
        // 0x65e4a8: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E4ACu;
        goto label_65e4ac;
    }
    ctx->pc = 0x65E4A4u;
    {
        const bool branch_taken_0x65e4a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E4A4u;
        // 0x65e4a8: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e4a4) {
            ctx->pc = 0x65E47Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65e47c;
        }
    }
    ctx->pc = 0x65E4ACu;
label_65e4ac:
    // 0x65e4ac: 0x10800063  beqz        $a0, . + 4 + (0x63 << 2)
label_65e4b0:
    if (ctx->pc == 0x65E4B0u) {
        ctx->pc = 0x65E4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E4ACu;
        // 0x65e4b0: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E4B4u;
        goto label_65e4b4;
    }
    ctx->pc = 0x65E4ACu;
    {
        const bool branch_taken_0x65e4ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E4ACu;
        // 0x65e4b0: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e4ac) {
            ctx->pc = 0x65E63Cu;
            goto label_65e63c;
        }
    }
    ctx->pc = 0x65E4B4u;
label_65e4b4:
    // 0x65e4b4: 0xafa00d90  sw          $zero, 0xD90($sp)
    ctx->pc = 0x65e4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3472), GPR_U32(ctx, 0));
label_65e4b8:
    // 0x65e4b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65e4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65e4bc:
    // 0x65e4bc: 0xc1eb9ac  jal         func_7AE6B0
label_65e4c0:
    if (ctx->pc == 0x65E4C0u) {
        ctx->pc = 0x65E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E4BCu;
        // 0x65e4c0: 0x24657930  addiu       $a1, $v1, 0x7930 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 31024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E4C4u;
        goto label_65e4c4;
    }
    ctx->pc = 0x65E4BCu;
    SET_GPR_U32(ctx, 31, 0x65E4C4u);
    ctx->pc = 0x65E4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E4BCu;
    // 0x65e4c0: 0x24657930  addiu       $a1, $v1, 0x7930 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 31024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x65E4BCu, 0x65E4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E4C4u;
label_65e4c4:
    // 0x65e4c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65e4c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65e4c8:
    // 0x65e4c8: 0x1200006a  beqz        $s0, . + 4 + (0x6A << 2)
label_65e4cc:
    if (ctx->pc == 0x65E4CCu) {
        ctx->pc = 0x65E4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E4C8u;
        // 0x65e4cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E4D0u;
        goto label_65e4d0;
    }
    ctx->pc = 0x65E4C8u;
    {
        const bool branch_taken_0x65e4c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E4C8u;
        // 0x65e4cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e4c8) {
            ctx->pc = 0x65E674u;
            goto label_65e674;
        }
    }
    ctx->pc = 0x65E4D0u;
label_65e4d0:
    // 0x65e4d0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65e4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
label_65e4d4:
    // 0x65e4d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65e4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65e4d8:
    // 0x65e4d8: 0xc1eb9ea  jal         func_7AE7A8
label_65e4dc:
    if (ctx->pc == 0x65E4DCu) {
        ctx->pc = 0x65E4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E4D8u;
        // 0x65e4dc: 0x24c57940  addiu       $a1, $a2, 0x7940 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 31040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E4E0u;
        goto label_65e4e0;
    }
    ctx->pc = 0x65E4D8u;
    SET_GPR_U32(ctx, 31, 0x65E4E0u);
    ctx->pc = 0x65E4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E4D8u;
    // 0x65e4dc: 0x24c57940  addiu       $a1, $a2, 0x7940 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 31040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE7A8u, 0x65E4D8u, 0x65E4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E4E0u;
label_65e4e0:
    // 0x65e4e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_65e4e4:
    if (ctx->pc == 0x65E4E4u) {
        ctx->pc = 0x65E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E4E0u;
        // 0x65e4e4: 0x3c080090  lui         $t0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E4E8u;
        goto label_65e4e8;
    }
    ctx->pc = 0x65E4E0u;
    {
        const bool branch_taken_0x65e4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E4E0u;
        // 0x65e4e4: 0x3c080090  lui         $t0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e4e0) {
            ctx->pc = 0x65E4F4u;
            goto label_65e4f4;
        }
    }
    ctx->pc = 0x65E4E8u;
label_65e4e8:
    // 0x65e4e8: 0xafbe0d90  sw          $fp, 0xD90($sp)
    ctx->pc = 0x65e4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3472), GPR_U32(ctx, 30));
label_65e4ec:
    // 0x65e4ec: 0x10000045  b           . + 4 + (0x45 << 2)
label_65e4f0:
    if (ctx->pc == 0x65E4F0u) {
        ctx->pc = 0x65E4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E4ECu;
        // 0x65e4f0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E4F4u;
        goto label_65e4f4;
    }
    ctx->pc = 0x65E4ECu;
    {
        const bool branch_taken_0x65e4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E4ECu;
        // 0x65e4f0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e4ec) {
            ctx->pc = 0x65E604u;
            goto label_65e604;
        }
    }
    ctx->pc = 0x65E4F4u;
label_65e4f4:
    // 0x65e4f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65e4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65e4f8:
    // 0x65e4f8: 0xc1eb9ea  jal         func_7AE7A8
label_65e4fc:
    if (ctx->pc == 0x65E4FCu) {
        ctx->pc = 0x65E4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E4F8u;
        // 0x65e4fc: 0x25057948  addiu       $a1, $t0, 0x7948 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 31048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E500u;
        goto label_65e500;
    }
    ctx->pc = 0x65E4F8u;
    SET_GPR_U32(ctx, 31, 0x65E500u);
    ctx->pc = 0x65E4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E4F8u;
    // 0x65e4fc: 0x25057948  addiu       $a1, $t0, 0x7948 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 31048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE7A8u, 0x65E4F8u, 0x65E500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E500u;
label_65e500:
    // 0x65e500: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_65e504:
    if (ctx->pc == 0x65E504u) {
        ctx->pc = 0x65E504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E500u;
        // 0x65e504: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E508u;
        goto label_65e508;
    }
    ctx->pc = 0x65E500u;
    {
        const bool branch_taken_0x65e500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65E504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E500u;
        // 0x65e504: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e500) {
            ctx->pc = 0x65E52Cu;
            goto label_65e52c;
        }
    }
    ctx->pc = 0x65E508u;
label_65e508:
    // 0x65e508: 0x3c09008d  lui         $t1, 0x8D
    ctx->pc = 0x65e508u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)141 << 16));
label_65e50c:
    // 0x65e50c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65e50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65e510:
    // 0x65e510: 0x2525cf80  addiu       $a1, $t1, -0x3080
    ctx->pc = 0x65e510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 4294954880));
label_65e514:
    // 0x65e514: 0x27a60d90  addiu       $a2, $sp, 0xD90
    ctx->pc = 0x65e514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 3472));
label_65e518:
    // 0x65e518: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x65e518u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_65e51c:
    // 0x65e51c: 0xc1ff91c  jal         func_7FE470
label_65e520:
    if (ctx->pc == 0x65E520u) {
        ctx->pc = 0x65E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E51Cu;
        // 0x65e520: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E524u;
        goto label_65e524;
    }
    ctx->pc = 0x65E51Cu;
    SET_GPR_U32(ctx, 31, 0x65E524u);
    ctx->pc = 0x65E520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E51Cu;
    // 0x65e520: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65E51Cu, 0x65E524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E524u;
label_65e524:
    // 0x65e524: 0x10000036  b           . + 4 + (0x36 << 2)
label_65e528:
    if (ctx->pc == 0x65E528u) {
        ctx->pc = 0x65E528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E524u;
        // 0x65e528: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E52Cu;
        goto label_65e52c;
    }
    ctx->pc = 0x65E524u;
    {
        const bool branch_taken_0x65e524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E524u;
        // 0x65e528: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e524) {
            ctx->pc = 0x65E600u;
            goto label_65e600;
        }
    }
    ctx->pc = 0x65E52Cu;
label_65e52c:
    // 0x65e52c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65e52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65e530:
    // 0x65e530: 0xc1eb932  jal         func_7AE4C8
label_65e534:
    if (ctx->pc == 0x65E534u) {
        ctx->pc = 0x65E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E530u;
        // 0x65e534: 0x24a57950  addiu       $a1, $a1, 0x7950 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E538u;
        goto label_65e538;
    }
    ctx->pc = 0x65E530u;
    SET_GPR_U32(ctx, 31, 0x65E538u);
    ctx->pc = 0x65E534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E530u;
    // 0x65e534: 0x24a57950  addiu       $a1, $a1, 0x7950 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x65E530u, 0x65E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E538u;
label_65e538:
    // 0x65e538: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_65e53c:
    if (ctx->pc == 0x65E53Cu) {
        ctx->pc = 0x65E53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E538u;
        // 0x65e53c: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E540u;
        goto label_65e540;
    }
    ctx->pc = 0x65E538u;
    {
        const bool branch_taken_0x65e538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65E53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E538u;
        // 0x65e53c: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e538) {
            ctx->pc = 0x65E550u;
            goto label_65e550;
        }
    }
    ctx->pc = 0x65E540u;
label_65e540:
    // 0x65e540: 0x8fa20d9c  lw          $v0, 0xD9C($sp)
    ctx->pc = 0x65e540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3484)));
label_65e544:
    // 0x65e544: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x65e544u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_65e548:
    // 0x65e548: 0x1000002e  b           . + 4 + (0x2E << 2)
label_65e54c:
    if (ctx->pc == 0x65E54Cu) {
        ctx->pc = 0x65E54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E548u;
        // 0x65e54c: 0xafa20d90  sw          $v0, 0xD90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3472), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E550u;
        goto label_65e550;
    }
    ctx->pc = 0x65E548u;
    {
        const bool branch_taken_0x65e548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E548u;
        // 0x65e54c: 0xafa20d90  sw          $v0, 0xD90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3472), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e548) {
            ctx->pc = 0x65E604u;
            goto label_65e604;
        }
    }
    ctx->pc = 0x65E550u;
label_65e550:
    // 0x65e550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65e550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65e554:
    // 0x65e554: 0xc1eb932  jal         func_7AE4C8
label_65e558:
    if (ctx->pc == 0x65E558u) {
        ctx->pc = 0x65E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E554u;
        // 0x65e558: 0x24a57958  addiu       $a1, $a1, 0x7958 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E55Cu;
        goto label_65e55c;
    }
    ctx->pc = 0x65E554u;
    SET_GPR_U32(ctx, 31, 0x65E55Cu);
    ctx->pc = 0x65E558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E554u;
    // 0x65e558: 0x24a57958  addiu       $a1, $a1, 0x7958 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x65E554u, 0x65E55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E55Cu;
label_65e55c:
    // 0x65e55c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_65e560:
    if (ctx->pc == 0x65E560u) {
        ctx->pc = 0x65E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E55Cu;
        // 0x65e560: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E564u;
        goto label_65e564;
    }
    ctx->pc = 0x65E55Cu;
    {
        const bool branch_taken_0x65e55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E55Cu;
        // 0x65e560: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e55c) {
            ctx->pc = 0x65E574u;
            goto label_65e574;
        }
    }
    ctx->pc = 0x65E564u;
label_65e564:
    // 0x65e564: 0x8fa30da0  lw          $v1, 0xDA0($sp)
    ctx->pc = 0x65e564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3488)));
label_65e568:
    // 0x65e568: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x65e568u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_65e56c:
    // 0x65e56c: 0x10000025  b           . + 4 + (0x25 << 2)
label_65e570:
    if (ctx->pc == 0x65E570u) {
        ctx->pc = 0x65E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E56Cu;
        // 0x65e570: 0xafa30d90  sw          $v1, 0xD90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3472), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E574u;
        goto label_65e574;
    }
    ctx->pc = 0x65E56Cu;
    {
        const bool branch_taken_0x65e56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E56Cu;
        // 0x65e570: 0xafa30d90  sw          $v1, 0xD90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3472), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e56c) {
            ctx->pc = 0x65E604u;
            goto label_65e604;
        }
    }
    ctx->pc = 0x65E574u;
label_65e574:
    // 0x65e574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65e574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65e578:
    // 0x65e578: 0xc1eb932  jal         func_7AE4C8
label_65e57c:
    if (ctx->pc == 0x65E57Cu) {
        ctx->pc = 0x65E57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E578u;
        // 0x65e57c: 0x24a57960  addiu       $a1, $a1, 0x7960 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E580u;
        goto label_65e580;
    }
    ctx->pc = 0x65E578u;
    SET_GPR_U32(ctx, 31, 0x65E580u);
    ctx->pc = 0x65E57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E578u;
    // 0x65e57c: 0x24a57960  addiu       $a1, $a1, 0x7960 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x65E578u, 0x65E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E580u;
label_65e580:
    // 0x65e580: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_65e584:
    if (ctx->pc == 0x65E584u) {
        ctx->pc = 0x65E584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E580u;
        // 0x65e584: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E588u;
        goto label_65e588;
    }
    ctx->pc = 0x65E580u;
    {
        const bool branch_taken_0x65e580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65E584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E580u;
        // 0x65e584: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e580) {
            ctx->pc = 0x65E598u;
            goto label_65e598;
        }
    }
    ctx->pc = 0x65E588u;
label_65e588:
    // 0x65e588: 0x8fa50da4  lw          $a1, 0xDA4($sp)
    ctx->pc = 0x65e588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3492)));
label_65e58c:
    // 0x65e58c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x65e58cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_65e590:
    // 0x65e590: 0x1000001c  b           . + 4 + (0x1C << 2)
label_65e594:
    if (ctx->pc == 0x65E594u) {
        ctx->pc = 0x65E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E590u;
        // 0x65e594: 0xafa50d90  sw          $a1, 0xD90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3472), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E598u;
        goto label_65e598;
    }
    ctx->pc = 0x65E590u;
    {
        const bool branch_taken_0x65e590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E590u;
        // 0x65e594: 0xafa50d90  sw          $a1, 0xD90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3472), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e590) {
            ctx->pc = 0x65E604u;
            goto label_65e604;
        }
    }
    ctx->pc = 0x65E598u;
label_65e598:
    // 0x65e598: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65e598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65e59c:
    // 0x65e59c: 0xc1eb932  jal         func_7AE4C8
label_65e5a0:
    if (ctx->pc == 0x65E5A0u) {
        ctx->pc = 0x65E5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E59Cu;
        // 0x65e5a0: 0x24a57968  addiu       $a1, $a1, 0x7968 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E5A4u;
        goto label_65e5a4;
    }
    ctx->pc = 0x65E59Cu;
    SET_GPR_U32(ctx, 31, 0x65E5A4u);
    ctx->pc = 0x65E5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E59Cu;
    // 0x65e5a0: 0x24a57968  addiu       $a1, $a1, 0x7968 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x65E59Cu, 0x65E5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E5A4u;
label_65e5a4:
    // 0x65e5a4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_65e5a8:
    if (ctx->pc == 0x65E5A8u) {
        ctx->pc = 0x65E5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E5A4u;
        // 0x65e5a8: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E5ACu;
        goto label_65e5ac;
    }
    ctx->pc = 0x65E5A4u;
    {
        const bool branch_taken_0x65e5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65E5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E5A4u;
        // 0x65e5a8: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e5a4) {
            ctx->pc = 0x65E5D8u;
            goto label_65e5d8;
        }
    }
    ctx->pc = 0x65E5ACu;
label_65e5ac:
    // 0x65e5ac: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x65e5acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
label_65e5b0:
    // 0x65e5b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65e5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65e5b4:
    // 0x65e5b4: 0x24c537f0  addiu       $a1, $a2, 0x37F0
    ctx->pc = 0x65e5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 14320));
label_65e5b8:
    // 0x65e5b8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x65e5b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_65e5bc:
    // 0x65e5bc: 0xc1ff91c  jal         func_7FE470
label_65e5c0:
    if (ctx->pc == 0x65E5C0u) {
        ctx->pc = 0x65E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E5BCu;
        // 0x65e5c0: 0x27a60d90  addiu       $a2, $sp, 0xD90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 3472));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E5C4u;
        goto label_65e5c4;
    }
    ctx->pc = 0x65E5BCu;
    SET_GPR_U32(ctx, 31, 0x65E5C4u);
    ctx->pc = 0x65E5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E5BCu;
    // 0x65e5c0: 0x27a60d90  addiu       $a2, $sp, 0xD90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 3472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65E5BCu, 0x65E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E5C4u;
label_65e5c4:
    // 0x65e5c4: 0x8fa30d90  lw          $v1, 0xD90($sp)
    ctx->pc = 0x65e5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3472)));
label_65e5c8:
    // 0x65e5c8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x65e5c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65e5cc:
    // 0x65e5cc: 0x246307d7  addiu       $v1, $v1, 0x7D7
    ctx->pc = 0x65e5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2007));
label_65e5d0:
    // 0x65e5d0: 0x1000000c  b           . + 4 + (0xC << 2)
label_65e5d4:
    if (ctx->pc == 0x65E5D4u) {
        ctx->pc = 0x65E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E5D0u;
        // 0x65e5d4: 0xafa30d90  sw          $v1, 0xD90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3472), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E5D8u;
        goto label_65e5d8;
    }
    ctx->pc = 0x65E5D0u;
    {
        const bool branch_taken_0x65e5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E5D0u;
        // 0x65e5d4: 0xafa30d90  sw          $v1, 0xD90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 3472), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e5d0) {
            ctx->pc = 0x65E604u;
            goto label_65e604;
        }
    }
    ctx->pc = 0x65E5D8u;
label_65e5d8:
    // 0x65e5d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65e5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65e5dc:
    // 0x65e5dc: 0xc1eb932  jal         func_7AE4C8
label_65e5e0:
    if (ctx->pc == 0x65E5E0u) {
        ctx->pc = 0x65E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E5DCu;
        // 0x65e5e0: 0x24a57970  addiu       $a1, $a1, 0x7970 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E5E4u;
        goto label_65e5e4;
    }
    ctx->pc = 0x65E5DCu;
    SET_GPR_U32(ctx, 31, 0x65E5E4u);
    ctx->pc = 0x65E5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E5DCu;
    // 0x65e5e0: 0x24a57970  addiu       $a1, $a1, 0x7970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x65E5DCu, 0x65E5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E5E4u;
label_65e5e4:
    // 0x65e5e4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_65e5e8:
    if (ctx->pc == 0x65E5E8u) {
        ctx->pc = 0x65E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E5E4u;
        // 0x65e5e8: 0x3c08008d  lui         $t0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E5ECu;
        goto label_65e5ec;
    }
    ctx->pc = 0x65E5E4u;
    {
        const bool branch_taken_0x65e5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E5E4u;
        // 0x65e5e8: 0x3c08008d  lui         $t0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e5e4) {
            ctx->pc = 0x65E604u;
            goto label_65e604;
        }
    }
    ctx->pc = 0x65E5ECu;
label_65e5ec:
    // 0x65e5ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65e5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65e5f0:
    // 0x65e5f0: 0x2505c478  addiu       $a1, $t0, -0x3B88
    ctx->pc = 0x65e5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294952056));
label_65e5f4:
    // 0x65e5f4: 0xc1ff91c  jal         func_7FE470
label_65e5f8:
    if (ctx->pc == 0x65E5F8u) {
        ctx->pc = 0x65E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E5F4u;
        // 0x65e5f8: 0x27a60d90  addiu       $a2, $sp, 0xD90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 3472));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E5FCu;
        goto label_65e5fc;
    }
    ctx->pc = 0x65E5F4u;
    SET_GPR_U32(ctx, 31, 0x65E5FCu);
    ctx->pc = 0x65E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E5F4u;
    // 0x65e5f8: 0x27a60d90  addiu       $a2, $sp, 0xD90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 3472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65E5F4u, 0x65E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E5FCu;
label_65e5fc:
    // 0x65e5fc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x65e5fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_65e600:
    // 0x65e600: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x65e600u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65e604:
    // 0x65e604: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
label_65e608:
    if (ctx->pc == 0x65E608u) {
        ctx->pc = 0x65E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E604u;
        // 0x65e608: 0x24090024  addiu       $t1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E60Cu;
        goto label_65e60c;
    }
    ctx->pc = 0x65E604u;
    {
        const bool branch_taken_0x65e604 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E604u;
        // 0x65e608: 0x24090024  addiu       $t1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e604) {
            ctx->pc = 0x65E65Cu;
            goto label_65e65c;
        }
    }
    ctx->pc = 0x65E60Cu;
label_65e60c:
    // 0x65e60c: 0x2692018  mult        $a0, $s3, $t1
    ctx->pc = 0x65e60cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_65e610:
    // 0x65e610: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x65e610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
label_65e614:
    // 0x65e614: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x65e614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_65e618:
    // 0x65e618: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_65e61c:
    if (ctx->pc == 0x65E61Cu) {
        ctx->pc = 0x65E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E618u;
        // 0x65e61c: 0x9d1821  addu        $v1, $a0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E620u;
        goto label_65e620;
    }
    ctx->pc = 0x65E618u;
    {
        const bool branch_taken_0x65e618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E618u;
        // 0x65e61c: 0x9d1821  addu        $v1, $a0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e618) {
            ctx->pc = 0x65E63Cu;
            goto label_65e63c;
        }
    }
    ctx->pc = 0x65E620u;
label_65e620:
    // 0x65e620: 0x8fa50d90  lw          $a1, 0xD90($sp)
    ctx->pc = 0x65e620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3472)));
label_65e624:
    // 0x65e624: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x65e624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_65e628:
    // 0x65e628: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x65e628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_65e62c:
    // 0x65e62c: 0x40f809  jalr        $v0
label_65e630:
    if (ctx->pc == 0x65E630u) {
        ctx->pc = 0x65E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E62Cu;
        // 0x65e630: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E634u;
        goto label_65e634;
    }
    ctx->pc = 0x65E62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x65E634u);
        ctx->pc = 0x65E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E62Cu;
        // 0x65e630: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65E62Cu, 0x65E634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x65E634u;
label_65e634:
    // 0x65e634: 0x1000000f  b           . + 4 + (0xF << 2)
label_65e638:
    if (ctx->pc == 0x65E638u) {
        ctx->pc = 0x65E638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E634u;
        // 0x65e638: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E63Cu;
        goto label_65e63c;
    }
    ctx->pc = 0x65E634u;
    {
        const bool branch_taken_0x65e634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E634u;
        // 0x65e638: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e634) {
            ctx->pc = 0x65E674u;
            goto label_65e674;
        }
    }
    ctx->pc = 0x65E63Cu;
label_65e63c:
    // 0x65e63c: 0xc1eb99e  jal         func_7AE678
label_65e640:
    if (ctx->pc == 0x65E640u) {
        ctx->pc = 0x65E640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E63Cu;
        // 0x65e640: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E644u;
        goto label_65e644;
    }
    ctx->pc = 0x65E63Cu;
    SET_GPR_U32(ctx, 31, 0x65E644u);
    ctx->pc = 0x65E640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E63Cu;
    // 0x65e640: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65E63Cu, 0x65E644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E644u;
label_65e644:
    // 0x65e644: 0x2e23023  subu        $a2, $s7, $v0
    ctx->pc = 0x65e644u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
label_65e648:
    // 0x65e648: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65e648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65e64c:
    // 0x65e64c: 0xc1eb90a  jal         func_7AE428
label_65e650:
    if (ctx->pc == 0x65E650u) {
        ctx->pc = 0x65E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E64Cu;
        // 0x65e650: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E654u;
        goto label_65e654;
    }
    ctx->pc = 0x65E64Cu;
    SET_GPR_U32(ctx, 31, 0x65E654u);
    ctx->pc = 0x65E650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E64Cu;
    // 0x65e650: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65E64Cu, 0x65E654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E654u;
label_65e654:
    // 0x65e654: 0x10000008  b           . + 4 + (0x8 << 2)
label_65e658:
    if (ctx->pc == 0x65E658u) {
        ctx->pc = 0x65E658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E654u;
        // 0x65e658: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E65Cu;
        goto label_65e65c;
    }
    ctx->pc = 0x65E654u;
    {
        const bool branch_taken_0x65e654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E654u;
        // 0x65e658: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e654) {
            ctx->pc = 0x65E678u;
            goto label_65e678;
        }
    }
    ctx->pc = 0x65E65Cu;
label_65e65c:
    // 0x65e65c: 0xc1eb99e  jal         func_7AE678
label_65e660:
    if (ctx->pc == 0x65E660u) {
        ctx->pc = 0x65E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E65Cu;
        // 0x65e660: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E664u;
        goto label_65e664;
    }
    ctx->pc = 0x65E65Cu;
    SET_GPR_U32(ctx, 31, 0x65E664u);
    ctx->pc = 0x65E660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E65Cu;
    // 0x65e660: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65E65Cu, 0x65E664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E664u;
label_65e664:
    // 0x65e664: 0x2e23023  subu        $a2, $s7, $v0
    ctx->pc = 0x65e664u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
label_65e668:
    // 0x65e668: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65e668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65e66c:
    // 0x65e66c: 0xc1eb90a  jal         func_7AE428
label_65e670:
    if (ctx->pc == 0x65E670u) {
        ctx->pc = 0x65E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E66Cu;
        // 0x65e670: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E674u;
        goto label_65e674;
    }
    ctx->pc = 0x65E66Cu;
    SET_GPR_U32(ctx, 31, 0x65E674u);
    ctx->pc = 0x65E670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E66Cu;
    // 0x65e670: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65E66Cu, 0x65E674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E674u;
label_65e674:
    // 0x65e674: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x65e674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_65e678:
    // 0x65e678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65e678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65e67c:
    // 0x65e67c: 0xc1eb9ac  jal         func_7AE6B0
label_65e680:
    if (ctx->pc == 0x65E680u) {
        ctx->pc = 0x65E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E67Cu;
        // 0x65e680: 0x24457930  addiu       $a1, $v0, 0x7930 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 31024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E684u;
        goto label_65e684;
    }
    ctx->pc = 0x65E67Cu;
    SET_GPR_U32(ctx, 31, 0x65E684u);
    ctx->pc = 0x65E680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E67Cu;
    // 0x65e680: 0x24457930  addiu       $a1, $v0, 0x7930 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 31024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x65E67Cu, 0x65E684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E684u;
label_65e684:
    // 0x65e684: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65e684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65e688:
    // 0x65e688: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
label_65e68c:
    if (ctx->pc == 0x65E68Cu) {
        ctx->pc = 0x65E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E688u;
        // 0x65e68c: 0x8fa40d94  lw          $a0, 0xD94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3476)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E690u;
        goto label_65e690;
    }
    ctx->pc = 0x65E688u;
    {
        const bool branch_taken_0x65e688 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E688u;
        // 0x65e68c: 0x8fa40d94  lw          $a0, 0xD94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e688) {
            ctx->pc = 0x65E6D0u;
            goto label_65e6d0;
        }
    }
    ctx->pc = 0x65E690u;
label_65e690:
    // 0x65e690: 0xc1eb99e  jal         func_7AE678
label_65e694:
    if (ctx->pc == 0x65E694u) {
        ctx->pc = 0x65E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E690u;
        // 0x65e694: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E698u;
        goto label_65e698;
    }
    ctx->pc = 0x65E690u;
    SET_GPR_U32(ctx, 31, 0x65E698u);
    ctx->pc = 0x65E694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E690u;
    // 0x65e694: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65E690u, 0x65E698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E698u;
label_65e698:
    // 0x65e698: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65e698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65e69c:
    // 0x65e69c: 0x2e23023  subu        $a2, $s7, $v0
    ctx->pc = 0x65e69cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
label_65e6a0:
    // 0x65e6a0: 0xc1eb90a  jal         func_7AE428
label_65e6a4:
    if (ctx->pc == 0x65E6A4u) {
        ctx->pc = 0x65E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E6A0u;
        // 0x65e6a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E6A8u;
        goto label_65e6a8;
    }
    ctx->pc = 0x65E6A0u;
    SET_GPR_U32(ctx, 31, 0x65E6A8u);
    ctx->pc = 0x65E6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E6A0u;
    // 0x65e6a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65E6A0u, 0x65E6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E6A8u;
label_65e6a8:
    // 0x65e6a8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65e6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_65e6ac:
    // 0x65e6ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65e6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65e6b0:
    // 0x65e6b0: 0xc1eb9ac  jal         func_7AE6B0
label_65e6b4:
    if (ctx->pc == 0x65E6B4u) {
        ctx->pc = 0x65E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E6B0u;
        // 0x65e6b4: 0x24a57938  addiu       $a1, $a1, 0x7938 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E6B8u;
        goto label_65e6b8;
    }
    ctx->pc = 0x65E6B0u;
    SET_GPR_U32(ctx, 31, 0x65E6B8u);
    ctx->pc = 0x65E6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E6B0u;
    // 0x65e6b4: 0x24a57938  addiu       $a1, $a1, 0x7938 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x65E6B0u, 0x65E6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E6B8u;
label_65e6b8:
    // 0x65e6b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65e6b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65e6bc:
    // 0x65e6bc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_65e6c0:
    if (ctx->pc == 0x65E6C0u) {
        ctx->pc = 0x65E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E6BCu;
        // 0x65e6c0: 0x8fa40d94  lw          $a0, 0xD94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3476)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E6C4u;
        goto label_65e6c4;
    }
    ctx->pc = 0x65E6BCu;
    {
        const bool branch_taken_0x65e6bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E6BCu;
        // 0x65e6c0: 0x8fa40d94  lw          $a0, 0xD94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e6bc) {
            ctx->pc = 0x65E6D0u;
            goto label_65e6d0;
        }
    }
    ctx->pc = 0x65E6C4u;
label_65e6c4:
    // 0x65e6c4: 0x12a0ff6c  beqz        $s5, . + 4 + (-0x94 << 2)
label_65e6c8:
    if (ctx->pc == 0x65E6C8u) {
        ctx->pc = 0x65E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E6C4u;
        // 0x65e6c8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E6CCu;
        goto label_65e6cc;
    }
    ctx->pc = 0x65E6C4u;
    {
        const bool branch_taken_0x65e6c4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E6C4u;
        // 0x65e6c8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e6c4) {
            ctx->pc = 0x65E478u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65e478;
        }
    }
    ctx->pc = 0x65E6CCu;
label_65e6cc:
    // 0x65e6cc: 0x8fa40d94  lw          $a0, 0xD94($sp)
    ctx->pc = 0x65e6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3476)));
label_65e6d0:
    // 0x65e6d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x65e6d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_65e6d4:
    // 0x65e6d4: 0xc1eba28  jal         func_7AE8A0
label_65e6d8:
    if (ctx->pc == 0x65E6D8u) {
        ctx->pc = 0x65E6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E6D4u;
        // 0x65e6d8: 0x8fa60d98  lw          $a2, 0xD98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E6DCu;
        goto label_65e6dc;
    }
    ctx->pc = 0x65E6D4u;
    SET_GPR_U32(ctx, 31, 0x65E6DCu);
    ctx->pc = 0x65E6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E6D4u;
    // 0x65e6d8: 0x8fa60d98  lw          $a2, 0xD98($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65E6D4u, 0x65E6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E6DCu;
label_65e6dc:
    // 0x65e6dc: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x65e6dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_65e6e0:
    // 0x65e6e0: 0x7bb00e40  lq          $s0, 0xE40($sp)
    ctx->pc = 0x65e6e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 3648)));
label_65e6e4:
    // 0x65e6e4: 0x7bb10e30  lq          $s1, 0xE30($sp)
    ctx->pc = 0x65e6e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 3632)));
label_65e6e8:
    // 0x65e6e8: 0x7bb20e20  lq          $s2, 0xE20($sp)
    ctx->pc = 0x65e6e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 3616)));
label_65e6ec:
    // 0x65e6ec: 0x7bb30e10  lq          $s3, 0xE10($sp)
    ctx->pc = 0x65e6ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 3600)));
label_65e6f0:
    // 0x65e6f0: 0x7bb40e00  lq          $s4, 0xE00($sp)
    ctx->pc = 0x65e6f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 3584)));
label_65e6f4:
    // 0x65e6f4: 0x7bb50df0  lq          $s5, 0xDF0($sp)
    ctx->pc = 0x65e6f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 3568)));
label_65e6f8:
    // 0x65e6f8: 0x7bb60de0  lq          $s6, 0xDE0($sp)
    ctx->pc = 0x65e6f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 3552)));
label_65e6fc:
    // 0x65e6fc: 0x7bb70dd0  lq          $s7, 0xDD0($sp)
    ctx->pc = 0x65e6fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 3536)));
label_65e700:
    // 0x65e700: 0x7bbe0dc0  lq          $fp, 0xDC0($sp)
    ctx->pc = 0x65e700u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 3520)));
label_65e704:
    // 0x65e704: 0xdfbf0db0  ld          $ra, 0xDB0($sp)
    ctx->pc = 0x65e704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3504)));
label_65e708:
    // 0x65e708: 0x3e00008  jr          $ra
label_65e70c:
    if (ctx->pc == 0x65E70Cu) {
        ctx->pc = 0x65E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E708u;
        // 0x65e70c: 0x27bd0e50  addiu       $sp, $sp, 0xE50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x65E710u;
        goto label_fallthrough_0x65e708;
    }
    ctx->pc = 0x65E708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E708u;
        // 0x65e70c: 0x27bd0e50  addiu       $sp, $sp, 0xE50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3664));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65E708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x65e708:
    ctx->pc = 0x65E710u;
}
