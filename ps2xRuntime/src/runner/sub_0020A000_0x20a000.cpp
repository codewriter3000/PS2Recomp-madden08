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

// Function: sub_0020A000
// Address: 0x20a000 - 0x20a600
void sub_0020A000_0x20a000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A000_0x20a000");
#endif

    switch (ctx->pc) {
        case 0x20a000u: goto label_20a000;
        case 0x20a004u: goto label_20a004;
        case 0x20a008u: goto label_20a008;
        case 0x20a00cu: goto label_20a00c;
        case 0x20a010u: goto label_20a010;
        case 0x20a014u: goto label_20a014;
        case 0x20a018u: goto label_20a018;
        case 0x20a01cu: goto label_20a01c;
        case 0x20a020u: goto label_20a020;
        case 0x20a024u: goto label_20a024;
        case 0x20a028u: goto label_20a028;
        case 0x20a02cu: goto label_20a02c;
        case 0x20a030u: goto label_20a030;
        case 0x20a034u: goto label_20a034;
        case 0x20a038u: goto label_20a038;
        case 0x20a03cu: goto label_20a03c;
        case 0x20a040u: goto label_20a040;
        case 0x20a044u: goto label_20a044;
        case 0x20a048u: goto label_20a048;
        case 0x20a04cu: goto label_20a04c;
        case 0x20a050u: goto label_20a050;
        case 0x20a054u: goto label_20a054;
        case 0x20a058u: goto label_20a058;
        case 0x20a05cu: goto label_20a05c;
        case 0x20a060u: goto label_20a060;
        case 0x20a064u: goto label_20a064;
        case 0x20a068u: goto label_20a068;
        case 0x20a06cu: goto label_20a06c;
        case 0x20a070u: goto label_20a070;
        case 0x20a074u: goto label_20a074;
        case 0x20a078u: goto label_20a078;
        case 0x20a07cu: goto label_20a07c;
        case 0x20a080u: goto label_20a080;
        case 0x20a084u: goto label_20a084;
        case 0x20a088u: goto label_20a088;
        case 0x20a08cu: goto label_20a08c;
        case 0x20a090u: goto label_20a090;
        case 0x20a094u: goto label_20a094;
        case 0x20a098u: goto label_20a098;
        case 0x20a09cu: goto label_20a09c;
        case 0x20a0a0u: goto label_20a0a0;
        case 0x20a0a4u: goto label_20a0a4;
        case 0x20a0a8u: goto label_20a0a8;
        case 0x20a0acu: goto label_20a0ac;
        case 0x20a0b0u: goto label_20a0b0;
        case 0x20a0b4u: goto label_20a0b4;
        case 0x20a0b8u: goto label_20a0b8;
        case 0x20a0bcu: goto label_20a0bc;
        case 0x20a0c0u: goto label_20a0c0;
        case 0x20a0c4u: goto label_20a0c4;
        case 0x20a0c8u: goto label_20a0c8;
        case 0x20a0ccu: goto label_20a0cc;
        case 0x20a0d0u: goto label_20a0d0;
        case 0x20a0d4u: goto label_20a0d4;
        case 0x20a0d8u: goto label_20a0d8;
        case 0x20a0dcu: goto label_20a0dc;
        case 0x20a0e0u: goto label_20a0e0;
        case 0x20a0e4u: goto label_20a0e4;
        case 0x20a0e8u: goto label_20a0e8;
        case 0x20a0ecu: goto label_20a0ec;
        case 0x20a0f0u: goto label_20a0f0;
        case 0x20a0f4u: goto label_20a0f4;
        case 0x20a0f8u: goto label_20a0f8;
        case 0x20a0fcu: goto label_20a0fc;
        case 0x20a100u: goto label_20a100;
        case 0x20a104u: goto label_20a104;
        case 0x20a108u: goto label_20a108;
        case 0x20a10cu: goto label_20a10c;
        case 0x20a110u: goto label_20a110;
        case 0x20a114u: goto label_20a114;
        case 0x20a118u: goto label_20a118;
        case 0x20a11cu: goto label_20a11c;
        case 0x20a120u: goto label_20a120;
        case 0x20a124u: goto label_20a124;
        case 0x20a128u: goto label_20a128;
        case 0x20a12cu: goto label_20a12c;
        case 0x20a130u: goto label_20a130;
        case 0x20a134u: goto label_20a134;
        case 0x20a138u: goto label_20a138;
        case 0x20a13cu: goto label_20a13c;
        case 0x20a140u: goto label_20a140;
        case 0x20a144u: goto label_20a144;
        case 0x20a148u: goto label_20a148;
        case 0x20a14cu: goto label_20a14c;
        case 0x20a150u: goto label_20a150;
        case 0x20a154u: goto label_20a154;
        case 0x20a158u: goto label_20a158;
        case 0x20a15cu: goto label_20a15c;
        case 0x20a160u: goto label_20a160;
        case 0x20a164u: goto label_20a164;
        case 0x20a168u: goto label_20a168;
        case 0x20a16cu: goto label_20a16c;
        case 0x20a170u: goto label_20a170;
        case 0x20a174u: goto label_20a174;
        case 0x20a178u: goto label_20a178;
        case 0x20a17cu: goto label_20a17c;
        case 0x20a180u: goto label_20a180;
        case 0x20a184u: goto label_20a184;
        case 0x20a188u: goto label_20a188;
        case 0x20a18cu: goto label_20a18c;
        case 0x20a190u: goto label_20a190;
        case 0x20a194u: goto label_20a194;
        case 0x20a198u: goto label_20a198;
        case 0x20a19cu: goto label_20a19c;
        case 0x20a1a0u: goto label_20a1a0;
        case 0x20a1a4u: goto label_20a1a4;
        case 0x20a1a8u: goto label_20a1a8;
        case 0x20a1acu: goto label_20a1ac;
        case 0x20a1b0u: goto label_20a1b0;
        case 0x20a1b4u: goto label_20a1b4;
        case 0x20a1b8u: goto label_20a1b8;
        case 0x20a1bcu: goto label_20a1bc;
        case 0x20a1c0u: goto label_20a1c0;
        case 0x20a1c4u: goto label_20a1c4;
        case 0x20a1c8u: goto label_20a1c8;
        case 0x20a1ccu: goto label_20a1cc;
        case 0x20a1d0u: goto label_20a1d0;
        case 0x20a1d4u: goto label_20a1d4;
        case 0x20a1d8u: goto label_20a1d8;
        case 0x20a1dcu: goto label_20a1dc;
        case 0x20a1e0u: goto label_20a1e0;
        case 0x20a1e4u: goto label_20a1e4;
        case 0x20a1e8u: goto label_20a1e8;
        case 0x20a1ecu: goto label_20a1ec;
        case 0x20a1f0u: goto label_20a1f0;
        case 0x20a1f4u: goto label_20a1f4;
        case 0x20a1f8u: goto label_20a1f8;
        case 0x20a1fcu: goto label_20a1fc;
        case 0x20a200u: goto label_20a200;
        case 0x20a204u: goto label_20a204;
        case 0x20a208u: goto label_20a208;
        case 0x20a20cu: goto label_20a20c;
        case 0x20a210u: goto label_20a210;
        case 0x20a214u: goto label_20a214;
        case 0x20a218u: goto label_20a218;
        case 0x20a21cu: goto label_20a21c;
        case 0x20a220u: goto label_20a220;
        case 0x20a224u: goto label_20a224;
        case 0x20a228u: goto label_20a228;
        case 0x20a22cu: goto label_20a22c;
        case 0x20a230u: goto label_20a230;
        case 0x20a234u: goto label_20a234;
        case 0x20a238u: goto label_20a238;
        case 0x20a23cu: goto label_20a23c;
        case 0x20a240u: goto label_20a240;
        case 0x20a244u: goto label_20a244;
        case 0x20a248u: goto label_20a248;
        case 0x20a24cu: goto label_20a24c;
        case 0x20a250u: goto label_20a250;
        case 0x20a254u: goto label_20a254;
        case 0x20a258u: goto label_20a258;
        case 0x20a25cu: goto label_20a25c;
        case 0x20a260u: goto label_20a260;
        case 0x20a264u: goto label_20a264;
        case 0x20a268u: goto label_20a268;
        case 0x20a26cu: goto label_20a26c;
        case 0x20a270u: goto label_20a270;
        case 0x20a274u: goto label_20a274;
        case 0x20a278u: goto label_20a278;
        case 0x20a27cu: goto label_20a27c;
        case 0x20a280u: goto label_20a280;
        case 0x20a284u: goto label_20a284;
        case 0x20a288u: goto label_20a288;
        case 0x20a28cu: goto label_20a28c;
        case 0x20a290u: goto label_20a290;
        case 0x20a294u: goto label_20a294;
        case 0x20a298u: goto label_20a298;
        case 0x20a29cu: goto label_20a29c;
        case 0x20a2a0u: goto label_20a2a0;
        case 0x20a2a4u: goto label_20a2a4;
        case 0x20a2a8u: goto label_20a2a8;
        case 0x20a2acu: goto label_20a2ac;
        case 0x20a2b0u: goto label_20a2b0;
        case 0x20a2b4u: goto label_20a2b4;
        case 0x20a2b8u: goto label_20a2b8;
        case 0x20a2bcu: goto label_20a2bc;
        case 0x20a2c0u: goto label_20a2c0;
        case 0x20a2c4u: goto label_20a2c4;
        case 0x20a2c8u: goto label_20a2c8;
        case 0x20a2ccu: goto label_20a2cc;
        case 0x20a2d0u: goto label_20a2d0;
        case 0x20a2d4u: goto label_20a2d4;
        case 0x20a2d8u: goto label_20a2d8;
        case 0x20a2dcu: goto label_20a2dc;
        case 0x20a2e0u: goto label_20a2e0;
        case 0x20a2e4u: goto label_20a2e4;
        case 0x20a2e8u: goto label_20a2e8;
        case 0x20a2ecu: goto label_20a2ec;
        case 0x20a2f0u: goto label_20a2f0;
        case 0x20a2f4u: goto label_20a2f4;
        case 0x20a2f8u: goto label_20a2f8;
        case 0x20a2fcu: goto label_20a2fc;
        case 0x20a300u: goto label_20a300;
        case 0x20a304u: goto label_20a304;
        case 0x20a308u: goto label_20a308;
        case 0x20a30cu: goto label_20a30c;
        case 0x20a310u: goto label_20a310;
        case 0x20a314u: goto label_20a314;
        case 0x20a318u: goto label_20a318;
        case 0x20a31cu: goto label_20a31c;
        case 0x20a320u: goto label_20a320;
        case 0x20a324u: goto label_20a324;
        case 0x20a328u: goto label_20a328;
        case 0x20a32cu: goto label_20a32c;
        case 0x20a330u: goto label_20a330;
        case 0x20a334u: goto label_20a334;
        case 0x20a338u: goto label_20a338;
        case 0x20a33cu: goto label_20a33c;
        case 0x20a340u: goto label_20a340;
        case 0x20a344u: goto label_20a344;
        case 0x20a348u: goto label_20a348;
        case 0x20a34cu: goto label_20a34c;
        case 0x20a350u: goto label_20a350;
        case 0x20a354u: goto label_20a354;
        case 0x20a358u: goto label_20a358;
        case 0x20a35cu: goto label_20a35c;
        case 0x20a360u: goto label_20a360;
        case 0x20a364u: goto label_20a364;
        case 0x20a368u: goto label_20a368;
        case 0x20a36cu: goto label_20a36c;
        case 0x20a370u: goto label_20a370;
        case 0x20a374u: goto label_20a374;
        case 0x20a378u: goto label_20a378;
        case 0x20a37cu: goto label_20a37c;
        case 0x20a380u: goto label_20a380;
        case 0x20a384u: goto label_20a384;
        case 0x20a388u: goto label_20a388;
        case 0x20a38cu: goto label_20a38c;
        case 0x20a390u: goto label_20a390;
        case 0x20a394u: goto label_20a394;
        case 0x20a398u: goto label_20a398;
        case 0x20a39cu: goto label_20a39c;
        case 0x20a3a0u: goto label_20a3a0;
        case 0x20a3a4u: goto label_20a3a4;
        case 0x20a3a8u: goto label_20a3a8;
        case 0x20a3acu: goto label_20a3ac;
        case 0x20a3b0u: goto label_20a3b0;
        case 0x20a3b4u: goto label_20a3b4;
        case 0x20a3b8u: goto label_20a3b8;
        case 0x20a3bcu: goto label_20a3bc;
        case 0x20a3c0u: goto label_20a3c0;
        case 0x20a3c4u: goto label_20a3c4;
        case 0x20a3c8u: goto label_20a3c8;
        case 0x20a3ccu: goto label_20a3cc;
        case 0x20a3d0u: goto label_20a3d0;
        case 0x20a3d4u: goto label_20a3d4;
        case 0x20a3d8u: goto label_20a3d8;
        case 0x20a3dcu: goto label_20a3dc;
        case 0x20a3e0u: goto label_20a3e0;
        case 0x20a3e4u: goto label_20a3e4;
        case 0x20a3e8u: goto label_20a3e8;
        case 0x20a3ecu: goto label_20a3ec;
        case 0x20a3f0u: goto label_20a3f0;
        case 0x20a3f4u: goto label_20a3f4;
        case 0x20a3f8u: goto label_20a3f8;
        case 0x20a3fcu: goto label_20a3fc;
        case 0x20a400u: goto label_20a400;
        case 0x20a404u: goto label_20a404;
        case 0x20a408u: goto label_20a408;
        case 0x20a40cu: goto label_20a40c;
        case 0x20a410u: goto label_20a410;
        case 0x20a414u: goto label_20a414;
        case 0x20a418u: goto label_20a418;
        case 0x20a41cu: goto label_20a41c;
        case 0x20a420u: goto label_20a420;
        case 0x20a424u: goto label_20a424;
        case 0x20a428u: goto label_20a428;
        case 0x20a42cu: goto label_20a42c;
        case 0x20a430u: goto label_20a430;
        case 0x20a434u: goto label_20a434;
        case 0x20a438u: goto label_20a438;
        case 0x20a43cu: goto label_20a43c;
        case 0x20a440u: goto label_20a440;
        case 0x20a444u: goto label_20a444;
        case 0x20a448u: goto label_20a448;
        case 0x20a44cu: goto label_20a44c;
        case 0x20a450u: goto label_20a450;
        case 0x20a454u: goto label_20a454;
        case 0x20a458u: goto label_20a458;
        case 0x20a45cu: goto label_20a45c;
        case 0x20a460u: goto label_20a460;
        case 0x20a464u: goto label_20a464;
        case 0x20a468u: goto label_20a468;
        case 0x20a46cu: goto label_20a46c;
        case 0x20a470u: goto label_20a470;
        case 0x20a474u: goto label_20a474;
        case 0x20a478u: goto label_20a478;
        case 0x20a47cu: goto label_20a47c;
        case 0x20a480u: goto label_20a480;
        case 0x20a484u: goto label_20a484;
        case 0x20a488u: goto label_20a488;
        case 0x20a48cu: goto label_20a48c;
        case 0x20a490u: goto label_20a490;
        case 0x20a494u: goto label_20a494;
        case 0x20a498u: goto label_20a498;
        case 0x20a49cu: goto label_20a49c;
        case 0x20a4a0u: goto label_20a4a0;
        case 0x20a4a4u: goto label_20a4a4;
        case 0x20a4a8u: goto label_20a4a8;
        case 0x20a4acu: goto label_20a4ac;
        case 0x20a4b0u: goto label_20a4b0;
        case 0x20a4b4u: goto label_20a4b4;
        case 0x20a4b8u: goto label_20a4b8;
        case 0x20a4bcu: goto label_20a4bc;
        case 0x20a4c0u: goto label_20a4c0;
        case 0x20a4c4u: goto label_20a4c4;
        case 0x20a4c8u: goto label_20a4c8;
        case 0x20a4ccu: goto label_20a4cc;
        case 0x20a4d0u: goto label_20a4d0;
        case 0x20a4d4u: goto label_20a4d4;
        case 0x20a4d8u: goto label_20a4d8;
        case 0x20a4dcu: goto label_20a4dc;
        case 0x20a4e0u: goto label_20a4e0;
        case 0x20a4e4u: goto label_20a4e4;
        case 0x20a4e8u: goto label_20a4e8;
        case 0x20a4ecu: goto label_20a4ec;
        case 0x20a4f0u: goto label_20a4f0;
        case 0x20a4f4u: goto label_20a4f4;
        case 0x20a4f8u: goto label_20a4f8;
        case 0x20a4fcu: goto label_20a4fc;
        case 0x20a500u: goto label_20a500;
        case 0x20a504u: goto label_20a504;
        case 0x20a508u: goto label_20a508;
        case 0x20a50cu: goto label_20a50c;
        case 0x20a510u: goto label_20a510;
        case 0x20a514u: goto label_20a514;
        case 0x20a518u: goto label_20a518;
        case 0x20a51cu: goto label_20a51c;
        case 0x20a520u: goto label_20a520;
        case 0x20a524u: goto label_20a524;
        case 0x20a528u: goto label_20a528;
        case 0x20a52cu: goto label_20a52c;
        case 0x20a530u: goto label_20a530;
        case 0x20a534u: goto label_20a534;
        case 0x20a538u: goto label_20a538;
        case 0x20a53cu: goto label_20a53c;
        case 0x20a540u: goto label_20a540;
        case 0x20a544u: goto label_20a544;
        case 0x20a548u: goto label_20a548;
        case 0x20a54cu: goto label_20a54c;
        case 0x20a550u: goto label_20a550;
        case 0x20a554u: goto label_20a554;
        case 0x20a558u: goto label_20a558;
        case 0x20a55cu: goto label_20a55c;
        case 0x20a560u: goto label_20a560;
        case 0x20a564u: goto label_20a564;
        case 0x20a568u: goto label_20a568;
        case 0x20a56cu: goto label_20a56c;
        case 0x20a570u: goto label_20a570;
        case 0x20a574u: goto label_20a574;
        case 0x20a578u: goto label_20a578;
        case 0x20a57cu: goto label_20a57c;
        case 0x20a580u: goto label_20a580;
        case 0x20a584u: goto label_20a584;
        case 0x20a588u: goto label_20a588;
        case 0x20a58cu: goto label_20a58c;
        case 0x20a590u: goto label_20a590;
        case 0x20a594u: goto label_20a594;
        case 0x20a598u: goto label_20a598;
        case 0x20a59cu: goto label_20a59c;
        case 0x20a5a0u: goto label_20a5a0;
        case 0x20a5a4u: goto label_20a5a4;
        case 0x20a5a8u: goto label_20a5a8;
        case 0x20a5acu: goto label_20a5ac;
        case 0x20a5b0u: goto label_20a5b0;
        case 0x20a5b4u: goto label_20a5b4;
        case 0x20a5b8u: goto label_20a5b8;
        case 0x20a5bcu: goto label_20a5bc;
        case 0x20a5c0u: goto label_20a5c0;
        case 0x20a5c4u: goto label_20a5c4;
        case 0x20a5c8u: goto label_20a5c8;
        case 0x20a5ccu: goto label_20a5cc;
        case 0x20a5d0u: goto label_20a5d0;
        case 0x20a5d4u: goto label_20a5d4;
        case 0x20a5d8u: goto label_20a5d8;
        case 0x20a5dcu: goto label_20a5dc;
        case 0x20a5e0u: goto label_20a5e0;
        case 0x20a5e4u: goto label_20a5e4;
        case 0x20a5e8u: goto label_20a5e8;
        case 0x20a5ecu: goto label_20a5ec;
        case 0x20a5f0u: goto label_20a5f0;
        case 0x20a5f4u: goto label_20a5f4;
        case 0x20a5f8u: goto label_20a5f8;
        case 0x20a5fcu: goto label_20a5fc;
        default: break;
    }

    ctx->pc = 0x20a000u;

