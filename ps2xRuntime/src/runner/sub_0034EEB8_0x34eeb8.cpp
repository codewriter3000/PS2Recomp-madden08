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

// Function: sub_0034EEB8
// Address: 0x34eeb8 - 0x34f400
void sub_0034EEB8_0x34eeb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034EEB8_0x34eeb8");
#endif

    switch (ctx->pc) {
        case 0x34eeb8u: goto label_34eeb8;
        case 0x34eebcu: goto label_34eebc;
        case 0x34eec0u: goto label_34eec0;
        case 0x34eec4u: goto label_34eec4;
        case 0x34eec8u: goto label_34eec8;
        case 0x34eeccu: goto label_34eecc;
        case 0x34eed0u: goto label_34eed0;
        case 0x34eed4u: goto label_34eed4;
        case 0x34eed8u: goto label_34eed8;
        case 0x34eedcu: goto label_34eedc;
        case 0x34eee0u: goto label_34eee0;
        case 0x34eee4u: goto label_34eee4;
        case 0x34eee8u: goto label_34eee8;
        case 0x34eeecu: goto label_34eeec;
        case 0x34eef0u: goto label_34eef0;
        case 0x34eef4u: goto label_34eef4;
        case 0x34eef8u: goto label_34eef8;
        case 0x34eefcu: goto label_34eefc;
        case 0x34ef00u: goto label_34ef00;
        case 0x34ef04u: goto label_34ef04;
        case 0x34ef08u: goto label_34ef08;
        case 0x34ef0cu: goto label_34ef0c;
        case 0x34ef10u: goto label_34ef10;
        case 0x34ef14u: goto label_34ef14;
        case 0x34ef18u: goto label_34ef18;
        case 0x34ef1cu: goto label_34ef1c;
        case 0x34ef20u: goto label_34ef20;
        case 0x34ef24u: goto label_34ef24;
        case 0x34ef28u: goto label_34ef28;
        case 0x34ef2cu: goto label_34ef2c;
        case 0x34ef30u: goto label_34ef30;
        case 0x34ef34u: goto label_34ef34;
        case 0x34ef38u: goto label_34ef38;
        case 0x34ef3cu: goto label_34ef3c;
        case 0x34ef40u: goto label_34ef40;
        case 0x34ef44u: goto label_34ef44;
        case 0x34ef48u: goto label_34ef48;
        case 0x34ef4cu: goto label_34ef4c;
        case 0x34ef50u: goto label_34ef50;
        case 0x34ef54u: goto label_34ef54;
        case 0x34ef58u: goto label_34ef58;
        case 0x34ef5cu: goto label_34ef5c;
        case 0x34ef60u: goto label_34ef60;
        case 0x34ef64u: goto label_34ef64;
        case 0x34ef68u: goto label_34ef68;
        case 0x34ef6cu: goto label_34ef6c;
        case 0x34ef70u: goto label_34ef70;
        case 0x34ef74u: goto label_34ef74;
        case 0x34ef78u: goto label_34ef78;
        case 0x34ef7cu: goto label_34ef7c;
        case 0x34ef80u: goto label_34ef80;
        case 0x34ef84u: goto label_34ef84;
        case 0x34ef88u: goto label_34ef88;
        case 0x34ef8cu: goto label_34ef8c;
        case 0x34ef90u: goto label_34ef90;
        case 0x34ef94u: goto label_34ef94;
        case 0x34ef98u: goto label_34ef98;
        case 0x34ef9cu: goto label_34ef9c;
        case 0x34efa0u: goto label_34efa0;
        case 0x34efa4u: goto label_34efa4;
        case 0x34efa8u: goto label_34efa8;
        case 0x34efacu: goto label_34efac;
        case 0x34efb0u: goto label_34efb0;
        case 0x34efb4u: goto label_34efb4;
        case 0x34efb8u: goto label_34efb8;
        case 0x34efbcu: goto label_34efbc;
        case 0x34efc0u: goto label_34efc0;
        case 0x34efc4u: goto label_34efc4;
        case 0x34efc8u: goto label_34efc8;
        case 0x34efccu: goto label_34efcc;
        case 0x34efd0u: goto label_34efd0;
        case 0x34efd4u: goto label_34efd4;
        case 0x34efd8u: goto label_34efd8;
        case 0x34efdcu: goto label_34efdc;
        case 0x34efe0u: goto label_34efe0;
        case 0x34efe4u: goto label_34efe4;
        case 0x34efe8u: goto label_34efe8;
        case 0x34efecu: goto label_34efec;
        case 0x34eff0u: goto label_34eff0;
        case 0x34eff4u: goto label_34eff4;
        case 0x34eff8u: goto label_34eff8;
        case 0x34effcu: goto label_34effc;
        case 0x34f000u: goto label_34f000;
        case 0x34f004u: goto label_34f004;
        case 0x34f008u: goto label_34f008;
        case 0x34f00cu: goto label_34f00c;
        case 0x34f010u: goto label_34f010;
        case 0x34f014u: goto label_34f014;
        case 0x34f018u: goto label_34f018;
        case 0x34f01cu: goto label_34f01c;
        case 0x34f020u: goto label_34f020;
        case 0x34f024u: goto label_34f024;
        case 0x34f028u: goto label_34f028;
        case 0x34f02cu: goto label_34f02c;
        case 0x34f030u: goto label_34f030;
        case 0x34f034u: goto label_34f034;
        case 0x34f038u: goto label_34f038;
        case 0x34f03cu: goto label_34f03c;
        case 0x34f040u: goto label_34f040;
        case 0x34f044u: goto label_34f044;
        case 0x34f048u: goto label_34f048;
        case 0x34f04cu: goto label_34f04c;
        case 0x34f050u: goto label_34f050;
        case 0x34f054u: goto label_34f054;
        case 0x34f058u: goto label_34f058;
        case 0x34f05cu: goto label_34f05c;
        case 0x34f060u: goto label_34f060;
        case 0x34f064u: goto label_34f064;
        case 0x34f068u: goto label_34f068;
        case 0x34f06cu: goto label_34f06c;
        case 0x34f070u: goto label_34f070;
        case 0x34f074u: goto label_34f074;
        case 0x34f078u: goto label_34f078;
        case 0x34f07cu: goto label_34f07c;
        case 0x34f080u: goto label_34f080;
        case 0x34f084u: goto label_34f084;
        case 0x34f088u: goto label_34f088;
        case 0x34f08cu: goto label_34f08c;
        case 0x34f090u: goto label_34f090;
        case 0x34f094u: goto label_34f094;
        case 0x34f098u: goto label_34f098;
        case 0x34f09cu: goto label_34f09c;
        case 0x34f0a0u: goto label_34f0a0;
        case 0x34f0a4u: goto label_34f0a4;
        case 0x34f0a8u: goto label_34f0a8;
        case 0x34f0acu: goto label_34f0ac;
        case 0x34f0b0u: goto label_34f0b0;
        case 0x34f0b4u: goto label_34f0b4;
        case 0x34f0b8u: goto label_34f0b8;
        case 0x34f0bcu: goto label_34f0bc;
        case 0x34f0c0u: goto label_34f0c0;
        case 0x34f0c4u: goto label_34f0c4;
        case 0x34f0c8u: goto label_34f0c8;
        case 0x34f0ccu: goto label_34f0cc;
        case 0x34f0d0u: goto label_34f0d0;
        case 0x34f0d4u: goto label_34f0d4;
        case 0x34f0d8u: goto label_34f0d8;
        case 0x34f0dcu: goto label_34f0dc;
        case 0x34f0e0u: goto label_34f0e0;
        case 0x34f0e4u: goto label_34f0e4;
        case 0x34f0e8u: goto label_34f0e8;
        case 0x34f0ecu: goto label_34f0ec;
        case 0x34f0f0u: goto label_34f0f0;
        case 0x34f0f4u: goto label_34f0f4;
        case 0x34f0f8u: goto label_34f0f8;
        case 0x34f0fcu: goto label_34f0fc;
        case 0x34f100u: goto label_34f100;
        case 0x34f104u: goto label_34f104;
        case 0x34f108u: goto label_34f108;
        case 0x34f10cu: goto label_34f10c;
        case 0x34f110u: goto label_34f110;
        case 0x34f114u: goto label_34f114;
        case 0x34f118u: goto label_34f118;
        case 0x34f11cu: goto label_34f11c;
        case 0x34f120u: goto label_34f120;
        case 0x34f124u: goto label_34f124;
        case 0x34f128u: goto label_34f128;
        case 0x34f12cu: goto label_34f12c;
        case 0x34f130u: goto label_34f130;
        case 0x34f134u: goto label_34f134;
        case 0x34f138u: goto label_34f138;
        case 0x34f13cu: goto label_34f13c;
        case 0x34f140u: goto label_34f140;
        case 0x34f144u: goto label_34f144;
        case 0x34f148u: goto label_34f148;
        case 0x34f14cu: goto label_34f14c;
        case 0x34f150u: goto label_34f150;
        case 0x34f154u: goto label_34f154;
        case 0x34f158u: goto label_34f158;
        case 0x34f15cu: goto label_34f15c;
        case 0x34f160u: goto label_34f160;
        case 0x34f164u: goto label_34f164;
        case 0x34f168u: goto label_34f168;
        case 0x34f16cu: goto label_34f16c;
        case 0x34f170u: goto label_34f170;
        case 0x34f174u: goto label_34f174;
        case 0x34f178u: goto label_34f178;
        case 0x34f17cu: goto label_34f17c;
        case 0x34f180u: goto label_34f180;
        case 0x34f184u: goto label_34f184;
        case 0x34f188u: goto label_34f188;
        case 0x34f18cu: goto label_34f18c;
        case 0x34f190u: goto label_34f190;
        case 0x34f194u: goto label_34f194;
        case 0x34f198u: goto label_34f198;
        case 0x34f19cu: goto label_34f19c;
        case 0x34f1a0u: goto label_34f1a0;
        case 0x34f1a4u: goto label_34f1a4;
        case 0x34f1a8u: goto label_34f1a8;
        case 0x34f1acu: goto label_34f1ac;
        case 0x34f1b0u: goto label_34f1b0;
        case 0x34f1b4u: goto label_34f1b4;
        case 0x34f1b8u: goto label_34f1b8;
        case 0x34f1bcu: goto label_34f1bc;
        case 0x34f1c0u: goto label_34f1c0;
        case 0x34f1c4u: goto label_34f1c4;
        case 0x34f1c8u: goto label_34f1c8;
        case 0x34f1ccu: goto label_34f1cc;
        case 0x34f1d0u: goto label_34f1d0;
        case 0x34f1d4u: goto label_34f1d4;
        case 0x34f1d8u: goto label_34f1d8;
        case 0x34f1dcu: goto label_34f1dc;
        case 0x34f1e0u: goto label_34f1e0;
        case 0x34f1e4u: goto label_34f1e4;
        case 0x34f1e8u: goto label_34f1e8;
        case 0x34f1ecu: goto label_34f1ec;
        case 0x34f1f0u: goto label_34f1f0;
        case 0x34f1f4u: goto label_34f1f4;
        case 0x34f1f8u: goto label_34f1f8;
        case 0x34f1fcu: goto label_34f1fc;
        case 0x34f200u: goto label_34f200;
        case 0x34f204u: goto label_34f204;
        case 0x34f208u: goto label_34f208;
        case 0x34f20cu: goto label_34f20c;
        case 0x34f210u: goto label_34f210;
        case 0x34f214u: goto label_34f214;
        case 0x34f218u: goto label_34f218;
        case 0x34f21cu: goto label_34f21c;
        case 0x34f220u: goto label_34f220;
        case 0x34f224u: goto label_34f224;
        case 0x34f228u: goto label_34f228;
        case 0x34f22cu: goto label_34f22c;
        case 0x34f230u: goto label_34f230;
        case 0x34f234u: goto label_34f234;
        case 0x34f238u: goto label_34f238;
        case 0x34f23cu: goto label_34f23c;
        case 0x34f240u: goto label_34f240;
        case 0x34f244u: goto label_34f244;
        case 0x34f248u: goto label_34f248;
        case 0x34f24cu: goto label_34f24c;
        case 0x34f250u: goto label_34f250;
        case 0x34f254u: goto label_34f254;
        case 0x34f258u: goto label_34f258;
        case 0x34f25cu: goto label_34f25c;
        case 0x34f260u: goto label_34f260;
        case 0x34f264u: goto label_34f264;
        case 0x34f268u: goto label_34f268;
        case 0x34f26cu: goto label_34f26c;
        case 0x34f270u: goto label_34f270;
        case 0x34f274u: goto label_34f274;
        case 0x34f278u: goto label_34f278;
        case 0x34f27cu: goto label_34f27c;
        case 0x34f280u: goto label_34f280;
        case 0x34f284u: goto label_34f284;
        case 0x34f288u: goto label_34f288;
        case 0x34f28cu: goto label_34f28c;
        case 0x34f290u: goto label_34f290;
        case 0x34f294u: goto label_34f294;
        case 0x34f298u: goto label_34f298;
        case 0x34f29cu: goto label_34f29c;
        case 0x34f2a0u: goto label_34f2a0;
        case 0x34f2a4u: goto label_34f2a4;
        case 0x34f2a8u: goto label_34f2a8;
        case 0x34f2acu: goto label_34f2ac;
        case 0x34f2b0u: goto label_34f2b0;
        case 0x34f2b4u: goto label_34f2b4;
        case 0x34f2b8u: goto label_34f2b8;
        case 0x34f2bcu: goto label_34f2bc;
        case 0x34f2c0u: goto label_34f2c0;
        case 0x34f2c4u: goto label_34f2c4;
        case 0x34f2c8u: goto label_34f2c8;
        case 0x34f2ccu: goto label_34f2cc;
        case 0x34f2d0u: goto label_34f2d0;
        case 0x34f2d4u: goto label_34f2d4;
        case 0x34f2d8u: goto label_34f2d8;
        case 0x34f2dcu: goto label_34f2dc;
        case 0x34f2e0u: goto label_34f2e0;
        case 0x34f2e4u: goto label_34f2e4;
        case 0x34f2e8u: goto label_34f2e8;
        case 0x34f2ecu: goto label_34f2ec;
        case 0x34f2f0u: goto label_34f2f0;
        case 0x34f2f4u: goto label_34f2f4;
        case 0x34f2f8u: goto label_34f2f8;
        case 0x34f2fcu: goto label_34f2fc;
        case 0x34f300u: goto label_34f300;
        case 0x34f304u: goto label_34f304;
        case 0x34f308u: goto label_34f308;
        case 0x34f30cu: goto label_34f30c;
        case 0x34f310u: goto label_34f310;
        case 0x34f314u: goto label_34f314;
        case 0x34f318u: goto label_34f318;
        case 0x34f31cu: goto label_34f31c;
        case 0x34f320u: goto label_34f320;
        case 0x34f324u: goto label_34f324;
        case 0x34f328u: goto label_34f328;
        case 0x34f32cu: goto label_34f32c;
        case 0x34f330u: goto label_34f330;
        case 0x34f334u: goto label_34f334;
        case 0x34f338u: goto label_34f338;
        case 0x34f33cu: goto label_34f33c;
        case 0x34f340u: goto label_34f340;
        case 0x34f344u: goto label_34f344;
        case 0x34f348u: goto label_34f348;
        case 0x34f34cu: goto label_34f34c;
        case 0x34f350u: goto label_34f350;
        case 0x34f354u: goto label_34f354;
        case 0x34f358u: goto label_34f358;
        case 0x34f35cu: goto label_34f35c;
        case 0x34f360u: goto label_34f360;
        case 0x34f364u: goto label_34f364;
        case 0x34f368u: goto label_34f368;
        case 0x34f36cu: goto label_34f36c;
        case 0x34f370u: goto label_34f370;
        case 0x34f374u: goto label_34f374;
        case 0x34f378u: goto label_34f378;
        case 0x34f37cu: goto label_34f37c;
        case 0x34f380u: goto label_34f380;
        case 0x34f384u: goto label_34f384;
        case 0x34f388u: goto label_34f388;
        case 0x34f38cu: goto label_34f38c;
        case 0x34f390u: goto label_34f390;
        case 0x34f394u: goto label_34f394;
        case 0x34f398u: goto label_34f398;
        case 0x34f39cu: goto label_34f39c;
        case 0x34f3a0u: goto label_34f3a0;
        case 0x34f3a4u: goto label_34f3a4;
        case 0x34f3a8u: goto label_34f3a8;
        case 0x34f3acu: goto label_34f3ac;
        case 0x34f3b0u: goto label_34f3b0;
        case 0x34f3b4u: goto label_34f3b4;
        case 0x34f3b8u: goto label_34f3b8;
        case 0x34f3bcu: goto label_34f3bc;
        case 0x34f3c0u: goto label_34f3c0;
        case 0x34f3c4u: goto label_34f3c4;
        case 0x34f3c8u: goto label_34f3c8;
        case 0x34f3ccu: goto label_34f3cc;
        case 0x34f3d0u: goto label_34f3d0;
        case 0x34f3d4u: goto label_34f3d4;
        case 0x34f3d8u: goto label_34f3d8;
        case 0x34f3dcu: goto label_34f3dc;
        case 0x34f3e0u: goto label_34f3e0;
        case 0x34f3e4u: goto label_34f3e4;
        case 0x34f3e8u: goto label_34f3e8;
        case 0x34f3ecu: goto label_34f3ec;
        case 0x34f3f0u: goto label_34f3f0;
        case 0x34f3f4u: goto label_34f3f4;
        case 0x34f3f8u: goto label_34f3f8;
        case 0x34f3fcu: goto label_34f3fc;
        default: break;
    }

    ctx->pc = 0x34eeb8u;

