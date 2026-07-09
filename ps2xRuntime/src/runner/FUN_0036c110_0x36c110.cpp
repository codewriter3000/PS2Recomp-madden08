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

// Function: FUN_0036c110
// Address: 0x36c110 - 0x36c538
void FUN_0036c110_0x36c110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036c110_0x36c110");
#endif

    switch (ctx->pc) {
        case 0x36c110u: goto label_36c110;
        case 0x36c114u: goto label_36c114;
        case 0x36c118u: goto label_36c118;
        case 0x36c11cu: goto label_36c11c;
        case 0x36c120u: goto label_36c120;
        case 0x36c124u: goto label_36c124;
        case 0x36c128u: goto label_36c128;
        case 0x36c12cu: goto label_36c12c;
        case 0x36c130u: goto label_36c130;
        case 0x36c134u: goto label_36c134;
        case 0x36c138u: goto label_36c138;
        case 0x36c13cu: goto label_36c13c;
        case 0x36c140u: goto label_36c140;
        case 0x36c144u: goto label_36c144;
        case 0x36c148u: goto label_36c148;
        case 0x36c14cu: goto label_36c14c;
        case 0x36c150u: goto label_36c150;
        case 0x36c154u: goto label_36c154;
        case 0x36c158u: goto label_36c158;
        case 0x36c15cu: goto label_36c15c;
        case 0x36c160u: goto label_36c160;
        case 0x36c164u: goto label_36c164;
        case 0x36c168u: goto label_36c168;
        case 0x36c16cu: goto label_36c16c;
        case 0x36c170u: goto label_36c170;
        case 0x36c174u: goto label_36c174;
        case 0x36c178u: goto label_36c178;
        case 0x36c17cu: goto label_36c17c;
        case 0x36c180u: goto label_36c180;
        case 0x36c184u: goto label_36c184;
        case 0x36c188u: goto label_36c188;
        case 0x36c18cu: goto label_36c18c;
        case 0x36c190u: goto label_36c190;
        case 0x36c194u: goto label_36c194;
        case 0x36c198u: goto label_36c198;
        case 0x36c19cu: goto label_36c19c;
        case 0x36c1a0u: goto label_36c1a0;
        case 0x36c1a4u: goto label_36c1a4;
        case 0x36c1a8u: goto label_36c1a8;
        case 0x36c1acu: goto label_36c1ac;
        case 0x36c1b0u: goto label_36c1b0;
        case 0x36c1b4u: goto label_36c1b4;
        case 0x36c1b8u: goto label_36c1b8;
        case 0x36c1bcu: goto label_36c1bc;
        case 0x36c1c0u: goto label_36c1c0;
        case 0x36c1c4u: goto label_36c1c4;
        case 0x36c1c8u: goto label_36c1c8;
        case 0x36c1ccu: goto label_36c1cc;
        case 0x36c1d0u: goto label_36c1d0;
        case 0x36c1d4u: goto label_36c1d4;
        case 0x36c1d8u: goto label_36c1d8;
        case 0x36c1dcu: goto label_36c1dc;
        case 0x36c1e0u: goto label_36c1e0;
        case 0x36c1e4u: goto label_36c1e4;
        case 0x36c1e8u: goto label_36c1e8;
        case 0x36c1ecu: goto label_36c1ec;
        case 0x36c1f0u: goto label_36c1f0;
        case 0x36c1f4u: goto label_36c1f4;
        case 0x36c1f8u: goto label_36c1f8;
        case 0x36c1fcu: goto label_36c1fc;
        case 0x36c200u: goto label_36c200;
        case 0x36c204u: goto label_36c204;
        case 0x36c208u: goto label_36c208;
        case 0x36c20cu: goto label_36c20c;
        case 0x36c210u: goto label_36c210;
        case 0x36c214u: goto label_36c214;
        case 0x36c218u: goto label_36c218;
        case 0x36c21cu: goto label_36c21c;
        case 0x36c220u: goto label_36c220;
        case 0x36c224u: goto label_36c224;
        case 0x36c228u: goto label_36c228;
        case 0x36c22cu: goto label_36c22c;
        case 0x36c230u: goto label_36c230;
        case 0x36c234u: goto label_36c234;
        case 0x36c238u: goto label_36c238;
        case 0x36c23cu: goto label_36c23c;
        case 0x36c240u: goto label_36c240;
        case 0x36c244u: goto label_36c244;
        case 0x36c248u: goto label_36c248;
        case 0x36c24cu: goto label_36c24c;
        case 0x36c250u: goto label_36c250;
        case 0x36c254u: goto label_36c254;
        case 0x36c258u: goto label_36c258;
        case 0x36c25cu: goto label_36c25c;
        case 0x36c260u: goto label_36c260;
        case 0x36c264u: goto label_36c264;
        case 0x36c268u: goto label_36c268;
        case 0x36c26cu: goto label_36c26c;
        case 0x36c270u: goto label_36c270;
        case 0x36c274u: goto label_36c274;
        case 0x36c278u: goto label_36c278;
        case 0x36c27cu: goto label_36c27c;
        case 0x36c280u: goto label_36c280;
        case 0x36c284u: goto label_36c284;
        case 0x36c288u: goto label_36c288;
        case 0x36c28cu: goto label_36c28c;
        case 0x36c290u: goto label_36c290;
        case 0x36c294u: goto label_36c294;
        case 0x36c298u: goto label_36c298;
        case 0x36c29cu: goto label_36c29c;
        case 0x36c2a0u: goto label_36c2a0;
        case 0x36c2a4u: goto label_36c2a4;
        case 0x36c2a8u: goto label_36c2a8;
        case 0x36c2acu: goto label_36c2ac;
        case 0x36c2b0u: goto label_36c2b0;
        case 0x36c2b4u: goto label_36c2b4;
        case 0x36c2b8u: goto label_36c2b8;
        case 0x36c2bcu: goto label_36c2bc;
        case 0x36c2c0u: goto label_36c2c0;
        case 0x36c2c4u: goto label_36c2c4;
        case 0x36c2c8u: goto label_36c2c8;
        case 0x36c2ccu: goto label_36c2cc;
        case 0x36c2d0u: goto label_36c2d0;
        case 0x36c2d4u: goto label_36c2d4;
        case 0x36c2d8u: goto label_36c2d8;
        case 0x36c2dcu: goto label_36c2dc;
        case 0x36c2e0u: goto label_36c2e0;
        case 0x36c2e4u: goto label_36c2e4;
        case 0x36c2e8u: goto label_36c2e8;
        case 0x36c2ecu: goto label_36c2ec;
        case 0x36c2f0u: goto label_36c2f0;
        case 0x36c2f4u: goto label_36c2f4;
        case 0x36c2f8u: goto label_36c2f8;
        case 0x36c2fcu: goto label_36c2fc;
        case 0x36c300u: goto label_36c300;
        case 0x36c304u: goto label_36c304;
        case 0x36c308u: goto label_36c308;
        case 0x36c30cu: goto label_36c30c;
        case 0x36c310u: goto label_36c310;
        case 0x36c314u: goto label_36c314;
        case 0x36c318u: goto label_36c318;
        case 0x36c31cu: goto label_36c31c;
        case 0x36c320u: goto label_36c320;
        case 0x36c324u: goto label_36c324;
        case 0x36c328u: goto label_36c328;
        case 0x36c32cu: goto label_36c32c;
        case 0x36c330u: goto label_36c330;
        case 0x36c334u: goto label_36c334;
        case 0x36c338u: goto label_36c338;
        case 0x36c33cu: goto label_36c33c;
        case 0x36c340u: goto label_36c340;
        case 0x36c344u: goto label_36c344;
        case 0x36c348u: goto label_36c348;
        case 0x36c34cu: goto label_36c34c;
        case 0x36c350u: goto label_36c350;
        case 0x36c354u: goto label_36c354;
        case 0x36c358u: goto label_36c358;
        case 0x36c35cu: goto label_36c35c;
        case 0x36c360u: goto label_36c360;
        case 0x36c364u: goto label_36c364;
        case 0x36c368u: goto label_36c368;
        case 0x36c36cu: goto label_36c36c;
        case 0x36c370u: goto label_36c370;
        case 0x36c374u: goto label_36c374;
        case 0x36c378u: goto label_36c378;
        case 0x36c37cu: goto label_36c37c;
        case 0x36c380u: goto label_36c380;
        case 0x36c384u: goto label_36c384;
        case 0x36c388u: goto label_36c388;
        case 0x36c38cu: goto label_36c38c;
        case 0x36c390u: goto label_36c390;
        case 0x36c394u: goto label_36c394;
        case 0x36c398u: goto label_36c398;
        case 0x36c39cu: goto label_36c39c;
        case 0x36c3a0u: goto label_36c3a0;
        case 0x36c3a4u: goto label_36c3a4;
        case 0x36c3a8u: goto label_36c3a8;
        case 0x36c3acu: goto label_36c3ac;
        case 0x36c3b0u: goto label_36c3b0;
        case 0x36c3b4u: goto label_36c3b4;
        case 0x36c3b8u: goto label_36c3b8;
        case 0x36c3bcu: goto label_36c3bc;
        case 0x36c3c0u: goto label_36c3c0;
        case 0x36c3c4u: goto label_36c3c4;
        case 0x36c3c8u: goto label_36c3c8;
        case 0x36c3ccu: goto label_36c3cc;
        case 0x36c3d0u: goto label_36c3d0;
        case 0x36c3d4u: goto label_36c3d4;
        case 0x36c3d8u: goto label_36c3d8;
        case 0x36c3dcu: goto label_36c3dc;
        case 0x36c3e0u: goto label_36c3e0;
        case 0x36c3e4u: goto label_36c3e4;
        case 0x36c3e8u: goto label_36c3e8;
        case 0x36c3ecu: goto label_36c3ec;
        case 0x36c3f0u: goto label_36c3f0;
        case 0x36c3f4u: goto label_36c3f4;
        case 0x36c3f8u: goto label_36c3f8;
        case 0x36c3fcu: goto label_36c3fc;
        case 0x36c400u: goto label_36c400;
        case 0x36c404u: goto label_36c404;
        case 0x36c408u: goto label_36c408;
        case 0x36c40cu: goto label_36c40c;
        case 0x36c410u: goto label_36c410;
        case 0x36c414u: goto label_36c414;
        case 0x36c418u: goto label_36c418;
        case 0x36c41cu: goto label_36c41c;
        case 0x36c420u: goto label_36c420;
        case 0x36c424u: goto label_36c424;
        case 0x36c428u: goto label_36c428;
        case 0x36c42cu: goto label_36c42c;
        case 0x36c430u: goto label_36c430;
        case 0x36c434u: goto label_36c434;
        case 0x36c438u: goto label_36c438;
        case 0x36c43cu: goto label_36c43c;
        case 0x36c440u: goto label_36c440;
        case 0x36c444u: goto label_36c444;
        case 0x36c448u: goto label_36c448;
        case 0x36c44cu: goto label_36c44c;
        case 0x36c450u: goto label_36c450;
        case 0x36c454u: goto label_36c454;
        case 0x36c458u: goto label_36c458;
        case 0x36c45cu: goto label_36c45c;
        case 0x36c460u: goto label_36c460;
        case 0x36c464u: goto label_36c464;
        case 0x36c468u: goto label_36c468;
        case 0x36c46cu: goto label_36c46c;
        case 0x36c470u: goto label_36c470;
        case 0x36c474u: goto label_36c474;
        case 0x36c478u: goto label_36c478;
        case 0x36c47cu: goto label_36c47c;
        case 0x36c480u: goto label_36c480;
        case 0x36c484u: goto label_36c484;
        case 0x36c488u: goto label_36c488;
        case 0x36c48cu: goto label_36c48c;
        case 0x36c490u: goto label_36c490;
        case 0x36c494u: goto label_36c494;
        case 0x36c498u: goto label_36c498;
        case 0x36c49cu: goto label_36c49c;
        case 0x36c4a0u: goto label_36c4a0;
        case 0x36c4a4u: goto label_36c4a4;
        case 0x36c4a8u: goto label_36c4a8;
        case 0x36c4acu: goto label_36c4ac;
        case 0x36c4b0u: goto label_36c4b0;
        case 0x36c4b4u: goto label_36c4b4;
        case 0x36c4b8u: goto label_36c4b8;
        case 0x36c4bcu: goto label_36c4bc;
        case 0x36c4c0u: goto label_36c4c0;
        case 0x36c4c4u: goto label_36c4c4;
        case 0x36c4c8u: goto label_36c4c8;
        case 0x36c4ccu: goto label_36c4cc;
        case 0x36c4d0u: goto label_36c4d0;
        case 0x36c4d4u: goto label_36c4d4;
        case 0x36c4d8u: goto label_36c4d8;
        case 0x36c4dcu: goto label_36c4dc;
        case 0x36c4e0u: goto label_36c4e0;
        case 0x36c4e4u: goto label_36c4e4;
        case 0x36c4e8u: goto label_36c4e8;
        case 0x36c4ecu: goto label_36c4ec;
        case 0x36c4f0u: goto label_36c4f0;
        case 0x36c4f4u: goto label_36c4f4;
        case 0x36c4f8u: goto label_36c4f8;
        case 0x36c4fcu: goto label_36c4fc;
        case 0x36c500u: goto label_36c500;
        case 0x36c504u: goto label_36c504;
        case 0x36c508u: goto label_36c508;
        case 0x36c50cu: goto label_36c50c;
        case 0x36c510u: goto label_36c510;
        case 0x36c514u: goto label_36c514;
        case 0x36c518u: goto label_36c518;
        case 0x36c51cu: goto label_36c51c;
        case 0x36c520u: goto label_36c520;
        case 0x36c524u: goto label_36c524;
        case 0x36c528u: goto label_36c528;
        case 0x36c52cu: goto label_36c52c;
        case 0x36c530u: goto label_36c530;
        case 0x36c534u: goto label_36c534;
        default: break;
    }

    ctx->pc = 0x36c110u;