label_20a000:
    // 0x20a000: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x20a000u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20a004:
    // 0x20a004: 0x8d640080  lw          $a0, 0x80($t3)
    ctx->pc = 0x20a004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 128)));
label_20a008:
    // 0x20a008: 0x2c82003c  sltiu       $v0, $a0, 0x3C
    ctx->pc = 0x20a008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
label_20a00c:
    // 0x20a00c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_20a010:
    if (ctx->pc == 0x20A010u) {
        ctx->pc = 0x20A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A00Cu;
        // 0x20a010: 0x240d0005  addiu       $t5, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A014u;
        goto label_20a014;
    }
    ctx->pc = 0x20A00Cu;
    {
        const bool branch_taken_0x20a00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A00Cu;
        // 0x20a010: 0x240d0005  addiu       $t5, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a00c) {
            ctx->pc = 0x20A04Cu;
            goto label_20a04c;
        }
    }
    ctx->pc = 0x20A014u;
label_20a014:
    // 0x20a014: 0x2482ffc4  addiu       $v0, $a0, -0x3C
    ctx->pc = 0x20a014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967236));
label_20a018:
    // 0x20a018: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x20a018u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_20a01c:
    // 0x20a01c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_20a020:
    if (ctx->pc == 0x20A020u) {
        ctx->pc = 0x20A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A01Cu;
        // 0x20a020: 0x240d0004  addiu       $t5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A024u;
        goto label_20a024;
    }
    ctx->pc = 0x20A01Cu;
    {
        const bool branch_taken_0x20a01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A01Cu;
        // 0x20a020: 0x240d0004  addiu       $t5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a01c) {
            ctx->pc = 0x20A04Cu;
            goto label_20a04c;
        }
    }
    ctx->pc = 0x20A024u;
