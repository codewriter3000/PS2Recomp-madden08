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

// Function: FUN_0026c130
// Address: 0x26c130 - 0x26c5b8
void FUN_0026c130_0x26c130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026c130_0x26c130");
#endif

    switch (ctx->pc) {
        case 0x26c130u: goto label_26c130;
        case 0x26c134u: goto label_26c134;
        case 0x26c138u: goto label_26c138;
        case 0x26c13cu: goto label_26c13c;
        case 0x26c140u: goto label_26c140;
        case 0x26c144u: goto label_26c144;
        case 0x26c148u: goto label_26c148;
        case 0x26c14cu: goto label_26c14c;
        case 0x26c150u: goto label_26c150;
        case 0x26c154u: goto label_26c154;
        case 0x26c158u: goto label_26c158;
        case 0x26c15cu: goto label_26c15c;
        case 0x26c160u: goto label_26c160;
        case 0x26c164u: goto label_26c164;
        case 0x26c168u: goto label_26c168;
        case 0x26c16cu: goto label_26c16c;
        case 0x26c170u: goto label_26c170;
        case 0x26c174u: goto label_26c174;
        case 0x26c178u: goto label_26c178;
        case 0x26c17cu: goto label_26c17c;
        case 0x26c180u: goto label_26c180;
        case 0x26c184u: goto label_26c184;
        case 0x26c188u: goto label_26c188;
        case 0x26c18cu: goto label_26c18c;
        case 0x26c190u: goto label_26c190;
        case 0x26c194u: goto label_26c194;
        case 0x26c198u: goto label_26c198;
        case 0x26c19cu: goto label_26c19c;
        case 0x26c1a0u: goto label_26c1a0;
        case 0x26c1a4u: goto label_26c1a4;
        case 0x26c1a8u: goto label_26c1a8;
        case 0x26c1acu: goto label_26c1ac;
        case 0x26c1b0u: goto label_26c1b0;
        case 0x26c1b4u: goto label_26c1b4;
        case 0x26c1b8u: goto label_26c1b8;
        case 0x26c1bcu: goto label_26c1bc;
        case 0x26c1c0u: goto label_26c1c0;
        case 0x26c1c4u: goto label_26c1c4;
        case 0x26c1c8u: goto label_26c1c8;
        case 0x26c1ccu: goto label_26c1cc;
        case 0x26c1d0u: goto label_26c1d0;
        case 0x26c1d4u: goto label_26c1d4;
        case 0x26c1d8u: goto label_26c1d8;
        case 0x26c1dcu: goto label_26c1dc;
        case 0x26c1e0u: goto label_26c1e0;
        case 0x26c1e4u: goto label_26c1e4;
        case 0x26c1e8u: goto label_26c1e8;
        case 0x26c1ecu: goto label_26c1ec;
        case 0x26c1f0u: goto label_26c1f0;
        case 0x26c1f4u: goto label_26c1f4;
        case 0x26c1f8u: goto label_26c1f8;
        case 0x26c1fcu: goto label_26c1fc;
        case 0x26c200u: goto label_26c200;
        case 0x26c204u: goto label_26c204;
        case 0x26c208u: goto label_26c208;
        case 0x26c20cu: goto label_26c20c;
        case 0x26c210u: goto label_26c210;
        case 0x26c214u: goto label_26c214;
        case 0x26c218u: goto label_26c218;
        case 0x26c21cu: goto label_26c21c;
        case 0x26c220u: goto label_26c220;
        case 0x26c224u: goto label_26c224;
        case 0x26c228u: goto label_26c228;
        case 0x26c22cu: goto label_26c22c;
        case 0x26c230u: goto label_26c230;
        case 0x26c234u: goto label_26c234;
        case 0x26c238u: goto label_26c238;
        case 0x26c23cu: goto label_26c23c;
        case 0x26c240u: goto label_26c240;
        case 0x26c244u: goto label_26c244;
        case 0x26c248u: goto label_26c248;
        case 0x26c24cu: goto label_26c24c;
        case 0x26c250u: goto label_26c250;
        case 0x26c254u: goto label_26c254;
        case 0x26c258u: goto label_26c258;
        case 0x26c25cu: goto label_26c25c;
        case 0x26c260u: goto label_26c260;
        case 0x26c264u: goto label_26c264;
        case 0x26c268u: goto label_26c268;
        case 0x26c26cu: goto label_26c26c;
        case 0x26c270u: goto label_26c270;
        case 0x26c274u: goto label_26c274;
        case 0x26c278u: goto label_26c278;
        case 0x26c27cu: goto label_26c27c;
        case 0x26c280u: goto label_26c280;
        case 0x26c284u: goto label_26c284;
        case 0x26c288u: goto label_26c288;
        case 0x26c28cu: goto label_26c28c;
        case 0x26c290u: goto label_26c290;
        case 0x26c294u: goto label_26c294;
        case 0x26c298u: goto label_26c298;
        case 0x26c29cu: goto label_26c29c;
        case 0x26c2a0u: goto label_26c2a0;
        case 0x26c2a4u: goto label_26c2a4;
        case 0x26c2a8u: goto label_26c2a8;
        case 0x26c2acu: goto label_26c2ac;
        case 0x26c2b0u: goto label_26c2b0;
        case 0x26c2b4u: goto label_26c2b4;
        case 0x26c2b8u: goto label_26c2b8;
        case 0x26c2bcu: goto label_26c2bc;
        case 0x26c2c0u: goto label_26c2c0;
        case 0x26c2c4u: goto label_26c2c4;
        case 0x26c2c8u: goto label_26c2c8;
        case 0x26c2ccu: goto label_26c2cc;
        case 0x26c2d0u: goto label_26c2d0;
        case 0x26c2d4u: goto label_26c2d4;
        case 0x26c2d8u: goto label_26c2d8;
        case 0x26c2dcu: goto label_26c2dc;
        case 0x26c2e0u: goto label_26c2e0;
        case 0x26c2e4u: goto label_26c2e4;
        case 0x26c2e8u: goto label_26c2e8;
        case 0x26c2ecu: goto label_26c2ec;
        case 0x26c2f0u: goto label_26c2f0;
        case 0x26c2f4u: goto label_26c2f4;
        case 0x26c2f8u: goto label_26c2f8;
        case 0x26c2fcu: goto label_26c2fc;
        case 0x26c300u: goto label_26c300;
        case 0x26c304u: goto label_26c304;
        case 0x26c308u: goto label_26c308;
        case 0x26c30cu: goto label_26c30c;
        case 0x26c310u: goto label_26c310;
        case 0x26c314u: goto label_26c314;
        case 0x26c318u: goto label_26c318;
        case 0x26c31cu: goto label_26c31c;
        case 0x26c320u: goto label_26c320;
        case 0x26c324u: goto label_26c324;
        case 0x26c328u: goto label_26c328;
        case 0x26c32cu: goto label_26c32c;
        case 0x26c330u: goto label_26c330;
        case 0x26c334u: goto label_26c334;
        case 0x26c338u: goto label_26c338;
        case 0x26c33cu: goto label_26c33c;
        case 0x26c340u: goto label_26c340;
        case 0x26c344u: goto label_26c344;
        case 0x26c348u: goto label_26c348;
        case 0x26c34cu: goto label_26c34c;
        case 0x26c350u: goto label_26c350;
        case 0x26c354u: goto label_26c354;
        case 0x26c358u: goto label_26c358;
        case 0x26c35cu: goto label_26c35c;
        case 0x26c360u: goto label_26c360;
        case 0x26c364u: goto label_26c364;
        case 0x26c368u: goto label_26c368;
        case 0x26c36cu: goto label_26c36c;
        case 0x26c370u: goto label_26c370;
        case 0x26c374u: goto label_26c374;
        case 0x26c378u: goto label_26c378;
        case 0x26c37cu: goto label_26c37c;
        case 0x26c380u: goto label_26c380;
        case 0x26c384u: goto label_26c384;
        case 0x26c388u: goto label_26c388;
        case 0x26c38cu: goto label_26c38c;
        case 0x26c390u: goto label_26c390;
        case 0x26c394u: goto label_26c394;
        case 0x26c398u: goto label_26c398;
        case 0x26c39cu: goto label_26c39c;
        case 0x26c3a0u: goto label_26c3a0;
        case 0x26c3a4u: goto label_26c3a4;
        case 0x26c3a8u: goto label_26c3a8;
        case 0x26c3acu: goto label_26c3ac;
        case 0x26c3b0u: goto label_26c3b0;
        case 0x26c3b4u: goto label_26c3b4;
        case 0x26c3b8u: goto label_26c3b8;
        case 0x26c3bcu: goto label_26c3bc;
        case 0x26c3c0u: goto label_26c3c0;
        case 0x26c3c4u: goto label_26c3c4;
        case 0x26c3c8u: goto label_26c3c8;
        case 0x26c3ccu: goto label_26c3cc;
        case 0x26c3d0u: goto label_26c3d0;
        case 0x26c3d4u: goto label_26c3d4;
        case 0x26c3d8u: goto label_26c3d8;
        case 0x26c3dcu: goto label_26c3dc;
        case 0x26c3e0u: goto label_26c3e0;
        case 0x26c3e4u: goto label_26c3e4;
        case 0x26c3e8u: goto label_26c3e8;
        case 0x26c3ecu: goto label_26c3ec;
        case 0x26c3f0u: goto label_26c3f0;
        case 0x26c3f4u: goto label_26c3f4;
        case 0x26c3f8u: goto label_26c3f8;
        case 0x26c3fcu: goto label_26c3fc;
        case 0x26c400u: goto label_26c400;
        case 0x26c404u: goto label_26c404;
        case 0x26c408u: goto label_26c408;
        case 0x26c40cu: goto label_26c40c;
        case 0x26c410u: goto label_26c410;
        case 0x26c414u: goto label_26c414;
        case 0x26c418u: goto label_26c418;
        case 0x26c41cu: goto label_26c41c;
        case 0x26c420u: goto label_26c420;
        case 0x26c424u: goto label_26c424;
        case 0x26c428u: goto label_26c428;
        case 0x26c42cu: goto label_26c42c;
        case 0x26c430u: goto label_26c430;
        case 0x26c434u: goto label_26c434;
        case 0x26c438u: goto label_26c438;
        case 0x26c43cu: goto label_26c43c;
        case 0x26c440u: goto label_26c440;
        case 0x26c444u: goto label_26c444;
        case 0x26c448u: goto label_26c448;
        case 0x26c44cu: goto label_26c44c;
        case 0x26c450u: goto label_26c450;
        case 0x26c454u: goto label_26c454;
        case 0x26c458u: goto label_26c458;
        case 0x26c45cu: goto label_26c45c;
        case 0x26c460u: goto label_26c460;
        case 0x26c464u: goto label_26c464;
        case 0x26c468u: goto label_26c468;
        case 0x26c46cu: goto label_26c46c;
        case 0x26c470u: goto label_26c470;
        case 0x26c474u: goto label_26c474;
        case 0x26c478u: goto label_26c478;
        case 0x26c47cu: goto label_26c47c;
        case 0x26c480u: goto label_26c480;
        case 0x26c484u: goto label_26c484;
        case 0x26c488u: goto label_26c488;
        case 0x26c48cu: goto label_26c48c;
        case 0x26c490u: goto label_26c490;
        case 0x26c494u: goto label_26c494;
        case 0x26c498u: goto label_26c498;
        case 0x26c49cu: goto label_26c49c;
        case 0x26c4a0u: goto label_26c4a0;
        case 0x26c4a4u: goto label_26c4a4;
        case 0x26c4a8u: goto label_26c4a8;
        case 0x26c4acu: goto label_26c4ac;
        case 0x26c4b0u: goto label_26c4b0;
        case 0x26c4b4u: goto label_26c4b4;
        case 0x26c4b8u: goto label_26c4b8;
        case 0x26c4bcu: goto label_26c4bc;
        case 0x26c4c0u: goto label_26c4c0;
        case 0x26c4c4u: goto label_26c4c4;
        case 0x26c4c8u: goto label_26c4c8;
        case 0x26c4ccu: goto label_26c4cc;
        case 0x26c4d0u: goto label_26c4d0;
        case 0x26c4d4u: goto label_26c4d4;
        case 0x26c4d8u: goto label_26c4d8;
        case 0x26c4dcu: goto label_26c4dc;
        case 0x26c4e0u: goto label_26c4e0;
        case 0x26c4e4u: goto label_26c4e4;
        case 0x26c4e8u: goto label_26c4e8;
        case 0x26c4ecu: goto label_26c4ec;
        case 0x26c4f0u: goto label_26c4f0;
        case 0x26c4f4u: goto label_26c4f4;
        case 0x26c4f8u: goto label_26c4f8;
        case 0x26c4fcu: goto label_26c4fc;
        case 0x26c500u: goto label_26c500;
        case 0x26c504u: goto label_26c504;
        case 0x26c508u: goto label_26c508;
        case 0x26c50cu: goto label_26c50c;
        case 0x26c510u: goto label_26c510;
        case 0x26c514u: goto label_26c514;
        case 0x26c518u: goto label_26c518;
        case 0x26c51cu: goto label_26c51c;
        case 0x26c520u: goto label_26c520;
        case 0x26c524u: goto label_26c524;
        case 0x26c528u: goto label_26c528;
        case 0x26c52cu: goto label_26c52c;
        case 0x26c530u: goto label_26c530;
        case 0x26c534u: goto label_26c534;
        case 0x26c538u: goto label_26c538;
        case 0x26c53cu: goto label_26c53c;
        case 0x26c540u: goto label_26c540;
        case 0x26c544u: goto label_26c544;
        case 0x26c548u: goto label_26c548;
        case 0x26c54cu: goto label_26c54c;
        case 0x26c550u: goto label_26c550;
        case 0x26c554u: goto label_26c554;
        case 0x26c558u: goto label_26c558;
        case 0x26c55cu: goto label_26c55c;
        case 0x26c560u: goto label_26c560;
        case 0x26c564u: goto label_26c564;
        case 0x26c568u: goto label_26c568;
        case 0x26c56cu: goto label_26c56c;
        case 0x26c570u: goto label_26c570;
        case 0x26c574u: goto label_26c574;
        case 0x26c578u: goto label_26c578;
        case 0x26c57cu: goto label_26c57c;
        case 0x26c580u: goto label_26c580;
        case 0x26c584u: goto label_26c584;
        case 0x26c588u: goto label_26c588;
        case 0x26c58cu: goto label_26c58c;
        case 0x26c590u: goto label_26c590;
        case 0x26c594u: goto label_26c594;
        case 0x26c598u: goto label_26c598;
        case 0x26c59cu: goto label_26c59c;
        case 0x26c5a0u: goto label_26c5a0;
        case 0x26c5a4u: goto label_26c5a4;
        case 0x26c5a8u: goto label_26c5a8;
        case 0x26c5acu: goto label_26c5ac;
        case 0x26c5b0u: goto label_26c5b0;
        case 0x26c5b4u: goto label_26c5b4;
        default: break;
    }

    ctx->pc = 0x26c130u;