label_36c110:
    // 0x36c110: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x36c110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_36c114:
    // 0x36c114: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x36c114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
label_36c118:
    // 0x36c118: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x36c118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
label_36c11c:
    // 0x36c11c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36c11cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36c120:
    // 0x36c120: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x36c120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
label_36c124:
    // 0x36c124: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x36c124u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36c128:
    // 0x36c128: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x36c128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
label_36c12c:
    // 0x36c12c: 0x26500240  addiu       $s0, $s2, 0x240
    ctx->pc = 0x36c12cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 576));
label_36c130:
    // 0x36c130: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x36c130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
label_36c134:
    // 0x36c134: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x36c134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
label_36c138:
    // 0x36c138: 0x265302c0  addiu       $s3, $s2, 0x2C0
    ctx->pc = 0x36c138u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 704));
label_36c13c:
    // 0x36c13c: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x36c13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
label_36c140:
    // 0x36c140: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x36c140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
label_36c144:
    // 0x36c144: 0x26560300  addiu       $s6, $s2, 0x300
    ctx->pc = 0x36c144u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 768));
label_36c148:
    // 0x36c148: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x36c148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
label_36c14c:
    // 0x36c14c: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x36c14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_36c150:
    // 0x36c150: 0xc117230  jal         func_45C8C0