label_20a024:
    // 0x20a024: 0x2482ffba  addiu       $v0, $a0, -0x46
    ctx->pc = 0x20a024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967226));
label_20a028:
    // 0x20a028: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20a028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_20a02c:
    // 0x20a02c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_20a030:
    if (ctx->pc == 0x20A030u) {
        ctx->pc = 0x20A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A02Cu;
        // 0x20a030: 0x240d0003  addiu       $t5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A034u;
        goto label_20a034;
    }
    ctx->pc = 0x20A02Cu;
    {
        const bool branch_taken_0x20a02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A02Cu;
        // 0x20a030: 0x240d0003  addiu       $t5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a02c) {
            ctx->pc = 0x20A04Cu;
            goto label_20a04c;
        }
    }
    ctx->pc = 0x20A034u;
label_20a034:
    // 0x20a034: 0x2482ffb4  addiu       $v0, $a0, -0x4C
    ctx->pc = 0x20a034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967220));
label_20a038:
    // 0x20a038: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20a038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_20a03c:
    // 0x20a03c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_20a040:
    if (ctx->pc == 0x20A040u) {
        ctx->pc = 0x20A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A03Cu;
        // 0x20a040: 0x240d0002  addiu       $t5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A044u;
        goto label_20a044;
    }
    ctx->pc = 0x20A03Cu;
    {
        const bool branch_taken_0x20a03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a03c) {
            ctx->pc = 0x20A040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A03Cu;
            // 0x20a040: 0x240d0002  addiu       $t5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A04Cu;
            goto label_20a04c;
        }
    }
    ctx->pc = 0x20A044u;
label_20a044:
    // 0x20a044: 0x248dffae  addiu       $t5, $a0, -0x52
    ctx->pc = 0x20a044u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967214));
label_20a048:
    // 0x20a048: 0x2dad0008  sltiu       $t5, $t5, 0x8
    ctx->pc = 0x20a048u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_20a04c:
    // 0x20a04c: 0x8d660210  lw          $a2, 0x210($t3)
    ctx->pc = 0x20a04cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 528)));
label_20a050:
    // 0x20a050: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x20a050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_20a054:
    // 0x20a054: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_20a058:
    if (ctx->pc == 0x20A058u) {
        ctx->pc = 0x20A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A054u;
        // 0x20a058: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A05Cu;
        goto label_20a05c;
    }
    ctx->pc = 0x20A054u;
    {
        const bool branch_taken_0x20a054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a054) {
            ctx->pc = 0x20A058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A054u;
            // 0x20a058: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A05Cu;
            goto label_20a05c;
        }
    }
    ctx->pc = 0x20A05Cu;
label_20a05c:
    // 0x20a05c: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x20a05cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_20a060:
    // 0x20a060: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x20a060u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_20a064:
    // 0x20a064: 0x8d6701f0  lw          $a3, 0x1F0($t3)
    ctx->pc = 0x20a064u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 496)));
label_20a068:
    // 0x20a068: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x20a068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_20a06c:
    // 0x20a06c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x20a06cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_20a070:
    // 0x20a070: 0x904444f5  lbu         $a0, 0x44F5($v0)
    ctx->pc = 0x20a070u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17653)));
label_20a074:
    // 0x20a074: 0x240a0018  addiu       $t2, $zero, 0x18
    ctx->pc = 0x20a074u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_20a078:
    // 0x20a078: 0x8c65453c  lw          $a1, 0x453C($v1)
    ctx->pc = 0x20a078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17724)));
label_20a07c:
    // 0x20a07c: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x20a07cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_20a080:
    // 0x20a080: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x20a080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_20a084:
    // 0x20a084: 0x8d6901e0  lw          $t1, 0x1E0($t3)
    ctx->pc = 0x20a084u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 480)));
label_20a088:
    // 0x20a088: 0x8d6b0200  lw          $t3, 0x200($t3)
    ctx->pc = 0x20a088u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 512)));
label_20a08c:
    // 0x20a08c: 0x240c000c  addiu       $t4, $zero, 0xC
    ctx->pc = 0x20a08cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_20a090:
    // 0x20a090: 0x3012  mflo        $a2
    ctx->pc = 0x20a090u;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_20a094:
    // 0x20a094: 0xe8001a  div         $zero, $a3, $t0
    ctx->pc = 0x20a094u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_20a098:
    // 0x20a098: 0x3812  mflo        $a3
    ctx->pc = 0x20a098u;
    SET_GPR_U64(ctx, 7, ctx->lo);
label_20a09c:
    // 0x20a09c: 0x1a42018  mult        $a0, $t5, $a0
    ctx->pc = 0x20a09cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_20a0a0:
    // 0x20a0a0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x20a0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_20a0a4:
    // 0x20a0a4: 0x80ad0000  lb          $t5, 0x0($a1)
    ctx->pc = 0x20a0a4u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_20a0a8:
    // 0x20a0a8: 0x1a96818  mult        $t5, $t5, $t1
    ctx->pc = 0x20a0a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_20a0ac:
    // 0x20a0ac: 0x29a30019  slti        $v1, $t5, 0x19
    ctx->pc = 0x20a0acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)25) ? 1 : 0);
label_20a0b0:
    // 0x20a0b0: 0x1a3100b  movn        $v0, $t5, $v1
    ctx->pc = 0x20a0b0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 13));
label_20a0b4:
    // 0x20a0b4: 0x80ad0001  lb          $t5, 0x1($a1)
    ctx->pc = 0x20a0b4u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
label_20a0b8:
    // 0x20a0b8: 0x1ab6818  mult        $t5, $t5, $t3
    ctx->pc = 0x20a0b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_20a0bc:
    // 0x20a0bc: 0x29a30019  slti        $v1, $t5, 0x19
    ctx->pc = 0x20a0bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)25) ? 1 : 0);
label_20a0c0:
    // 0x20a0c0: 0x143680a  movz        $t5, $t2, $v1
    ctx->pc = 0x20a0c0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 10));
label_20a0c4:
    // 0x20a0c4: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x20a0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
label_20a0c8:
    // 0x20a0c8: 0x80ad0002  lb          $t5, 0x2($a1)
    ctx->pc = 0x20a0c8u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
label_20a0cc:
    // 0x20a0cc: 0x1a66818  mult        $t5, $t5, $a2
    ctx->pc = 0x20a0ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_20a0d0:
    // 0x20a0d0: 0x29a30015  slti        $v1, $t5, 0x15
    ctx->pc = 0x20a0d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)21) ? 1 : 0);
label_20a0d4:
    // 0x20a0d4: 0x103680a  movz        $t5, $t0, $v1
    ctx->pc = 0x20a0d4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 8));
label_20a0d8:
    // 0x20a0d8: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x20a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
label_20a0dc:
    // 0x20a0dc: 0x80ad0003  lb          $t5, 0x3($a1)
    ctx->pc = 0x20a0dcu;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
label_20a0e0:
    // 0x20a0e0: 0x1a76818  mult        $t5, $t5, $a3
    ctx->pc = 0x20a0e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_20a0e4:
    // 0x20a0e4: 0x29a3000d  slti        $v1, $t5, 0xD
    ctx->pc = 0x20a0e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)13) ? 1 : 0);
label_20a0e8:
    // 0x20a0e8: 0x183680a  movz        $t5, $t4, $v1
    ctx->pc = 0x20a0e8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 12));
label_20a0ec:
    // 0x20a0ec: 0x3e00008  jr          $ra
label_20a0f0:
    if (ctx->pc == 0x20A0F0u) {
        ctx->pc = 0x20A0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A0ECu;
        // 0x20a0f0: 0x4d1021  addu        $v0, $v0, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A0F4u;
        goto label_20a0f4;
    }
    ctx->pc = 0x20A0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20A0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A0ECu;
        // 0x20a0f0: 0x4d1021  addu        $v0, $v0, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A0F4u;
label_20a0f4:
    // 0x20a0f4: 0x0  nop
    ctx->pc = 0x20a0f4u;
    // NOP
label_20a0f8:
    // 0x20a0f8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x20a0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_20a0fc:
    // 0x20a0fc: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x20a0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
label_20a100:
    // 0x20a100: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x20a100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_20a104:
    // 0x20a104: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x20a104u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20a108:
    // 0x20a108: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x20a108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_20a10c:
    // 0x20a10c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x20a10cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20a110:
    // 0x20a110: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x20a110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_20a114:
    // 0x20a114: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x20a114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_20a118:
    // 0x20a118: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x20a118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
label_20a11c:
    // 0x20a11c: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x20a11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