label_26c130:
    // 0x26c130: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x26c130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
label_26c134:
    // 0x26c134: 0x2788ee60  addiu       $t0, $gp, -0x11A0
    ctx->pc = 0x26c134u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962784));
label_26c138:
    // 0x26c138: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x26c138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
label_26c13c:
    // 0x26c13c: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x26c13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
label_26c140:
    // 0x26c140: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x26c140u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26c144:
    // 0x26c144: 0x7fb30200  sq          $s3, 0x200($sp)
    ctx->pc = 0x26c144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 19));
label_26c148:
    // 0x26c148: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26c148u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26c14c:
    // 0x26c14c: 0x7fb401f0  sq          $s4, 0x1F0($sp)
    ctx->pc = 0x26c14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 20));
label_26c150:
    // 0x26c150: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x26c150u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26c154:
    // 0x26c154: 0x7fb501e0  sq          $s5, 0x1E0($sp)
    ctx->pc = 0x26c154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 21));
label_26c158:
    // 0x26c158: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x26c158u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_26c15c:
    // 0x26c15c: 0x7fb601d0  sq          $s6, 0x1D0($sp)
    ctx->pc = 0x26c15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 22));
label_26c160:
    // 0x26c160: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26c160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26c164:
    // 0x26c164: 0x7fb701c0  sq          $s7, 0x1C0($sp)
    ctx->pc = 0x26c164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 23));