label_34eeb8:
    // 0x34eeb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34eeb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34eebc:
    // 0x34eebc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34eebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34eec0:
    // 0x34eec0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34eec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34eec4:
    // 0x34eec4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34eec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34eec8:
    // 0x34eec8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34eec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34eecc:
    // 0x34eecc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34eeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_34eed0:
    // 0x34eed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34eed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34eed4:
    // 0x34eed4: 0xc0dcb42  jal         func_372D08
label_34eed8:
    if (ctx->pc == 0x34EED8u) {
        ctx->pc = 0x34EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EED4u;
        // 0x34eed8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EEDCu;
        goto label_34eedc;
    }
    ctx->pc = 0x34EED4u;
    SET_GPR_U32(ctx, 31, 0x34EEDCu);
    ctx->pc = 0x34EED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EED4u;
    // 0x34eed8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372D08u, 0x34EED4u, 0x34EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EEDCu;
label_34eedc:
    // 0x34eedc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34eedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34eee0:
    // 0x34eee0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34eee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34eee4:
    // 0x34eee4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x34eee4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_34eee8:
    // 0x34eee8: 0x24428d40  addiu       $v0, $v0, -0x72C0
    ctx->pc = 0x34eee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937920));
label_34eeec:
    // 0x34eeec: 0x24638d10  addiu       $v1, $v1, -0x72F0
    ctx->pc = 0x34eeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937872));