label_20a120:
    // 0x20a120: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x20a120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
label_20a124:
    // 0x20a124: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x20a124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
label_20a128:
    // 0x20a128: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
label_20a12c:
    if (ctx->pc == 0x20A12Cu) {
        ctx->pc = 0x20A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A128u;
        // 0x20a12c: 0xffbf0080  sd          $ra, 0x80($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A130u;
        goto label_20a130;
    }
    ctx->pc = 0x20A128u;
    {
        const bool branch_taken_0x20a128 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x20A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A128u;
        // 0x20a12c: 0xffbf0080  sd          $ra, 0x80($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a128) {
            ctx->pc = 0x20A140u;
            goto label_20a140;
        }
    }
    ctx->pc = 0x20A130u;
label_20a130:
    // 0x20a130: 0x57c00127  bnel        $fp, $zero, . + 4 + (0x127 << 2)
label_20a134:
    if (ctx->pc == 0x20A134u) {
        ctx->pc = 0x20A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A130u;
        // 0x20a134: 0xa3c00000  sb          $zero, 0x0($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A138u;
        goto label_20a138;
    }
    ctx->pc = 0x20A130u;
    {
        const bool branch_taken_0x20a130 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a130) {
            ctx->pc = 0x20A134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A130u;
            // 0x20a134: 0xa3c00000  sb          $zero, 0x0($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A5D0u;
            goto label_20a5d0;
        }
    }
    ctx->pc = 0x20A138u;
label_20a138:
    // 0x20a138: 0x10000126  b           . + 4 + (0x126 << 2)
label_20a13c:
    if (ctx->pc == 0x20A13Cu) {
        ctx->pc = 0x20A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A138u;
        // 0x20a13c: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A140u;
        goto label_20a140;
    }
    ctx->pc = 0x20A138u;
    {
        const bool branch_taken_0x20a138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A138u;
        // 0x20a13c: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a138) {
            ctx->pc = 0x20A5D4u;
            goto label_20a5d4;
        }
    }
    ctx->pc = 0x20A140u;
label_20a140:
    // 0x20a140: 0x13c00123  beqz        $fp, . + 4 + (0x123 << 2)
label_20a144:
    if (ctx->pc == 0x20A144u) {
        ctx->pc = 0x20A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A140u;
        // 0x20a144: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A148u;
        goto label_20a148;
    }
    ctx->pc = 0x20A140u;
    {
        const bool branch_taken_0x20a140 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A140u;
        // 0x20a144: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a140) {
            ctx->pc = 0x20A5D0u;
            goto label_20a5d0;
        }
    }
    ctx->pc = 0x20A148u;
label_20a148:
    // 0x20a148: 0x8ea50020  lw          $a1, 0x20($s5)
    ctx->pc = 0x20a148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_20a14c:
    // 0x20a14c: 0xc18e7b2  jal         func_639EC8
label_20a150:
    if (ctx->pc == 0x20A150u) {
        ctx->pc = 0x20A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A14Cu;
        // 0x20a150: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A154u;
        goto label_20a154;
    }
    ctx->pc = 0x20A14Cu;
    SET_GPR_U32(ctx, 31, 0x20A154u);
    ctx->pc = 0x20A150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A14Cu;
    // 0x20a150: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x20A14Cu, 0x20A154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A154u;
label_20a154:
    // 0x20a154: 0x8f84d8f8  lw          $a0, -0x2708($gp)
    ctx->pc = 0x20a154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
label_20a158:
    // 0x20a158: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20a158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20a15c:
    // 0x20a15c: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x20a15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_20a160:
    // 0x20a160: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x20a160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_20a164:
    // 0x20a164: 0x8ea60080  lw          $a2, 0x80($s5)
    ctx->pc = 0x20a164u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 128)));
label_20a168:
    // 0x20a168: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x20a168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_20a16c:
    // 0x20a16c: 0x8eb30030  lw          $s3, 0x30($s5)
    ctx->pc = 0x20a16cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_20a170:
    // 0x20a170: 0x28c5003c  slti        $a1, $a2, 0x3C
    ctx->pc = 0x20a170u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)60) ? 1 : 0);
label_20a174:
    // 0x20a174: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
label_20a178:
    if (ctx->pc == 0x20A178u) {
        ctx->pc = 0x20A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A174u;
        // 0x20a178: 0x2b82b  sltu        $s7, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A17Cu;
        goto label_20a17c;
    }
    ctx->pc = 0x20A174u;
    {
        const bool branch_taken_0x20a174 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x20A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A174u;
        // 0x20a178: 0x2b82b  sltu        $s7, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a174) {
            ctx->pc = 0x20A1B8u;
            goto label_20a1b8;
        }
    }
    ctx->pc = 0x20A17Cu;
label_20a17c:
    // 0x20a17c: 0x24c2ffc4  addiu       $v0, $a2, -0x3C
    ctx->pc = 0x20a17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
label_20a180:
    // 0x20a180: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x20a180u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_20a184:
    // 0x20a184: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_20a188:
    if (ctx->pc == 0x20A188u) {
        ctx->pc = 0x20A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A184u;
        // 0x20a188: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A18Cu;
        goto label_20a18c;
    }
    ctx->pc = 0x20A184u;
    {
        const bool branch_taken_0x20a184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A184u;
        // 0x20a188: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a184) {
            ctx->pc = 0x20A1BCu;
            goto label_20a1bc;
        }
    }
    ctx->pc = 0x20A18Cu;
label_20a18c:
    // 0x20a18c: 0x24c2ffba  addiu       $v0, $a2, -0x46
    ctx->pc = 0x20a18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967226));
label_20a190:
    // 0x20a190: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20a190u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_20a194:
    // 0x20a194: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_20a198:
    if (ctx->pc == 0x20A198u) {
        ctx->pc = 0x20A198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A194u;
        // 0x20a198: 0x24160003  addiu       $s6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A19Cu;
        goto label_20a19c;
    }
    ctx->pc = 0x20A194u;
    {
        const bool branch_taken_0x20a194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20A198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A194u;
        // 0x20a198: 0x24160003  addiu       $s6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a194) {
            ctx->pc = 0x20A1BCu;
            goto label_20a1bc;
        }
    }
    ctx->pc = 0x20A19Cu;
label_20a19c:
    // 0x20a19c: 0x24c2ffb4  addiu       $v0, $a2, -0x4C
    ctx->pc = 0x20a19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967220));
label_20a1a0:
    // 0x20a1a0: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20a1a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_20a1a4:
    // 0x20a1a4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_20a1a8:
    if (ctx->pc == 0x20A1A8u) {
        ctx->pc = 0x20A1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A1A4u;
        // 0x20a1a8: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A1ACu;
        goto label_20a1ac;
    }
    ctx->pc = 0x20A1A4u;
    {
        const bool branch_taken_0x20a1a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a1a4) {
            ctx->pc = 0x20A1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A1A4u;
            // 0x20a1a8: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A1BCu;
            goto label_20a1bc;
        }
    }
    ctx->pc = 0x20A1ACu;
label_20a1ac:
    // 0x20a1ac: 0x24d6ffae  addiu       $s6, $a2, -0x52
    ctx->pc = 0x20a1acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967214));
label_20a1b0:
    // 0x20a1b0: 0x10000002  b           . + 4 + (0x2 << 2)
label_20a1b4:
    if (ctx->pc == 0x20A1B4u) {
        ctx->pc = 0x20A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A1B0u;
        // 0x20a1b4: 0x2ed60008  sltiu       $s6, $s6, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A1B8u;
        goto label_20a1b8;
    }
    ctx->pc = 0x20A1B0u;
    {
        const bool branch_taken_0x20a1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A1B0u;
        // 0x20a1b4: 0x2ed60008  sltiu       $s6, $s6, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a1b0) {
            ctx->pc = 0x20A1BCu;
            goto label_20a1bc;
        }
    }
    ctx->pc = 0x20A1B8u;
label_20a1b8:
    // 0x20a1b8: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x20a1b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_20a1bc:
    // 0x20a1bc: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x20a1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_20a1c0:
    // 0x20a1c0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x20a1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_20a1c4:
    // 0x20a1c4: 0x8ea40030  lw          $a0, 0x30($s5)
    ctx->pc = 0x20a1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_20a1c8:
    // 0x20a1c8: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x20a1c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_20a1cc:
    // 0x20a1cc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x20a1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_20a1d0:
    // 0x20a1d0: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x20a1d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_20a1d4:
    // 0x20a1d4: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x20a1d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_20a1d8:
    // 0x20a1d8: 0x8f86d8f4  lw          $a2, -0x270C($gp)
    ctx->pc = 0x20a1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
label_20a1dc:
    // 0x20a1dc: 0x8f87d8e8  lw          $a3, -0x2718($gp)
    ctx->pc = 0x20a1dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957288)));
label_20a1e0:
    // 0x20a1e0: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x20a1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_20a1e4:
    // 0x20a1e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20a1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_20a1e8:
    // 0x20a1e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20a1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_20a1ec:
    // 0x20a1ec: 0x8ea301d0  lw          $v1, 0x1D0($s5)
    ctx->pc = 0x20a1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
label_20a1f0:
    // 0x20a1f0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20a1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_20a1f4:
    // 0x20a1f4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x20a1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_20a1f8:
    // 0x20a1f8: 0x1860001d  blez        $v1, . + 4 + (0x1D << 2)
label_20a1fc:
    if (ctx->pc == 0x20A1FCu) {
        ctx->pc = 0x20A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A1F8u;
        // 0x20a1fc: 0xe29021  addu        $s2, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A200u;
        goto label_20a200;
    }
    ctx->pc = 0x20A1F8u;
    {
        const bool branch_taken_0x20a1f8 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x20A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A1F8u;
        // 0x20a1fc: 0xe29021  addu        $s2, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a1f8) {
            ctx->pc = 0x20A270u;
            goto label_20a270;
        }
    }
    ctx->pc = 0x20A200u;
label_20a200:
    // 0x20a200: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x20a200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_20a204:
    // 0x20a204: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x20a204u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_20a208:
    // 0x20a208: 0x24424540  addiu       $v0, $v0, 0x4540
    ctx->pc = 0x20a208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17728));
