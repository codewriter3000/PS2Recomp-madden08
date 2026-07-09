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

// Function: sub_0044A140
// Address: 0x44a140 - 0x44a698
void sub_0044A140_0x44a140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044A140_0x44a140");
#endif

    switch (ctx->pc) {
        case 0x44a140u: goto label_44a140;
        case 0x44a144u: goto label_44a144;
        case 0x44a148u: goto label_44a148;
        case 0x44a14cu: goto label_44a14c;
        case 0x44a150u: goto label_44a150;
        case 0x44a154u: goto label_44a154;
        case 0x44a158u: goto label_44a158;
        case 0x44a15cu: goto label_44a15c;
        case 0x44a160u: goto label_44a160;
        case 0x44a164u: goto label_44a164;
        case 0x44a168u: goto label_44a168;
        case 0x44a16cu: goto label_44a16c;
        case 0x44a170u: goto label_44a170;
        case 0x44a174u: goto label_44a174;
        case 0x44a178u: goto label_44a178;
        case 0x44a17cu: goto label_44a17c;
        case 0x44a180u: goto label_44a180;
        case 0x44a184u: goto label_44a184;
        case 0x44a188u: goto label_44a188;
        case 0x44a18cu: goto label_44a18c;
        case 0x44a190u: goto label_44a190;
        case 0x44a194u: goto label_44a194;
        case 0x44a198u: goto label_44a198;
        case 0x44a19cu: goto label_44a19c;
        case 0x44a1a0u: goto label_44a1a0;
        case 0x44a1a4u: goto label_44a1a4;
        case 0x44a1a8u: goto label_44a1a8;
        case 0x44a1acu: goto label_44a1ac;
        case 0x44a1b0u: goto label_44a1b0;
        case 0x44a1b4u: goto label_44a1b4;
        case 0x44a1b8u: goto label_44a1b8;
        case 0x44a1bcu: goto label_44a1bc;
        case 0x44a1c0u: goto label_44a1c0;
        case 0x44a1c4u: goto label_44a1c4;
        case 0x44a1c8u: goto label_44a1c8;
        case 0x44a1ccu: goto label_44a1cc;
        case 0x44a1d0u: goto label_44a1d0;
        case 0x44a1d4u: goto label_44a1d4;
        case 0x44a1d8u: goto label_44a1d8;
        case 0x44a1dcu: goto label_44a1dc;
        case 0x44a1e0u: goto label_44a1e0;
        case 0x44a1e4u: goto label_44a1e4;
        case 0x44a1e8u: goto label_44a1e8;
        case 0x44a1ecu: goto label_44a1ec;
        case 0x44a1f0u: goto label_44a1f0;
        case 0x44a1f4u: goto label_44a1f4;
        case 0x44a1f8u: goto label_44a1f8;
        case 0x44a1fcu: goto label_44a1fc;
        case 0x44a200u: goto label_44a200;
        case 0x44a204u: goto label_44a204;
        case 0x44a208u: goto label_44a208;
        case 0x44a20cu: goto label_44a20c;
        case 0x44a210u: goto label_44a210;
        case 0x44a214u: goto label_44a214;
        case 0x44a218u: goto label_44a218;
        case 0x44a21cu: goto label_44a21c;
        case 0x44a220u: goto label_44a220;
        case 0x44a224u: goto label_44a224;
        case 0x44a228u: goto label_44a228;
        case 0x44a22cu: goto label_44a22c;
        case 0x44a230u: goto label_44a230;
        case 0x44a234u: goto label_44a234;
        case 0x44a238u: goto label_44a238;
        case 0x44a23cu: goto label_44a23c;
        case 0x44a240u: goto label_44a240;
        case 0x44a244u: goto label_44a244;
        case 0x44a248u: goto label_44a248;
        case 0x44a24cu: goto label_44a24c;
        case 0x44a250u: goto label_44a250;
        case 0x44a254u: goto label_44a254;
        case 0x44a258u: goto label_44a258;
        case 0x44a25cu: goto label_44a25c;
        case 0x44a260u: goto label_44a260;
        case 0x44a264u: goto label_44a264;
        case 0x44a268u: goto label_44a268;
        case 0x44a26cu: goto label_44a26c;
        case 0x44a270u: goto label_44a270;
        case 0x44a274u: goto label_44a274;
        case 0x44a278u: goto label_44a278;
        case 0x44a27cu: goto label_44a27c;
        case 0x44a280u: goto label_44a280;
        case 0x44a284u: goto label_44a284;
        case 0x44a288u: goto label_44a288;
        case 0x44a28cu: goto label_44a28c;
        case 0x44a290u: goto label_44a290;
        case 0x44a294u: goto label_44a294;
        case 0x44a298u: goto label_44a298;
        case 0x44a29cu: goto label_44a29c;
        case 0x44a2a0u: goto label_44a2a0;
        case 0x44a2a4u: goto label_44a2a4;
        case 0x44a2a8u: goto label_44a2a8;
        case 0x44a2acu: goto label_44a2ac;
        case 0x44a2b0u: goto label_44a2b0;
        case 0x44a2b4u: goto label_44a2b4;
        case 0x44a2b8u: goto label_44a2b8;
        case 0x44a2bcu: goto label_44a2bc;
        case 0x44a2c0u: goto label_44a2c0;
        case 0x44a2c4u: goto label_44a2c4;
        case 0x44a2c8u: goto label_44a2c8;
        case 0x44a2ccu: goto label_44a2cc;
        case 0x44a2d0u: goto label_44a2d0;
        case 0x44a2d4u: goto label_44a2d4;
        case 0x44a2d8u: goto label_44a2d8;
        case 0x44a2dcu: goto label_44a2dc;
        case 0x44a2e0u: goto label_44a2e0;
        case 0x44a2e4u: goto label_44a2e4;
        case 0x44a2e8u: goto label_44a2e8;
        case 0x44a2ecu: goto label_44a2ec;
        case 0x44a2f0u: goto label_44a2f0;
        case 0x44a2f4u: goto label_44a2f4;
        case 0x44a2f8u: goto label_44a2f8;
        case 0x44a2fcu: goto label_44a2fc;
        case 0x44a300u: goto label_44a300;
        case 0x44a304u: goto label_44a304;
        case 0x44a308u: goto label_44a308;
        case 0x44a30cu: goto label_44a30c;
        case 0x44a310u: goto label_44a310;
        case 0x44a314u: goto label_44a314;
        case 0x44a318u: goto label_44a318;
        case 0x44a31cu: goto label_44a31c;
        case 0x44a320u: goto label_44a320;
        case 0x44a324u: goto label_44a324;
        case 0x44a328u: goto label_44a328;
        case 0x44a32cu: goto label_44a32c;
        case 0x44a330u: goto label_44a330;
        case 0x44a334u: goto label_44a334;
        case 0x44a338u: goto label_44a338;
        case 0x44a33cu: goto label_44a33c;
        case 0x44a340u: goto label_44a340;
        case 0x44a344u: goto label_44a344;
        case 0x44a348u: goto label_44a348;
        case 0x44a34cu: goto label_44a34c;
        case 0x44a350u: goto label_44a350;
        case 0x44a354u: goto label_44a354;
        case 0x44a358u: goto label_44a358;
        case 0x44a35cu: goto label_44a35c;
        case 0x44a360u: goto label_44a360;
        case 0x44a364u: goto label_44a364;
        case 0x44a368u: goto label_44a368;
        case 0x44a36cu: goto label_44a36c;
        case 0x44a370u: goto label_44a370;
        case 0x44a374u: goto label_44a374;
        case 0x44a378u: goto label_44a378;
        case 0x44a37cu: goto label_44a37c;
        case 0x44a380u: goto label_44a380;
        case 0x44a384u: goto label_44a384;
        case 0x44a388u: goto label_44a388;
        case 0x44a38cu: goto label_44a38c;
        case 0x44a390u: goto label_44a390;
        case 0x44a394u: goto label_44a394;
        case 0x44a398u: goto label_44a398;
        case 0x44a39cu: goto label_44a39c;
        case 0x44a3a0u: goto label_44a3a0;
        case 0x44a3a4u: goto label_44a3a4;
        case 0x44a3a8u: goto label_44a3a8;
        case 0x44a3acu: goto label_44a3ac;
        case 0x44a3b0u: goto label_44a3b0;
        case 0x44a3b4u: goto label_44a3b4;
        case 0x44a3b8u: goto label_44a3b8;
        case 0x44a3bcu: goto label_44a3bc;
        case 0x44a3c0u: goto label_44a3c0;
        case 0x44a3c4u: goto label_44a3c4;
        case 0x44a3c8u: goto label_44a3c8;
        case 0x44a3ccu: goto label_44a3cc;
        case 0x44a3d0u: goto label_44a3d0;
        case 0x44a3d4u: goto label_44a3d4;
        case 0x44a3d8u: goto label_44a3d8;
        case 0x44a3dcu: goto label_44a3dc;
        case 0x44a3e0u: goto label_44a3e0;
        case 0x44a3e4u: goto label_44a3e4;
        case 0x44a3e8u: goto label_44a3e8;
        case 0x44a3ecu: goto label_44a3ec;
        case 0x44a3f0u: goto label_44a3f0;
        case 0x44a3f4u: goto label_44a3f4;
        case 0x44a3f8u: goto label_44a3f8;
        case 0x44a3fcu: goto label_44a3fc;
        case 0x44a400u: goto label_44a400;
        case 0x44a404u: goto label_44a404;
        case 0x44a408u: goto label_44a408;
        case 0x44a40cu: goto label_44a40c;
        case 0x44a410u: goto label_44a410;
        case 0x44a414u: goto label_44a414;
        case 0x44a418u: goto label_44a418;
        case 0x44a41cu: goto label_44a41c;
        case 0x44a420u: goto label_44a420;
        case 0x44a424u: goto label_44a424;
        case 0x44a428u: goto label_44a428;
        case 0x44a42cu: goto label_44a42c;
        case 0x44a430u: goto label_44a430;
        case 0x44a434u: goto label_44a434;
        case 0x44a438u: goto label_44a438;
        case 0x44a43cu: goto label_44a43c;
        case 0x44a440u: goto label_44a440;
        case 0x44a444u: goto label_44a444;
        case 0x44a448u: goto label_44a448;
        case 0x44a44cu: goto label_44a44c;
        case 0x44a450u: goto label_44a450;
        case 0x44a454u: goto label_44a454;
        case 0x44a458u: goto label_44a458;
        case 0x44a45cu: goto label_44a45c;
        case 0x44a460u: goto label_44a460;
        case 0x44a464u: goto label_44a464;
        case 0x44a468u: goto label_44a468;
        case 0x44a46cu: goto label_44a46c;
        case 0x44a470u: goto label_44a470;
        case 0x44a474u: goto label_44a474;
        case 0x44a478u: goto label_44a478;
        case 0x44a47cu: goto label_44a47c;
        case 0x44a480u: goto label_44a480;
        case 0x44a484u: goto label_44a484;
        case 0x44a488u: goto label_44a488;
        case 0x44a48cu: goto label_44a48c;
        case 0x44a490u: goto label_44a490;
        case 0x44a494u: goto label_44a494;
        case 0x44a498u: goto label_44a498;
        case 0x44a49cu: goto label_44a49c;
        case 0x44a4a0u: goto label_44a4a0;
        case 0x44a4a4u: goto label_44a4a4;
        case 0x44a4a8u: goto label_44a4a8;
        case 0x44a4acu: goto label_44a4ac;
        case 0x44a4b0u: goto label_44a4b0;
        case 0x44a4b4u: goto label_44a4b4;
        case 0x44a4b8u: goto label_44a4b8;
        case 0x44a4bcu: goto label_44a4bc;
        case 0x44a4c0u: goto label_44a4c0;
        case 0x44a4c4u: goto label_44a4c4;
        case 0x44a4c8u: goto label_44a4c8;
        case 0x44a4ccu: goto label_44a4cc;
        case 0x44a4d0u: goto label_44a4d0;
        case 0x44a4d4u: goto label_44a4d4;
        case 0x44a4d8u: goto label_44a4d8;
        case 0x44a4dcu: goto label_44a4dc;
        case 0x44a4e0u: goto label_44a4e0;
        case 0x44a4e4u: goto label_44a4e4;
        case 0x44a4e8u: goto label_44a4e8;
        case 0x44a4ecu: goto label_44a4ec;
        case 0x44a4f0u: goto label_44a4f0;
        case 0x44a4f4u: goto label_44a4f4;
        case 0x44a4f8u: goto label_44a4f8;
        case 0x44a4fcu: goto label_44a4fc;
        case 0x44a500u: goto label_44a500;
        case 0x44a504u: goto label_44a504;
        case 0x44a508u: goto label_44a508;
        case 0x44a50cu: goto label_44a50c;
        case 0x44a510u: goto label_44a510;
        case 0x44a514u: goto label_44a514;
        case 0x44a518u: goto label_44a518;
        case 0x44a51cu: goto label_44a51c;
        case 0x44a520u: goto label_44a520;
        case 0x44a524u: goto label_44a524;
        case 0x44a528u: goto label_44a528;
        case 0x44a52cu: goto label_44a52c;
        case 0x44a530u: goto label_44a530;
        case 0x44a534u: goto label_44a534;
        case 0x44a538u: goto label_44a538;
        case 0x44a53cu: goto label_44a53c;
        case 0x44a540u: goto label_44a540;
        case 0x44a544u: goto label_44a544;
        case 0x44a548u: goto label_44a548;
        case 0x44a54cu: goto label_44a54c;
        case 0x44a550u: goto label_44a550;
        case 0x44a554u: goto label_44a554;
        case 0x44a558u: goto label_44a558;
        case 0x44a55cu: goto label_44a55c;
        case 0x44a560u: goto label_44a560;
        case 0x44a564u: goto label_44a564;
        case 0x44a568u: goto label_44a568;
        case 0x44a56cu: goto label_44a56c;
        case 0x44a570u: goto label_44a570;
        case 0x44a574u: goto label_44a574;
        case 0x44a578u: goto label_44a578;
        case 0x44a57cu: goto label_44a57c;
        case 0x44a580u: goto label_44a580;
        case 0x44a584u: goto label_44a584;
        case 0x44a588u: goto label_44a588;
        case 0x44a58cu: goto label_44a58c;
        case 0x44a590u: goto label_44a590;
        case 0x44a594u: goto label_44a594;
        case 0x44a598u: goto label_44a598;
        case 0x44a59cu: goto label_44a59c;
        case 0x44a5a0u: goto label_44a5a0;
        case 0x44a5a4u: goto label_44a5a4;
        case 0x44a5a8u: goto label_44a5a8;
        case 0x44a5acu: goto label_44a5ac;
        case 0x44a5b0u: goto label_44a5b0;
        case 0x44a5b4u: goto label_44a5b4;
        case 0x44a5b8u: goto label_44a5b8;
        case 0x44a5bcu: goto label_44a5bc;
        case 0x44a5c0u: goto label_44a5c0;
        case 0x44a5c4u: goto label_44a5c4;
        case 0x44a5c8u: goto label_44a5c8;
        case 0x44a5ccu: goto label_44a5cc;
        case 0x44a5d0u: goto label_44a5d0;
        case 0x44a5d4u: goto label_44a5d4;
        case 0x44a5d8u: goto label_44a5d8;
        case 0x44a5dcu: goto label_44a5dc;
        case 0x44a5e0u: goto label_44a5e0;
        case 0x44a5e4u: goto label_44a5e4;
        case 0x44a5e8u: goto label_44a5e8;
        case 0x44a5ecu: goto label_44a5ec;
        case 0x44a5f0u: goto label_44a5f0;
        case 0x44a5f4u: goto label_44a5f4;
        case 0x44a5f8u: goto label_44a5f8;
        case 0x44a5fcu: goto label_44a5fc;
        case 0x44a600u: goto label_44a600;
        case 0x44a604u: goto label_44a604;
        case 0x44a608u: goto label_44a608;
        case 0x44a60cu: goto label_44a60c;
        case 0x44a610u: goto label_44a610;
        case 0x44a614u: goto label_44a614;
        case 0x44a618u: goto label_44a618;
        case 0x44a61cu: goto label_44a61c;
        case 0x44a620u: goto label_44a620;
        case 0x44a624u: goto label_44a624;
        case 0x44a628u: goto label_44a628;
        case 0x44a62cu: goto label_44a62c;
        case 0x44a630u: goto label_44a630;
        case 0x44a634u: goto label_44a634;
        case 0x44a638u: goto label_44a638;
        case 0x44a63cu: goto label_44a63c;
        case 0x44a640u: goto label_44a640;
        case 0x44a644u: goto label_44a644;
        case 0x44a648u: goto label_44a648;
        case 0x44a64cu: goto label_44a64c;
        case 0x44a650u: goto label_44a650;
        case 0x44a654u: goto label_44a654;
        case 0x44a658u: goto label_44a658;
        case 0x44a65cu: goto label_44a65c;
        case 0x44a660u: goto label_44a660;
        case 0x44a664u: goto label_44a664;
        case 0x44a668u: goto label_44a668;
        case 0x44a66cu: goto label_44a66c;
        case 0x44a670u: goto label_44a670;
        case 0x44a674u: goto label_44a674;
        case 0x44a678u: goto label_44a678;
        case 0x44a67cu: goto label_44a67c;
        case 0x44a680u: goto label_44a680;
        case 0x44a684u: goto label_44a684;
        case 0x44a688u: goto label_44a688;
        case 0x44a68cu: goto label_44a68c;
        case 0x44a690u: goto label_44a690;
        case 0x44a694u: goto label_44a694;
        default: break;
    }

    ctx->pc = 0x44a140u;