label_36c154:
    if (ctx->pc == 0x36C154u) {
        ctx->pc = 0x36C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C150u;
        // 0x36c154: 0x265e0040  addiu       $fp, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C158u;
        goto label_36c158;
    }
    ctx->pc = 0x36C150u;
    SET_GPR_U32(ctx, 31, 0x36C158u);
    ctx->pc = 0x36C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C150u;
    // 0x36c154: 0x265e0040  addiu       $fp, $s2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x36C150u, 0x36C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C158u;
label_36c158:
    // 0x36c158: 0xc1171c4  jal         func_45C710
label_36c15c:
    if (ctx->pc == 0x36C15Cu) {
        ctx->pc = 0x36C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C158u;
        // 0x36c15c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C160u;
        goto label_36c160;
    }
    ctx->pc = 0x36C158u;
    SET_GPR_U32(ctx, 31, 0x36C160u);
    ctx->pc = 0x36C15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C158u;
    // 0x36c15c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x36C158u, 0x36C160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C160u;
label_36c160:
    // 0x36c160: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36c160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c164:
    // 0x36c164: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x36c164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_36c168:
    // 0x36c168: 0x26420080  addiu       $v0, $s2, 0x80
    ctx->pc = 0x36c168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
label_36c16c:
    // 0x36c16c: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x36c16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
label_36c170:
    // 0x36c170: 0x26420100  addiu       $v0, $s2, 0x100
    ctx->pc = 0x36c170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
label_36c174:
    // 0x36c174: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x36c174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_36c178:
    // 0x36c178: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x36c178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
label_36c17c:
    // 0x36c17c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x36c17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_36c180:
    // 0x36c180: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x36c180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_36c184:
    // 0x36c184: 0x26430140  addiu       $v1, $s2, 0x140
    ctx->pc = 0x36c184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 320));
label_36c188:
    // 0x36c188: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x36c188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
label_36c18c:
    // 0x36c18c: 0x264301c0  addiu       $v1, $s2, 0x1C0
    ctx->pc = 0x36c18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 448));
label_36c190:
    // 0x36c190: 0x40f809  jalr        $v0
label_36c194:
    if (ctx->pc == 0x36C194u) {
        ctx->pc = 0x36C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C190u;
        // 0x36c194: 0xafa3009c  sw          $v1, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C198u;
        goto label_36c198;
    }
    ctx->pc = 0x36C190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C198u);
        ctx->pc = 0x36C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C190u;
        // 0x36c194: 0xafa3009c  sw          $v1, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C190u, 0x36C198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C198u;