label_34eef0:
    // 0x34eef0: 0x24848d60  addiu       $a0, $a0, -0x72A0
    ctx->pc = 0x34eef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937952));
label_34eef4:
    // 0x34eef4: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x34eef4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
label_34eef8:
    // 0x34eef8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x34eef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_34eefc:
    // 0x34eefc: 0xae430028  sw          $v1, 0x28($s2)
    ctx->pc = 0x34eefcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 3));
label_34ef00:
    // 0x34ef00: 0x2642002c  addiu       $v0, $s2, 0x2C
    ctx->pc = 0x34ef00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
label_34ef04:
    // 0x34ef04: 0xae440004  sw          $a0, 0x4($s2)
    ctx->pc = 0x34ef04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4));
label_34ef08:
    // 0x34ef08: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x34ef08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_34ef0c:
    // 0x34ef0c: 0x0  nop
    ctx->pc = 0x34ef0cu;
    // NOP
label_34ef10:
    // 0x34ef10: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x34ef10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_34ef14:
    // 0x34ef14: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x34ef14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_34ef18:
    // 0x34ef18: 0x0  nop
    ctx->pc = 0x34ef18u;
    // NOP
label_34ef1c:
    // 0x34ef1c: 0x0  nop
    ctx->pc = 0x34ef1cu;
    // NOP
label_34ef20:
    // 0x34ef20: 0x0  nop
    ctx->pc = 0x34ef20u;
    // NOP
label_34ef24:
    // 0x34ef24: 0x1465fffa  bne         $v1, $a1, . + 4 + (-0x6 << 2)
label_34ef28:
    if (ctx->pc == 0x34EF28u) {
        ctx->pc = 0x34EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EF24u;
        // 0x34ef28: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EF2Cu;
        goto label_34ef2c;
    }
    ctx->pc = 0x34EF24u;
    {
        const bool branch_taken_0x34ef24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x34EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EF24u;
        // 0x34ef28: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ef24) {
            ctx->pc = 0x34EF10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34ef10;
        }
    }
    ctx->pc = 0x34EF2Cu;
label_34ef2c:
    // 0x34ef2c: 0x26420044  addiu       $v0, $s2, 0x44
    ctx->pc = 0x34ef2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
label_34ef30:
    // 0x34ef30: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x34ef30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_34ef34:
    // 0x34ef34: 0x2645005c  addiu       $a1, $s2, 0x5C
    ctx->pc = 0x34ef34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
label_34ef38:
    // 0x34ef38: 0x26500074  addiu       $s0, $s2, 0x74
    ctx->pc = 0x34ef38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
label_34ef3c:
    // 0x34ef3c: 0x265100e8  addiu       $s1, $s2, 0xE8
    ctx->pc = 0x34ef3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 232));
label_34ef40:
    // 0x34ef40: 0x26530024  addiu       $s3, $s2, 0x24
    ctx->pc = 0x34ef40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_34ef44:
    // 0x34ef44: 0x26540028  addiu       $s4, $s2, 0x28
    ctx->pc = 0x34ef44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
label_34ef48:
    // 0x34ef48: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x34ef48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_34ef4c:
    // 0x34ef4c: 0x0  nop
    ctx->pc = 0x34ef4cu;
    // NOP
label_34ef50:
    // 0x34ef50: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x34ef50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_34ef54:
    // 0x34ef54: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x34ef54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_34ef58:
    // 0x34ef58: 0x0  nop
    ctx->pc = 0x34ef58u;
    // NOP
label_34ef5c:
    // 0x34ef5c: 0x0  nop
    ctx->pc = 0x34ef5cu;
    // NOP
label_34ef60:
    // 0x34ef60: 0x0  nop
    ctx->pc = 0x34ef60u;
    // NOP
label_34ef64:
    // 0x34ef64: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
label_34ef68:
    if (ctx->pc == 0x34EF68u) {
        ctx->pc = 0x34EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EF64u;
        // 0x34ef68: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EF6Cu;
        goto label_34ef6c;
    }
    ctx->pc = 0x34EF64u;
    {
        const bool branch_taken_0x34ef64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x34EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EF64u;
        // 0x34ef68: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ef64) {
            ctx->pc = 0x34EF50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34ef50;
        }
    }
    ctx->pc = 0x34EF6Cu;
label_34ef6c:
    // 0x34ef6c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x34ef6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34ef70:
    // 0x34ef70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x34ef70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_34ef74:
    // 0x34ef74: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x34ef74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_34ef78:
    // 0x34ef78: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x34ef78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_34ef7c:
    // 0x34ef7c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x34ef7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_34ef80:
    // 0x34ef80: 0x0  nop
    ctx->pc = 0x34ef80u;
    // NOP
label_34ef84:
    // 0x34ef84: 0x0  nop
    ctx->pc = 0x34ef84u;
    // NOP
label_34ef88:
    // 0x34ef88: 0x0  nop
    ctx->pc = 0x34ef88u;
    // NOP
label_34ef8c:
    // 0x34ef8c: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
label_34ef90:
    if (ctx->pc == 0x34EF90u) {
        ctx->pc = 0x34EF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EF8Cu;
        // 0x34ef90: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EF94u;
        goto label_34ef94;
    }
    ctx->pc = 0x34EF8Cu;
    {
        const bool branch_taken_0x34ef8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x34EF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EF8Cu;
        // 0x34ef90: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ef8c) {
            ctx->pc = 0x34EF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34ef78;
        }
    }
    ctx->pc = 0x34EF94u;
label_34ef94:
    // 0x34ef94: 0xc117170  jal         func_45C5C0
label_34ef98:
    if (ctx->pc == 0x34EF98u) {
        ctx->pc = 0x34EF9Cu;
        goto label_34ef9c;
    }
    ctx->pc = 0x34EF94u;
    SET_GPR_U32(ctx, 31, 0x34EF9Cu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34EF94u, 0x34EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EF9Cu;
label_34ef9c:
    // 0x34ef9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34ef9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34efa0:
    // 0x34efa0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34efa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34efa4:
    // 0x34efa4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x34efa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_34efa8:
    // 0x34efa8: 0xc116fd0  jal         func_45BF40
label_34efac:
    if (ctx->pc == 0x34EFACu) {
        ctx->pc = 0x34EFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EFA8u;
        // 0x34efac: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EFB0u;
        goto label_34efb0;
    }
    ctx->pc = 0x34EFA8u;
    SET_GPR_U32(ctx, 31, 0x34EFB0u);
    ctx->pc = 0x34EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EFA8u;
    // 0x34efac: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x34EFA8u, 0x34EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EFB0u;
label_34efb0:
    // 0x34efb0: 0xae4000d8  sw          $zero, 0xD8($s2)
    ctx->pc = 0x34efb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 216), GPR_U32(ctx, 0));