label_44a140:
    // 0x44a140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44a140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44a144:
    // 0x44a144: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44a144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44a148:
    // 0x44a148: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44a148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44a14c:
    // 0x44a14c: 0x2442fd90  addiu       $v0, $v0, -0x270
    ctx->pc = 0x44a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966672));
label_44a150:
    // 0x44a150: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44a150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44a154:
    // 0x44a154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44a154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44a158:
    // 0x44a158: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x44a158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_44a15c:
    // 0x44a15c: 0xc0d89e6  jal         func_362798
label_44a160:
    if (ctx->pc == 0x44A160u) {
        ctx->pc = 0x44A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A15Cu;
        // 0x44a160: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A164u;
        goto label_44a164;
    }
    ctx->pc = 0x44A15Cu;
    SET_GPR_U32(ctx, 31, 0x44A164u);
    ctx->pc = 0x44A160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A15Cu;
    // 0x44a160: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362798u, 0x44A15Cu, 0x44A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A164u;
label_44a164:
    // 0x44a164: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44a164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_44a168:
    // 0x44a168: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x44a168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
label_44a16c:
    // 0x44a16c: 0x2463fd08  addiu       $v1, $v1, -0x2F8
    ctx->pc = 0x44a16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966536));
label_44a170:
    // 0x44a170: 0x2484fd28  addiu       $a0, $a0, -0x2D8
    ctx->pc = 0x44a170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966568));