label_36c198:
    // 0x36c198: 0x26430340  addiu       $v1, $s2, 0x340
    ctx->pc = 0x36c198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 832));
label_36c19c:
    // 0x36c19c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36c19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36c1a0:
    // 0x36c1a0: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x36c1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_36c1a4:
    // 0x36c1a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c1a8:
    // 0x36c1a8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c1a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c1ac:
    // 0x36c1ac: 0xc0daff6  jal         func_36BFD8
label_36c1b0:
    if (ctx->pc == 0x36C1B0u) {
        ctx->pc = 0x36C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C1ACu;
        // 0x36c1b0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C1B4u;
        goto label_36c1b4;
    }
    ctx->pc = 0x36C1ACu;
    SET_GPR_U32(ctx, 31, 0x36C1B4u);
    ctx->pc = 0x36C1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C1ACu;
    // 0x36c1b0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C1ACu, 0x36C1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C1B4u;
label_36c1b4:
    // 0x36c1b4: 0x26420380  addiu       $v0, $s2, 0x380
    ctx->pc = 0x36c1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 896));
label_36c1b8:
    // 0x36c1b8: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x36c1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
label_36c1bc:
    // 0x36c1bc: 0x26420480  addiu       $v0, $s2, 0x480
    ctx->pc = 0x36c1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1152));
label_36c1c0:
    // 0x36c1c0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x36c1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36c1c4:
    // 0x36c1c4: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x36c1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
label_36c1c8:
    // 0x36c1c8: 0x26420440  addiu       $v0, $s2, 0x440
    ctx->pc = 0x36c1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1088));
label_36c1cc:
    // 0x36c1cc: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x36c1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
label_36c1d0:
    // 0x36c1d0: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x36c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_36c1d4:
    // 0x36c1d4: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x36c1d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_36c1d8:
    // 0x36c1d8: 0x40f809  jalr        $v0
label_36c1dc:
    if (ctx->pc == 0x36C1DCu) {
        ctx->pc = 0x36C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C1D8u;
        // 0x36c1dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C1E0u;
        goto label_36c1e0;
    }
    ctx->pc = 0x36C1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C1E0u);
        ctx->pc = 0x36C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C1D8u;
        // 0x36c1dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C1D8u, 0x36C1E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C1E0u;
label_36c1e0:
    // 0x36c1e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36c1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36c1e4:
    // 0x36c1e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c1e8:
    // 0x36c1e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c1e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c1ec:
    // 0x36c1ec: 0xc0daff6  jal         func_36BFD8
label_36c1f0:
    if (ctx->pc == 0x36C1F0u) {
        ctx->pc = 0x36C1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C1ECu;
        // 0x36c1f0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C1F4u;
        goto label_36c1f4;
    }
    ctx->pc = 0x36C1ECu;
    SET_GPR_U32(ctx, 31, 0x36C1F4u);
    ctx->pc = 0x36C1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C1ECu;
    // 0x36c1f0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C1ECu, 0x36C1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C1F4u;
label_36c1f4:
    // 0x36c1f4: 0xc1171b8  jal         func_45C6E0
label_36c1f8:
    if (ctx->pc == 0x36C1F8u) {
        ctx->pc = 0x36C1FCu;
        goto label_36c1fc;
    }
    ctx->pc = 0x36C1F4u;
    SET_GPR_U32(ctx, 31, 0x36C1FCu);
    ctx->pc = 0x45C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6E0u, 0x36C1F4u, 0x36C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C1FCu;
label_36c1fc:
    // 0x36c1fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36c1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36c200:
    // 0x36c200: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x36c200u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_36c204:
    // 0x36c204: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x36c204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_36c208:
    // 0x36c208: 0xa0f809  jalr        $a1
label_36c20c:
    if (ctx->pc == 0x36C20Cu) {
        ctx->pc = 0x36C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C208u;
        // 0x36c20c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C210u;
        goto label_36c210;
    }
    ctx->pc = 0x36C208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36C210u);
        ctx->pc = 0x36C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C208u;
        // 0x36c20c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C208u, 0x36C210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C210u;
label_36c210:
    // 0x36c210: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x36c210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36c214:
    // 0x36c214: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c218:
    // 0x36c218: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c218u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c21c:
    // 0x36c21c: 0xc0daff6  jal         func_36BFD8
label_36c220:
    if (ctx->pc == 0x36C220u) {
        ctx->pc = 0x36C220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C21Cu;
        // 0x36c220: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C224u;
        goto label_36c224;
    }
    ctx->pc = 0x36C21Cu;
    SET_GPR_U32(ctx, 31, 0x36C224u);
    ctx->pc = 0x36C220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C21Cu;
    // 0x36c220: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C21Cu, 0x36C224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C224u;
label_36c224:
    // 0x36c224: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x36c224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_36c228:
    // 0x36c228: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x36c228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_36c22c:
    // 0x36c22c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x36c22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_36c230:
    // 0x36c230: 0x40f809  jalr        $v0
label_36c234:
    if (ctx->pc == 0x36C234u) {
        ctx->pc = 0x36C234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C230u;
        // 0x36c234: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C238u;
        goto label_36c238;
    }
    ctx->pc = 0x36C230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C238u);
        ctx->pc = 0x36C234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C230u;
        // 0x36c234: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C230u, 0x36C238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C238u;
label_36c238:
    // 0x36c238: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x36c238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_36c23c:
    // 0x36c23c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c23cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c240:
    // 0x36c240: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x36c240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_36c244:
    // 0x36c244: 0xc0daff6  jal         func_36BFD8
label_36c248:
    if (ctx->pc == 0x36C248u) {
        ctx->pc = 0x36C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C244u;
        // 0x36c248: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C24Cu;
        goto label_36c24c;
    }
    ctx->pc = 0x36C244u;
    SET_GPR_U32(ctx, 31, 0x36C24Cu);
    ctx->pc = 0x36C248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C244u;
    // 0x36c248: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C244u, 0x36C24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C24Cu;
label_36c24c:
    // 0x36c24c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x36c24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_36c250:
    // 0x36c250: 0x3c130018  lui         $s3, 0x18
    ctx->pc = 0x36c250u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24 << 16));