label_20a20c:
    // 0x20a20c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20a20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_20a210:
    // 0x20a210: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20a210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_20a214:
    // 0x20a214: 0x40f809  jalr        $v0
label_20a218:
    if (ctx->pc == 0x20A218u) {
        ctx->pc = 0x20A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A214u;
        // 0x20a218: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A21Cu;
        goto label_20a21c;
    }
    ctx->pc = 0x20A214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20A21Cu);
        ctx->pc = 0x20A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A214u;
        // 0x20a218: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A214u, 0x20A21Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20A21Cu;
label_20a21c:
    // 0x20a21c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20a21cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20a220:
    // 0x20a220: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20a220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20a224:
    // 0x20a224: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
label_20a228:
    if (ctx->pc == 0x20A228u) {
        ctx->pc = 0x20A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A224u;
        // 0x20a228: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A22Cu;
        goto label_20a22c;
    }
    ctx->pc = 0x20A224u;
    {
        const bool branch_taken_0x20a224 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x20A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A224u;
        // 0x20a228: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a224) {
            ctx->pc = 0x20A250u;
            goto label_20a250;
        }
    }
    ctx->pc = 0x20A22Cu;
label_20a22c:
    // 0x20a22c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x20a22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_20a230:
    // 0x20a230: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
label_20a234:
    if (ctx->pc == 0x20A234u) {
        ctx->pc = 0x20A234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A230u;
        // 0x20a234: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A238u;
        goto label_20a238;
    }
    ctx->pc = 0x20A230u;
    {
        const bool branch_taken_0x20a230 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x20A234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A230u;
        // 0x20a234: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a230) {
            ctx->pc = 0x20A250u;
            goto label_20a250;
        }
    }
    ctx->pc = 0x20A238u;
label_20a238:
    // 0x20a238: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
label_20a23c:
    if (ctx->pc == 0x20A23Cu) {
        ctx->pc = 0x20A23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A238u;
        // 0x20a23c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A240u;
        goto label_20a240;
    }
    ctx->pc = 0x20A238u;
    {
        const bool branch_taken_0x20a238 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x20A23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A238u;
        // 0x20a23c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a238) {
            ctx->pc = 0x20A250u;
            goto label_20a250;
        }
    }
    ctx->pc = 0x20A240u;
label_20a240:
    // 0x20a240: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_20a244:
    if (ctx->pc == 0x20A244u) {
        ctx->pc = 0x20A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A240u;
        // 0x20a244: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A248u;
        goto label_20a248;
    }
    ctx->pc = 0x20A240u;
    {
        const bool branch_taken_0x20a240 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x20A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A240u;
        // 0x20a244: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a240) {
            ctx->pc = 0x20A250u;
            goto label_20a250;
        }
    }
    ctx->pc = 0x20A248u;
label_20a248:
    // 0x20a248: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
label_20a24c:
    if (ctx->pc == 0x20A24Cu) {
        ctx->pc = 0x20A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A248u;
        // 0x20a24c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A250u;
        goto label_20a250;
    }
    ctx->pc = 0x20A248u;
    {
        const bool branch_taken_0x20a248 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x20A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A248u;
        // 0x20a24c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a248) {
            ctx->pc = 0x20A258u;
            goto label_20a258;
        }
    }
    ctx->pc = 0x20A250u;
label_20a250:
    // 0x20a250: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20a250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20a254:
    // 0x20a254: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20a254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20a258:
    // 0x20a258: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_20a25c:
    if (ctx->pc == 0x20A25Cu) {
        ctx->pc = 0x20A260u;
        goto label_20a260;
    }
    ctx->pc = 0x20A258u;
    {
        const bool branch_taken_0x20a258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20a258) {
            ctx->pc = 0x20A274u;
            goto label_20a274;
        }
    }
    ctx->pc = 0x20A260u;
label_20a260:
    // 0x20a260: 0xc082800  jal         func_20A000
label_20a264:
    if (ctx->pc == 0x20A264u) {
        ctx->pc = 0x20A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A260u;
        // 0x20a264: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A268u;
        goto label_20a268;
    }
    ctx->pc = 0x20A260u;
    SET_GPR_U32(ctx, 31, 0x20A268u);
    ctx->pc = 0x20A264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A260u;
    // 0x20a264: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A000u;
    goto label_20a000;
    ctx->pc = 0x20A268u;
label_20a268:
    // 0x20a268: 0x10000002  b           . + 4 + (0x2 << 2)
label_20a26c:
    if (ctx->pc == 0x20A26Cu) {
        ctx->pc = 0x20A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A268u;
        // 0x20a26c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A270u;
        goto label_20a270;
    }
    ctx->pc = 0x20A268u;
    {
        const bool branch_taken_0x20a268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A268u;
        // 0x20a26c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a268) {
            ctx->pc = 0x20A274u;
            goto label_20a274;
        }
    }
    ctx->pc = 0x20A270u;
label_20a270:
    // 0x20a270: 0x86500006  lh          $s0, 0x6($s2)
    ctx->pc = 0x20a270u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_20a274:
    // 0x20a274: 0x1a00000c  blez        $s0, . + 4 + (0xC << 2)
label_20a278:
    if (ctx->pc == 0x20A278u) {
        ctx->pc = 0x20A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A274u;
        // 0x20a278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A27Cu;
        goto label_20a27c;
    }
    ctx->pc = 0x20A274u;
    {
        const bool branch_taken_0x20a274 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x20A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A274u;
        // 0x20a278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a274) {
            ctx->pc = 0x20A2A8u;
            goto label_20a2a8;
        }
    }
    ctx->pc = 0x20A27Cu;
label_20a27c:
    // 0x20a27c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x20a27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_20a280:
    // 0x20a280: 0x86430002  lh          $v1, 0x2($s2)
    ctx->pc = 0x20a280u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
label_20a284:
    // 0x20a284: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x20a284u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_20a288:
    // 0x20a288: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x20a288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_20a28c:
    // 0x20a28c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_20a290:
    if (ctx->pc == 0x20A290u) {
        ctx->pc = 0x20A290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A28Cu;
        // 0x20a290: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A294u;
        goto label_20a294;
    }
    ctx->pc = 0x20A28Cu;
    {
        const bool branch_taken_0x20a28c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a28c) {
            ctx->pc = 0x20A290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A28Cu;
            // 0x20a290: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A294u;
            goto label_20a294;
        }
    }
    ctx->pc = 0x20A294u;
label_20a294:
    // 0x20a294: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x20a294u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_20a298:
    // 0x20a298: 0x1012  mflo        $v0
    ctx->pc = 0x20a298u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_20a29c:
    // 0x20a29c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20a29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20a2a0:
    // 0x20a2a0: 0x2ca30064  sltiu       $v1, $a1, 0x64
    ctx->pc = 0x20a2a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
label_20a2a4:
    // 0x20a2a4: 0x83280a  movz        $a1, $a0, $v1
    ctx->pc = 0x20a2a4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
label_20a2a8:
    // 0x20a2a8: 0x8f84d8f4  lw          $a0, -0x270C($gp)
    ctx->pc = 0x20a2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
label_20a2ac:
    // 0x20a2ac: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x20a2acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_20a2b0:
    // 0x20a2b0: 0x8ea30050  lw          $v1, 0x50($s5)
    ctx->pc = 0x20a2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
label_20a2b4:
    // 0x20a2b4: 0x2e63018  mult        $a2, $s7, $a2
    ctx->pc = 0x20a2b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_20a2b8:
    // 0x20a2b8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x20a2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_20a2bc:
    // 0x20a2bc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x20a2bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20a2c0:
    // 0x20a2c0: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x20a2c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_20a2c4:
    // 0x20a2c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x20a2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_20a2c8:
    // 0x20a2c8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_20a2cc:
    if (ctx->pc == 0x20A2CCu) {
        ctx->pc = 0x20A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A2C8u;
        // 0x20a2cc: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A2D0u;
        goto label_20a2d0;
    }
    ctx->pc = 0x20A2C8u;
    {
        const bool branch_taken_0x20a2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a2c8) {
            ctx->pc = 0x20A2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A2C8u;
            // 0x20a2cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A2D0u;
            goto label_20a2d0;
        }
    }
    ctx->pc = 0x20A2D0u;
label_20a2d0:
    // 0x20a2d0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x20a2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_20a2d4:
    // 0x20a2d4: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x20a2d4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
label_20a2d8:
    // 0x20a2d8: 0x8ea40060  lw          $a0, 0x60($s5)
    ctx->pc = 0x20a2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
label_20a2dc:
    // 0x20a2dc: 0x8ea50070  lw          $a1, 0x70($s5)
    ctx->pc = 0x20a2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
label_20a2e0:
    // 0x20a2e0: 0x904021  addu        $t0, $a0, $s0
    ctx->pc = 0x20a2e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_20a2e4:
    // 0x20a2e4: 0x8f82d8f8  lw          $v0, -0x2708($gp)
    ctx->pc = 0x20a2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
label_20a2e8:
    // 0x20a2e8: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x20a2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_20a2ec:
    // 0x20a2ec: 0xaea80060  sw          $t0, 0x60($s5)
    ctx->pc = 0x20a2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 8));
label_20a2f0:
    // 0x20a2f0: 0xaea40070  sw          $a0, 0x70($s5)
    ctx->pc = 0x20a2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 4));
label_20a2f4:
    // 0x20a2f4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x20a2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_20a2f8:
    // 0x20a2f8: 0x1812  mflo        $v1
    ctx->pc = 0x20a2f8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_20a2fc:
    // 0x20a2fc: 0xaea30050  sw          $v1, 0x50($s5)
    ctx->pc = 0x20a2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 80), GPR_U32(ctx, 3));
label_20a300:
    // 0x20a300: 0x90c2002c  lbu         $v0, 0x2C($a2)
    ctx->pc = 0x20a300u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 44)));
label_20a304:
    // 0x20a304: 0x144700b1  bne         $v0, $a3, . + 4 + (0xB1 << 2)