label_44a174:
    // 0x44a174: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x44a174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_44a178:
    // 0x44a178: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44a178u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44a17c:
    // 0x44a17c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x44a17cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_44a180:
    // 0x44a180: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44a180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44a184:
    // 0x44a184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44a184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44a188:
    // 0x44a188: 0x3e00008  jr          $ra
label_44a18c:
    if (ctx->pc == 0x44A18Cu) {
        ctx->pc = 0x44A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A188u;
        // 0x44a18c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A190u;
        goto label_44a190;
    }
    ctx->pc = 0x44A188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A188u;
        // 0x44a18c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44A190u;
label_44a190:
    // 0x44a190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44a190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44a194:
    // 0x44a194: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44a194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44a198:
    // 0x44a198: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44a198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44a19c:
    // 0x44a19c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44a19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44a1a0:
    // 0x44a1a0: 0xc0df54c  jal         func_37D530
label_44a1a4:
    if (ctx->pc == 0x44A1A4u) {
        ctx->pc = 0x44A1A8u;
        goto label_44a1a8;
    }
    ctx->pc = 0x44A1A0u;
    SET_GPR_U32(ctx, 31, 0x44A1A8u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x44A1A0u, 0x44A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A1A8u;
label_44a1a8:
    // 0x44a1a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44a1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44a1ac:
    // 0x44a1ac: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44a1acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44a1b0:
    // 0x44a1b0: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x44a1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44a1b4:
    // 0x44a1b4: 0xa0f809  jalr        $a1
label_44a1b8:
    if (ctx->pc == 0x44A1B8u) {
        ctx->pc = 0x44A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A1B4u;
        // 0x44a1b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A1BCu;
        goto label_44a1bc;
    }
    ctx->pc = 0x44A1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44A1BCu);
        ctx->pc = 0x44A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A1B4u;
        // 0x44a1b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A1B4u, 0x44A1BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A1BCu;
label_44a1bc:
    // 0x44a1bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44a1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a1c0:
    // 0x44a1c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a1c4:
    // 0x44a1c4: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44a1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44a1c8:
    // 0x44a1c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44a1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44a1cc:
    // 0x44a1cc: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44a1ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44a1d0:
    // 0x44a1d0: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44a1d4:
    // 0x44a1d4: 0x40f809  jalr        $v0
label_44a1d8:
    if (ctx->pc == 0x44A1D8u) {
        ctx->pc = 0x44A1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A1D4u;
        // 0x44a1d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A1DCu;
        goto label_44a1dc;
    }
    ctx->pc = 0x44A1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44A1DCu);
        ctx->pc = 0x44A1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A1D4u;
        // 0x44a1d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A1D4u, 0x44A1DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A1DCu;
label_44a1dc:
    // 0x44a1dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44a1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a1e0:
    // 0x44a1e0: 0xc0e087e  jal         func_3821F8
label_44a1e4:
    if (ctx->pc == 0x44A1E4u) {
        ctx->pc = 0x44A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A1E0u;
        // 0x44a1e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A1E8u;
        goto label_44a1e8;
    }
    ctx->pc = 0x44A1E0u;
    SET_GPR_U32(ctx, 31, 0x44A1E8u);
    ctx->pc = 0x44A1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A1E0u;
    // 0x44a1e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44A1E0u, 0x44A1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A1E8u;
label_44a1e8:
    // 0x44a1e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44a1e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a1ec:
    // 0x44a1ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a1f0:
    // 0x44a1f0: 0x8ca51ccc  lw          $a1, 0x1CCC($a1)
    ctx->pc = 0x44a1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7372)));
label_44a1f4:
    // 0x44a1f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a1f8:
    // 0x44a1f8: 0xc0e07b2  jal         func_381EC8
label_44a1fc:
    if (ctx->pc == 0x44A1FCu) {
        ctx->pc = 0x44A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A1F8u;
        // 0x44a1fc: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A200u;
        goto label_44a200;
    }
    ctx->pc = 0x44A1F8u;
    SET_GPR_U32(ctx, 31, 0x44A200u);
    ctx->pc = 0x44A1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A1F8u;
    // 0x44a1fc: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A1F8u, 0x44A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A200u;
label_44a200:
    // 0x44a200: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a204:
    // 0x44a204: 0x8ca51cd4  lw          $a1, 0x1CD4($a1)
    ctx->pc = 0x44a204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7380)));
label_44a208:
    // 0x44a208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a20c:
    // 0x44a20c: 0xc0e07b2  jal         func_381EC8
label_44a210:
    if (ctx->pc == 0x44A210u) {
        ctx->pc = 0x44A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A20Cu;
        // 0x44a210: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A214u;
        goto label_44a214;
    }
    ctx->pc = 0x44A20Cu;
    SET_GPR_U32(ctx, 31, 0x44A214u);
    ctx->pc = 0x44A210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A20Cu;
    // 0x44a210: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A20Cu, 0x44A214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A214u;
label_44a214:
    // 0x44a214: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a218:
    // 0x44a218: 0x8ca51cd8  lw          $a1, 0x1CD8($a1)
    ctx->pc = 0x44a218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7384)));
label_44a21c:
    // 0x44a21c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a220:
    // 0x44a220: 0xc0e07b2  jal         func_381EC8
label_44a224:
    if (ctx->pc == 0x44A224u) {
        ctx->pc = 0x44A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A220u;
        // 0x44a224: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A228u;
        goto label_44a228;
    }
    ctx->pc = 0x44A220u;
    SET_GPR_U32(ctx, 31, 0x44A228u);
    ctx->pc = 0x44A224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A220u;
    // 0x44a224: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A220u, 0x44A228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A228u;
label_44a228:
    // 0x44a228: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a22c:
    // 0x44a22c: 0x8ca51cdc  lw          $a1, 0x1CDC($a1)
    ctx->pc = 0x44a22cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7388)));