label_36c254:
    // 0x36c254: 0x2673f528  addiu       $s3, $s3, -0xAD8
    ctx->pc = 0x36c254u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294964520));
label_36c258:
    // 0x36c258: 0x8f9720fc  lw          $s7, 0x20FC($gp)
    ctx->pc = 0x36c258u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8444)));
label_36c25c:
    // 0x36c25c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36c25cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_36c260:
    // 0x36c260: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36c260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36c264:
    // 0x36c264: 0x40f809  jalr        $v0
label_36c268:
    if (ctx->pc == 0x36C268u) {
        ctx->pc = 0x36C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C264u;
        // 0x36c268: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C26Cu;
        goto label_36c26c;
    }
    ctx->pc = 0x36C264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C26Cu);
        ctx->pc = 0x36C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C264u;
        // 0x36c268: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C264u, 0x36C26Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C26Cu;
label_36c26c:
    // 0x36c26c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x36c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_36c270:
    // 0x36c270: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x36c270u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c274:
    // 0x36c274: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36c274u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36c278:
    // 0x36c278: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36c278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36c27c:
    // 0x36c27c: 0x40f809  jalr        $v0
label_36c280:
    if (ctx->pc == 0x36C280u) {
        ctx->pc = 0x36C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C27Cu;
        // 0x36c280: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C284u;
        goto label_36c284;
    }
    ctx->pc = 0x36C27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C284u);
        ctx->pc = 0x36C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C27Cu;
        // 0x36c280: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C27Cu, 0x36C284u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C284u;
label_36c284:
    // 0x36c284: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x36c284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_36c288:
    // 0x36c288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36c288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c28c:
    // 0x36c28c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36c28cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36c290:
    // 0x36c290: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36c290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36c294:
    // 0x36c294: 0x40f809  jalr        $v0
label_36c298:
    if (ctx->pc == 0x36C298u) {
        ctx->pc = 0x36C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C294u;
        // 0x36c298: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C29Cu;
        goto label_36c29c;
    }
    ctx->pc = 0x36C294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C29Cu);
        ctx->pc = 0x36C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C294u;
        // 0x36c298: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C294u, 0x36C29Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C29Cu;
label_36c29c:
    // 0x36c29c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x36c29cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36c2a0:
    // 0x36c2a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36c2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36c2a4:
    // 0x36c2a4: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x36c2a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c2a8:
    // 0x36c2a8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x36c2a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_36c2ac:
    // 0x36c2ac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x36c2acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36c2b0:
    // 0x36c2b0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x36c2b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_36c2b4:
    // 0x36c2b4: 0xc1170f4  jal         func_45C3D0
label_36c2b8:
    if (ctx->pc == 0x36C2B8u) {
        ctx->pc = 0x36C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C2B4u;
        // 0x36c2b8: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C2BCu;
        goto label_36c2bc;
    }
    ctx->pc = 0x36C2B4u;
    SET_GPR_U32(ctx, 31, 0x36C2BCu);
    ctx->pc = 0x36C2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C2B4u;
    // 0x36c2b8: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x36C2B4u, 0x36C2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C2BCu;
label_36c2bc:
    // 0x36c2bc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x36c2bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36c2c0:
    // 0x36c2c0: 0x26450280  addiu       $a1, $s2, 0x280
    ctx->pc = 0x36c2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 640));
label_36c2c4:
    // 0x36c2c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c2c8:
    // 0x36c2c8: 0xc0daff6  jal         func_36BFD8
label_36c2cc:
    if (ctx->pc == 0x36C2CCu) {
        ctx->pc = 0x36C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C2C8u;
        // 0x36c2cc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C2D0u;
        goto label_36c2d0;
    }
    ctx->pc = 0x36C2C8u;
    SET_GPR_U32(ctx, 31, 0x36C2D0u);
    ctx->pc = 0x36C2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C2C8u;
    // 0x36c2cc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C2C8u, 0x36C2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C2D0u;
label_36c2d0:
    // 0x36c2d0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x36c2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36c2d4:
    // 0x36c2d4: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x36c2d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_36c2d8:
    // 0x36c2d8: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x36c2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_36c2dc:
    // 0x36c2dc: 0x40f809  jalr        $v0
label_36c2e0:
    if (ctx->pc == 0x36C2E0u) {
        ctx->pc = 0x36C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C2DCu;
        // 0x36c2e0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C2E4u;
        goto label_36c2e4;
    }
    ctx->pc = 0x36C2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C2E4u);
        ctx->pc = 0x36C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C2DCu;
        // 0x36c2e0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C2DCu, 0x36C2E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C2E4u;
label_36c2e4:
    // 0x36c2e4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x36c2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_36c2e8:
    // 0x36c2e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c2ec:
    // 0x36c2ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c2ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c2f0:
    // 0x36c2f0: 0xc0daff6  jal         func_36BFD8
label_36c2f4:
    if (ctx->pc == 0x36C2F4u) {
        ctx->pc = 0x36C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C2F0u;
        // 0x36c2f4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C2F8u;
        goto label_36c2f8;
    }
    ctx->pc = 0x36C2F0u;
    SET_GPR_U32(ctx, 31, 0x36C2F8u);
    ctx->pc = 0x36C2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C2F0u;
    // 0x36c2f4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C2F0u, 0x36C2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C2F8u;
label_36c2f8:
    // 0x36c2f8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x36c2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36c2fc:
    // 0x36c2fc: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x36c2fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_36c300:
    // 0x36c300: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x36c300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_36c304:
    // 0x36c304: 0x40f809  jalr        $v0
label_36c308:
    if (ctx->pc == 0x36C308u) {
        ctx->pc = 0x36C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C304u;
        // 0x36c308: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C30Cu;
        goto label_36c30c;
    }
    ctx->pc = 0x36C304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C30Cu);
        ctx->pc = 0x36C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C304u;
        // 0x36c308: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C304u, 0x36C30Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C30Cu;