label_34efb4:
    // 0x34efb4: 0xae4000dc  sw          $zero, 0xDC($s2)
    ctx->pc = 0x34efb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 220), GPR_U32(ctx, 0));
label_34efb8:
    // 0x34efb8: 0xae4000e0  sw          $zero, 0xE0($s2)
    ctx->pc = 0x34efb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 224), GPR_U32(ctx, 0));
label_34efbc:
    // 0x34efbc: 0xc117170  jal         func_45C5C0
label_34efc0:
    if (ctx->pc == 0x34EFC0u) {
        ctx->pc = 0x34EFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EFBCu;
        // 0x34efc0: 0xae4000e4  sw          $zero, 0xE4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EFC4u;
        goto label_34efc4;
    }
    ctx->pc = 0x34EFBCu;
    SET_GPR_U32(ctx, 31, 0x34EFC4u);
    ctx->pc = 0x34EFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EFBCu;
    // 0x34efc0: 0xae4000e4  sw          $zero, 0xE4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34EFBCu, 0x34EFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EFC4u;
label_34efc4:
    // 0x34efc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34efc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34efc8:
    // 0x34efc8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34efc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34efcc:
    // 0x34efcc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x34efccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_34efd0:
    // 0x34efd0: 0xc116fd0  jal         func_45BF40
label_34efd4:
    if (ctx->pc == 0x34EFD4u) {
        ctx->pc = 0x34EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EFD0u;
        // 0x34efd4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EFD8u;
        goto label_34efd8;
    }
    ctx->pc = 0x34EFD0u;
    SET_GPR_U32(ctx, 31, 0x34EFD8u);
    ctx->pc = 0x34EFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EFD0u;
    // 0x34efd4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x34EFD0u, 0x34EFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EFD8u;
label_34efd8:
    // 0x34efd8: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x34efd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_34efdc:
    // 0x34efdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34efdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34efe0:
    // 0x34efe0: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x34efe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_34efe4:
    // 0x34efe4: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x34efe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_34efe8:
    // 0x34efe8: 0xc0d3d00  jal         func_34F400
label_34efec:
    if (ctx->pc == 0x34EFECu) {
        ctx->pc = 0x34EFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EFE8u;
        // 0x34efec: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EFF0u;
        goto label_34eff0;
    }
    ctx->pc = 0x34EFE8u;
    SET_GPR_U32(ctx, 31, 0x34EFF0u);
    ctx->pc = 0x34EFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EFE8u;
    // 0x34efec: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F400u, 0x34EFE8u, 0x34EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EFF0u;
label_34eff0:
    // 0x34eff0: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x34eff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
label_34eff4:
    // 0x34eff4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34eff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34eff8:
    // 0x34eff8: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x34eff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
label_34effc:
    // 0x34effc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x34effcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_34f000:
    // 0x34f000: 0xc0d3d00  jal         func_34F400
label_34f004:
    if (ctx->pc == 0x34F004u) {
        ctx->pc = 0x34F004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F000u;
        // 0x34f004: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F008u;
        goto label_34f008;
    }
    ctx->pc = 0x34F000u;
    SET_GPR_U32(ctx, 31, 0x34F008u);
    ctx->pc = 0x34F004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F000u;
    // 0x34f004: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F400u, 0x34F000u, 0x34F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F008u;
label_34f008:
    // 0x34f008: 0x3c056672  lui         $a1, 0x6672
    ctx->pc = 0x34f008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26226 << 16));
label_34f00c:
    // 0x34f00c: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x34f00cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_34f010:
    // 0x34f010: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34f010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34f014:
    // 0x34f014: 0x34a56e64  ori         $a1, $a1, 0x6E64
    ctx->pc = 0x34f014u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28260);
label_34f018:
    // 0x34f018: 0xc0d3d00  jal         func_34F400
label_34f01c:
    if (ctx->pc == 0x34F01Cu) {
        ctx->pc = 0x34F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F018u;
        // 0x34f01c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F020u;
        goto label_34f020;
    }
    ctx->pc = 0x34F018u;
    SET_GPR_U32(ctx, 31, 0x34F020u);
    ctx->pc = 0x34F01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F018u;
    // 0x34f01c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F400u, 0x34F018u, 0x34F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F020u;
label_34f020:
    // 0x34f020: 0x8f9120f0  lw          $s1, 0x20F0($gp)
    ctx->pc = 0x34f020u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34f024:
    // 0x34f024: 0x3c067072  lui         $a2, 0x7072
    ctx->pc = 0x34f024u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28786 << 16));
label_34f028:
    // 0x34f028: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34f028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34f02c:
    // 0x34f02c: 0x34c66976  ori         $a2, $a2, 0x6976
    ctx->pc = 0x34f02cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26998);
label_34f030:
    // 0x34f030: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x34f030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_34f034:
    // 0x34f034: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34f034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34f038:
    // 0x34f038: 0xc0d5ce8  jal         func_3573A0
label_34f03c:
    if (ctx->pc == 0x34F03Cu) {
        ctx->pc = 0x34F03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F038u;
        // 0x34f03c: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F040u;
        goto label_34f040;
    }
    ctx->pc = 0x34F038u;
    SET_GPR_U32(ctx, 31, 0x34F040u);
    ctx->pc = 0x34F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F038u;
    // 0x34f03c: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3573A0u, 0x34F038u, 0x34F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F040u;
label_34f040:
    // 0x34f040: 0xc117a02  jal         func_45E808