label_44a230:
    // 0x44a230: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a234:
    // 0x44a234: 0xc0e07b2  jal         func_381EC8
label_44a238:
    if (ctx->pc == 0x44A238u) {
        ctx->pc = 0x44A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A234u;
        // 0x44a238: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A23Cu;
        goto label_44a23c;
    }
    ctx->pc = 0x44A234u;
    SET_GPR_U32(ctx, 31, 0x44A23Cu);
    ctx->pc = 0x44A238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A234u;
    // 0x44a238: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A234u, 0x44A23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A23Cu;
label_44a23c:
    // 0x44a23c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44a23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44a240:
    // 0x44a240: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a244:
    // 0x44a244: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44a244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44a248:
    // 0x44a248: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44a248u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44a24c:
    // 0x44a24c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44a250:
    // 0x44a250: 0x40f809  jalr        $v0
label_44a254:
    if (ctx->pc == 0x44A254u) {
        ctx->pc = 0x44A254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A250u;
        // 0x44a254: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A258u;
        goto label_44a258;
    }
    ctx->pc = 0x44A250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44A258u);
        ctx->pc = 0x44A254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A250u;
        // 0x44a254: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A250u, 0x44A258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A258u;
label_44a258:
    // 0x44a258: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44a258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a25c:
    // 0x44a25c: 0xc0e087e  jal         func_3821F8
label_44a260:
    if (ctx->pc == 0x44A260u) {
        ctx->pc = 0x44A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A25Cu;
        // 0x44a260: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A264u;
        goto label_44a264;
    }
    ctx->pc = 0x44A25Cu;
    SET_GPR_U32(ctx, 31, 0x44A264u);
    ctx->pc = 0x44A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A25Cu;
    // 0x44a260: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44A25Cu, 0x44A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A264u;
label_44a264:
    // 0x44a264: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44a264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a268:
    // 0x44a268: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a26c:
    // 0x44a26c: 0x8ca51ce8  lw          $a1, 0x1CE8($a1)
    ctx->pc = 0x44a26cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7400)));
label_44a270:
    // 0x44a270: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a274:
    // 0x44a274: 0xc0e07b2  jal         func_381EC8
label_44a278:
    if (ctx->pc == 0x44A278u) {
        ctx->pc = 0x44A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A274u;
        // 0x44a278: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A27Cu;
        goto label_44a27c;
    }
    ctx->pc = 0x44A274u;
    SET_GPR_U32(ctx, 31, 0x44A27Cu);
    ctx->pc = 0x44A278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A274u;
    // 0x44a278: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A274u, 0x44A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A27Cu;
label_44a27c:
    // 0x44a27c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a27cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a280:
    // 0x44a280: 0x8ca51ce4  lw          $a1, 0x1CE4($a1)
    ctx->pc = 0x44a280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7396)));
label_44a284:
    // 0x44a284: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a288:
    // 0x44a288: 0xc0e07b2  jal         func_381EC8
label_44a28c:
    if (ctx->pc == 0x44A28Cu) {
        ctx->pc = 0x44A28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A288u;
        // 0x44a28c: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A290u;
        goto label_44a290;
    }
    ctx->pc = 0x44A288u;
    SET_GPR_U32(ctx, 31, 0x44A290u);
    ctx->pc = 0x44A28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A288u;
    // 0x44a28c: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A288u, 0x44A290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A290u;
label_44a290:
    // 0x44a290: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a294:
    // 0x44a294: 0x8ca51ce0  lw          $a1, 0x1CE0($a1)
    ctx->pc = 0x44a294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7392)));
label_44a298:
    // 0x44a298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a29c:
    // 0x44a29c: 0xc0e07b2  jal         func_381EC8
label_44a2a0:
    if (ctx->pc == 0x44A2A0u) {
        ctx->pc = 0x44A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A29Cu;
        // 0x44a2a0: 0x24061b58  addiu       $a2, $zero, 0x1B58 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A2A4u;
        goto label_44a2a4;
    }
    ctx->pc = 0x44A29Cu;
    SET_GPR_U32(ctx, 31, 0x44A2A4u);
    ctx->pc = 0x44A2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A29Cu;
    // 0x44a2a0: 0x24061b58  addiu       $a2, $zero, 0x1B58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A29Cu, 0x44A2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A2A4u;
label_44a2a4:
    // 0x44a2a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a2a8:
    // 0x44a2a8: 0x8ca51cec  lw          $a1, 0x1CEC($a1)
    ctx->pc = 0x44a2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7404)));
label_44a2ac:
    // 0x44a2ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a2b0:
    // 0x44a2b0: 0xc0e07b2  jal         func_381EC8
label_44a2b4:
    if (ctx->pc == 0x44A2B4u) {
        ctx->pc = 0x44A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A2B0u;
        // 0x44a2b4: 0x24061d4c  addiu       $a2, $zero, 0x1D4C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7500));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A2B8u;
        goto label_44a2b8;
    }
    ctx->pc = 0x44A2B0u;
    SET_GPR_U32(ctx, 31, 0x44A2B8u);
    ctx->pc = 0x44A2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A2B0u;
    // 0x44a2b4: 0x24061d4c  addiu       $a2, $zero, 0x1D4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A2B0u, 0x44A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A2B8u;
label_44a2b8:
    // 0x44a2b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a2bc:
    // 0x44a2bc: 0x8ca51cf0  lw          $a1, 0x1CF0($a1)
    ctx->pc = 0x44a2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7408)));
label_44a2c0:
    // 0x44a2c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a2c4:
    // 0x44a2c4: 0xc0e07b2  jal         func_381EC8
label_44a2c8:
    if (ctx->pc == 0x44A2C8u) {
        ctx->pc = 0x44A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A2C4u;
        // 0x44a2c8: 0x24061f40  addiu       $a2, $zero, 0x1F40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A2CCu;
        goto label_44a2cc;
    }
    ctx->pc = 0x44A2C4u;
    SET_GPR_U32(ctx, 31, 0x44A2CCu);
    ctx->pc = 0x44A2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A2C4u;
    // 0x44a2c8: 0x24061f40  addiu       $a2, $zero, 0x1F40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A2C4u, 0x44A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A2CCu;
label_44a2cc:
    // 0x44a2cc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44a2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44a2d0:
    // 0x44a2d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a2d4:
    // 0x44a2d4: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44a2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44a2d8:
    // 0x44a2d8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44a2d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44a2dc:
    // 0x44a2dc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44a2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44a2e0:
    // 0x44a2e0: 0x40f809  jalr        $v0
label_44a2e4:
    if (ctx->pc == 0x44A2E4u) {
        ctx->pc = 0x44A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A2E0u;
        // 0x44a2e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A2E8u;
        goto label_44a2e8;
    }
    ctx->pc = 0x44A2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44A2E8u);
        ctx->pc = 0x44A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A2E0u;
        // 0x44a2e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A2E0u, 0x44A2E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A2E8u;
label_44a2e8:
    // 0x44a2e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44a2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a2ec:
    // 0x44a2ec: 0xc0e087e  jal         func_3821F8
label_44a2f0:
    if (ctx->pc == 0x44A2F0u) {
        ctx->pc = 0x44A2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A2ECu;
        // 0x44a2f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A2F4u;
        goto label_44a2f4;
    }
    ctx->pc = 0x44A2ECu;
    SET_GPR_U32(ctx, 31, 0x44A2F4u);
    ctx->pc = 0x44A2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A2ECu;
    // 0x44a2f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44A2ECu, 0x44A2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A2F4u;
label_44a2f4:
    // 0x44a2f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44a2f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a2f8:
    // 0x44a2f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a2fc:
    // 0x44a2fc: 0x8ca51d00  lw          $a1, 0x1D00($a1)
    ctx->pc = 0x44a2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7424)));
label_44a300:
    // 0x44a300: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a304:
    // 0x44a304: 0xc0e07b2  jal         func_381EC8
label_44a308:
    if (ctx->pc == 0x44A308u) {
        ctx->pc = 0x44A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A304u;
        // 0x44a308: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A30Cu;
        goto label_44a30c;
    }
    ctx->pc = 0x44A304u;
    SET_GPR_U32(ctx, 31, 0x44A30Cu);
    ctx->pc = 0x44A308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A304u;
    // 0x44a308: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A304u, 0x44A30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A30Cu;