label_36c30c:
    // 0x36c30c: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x36c30cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_36c310:
    // 0x36c310: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c310u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c314:
    // 0x36c314: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x36c314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_36c318:
    // 0x36c318: 0xc0daff6  jal         func_36BFD8
label_36c31c:
    if (ctx->pc == 0x36C31Cu) {
        ctx->pc = 0x36C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C318u;
        // 0x36c31c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C320u;
        goto label_36c320;
    }
    ctx->pc = 0x36C318u;
    SET_GPR_U32(ctx, 31, 0x36C320u);
    ctx->pc = 0x36C31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C318u;
    // 0x36c31c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C318u, 0x36C320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C320u;
label_36c320:
    // 0x36c320: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x36c320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36c324:
    // 0x36c324: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x36c324u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_36c328:
    // 0x36c328: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36c328u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36c32c:
    // 0x36c32c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x36c32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36c330:
    // 0x36c330: 0x40f809  jalr        $v0
label_36c334:
    if (ctx->pc == 0x36C334u) {
        ctx->pc = 0x36C334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C330u;
        // 0x36c334: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C338u;
        goto label_36c338;
    }
    ctx->pc = 0x36C330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C338u);
        ctx->pc = 0x36C334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C330u;
        // 0x36c334: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C330u, 0x36C338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C338u;
label_36c338:
    // 0x36c338: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x36c338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36c33c:
    // 0x36c33c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36c33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c340:
    // 0x36c340: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x36c340u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_36c344:
    // 0x36c344: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x36c344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_36c348:
    // 0x36c348: 0x40f809  jalr        $v0
label_36c34c:
    if (ctx->pc == 0x36C34Cu) {
        ctx->pc = 0x36C34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C348u;
        // 0x36c34c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C350u;
        goto label_36c350;
    }
    ctx->pc = 0x36C348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C350u);
        ctx->pc = 0x36C34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C348u;
        // 0x36c34c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C348u, 0x36C350u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C350u;
label_36c350:
    // 0x36c350: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x36c350u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c354:
    // 0x36c354: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x36c354u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36c358:
    // 0x36c358: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c35c:
    // 0x36c35c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x36c35cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36c360:
    // 0x36c360: 0xc0dafce  jal         func_36BF38
label_36c364:
    if (ctx->pc == 0x36C364u) {
        ctx->pc = 0x36C364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C360u;
        // 0x36c364: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C368u;
        goto label_36c368;
    }
    ctx->pc = 0x36C360u;
    SET_GPR_U32(ctx, 31, 0x36C368u);
    ctx->pc = 0x36C364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C360u;
    // 0x36c364: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BF38u, 0x36C360u, 0x36C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C368u;
label_36c368:
    // 0x36c368: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x36c368u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36c36c:
    // 0x36c36c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c370:
    // 0x36c370: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x36c370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_36c374:
    // 0x36c374: 0xc0daff6  jal         func_36BFD8
label_36c378:
    if (ctx->pc == 0x36C378u) {
        ctx->pc = 0x36C378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C374u;
        // 0x36c378: 0x264500c0  addiu       $a1, $s2, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C37Cu;
        goto label_36c37c;
    }
    ctx->pc = 0x36C374u;
    SET_GPR_U32(ctx, 31, 0x36C37Cu);
    ctx->pc = 0x36C378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C374u;
    // 0x36c378: 0x264500c0  addiu       $a1, $s2, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C374u, 0x36C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C37Cu;
label_36c37c:
    // 0x36c37c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x36c37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36c380:
    // 0x36c380: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x36c380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36c384:
    // 0x36c384: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x36c384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_36c388:
    // 0x36c388: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x36c388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_36c38c:
    // 0x36c38c: 0x40f809  jalr        $v0
label_36c390:
    if (ctx->pc == 0x36C390u) {
        ctx->pc = 0x36C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C38Cu;
        // 0x36c390: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C394u;
        goto label_36c394;
    }
    ctx->pc = 0x36C38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C394u);
        ctx->pc = 0x36C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C38Cu;
        // 0x36c390: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C38Cu, 0x36C394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C394u;
label_36c394:
    // 0x36c394: 0x8fa50094  lw          $a1, 0x94($sp)
    ctx->pc = 0x36c394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_36c398:
    // 0x36c398: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c39c:
    // 0x36c39c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c39cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c3a0:
    // 0x36c3a0: 0xc0daff6  jal         func_36BFD8
label_36c3a4:
    if (ctx->pc == 0x36C3A4u) {
        ctx->pc = 0x36C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C3A0u;
        // 0x36c3a4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C3A8u;
        goto label_36c3a8;
    }
    ctx->pc = 0x36C3A0u;
    SET_GPR_U32(ctx, 31, 0x36C3A8u);
    ctx->pc = 0x36C3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C3A0u;
    // 0x36c3a4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C3A0u, 0x36C3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C3A8u;
label_36c3a8:
    // 0x36c3a8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x36c3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36c3ac:
    // 0x36c3ac: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x36c3acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_36c3b0:
    // 0x36c3b0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x36c3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_36c3b4:
    // 0x36c3b4: 0x40f809  jalr        $v0
label_36c3b8:
    if (ctx->pc == 0x36C3B8u) {
        ctx->pc = 0x36C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C3B4u;
        // 0x36c3b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C3BCu;
        goto label_36c3bc;
    }
    ctx->pc = 0x36C3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C3BCu);
        ctx->pc = 0x36C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C3B4u;
        // 0x36c3b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C3B4u, 0x36C3BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C3BCu;
label_36c3bc:
    // 0x36c3bc: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x36c3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_36c3c0:
    // 0x36c3c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c3c4:
    // 0x36c3c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c3c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c3c8:
    // 0x36c3c8: 0xc0daff6  jal         func_36BFD8
label_36c3cc:
    if (ctx->pc == 0x36C3CCu) {
        ctx->pc = 0x36C3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C3C8u;
        // 0x36c3cc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C3D0u;
        goto label_36c3d0;
    }
    ctx->pc = 0x36C3C8u;
    SET_GPR_U32(ctx, 31, 0x36C3D0u);
    ctx->pc = 0x36C3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C3C8u;
    // 0x36c3cc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C3C8u, 0x36C3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C3D0u;