label_26c168:
    // 0x26c168: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26c168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c16c:
    // 0x26c16c: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x26c16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
label_26c170:
    // 0x26c170: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x26c170u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26c174:
    // 0x26c174: 0x7fbe01b0  sq          $fp, 0x1B0($sp)
    ctx->pc = 0x26c174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 30));
label_26c178:
    // 0x26c178: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x26c178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
label_26c17c:
    // 0x26c17c: 0xe7b40240  swc1        $f20, 0x240($sp)
    ctx->pc = 0x26c17cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 576), bits); }
label_26c180:
    // 0x26c180: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x26c180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_26c184:
    // 0x26c184: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x26c184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26c188:
    // 0x26c188: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x26c188u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_26c18c:
    // 0x26c18c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26c18cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_26c190:
    // 0x26c190: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x26c190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_26c194:
    // 0x26c194: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x26c194u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26c198:
    // 0x26c198: 0xc09aa9e  jal         func_26AA78
label_26c19c:
    if (ctx->pc == 0x26C19Cu) {
        ctx->pc = 0x26C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C198u;
        // 0x26c19c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C1A0u;
        goto label_26c1a0;
    }
    ctx->pc = 0x26C198u;
    SET_GPR_U32(ctx, 31, 0x26C1A0u);
    ctx->pc = 0x26C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C198u;
    // 0x26c19c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26C198u, 0x26C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C1A0u;
label_26c1a0:
    // 0x26c1a0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x26c1a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26c1a4:
    // 0x26c1a4: 0x27b60180  addiu       $s6, $sp, 0x180
    ctx->pc = 0x26c1a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
label_26c1a8:
    // 0x26c1a8: 0x27b70184  addiu       $s7, $sp, 0x184
    ctx->pc = 0x26c1a8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
label_26c1ac:
    // 0x26c1ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x26c1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_26c1b0:
    // 0x26c1b0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x26c1b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_26c1b4:
    // 0x26c1b4: 0xc1b0b24  jal         func_6C2C90
label_26c1b8:
    if (ctx->pc == 0x26C1B8u) {
        ctx->pc = 0x26C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1B4u;
        // 0x26c1b8: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C1BCu;
        goto label_26c1bc;
    }
    ctx->pc = 0x26C1B4u;
    SET_GPR_U32(ctx, 31, 0x26C1BCu);
    ctx->pc = 0x26C1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C1B4u;
    // 0x26c1b8: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C90u, 0x26C1B4u, 0x26C1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C1BCu;
label_26c1bc:
    // 0x26c1bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x26c1bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26c1c0:
    // 0x26c1c0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x26c1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_26c1c4:
    // 0x26c1c4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
label_26c1c8:
    if (ctx->pc == 0x26C1C8u) {
        ctx->pc = 0x26C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1C4u;
        // 0x26c1c8: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C1CCu;
        goto label_26c1cc;
    }
    ctx->pc = 0x26C1C4u;
    {
        const bool branch_taken_0x26c1c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1C4u;
        // 0x26c1c8: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c1c4) {
            ctx->pc = 0x26C200u;
            goto label_26c200;
        }
    }
    ctx->pc = 0x26C1CCu;
label_26c1cc:
    // 0x26c1cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_26c1d0:
    if (ctx->pc == 0x26C1D0u) {
        ctx->pc = 0x26C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1CCu;
        // 0x26c1d0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C1D4u;
        goto label_26c1d4;
    }
    ctx->pc = 0x26C1CCu;
    {
        const bool branch_taken_0x26c1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1CCu;
        // 0x26c1d0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c1cc) {
            ctx->pc = 0x26C1E4u;
            goto label_26c1e4;
        }
    }
    ctx->pc = 0x26C1D4u;
label_26c1d4:
    // 0x26c1d4: 0x10620094  beq         $v1, $v0, . + 4 + (0x94 << 2)
label_26c1d8:
    if (ctx->pc == 0x26C1D8u) {
        ctx->pc = 0x26C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1D4u;
        // 0x26c1d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C1DCu;
        goto label_26c1dc;
    }
    ctx->pc = 0x26C1D4u;
    {
        const bool branch_taken_0x26c1d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1D4u;
        // 0x26c1d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c1d4) {
            ctx->pc = 0x26C428u;
            goto label_26c428;
        }
    }
    ctx->pc = 0x26C1DCu;
label_26c1dc:
    // 0x26c1dc: 0x100000a2  b           . + 4 + (0xA2 << 2)
label_26c1e0:
    if (ctx->pc == 0x26C1E0u) {
        ctx->pc = 0x26C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1DCu;
        // 0x26c1e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C1E4u;
        goto label_26c1e4;
    }
    ctx->pc = 0x26C1DCu;
    {
        const bool branch_taken_0x26c1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1DCu;
        // 0x26c1e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c1dc) {
            ctx->pc = 0x26C468u;
            goto label_26c468;
        }
    }
    ctx->pc = 0x26C1E4u;