label_44a30c:
    // 0x44a30c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a30cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a310:
    // 0x44a310: 0x8ca51d04  lw          $a1, 0x1D04($a1)
    ctx->pc = 0x44a310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7428)));
label_44a314:
    // 0x44a314: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a318:
    // 0x44a318: 0xc0e07b2  jal         func_381EC8
label_44a31c:
    if (ctx->pc == 0x44A31Cu) {
        ctx->pc = 0x44A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A318u;
        // 0x44a31c: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A320u;
        goto label_44a320;
    }
    ctx->pc = 0x44A318u;
    SET_GPR_U32(ctx, 31, 0x44A320u);
    ctx->pc = 0x44A31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A318u;
    // 0x44a31c: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A318u, 0x44A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A320u;
label_44a320:
    // 0x44a320: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44a320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44a324:
    // 0x44a324: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a324u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a328:
    // 0x44a328: 0x8ca51e8c  lw          $a1, 0x1E8C($a1)
    ctx->pc = 0x44a328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7820)));
label_44a32c:
    // 0x44a32c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44a32cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44a330:
    // 0x44a330: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44a330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44a334:
    // 0x44a334: 0x40f809  jalr        $v0
label_44a338:
    if (ctx->pc == 0x44A338u) {
        ctx->pc = 0x44A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A334u;
        // 0x44a338: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A33Cu;
        goto label_44a33c;
    }
    ctx->pc = 0x44A334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44A33Cu);
        ctx->pc = 0x44A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A334u;
        // 0x44a338: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A334u, 0x44A33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A33Cu;
label_44a33c:
    // 0x44a33c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44a33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a340:
    // 0x44a340: 0xc0e087e  jal         func_3821F8
label_44a344:
    if (ctx->pc == 0x44A344u) {
        ctx->pc = 0x44A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A340u;
        // 0x44a344: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A348u;
        goto label_44a348;
    }
    ctx->pc = 0x44A340u;
    SET_GPR_U32(ctx, 31, 0x44A348u);
    ctx->pc = 0x44A344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A340u;
    // 0x44a344: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44A340u, 0x44A348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A348u;
label_44a348:
    // 0x44a348: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44a348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a34c:
    // 0x44a34c: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44a34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44a350:
    // 0x44a350: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a354:
    // 0x44a354: 0xc0e07b2  jal         func_381EC8
label_44a358:
    if (ctx->pc == 0x44A358u) {
        ctx->pc = 0x44A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A354u;
        // 0x44a358: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A35Cu;
        goto label_44a35c;
    }
    ctx->pc = 0x44A354u;
    SET_GPR_U32(ctx, 31, 0x44A35Cu);
    ctx->pc = 0x44A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A354u;
    // 0x44a358: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A354u, 0x44A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A35Cu;
label_44a35c:
    // 0x44a35c: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44a35cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44a360:
    // 0x44a360: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a364:
    // 0x44a364: 0xc0e07b2  jal         func_381EC8
label_44a368:
    if (ctx->pc == 0x44A368u) {
        ctx->pc = 0x44A368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A364u;
        // 0x44a368: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A36Cu;
        goto label_44a36c;
    }
    ctx->pc = 0x44A364u;
    SET_GPR_U32(ctx, 31, 0x44A36Cu);
    ctx->pc = 0x44A368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A364u;
    // 0x44a368: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A364u, 0x44A36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A36Cu;
label_44a36c:
    // 0x44a36c: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44a36cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44a370:
    // 0x44a370: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a374:
    // 0x44a374: 0xc0e07b2  jal         func_381EC8
label_44a378:
    if (ctx->pc == 0x44A378u) {
        ctx->pc = 0x44A378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A374u;
        // 0x44a378: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A37Cu;
        goto label_44a37c;
    }
    ctx->pc = 0x44A374u;
    SET_GPR_U32(ctx, 31, 0x44A37Cu);
    ctx->pc = 0x44A378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A374u;
    // 0x44a378: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A374u, 0x44A37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A37Cu;
label_44a37c:
    // 0x44a37c: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44a37cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44a380:
    // 0x44a380: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a384:
    // 0x44a384: 0xc0e07b2  jal         func_381EC8
label_44a388:
    if (ctx->pc == 0x44A388u) {
        ctx->pc = 0x44A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A384u;
        // 0x44a388: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A38Cu;
        goto label_44a38c;
    }
    ctx->pc = 0x44A384u;
    SET_GPR_U32(ctx, 31, 0x44A38Cu);
    ctx->pc = 0x44A388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A384u;
    // 0x44a388: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A384u, 0x44A38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A38Cu;
label_44a38c:
    // 0x44a38c: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44a38cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44a390:
    // 0x44a390: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a394:
    // 0x44a394: 0xc0e07b2  jal         func_381EC8
label_44a398:
    if (ctx->pc == 0x44A398u) {
        ctx->pc = 0x44A398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A394u;
        // 0x44a398: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A39Cu;
        goto label_44a39c;
    }
    ctx->pc = 0x44A394u;
    SET_GPR_U32(ctx, 31, 0x44A39Cu);
    ctx->pc = 0x44A398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A394u;
    // 0x44a398: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A394u, 0x44A39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A39Cu;
label_44a39c:
    // 0x44a39c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44a39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44a3a0:
    // 0x44a3a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a3a4:
    // 0x44a3a4: 0x8ca51ea0  lw          $a1, 0x1EA0($a1)
    ctx->pc = 0x44a3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7840)));
label_44a3a8:
    // 0x44a3a8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44a3a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44a3ac:
    // 0x44a3ac: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44a3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44a3b0:
    // 0x44a3b0: 0x40f809  jalr        $v0
label_44a3b4:
    if (ctx->pc == 0x44A3B4u) {
        ctx->pc = 0x44A3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A3B0u;
        // 0x44a3b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A3B8u;
        goto label_44a3b8;
    }
    ctx->pc = 0x44A3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44A3B8u);
        ctx->pc = 0x44A3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A3B0u;
        // 0x44a3b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A3B0u, 0x44A3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A3B8u;
label_44a3b8:
    // 0x44a3b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44a3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a3bc:
    // 0x44a3bc: 0xc0e087e  jal         func_3821F8
label_44a3c0:
    if (ctx->pc == 0x44A3C0u) {
        ctx->pc = 0x44A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A3BCu;
        // 0x44a3c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A3C4u;
        goto label_44a3c4;
    }
    ctx->pc = 0x44A3BCu;
    SET_GPR_U32(ctx, 31, 0x44A3C4u);
    ctx->pc = 0x44A3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A3BCu;
    // 0x44a3c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44A3BCu, 0x44A3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A3C4u;
label_44a3c4:
    // 0x44a3c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44a3c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a3c8:
    // 0x44a3c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a3cc:
    // 0x44a3cc: 0x8ca51d08  lw          $a1, 0x1D08($a1)
    ctx->pc = 0x44a3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7432)));
label_44a3d0:
    // 0x44a3d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a3d4:
    // 0x44a3d4: 0xc0e07b2  jal         func_381EC8
label_44a3d8:
    if (ctx->pc == 0x44A3D8u) {
        ctx->pc = 0x44A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A3D4u;
        // 0x44a3d8: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A3DCu;
        goto label_44a3dc;
    }
    ctx->pc = 0x44A3D4u;
    SET_GPR_U32(ctx, 31, 0x44A3DCu);
    ctx->pc = 0x44A3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A3D4u;
    // 0x44a3d8: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A3D4u, 0x44A3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A3DCu;
label_44a3dc:
    // 0x44a3dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a3e0:
    // 0x44a3e0: 0x8ca51d0c  lw          $a1, 0x1D0C($a1)
    ctx->pc = 0x44a3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7436)));
label_44a3e4:
    // 0x44a3e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a3e8:
    // 0x44a3e8: 0xc0e07b2  jal         func_381EC8
label_44a3ec:
    if (ctx->pc == 0x44A3ECu) {
        ctx->pc = 0x44A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A3E8u;
        // 0x44a3ec: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A3F0u;
        goto label_44a3f0;
    }
    ctx->pc = 0x44A3E8u;
    SET_GPR_U32(ctx, 31, 0x44A3F0u);
    ctx->pc = 0x44A3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A3E8u;
    // 0x44a3ec: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A3E8u, 0x44A3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A3F0u;