label_20a308:
    if (ctx->pc == 0x20A308u) {
        ctx->pc = 0x20A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A304u;
        // 0x20a308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A30Cu;
        goto label_20a30c;
    }
    ctx->pc = 0x20A304u;
    {
        const bool branch_taken_0x20a304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x20A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A304u;
        // 0x20a308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a304) {
            ctx->pc = 0x20A5CCu;
            goto label_20a5cc;
        }
    }
    ctx->pc = 0x20A30Cu;
label_20a30c:
    // 0x20a30c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_20a310:
    if (ctx->pc == 0x20A310u) {
        ctx->pc = 0x20A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A30Cu;
        // 0x20a310: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A314u;
        goto label_20a314;
    }
    ctx->pc = 0x20A30Cu;
    {
        const bool branch_taken_0x20a30c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a30c) {
            ctx->pc = 0x20A310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A30Cu;
            // 0x20a310: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A314u;
            goto label_20a314;
        }
    }
    ctx->pc = 0x20A314u;
label_20a314:
    // 0x20a314: 0x90c2002d  lbu         $v0, 0x2D($a2)
    ctx->pc = 0x20a314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 45)));
label_20a318:
    // 0x20a318: 0x86450006  lh          $a1, 0x6($s2)
    ctx->pc = 0x20a318u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_20a31c:
    // 0x20a31c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x20a31cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_20a320:
    // 0x20a320: 0x86430004  lh          $v1, 0x4($s2)
    ctx->pc = 0x20a320u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_20a324:
    // 0x20a324: 0xa23018  mult        $a2, $a1, $v0
    ctx->pc = 0x20a324u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_20a328:
    // 0x20a328: 0xc88021  addu        $s0, $a2, $t0
    ctx->pc = 0x20a328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
label_20a32c:
    // 0x20a32c: 0x204001a  div         $zero, $s0, $a0
    ctx->pc = 0x20a32cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_20a330:
    // 0x20a330: 0x2012  mflo        $a0
    ctx->pc = 0x20a330u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_20a334:
    // 0x20a334: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x20a334u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_20a338:
    // 0x20a338: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
label_20a33c:
    if (ctx->pc == 0x20A33Cu) {
        ctx->pc = 0x20A33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A338u;
        // 0x20a33c: 0x86420002  lh          $v0, 0x2($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A340u;
        goto label_20a340;
    }
    ctx->pc = 0x20A338u;
    {
        const bool branch_taken_0x20a338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a338) {
            ctx->pc = 0x20A33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A338u;
            // 0x20a33c: 0x86420002  lh          $v0, 0x2($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A348u;
            goto label_20a348;
        }
    }
    ctx->pc = 0x20A340u;
label_20a340:
    // 0x20a340: 0x1000000e  b           . + 4 + (0xE << 2)
label_20a344:
    if (ctx->pc == 0x20A344u) {
        ctx->pc = 0x20A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A340u;
        // 0x20a344: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A348u;
        goto label_20a348;
    }
    ctx->pc = 0x20A340u;
    {
        const bool branch_taken_0x20a340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A340u;
        // 0x20a344: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a340) {
            ctx->pc = 0x20A37Cu;
            goto label_20a37c;
        }
    }
    ctx->pc = 0x20A348u;
label_20a348:
    // 0x20a348: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x20a348u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_20a34c:
    // 0x20a34c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_20a350:
    if (ctx->pc == 0x20A350u) {
        ctx->pc = 0x20A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A34Cu;
        // 0x20a350: 0x86420000  lh          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A354u;
        goto label_20a354;
    }
    ctx->pc = 0x20A34Cu;
    {
        const bool branch_taken_0x20a34c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a34c) {
            ctx->pc = 0x20A350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A34Cu;
            // 0x20a350: 0x86420000  lh          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A35Cu;
            goto label_20a35c;
        }
    }
    ctx->pc = 0x20A354u;
label_20a354:
    // 0x20a354: 0x10000009  b           . + 4 + (0x9 << 2)
label_20a358:
    if (ctx->pc == 0x20A358u) {
        ctx->pc = 0x20A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A354u;
        // 0x20a358: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A35Cu;
        goto label_20a35c;
    }
    ctx->pc = 0x20A354u;
    {
        const bool branch_taken_0x20a354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A354u;
        // 0x20a358: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a354) {
            ctx->pc = 0x20A37Cu;
            goto label_20a37c;
        }
    }
    ctx->pc = 0x20A35Cu;
label_20a35c:
    // 0x20a35c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x20a35cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_20a360:
    // 0x20a360: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_20a364:
    if (ctx->pc == 0x20A364u) {
        ctx->pc = 0x20A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A360u;
        // 0x20a364: 0x85182a  slt         $v1, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A368u;
        goto label_20a368;
    }
    ctx->pc = 0x20A360u;
    {
        const bool branch_taken_0x20a360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A360u;
        // 0x20a364: 0x85182a  slt         $v1, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a360) {
            ctx->pc = 0x20A370u;
            goto label_20a370;
        }
    }
    ctx->pc = 0x20A368u;
label_20a368:
    // 0x20a368: 0x10000004  b           . + 4 + (0x4 << 2)
label_20a36c:
    if (ctx->pc == 0x20A36Cu) {
        ctx->pc = 0x20A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A368u;
        // 0x20a36c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A370u;
        goto label_20a370;
    }
    ctx->pc = 0x20A368u;
    {
        const bool branch_taken_0x20a368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A368u;
        // 0x20a36c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a368) {
            ctx->pc = 0x20A37Cu;
            goto label_20a37c;
        }
    }
    ctx->pc = 0x20A370u;
label_20a370:
    // 0x20a370: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x20a370u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_20a374:
    // 0x20a374: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x20a374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_20a378:
    // 0x20a378: 0x43380a  movz        $a3, $v0, $v1
    ctx->pc = 0x20a378u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_20a37c:
    // 0x20a37c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x20a37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_20a380:
    // 0x20a380: 0x10e20091  beq         $a3, $v0, . + 4 + (0x91 << 2)
label_20a384:
    if (ctx->pc == 0x20A384u) {
        ctx->pc = 0x20A384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A380u;
        // 0x20a384: 0x24041ef0  addiu       $a0, $zero, 0x1EF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7920));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A388u;
        goto label_20a388;
    }
    ctx->pc = 0x20A380u;
    {
        const bool branch_taken_0x20a380 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x20A384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A380u;
        // 0x20a384: 0x24041ef0  addiu       $a0, $zero, 0x1EF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a380) {
            ctx->pc = 0x20A5C8u;
            goto label_20a5c8;
        }
    }
    ctx->pc = 0x20A388u;
label_20a388:
    // 0x20a388: 0x24030630  addiu       $v1, $zero, 0x630
    ctx->pc = 0x20a388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1584));
label_20a38c:
    // 0x20a38c: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x20a38cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_20a390:
    // 0x20a390: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x20a390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_20a394:
    // 0x20a394: 0x24050108  addiu       $a1, $zero, 0x108
    ctx->pc = 0x20a394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
label_20a398:
    // 0x20a398: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x20a398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_20a39c:
    // 0x20a39c: 0x2c52818  mult        $a1, $s6, $a1
    ctx->pc = 0x20a39cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_20a3a0:
    // 0x20a3a0: 0x2625018  mult        $t2, $s3, $v0
    ctx->pc = 0x20a3a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
label_20a3a4:
    // 0x20a3a4: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x20a3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_20a3a8:
    // 0x20a3a8: 0x8f88d8f4  lw          $t0, -0x270C($gp)
    ctx->pc = 0x20a3a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
label_20a3ac:
    // 0x20a3ac: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x20a3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_20a3b0:
    // 0x20a3b0: 0x8f87d8ec  lw          $a3, -0x2714($gp)
    ctx->pc = 0x20a3b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957292)));
label_20a3b4:
    // 0x20a3b4: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x20a3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
label_20a3b8:
    // 0x20a3b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20a3b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20a3bc:
    // 0x20a3bc: 0x240b002c  addiu       $t3, $zero, 0x2C
    ctx->pc = 0x20a3bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_20a3c0:
    // 0x20a3c0: 0x856021  addu        $t4, $a0, $a1
    ctx->pc = 0x20a3c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_20a3c4:
    // 0x20a3c4: 0x24090063  addiu       $t1, $zero, 0x63
    ctx->pc = 0x20a3c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_20a3c8:
    // 0x20a3c8: 0x8d020010  lw          $v0, 0x10($t0)
    ctx->pc = 0x20a3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
label_20a3cc:
    // 0x20a3cc: 0x0  nop
    ctx->pc = 0x20a3ccu;
    // NOP
label_20a3d0:
    // 0x20a3d0: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x20a3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_20a3d4:
    // 0x20a3d4: 0x246300b0  addiu       $v1, $v1, 0xB0
    ctx->pc = 0x20a3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 176));
label_20a3d8:
    // 0x20a3d8: 0x4b2018  mult        $a0, $v0, $t3
    ctx->pc = 0x20a3d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_20a3dc:
    // 0x20a3dc: 0x2a32821  addu        $a1, $s5, $v1
    ctx->pc = 0x20a3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_20a3e0:
    // 0x20a3e0: 0x8c1021  addu        $v0, $a0, $t4
    ctx->pc = 0x20a3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
label_20a3e4:
    // 0x20a3e4: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x20a3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_20a3e8:
    // 0x20a3e8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x20a3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_20a3ec:
    // 0x20a3ec: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x20a3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_20a3f0:
    // 0x20a3f0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x20a3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_20a3f4:
    // 0x20a3f4: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x20a3f4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_20a3f8:
    // 0x20a3f8: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x20a3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_20a3fc:
    // 0x20a3fc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
label_20a400:
    if (ctx->pc == 0x20A400u) {
        ctx->pc = 0x20A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A3FCu;
        // 0x20a400: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A404u;
        goto label_20a404;
    }
    ctx->pc = 0x20A3FCu;
    {
        const bool branch_taken_0x20a3fc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x20A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A3FCu;
        // 0x20a400: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a3fc) {
            ctx->pc = 0x20A40Cu;
            goto label_20a40c;
        }
    }
    ctx->pc = 0x20A404u;