label_26c1e4:
    // 0x26c1e4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x26c1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_26c1e8:
    // 0x26c1e8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_26c1ec:
    if (ctx->pc == 0x26C1ECu) {
        ctx->pc = 0x26C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1E8u;
        // 0x26c1ec: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C1F0u;
        goto label_26c1f0;
    }
    ctx->pc = 0x26C1E8u;
    {
        const bool branch_taken_0x26c1e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1E8u;
        // 0x26c1ec: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c1e8) {
            ctx->pc = 0x26C20Cu;
            goto label_26c20c;
        }
    }
    ctx->pc = 0x26C1F0u;
label_26c1f0:
    // 0x26c1f0: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
label_26c1f4:
    if (ctx->pc == 0x26C1F4u) {
        ctx->pc = 0x26C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1F0u;
        // 0x26c1f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C1F8u;
        goto label_26c1f8;
    }
    ctx->pc = 0x26C1F0u;
    {
        const bool branch_taken_0x26c1f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1F0u;
        // 0x26c1f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c1f0) {
            ctx->pc = 0x26C284u;
            goto label_26c284;
        }
    }
    ctx->pc = 0x26C1F8u;
label_26c1f8:
    // 0x26c1f8: 0x1000009b  b           . + 4 + (0x9B << 2)
label_26c1fc:
    if (ctx->pc == 0x26C1FCu) {
        ctx->pc = 0x26C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1F8u;
        // 0x26c1fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C200u;
        goto label_26c200;
    }
    ctx->pc = 0x26C1F8u;
    {
        const bool branch_taken_0x26c1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1F8u;
        // 0x26c1fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c1f8) {
            ctx->pc = 0x26C468u;
            goto label_26c468;
        }
    }
    ctx->pc = 0x26C200u;
label_26c200:
    // 0x26c200: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26c200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c204:
    // 0x26c204: 0x10000089  b           . + 4 + (0x89 << 2)
label_26c208:
    if (ctx->pc == 0x26C208u) {
        ctx->pc = 0x26C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C204u;
        // 0x26c208: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C20Cu;
        goto label_26c20c;
    }
    ctx->pc = 0x26C204u;
    {
        const bool branch_taken_0x26c204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C204u;
        // 0x26c208: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c204) {
            ctx->pc = 0x26C42Cu;
            goto label_26c42c;
        }
    }
    ctx->pc = 0x26C20Cu;
label_26c20c:
    // 0x26c20c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x26c20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_26c210:
    // 0x26c210: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26c210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c214:
    // 0x26c214: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
label_26c218:
    // 0x26c218: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c218u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
label_26c21c:
    // 0x26c21c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26c21cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_26c220:
    // 0x26c220: 0xc09a88e  jal         func_26A238
label_26c224:
    if (ctx->pc == 0x26C224u) {
        ctx->pc = 0x26C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C220u;
        // 0x26c224: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C228u;
        goto label_26c228;
    }
    ctx->pc = 0x26C220u;
    SET_GPR_U32(ctx, 31, 0x26C228u);
    ctx->pc = 0x26C224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C220u;
    // 0x26c224: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C220u, 0x26C228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C228u;
label_26c228:
    // 0x26c228: 0x2ebe0008  sltiu       $fp, $s5, 0x8
    ctx->pc = 0x26c228u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_26c22c:
    // 0x26c22c: 0x8fa70180  lw          $a3, 0x180($sp)
    ctx->pc = 0x26c22cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_26c230:
    // 0x26c230: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26c230u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c234:
    // 0x26c234: 0x8fa80184  lw          $t0, 0x184($sp)
    ctx->pc = 0x26c234u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_26c238:
    // 0x26c238: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26c238u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_26c23c:
    // 0x26c23c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26c23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26c240:
    // 0x26c240: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26c244:
    // 0x26c244: 0xc0b0ca0  jal         func_2C3280
label_26c248:
    if (ctx->pc == 0x26C248u) {
        ctx->pc = 0x26C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C244u;
        // 0x26c248: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C24Cu;
        goto label_26c24c;
    }
    ctx->pc = 0x26C244u;
    SET_GPR_U32(ctx, 31, 0x26C24Cu);
    ctx->pc = 0x26C248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C244u;
    // 0x26c248: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C244u, 0x26C24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C24Cu;
label_26c24c:
    // 0x26c24c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26c24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c250:
    // 0x26c250: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x26c250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_26c254:
    // 0x26c254: 0xc09a88e  jal         func_26A238
label_26c258:
    if (ctx->pc == 0x26C258u) {
        ctx->pc = 0x26C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C254u;
        // 0x26c258: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C25Cu;
        goto label_26c25c;
    }
    ctx->pc = 0x26C254u;
    SET_GPR_U32(ctx, 31, 0x26C25Cu);
    ctx->pc = 0x26C258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C254u;
    // 0x26c258: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C254u, 0x26C25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C25Cu;
label_26c25c:
    // 0x26c25c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26c25cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26c260:
    // 0x26c260: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x26c260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_26c264:
    // 0x26c264: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x26c264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_26c268:
    // 0x26c268: 0xc1b0b24  jal         func_6C2C90
label_26c26c:
    if (ctx->pc == 0x26C26Cu) {
        ctx->pc = 0x26C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C268u;
        // 0x26c26c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C270u;
        goto label_26c270;
    }
    ctx->pc = 0x26C268u;
    SET_GPR_U32(ctx, 31, 0x26C270u);
    ctx->pc = 0x26C26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C268u;
    // 0x26c26c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C90u, 0x26C268u, 0x26C270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C270u;
label_26c270:
    // 0x26c270: 0x8fa70180  lw          $a3, 0x180($sp)
    ctx->pc = 0x26c270u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_26c274:
    // 0x26c274: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26c274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26c278:
    // 0x26c278: 0x8fa80184  lw          $t0, 0x184($sp)
    ctx->pc = 0x26c278u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_26c27c:
    // 0x26c27c: 0x10000072  b           . + 4 + (0x72 << 2)
label_26c280:
    if (ctx->pc == 0x26C280u) {
        ctx->pc = 0x26C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C27Cu;
        // 0x26c280: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C284u;
        goto label_26c284;
    }
    ctx->pc = 0x26C27Cu;
    {
        const bool branch_taken_0x26c27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C27Cu;
        // 0x26c280: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c27c) {
            ctx->pc = 0x26C448u;
            goto label_26c448;
        }
    }
    ctx->pc = 0x26C284u;
label_26c284:
    // 0x26c284: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26c284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c288:
    // 0x26c288: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x26c288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_26c28c:
    // 0x26c28c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x26c28cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26c290:
    // 0x26c290: 0xc09a88e  jal         func_26A238
label_26c294:
    if (ctx->pc == 0x26C294u) {
        ctx->pc = 0x26C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C290u;
        // 0x26c294: 0x2ebe0008  sltiu       $fp, $s5, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C298u;
        goto label_26c298;
    }
    ctx->pc = 0x26C290u;
    SET_GPR_U32(ctx, 31, 0x26C298u);
    ctx->pc = 0x26C294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C290u;
    // 0x26c294: 0x2ebe0008  sltiu       $fp, $s5, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C290u, 0x26C298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C298u;