label_44a3f0:
    // 0x44a3f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a3f4:
    // 0x44a3f4: 0x8ca51d10  lw          $a1, 0x1D10($a1)
    ctx->pc = 0x44a3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7440)));
label_44a3f8:
    // 0x44a3f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a3fc:
    // 0x44a3fc: 0xc0e07b2  jal         func_381EC8
label_44a400:
    if (ctx->pc == 0x44A400u) {
        ctx->pc = 0x44A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A3FCu;
        // 0x44a400: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A404u;
        goto label_44a404;
    }
    ctx->pc = 0x44A3FCu;
    SET_GPR_U32(ctx, 31, 0x44A404u);
    ctx->pc = 0x44A400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A3FCu;
    // 0x44a400: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A3FCu, 0x44A404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A404u;
label_44a404:
    // 0x44a404: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a408:
    // 0x44a408: 0x8ca51d14  lw          $a1, 0x1D14($a1)
    ctx->pc = 0x44a408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7444)));
label_44a40c:
    // 0x44a40c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a410:
    // 0x44a410: 0xc0e07b2  jal         func_381EC8
label_44a414:
    if (ctx->pc == 0x44A414u) {
        ctx->pc = 0x44A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A410u;
        // 0x44a414: 0x24060dac  addiu       $a2, $zero, 0xDAC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3500));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A418u;
        goto label_44a418;
    }
    ctx->pc = 0x44A410u;
    SET_GPR_U32(ctx, 31, 0x44A418u);
    ctx->pc = 0x44A414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A410u;
    // 0x44a414: 0x24060dac  addiu       $a2, $zero, 0xDAC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A410u, 0x44A418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A418u;
label_44a418:
    // 0x44a418: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a41c:
    // 0x44a41c: 0x8ca51d18  lw          $a1, 0x1D18($a1)
    ctx->pc = 0x44a41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7448)));
label_44a420:
    // 0x44a420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a424:
    // 0x44a424: 0xc0e07b2  jal         func_381EC8
label_44a428:
    if (ctx->pc == 0x44A428u) {
        ctx->pc = 0x44A428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A424u;
        // 0x44a428: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A42Cu;
        goto label_44a42c;
    }
    ctx->pc = 0x44A424u;
    SET_GPR_U32(ctx, 31, 0x44A42Cu);
    ctx->pc = 0x44A428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A424u;
    // 0x44a428: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A424u, 0x44A42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A42Cu;
label_44a42c:
    // 0x44a42c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a42cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a430:
    // 0x44a430: 0x8ca51d1c  lw          $a1, 0x1D1C($a1)
    ctx->pc = 0x44a430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7452)));
label_44a434:
    // 0x44a434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a438:
    // 0x44a438: 0xc0e07b2  jal         func_381EC8
label_44a43c:
    if (ctx->pc == 0x44A43Cu) {
        ctx->pc = 0x44A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A438u;
        // 0x44a43c: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A440u;
        goto label_44a440;
    }
    ctx->pc = 0x44A438u;
    SET_GPR_U32(ctx, 31, 0x44A440u);
    ctx->pc = 0x44A43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A438u;
    // 0x44a43c: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A438u, 0x44A440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A440u;
label_44a440:
    // 0x44a440: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44a440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44a444:
    // 0x44a444: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a448:
    // 0x44a448: 0x8ca51ea0  lw          $a1, 0x1EA0($a1)
    ctx->pc = 0x44a448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7840)));
label_44a44c:
    // 0x44a44c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44a44cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44a450:
    // 0x44a450: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44a450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44a454:
    // 0x44a454: 0x40f809  jalr        $v0
label_44a458:
    if (ctx->pc == 0x44A458u) {
        ctx->pc = 0x44A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A454u;
        // 0x44a458: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A45Cu;
        goto label_44a45c;
    }
    ctx->pc = 0x44A454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44A45Cu);
        ctx->pc = 0x44A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A454u;
        // 0x44a458: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A454u, 0x44A45Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A45Cu;
label_44a45c:
    // 0x44a45c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44a45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a460:
    // 0x44a460: 0xc0e087e  jal         func_3821F8
label_44a464:
    if (ctx->pc == 0x44A464u) {
        ctx->pc = 0x44A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A460u;
        // 0x44a464: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A468u;
        goto label_44a468;
    }
    ctx->pc = 0x44A460u;
    SET_GPR_U32(ctx, 31, 0x44A468u);
    ctx->pc = 0x44A464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A460u;
    // 0x44a464: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44A460u, 0x44A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A468u;
label_44a468:
    // 0x44a468: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44a468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a46c:
    // 0x44a46c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a46cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a470:
    // 0x44a470: 0x8ca51d20  lw          $a1, 0x1D20($a1)
    ctx->pc = 0x44a470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7456)));
label_44a474:
    // 0x44a474: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a478:
    // 0x44a478: 0xc0e07b2  jal         func_381EC8
label_44a47c:
    if (ctx->pc == 0x44A47Cu) {
        ctx->pc = 0x44A47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A478u;
        // 0x44a47c: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A480u;
        goto label_44a480;
    }
    ctx->pc = 0x44A478u;
    SET_GPR_U32(ctx, 31, 0x44A480u);
    ctx->pc = 0x44A47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A478u;
    // 0x44a47c: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A478u, 0x44A480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A480u;
label_44a480:
    // 0x44a480: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a484:
    // 0x44a484: 0x8ca51d24  lw          $a1, 0x1D24($a1)
    ctx->pc = 0x44a484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7460)));
label_44a488:
    // 0x44a488: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a48c:
    // 0x44a48c: 0xc0e07b2  jal         func_381EC8
label_44a490:
    if (ctx->pc == 0x44A490u) {
        ctx->pc = 0x44A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A48Cu;
        // 0x44a490: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A494u;
        goto label_44a494;
    }
    ctx->pc = 0x44A48Cu;
    SET_GPR_U32(ctx, 31, 0x44A494u);
    ctx->pc = 0x44A490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A48Cu;
    // 0x44a490: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A48Cu, 0x44A494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A494u;
label_44a494:
    // 0x44a494: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44a494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44a498:
    // 0x44a498: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a498u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a49c:
    // 0x44a49c: 0x8ca51ea0  lw          $a1, 0x1EA0($a1)
    ctx->pc = 0x44a49cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7840)));
label_44a4a0:
    // 0x44a4a0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44a4a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44a4a4:
    // 0x44a4a4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44a4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44a4a8:
    // 0x44a4a8: 0x40f809  jalr        $v0
label_44a4ac:
    if (ctx->pc == 0x44A4ACu) {
        ctx->pc = 0x44A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A4A8u;
        // 0x44a4ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A4B0u;
        goto label_44a4b0;
    }
    ctx->pc = 0x44A4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44A4B0u);
        ctx->pc = 0x44A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A4A8u;
        // 0x44a4ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A4A8u, 0x44A4B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A4B0u;
label_44a4b0:
    // 0x44a4b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44a4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a4b4:
    // 0x44a4b4: 0xc0e087e  jal         func_3821F8
label_44a4b8:
    if (ctx->pc == 0x44A4B8u) {
        ctx->pc = 0x44A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A4B4u;
        // 0x44a4b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A4BCu;
        goto label_44a4bc;
    }
    ctx->pc = 0x44A4B4u;
    SET_GPR_U32(ctx, 31, 0x44A4BCu);
    ctx->pc = 0x44A4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A4B4u;
    // 0x44a4b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44A4B4u, 0x44A4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A4BCu;
label_44a4bc:
    // 0x44a4bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44a4bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a4c0:
    // 0x44a4c0: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44a4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44a4c4:
    // 0x44a4c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a4c8:
    // 0x44a4c8: 0xc0e07b2  jal         func_381EC8
label_44a4cc:
    if (ctx->pc == 0x44A4CCu) {
        ctx->pc = 0x44A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A4C8u;
        // 0x44a4cc: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A4D0u;
        goto label_44a4d0;
    }
    ctx->pc = 0x44A4C8u;
    SET_GPR_U32(ctx, 31, 0x44A4D0u);
    ctx->pc = 0x44A4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A4C8u;
    // 0x44a4cc: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A4C8u, 0x44A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A4D0u;
label_44a4d0:
    // 0x44a4d0: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44a4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44a4d4:
    // 0x44a4d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a4d8:
    // 0x44a4d8: 0xc0e07b2  jal         func_381EC8