label_20a404:
    // 0x20a404: 0x10000004  b           . + 4 + (0x4 << 2)
label_20a408:
    if (ctx->pc == 0x20A408u) {
        ctx->pc = 0x20A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A404u;
        // 0x20a408: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A40Cu;
        goto label_20a40c;
    }
    ctx->pc = 0x20A404u;
    {
        const bool branch_taken_0x20a404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A404u;
        // 0x20a408: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a404) {
            ctx->pc = 0x20A418u;
            goto label_20a418;
        }
    }
    ctx->pc = 0x20A40Cu;
label_20a40c:
    // 0x20a40c: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x20a40cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
label_20a410:
    // 0x20a410: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_20a414:
    if (ctx->pc == 0x20A414u) {
        ctx->pc = 0x20A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A410u;
        // 0x20a414: 0xaca90000  sw          $t1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A418u;
        goto label_20a418;
    }
    ctx->pc = 0x20A410u;
    {
        const bool branch_taken_0x20a410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a410) {
            ctx->pc = 0x20A414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A410u;
            // 0x20a414: 0xaca90000  sw          $t1, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A418u;
            goto label_20a418;
        }
    }
    ctx->pc = 0x20A418u;
label_20a418:
    // 0x20a418: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x20a418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_20a41c:
    // 0x20a41c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x20a41cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_20a420:
    // 0x20a420: 0x2cc3000b  sltiu       $v1, $a2, 0xB
    ctx->pc = 0x20a420u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_20a424:
    // 0x20a424: 0x5460ffea  bnel        $v1, $zero, . + 4 + (-0x16 << 2)
label_20a428:
    if (ctx->pc == 0x20A428u) {
        ctx->pc = 0x20A428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A424u;
        // 0x20a428: 0x8d020010  lw          $v0, 0x10($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A42Cu;
        goto label_20a42c;
    }
    ctx->pc = 0x20A424u;
    {
        const bool branch_taken_0x20a424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a424) {
            ctx->pc = 0x20A428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A424u;
            // 0x20a428: 0x8d020010  lw          $v0, 0x10($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A3D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20a3d0;
        }
    }
    ctx->pc = 0x20A42Cu;
label_20a42c:
    // 0x20a42c: 0x8ea30190  lw          $v1, 0x190($s5)
    ctx->pc = 0x20a42cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 400)));
label_20a430:
    // 0x20a430: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20a430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_20a434:
    // 0x20a434: 0x8ea20180  lw          $v0, 0x180($s5)
    ctx->pc = 0x20a434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 384)));
label_20a438:
    // 0x20a438: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20a438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20a43c:
    // 0x20a43c: 0x8ea400b0  lw          $a0, 0xB0($s5)
    ctx->pc = 0x20a43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 176)));
label_20a440:
    // 0x20a440: 0x8ea700c0  lw          $a3, 0xC0($s5)
    ctx->pc = 0x20a440u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 192)));
label_20a444:
    // 0x20a444: 0x8ea800d0  lw          $t0, 0xD0($s5)
    ctx->pc = 0x20a444u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 208)));
label_20a448:
    // 0x20a448: 0x8ea901a0  lw          $t1, 0x1A0($s5)
    ctx->pc = 0x20a448u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 416)));
label_20a44c:
    // 0x20a44c: 0x8eaa00e0  lw          $t2, 0xE0($s5)
    ctx->pc = 0x20a44cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 224)));
label_20a450:
    // 0x20a450: 0x8eab01b0  lw          $t3, 0x1B0($s5)
    ctx->pc = 0x20a450u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 432)));
label_20a454:
    // 0x20a454: 0x8eac00f0  lw          $t4, 0xF0($s5)
    ctx->pc = 0x20a454u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 240)));
label_20a458:
    // 0x20a458: 0x8ead0100  lw          $t5, 0x100($s5)
    ctx->pc = 0x20a458u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 256)));
label_20a45c:
    // 0x20a45c: 0x8eae0110  lw          $t6, 0x110($s5)
    ctx->pc = 0x20a45cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 272)));
label_20a460:
    // 0x20a460: 0x8eaf0120  lw          $t7, 0x120($s5)
    ctx->pc = 0x20a460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 288)));
label_20a464:
    // 0x20a464: 0x8eb40160  lw          $s4, 0x160($s5)
    ctx->pc = 0x20a464u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 352)));
label_20a468:
    // 0x20a468: 0x8eb20170  lw          $s2, 0x170($s5)
    ctx->pc = 0x20a468u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
label_20a46c:
    // 0x20a46c: 0x8eb101c0  lw          $s1, 0x1C0($s5)
    ctx->pc = 0x20a46cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 448)));
label_20a470:
    // 0x20a470: 0x8eb00130  lw          $s0, 0x130($s5)
    ctx->pc = 0x20a470u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 304)));
label_20a474:
    // 0x20a474: 0x8eb30140  lw          $s3, 0x140($s5)
    ctx->pc = 0x20a474u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 320)));
label_20a478:
    // 0x20a478: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x20a478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
label_20a47c:
    // 0x20a47c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20a47cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_20a480:
    // 0x20a480: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x20a480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_20a484:
    // 0x20a484: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x20a484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_20a488:
    // 0x20a488: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x20a488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_20a48c:
    // 0x20a48c: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x20a48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
label_20a490:
    // 0x20a490: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x20a490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
label_20a494:
    // 0x20a494: 0xafa9001c  sw          $t1, 0x1C($sp)
    ctx->pc = 0x20a494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 9));
label_20a498:
    // 0x20a498: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x20a498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
label_20a49c:
    // 0x20a49c: 0xafab0024  sw          $t3, 0x24($sp)
    ctx->pc = 0x20a49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 11));
label_20a4a0:
    // 0x20a4a0: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x20a4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
label_20a4a4:
    // 0x20a4a4: 0xafad002c  sw          $t5, 0x2C($sp)
    ctx->pc = 0x20a4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 13));
label_20a4a8:
    // 0x20a4a8: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x20a4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_20a4ac:
    // 0x20a4ac: 0xafaf0034  sw          $t7, 0x34($sp)
    ctx->pc = 0x20a4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
label_20a4b0:
    // 0x20a4b0: 0xafb1003c  sw          $s1, 0x3C($sp)
    ctx->pc = 0x20a4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 17));
label_20a4b4:
    // 0x20a4b4: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x20a4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
label_20a4b8:
    // 0x20a4b8: 0x8eb00080  lw          $s0, 0x80($s5)
    ctx->pc = 0x20a4b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 128)));
label_20a4bc:
    // 0x20a4bc: 0xafb30040  sw          $s3, 0x40($sp)
    ctx->pc = 0x20a4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 19));
label_20a4c0:
    // 0x20a4c0: 0xc18dff8  jal         func_637FE0
label_20a4c4:
    if (ctx->pc == 0x20A4C4u) {
        ctx->pc = 0x20A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A4C0u;
        // 0x20a4c4: 0x8ea40020  lw          $a0, 0x20($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A4C8u;
        goto label_20a4c8;
    }
    ctx->pc = 0x20A4C0u;
    SET_GPR_U32(ctx, 31, 0x20A4C8u);
    ctx->pc = 0x20A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A4C0u;
    // 0x20a4c4: 0x8ea40020  lw          $a0, 0x20($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x20A4C0u, 0x20A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A4C8u;
label_20a4c8:
    // 0x20a4c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20a4c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20a4cc:
    // 0x20a4cc: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x20a4ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_20a4d0:
    // 0x20a4d0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_20a4d4:
    if (ctx->pc == 0x20A4D4u) {
        ctx->pc = 0x20A4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A4D0u;
        // 0x20a4d4: 0xaea30080  sw          $v1, 0x80($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A4D8u;
        goto label_20a4d8;
    }
    ctx->pc = 0x20A4D0u;
    {
        const bool branch_taken_0x20a4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A4D0u;
        // 0x20a4d4: 0xaea30080  sw          $v1, 0x80($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a4d0) {
            ctx->pc = 0x20A514u;
            goto label_20a514;
        }
    }
    ctx->pc = 0x20A4D8u;
label_20a4d8:
    // 0x20a4d8: 0x8ea60030  lw          $a2, 0x30($s5)
    ctx->pc = 0x20a4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_20a4dc:
    // 0x20a4dc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x20a4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_20a4e0:
    // 0x20a4e0: 0xc083bc0  jal         func_20EF00
label_20a4e4:
    if (ctx->pc == 0x20A4E4u) {
        ctx->pc = 0x20A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A4E0u;
        // 0x20a4e4: 0x2404007e  addiu       $a0, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A4E8u;
        goto label_20a4e8;
    }
    ctx->pc = 0x20A4E0u;
    SET_GPR_U32(ctx, 31, 0x20A4E8u);
    ctx->pc = 0x20A4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A4E0u;
    // 0x20a4e4: 0x2404007e  addiu       $a0, $zero, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF00u, 0x20A4E0u, 0x20A4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A4E8u;
label_20a4e8:
    // 0x20a4e8: 0x8ea300a0  lw          $v1, 0xA0($s5)
    ctx->pc = 0x20a4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 160)));
label_20a4ec:
    // 0x20a4ec: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x20a4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_20a4f0:
    // 0x20a4f0: 0x8ea70000  lw          $a3, 0x0($s5)
    ctx->pc = 0x20a4f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_20a4f4:
    // 0x20a4f4: 0x2405007e  addiu       $a1, $zero, 0x7E
    ctx->pc = 0x20a4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
label_20a4f8:
    // 0x20a4f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20a4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_20a4fc:
    // 0x20a4fc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20a4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_20a500:
    // 0x20a500: 0xaea300a0  sw          $v1, 0xA0($s5)
    ctx->pc = 0x20a500u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 160), GPR_U32(ctx, 3));
label_20a504:
    // 0x20a504: 0xc083b54  jal         func_20ED50
label_20a508:
    if (ctx->pc == 0x20A508u) {
        ctx->pc = 0x20A508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A504u;
        // 0x20a508: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A50Cu;
        goto label_20a50c;
    }
    ctx->pc = 0x20A504u;
    SET_GPR_U32(ctx, 31, 0x20A50Cu);
    ctx->pc = 0x20A508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A504u;
    // 0x20a508: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20A504u, 0x20A50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A50Cu;