label_26c298:
    // 0x26c298: 0x8fa70180  lw          $a3, 0x180($sp)
    ctx->pc = 0x26c298u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_26c29c:
    // 0x26c29c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26c29cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c2a0:
    // 0x26c2a0: 0x8fa80184  lw          $t0, 0x184($sp)
    ctx->pc = 0x26c2a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_26c2a4:
    // 0x26c2a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26c2a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26c2a8:
    // 0x26c2a8: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c2a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
label_26c2ac:
    // 0x26c2ac: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c2acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
label_26c2b0:
    // 0x26c2b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26c2b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_26c2b4:
    // 0x26c2b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26c2b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26c2b8:
    // 0x26c2b8: 0xc0b0ca0  jal         func_2C3280
label_26c2bc:
    if (ctx->pc == 0x26C2BCu) {
        ctx->pc = 0x26C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C2B8u;
        // 0x26c2bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C2C0u;
        goto label_26c2c0;
    }
    ctx->pc = 0x26C2B8u;
    SET_GPR_U32(ctx, 31, 0x26C2C0u);
    ctx->pc = 0x26C2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C2B8u;
    // 0x26c2bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C2B8u, 0x26C2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C2C0u;
label_26c2c0:
    // 0x26c2c0: 0x27a70194  addiu       $a3, $sp, 0x194
    ctx->pc = 0x26c2c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
label_26c2c4:
    // 0x26c2c4: 0x27a40188  addiu       $a0, $sp, 0x188
    ctx->pc = 0x26c2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
label_26c2c8:
    // 0x26c2c8: 0x27a5018c  addiu       $a1, $sp, 0x18C
    ctx->pc = 0x26c2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
label_26c2cc:
    // 0x26c2cc: 0xc1b0c76  jal         func_6C31D8
label_26c2d0:
    if (ctx->pc == 0x26C2D0u) {
        ctx->pc = 0x26C2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C2CCu;
        // 0x26c2d0: 0x27a60190  addiu       $a2, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C2D4u;
        goto label_26c2d4;
    }
    ctx->pc = 0x26C2CCu;
    SET_GPR_U32(ctx, 31, 0x26C2D4u);
    ctx->pc = 0x26C2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C2CCu;
    // 0x26c2d0: 0x27a60190  addiu       $a2, $sp, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C31D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C31D8u, 0x26C2CCu, 0x26C2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C2D4u;
label_26c2d4:
    // 0x26c2d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26c2d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c2d8:
    // 0x26c2d8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x26c2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_26c2dc:
    // 0x26c2dc: 0xc09a88e  jal         func_26A238
label_26c2e0:
    if (ctx->pc == 0x26C2E0u) {
        ctx->pc = 0x26C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C2DCu;
        // 0x26c2e0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C2E4u;
        goto label_26c2e4;
    }
    ctx->pc = 0x26C2DCu;
    SET_GPR_U32(ctx, 31, 0x26C2E4u);
    ctx->pc = 0x26C2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C2DCu;
    // 0x26c2e0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C2DCu, 0x26C2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C2E4u;
label_26c2e4:
    // 0x26c2e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26c2e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26c2e8:
    // 0x26c2e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26c2e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c2ec:
    // 0x26c2ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x26c2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_26c2f0:
    // 0x26c2f0: 0xc09a88e  jal         func_26A238
label_26c2f4:
    if (ctx->pc == 0x26C2F4u) {
        ctx->pc = 0x26C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C2F0u;
        // 0x26c2f4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C2F8u;
        goto label_26c2f8;
    }
    ctx->pc = 0x26C2F0u;
    SET_GPR_U32(ctx, 31, 0x26C2F8u);
    ctx->pc = 0x26C2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C2F0u;
    // 0x26c2f4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C2F0u, 0x26C2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C2F8u;
label_26c2f8:
    // 0x26c2f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x26c2f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26c2fc:
    // 0x26c2fc: 0x8fa7018c  lw          $a3, 0x18C($sp)
    ctx->pc = 0x26c2fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
label_26c300:
    // 0x26c300: 0x8fa20188  lw          $v0, 0x188($sp)
    ctx->pc = 0x26c300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
label_26c304:
    // 0x26c304: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26c304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26c308:
    // 0x26c308: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26c308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26c30c:
    // 0x26c30c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26c30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26c310:
    // 0x26c310: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x26c310u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_26c314:
    // 0x26c314: 0xc1b0c80  jal         func_6C3200
label_26c318:
    if (ctx->pc == 0x26C318u) {
        ctx->pc = 0x26C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C314u;
        // 0x26c318: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C31Cu;
        goto label_26c31c;
    }
    ctx->pc = 0x26C314u;
    SET_GPR_U32(ctx, 31, 0x26C31Cu);
    ctx->pc = 0x26C318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C314u;
    // 0x26c318: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3200u, 0x26C314u, 0x26C31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C31Cu;
label_26c31c:
    // 0x26c31c: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x26c31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_26c320:
    // 0x26c320: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x26c320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_26c324:
    // 0x26c324: 0x8fa70194  lw          $a3, 0x194($sp)
    ctx->pc = 0x26c324u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_26c328:
    // 0x26c328: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x26c328u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26c32c:
    // 0x26c32c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26c32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26c330:
    // 0x26c330: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26c330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26c334:
    // 0x26c334: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x26c334u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_26c338:
    // 0x26c338: 0xc1b0c80  jal         func_6C3200
label_26c33c:
    if (ctx->pc == 0x26C33Cu) {
        ctx->pc = 0x26C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C338u;
        // 0x26c33c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C340u;
        goto label_26c340;
    }
    ctx->pc = 0x26C338u;
    SET_GPR_U32(ctx, 31, 0x26C340u);
    ctx->pc = 0x26C33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C338u;
    // 0x26c33c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3200u, 0x26C338u, 0x26C340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C340u;
label_26c340:
    // 0x26c340: 0x1000000f  b           . + 4 + (0xF << 2)
label_26c344:
    if (ctx->pc == 0x26C344u) {
        ctx->pc = 0x26C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C340u;
        // 0x26c344: 0x8fb00188  lw          $s0, 0x188($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C348u;
        goto label_26c348;
    }
    ctx->pc = 0x26C340u;
    {
        const bool branch_taken_0x26c340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C340u;
        // 0x26c344: 0x8fb00188  lw          $s0, 0x188($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c340) {
            ctx->pc = 0x26C380u;
            goto label_26c380;
        }
    }
    ctx->pc = 0x26C348u;
label_26c348:
    // 0x26c348: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26c348u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c34c:
    // 0x26c34c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c34cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
label_26c350:
    // 0x26c350: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c350u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
label_26c354:
    // 0x26c354: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26c354u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_26c358:
    // 0x26c358: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x26c358u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c35c:
    // 0x26c35c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x26c35cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_26c360:
    // 0x26c360: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26c364:
    // 0x26c364: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26c364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_26c368:
    // 0x26c368: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x26c368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_26c36c:
    // 0x26c36c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x26c36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_26c370:
    // 0x26c370: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26c370u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c374:
    // 0x26c374: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x26c374u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26c378:
    // 0x26c378: 0xc0b0ca0  jal         func_2C3280