label_44a4dc:
    if (ctx->pc == 0x44A4DCu) {
        ctx->pc = 0x44A4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A4D8u;
        // 0x44a4dc: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A4E0u;
        goto label_44a4e0;
    }
    ctx->pc = 0x44A4D8u;
    SET_GPR_U32(ctx, 31, 0x44A4E0u);
    ctx->pc = 0x44A4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A4D8u;
    // 0x44a4dc: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A4D8u, 0x44A4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A4E0u;
label_44a4e0:
    // 0x44a4e0: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44a4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44a4e4:
    // 0x44a4e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a4e8:
    // 0x44a4e8: 0xc0e07b2  jal         func_381EC8
label_44a4ec:
    if (ctx->pc == 0x44A4ECu) {
        ctx->pc = 0x44A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A4E8u;
        // 0x44a4ec: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A4F0u;
        goto label_44a4f0;
    }
    ctx->pc = 0x44A4E8u;
    SET_GPR_U32(ctx, 31, 0x44A4F0u);
    ctx->pc = 0x44A4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A4E8u;
    // 0x44a4ec: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A4E8u, 0x44A4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A4F0u;
label_44a4f0:
    // 0x44a4f0: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44a4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44a4f4:
    // 0x44a4f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a4f8:
    // 0x44a4f8: 0xc0e07b2  jal         func_381EC8
label_44a4fc:
    if (ctx->pc == 0x44A4FCu) {
        ctx->pc = 0x44A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A4F8u;
        // 0x44a4fc: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A500u;
        goto label_44a500;
    }
    ctx->pc = 0x44A4F8u;
    SET_GPR_U32(ctx, 31, 0x44A500u);
    ctx->pc = 0x44A4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A4F8u;
    // 0x44a4fc: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A4F8u, 0x44A500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A500u;
label_44a500:
    // 0x44a500: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44a500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44a504:
    // 0x44a504: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a508:
    // 0x44a508: 0xc0e07b2  jal         func_381EC8
label_44a50c:
    if (ctx->pc == 0x44A50Cu) {
        ctx->pc = 0x44A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A508u;
        // 0x44a50c: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A510u;
        goto label_44a510;
    }
    ctx->pc = 0x44A508u;
    SET_GPR_U32(ctx, 31, 0x44A510u);
    ctx->pc = 0x44A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A508u;
    // 0x44a50c: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A508u, 0x44A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A510u;
label_44a510:
    // 0x44a510: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44a510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44a514:
    // 0x44a514: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a518:
    // 0x44a518: 0x8ca51eb0  lw          $a1, 0x1EB0($a1)
    ctx->pc = 0x44a518u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7856)));
label_44a51c:
    // 0x44a51c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44a51cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44a520:
    // 0x44a520: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44a520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44a524:
    // 0x44a524: 0x40f809  jalr        $v0
label_44a528:
    if (ctx->pc == 0x44A528u) {
        ctx->pc = 0x44A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A524u;
        // 0x44a528: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A52Cu;
        goto label_44a52c;
    }
    ctx->pc = 0x44A524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44A52Cu);
        ctx->pc = 0x44A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A524u;
        // 0x44a528: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A524u, 0x44A52Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A52Cu;
label_44a52c:
    // 0x44a52c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44a52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a530:
    // 0x44a530: 0xc0e087e  jal         func_3821F8
label_44a534:
    if (ctx->pc == 0x44A534u) {
        ctx->pc = 0x44A534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A530u;
        // 0x44a534: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A538u;
        goto label_44a538;
    }
    ctx->pc = 0x44A530u;
    SET_GPR_U32(ctx, 31, 0x44A538u);
    ctx->pc = 0x44A534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A530u;
    // 0x44a534: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44A530u, 0x44A538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A538u;
label_44a538:
    // 0x44a538: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44a538u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a53c:
    // 0x44a53c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a53cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a540:
    // 0x44a540: 0x8ca51cd0  lw          $a1, 0x1CD0($a1)
    ctx->pc = 0x44a540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7376)));
label_44a544:
    // 0x44a544: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a548:
    // 0x44a548: 0xc0e07b2  jal         func_381EC8
label_44a54c:
    if (ctx->pc == 0x44A54Cu) {
        ctx->pc = 0x44A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A548u;
        // 0x44a54c: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A550u;
        goto label_44a550;
    }
    ctx->pc = 0x44A548u;
    SET_GPR_U32(ctx, 31, 0x44A550u);
    ctx->pc = 0x44A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A548u;
    // 0x44a54c: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A548u, 0x44A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A550u;
label_44a550:
    // 0x44a550: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a554:
    // 0x44a554: 0x8ca51cd8  lw          $a1, 0x1CD8($a1)
    ctx->pc = 0x44a554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7384)));
label_44a558:
    // 0x44a558: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a55c:
    // 0x44a55c: 0xc0e07b2  jal         func_381EC8
label_44a560:
    if (ctx->pc == 0x44A560u) {
        ctx->pc = 0x44A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A55Cu;
        // 0x44a560: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A564u;
        goto label_44a564;
    }
    ctx->pc = 0x44A55Cu;
    SET_GPR_U32(ctx, 31, 0x44A564u);
    ctx->pc = 0x44A560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A55Cu;
    // 0x44a560: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A55Cu, 0x44A564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A564u;
label_44a564:
    // 0x44a564: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a568:
    // 0x44a568: 0x8ca51cdc  lw          $a1, 0x1CDC($a1)
    ctx->pc = 0x44a568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7388)));
label_44a56c:
    // 0x44a56c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a570:
    // 0x44a570: 0xc0e07b2  jal         func_381EC8
label_44a574:
    if (ctx->pc == 0x44A574u) {
        ctx->pc = 0x44A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A570u;
        // 0x44a574: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A578u;
        goto label_44a578;
    }
    ctx->pc = 0x44A570u;
    SET_GPR_U32(ctx, 31, 0x44A578u);
    ctx->pc = 0x44A574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A570u;
    // 0x44a574: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A570u, 0x44A578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A578u;
label_44a578:
    // 0x44a578: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a57c:
    // 0x44a57c: 0x8ca51ce4  lw          $a1, 0x1CE4($a1)
    ctx->pc = 0x44a57cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7396)));
label_44a580:
    // 0x44a580: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a584:
    // 0x44a584: 0xc0e07b2  jal         func_381EC8
label_44a588:
    if (ctx->pc == 0x44A588u) {
        ctx->pc = 0x44A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A584u;
        // 0x44a588: 0x24061194  addiu       $a2, $zero, 0x1194 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4500));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A58Cu;
        goto label_44a58c;
    }
    ctx->pc = 0x44A584u;
    SET_GPR_U32(ctx, 31, 0x44A58Cu);
    ctx->pc = 0x44A588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A584u;
    // 0x44a588: 0x24061194  addiu       $a2, $zero, 0x1194 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A584u, 0x44A58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A58Cu;
label_44a58c:
    // 0x44a58c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a58cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a590:
    // 0x44a590: 0x8ca51ce8  lw          $a1, 0x1CE8($a1)
    ctx->pc = 0x44a590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7400)));
label_44a594:
    // 0x44a594: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a598:
    // 0x44a598: 0xc0e07b2  jal         func_381EC8
label_44a59c:
    if (ctx->pc == 0x44A59Cu) {
        ctx->pc = 0x44A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A598u;
        // 0x44a59c: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A5A0u;
        goto label_44a5a0;
    }
    ctx->pc = 0x44A598u;
    SET_GPR_U32(ctx, 31, 0x44A5A0u);
    ctx->pc = 0x44A59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A598u;
    // 0x44a59c: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A598u, 0x44A5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A5A0u;
label_44a5a0:
    // 0x44a5a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a5a4:
    // 0x44a5a4: 0x8ca51cec  lw          $a1, 0x1CEC($a1)
    ctx->pc = 0x44a5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7404)));
label_44a5a8:
    // 0x44a5a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a5ac:
    // 0x44a5ac: 0xc0e07b2  jal         func_381EC8
label_44a5b0:
    if (ctx->pc == 0x44A5B0u) {
        ctx->pc = 0x44A5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A5ACu;
        // 0x44a5b0: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A5B4u;
        goto label_44a5b4;
    }
    ctx->pc = 0x44A5ACu;
    SET_GPR_U32(ctx, 31, 0x44A5B4u);
    ctx->pc = 0x44A5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A5ACu;
    // 0x44a5b0: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A5ACu, 0x44A5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A5B4u;