label_34f044:
    if (ctx->pc == 0x34F044u) {
        ctx->pc = 0x34F048u;
        goto label_34f048;
    }
    ctx->pc = 0x34F040u;
    SET_GPR_U32(ctx, 31, 0x34F048u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34F040u, 0x34F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F048u;
label_34f048:
    // 0x34f048: 0xc117170  jal         func_45C5C0
label_34f04c:
    if (ctx->pc == 0x34F04Cu) {
        ctx->pc = 0x34F04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F048u;
        // 0x34f04c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F050u;
        goto label_34f050;
    }
    ctx->pc = 0x34F048u;
    SET_GPR_U32(ctx, 31, 0x34F050u);
    ctx->pc = 0x34F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F048u;
    // 0x34f04c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34F048u, 0x34F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F050u;
label_34f050:
    // 0x34f050: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34f050u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34f054:
    // 0x34f054: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34f054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34f058:
    // 0x34f058: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34f058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34f05c:
    // 0x34f05c: 0xc115ce6  jal         func_457398
label_34f060:
    if (ctx->pc == 0x34F060u) {
        ctx->pc = 0x34F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F05Cu;
        // 0x34f060: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F064u;
        goto label_34f064;
    }
    ctx->pc = 0x34F05Cu;
    SET_GPR_U32(ctx, 31, 0x34F064u);
    ctx->pc = 0x34F060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F05Cu;
    // 0x34f060: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34F05Cu, 0x34F064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F064u;
label_34f064:
    // 0x34f064: 0xc0dc00e  jal         func_370038
label_34f068:
    if (ctx->pc == 0x34F068u) {
        ctx->pc = 0x34F068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F064u;
        // 0x34f068: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F06Cu;
        goto label_34f06c;
    }
    ctx->pc = 0x34F064u;
    SET_GPR_U32(ctx, 31, 0x34F06Cu);
    ctx->pc = 0x34F068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F064u;
    // 0x34f068: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x370038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x370038u, 0x34F064u, 0x34F06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F06Cu;
label_34f06c:
    // 0x34f06c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f070:
    // 0x34f070: 0xc117a4c  jal         func_45E930
label_34f074:
    if (ctx->pc == 0x34F074u) {
        ctx->pc = 0x34F074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F070u;
        // 0x34f074: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F078u;
        goto label_34f078;
    }
    ctx->pc = 0x34F070u;
    SET_GPR_U32(ctx, 31, 0x34F078u);
    ctx->pc = 0x34F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F070u;
    // 0x34f074: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34F070u, 0x34F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F078u;
label_34f078:
    // 0x34f078: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34f078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34f07c:
    // 0x34f07c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34f07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34f080:
    // 0x34f080: 0xc0d3d8c  jal         func_34F630
label_34f084:
    if (ctx->pc == 0x34F084u) {
        ctx->pc = 0x34F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F080u;
        // 0x34f084: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F088u;
        goto label_34f088;
    }
    ctx->pc = 0x34F080u;
    SET_GPR_U32(ctx, 31, 0x34F088u);
    ctx->pc = 0x34F084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F080u;
    // 0x34f084: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F630u, 0x34F080u, 0x34F088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F088u;
label_34f088:
    // 0x34f088: 0xc117a02  jal         func_45E808
label_34f08c:
    if (ctx->pc == 0x34F08Cu) {
        ctx->pc = 0x34F090u;
        goto label_34f090;
    }
    ctx->pc = 0x34F088u;
    SET_GPR_U32(ctx, 31, 0x34F090u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34F088u, 0x34F090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F090u;
label_34f090:
    // 0x34f090: 0xc117170  jal         func_45C5C0
label_34f094:
    if (ctx->pc == 0x34F094u) {
        ctx->pc = 0x34F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F090u;
        // 0x34f094: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F098u;
        goto label_34f098;
    }
    ctx->pc = 0x34F090u;
    SET_GPR_U32(ctx, 31, 0x34F098u);
    ctx->pc = 0x34F094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F090u;
    // 0x34f094: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34F090u, 0x34F098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F098u;
label_34f098:
    // 0x34f098: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34f098u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34f09c:
    // 0x34f09c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34f09cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34f0a0:
    // 0x34f0a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34f0a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34f0a4:
    // 0x34f0a4: 0xc115ce6  jal         func_457398
label_34f0a8:
    if (ctx->pc == 0x34F0A8u) {
        ctx->pc = 0x34F0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F0A4u;
        // 0x34f0a8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F0ACu;
        goto label_34f0ac;
    }
    ctx->pc = 0x34F0A4u;
    SET_GPR_U32(ctx, 31, 0x34F0ACu);
    ctx->pc = 0x34F0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F0A4u;
    // 0x34f0a8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34F0A4u, 0x34F0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F0ACu;
label_34f0ac:
    // 0x34f0ac: 0xc0dc0f6  jal         func_3703D8
label_34f0b0:
    if (ctx->pc == 0x34F0B0u) {
        ctx->pc = 0x34F0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F0ACu;
        // 0x34f0b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F0B4u;
        goto label_34f0b4;
    }
    ctx->pc = 0x34F0ACu;
    SET_GPR_U32(ctx, 31, 0x34F0B4u);
    ctx->pc = 0x34F0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F0ACu;
    // 0x34f0b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3703D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3703D8u, 0x34F0ACu, 0x34F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F0B4u;
label_34f0b4:
    // 0x34f0b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f0b8:
    // 0x34f0b8: 0xc117a4c  jal         func_45E930
label_34f0bc:
    if (ctx->pc == 0x34F0BCu) {
        ctx->pc = 0x34F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F0B8u;
        // 0x34f0bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F0C0u;
        goto label_34f0c0;
    }
    ctx->pc = 0x34F0B8u;
    SET_GPR_U32(ctx, 31, 0x34F0C0u);
    ctx->pc = 0x34F0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F0B8u;
    // 0x34f0bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34F0B8u, 0x34F0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F0C0u;
label_34f0c0:
    // 0x34f0c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34f0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34f0c4:
    // 0x34f0c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34f0c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34f0c8:
    // 0x34f0c8: 0xc0d3d8c  jal         func_34F630
label_34f0cc:
    if (ctx->pc == 0x34F0CCu) {
        ctx->pc = 0x34F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F0C8u;
        // 0x34f0cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F0D0u;
        goto label_34f0d0;
    }
    ctx->pc = 0x34F0C8u;
    SET_GPR_U32(ctx, 31, 0x34F0D0u);
    ctx->pc = 0x34F0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F0C8u;
    // 0x34f0cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F630u, 0x34F0C8u, 0x34F0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F0D0u;
label_34f0d0:
    // 0x34f0d0: 0xc117a02  jal         func_45E808
label_34f0d4:
    if (ctx->pc == 0x34F0D4u) {
        ctx->pc = 0x34F0D8u;
        goto label_34f0d8;
    }
    ctx->pc = 0x34F0D0u;
    SET_GPR_U32(ctx, 31, 0x34F0D8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34F0D0u, 0x34F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F0D8u;
label_34f0d8:
    // 0x34f0d8: 0xc117170  jal         func_45C5C0
label_34f0dc:
    if (ctx->pc == 0x34F0DCu) {
        ctx->pc = 0x34F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F0D8u;
        // 0x34f0dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F0E0u;
        goto label_34f0e0;
    }
    ctx->pc = 0x34F0D8u;
    SET_GPR_U32(ctx, 31, 0x34F0E0u);
    ctx->pc = 0x34F0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F0D8u;
    // 0x34f0dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34F0D8u, 0x34F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F0E0u;
label_34f0e0:
    // 0x34f0e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34f0e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34f0e4:
    // 0x34f0e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34f0e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34f0e8:
    // 0x34f0e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34f0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34f0ec:
    // 0x34f0ec: 0xc115ce6  jal         func_457398
label_34f0f0:
    if (ctx->pc == 0x34F0F0u) {
        ctx->pc = 0x34F0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F0ECu;
        // 0x34f0f0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F0F4u;
        goto label_34f0f4;
    }
    ctx->pc = 0x34F0ECu;
    SET_GPR_U32(ctx, 31, 0x34F0F4u);
    ctx->pc = 0x34F0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F0ECu;
    // 0x34f0f0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34F0ECu, 0x34F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F0F4u;
label_34f0f4:
    // 0x34f0f4: 0xc0dbfb6  jal         func_36FED8
label_34f0f8:
    if (ctx->pc == 0x34F0F8u) {
        ctx->pc = 0x34F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F0F4u;
        // 0x34f0f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F0FCu;
        goto label_34f0fc;
    }
    ctx->pc = 0x34F0F4u;
    SET_GPR_U32(ctx, 31, 0x34F0FCu);
    ctx->pc = 0x34F0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F0F4u;
    // 0x34f0f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FED8u, 0x34F0F4u, 0x34F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F0FCu;
label_34f0fc:
    // 0x34f0fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f100:
    // 0x34f100: 0xc117a4c  jal         func_45E930
label_34f104:
    if (ctx->pc == 0x34F104u) {
        ctx->pc = 0x34F104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F100u;
        // 0x34f104: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F108u;
        goto label_34f108;
    }
    ctx->pc = 0x34F100u;
    SET_GPR_U32(ctx, 31, 0x34F108u);
    ctx->pc = 0x34F104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F100u;
    // 0x34f104: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34F100u, 0x34F108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F108u;
label_34f108:
    // 0x34f108: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34f108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34f10c:
    // 0x34f10c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34f10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34f110:
    // 0x34f110: 0xc0d3d8c  jal         func_34F630
label_34f114:
    if (ctx->pc == 0x34F114u) {
        ctx->pc = 0x34F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F110u;
        // 0x34f114: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F118u;
        goto label_34f118;
    }
    ctx->pc = 0x34F110u;
    SET_GPR_U32(ctx, 31, 0x34F118u);
    ctx->pc = 0x34F114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F110u;
    // 0x34f114: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F630u, 0x34F110u, 0x34F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F118u;
label_34f118:
    // 0x34f118: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x34f118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_34f11c:
    // 0x34f11c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x34f11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34f120:
    // 0x34f120: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34f120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34f124:
    // 0x34f124: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34f124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34f128:
    // 0x34f128: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x34f128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34f12c:
    // 0x34f12c: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x34f12cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34f130:
    // 0x34f130: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x34f130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_34f134:
    // 0x34f134: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34f134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34f138:
    // 0x34f138: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34f138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34f13c:
    // 0x34f13c: 0x40f809  jalr        $v0
label_34f140:
    if (ctx->pc == 0x34F140u) {
        ctx->pc = 0x34F140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F13Cu;
        // 0x34f140: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F144u;
        goto label_34f144;
    }
    ctx->pc = 0x34F13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34F144u);
        ctx->pc = 0x34F140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F13Cu;
        // 0x34f140: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F13Cu, 0x34F144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34F144u;
label_34f144:
    // 0x34f144: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34f144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34f148:
    // 0x34f148: 0x8e4400dc  lw          $a0, 0xDC($s2)
    ctx->pc = 0x34f148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 220)));
label_34f14c:
    // 0x34f14c: 0xc115d5a  jal         func_457568
label_34f150:
    if (ctx->pc == 0x34F150u) {
        ctx->pc = 0x34F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F14Cu;
        // 0x34f150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F154u;
        goto label_34f154;
    }
    ctx->pc = 0x34F14Cu;
    SET_GPR_U32(ctx, 31, 0x34F154u);
    ctx->pc = 0x34F150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F14Cu;
    // 0x34f150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34F14Cu, 0x34F154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F154u;
label_34f154:
    // 0x34f154: 0xae5000dc  sw          $s0, 0xDC($s2)
    ctx->pc = 0x34f154u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 220), GPR_U32(ctx, 16));