label_26c37c:
    if (ctx->pc == 0x26C37Cu) {
        ctx->pc = 0x26C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C378u;
        // 0x26c37c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C380u;
        goto label_26c380;
    }
    ctx->pc = 0x26C378u;
    SET_GPR_U32(ctx, 31, 0x26C380u);
    ctx->pc = 0x26C37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C378u;
    // 0x26c37c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C378u, 0x26C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C380u;
label_26c380:
    // 0x26c380: 0x8fa2018c  lw          $v0, 0x18C($sp)
    ctx->pc = 0x26c380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
label_26c384:
    // 0x26c384: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x26c384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_26c388:
    // 0x26c388: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_26c38c:
    if (ctx->pc == 0x26C38Cu) {
        ctx->pc = 0x26C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C388u;
        // 0x26c38c: 0x8fa20188  lw          $v0, 0x188($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C390u;
        goto label_26c390;
    }
    ctx->pc = 0x26C388u;
    {
        const bool branch_taken_0x26c388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C388u;
        // 0x26c38c: 0x8fa20188  lw          $v0, 0x188($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c388) {
            ctx->pc = 0x26C348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26c348;
        }
    }
    ctx->pc = 0x26C390u;
label_26c390:
    // 0x26c390: 0x1000000f  b           . + 4 + (0xF << 2)
label_26c394:
    if (ctx->pc == 0x26C394u) {
        ctx->pc = 0x26C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C390u;
        // 0x26c394: 0x8fb00190  lw          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C398u;
        goto label_26c398;
    }
    ctx->pc = 0x26C390u;
    {
        const bool branch_taken_0x26c390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C390u;
        // 0x26c394: 0x8fb00190  lw          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c390) {
            ctx->pc = 0x26C3D0u;
            goto label_26c3d0;
        }
    }
    ctx->pc = 0x26C398u;
label_26c398:
    // 0x26c398: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26c398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c39c:
    // 0x26c39c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c39cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
label_26c3a0:
    // 0x26c3a0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c3a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
label_26c3a4:
    // 0x26c3a4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26c3a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_26c3a8:
    // 0x26c3a8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x26c3a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c3ac:
    // 0x26c3ac: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x26c3acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_26c3b0:
    // 0x26c3b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26c3b4:
    // 0x26c3b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26c3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_26c3b8:
    // 0x26c3b8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x26c3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_26c3bc:
    // 0x26c3bc: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x26c3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_26c3c0:
    // 0x26c3c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26c3c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c3c4:
    // 0x26c3c4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x26c3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26c3c8:
    // 0x26c3c8: 0xc0b0ca0  jal         func_2C3280
label_26c3cc:
    if (ctx->pc == 0x26C3CCu) {
        ctx->pc = 0x26C3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C3C8u;
        // 0x26c3cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C3D0u;
        goto label_26c3d0;
    }
    ctx->pc = 0x26C3C8u;
    SET_GPR_U32(ctx, 31, 0x26C3D0u);
    ctx->pc = 0x26C3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C3C8u;
    // 0x26c3cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C3C8u, 0x26C3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C3D0u;
label_26c3d0:
    // 0x26c3d0: 0x8fa20194  lw          $v0, 0x194($sp)
    ctx->pc = 0x26c3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_26c3d4:
    // 0x26c3d4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x26c3d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_26c3d8:
    // 0x26c3d8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_26c3dc:
    if (ctx->pc == 0x26C3DCu) {
        ctx->pc = 0x26C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C3D8u;
        // 0x26c3dc: 0x8fa20190  lw          $v0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C3E0u;
        goto label_26c3e0;
    }
    ctx->pc = 0x26C3D8u;
    {
        const bool branch_taken_0x26c3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C3D8u;
        // 0x26c3dc: 0x8fa20190  lw          $v0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c3d8) {
            ctx->pc = 0x26C398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26c398;
        }
    }
    ctx->pc = 0x26C3E0u;
label_26c3e0:
    // 0x26c3e0: 0x8fa7018c  lw          $a3, 0x18C($sp)
    ctx->pc = 0x26c3e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
label_26c3e4:
    // 0x26c3e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26c3e8:
    // 0x26c3e8: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c3e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
label_26c3ec:
    // 0x26c3ec: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c3ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
label_26c3f0:
    // 0x26c3f0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26c3f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_26c3f4:
    // 0x26c3f4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x26c3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_26c3f8:
    // 0x26c3f8: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x26c3f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_26c3fc:
    // 0x26c3fc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26c3fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26c400:
    // 0x26c400: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26c400u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c404:
    // 0x26c404: 0xc0b0ca0  jal         func_2C3280
label_26c408:
    if (ctx->pc == 0x26C408u) {
        ctx->pc = 0x26C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C404u;
        // 0x26c408: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C40Cu;
        goto label_26c40c;
    }
    ctx->pc = 0x26C404u;
    SET_GPR_U32(ctx, 31, 0x26C40Cu);
    ctx->pc = 0x26C408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C404u;
    // 0x26c408: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C404u, 0x26C40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C40Cu;
label_26c40c:
    // 0x26c40c: 0x8fa70194  lw          $a3, 0x194($sp)
    ctx->pc = 0x26c40cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_26c410:
    // 0x26c410: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26c410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26c414:
    // 0x26c414: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26c414u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_26c418:
    // 0x26c418: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26c41c:
    // 0x26c41c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x26c41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_26c420:
    // 0x26c420: 0x1000000d  b           . + 4 + (0xD << 2)
label_26c424:
    if (ctx->pc == 0x26C424u) {
        ctx->pc = 0x26C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C420u;
        // 0x26c424: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C428u;
        goto label_26c428;
    }
    ctx->pc = 0x26C420u;
    {
        const bool branch_taken_0x26c420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C420u;
        // 0x26c424: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c420) {
            ctx->pc = 0x26C458u;
            goto label_26c458;
        }
    }
    ctx->pc = 0x26C428u;
label_26c428:
    // 0x26c428: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x26c428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_26c42c:
    // 0x26c42c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x26c42cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26c430:
    // 0x26c430: 0xc09a88e  jal         func_26A238
label_26c434:
    if (ctx->pc == 0x26C434u) {
        ctx->pc = 0x26C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C430u;
        // 0x26c434: 0x2ebe0008  sltiu       $fp, $s5, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C438u;
        goto label_26c438;
    }
    ctx->pc = 0x26C430u;
    SET_GPR_U32(ctx, 31, 0x26C438u);
    ctx->pc = 0x26C434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C430u;
    // 0x26c434: 0x2ebe0008  sltiu       $fp, $s5, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C430u, 0x26C438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C438u;
label_26c438:
    // 0x26c438: 0x8fa70180  lw          $a3, 0x180($sp)
    ctx->pc = 0x26c438u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_26c43c:
    // 0x26c43c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26c43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26c440:
    // 0x26c440: 0x8fa80184  lw          $t0, 0x184($sp)
    ctx->pc = 0x26c440u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_26c444:
    // 0x26c444: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26c444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26c448:
    // 0x26c448: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
label_26c44c:
    // 0x26c44c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c44cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