label_20a50c:
    // 0x20a50c: 0x10000011  b           . + 4 + (0x11 << 2)
label_20a510:
    if (ctx->pc == 0x20A510u) {
        ctx->pc = 0x20A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A50Cu;
        // 0x20a510: 0x8ea200a0  lw          $v0, 0xA0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A514u;
        goto label_20a514;
    }
    ctx->pc = 0x20A50Cu;
    {
        const bool branch_taken_0x20a50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A50Cu;
        // 0x20a510: 0x8ea200a0  lw          $v0, 0xA0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a50c) {
            ctx->pc = 0x20A554u;
            goto label_20a554;
        }
    }
    ctx->pc = 0x20A514u;
label_20a514:
    // 0x20a514: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x20a514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_20a518:
    // 0x20a518: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_20a51c:
    if (ctx->pc == 0x20A51Cu) {
        ctx->pc = 0x20A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A518u;
        // 0x20a51c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A520u;
        goto label_20a520;
    }
    ctx->pc = 0x20A518u;
    {
        const bool branch_taken_0x20a518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A518u;
        // 0x20a51c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a518) {
            ctx->pc = 0x20A550u;
            goto label_20a550;
        }
    }
    ctx->pc = 0x20A520u;
label_20a520:
    // 0x20a520: 0x8ea60030  lw          $a2, 0x30($s5)
    ctx->pc = 0x20a520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_20a524:
    // 0x20a524: 0xc083bc0  jal         func_20EF00
label_20a528:
    if (ctx->pc == 0x20A528u) {
        ctx->pc = 0x20A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A524u;
        // 0x20a528: 0x2404007f  addiu       $a0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A52Cu;
        goto label_20a52c;
    }
    ctx->pc = 0x20A524u;
    SET_GPR_U32(ctx, 31, 0x20A52Cu);
    ctx->pc = 0x20A528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A524u;
    // 0x20a528: 0x2404007f  addiu       $a0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF00u, 0x20A524u, 0x20A52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A52Cu;
label_20a52c:
    // 0x20a52c: 0x8ea300a0  lw          $v1, 0xA0($s5)
    ctx->pc = 0x20a52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 160)));
label_20a530:
    // 0x20a530: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x20a530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_20a534:
    // 0x20a534: 0x8ea70000  lw          $a3, 0x0($s5)
    ctx->pc = 0x20a534u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_20a538:
    // 0x20a538: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x20a538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_20a53c:
    // 0x20a53c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20a53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_20a540:
    // 0x20a540: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20a540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_20a544:
    // 0x20a544: 0xaea300a0  sw          $v1, 0xA0($s5)
    ctx->pc = 0x20a544u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 160), GPR_U32(ctx, 3));
label_20a548:
    // 0x20a548: 0xc083b54  jal         func_20ED50
label_20a54c:
    if (ctx->pc == 0x20A54Cu) {
        ctx->pc = 0x20A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A548u;
        // 0x20a54c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A550u;
        goto label_20a550;
    }
    ctx->pc = 0x20A548u;
    SET_GPR_U32(ctx, 31, 0x20A550u);
    ctx->pc = 0x20A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A548u;
    // 0x20a54c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20A548u, 0x20A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A550u;
label_20a550:
    // 0x20a550: 0x8ea200a0  lw          $v0, 0xA0($s5)
    ctx->pc = 0x20a550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 160)));
label_20a554:
    // 0x20a554: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
label_20a558:
    if (ctx->pc == 0x20A558u) {
        ctx->pc = 0x20A558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A554u;
        // 0x20a558: 0x28420065  slti        $v0, $v0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A55Cu;
        goto label_20a55c;
    }
    ctx->pc = 0x20A554u;
    {
        const bool branch_taken_0x20a554 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x20A558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A554u;
        // 0x20a558: 0x28420065  slti        $v0, $v0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a554) {
            ctx->pc = 0x20A564u;
            goto label_20a564;
        }
    }
    ctx->pc = 0x20A55Cu;
label_20a55c:
    // 0x20a55c: 0x10000005  b           . + 4 + (0x5 << 2)
label_20a560:
    if (ctx->pc == 0x20A560u) {
        ctx->pc = 0x20A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A55Cu;
        // 0x20a560: 0xaea000a0  sw          $zero, 0xA0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A564u;
        goto label_20a564;
    }
    ctx->pc = 0x20A55Cu;
    {
        const bool branch_taken_0x20a55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A55Cu;
        // 0x20a560: 0xaea000a0  sw          $zero, 0xA0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a55c) {
            ctx->pc = 0x20A574u;
            goto label_20a574;
        }
    }
    ctx->pc = 0x20A564u;
label_20a564:
    // 0x20a564: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_20a568:
    if (ctx->pc == 0x20A568u) {
        ctx->pc = 0x20A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A564u;
        // 0x20a568: 0x8ea50040  lw          $a1, 0x40($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A56Cu;
        goto label_20a56c;
    }
    ctx->pc = 0x20A564u;
    {
        const bool branch_taken_0x20a564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a564) {
            ctx->pc = 0x20A568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A564u;
            // 0x20a568: 0x8ea50040  lw          $a1, 0x40($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A578u;
            goto label_20a578;
        }
    }
    ctx->pc = 0x20A56Cu;
label_20a56c:
    // 0x20a56c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x20a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_20a570:
    // 0x20a570: 0xaea200a0  sw          $v0, 0xA0($s5)
    ctx->pc = 0x20a570u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 160), GPR_U32(ctx, 2));
label_20a574:
    // 0x20a574: 0x8ea50040  lw          $a1, 0x40($s5)
    ctx->pc = 0x20a574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
label_20a578:
    // 0x20a578: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20a578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_20a57c:
    // 0x20a57c: 0x8ea40020  lw          $a0, 0x20($s5)
    ctx->pc = 0x20a57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_20a580:
    // 0x20a580: 0xc0684e0  jal         func_1A1380
label_20a584:
    if (ctx->pc == 0x20A584u) {
        ctx->pc = 0x20A584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A580u;
        // 0x20a584: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A588u;
        goto label_20a588;
    }
    ctx->pc = 0x20A580u;
    SET_GPR_U32(ctx, 31, 0x20A588u);
    ctx->pc = 0x20A584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A580u;
    // 0x20a584: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1380u, 0x20A580u, 0x20A588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A588u;
label_20a588:
    // 0x20a588: 0x8ea30080  lw          $v1, 0x80($s5)
    ctx->pc = 0x20a588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 128)));
label_20a58c:
    // 0x20a58c: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x20a58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_20a590:
    // 0x20a590: 0x8ea90010  lw          $t1, 0x10($s5)
    ctx->pc = 0x20a590u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_20a594:
    // 0x20a594: 0x8ea80000  lw          $t0, 0x0($s5)
    ctx->pc = 0x20a594u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_20a598:
    // 0x20a598: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x20a598u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20a59c:
    // 0x20a59c: 0x8ea60020  lw          $a2, 0x20($s5)
    ctx->pc = 0x20a59cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_20a5a0:
    // 0x20a5a0: 0x8ea70030  lw          $a3, 0x30($s5)
    ctx->pc = 0x20a5a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_20a5a4:
    // 0x20a5a4: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x20a5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_20a5a8:
    // 0x20a5a8: 0xaea20090  sw          $v0, 0x90($s5)
    ctx->pc = 0x20a5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 144), GPR_U32(ctx, 2));
label_20a5ac:
    // 0x20a5ac: 0xafa90050  sw          $t1, 0x50($sp)
    ctx->pc = 0x20a5acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
label_20a5b0:
    // 0x20a5b0: 0xafa80054  sw          $t0, 0x54($sp)
    ctx->pc = 0x20a5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 8));
label_20a5b4:
    // 0x20a5b4: 0xafa60058  sw          $a2, 0x58($sp)
    ctx->pc = 0x20a5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
label_20a5b8:
    // 0x20a5b8: 0xafa7005c  sw          $a3, 0x5C($sp)
    ctx->pc = 0x20a5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 7));
label_20a5bc:
    // 0x20a5bc: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x20a5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
label_20a5c0:
    // 0x20a5c0: 0xc197a10  jal         func_65E840
label_20a5c4:
    if (ctx->pc == 0x20A5C4u) {
        ctx->pc = 0x20A5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A5C0u;
        // 0x20a5c4: 0xafb00060  sw          $s0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A5C8u;
        goto label_20a5c8;
    }
    ctx->pc = 0x20A5C0u;
    SET_GPR_U32(ctx, 31, 0x20A5C8u);
    ctx->pc = 0x20A5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A5C0u;
    // 0x20a5c4: 0xafb00060  sw          $s0, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x20A5C0u, 0x20A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A5C8u;
label_20a5c8:
    // 0x20a5c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20a5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20a5cc:
    // 0x20a5cc: 0xa3c20000  sb          $v0, 0x0($fp)
    ctx->pc = 0x20a5ccu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 2));
label_20a5d0:
    // 0x20a5d0: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x20a5d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_20a5d4:
    // 0x20a5d4: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x20a5d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_20a5d8:
    // 0x20a5d8: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x20a5d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_20a5dc:
    // 0x20a5dc: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x20a5dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_20a5e0:
    // 0x20a5e0: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x20a5e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_20a5e4:
    // 0x20a5e4: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x20a5e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_20a5e8:
    // 0x20a5e8: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x20a5e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_20a5ec:
    // 0x20a5ec: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x20a5ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_20a5f0:
    // 0x20a5f0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x20a5f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_20a5f4:
    // 0x20a5f4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x20a5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_20a5f8:
    // 0x20a5f8: 0x3e00008  jr          $ra
label_20a5fc:
    if (ctx->pc == 0x20A5FCu) {
        ctx->pc = 0x20A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A5F8u;
        // 0x20a5fc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20A600u;
        goto label_fallthrough_0x20a5f8;
    }
    ctx->pc = 0x20A5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A5F8u;
        // 0x20a5fc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x20a5f8:
    ctx->pc = 0x20A600u;
}