label_34f158:
    // 0x34f158: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x34f158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34f15c:
    // 0x34f15c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34f15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34f160:
    // 0x34f160: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34f160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34f164:
    // 0x34f164: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34f164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34f168:
    // 0x34f168: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34f168u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34f16c:
    // 0x34f16c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34f16cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34f170:
    // 0x34f170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34f170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34f174:
    // 0x34f174: 0x3e00008  jr          $ra
label_34f178:
    if (ctx->pc == 0x34F178u) {
        ctx->pc = 0x34F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F174u;
        // 0x34f178: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F17Cu;
        goto label_34f17c;
    }
    ctx->pc = 0x34F174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F174u;
        // 0x34f178: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F17Cu;
label_34f17c:
    // 0x34f17c: 0x0  nop
    ctx->pc = 0x34f17cu;
    // NOP
label_34f180:
    // 0x34f180: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x34f180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_34f184:
    // 0x34f184: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34f184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34f188:
    // 0x34f188: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x34f188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_34f18c:
    // 0x34f18c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34f18cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34f190:
    // 0x34f190: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x34f190u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_34f194:
    // 0x34f194: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x34f194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_34f198:
    // 0x34f198: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x34f198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_34f19c:
    // 0x34f19c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34f19cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34f1a0:
    // 0x34f1a0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x34f1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_34f1a4:
    // 0x34f1a4: 0x24428d40  addiu       $v0, $v0, -0x72C0
    ctx->pc = 0x34f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937920));
label_34f1a8:
    // 0x34f1a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34f1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_34f1ac:
    // 0x34f1ac: 0x24638d10  addiu       $v1, $v1, -0x72F0
    ctx->pc = 0x34f1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937872));
label_34f1b0:
    // 0x34f1b0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x34f1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_34f1b4:
    // 0x34f1b4: 0x24c68d60  addiu       $a2, $a2, -0x72A0
    ctx->pc = 0x34f1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937952));
label_34f1b8:
    // 0x34f1b8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x34f1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_34f1bc:
    // 0x34f1bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x34f1bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34f1c0:
    // 0x34f1c0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x34f1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_34f1c4:
    // 0x34f1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34f1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34f1c8:
    // 0x34f1c8: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x34f1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_34f1cc:
    // 0x34f1cc: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x34f1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_34f1d0:
    // 0x34f1d0: 0xae260004  sw          $a2, 0x4($s1)
    ctx->pc = 0x34f1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
label_34f1d4:
    // 0x34f1d4: 0x8e2500dc  lw          $a1, 0xDC($s1)
    ctx->pc = 0x34f1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_34f1d8:
    // 0x34f1d8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34f1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34f1dc:
    // 0x34f1dc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34f1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34f1e0:
    // 0x34f1e0: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x34f1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34f1e4:
    // 0x34f1e4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34f1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34f1e8:
    // 0x34f1e8: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x34f1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_34f1ec:
    // 0x34f1ec: 0xc115f0c  jal         func_457C30
label_34f1f0:
    if (ctx->pc == 0x34F1F0u) {
        ctx->pc = 0x34F1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F1ECu;
        // 0x34f1f0: 0x8c500014  lw          $s0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F1F4u;
        goto label_34f1f4;
    }
    ctx->pc = 0x34F1ECu;
    SET_GPR_U32(ctx, 31, 0x34F1F4u);
    ctx->pc = 0x34F1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F1ECu;
    // 0x34f1f0: 0x8c500014  lw          $s0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x34F1ECu, 0x34F1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F1F4u;
label_34f1f4:
    // 0x34f1f4: 0x3c067072  lui         $a2, 0x7072
    ctx->pc = 0x34f1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28786 << 16));
label_34f1f8:
    // 0x34f1f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f1fc:
    // 0x34f1fc: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x34f1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_34f200:
    // 0x34f200: 0xc0d5d16  jal         func_357458
label_34f204:
    if (ctx->pc == 0x34F204u) {
        ctx->pc = 0x34F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F200u;
        // 0x34f204: 0x34c66976  ori         $a2, $a2, 0x6976 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26998);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F208u;
        goto label_34f208;
    }
    ctx->pc = 0x34F200u;
    SET_GPR_U32(ctx, 31, 0x34F208u);
    ctx->pc = 0x34F204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F200u;
    // 0x34f204: 0x34c66976  ori         $a2, $a2, 0x6976 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26998);
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x34F200u, 0x34F208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F208u;
label_34f208:
    // 0x34f208: 0x262400e8  addiu       $a0, $s1, 0xE8
    ctx->pc = 0x34f208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 232));
label_34f20c:
    // 0x34f20c: 0xc116ff8  jal         func_45BFE0
label_34f210:
    if (ctx->pc == 0x34F210u) {
        ctx->pc = 0x34F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F20Cu;
        // 0x34f210: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F214u;
        goto label_34f214;
    }
    ctx->pc = 0x34F20Cu;
    SET_GPR_U32(ctx, 31, 0x34F214u);
    ctx->pc = 0x34F210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F20Cu;
    // 0x34f210: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x34F20Cu, 0x34F214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F214u;
label_34f214:
    // 0x34f214: 0x8e2400e4  lw          $a0, 0xE4($s1)
    ctx->pc = 0x34f214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
label_34f218:
    // 0x34f218: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_34f21c:
    if (ctx->pc == 0x34F21Cu) {
        ctx->pc = 0x34F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F218u;
        // 0x34f21c: 0x8e2400e0  lw          $a0, 0xE0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F220u;
        goto label_34f220;
    }
    ctx->pc = 0x34F218u;
    {
        const bool branch_taken_0x34f218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f218) {
            ctx->pc = 0x34F21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F218u;
            // 0x34f21c: 0x8e2400e0  lw          $a0, 0xE0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F22Cu;
            goto label_34f22c;
        }
    }
    ctx->pc = 0x34F220u;
label_34f220:
    // 0x34f220: 0xc115d3c  jal         func_4574F0
label_34f224:
    if (ctx->pc == 0x34F224u) {
        ctx->pc = 0x34F228u;
        goto label_34f228;
    }
    ctx->pc = 0x34F220u;
    SET_GPR_U32(ctx, 31, 0x34F228u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34F220u, 0x34F228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F228u;
label_34f228:
    // 0x34f228: 0x8e2400e0  lw          $a0, 0xE0($s1)
    ctx->pc = 0x34f228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
label_34f22c:
    // 0x34f22c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_34f230:
    if (ctx->pc == 0x34F230u) {
        ctx->pc = 0x34F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F22Cu;
        // 0x34f230: 0x8e2400dc  lw          $a0, 0xDC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F234u;
        goto label_34f234;
    }
    ctx->pc = 0x34F22Cu;
    {
        const bool branch_taken_0x34f22c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f22c) {
            ctx->pc = 0x34F230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F22Cu;
            // 0x34f230: 0x8e2400dc  lw          $a0, 0xDC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F240u;
            goto label_34f240;
        }
    }
    ctx->pc = 0x34F234u;
label_34f234:
    // 0x34f234: 0xc115d3c  jal         func_4574F0
label_34f238:
    if (ctx->pc == 0x34F238u) {
        ctx->pc = 0x34F23Cu;
        goto label_34f23c;
    }
    ctx->pc = 0x34F234u;
    SET_GPR_U32(ctx, 31, 0x34F23Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34F234u, 0x34F23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F23Cu;
label_34f23c:
    // 0x34f23c: 0x8e2400dc  lw          $a0, 0xDC($s1)
    ctx->pc = 0x34f23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_34f240:
    // 0x34f240: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_34f244:
    if (ctx->pc == 0x34F244u) {
        ctx->pc = 0x34F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F240u;
        // 0x34f244: 0x26300074  addiu       $s0, $s1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F248u;
        goto label_34f248;
    }
    ctx->pc = 0x34F240u;
    {
        const bool branch_taken_0x34f240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F240u;
        // 0x34f244: 0x26300074  addiu       $s0, $s1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f240) {
            ctx->pc = 0x34F250u;
            goto label_34f250;
        }
    }
    ctx->pc = 0x34F248u;
label_34f248:
    // 0x34f248: 0xc115d3c  jal         func_4574F0