label_26c450:
    // 0x26c450: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26c450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_26c454:
    // 0x26c454: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26c458:
    // 0x26c458: 0xc0b0ca0  jal         func_2C3280
label_26c45c:
    if (ctx->pc == 0x26C45Cu) {
        ctx->pc = 0x26C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C458u;
        // 0x26c45c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C460u;
        goto label_26c460;
    }
    ctx->pc = 0x26C458u;
    SET_GPR_U32(ctx, 31, 0x26C460u);
    ctx->pc = 0x26C45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C458u;
    // 0x26c45c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C458u, 0x26C460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C460u;
label_26c460:
    // 0x26c460: 0x1000000f  b           . + 4 + (0xF << 2)
label_26c464:
    if (ctx->pc == 0x26C464u) {
        ctx->pc = 0x26C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C460u;
        // 0x26c464: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C468u;
        goto label_26c468;
    }
    ctx->pc = 0x26C460u;
    {
        const bool branch_taken_0x26c460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C460u;
        // 0x26c464: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c460) {
            ctx->pc = 0x26C4A0u;
            goto label_26c4a0;
        }
    }
    ctx->pc = 0x26C468u;
label_26c468:
    // 0x26c468: 0xc09a88e  jal         func_26A238
label_26c46c:
    if (ctx->pc == 0x26C46Cu) {
        ctx->pc = 0x26C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C468u;
        // 0x26c46c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C470u;
        goto label_26c470;
    }
    ctx->pc = 0x26C468u;
    SET_GPR_U32(ctx, 31, 0x26C470u);
    ctx->pc = 0x26C46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C468u;
    // 0x26c46c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C468u, 0x26C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C470u;
label_26c470:
    // 0x26c470: 0x2ebe0008  sltiu       $fp, $s5, 0x8
    ctx->pc = 0x26c470u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_26c474:
    // 0x26c474: 0x8fa70180  lw          $a3, 0x180($sp)
    ctx->pc = 0x26c474u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_26c478:
    // 0x26c478: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26c478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26c47c:
    // 0x26c47c: 0x8fa80184  lw          $t0, 0x184($sp)
    ctx->pc = 0x26c47cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_26c480:
    // 0x26c480: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26c480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26c484:
    // 0x26c484: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
label_26c488:
    // 0x26c488: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c488u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
label_26c48c:
    // 0x26c48c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26c48cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_26c490:
    // 0x26c490: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26c494:
    // 0x26c494: 0xc0b0ca0  jal         func_2C3280
label_26c498:
    if (ctx->pc == 0x26C498u) {
        ctx->pc = 0x26C498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C494u;
        // 0x26c498: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C49Cu;
        goto label_26c49c;
    }
    ctx->pc = 0x26C494u;
    SET_GPR_U32(ctx, 31, 0x26C49Cu);
    ctx->pc = 0x26C498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C494u;
    // 0x26c498: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C494u, 0x26C49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C49Cu;
label_26c49c:
    // 0x26c49c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x26c49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_26c4a0:
    // 0x26c4a0: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x26c4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26c4a4:
    // 0x26c4a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26c4a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c4a8:
    // 0x26c4a8: 0xc1dcbd2  jal         func_772F48
label_26c4ac:
    if (ctx->pc == 0x26C4ACu) {
        ctx->pc = 0x26C4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4A8u;
        // 0x26c4ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C4B0u;
        goto label_26c4b0;
    }
    ctx->pc = 0x26C4A8u;
    SET_GPR_U32(ctx, 31, 0x26C4B0u);
    ctx->pc = 0x26C4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C4A8u;
    // 0x26c4ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x26C4A8u, 0x26C4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C4B0u;
label_26c4b0:
    // 0x26c4b0: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x26c4b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_26c4b4:
    // 0x26c4b4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x26c4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_26c4b8:
    // 0x26c4b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26c4b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c4bc:
    // 0x26c4bc: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x26c4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_26c4c0:
    // 0x26c4c0: 0xc1dcbd2  jal         func_772F48
label_26c4c4:
    if (ctx->pc == 0x26C4C4u) {
        ctx->pc = 0x26C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4C0u;
        // 0x26c4c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C4C8u;
        goto label_26c4c8;
    }
    ctx->pc = 0x26C4C0u;
    SET_GPR_U32(ctx, 31, 0x26C4C8u);
    ctx->pc = 0x26C4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C4C0u;
    // 0x26c4c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x26C4C0u, 0x26C4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C4C8u;
label_26c4c8:
    // 0x26c4c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26c4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c4cc:
    // 0x26c4cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26c4ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c4d0:
    // 0x26c4d0: 0xc150e0e  jal         func_543838
label_26c4d4:
    if (ctx->pc == 0x26C4D4u) {
        ctx->pc = 0x26C4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4D0u;
        // 0x26c4d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C4D8u;
        goto label_26c4d8;
    }
    ctx->pc = 0x26C4D0u;
    SET_GPR_U32(ctx, 31, 0x26C4D8u);
    ctx->pc = 0x26C4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C4D0u;
    // 0x26c4d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543838u, 0x26C4D0u, 0x26C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C4D8u;
label_26c4d8:
    // 0x26c4d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26c4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c4dc:
    // 0x26c4dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26c4dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c4e0:
    // 0x26c4e0: 0xc150e0e  jal         func_543838
label_26c4e4:
    if (ctx->pc == 0x26C4E4u) {
        ctx->pc = 0x26C4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4E0u;
        // 0x26c4e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C4E8u;
        goto label_26c4e8;
    }
    ctx->pc = 0x26C4E0u;
    SET_GPR_U32(ctx, 31, 0x26C4E8u);
    ctx->pc = 0x26C4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C4E0u;
    // 0x26c4e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543838u, 0x26C4E0u, 0x26C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C4E8u;
label_26c4e8:
    // 0x26c4e8: 0xc09ab0c  jal         func_26AC30
label_26c4ec:
    if (ctx->pc == 0x26C4ECu) {
        ctx->pc = 0x26C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4E8u;
        // 0x26c4ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C4F0u;
        goto label_26c4f0;
    }
    ctx->pc = 0x26C4E8u;
    SET_GPR_U32(ctx, 31, 0x26C4F0u);
    ctx->pc = 0x26C4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C4E8u;
    // 0x26c4ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AC30u, 0x26C4E8u, 0x26C4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C4F0u;
label_26c4f0:
    // 0x26c4f0: 0xc1b0d32  jal         func_6C34C8
label_26c4f4:
    if (ctx->pc == 0x26C4F4u) {
        ctx->pc = 0x26C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4F0u;
        // 0x26c4f4: 0x2444ffad  addiu       $a0, $v0, -0x53 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967213));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C4F8u;
        goto label_26c4f8;
    }
    ctx->pc = 0x26C4F0u;
    SET_GPR_U32(ctx, 31, 0x26C4F8u);
    ctx->pc = 0x26C4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C4F0u;
    // 0x26c4f4: 0x2444ffad  addiu       $a0, $v0, -0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967213));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34C8u, 0x26C4F0u, 0x26C4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C4F8u;
label_26c4f8:
    // 0x26c4f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26c4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26c4fc:
    // 0x26c4fc: 0x13c00021  beqz        $fp, . + 4 + (0x21 << 2)