label_44a5b4:
    // 0x44a5b4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44a5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44a5b8:
    // 0x44a5b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a5bc:
    // 0x44a5bc: 0x8ca51eb0  lw          $a1, 0x1EB0($a1)
    ctx->pc = 0x44a5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7856)));
label_44a5c0:
    // 0x44a5c0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44a5c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44a5c4:
    // 0x44a5c4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44a5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44a5c8:
    // 0x44a5c8: 0x40f809  jalr        $v0
label_44a5cc:
    if (ctx->pc == 0x44A5CCu) {
        ctx->pc = 0x44A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A5C8u;
        // 0x44a5cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A5D0u;
        goto label_44a5d0;
    }
    ctx->pc = 0x44A5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44A5D0u);
        ctx->pc = 0x44A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A5C8u;
        // 0x44a5cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A5C8u, 0x44A5D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A5D0u;
label_44a5d0:
    // 0x44a5d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44a5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a5d4:
    // 0x44a5d4: 0xc0e087e  jal         func_3821F8
label_44a5d8:
    if (ctx->pc == 0x44A5D8u) {
        ctx->pc = 0x44A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A5D4u;
        // 0x44a5d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A5DCu;
        goto label_44a5dc;
    }
    ctx->pc = 0x44A5D4u;
    SET_GPR_U32(ctx, 31, 0x44A5DCu);
    ctx->pc = 0x44A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A5D4u;
    // 0x44a5d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44A5D4u, 0x44A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A5DCu;
label_44a5dc:
    // 0x44a5dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44a5dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a5e0:
    // 0x44a5e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a5e4:
    // 0x44a5e4: 0x8ca51d00  lw          $a1, 0x1D00($a1)
    ctx->pc = 0x44a5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7424)));
label_44a5e8:
    // 0x44a5e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a5ec:
    // 0x44a5ec: 0xc0e07b2  jal         func_381EC8
label_44a5f0:
    if (ctx->pc == 0x44A5F0u) {
        ctx->pc = 0x44A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A5ECu;
        // 0x44a5f0: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A5F4u;
        goto label_44a5f4;
    }
    ctx->pc = 0x44A5ECu;
    SET_GPR_U32(ctx, 31, 0x44A5F4u);
    ctx->pc = 0x44A5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A5ECu;
    // 0x44a5f0: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A5ECu, 0x44A5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A5F4u;
label_44a5f4:
    // 0x44a5f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a5f8:
    // 0x44a5f8: 0x8ca51d28  lw          $a1, 0x1D28($a1)
    ctx->pc = 0x44a5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7464)));
label_44a5fc:
    // 0x44a5fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a600:
    // 0x44a600: 0xc0e07b2  jal         func_381EC8
label_44a604:
    if (ctx->pc == 0x44A604u) {
        ctx->pc = 0x44A604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A600u;
        // 0x44a604: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A608u;
        goto label_44a608;
    }
    ctx->pc = 0x44A600u;
    SET_GPR_U32(ctx, 31, 0x44A608u);
    ctx->pc = 0x44A604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A600u;
    // 0x44a604: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A600u, 0x44A608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A608u;
label_44a608:
    // 0x44a608: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44a608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44a60c:
    // 0x44a60c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44a60cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44a610:
    // 0x44a610: 0x8ca51eb0  lw          $a1, 0x1EB0($a1)
    ctx->pc = 0x44a610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7856)));
label_44a614:
    // 0x44a614: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44a614u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_44a618:
    // 0x44a618: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x44a618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44a61c:
    // 0x44a61c: 0x40f809  jalr        $v0
label_44a620:
    if (ctx->pc == 0x44A620u) {
        ctx->pc = 0x44A620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A61Cu;
        // 0x44a620: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A624u;
        goto label_44a624;
    }
    ctx->pc = 0x44A61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44A624u);
        ctx->pc = 0x44A620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A61Cu;
        // 0x44a620: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A61Cu, 0x44A624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44A624u;
label_44a624:
    // 0x44a624: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44a624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a628:
    // 0x44a628: 0xc0e087e  jal         func_3821F8
label_44a62c:
    if (ctx->pc == 0x44A62Cu) {
        ctx->pc = 0x44A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A628u;
        // 0x44a62c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A630u;
        goto label_44a630;
    }
    ctx->pc = 0x44A628u;
    SET_GPR_U32(ctx, 31, 0x44A630u);
    ctx->pc = 0x44A62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A628u;
    // 0x44a62c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x44A628u, 0x44A630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A630u;
label_44a630:
    // 0x44a630: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44a630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44a634:
    // 0x44a634: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44a634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44a638:
    // 0x44a638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a63c:
    // 0x44a63c: 0xc0e07b2  jal         func_381EC8
label_44a640:
    if (ctx->pc == 0x44A640u) {
        ctx->pc = 0x44A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A63Cu;
        // 0x44a640: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A644u;
        goto label_44a644;
    }
    ctx->pc = 0x44A63Cu;
    SET_GPR_U32(ctx, 31, 0x44A644u);
    ctx->pc = 0x44A640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A63Cu;
    // 0x44a640: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A63Cu, 0x44A644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A644u;
label_44a644:
    // 0x44a644: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44a644u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44a648:
    // 0x44a648: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a64c:
    // 0x44a64c: 0xc0e07b2  jal         func_381EC8
label_44a650:
    if (ctx->pc == 0x44A650u) {
        ctx->pc = 0x44A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A64Cu;
        // 0x44a650: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A654u;
        goto label_44a654;
    }
    ctx->pc = 0x44A64Cu;
    SET_GPR_U32(ctx, 31, 0x44A654u);
    ctx->pc = 0x44A650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A64Cu;
    // 0x44a650: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A64Cu, 0x44A654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A654u;
label_44a654:
    // 0x44a654: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44a654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44a658:
    // 0x44a658: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a65c:
    // 0x44a65c: 0xc0e07b2  jal         func_381EC8
label_44a660:
    if (ctx->pc == 0x44A660u) {
        ctx->pc = 0x44A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A65Cu;
        // 0x44a660: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A664u;
        goto label_44a664;
    }
    ctx->pc = 0x44A65Cu;
    SET_GPR_U32(ctx, 31, 0x44A664u);
    ctx->pc = 0x44A660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A65Cu;
    // 0x44a660: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A65Cu, 0x44A664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A664u;
label_44a664:
    // 0x44a664: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44a664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44a668:
    // 0x44a668: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a66c:
    // 0x44a66c: 0xc0e07b2  jal         func_381EC8
label_44a670:
    if (ctx->pc == 0x44A670u) {
        ctx->pc = 0x44A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A66Cu;
        // 0x44a670: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A674u;
        goto label_44a674;
    }
    ctx->pc = 0x44A66Cu;
    SET_GPR_U32(ctx, 31, 0x44A674u);
    ctx->pc = 0x44A670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A66Cu;
    // 0x44a670: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A66Cu, 0x44A674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A674u;
label_44a674:
    // 0x44a674: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44a674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44a678:
    // 0x44a678: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44a678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a67c:
    // 0x44a67c: 0xc0e07b2  jal         func_381EC8
label_44a680:
    if (ctx->pc == 0x44A680u) {
        ctx->pc = 0x44A680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A67Cu;
        // 0x44a680: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A684u;
        goto label_44a684;
    }
    ctx->pc = 0x44A67Cu;
    SET_GPR_U32(ctx, 31, 0x44A684u);
    ctx->pc = 0x44A680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A67Cu;
    // 0x44a680: 0x24061770  addiu       $a2, $zero, 0x1770 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x44A67Cu, 0x44A684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A684u;
label_44a684:
    // 0x44a684: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44a684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44a688:
    // 0x44a688: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44a688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44a68c:
    // 0x44a68c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44a68cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44a690:
    // 0x44a690: 0x3e00008  jr          $ra
label_44a694:
    if (ctx->pc == 0x44A694u) {
        ctx->pc = 0x44A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A690u;
        // 0x44a694: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A698u;
        goto label_fallthrough_0x44a690;
    }
    ctx->pc = 0x44A690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A690u;
        // 0x44a694: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44A690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44a690:
    ctx->pc = 0x44A698u;
}