label_34f24c:
    if (ctx->pc == 0x34F24Cu) {
        ctx->pc = 0x34F250u;
        goto label_34f250;
    }
    ctx->pc = 0x34F248u;
    SET_GPR_U32(ctx, 31, 0x34F250u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34F248u, 0x34F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F250u;
label_34f250:
    // 0x34f250: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x34f250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34f254:
    // 0x34f254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f258:
    // 0x34f258: 0xc116ff8  jal         func_45BFE0
label_34f25c:
    if (ctx->pc == 0x34F25Cu) {
        ctx->pc = 0x34F25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F258u;
        // 0x34f25c: 0x32570001  andi        $s7, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F260u;
        goto label_34f260;
    }
    ctx->pc = 0x34F258u;
    SET_GPR_U32(ctx, 31, 0x34F260u);
    ctx->pc = 0x34F25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F258u;
    // 0x34f25c: 0x32570001  andi        $s7, $s2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x34F258u, 0x34F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F260u;
label_34f260:
    // 0x34f260: 0x2632005c  addiu       $s2, $s1, 0x5C
    ctx->pc = 0x34f260u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
label_34f264:
    // 0x34f264: 0x26330044  addiu       $s3, $s1, 0x44
    ctx->pc = 0x34f264u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
label_34f268:
    // 0x34f268: 0x2634002c  addiu       $s4, $s1, 0x2C
    ctx->pc = 0x34f268u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_34f26c:
    // 0x34f26c: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x34f26cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
label_34f270:
    // 0x34f270: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
label_34f274:
    if (ctx->pc == 0x34F274u) {
        ctx->pc = 0x34F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F270u;
        // 0x34f274: 0x3c16008a  lui         $s6, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F278u;
        goto label_34f278;
    }
    ctx->pc = 0x34F270u;
    {
        const bool branch_taken_0x34f270 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F270u;
        // 0x34f274: 0x3c16008a  lui         $s6, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f270) {
            ctx->pc = 0x34F2A4u;
            goto label_34f2a4;
        }
    }
    ctx->pc = 0x34F278u;
label_34f278:
    // 0x34f278: 0x1250000a  beq         $s2, $s0, . + 4 + (0xA << 2)
label_34f27c:
    if (ctx->pc == 0x34F27Cu) {
        ctx->pc = 0x34F280u;
        goto label_34f280;
    }
    ctx->pc = 0x34F278u;
    {
        const bool branch_taken_0x34f278 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        if (branch_taken_0x34f278) {
            ctx->pc = 0x34F2A4u;
            goto label_34f2a4;
        }
    }
    ctx->pc = 0x34F280u;
label_34f280:
    // 0x34f280: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x34f280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_34f284:
    // 0x34f284: 0x0  nop
    ctx->pc = 0x34f284u;
    // NOP
label_34f288:
    // 0x34f288: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x34f288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_34f28c:
    // 0x34f28c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_34f290:
    if (ctx->pc == 0x34F290u) {
        ctx->pc = 0x34F294u;
        goto label_34f294;
    }
    ctx->pc = 0x34F28Cu;
    {
        const bool branch_taken_0x34f28c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f28c) {
            ctx->pc = 0x34F29Cu;
            goto label_34f29c;
        }
    }
    ctx->pc = 0x34F294u;
label_34f294:
    // 0x34f294: 0xc115d3c  jal         func_4574F0
label_34f298:
    if (ctx->pc == 0x34F298u) {
        ctx->pc = 0x34F29Cu;
        goto label_34f29c;
    }
    ctx->pc = 0x34F294u;
    SET_GPR_U32(ctx, 31, 0x34F29Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34F294u, 0x34F29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F29Cu;
label_34f29c:
    // 0x34f29c: 0x5650fffa  bnel        $s2, $s0, . + 4 + (-0x6 << 2)
label_34f2a0:
    if (ctx->pc == 0x34F2A0u) {
        ctx->pc = 0x34F2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F29Cu;
        // 0x34f2a0: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F2A4u;
        goto label_34f2a4;
    }
    ctx->pc = 0x34F29Cu;
    {
        const bool branch_taken_0x34f29c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        if (branch_taken_0x34f29c) {
            ctx->pc = 0x34F2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F29Cu;
            // 0x34f2a0: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34f288;
        }
    }
    ctx->pc = 0x34F2A4u;
label_34f2a4:
    // 0x34f2a4: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
label_34f2a8:
    if (ctx->pc == 0x34F2A8u) {
        ctx->pc = 0x34F2ACu;
        goto label_34f2ac;
    }
    ctx->pc = 0x34F2A4u;
    {
        const bool branch_taken_0x34f2a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f2a4) {
            ctx->pc = 0x34F2DCu;
            goto label_34f2dc;
        }
    }
    ctx->pc = 0x34F2ACu;
label_34f2ac:
    // 0x34f2ac: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x34f2acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34f2b0:
    // 0x34f2b0: 0x1270000a  beq         $s3, $s0, . + 4 + (0xA << 2)
label_34f2b4:
    if (ctx->pc == 0x34F2B4u) {
        ctx->pc = 0x34F2B8u;
        goto label_34f2b8;
    }
    ctx->pc = 0x34F2B0u;
    {
        const bool branch_taken_0x34f2b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        if (branch_taken_0x34f2b0) {
            ctx->pc = 0x34F2DCu;
            goto label_34f2dc;
        }
    }
    ctx->pc = 0x34F2B8u;
label_34f2b8:
    // 0x34f2b8: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x34f2b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_34f2bc:
    // 0x34f2bc: 0x0  nop
    ctx->pc = 0x34f2bcu;
    // NOP
label_34f2c0:
    // 0x34f2c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x34f2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_34f2c4:
    // 0x34f2c4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_34f2c8:
    if (ctx->pc == 0x34F2C8u) {
        ctx->pc = 0x34F2CCu;
        goto label_34f2cc;
    }
    ctx->pc = 0x34F2C4u;
    {
        const bool branch_taken_0x34f2c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f2c4) {
            ctx->pc = 0x34F2D4u;
            goto label_34f2d4;
        }
    }
    ctx->pc = 0x34F2CCu;
label_34f2cc:
    // 0x34f2cc: 0xc115d3c  jal         func_4574F0
label_34f2d0:
    if (ctx->pc == 0x34F2D0u) {
        ctx->pc = 0x34F2D4u;
        goto label_34f2d4;
    }
    ctx->pc = 0x34F2CCu;
    SET_GPR_U32(ctx, 31, 0x34F2D4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34F2CCu, 0x34F2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F2D4u;
label_34f2d4:
    // 0x34f2d4: 0x5670fffa  bnel        $s3, $s0, . + 4 + (-0x6 << 2)
label_34f2d8:
    if (ctx->pc == 0x34F2D8u) {
        ctx->pc = 0x34F2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F2D4u;
        // 0x34f2d8: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F2DCu;
        goto label_34f2dc;
    }
    ctx->pc = 0x34F2D4u;
    {
        const bool branch_taken_0x34f2d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 16));
        if (branch_taken_0x34f2d4) {
            ctx->pc = 0x34F2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F2D4u;
            // 0x34f2d8: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F2C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34f2c0;
        }
    }
    ctx->pc = 0x34F2DCu;
label_34f2dc:
    // 0x34f2dc: 0x1280000b  beqz        $s4, . + 4 + (0xB << 2)
label_34f2e0:
    if (ctx->pc == 0x34F2E0u) {
        ctx->pc = 0x34F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F2DCu;
        // 0x34f2e0: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F2E4u;
        goto label_34f2e4;
    }
    ctx->pc = 0x34F2DCu;
    {
        const bool branch_taken_0x34f2dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F2DCu;
        // 0x34f2e0: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f2dc) {
            ctx->pc = 0x34F30Cu;
            goto label_34f30c;
        }
    }
    ctx->pc = 0x34F2E4u;
label_34f2e4:
    // 0x34f2e4: 0x1290000a  beq         $s4, $s0, . + 4 + (0xA << 2)
label_34f2e8:
    if (ctx->pc == 0x34F2E8u) {
        ctx->pc = 0x34F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F2E4u;
        // 0x34f2e8: 0x26a25978  addiu       $v0, $s5, 0x5978 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 22904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F2ECu;
        goto label_34f2ec;
    }
    ctx->pc = 0x34F2E4u;
    {
        const bool branch_taken_0x34f2e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        ctx->pc = 0x34F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F2E4u;
        // 0x34f2e8: 0x26a25978  addiu       $v0, $s5, 0x5978 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 22904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f2e4) {
            ctx->pc = 0x34F310u;
            goto label_34f310;
        }
    }
    ctx->pc = 0x34F2ECu;
label_34f2ec:
    // 0x34f2ec: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x34f2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_34f2f0:
    // 0x34f2f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x34f2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_34f2f4:
    // 0x34f2f4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_34f2f8:
    if (ctx->pc == 0x34F2F8u) {
        ctx->pc = 0x34F2FCu;
        goto label_34f2fc;
    }
    ctx->pc = 0x34F2F4u;
    {
        const bool branch_taken_0x34f2f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f2f4) {
            ctx->pc = 0x34F304u;
            goto label_34f304;
        }
    }
    ctx->pc = 0x34F2FCu;