label_36c3d0:
    // 0x36c3d0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x36c3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36c3d4:
    // 0x36c3d4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x36c3d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_36c3d8:
    // 0x36c3d8: 0x27b30080  addiu       $s3, $sp, 0x80
    ctx->pc = 0x36c3d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_36c3dc:
    // 0x36c3dc: 0x261005b0  addiu       $s0, $s0, 0x5B0
    ctx->pc = 0x36c3dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1456));
label_36c3e0:
    // 0x36c3e0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36c3e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36c3e4:
    // 0x36c3e4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36c3e8:
    // 0x36c3e8: 0x40f809  jalr        $v0
label_36c3ec:
    if (ctx->pc == 0x36C3ECu) {
        ctx->pc = 0x36C3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C3E8u;
        // 0x36c3ec: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C3F0u;
        goto label_36c3f0;
    }
    ctx->pc = 0x36C3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C3F0u);
        ctx->pc = 0x36C3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C3E8u;
        // 0x36c3ec: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C3E8u, 0x36C3F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C3F0u;
label_36c3f0:
    // 0x36c3f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x36c3f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36c3f4:
    // 0x36c3f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x36c3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36c3f8:
    // 0x36c3f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c3f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c3fc:
    // 0x36c3fc: 0xc1170f4  jal         func_45C3D0
label_36c400:
    if (ctx->pc == 0x36C400u) {
        ctx->pc = 0x36C400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C3FCu;
        // 0x36c400: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C404u;
        goto label_36c404;
    }
    ctx->pc = 0x36C3FCu;
    SET_GPR_U32(ctx, 31, 0x36C404u);
    ctx->pc = 0x36C400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C3FCu;
    // 0x36c400: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x36C3FCu, 0x36C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C404u;
label_36c404:
    // 0x36c404: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x36c404u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36c408:
    // 0x36c408: 0x26450180  addiu       $a1, $s2, 0x180
    ctx->pc = 0x36c408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 384));
label_36c40c:
    // 0x36c40c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c410:
    // 0x36c410: 0xc0daff6  jal         func_36BFD8
label_36c414:
    if (ctx->pc == 0x36C414u) {
        ctx->pc = 0x36C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C410u;
        // 0x36c414: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C418u;
        goto label_36c418;
    }
    ctx->pc = 0x36C410u;
    SET_GPR_U32(ctx, 31, 0x36C418u);
    ctx->pc = 0x36C414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C410u;
    // 0x36c414: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C410u, 0x36C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C418u;
label_36c418:
    // 0x36c418: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x36c418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_36c41c:
    // 0x36c41c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36c41cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36c420:
    // 0x36c420: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36c420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36c424:
    // 0x36c424: 0x40f809  jalr        $v0
label_36c428:
    if (ctx->pc == 0x36C428u) {
        ctx->pc = 0x36C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C424u;
        // 0x36c428: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C42Cu;
        goto label_36c42c;
    }
    ctx->pc = 0x36C424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C42Cu);
        ctx->pc = 0x36C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C424u;
        // 0x36c428: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C424u, 0x36C42Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C42Cu;
label_36c42c:
    // 0x36c42c: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x36c42cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_36c430:
    // 0x36c430: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c434:
    // 0x36c434: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c434u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c438:
    // 0x36c438: 0xc0daff6  jal         func_36BFD8
label_36c43c:
    if (ctx->pc == 0x36C43Cu) {
        ctx->pc = 0x36C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C438u;
        // 0x36c43c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C440u;
        goto label_36c440;
    }
    ctx->pc = 0x36C438u;
    SET_GPR_U32(ctx, 31, 0x36C440u);
    ctx->pc = 0x36C43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C438u;
    // 0x36c43c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C438u, 0x36C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C440u;
label_36c440:
    // 0x36c440: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x36c440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36c444:
    // 0x36c444: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x36c444u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_36c448:
    // 0x36c448: 0x8c6200bc  lw          $v0, 0xBC($v1)
    ctx->pc = 0x36c448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_36c44c:
    // 0x36c44c: 0x40f809  jalr        $v0
label_36c450:
    if (ctx->pc == 0x36C450u) {
        ctx->pc = 0x36C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C44Cu;
        // 0x36c450: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C454u;
        goto label_36c454;
    }
    ctx->pc = 0x36C44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C454u);
        ctx->pc = 0x36C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C44Cu;
        // 0x36c450: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C44Cu, 0x36C454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C454u;
label_36c454:
    // 0x36c454: 0x26450200  addiu       $a1, $s2, 0x200
    ctx->pc = 0x36c454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 512));
label_36c458:
    // 0x36c458: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c45c:
    // 0x36c45c: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x36c45cu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_36c460:
    // 0x36c460: 0xc0db000  jal         func_36C000
label_36c464:
    if (ctx->pc == 0x36C464u) {
        ctx->pc = 0x36C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C460u;
        // 0x36c464: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C468u;
        goto label_36c468;
    }
    ctx->pc = 0x36C460u;
    SET_GPR_U32(ctx, 31, 0x36C468u);
    ctx->pc = 0x36C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C460u;
    // 0x36c464: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C000u, 0x36C460u, 0x36C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C468u;
label_36c468:
    // 0x36c468: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x36c468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_36c46c:
    // 0x36c46c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x36c46cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_36c470:
    // 0x36c470: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x36c470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_36c474:
    // 0x36c474: 0x40f809  jalr        $v0
label_36c478:
    if (ctx->pc == 0x36C478u) {
        ctx->pc = 0x36C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C474u;
        // 0x36c478: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C47Cu;
        goto label_36c47c;
    }
    ctx->pc = 0x36C474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C47Cu);
        ctx->pc = 0x36C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C474u;
        // 0x36c478: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C474u, 0x36C47Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C47Cu;