label_26c500:
    if (ctx->pc == 0x26C500u) {
        ctx->pc = 0x26C500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4FCu;
        // 0x26c500: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C504u;
        goto label_26c504;
    }
    ctx->pc = 0x26C4FCu;
    {
        const bool branch_taken_0x26c4fc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4FCu;
        // 0x26c500: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c4fc) {
            ctx->pc = 0x26C584u;
            goto label_26c584;
        }
    }
    ctx->pc = 0x26C504u;
label_26c504:
    // 0x26c504: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26c504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
label_26c508:
    // 0x26c508: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x26c508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_26c50c:
    // 0x26c50c: 0x2442c740  addiu       $v0, $v0, -0x38C0
    ctx->pc = 0x26c50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952768));
label_26c510:
    // 0x26c510: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26c510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_26c514:
    // 0x26c514: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26c514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26c518:
    // 0x26c518: 0x800008  jr          $a0
label_26c51c:
    if (ctx->pc == 0x26C51Cu) {
        ctx->pc = 0x26C520u;
        goto label_26c520;
    }
    ctx->pc = 0x26C518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C518u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26C520u;
label_26c520:
    // 0x26c520: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x26c520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_26c524:
    // 0x26c524: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x26c524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_26c528:
    // 0x26c528: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26c528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c52c:
    // 0x26c52c: 0xc1dcbd2  jal         func_772F48
label_26c530:
    if (ctx->pc == 0x26C530u) {
        ctx->pc = 0x26C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C52Cu;
        // 0x26c530: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C534u;
        goto label_26c534;
    }
    ctx->pc = 0x26C52Cu;
    SET_GPR_U32(ctx, 31, 0x26C534u);
    ctx->pc = 0x26C530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C52Cu;
    // 0x26c530: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x26C52Cu, 0x26C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C534u;
label_26c534:
    // 0x26c534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26c534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c538:
    // 0x26c538: 0xc150e06  jal         func_543818
label_26c53c:
    if (ctx->pc == 0x26C53Cu) {
        ctx->pc = 0x26C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C538u;
        // 0x26c53c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C540u;
        goto label_26c540;
    }
    ctx->pc = 0x26C538u;
    SET_GPR_U32(ctx, 31, 0x26C540u);
    ctx->pc = 0x26C53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C538u;
    // 0x26c53c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543818u, 0x26C538u, 0x26C540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C540u;
label_26c540:
    // 0x26c540: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26c540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26c544:
    // 0x26c544: 0xc150e06  jal         func_543818
label_26c548:
    if (ctx->pc == 0x26C548u) {
        ctx->pc = 0x26C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C544u;
        // 0x26c548: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C54Cu;
        goto label_26c54c;
    }
    ctx->pc = 0x26C544u;
    SET_GPR_U32(ctx, 31, 0x26C54Cu);
    ctx->pc = 0x26C548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C544u;
    // 0x26c548: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543818u, 0x26C544u, 0x26C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C54Cu;
label_26c54c:
    // 0x26c54c: 0x1000000e  b           . + 4 + (0xE << 2)
label_26c550:
    if (ctx->pc == 0x26C550u) {
        ctx->pc = 0x26C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C54Cu;
        // 0x26c550: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C554u;
        goto label_26c554;
    }
    ctx->pc = 0x26C54Cu;
    {
        const bool branch_taken_0x26c54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C54Cu;
        // 0x26c550: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c54c) {
            ctx->pc = 0x26C588u;
            goto label_26c588;
        }
    }
    ctx->pc = 0x26C554u;
label_26c554:
    // 0x26c554: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x26c554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_26c558:
    // 0x26c558: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26c558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c55c:
    // 0x26c55c: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x26c55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_26c560:
    // 0x26c560: 0xc1dcbd2  jal         func_772F48
label_26c564:
    if (ctx->pc == 0x26C564u) {
        ctx->pc = 0x26C564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C560u;
        // 0x26c564: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C568u;
        goto label_26c568;
    }
    ctx->pc = 0x26C560u;
    SET_GPR_U32(ctx, 31, 0x26C568u);
    ctx->pc = 0x26C564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C560u;
    // 0x26c564: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x26C560u, 0x26C568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C568u;
label_26c568:
    // 0x26c568: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x26c568u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_26c56c:
    // 0x26c56c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26c56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c570:
    // 0x26c570: 0xc150e06  jal         func_543818
label_26c574:
    if (ctx->pc == 0x26C574u) {
        ctx->pc = 0x26C574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C570u;
        // 0x26c574: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C578u;
        goto label_26c578;
    }
    ctx->pc = 0x26C570u;
    SET_GPR_U32(ctx, 31, 0x26C578u);
    ctx->pc = 0x26C574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C570u;
    // 0x26c574: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543818u, 0x26C570u, 0x26C578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C578u;
label_26c578:
    // 0x26c578: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26c578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c57c:
    // 0x26c57c: 0xc150e06  jal         func_543818
label_26c580:
    if (ctx->pc == 0x26C580u) {
        ctx->pc = 0x26C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C57Cu;
        // 0x26c580: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C584u;
        goto label_26c584;
    }
    ctx->pc = 0x26C57Cu;
    SET_GPR_U32(ctx, 31, 0x26C584u);
    ctx->pc = 0x26C580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C57Cu;
    // 0x26c580: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543818u, 0x26C57Cu, 0x26C584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C584u;
label_26c584:
    // 0x26c584: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x26c584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_26c588:
    // 0x26c588: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x26c588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_26c58c:
    // 0x26c58c: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x26c58cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_26c590:
    // 0x26c590: 0x7bb30200  lq          $s3, 0x200($sp)
    ctx->pc = 0x26c590u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_26c594:
    // 0x26c594: 0x7bb401f0  lq          $s4, 0x1F0($sp)
    ctx->pc = 0x26c594u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_26c598:
    // 0x26c598: 0x7bb501e0  lq          $s5, 0x1E0($sp)
    ctx->pc = 0x26c598u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_26c59c:
    // 0x26c59c: 0x7bb601d0  lq          $s6, 0x1D0($sp)
    ctx->pc = 0x26c59cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_26c5a0:
    // 0x26c5a0: 0x7bb701c0  lq          $s7, 0x1C0($sp)
    ctx->pc = 0x26c5a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_26c5a4:
    // 0x26c5a4: 0x7bbe01b0  lq          $fp, 0x1B0($sp)
    ctx->pc = 0x26c5a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_26c5a8:
    // 0x26c5a8: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x26c5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
label_26c5ac:
    // 0x26c5ac: 0xc7b40240  lwc1        $f20, 0x240($sp)
    ctx->pc = 0x26c5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_26c5b0:
    // 0x26c5b0: 0x3e00008  jr          $ra
label_26c5b4:
    if (ctx->pc == 0x26C5B4u) {
        ctx->pc = 0x26C5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C5B0u;
        // 0x26c5b4: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C5B8u;
        goto label_fallthrough_0x26c5b0;
    }
    ctx->pc = 0x26C5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C5B0u;
        // 0x26c5b4: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26c5b0:
    ctx->pc = 0x26C5B8u;
}