label_34f2fc:
    // 0x34f2fc: 0xc115d3c  jal         func_4574F0
label_34f300:
    if (ctx->pc == 0x34F300u) {
        ctx->pc = 0x34F304u;
        goto label_34f304;
    }
    ctx->pc = 0x34F2FCu;
    SET_GPR_U32(ctx, 31, 0x34F304u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34F2FCu, 0x34F304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F304u;
label_34f304:
    // 0x34f304: 0x1690fffa  bne         $s4, $s0, . + 4 + (-0x6 << 2)
label_34f308:
    if (ctx->pc == 0x34F308u) {
        ctx->pc = 0x34F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F304u;
        // 0x34f308: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F30Cu;
        goto label_34f30c;
    }
    ctx->pc = 0x34F304u;
    {
        const bool branch_taken_0x34f304 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        ctx->pc = 0x34F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F304u;
        // 0x34f308: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f304) {
            ctx->pc = 0x34F2F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34f2f0;
        }
    }
    ctx->pc = 0x34F30Cu;
label_34f30c:
    // 0x34f30c: 0x26a25978  addiu       $v0, $s5, 0x5978
    ctx->pc = 0x34f30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 22904));
label_34f310:
    // 0x34f310: 0x26c38a88  addiu       $v1, $s6, -0x7578
    ctx->pc = 0x34f310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937224));
label_34f314:
    // 0x34f314: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x34f314u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_34f318:
    // 0x34f318: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34f318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34f31c:
    // 0x34f31c: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x34f31cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
label_34f320:
    // 0x34f320: 0xc0dcb58  jal         func_372D60
label_34f324:
    if (ctx->pc == 0x34F324u) {
        ctx->pc = 0x34F324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F320u;
        // 0x34f324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F328u;
        goto label_34f328;
    }
    ctx->pc = 0x34F320u;
    SET_GPR_U32(ctx, 31, 0x34F328u);
    ctx->pc = 0x34F324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F320u;
    // 0x34f324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372D60u, 0x34F320u, 0x34F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F328u;
label_34f328:
    // 0x34f328: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
label_34f32c:
    if (ctx->pc == 0x34F32Cu) {
        ctx->pc = 0x34F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F328u;
        // 0x34f32c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F330u;
        goto label_34f330;
    }
    ctx->pc = 0x34F328u;
    {
        const bool branch_taken_0x34f328 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F328u;
        // 0x34f32c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f328) {
            ctx->pc = 0x34F33Cu;
            goto label_34f33c;
        }
    }
    ctx->pc = 0x34F330u;
label_34f330:
    // 0x34f330: 0xc115cfa  jal         func_4573E8
label_34f334:
    if (ctx->pc == 0x34F334u) {
        ctx->pc = 0x34F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F330u;
        // 0x34f334: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F338u;
        goto label_34f338;
    }
    ctx->pc = 0x34F330u;
    SET_GPR_U32(ctx, 31, 0x34F338u);
    ctx->pc = 0x34F334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F330u;
    // 0x34f334: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x34F330u, 0x34F338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F338u;
label_34f338:
    // 0x34f338: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x34f338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_34f33c:
    // 0x34f33c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x34f33cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34f340:
    // 0x34f340: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x34f340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34f344:
    // 0x34f344: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x34f344u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34f348:
    // 0x34f348: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34f348u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34f34c:
    // 0x34f34c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x34f34cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34f350:
    // 0x34f350: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x34f350u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34f354:
    // 0x34f354: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x34f354u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34f358:
    // 0x34f358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34f358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34f35c:
    // 0x34f35c: 0x3e00008  jr          $ra
label_34f360:
    if (ctx->pc == 0x34F360u) {
        ctx->pc = 0x34F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F35Cu;
        // 0x34f360: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F364u;
        goto label_34f364;
    }
    ctx->pc = 0x34F35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F35Cu;
        // 0x34f360: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F364u;
label_34f364:
    // 0x34f364: 0x0  nop
    ctx->pc = 0x34f364u;
    // NOP
label_34f368:
    // 0x34f368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34f368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34f36c:
    // 0x34f36c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34f36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34f370:
    // 0x34f370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34f370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34f374:
    // 0x34f374: 0xc0d3b94  jal         func_34EE50
label_34f378:
    if (ctx->pc == 0x34F378u) {
        ctx->pc = 0x34F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F374u;
        // 0x34f378: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F37Cu;
        goto label_34f37c;
    }
    ctx->pc = 0x34F374u;
    SET_GPR_U32(ctx, 31, 0x34F37Cu);
    ctx->pc = 0x34F378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F374u;
    // 0x34f378: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34F374u, 0x34F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F37Cu;
label_34f37c:
    // 0x34f37c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34f37cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_34f380:
    // 0x34f380: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34f380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34f384:
    // 0x34f384: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x34f384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_34f388:
    // 0x34f388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34f388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34f38c:
    // 0x34f38c: 0xae030090  sw          $v1, 0x90($s0)
    ctx->pc = 0x34f38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 3));
label_34f390:
    // 0x34f390: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34f390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34f394:
    // 0x34f394: 0x3e00008  jr          $ra
label_34f398:
    if (ctx->pc == 0x34F398u) {
        ctx->pc = 0x34F398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F394u;
        // 0x34f398: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F39Cu;
        goto label_34f39c;
    }
    ctx->pc = 0x34F394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F394u;
        // 0x34f398: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F39Cu;
label_34f39c:
    // 0x34f39c: 0x0  nop
    ctx->pc = 0x34f39cu;
    // NOP
label_34f3a0:
    // 0x34f3a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34f3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34f3a4:
    // 0x34f3a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34f3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34f3a8:
    // 0x34f3a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34f3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34f3ac:
    // 0x34f3ac: 0xc0d3b94  jal         func_34EE50
label_34f3b0:
    if (ctx->pc == 0x34F3B0u) {
        ctx->pc = 0x34F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F3ACu;
        // 0x34f3b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F3B4u;
        goto label_34f3b4;
    }
    ctx->pc = 0x34F3ACu;
    SET_GPR_U32(ctx, 31, 0x34F3B4u);
    ctx->pc = 0x34F3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F3ACu;
    // 0x34f3b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34F3ACu, 0x34F3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F3B4u;
label_34f3b4:
    // 0x34f3b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_34f3b8:
    // 0x34f3b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34f3b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34f3bc:
    // 0x34f3bc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x34f3bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_34f3c0:
    // 0x34f3c0: 0xae000090  sw          $zero, 0x90($s0)
    ctx->pc = 0x34f3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 0));
label_34f3c4:
    // 0x34f3c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34f3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34f3c8:
    // 0x34f3c8: 0x3e00008  jr          $ra
label_34f3cc:
    if (ctx->pc == 0x34F3CCu) {
        ctx->pc = 0x34F3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F3C8u;
        // 0x34f3cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F3D0u;
        goto label_34f3d0;
    }
    ctx->pc = 0x34F3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F3C8u;
        // 0x34f3cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F3D0u;
label_34f3d0:
    // 0x34f3d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34f3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34f3d4:
    // 0x34f3d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34f3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34f3d8:
    // 0x34f3d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34f3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34f3dc:
    // 0x34f3dc: 0xc0d3b94  jal         func_34EE50
label_34f3e0:
    if (ctx->pc == 0x34F3E0u) {
        ctx->pc = 0x34F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F3DCu;
        // 0x34f3e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F3E4u;
        goto label_34f3e4;
    }
    ctx->pc = 0x34F3DCu;
    SET_GPR_U32(ctx, 31, 0x34F3E4u);
    ctx->pc = 0x34F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F3DCu;
    // 0x34f3e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34F3DCu, 0x34F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F3E4u;
label_34f3e4:
    // 0x34f3e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34f3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_34f3e8:
    // 0x34f3e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34f3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34f3ec:
    // 0x34f3ec: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x34f3ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_34f3f0:
    // 0x34f3f0: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x34f3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_34f3f4:
    // 0x34f3f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34f3f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34f3f8:
    // 0x34f3f8: 0x3e00008  jr          $ra
label_34f3fc:
    if (ctx->pc == 0x34F3FCu) {
        ctx->pc = 0x34F3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F3F8u;
        // 0x34f3fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F400u;
        goto label_fallthrough_0x34f3f8;
    }
    ctx->pc = 0x34F3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F3F8u;
        // 0x34f3fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34f3f8:
    ctx->pc = 0x34F400u;
}