label_36c47c:
    // 0x36c47c: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x36c47cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_36c480:
    // 0x36c480: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c484:
    // 0x36c484: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c484u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c488:
    // 0x36c488: 0xc0db000  jal         func_36C000
label_36c48c:
    if (ctx->pc == 0x36C48Cu) {
        ctx->pc = 0x36C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C488u;
        // 0x36c48c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C490u;
        goto label_36c490;
    }
    ctx->pc = 0x36C488u;
    SET_GPR_U32(ctx, 31, 0x36C490u);
    ctx->pc = 0x36C48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C488u;
    // 0x36c48c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C000u, 0x36C488u, 0x36C490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C490u;
label_36c490:
    // 0x36c490: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x36c490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_36c494:
    // 0x36c494: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x36c494u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_36c498:
    // 0x36c498: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x36c498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_36c49c:
    // 0x36c49c: 0x40f809  jalr        $v0
label_36c4a0:
    if (ctx->pc == 0x36C4A0u) {
        ctx->pc = 0x36C4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C49Cu;
        // 0x36c4a0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C4A4u;
        goto label_36c4a4;
    }
    ctx->pc = 0x36C49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C4A4u);
        ctx->pc = 0x36C4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C49Cu;
        // 0x36c4a0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C49Cu, 0x36C4A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C4A4u;
label_36c4a4:
    // 0x36c4a4: 0x8fa500a4  lw          $a1, 0xA4($sp)
    ctx->pc = 0x36c4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_36c4a8:
    // 0x36c4a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c4ac:
    // 0x36c4ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c4acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c4b0:
    // 0x36c4b0: 0xc0daff6  jal         func_36BFD8
label_36c4b4:
    if (ctx->pc == 0x36C4B4u) {
        ctx->pc = 0x36C4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C4B0u;
        // 0x36c4b4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C4B8u;
        goto label_36c4b8;
    }
    ctx->pc = 0x36C4B0u;
    SET_GPR_U32(ctx, 31, 0x36C4B8u);
    ctx->pc = 0x36C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C4B0u;
    // 0x36c4b4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C4B0u, 0x36C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C4B8u;
label_36c4b8:
    // 0x36c4b8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x36c4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36c4bc:
    // 0x36c4bc: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x36c4bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_36c4c0:
    // 0x36c4c0: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x36c4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_36c4c4:
    // 0x36c4c4: 0x40f809  jalr        $v0
label_36c4c8:
    if (ctx->pc == 0x36C4C8u) {
        ctx->pc = 0x36C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C4C4u;
        // 0x36c4c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C4CCu;
        goto label_36c4cc;
    }
    ctx->pc = 0x36C4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C4CCu);
        ctx->pc = 0x36C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C4C4u;
        // 0x36c4c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C4C4u, 0x36C4CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C4CCu;
label_36c4cc:
    // 0x36c4cc: 0x8fa500a8  lw          $a1, 0xA8($sp)
    ctx->pc = 0x36c4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_36c4d0:
    // 0x36c4d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c4d4:
    // 0x36c4d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36c4d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36c4d8:
    // 0x36c4d8: 0xc0db000  jal         func_36C000
label_36c4dc:
    if (ctx->pc == 0x36C4DCu) {
        ctx->pc = 0x36C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C4D8u;
        // 0x36c4dc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C4E0u;
        goto label_36c4e0;
    }
    ctx->pc = 0x36C4D8u;
    SET_GPR_U32(ctx, 31, 0x36C4E0u);
    ctx->pc = 0x36C4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C4D8u;
    // 0x36c4dc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C000u, 0x36C4D8u, 0x36C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C4E0u;
label_36c4e0:
    // 0x36c4e0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x36c4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36c4e4:
    // 0x36c4e4: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x36c4e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_36c4e8:
    // 0x36c4e8: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x36c4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_36c4ec:
    // 0x36c4ec: 0x40f809  jalr        $v0
label_36c4f0:
    if (ctx->pc == 0x36C4F0u) {
        ctx->pc = 0x36C4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C4ECu;
        // 0x36c4f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C4F4u;
        goto label_36c4f4;
    }
    ctx->pc = 0x36C4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C4F4u);
        ctx->pc = 0x36C4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C4ECu;
        // 0x36c4f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C4ECu, 0x36C4F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C4F4u;
label_36c4f4:
    // 0x36c4f4: 0x8fa500ac  lw          $a1, 0xAC($sp)
    ctx->pc = 0x36c4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_36c4f8:
    // 0x36c4f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36c4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36c4fc:
    // 0x36c4fc: 0x38470001  xori        $a3, $v0, 0x1
    ctx->pc = 0x36c4fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_36c500:
    // 0x36c500: 0xc0db000  jal         func_36C000
label_36c504:
    if (ctx->pc == 0x36C504u) {
        ctx->pc = 0x36C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C500u;
        // 0x36c504: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C508u;
        goto label_36c508;
    }
    ctx->pc = 0x36C500u;
    SET_GPR_U32(ctx, 31, 0x36C508u);
    ctx->pc = 0x36C504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C500u;
    // 0x36c504: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C000u, 0x36C500u, 0x36C508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C508u;
label_36c508:
    // 0x36c508: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x36c508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_36c50c:
    // 0x36c50c: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x36c50cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_36c510:
    // 0x36c510: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x36c510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_36c514:
    // 0x36c514: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x36c514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_36c518:
    // 0x36c518: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x36c518u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_36c51c:
    // 0x36c51c: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x36c51cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_36c520:
    // 0x36c520: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x36c520u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_36c524:
    // 0x36c524: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x36c524u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_36c528:
    // 0x36c528: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x36c528u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_36c52c:
    // 0x36c52c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x36c52cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_36c530:
    // 0x36c530: 0x3e00008  jr          $ra
label_36c534:
    if (ctx->pc == 0x36C534u) {
        ctx->pc = 0x36C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C530u;
        // 0x36c534: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C538u;
        goto label_fallthrough_0x36c530;
    }
    ctx->pc = 0x36C530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C530u;
        // 0x36c534: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36c530:
    ctx->pc = 0x36C538u;
}
