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

// Function: sub_0073EF88
// Address: 0x73ef88 - 0x73f408
void sub_0073EF88_0x73ef88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073EF88_0x73ef88");
#endif

    switch (ctx->pc) {
        case 0x73ef88u: goto label_73ef88;
        case 0x73ef8cu: goto label_73ef8c;
        case 0x73ef90u: goto label_73ef90;
        case 0x73ef94u: goto label_73ef94;
        case 0x73ef98u: goto label_73ef98;
        case 0x73ef9cu: goto label_73ef9c;
        case 0x73efa0u: goto label_73efa0;
        case 0x73efa4u: goto label_73efa4;
        case 0x73efa8u: goto label_73efa8;
        case 0x73efacu: goto label_73efac;
        case 0x73efb0u: goto label_73efb0;
        case 0x73efb4u: goto label_73efb4;
        case 0x73efb8u: goto label_73efb8;
        case 0x73efbcu: goto label_73efbc;
        case 0x73efc0u: goto label_73efc0;
        case 0x73efc4u: goto label_73efc4;
        case 0x73efc8u: goto label_73efc8;
        case 0x73efccu: goto label_73efcc;
        case 0x73efd0u: goto label_73efd0;
        case 0x73efd4u: goto label_73efd4;
        case 0x73efd8u: goto label_73efd8;
        case 0x73efdcu: goto label_73efdc;
        case 0x73efe0u: goto label_73efe0;
        case 0x73efe4u: goto label_73efe4;
        case 0x73efe8u: goto label_73efe8;
        case 0x73efecu: goto label_73efec;
        case 0x73eff0u: goto label_73eff0;
        case 0x73eff4u: goto label_73eff4;
        case 0x73eff8u: goto label_73eff8;
        case 0x73effcu: goto label_73effc;
        case 0x73f000u: goto label_73f000;
        case 0x73f004u: goto label_73f004;
        case 0x73f008u: goto label_73f008;
        case 0x73f00cu: goto label_73f00c;
        case 0x73f010u: goto label_73f010;
        case 0x73f014u: goto label_73f014;
        case 0x73f018u: goto label_73f018;
        case 0x73f01cu: goto label_73f01c;
        case 0x73f020u: goto label_73f020;
        case 0x73f024u: goto label_73f024;
        case 0x73f028u: goto label_73f028;
        case 0x73f02cu: goto label_73f02c;
        case 0x73f030u: goto label_73f030;
        case 0x73f034u: goto label_73f034;
        case 0x73f038u: goto label_73f038;
        case 0x73f03cu: goto label_73f03c;
        case 0x73f040u: goto label_73f040;
        case 0x73f044u: goto label_73f044;
        case 0x73f048u: goto label_73f048;
        case 0x73f04cu: goto label_73f04c;
        case 0x73f050u: goto label_73f050;
        case 0x73f054u: goto label_73f054;
        case 0x73f058u: goto label_73f058;
        case 0x73f05cu: goto label_73f05c;
        case 0x73f060u: goto label_73f060;
        case 0x73f064u: goto label_73f064;
        case 0x73f068u: goto label_73f068;
        case 0x73f06cu: goto label_73f06c;
        case 0x73f070u: goto label_73f070;
        case 0x73f074u: goto label_73f074;
        case 0x73f078u: goto label_73f078;
        case 0x73f07cu: goto label_73f07c;
        case 0x73f080u: goto label_73f080;
        case 0x73f084u: goto label_73f084;
        case 0x73f088u: goto label_73f088;
        case 0x73f08cu: goto label_73f08c;
        case 0x73f090u: goto label_73f090;
        case 0x73f094u: goto label_73f094;
        case 0x73f098u: goto label_73f098;
        case 0x73f09cu: goto label_73f09c;
        case 0x73f0a0u: goto label_73f0a0;
        case 0x73f0a4u: goto label_73f0a4;
        case 0x73f0a8u: goto label_73f0a8;
        case 0x73f0acu: goto label_73f0ac;
        case 0x73f0b0u: goto label_73f0b0;
        case 0x73f0b4u: goto label_73f0b4;
        case 0x73f0b8u: goto label_73f0b8;
        case 0x73f0bcu: goto label_73f0bc;
        case 0x73f0c0u: goto label_73f0c0;
        case 0x73f0c4u: goto label_73f0c4;
        case 0x73f0c8u: goto label_73f0c8;
        case 0x73f0ccu: goto label_73f0cc;
        case 0x73f0d0u: goto label_73f0d0;
        case 0x73f0d4u: goto label_73f0d4;
        case 0x73f0d8u: goto label_73f0d8;
        case 0x73f0dcu: goto label_73f0dc;
        case 0x73f0e0u: goto label_73f0e0;
        case 0x73f0e4u: goto label_73f0e4;
        case 0x73f0e8u: goto label_73f0e8;
        case 0x73f0ecu: goto label_73f0ec;
        case 0x73f0f0u: goto label_73f0f0;
        case 0x73f0f4u: goto label_73f0f4;
        case 0x73f0f8u: goto label_73f0f8;
        case 0x73f0fcu: goto label_73f0fc;
        case 0x73f100u: goto label_73f100;
        case 0x73f104u: goto label_73f104;
        case 0x73f108u: goto label_73f108;
        case 0x73f10cu: goto label_73f10c;
        case 0x73f110u: goto label_73f110;
        case 0x73f114u: goto label_73f114;
        case 0x73f118u: goto label_73f118;
        case 0x73f11cu: goto label_73f11c;
        case 0x73f120u: goto label_73f120;
        case 0x73f124u: goto label_73f124;
        case 0x73f128u: goto label_73f128;
        case 0x73f12cu: goto label_73f12c;
        case 0x73f130u: goto label_73f130;
        case 0x73f134u: goto label_73f134;
        case 0x73f138u: goto label_73f138;
        case 0x73f13cu: goto label_73f13c;
        case 0x73f140u: goto label_73f140;
        case 0x73f144u: goto label_73f144;
        case 0x73f148u: goto label_73f148;
        case 0x73f14cu: goto label_73f14c;
        case 0x73f150u: goto label_73f150;
        case 0x73f154u: goto label_73f154;
        case 0x73f158u: goto label_73f158;
        case 0x73f15cu: goto label_73f15c;
        case 0x73f160u: goto label_73f160;
        case 0x73f164u: goto label_73f164;
        case 0x73f168u: goto label_73f168;
        case 0x73f16cu: goto label_73f16c;
        case 0x73f170u: goto label_73f170;
        case 0x73f174u: goto label_73f174;
        case 0x73f178u: goto label_73f178;
        case 0x73f17cu: goto label_73f17c;
        case 0x73f180u: goto label_73f180;
        case 0x73f184u: goto label_73f184;
        case 0x73f188u: goto label_73f188;
        case 0x73f18cu: goto label_73f18c;
        case 0x73f190u: goto label_73f190;
        case 0x73f194u: goto label_73f194;
        case 0x73f198u: goto label_73f198;
        case 0x73f19cu: goto label_73f19c;
        case 0x73f1a0u: goto label_73f1a0;
        case 0x73f1a4u: goto label_73f1a4;
        case 0x73f1a8u: goto label_73f1a8;
        case 0x73f1acu: goto label_73f1ac;
        case 0x73f1b0u: goto label_73f1b0;
        case 0x73f1b4u: goto label_73f1b4;
        case 0x73f1b8u: goto label_73f1b8;
        case 0x73f1bcu: goto label_73f1bc;
        case 0x73f1c0u: goto label_73f1c0;
        case 0x73f1c4u: goto label_73f1c4;
        case 0x73f1c8u: goto label_73f1c8;
        case 0x73f1ccu: goto label_73f1cc;
        case 0x73f1d0u: goto label_73f1d0;
        case 0x73f1d4u: goto label_73f1d4;
        case 0x73f1d8u: goto label_73f1d8;
        case 0x73f1dcu: goto label_73f1dc;
        case 0x73f1e0u: goto label_73f1e0;
        case 0x73f1e4u: goto label_73f1e4;
        case 0x73f1e8u: goto label_73f1e8;
        case 0x73f1ecu: goto label_73f1ec;
        case 0x73f1f0u: goto label_73f1f0;
        case 0x73f1f4u: goto label_73f1f4;
        case 0x73f1f8u: goto label_73f1f8;
        case 0x73f1fcu: goto label_73f1fc;
        case 0x73f200u: goto label_73f200;
        case 0x73f204u: goto label_73f204;
        case 0x73f208u: goto label_73f208;
        case 0x73f20cu: goto label_73f20c;
        case 0x73f210u: goto label_73f210;
        case 0x73f214u: goto label_73f214;
        case 0x73f218u: goto label_73f218;
        case 0x73f21cu: goto label_73f21c;
        case 0x73f220u: goto label_73f220;
        case 0x73f224u: goto label_73f224;
        case 0x73f228u: goto label_73f228;
        case 0x73f22cu: goto label_73f22c;
        case 0x73f230u: goto label_73f230;
        case 0x73f234u: goto label_73f234;
        case 0x73f238u: goto label_73f238;
        case 0x73f23cu: goto label_73f23c;
        case 0x73f240u: goto label_73f240;
        case 0x73f244u: goto label_73f244;
        case 0x73f248u: goto label_73f248;
        case 0x73f24cu: goto label_73f24c;
        case 0x73f250u: goto label_73f250;
        case 0x73f254u: goto label_73f254;
        case 0x73f258u: goto label_73f258;
        case 0x73f25cu: goto label_73f25c;
        case 0x73f260u: goto label_73f260;
        case 0x73f264u: goto label_73f264;
        case 0x73f268u: goto label_73f268;
        case 0x73f26cu: goto label_73f26c;
        case 0x73f270u: goto label_73f270;
        case 0x73f274u: goto label_73f274;
        case 0x73f278u: goto label_73f278;
        case 0x73f27cu: goto label_73f27c;
        case 0x73f280u: goto label_73f280;
        case 0x73f284u: goto label_73f284;
        case 0x73f288u: goto label_73f288;
        case 0x73f28cu: goto label_73f28c;
        case 0x73f290u: goto label_73f290;
        case 0x73f294u: goto label_73f294;
        case 0x73f298u: goto label_73f298;
        case 0x73f29cu: goto label_73f29c;
        case 0x73f2a0u: goto label_73f2a0;
        case 0x73f2a4u: goto label_73f2a4;
        case 0x73f2a8u: goto label_73f2a8;
        case 0x73f2acu: goto label_73f2ac;
        case 0x73f2b0u: goto label_73f2b0;
        case 0x73f2b4u: goto label_73f2b4;
        case 0x73f2b8u: goto label_73f2b8;
        case 0x73f2bcu: goto label_73f2bc;
        case 0x73f2c0u: goto label_73f2c0;
        case 0x73f2c4u: goto label_73f2c4;
        case 0x73f2c8u: goto label_73f2c8;
        case 0x73f2ccu: goto label_73f2cc;
        case 0x73f2d0u: goto label_73f2d0;
        case 0x73f2d4u: goto label_73f2d4;
        case 0x73f2d8u: goto label_73f2d8;
        case 0x73f2dcu: goto label_73f2dc;
        case 0x73f2e0u: goto label_73f2e0;
        case 0x73f2e4u: goto label_73f2e4;
        case 0x73f2e8u: goto label_73f2e8;
        case 0x73f2ecu: goto label_73f2ec;
        case 0x73f2f0u: goto label_73f2f0;
        case 0x73f2f4u: goto label_73f2f4;
        case 0x73f2f8u: goto label_73f2f8;
        case 0x73f2fcu: goto label_73f2fc;
        case 0x73f300u: goto label_73f300;
        case 0x73f304u: goto label_73f304;
        case 0x73f308u: goto label_73f308;
        case 0x73f30cu: goto label_73f30c;
        case 0x73f310u: goto label_73f310;
        case 0x73f314u: goto label_73f314;
        case 0x73f318u: goto label_73f318;
        case 0x73f31cu: goto label_73f31c;
        case 0x73f320u: goto label_73f320;
        case 0x73f324u: goto label_73f324;
        case 0x73f328u: goto label_73f328;
        case 0x73f32cu: goto label_73f32c;
        case 0x73f330u: goto label_73f330;
        case 0x73f334u: goto label_73f334;
        case 0x73f338u: goto label_73f338;
        case 0x73f33cu: goto label_73f33c;
        case 0x73f340u: goto label_73f340;
        case 0x73f344u: goto label_73f344;
        case 0x73f348u: goto label_73f348;
        case 0x73f34cu: goto label_73f34c;
        case 0x73f350u: goto label_73f350;
        case 0x73f354u: goto label_73f354;
        case 0x73f358u: goto label_73f358;
        case 0x73f35cu: goto label_73f35c;
        case 0x73f360u: goto label_73f360;
        case 0x73f364u: goto label_73f364;
        case 0x73f368u: goto label_73f368;
        case 0x73f36cu: goto label_73f36c;
        case 0x73f370u: goto label_73f370;
        case 0x73f374u: goto label_73f374;
        case 0x73f378u: goto label_73f378;
        case 0x73f37cu: goto label_73f37c;
        case 0x73f380u: goto label_73f380;
        case 0x73f384u: goto label_73f384;
        case 0x73f388u: goto label_73f388;
        case 0x73f38cu: goto label_73f38c;
        case 0x73f390u: goto label_73f390;
        case 0x73f394u: goto label_73f394;
        case 0x73f398u: goto label_73f398;
        case 0x73f39cu: goto label_73f39c;
        case 0x73f3a0u: goto label_73f3a0;
        case 0x73f3a4u: goto label_73f3a4;
        case 0x73f3a8u: goto label_73f3a8;
        case 0x73f3acu: goto label_73f3ac;
        case 0x73f3b0u: goto label_73f3b0;
        case 0x73f3b4u: goto label_73f3b4;
        case 0x73f3b8u: goto label_73f3b8;
        case 0x73f3bcu: goto label_73f3bc;
        case 0x73f3c0u: goto label_73f3c0;
        case 0x73f3c4u: goto label_73f3c4;
        case 0x73f3c8u: goto label_73f3c8;
        case 0x73f3ccu: goto label_73f3cc;
        case 0x73f3d0u: goto label_73f3d0;
        case 0x73f3d4u: goto label_73f3d4;
        case 0x73f3d8u: goto label_73f3d8;
        case 0x73f3dcu: goto label_73f3dc;
        case 0x73f3e0u: goto label_73f3e0;
        case 0x73f3e4u: goto label_73f3e4;
        case 0x73f3e8u: goto label_73f3e8;
        case 0x73f3ecu: goto label_73f3ec;
        case 0x73f3f0u: goto label_73f3f0;
        case 0x73f3f4u: goto label_73f3f4;
        case 0x73f3f8u: goto label_73f3f8;
        case 0x73f3fcu: goto label_73f3fc;
        case 0x73f400u: goto label_73f400;
        case 0x73f404u: goto label_73f404;
        default: break;
    }

    ctx->pc = 0x73ef88u;

label_73ef88:
    // 0x73ef88: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x73ef88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
label_73ef8c:
    // 0x73ef8c: 0x9382cd4f  lbu         $v0, -0x32B1($gp)
    ctx->pc = 0x73ef8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954319)));
label_73ef90:
    // 0x73ef90: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x73ef90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
label_73ef94:
    // 0x73ef94: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x73ef94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
label_73ef98:
    // 0x73ef98: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x73ef98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
label_73ef9c:
    // 0x73ef9c: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x73ef9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
label_73efa0:
    // 0x73efa0: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x73efa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
label_73efa4:
    // 0x73efa4: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x73efa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
label_73efa8:
    // 0x73efa8: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x73efa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
label_73efac:
    // 0x73efac: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x73efacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
label_73efb0:
    // 0x73efb0: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x73efb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
label_73efb4:
    // 0x73efb4: 0x14400107  bnez        $v0, . + 4 + (0x107 << 2)
label_73efb8:
    if (ctx->pc == 0x73EFB8u) {
        ctx->pc = 0x73EFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EFB4u;
        // 0x73efb8: 0xffbf00e0  sd          $ra, 0xE0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EFBCu;
        goto label_73efbc;
    }
    ctx->pc = 0x73EFB4u;
    {
        const bool branch_taken_0x73efb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73EFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EFB4u;
        // 0x73efb8: 0xffbf00e0  sd          $ra, 0xE0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73efb4) {
            ctx->pc = 0x73F3D4u;
            goto label_73f3d4;
        }
    }
    ctx->pc = 0x73EFBCu;
label_73efbc:
    // 0x73efbc: 0xc187750  jal         func_61DD40
label_73efc0:
    if (ctx->pc == 0x73EFC0u) {
        ctx->pc = 0x73EFC4u;
        goto label_73efc4;
    }
    ctx->pc = 0x73EFBCu;
    SET_GPR_U32(ctx, 31, 0x73EFC4u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x73EFBCu, 0x73EFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EFC4u;
label_73efc4:
    // 0x73efc4: 0x14400104  bnez        $v0, . + 4 + (0x104 << 2)
label_73efc8:
    if (ctx->pc == 0x73EFC8u) {
        ctx->pc = 0x73EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EFC4u;
        // 0x73efc8: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EFCCu;
        goto label_73efcc;
    }
    ctx->pc = 0x73EFC4u;
    {
        const bool branch_taken_0x73efc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EFC4u;
        // 0x73efc8: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73efc4) {
            ctx->pc = 0x73F3D8u;
            goto label_73f3d8;
        }
    }
    ctx->pc = 0x73EFCCu;
label_73efcc:
    // 0x73efcc: 0xc1cc55e  jal         func_731578
label_73efd0:
    if (ctx->pc == 0x73EFD0u) {
        ctx->pc = 0x73EFD4u;
        goto label_73efd4;
    }
    ctx->pc = 0x73EFCCu;
    SET_GPR_U32(ctx, 31, 0x73EFD4u);
    ctx->pc = 0x731578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731578u, 0x73EFCCu, 0x73EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EFD4u;
label_73efd4:
    // 0x73efd4: 0xc1cf490  jal         func_73D240
label_73efd8:
    if (ctx->pc == 0x73EFD8u) {
        ctx->pc = 0x73EFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EFD4u;
        // 0x73efd8: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EFDCu;
        goto label_73efdc;
    }
    ctx->pc = 0x73EFD4u;
    SET_GPR_U32(ctx, 31, 0x73EFDCu);
    ctx->pc = 0x73EFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EFD4u;
    // 0x73efd8: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x73EFD4u, 0x73EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EFDCu;
label_73efdc:
    // 0x73efdc: 0x90440044  lbu         $a0, 0x44($v0)
    ctx->pc = 0x73efdcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 68)));
label_73efe0:
    // 0x73efe0: 0xc1cc342  jal         func_730D08
label_73efe4:
    if (ctx->pc == 0x73EFE4u) {
        ctx->pc = 0x73EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EFE0u;
        // 0x73efe4: 0x30840008  andi        $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EFE8u;
        goto label_73efe8;
    }
    ctx->pc = 0x73EFE0u;
    SET_GPR_U32(ctx, 31, 0x73EFE8u);
    ctx->pc = 0x73EFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EFE0u;
    // 0x73efe4: 0x30840008  andi        $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x730D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730D08u, 0x73EFE0u, 0x73EFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EFE8u;
label_73efe8:
    // 0x73efe8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x73efe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_73efec:
    // 0x73efec: 0xc1cb9e8  jal         func_72E7A0
label_73eff0:
    if (ctx->pc == 0x73EFF0u) {
        ctx->pc = 0x73EFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EFECu;
        // 0x73eff0: 0xafa200d4  sw          $v0, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EFF4u;
        goto label_73eff4;
    }
    ctx->pc = 0x73EFECu;
    SET_GPR_U32(ctx, 31, 0x73EFF4u);
    ctx->pc = 0x73EFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EFECu;
    // 0x73eff0: 0xafa200d4  sw          $v0, 0xD4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E7A0u, 0x73EFECu, 0x73EFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EFF4u;
label_73eff4:
    // 0x73eff4: 0xc1cab5e  jal         func_72AD78
label_73eff8:
    if (ctx->pc == 0x73EFF8u) {
        ctx->pc = 0x73EFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EFF4u;
        // 0x73eff8: 0x27a400a4  addiu       $a0, $sp, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EFFCu;
        goto label_73effc;
    }
    ctx->pc = 0x73EFF4u;
    SET_GPR_U32(ctx, 31, 0x73EFFCu);
    ctx->pc = 0x73EFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EFF4u;
    // 0x73eff8: 0x27a400a4  addiu       $a0, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x73EFF4u, 0x73EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EFFCu;
label_73effc:
    // 0x73effc: 0xc1caace  jal         func_72AB38
label_73f000:
    if (ctx->pc == 0x73F000u) {
        ctx->pc = 0x73F004u;
        goto label_73f004;
    }
    ctx->pc = 0x73EFFCu;
    SET_GPR_U32(ctx, 31, 0x73F004u);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x73EFFCu, 0x73F004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F004u;
label_73f004:
    // 0x73f004: 0xc1782b0  jal         func_5E0AC0
label_73f008:
    if (ctx->pc == 0x73F008u) {
        ctx->pc = 0x73F008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F004u;
        // 0x73f008: 0xafa200d8  sw          $v0, 0xD8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F00Cu;
        goto label_73f00c;
    }
    ctx->pc = 0x73F004u;
    SET_GPR_U32(ctx, 31, 0x73F00Cu);
    ctx->pc = 0x73F008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F004u;
    // 0x73f008: 0xafa200d8  sw          $v0, 0xD8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73F004u, 0x73F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F00Cu;
label_73f00c:
    // 0x73f00c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x73f00cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73f010:
    // 0x73f010: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73f010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73f014:
    // 0x73f014: 0xc1cfdc8  jal         func_73F720
label_73f018:
    if (ctx->pc == 0x73F018u) {
        ctx->pc = 0x73F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F014u;
        // 0x73f018: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F01Cu;
        goto label_73f01c;
    }
    ctx->pc = 0x73F014u;
    SET_GPR_U32(ctx, 31, 0x73F01Cu);
    ctx->pc = 0x73F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F014u;
    // 0x73f018: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F720u, 0x73F014u, 0x73F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F01Cu;
label_73f01c:
    // 0x73f01c: 0x3a500001  xori        $s0, $s2, 0x1
    ctx->pc = 0x73f01cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
label_73f020:
    // 0x73f020: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73f020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73f024:
    // 0x73f024: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x73f024u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_73f028:
    // 0x73f028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73f028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73f02c:
    // 0x73f02c: 0xc1cfdc8  jal         func_73F720
label_73f030:
    if (ctx->pc == 0x73F030u) {
        ctx->pc = 0x73F030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F02Cu;
        // 0x73f030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F034u;
        goto label_73f034;
    }
    ctx->pc = 0x73F02Cu;
    SET_GPR_U32(ctx, 31, 0x73F034u);
    ctx->pc = 0x73F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F02Cu;
    // 0x73f030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F720u, 0x73F02Cu, 0x73F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F034u;
label_73f034:
    // 0x73f034: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x73f034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
label_73f038:
    // 0x73f038: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x73f038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73f03c:
    // 0x73f03c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x73f03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73f040:
    // 0x73f040: 0xc1ca930  jal         func_72A4C0
label_73f044:
    if (ctx->pc == 0x73F044u) {
        ctx->pc = 0x73F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F040u;
        // 0x73f044: 0x222f025  or          $fp, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F048u;
        goto label_73f048;
    }
    ctx->pc = 0x73F040u;
    SET_GPR_U32(ctx, 31, 0x73F048u);
    ctx->pc = 0x73F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F040u;
    // 0x73f044: 0x222f025  or          $fp, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x73F040u, 0x73F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F048u;
label_73f048:
    // 0x73f048: 0xc1ca928  jal         func_72A4A0
label_73f04c:
    if (ctx->pc == 0x73F04Cu) {
        ctx->pc = 0x73F04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F048u;
        // 0x73f04c: 0x27a400ac  addiu       $a0, $sp, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F050u;
        goto label_73f050;
    }
    ctx->pc = 0x73F048u;
    SET_GPR_U32(ctx, 31, 0x73F050u);
    ctx->pc = 0x73F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F048u;
    // 0x73f04c: 0x27a400ac  addiu       $a0, $sp, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x73F048u, 0x73F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F050u;
label_73f050:
    // 0x73f050: 0xc1cabe0  jal         func_72AF80
label_73f054:
    if (ctx->pc == 0x73F054u) {
        ctx->pc = 0x73F054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F050u;
        // 0x73f054: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F058u;
        goto label_73f058;
    }
    ctx->pc = 0x73F050u;
    SET_GPR_U32(ctx, 31, 0x73F058u);
    ctx->pc = 0x73F054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F050u;
    // 0x73f054: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AF80u, 0x73F050u, 0x73F058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F058u;
label_73f058:
    // 0x73f058: 0xc1c8b24  jal         func_722C90
label_73f05c:
    if (ctx->pc == 0x73F05Cu) {
        ctx->pc = 0x73F05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F058u;
        // 0x73f05c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F060u;
        goto label_73f060;
    }
    ctx->pc = 0x73F058u;
    SET_GPR_U32(ctx, 31, 0x73F060u);
    ctx->pc = 0x73F05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F058u;
    // 0x73f05c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73F058u, 0x73F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F060u;
label_73f060:
    // 0x73f060: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x73f060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
label_73f064:
    // 0x73f064: 0xc1c8b24  jal         func_722C90
label_73f068:
    if (ctx->pc == 0x73F068u) {
        ctx->pc = 0x73F068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F064u;
        // 0x73f068: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F06Cu;
        goto label_73f06c;
    }
    ctx->pc = 0x73F064u;
    SET_GPR_U32(ctx, 31, 0x73F06Cu);
    ctx->pc = 0x73F068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F064u;
    // 0x73f068: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73F064u, 0x73F06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F06Cu;
label_73f06c:
    // 0x73f06c: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x73f06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
label_73f070:
    // 0x73f070: 0xc1c8b24  jal         func_722C90
label_73f074:
    if (ctx->pc == 0x73F074u) {
        ctx->pc = 0x73F074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F070u;
        // 0x73f074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F078u;
        goto label_73f078;
    }
    ctx->pc = 0x73F070u;
    SET_GPR_U32(ctx, 31, 0x73F078u);
    ctx->pc = 0x73F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F070u;
    // 0x73f074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73F070u, 0x73F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F078u;
label_73f078:
    // 0x73f078: 0xafa200cc  sw          $v0, 0xCC($sp)
    ctx->pc = 0x73f078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
label_73f07c:
    // 0x73f07c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73f07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73f080:
    // 0x73f080: 0xc1cf922  jal         func_73E488
label_73f084:
    if (ctx->pc == 0x73F084u) {
        ctx->pc = 0x73F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F080u;
        // 0x73f084: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F088u;
        goto label_73f088;
    }
    ctx->pc = 0x73F080u;
    SET_GPR_U32(ctx, 31, 0x73F088u);
    ctx->pc = 0x73F084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F080u;
    // 0x73f084: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x73F080u, 0x73F088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F088u;
label_73f088:
    // 0x73f088: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x73f088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
label_73f08c:
    // 0x73f08c: 0xc1caf56  jal         func_72BD58
label_73f090:
    if (ctx->pc == 0x73F090u) {
        ctx->pc = 0x73F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F08Cu;
        // 0x73f090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F094u;
        goto label_73f094;
    }
    ctx->pc = 0x73F08Cu;
    SET_GPR_U32(ctx, 31, 0x73F094u);
    ctx->pc = 0x73F090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F08Cu;
    // 0x73f090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x73F08Cu, 0x73F094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F094u;
label_73f094:
    // 0x73f094: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x73f094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73f098:
    // 0x73f098: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x73f098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73f09c:
    // 0x73f09c: 0xc1cf922  jal         func_73E488
label_73f0a0:
    if (ctx->pc == 0x73F0A0u) {
        ctx->pc = 0x73F0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F09Cu;
        // 0x73f0a0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F0A4u;
        goto label_73f0a4;
    }
    ctx->pc = 0x73F09Cu;
    SET_GPR_U32(ctx, 31, 0x73F0A4u);
    ctx->pc = 0x73F0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F09Cu;
    // 0x73f0a0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x73F09Cu, 0x73F0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F0A4u;
label_73f0a4:
    // 0x73f0a4: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x73f0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
label_73f0a8:
    // 0x73f0a8: 0xc1caf56  jal         func_72BD58
label_73f0ac:
    if (ctx->pc == 0x73F0ACu) {
        ctx->pc = 0x73F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F0A8u;
        // 0x73f0ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F0B0u;
        goto label_73f0b0;
    }
    ctx->pc = 0x73F0A8u;
    SET_GPR_U32(ctx, 31, 0x73F0B0u);
    ctx->pc = 0x73F0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F0A8u;
    // 0x73f0ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x73F0A8u, 0x73F0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F0B0u;
label_73f0b0:
    // 0x73f0b0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x73f0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_73f0b4:
    // 0x73f0b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x73f0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73f0b8:
    // 0x73f0b8: 0xc1cf922  jal         func_73E488
label_73f0bc:
    if (ctx->pc == 0x73F0BCu) {
        ctx->pc = 0x73F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F0B8u;
        // 0x73f0bc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F0C0u;
        goto label_73f0c0;
    }
    ctx->pc = 0x73F0B8u;
    SET_GPR_U32(ctx, 31, 0x73F0C0u);
    ctx->pc = 0x73F0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F0B8u;
    // 0x73f0bc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x73F0B8u, 0x73F0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F0C0u;
label_73f0c0:
    // 0x73f0c0: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x73f0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
label_73f0c4:
    // 0x73f0c4: 0xc1caf56  jal         func_72BD58
label_73f0c8:
    if (ctx->pc == 0x73F0C8u) {
        ctx->pc = 0x73F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F0C4u;
        // 0x73f0c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F0CCu;
        goto label_73f0cc;
    }
    ctx->pc = 0x73F0C4u;
    SET_GPR_U32(ctx, 31, 0x73F0CCu);
    ctx->pc = 0x73F0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F0C4u;
    // 0x73f0c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x73F0C4u, 0x73F0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F0CCu;
label_73f0cc:
    // 0x73f0cc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x73f0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_73f0d0:
    // 0x73f0d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x73f0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73f0d4:
    // 0x73f0d4: 0xc1cf922  jal         func_73E488
label_73f0d8:
    if (ctx->pc == 0x73F0D8u) {
        ctx->pc = 0x73F0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F0D4u;
        // 0x73f0d8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F0DCu;
        goto label_73f0dc;
    }
    ctx->pc = 0x73F0D4u;
    SET_GPR_U32(ctx, 31, 0x73F0DCu);
    ctx->pc = 0x73F0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F0D4u;
    // 0x73f0d8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x73F0D4u, 0x73F0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F0DCu;
label_73f0dc:
    // 0x73f0dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73f0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73f0e0:
    // 0x73f0e0: 0xc1caf56  jal         func_72BD58
label_73f0e4:
    if (ctx->pc == 0x73F0E4u) {
        ctx->pc = 0x73F0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F0E0u;
        // 0x73f0e4: 0xafa200b8  sw          $v0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F0E8u;
        goto label_73f0e8;
    }
    ctx->pc = 0x73F0E0u;
    SET_GPR_U32(ctx, 31, 0x73F0E8u);
    ctx->pc = 0x73F0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F0E0u;
    // 0x73f0e4: 0xafa200b8  sw          $v0, 0xB8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x73F0E0u, 0x73F0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F0E8u;
label_73f0e8:
    // 0x73f0e8: 0x27a400b4  addiu       $a0, $sp, 0xB4
    ctx->pc = 0x73f0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
label_73f0ec:
    // 0x73f0ec: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x73f0ecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73f0f0:
    // 0x73f0f0: 0xc1cf81e  jal         func_73E078
label_73f0f4:
    if (ctx->pc == 0x73F0F4u) {
        ctx->pc = 0x73F0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F0F0u;
        // 0x73f0f4: 0x27a500b8  addiu       $a1, $sp, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F0F8u;
        goto label_73f0f8;
    }
    ctx->pc = 0x73F0F0u;
    SET_GPR_U32(ctx, 31, 0x73F0F8u);
    ctx->pc = 0x73F0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F0F0u;
    // 0x73f0f4: 0x27a500b8  addiu       $a1, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E078u, 0x73F0F0u, 0x73F0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F0F8u;
label_73f0f8:
    // 0x73f0f8: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x73f0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_73f0fc:
    // 0x73f0fc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_73f100:
    if (ctx->pc == 0x73F100u) {
        ctx->pc = 0x73F104u;
        goto label_73f104;
    }
    ctx->pc = 0x73F0FCu;
    {
        const bool branch_taken_0x73f0fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x73f0fc) {
            ctx->pc = 0x73F110u;
            goto label_73f110;
        }
    }
    ctx->pc = 0x73F104u;
label_73f104:
    // 0x73f104: 0xc1caf56  jal         func_72BD58
label_73f108:
    if (ctx->pc == 0x73F108u) {
        ctx->pc = 0x73F10Cu;
        goto label_73f10c;
    }
    ctx->pc = 0x73F104u;
    SET_GPR_U32(ctx, 31, 0x73F10Cu);
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x73F104u, 0x73F10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F10Cu;
label_73f10c:
    // 0x73f10c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73f10cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73f110:
    // 0x73f110: 0xc1cfd02  jal         func_73F408
label_73f114:
    if (ctx->pc == 0x73F114u) {
        ctx->pc = 0x73F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F110u;
        // 0x73f114: 0x27a400bc  addiu       $a0, $sp, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F118u;
        goto label_73f118;
    }
    ctx->pc = 0x73F110u;
    SET_GPR_U32(ctx, 31, 0x73F118u);
    ctx->pc = 0x73F114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F110u;
    // 0x73f114: 0x27a400bc  addiu       $a0, $sp, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F408u, 0x73F110u, 0x73F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F118u;
label_73f118:
    // 0x73f118: 0xc1cb176  jal         func_72C5D8
label_73f11c:
    if (ctx->pc == 0x73F11Cu) {
        ctx->pc = 0x73F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F118u;
        // 0x73f11c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F120u;
        goto label_73f120;
    }
    ctx->pc = 0x73F118u;
    SET_GPR_U32(ctx, 31, 0x73F120u);
    ctx->pc = 0x73F11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F118u;
    // 0x73f11c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C5D8u, 0x73F118u, 0x73F120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F120u;
label_73f120:
    // 0x73f120: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x73f120u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73f124:
    // 0x73f124: 0xc1cbed2  jal         func_72FB48
label_73f128:
    if (ctx->pc == 0x73F128u) {
        ctx->pc = 0x73F128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F124u;
        // 0x73f128: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F12Cu;
        goto label_73f12c;
    }
    ctx->pc = 0x73F124u;
    SET_GPR_U32(ctx, 31, 0x73F12Cu);
    ctx->pc = 0x73F128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F124u;
    // 0x73f128: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72FB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72FB48u, 0x73F124u, 0x73F12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F12Cu;
label_73f12c:
    // 0x73f12c: 0xc1760e0  jal         func_5D8380
label_73f130:
    if (ctx->pc == 0x73F130u) {
        ctx->pc = 0x73F130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F12Cu;
        // 0x73f130: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F134u;
        goto label_73f134;
    }
    ctx->pc = 0x73F12Cu;
    SET_GPR_U32(ctx, 31, 0x73F134u);
    ctx->pc = 0x73F130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F12Cu;
    // 0x73f130: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x73F12Cu, 0x73F134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F134u;
label_73f134:
    // 0x73f134: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_73f138:
    if (ctx->pc == 0x73F138u) {
        ctx->pc = 0x73F13Cu;
        goto label_73f13c;
    }
    ctx->pc = 0x73F134u;
    {
        const bool branch_taken_0x73f134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73f134) {
            ctx->pc = 0x73F178u;
            goto label_73f178;
        }
    }
    ctx->pc = 0x73F13Cu;
label_73f13c:
    // 0x73f13c: 0xc17819c  jal         func_5E0670
label_73f140:
    if (ctx->pc == 0x73F140u) {
        ctx->pc = 0x73F144u;
        goto label_73f144;
    }
    ctx->pc = 0x73F13Cu;
    SET_GPR_U32(ctx, 31, 0x73F144u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73F13Cu, 0x73F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F144u;
label_73f144:
    // 0x73f144: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73f144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73f148:
    // 0x73f148: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x73f148u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_73f14c:
    // 0x73f14c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73f14cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73f150:
    // 0x73f150: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73f150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73f154:
    // 0x73f154: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x73f154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
label_73f158:
    // 0x73f158: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x73f158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
label_73f15c:
    // 0x73f15c: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x73f15cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73f160:
    // 0x73f160: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73f160u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73f164:
    // 0x73f164: 0x0  nop
    ctx->pc = 0x73f164u;
    // NOP
label_73f168:
    // 0x73f168: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_73f16c:
    if (ctx->pc == 0x73F16Cu) {
        ctx->pc = 0x73F170u;
        goto label_73f170;
    }
    ctx->pc = 0x73F168u;
    {
        const bool branch_taken_0x73f168 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73f168) {
            ctx->pc = 0x73F178u;
            goto label_73f178;
        }
    }
    ctx->pc = 0x73F170u;
label_73f170:
    // 0x73f170: 0xc1cc798  jal         func_731E60
label_73f174:
    if (ctx->pc == 0x73F174u) {
        ctx->pc = 0x73F174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F170u;
        // 0x73f174: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F178u;
        goto label_73f178;
    }
    ctx->pc = 0x73F170u;
    SET_GPR_U32(ctx, 31, 0x73F178u);
    ctx->pc = 0x73F174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F170u;
    // 0x73f174: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731E60u, 0x73F170u, 0x73F178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F178u;
label_73f178:
    // 0x73f178: 0xc1cc726  jal         func_731C98
label_73f17c:
    if (ctx->pc == 0x73F17Cu) {
        ctx->pc = 0x73F17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F178u;
        // 0x73f17c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F180u;
        goto label_73f180;
    }
    ctx->pc = 0x73F178u;
    SET_GPR_U32(ctx, 31, 0x73F180u);
    ctx->pc = 0x73F17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F178u;
    // 0x73f17c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731C98u, 0x73F178u, 0x73F180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F180u;
label_73f180:
    // 0x73f180: 0xc178176  jal         func_5E05D8
label_73f184:
    if (ctx->pc == 0x73F184u) {
        ctx->pc = 0x73F184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F180u;
        // 0x73f184: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F188u;
        goto label_73f188;
    }
    ctx->pc = 0x73F180u;
    SET_GPR_U32(ctx, 31, 0x73F188u);
    ctx->pc = 0x73F184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F180u;
    // 0x73f184: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x73F180u, 0x73F188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F188u;
label_73f188:
    // 0x73f188: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x73f188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_73f18c:
    // 0x73f18c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_73f190:
    if (ctx->pc == 0x73F190u) {
        ctx->pc = 0x73F194u;
        goto label_73f194;
    }
    ctx->pc = 0x73F18Cu;
    {
        const bool branch_taken_0x73f18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x73f18c) {
            ctx->pc = 0x73F1A4u;
            goto label_73f1a4;
        }
    }
    ctx->pc = 0x73F194u;
label_73f194:
    // 0x73f194: 0xc187750  jal         func_61DD40
label_73f198:
    if (ctx->pc == 0x73F198u) {
        ctx->pc = 0x73F19Cu;
        goto label_73f19c;
    }
    ctx->pc = 0x73F194u;
    SET_GPR_U32(ctx, 31, 0x73F19Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x73F194u, 0x73F19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F19Cu;
label_73f19c:
    // 0x73f19c: 0x5040008e  beql        $v0, $zero, . + 4 + (0x8E << 2)
label_73f1a0:
    if (ctx->pc == 0x73F1A0u) {
        ctx->pc = 0x73F1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F19Cu;
        // 0x73f1a0: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F1A4u;
        goto label_73f1a4;
    }
    ctx->pc = 0x73F19Cu;
    {
        const bool branch_taken_0x73f19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73f19c) {
            ctx->pc = 0x73F1A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73F19Cu;
            // 0x73f1a0: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73F3D8u;
            goto label_73f3d8;
        }
    }
    ctx->pc = 0x73F1A4u;
label_73f1a4:
    // 0x73f1a4: 0xc1cc5c4  jal         func_731710
label_73f1a8:
    if (ctx->pc == 0x73F1A8u) {
        ctx->pc = 0x73F1ACu;
        goto label_73f1ac;
    }
    ctx->pc = 0x73F1A4u;
    SET_GPR_U32(ctx, 31, 0x73F1ACu);
    ctx->pc = 0x731710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731710u, 0x73F1A4u, 0x73F1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F1ACu;
label_73f1ac:
    // 0x73f1ac: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_73f1b0:
    if (ctx->pc == 0x73F1B0u) {
        ctx->pc = 0x73F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F1ACu;
        // 0x73f1b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F1B4u;
        goto label_73f1b4;
    }
    ctx->pc = 0x73F1ACu;
    {
        const bool branch_taken_0x73f1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F1ACu;
        // 0x73f1b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f1ac) {
            ctx->pc = 0x73F20Cu;
            goto label_73f20c;
        }
    }
    ctx->pc = 0x73F1B4u;
label_73f1b4:
    // 0x73f1b4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x73f1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_73f1b8:
    // 0x73f1b8: 0xc1cab5e  jal         func_72AD78
label_73f1bc:
    if (ctx->pc == 0x73F1BCu) {
        ctx->pc = 0x73F1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F1B8u;
        // 0x73f1bc: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F1C0u;
        goto label_73f1c0;
    }
    ctx->pc = 0x73F1B8u;
    SET_GPR_U32(ctx, 31, 0x73F1C0u);
    ctx->pc = 0x73F1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F1B8u;
    // 0x73f1bc: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x73F1B8u, 0x73F1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F1C0u;
label_73f1c0:
    // 0x73f1c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73f1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73f1c4:
    // 0x73f1c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73f1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73f1c8:
    // 0x73f1c8: 0xc1e84ae  jal         func_7A12B8
label_73f1cc:
    if (ctx->pc == 0x73F1CCu) {
        ctx->pc = 0x73F1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F1C8u;
        // 0x73f1cc: 0x24060153  addiu       $a2, $zero, 0x153 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 339));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F1D0u;
        goto label_73f1d0;
    }
    ctx->pc = 0x73F1C8u;
    SET_GPR_U32(ctx, 31, 0x73F1D0u);
    ctx->pc = 0x73F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F1C8u;
    // 0x73f1cc: 0x24060153  addiu       $a2, $zero, 0x153 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 339));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73F1C8u, 0x73F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F1D0u;
label_73f1d0:
    // 0x73f1d0: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x73f1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_73f1d4:
    // 0x73f1d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73f1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73f1d8:
    // 0x73f1d8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73f1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73f1dc:
    // 0x73f1dc: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73f1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73f1e0:
    // 0x73f1e0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x73f1e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_73f1e4:
    // 0x73f1e4: 0x8fa700a0  lw          $a3, 0xA0($sp)
    ctx->pc = 0x73f1e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_73f1e8:
    // 0x73f1e8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x73f1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_73f1ec:
    // 0x73f1ec: 0x8fa800ac  lw          $t0, 0xAC($sp)
    ctx->pc = 0x73f1ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_73f1f0:
    // 0x73f1f0: 0x8fa900b0  lw          $t1, 0xB0($sp)
    ctx->pc = 0x73f1f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_73f1f4:
    // 0x73f1f4: 0x8faa00a8  lw          $t2, 0xA8($sp)
    ctx->pc = 0x73f1f4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_73f1f8:
    // 0x73f1f8: 0x8fab00bc  lw          $t3, 0xBC($sp)
    ctx->pc = 0x73f1f8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_73f1fc:
    // 0x73f1fc: 0x40f809  jalr        $v0
label_73f200:
    if (ctx->pc == 0x73F200u) {
        ctx->pc = 0x73F200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F1FCu;
        // 0x73f200: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F204u;
        goto label_73f204;
    }
    ctx->pc = 0x73F1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73F204u);
        ctx->pc = 0x73F200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F1FCu;
        // 0x73f200: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73F1FCu, 0x73F204u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73F204u;
label_73f204:
    // 0x73f204: 0x10000074  b           . + 4 + (0x74 << 2)
label_73f208:
    if (ctx->pc == 0x73F208u) {
        ctx->pc = 0x73F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F204u;
        // 0x73f208: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F20Cu;
        goto label_73f20c;
    }
    ctx->pc = 0x73F204u;
    {
        const bool branch_taken_0x73f204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F204u;
        // 0x73f208: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f204) {
            ctx->pc = 0x73F3D8u;
            goto label_73f3d8;
        }
    }
    ctx->pc = 0x73F20Cu;
label_73f20c:
    // 0x73f20c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73f20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73f210:
    // 0x73f210: 0xc1e84ae  jal         func_7A12B8
label_73f214:
    if (ctx->pc == 0x73F214u) {
        ctx->pc = 0x73F214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F210u;
        // 0x73f214: 0x2406014a  addiu       $a2, $zero, 0x14A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 330));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F218u;
        goto label_73f218;
    }
    ctx->pc = 0x73F210u;
    SET_GPR_U32(ctx, 31, 0x73F218u);
    ctx->pc = 0x73F214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F210u;
    // 0x73f214: 0x2406014a  addiu       $a2, $zero, 0x14A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 330));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73F210u, 0x73F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F218u;
label_73f218:
    // 0x73f218: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x73f218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_73f21c:
    // 0x73f21c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73f21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73f220:
    // 0x73f220: 0x8fac00b0  lw          $t4, 0xB0($sp)
    ctx->pc = 0x73f220u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_73f224:
    // 0x73f224: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x73f224u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_73f228:
    // 0x73f228: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x73f228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_73f22c:
    // 0x73f22c: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x73f22cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_73f230:
    // 0x73f230: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x73f230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_73f234:
    // 0x73f234: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x73f234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_73f238:
    // 0x73f238: 0x8fae00bc  lw          $t6, 0xBC($sp)
    ctx->pc = 0x73f238u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_73f23c:
    // 0x73f23c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x73f23cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_73f240:
    // 0x73f240: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x73f240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_73f244:
    // 0x73f244: 0x8fa800d8  lw          $t0, 0xD8($sp)
    ctx->pc = 0x73f244u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_73f248:
    // 0x73f248: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x73f248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_73f24c:
    // 0x73f24c: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x73f24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_73f250:
    // 0x73f250: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x73f250u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_73f254:
    // 0x73f254: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x73f254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_73f258:
    // 0x73f258: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x73f258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_73f25c:
    // 0x73f25c: 0x8fa700a4  lw          $a3, 0xA4($sp)
    ctx->pc = 0x73f25cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_73f260:
    // 0x73f260: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x73f260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_73f264:
    // 0x73f264: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x73f264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_73f268:
    // 0x73f268: 0x8faa00a8  lw          $t2, 0xA8($sp)
    ctx->pc = 0x73f268u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_73f26c:
    // 0x73f26c: 0x8fab00ac  lw          $t3, 0xAC($sp)
    ctx->pc = 0x73f26cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_73f270:
    // 0x73f270: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73f270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73f274:
    // 0x73f274: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73f274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73f278:
    // 0x73f278: 0xafb10040  sw          $s1, 0x40($sp)
    ctx->pc = 0x73f278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 17));
label_73f27c:
    // 0x73f27c: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x73f27cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
label_73f280:
    // 0x73f280: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x73f280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_73f284:
    // 0x73f284: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x73f284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
label_73f288:
    // 0x73f288: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x73f288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_73f28c:
    // 0x73f28c: 0xafb70048  sw          $s7, 0x48($sp)
    ctx->pc = 0x73f28cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 23));
label_73f290:
    // 0x73f290: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x73f290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
label_73f294:
    // 0x73f294: 0xafb60058  sw          $s6, 0x58($sp)
    ctx->pc = 0x73f294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 22));
label_73f298:
    // 0x73f298: 0xafb50060  sw          $s5, 0x60($sp)
    ctx->pc = 0x73f298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 21));
label_73f29c:
    // 0x73f29c: 0xafb40030  sw          $s4, 0x30($sp)
    ctx->pc = 0x73f29cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 20));
label_73f2a0:
    // 0x73f2a0: 0xafb30038  sw          $s3, 0x38($sp)
    ctx->pc = 0x73f2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 19));
label_73f2a4:
    // 0x73f2a4: 0x40f809  jalr        $v0
label_73f2a8:
    if (ctx->pc == 0x73F2A8u) {
        ctx->pc = 0x73F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F2A4u;
        // 0x73f2a8: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F2ACu;
        goto label_73f2ac;
    }
    ctx->pc = 0x73F2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73F2ACu);
        ctx->pc = 0x73F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F2A4u;
        // 0x73f2a8: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73F2A4u, 0x73F2ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73F2ACu;
label_73f2ac:
    // 0x73f2ac: 0xc17819c  jal         func_5E0670
label_73f2b0:
    if (ctx->pc == 0x73F2B0u) {
        ctx->pc = 0x73F2B4u;
        goto label_73f2b4;
    }
    ctx->pc = 0x73F2ACu;
    SET_GPR_U32(ctx, 31, 0x73F2B4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73F2ACu, 0x73F2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F2B4u;
label_73f2b4:
    // 0x73f2b4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73f2b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73f2b8:
    // 0x73f2b8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73f2b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73f2bc:
    // 0x73f2bc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73f2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73f2c0:
    // 0x73f2c0: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x73f2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
label_73f2c4:
    // 0x73f2c4: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x73f2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
label_73f2c8:
    // 0x73f2c8: 0xc1cafd0  jal         func_72BF40
label_73f2cc:
    if (ctx->pc == 0x73F2CCu) {
        ctx->pc = 0x73F2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F2C8u;
        // 0x73f2cc: 0xc7ac0094  lwc1        $f12, 0x94($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F2D0u;
        goto label_73f2d0;
    }
    ctx->pc = 0x73F2C8u;
    SET_GPR_U32(ctx, 31, 0x73F2D0u);
    ctx->pc = 0x73F2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F2C8u;
    // 0x73f2cc: 0xc7ac0094  lwc1        $f12, 0x94($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x73F2C8u, 0x73F2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F2D0u;
label_73f2d0:
    // 0x73f2d0: 0xc1782b0  jal         func_5E0AC0
label_73f2d4:
    if (ctx->pc == 0x73F2D4u) {
        ctx->pc = 0x73F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F2D0u;
        // 0x73f2d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F2D8u;
        goto label_73f2d8;
    }
    ctx->pc = 0x73F2D0u;
    SET_GPR_U32(ctx, 31, 0x73F2D8u);
    ctx->pc = 0x73F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F2D0u;
    // 0x73f2d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73F2D0u, 0x73F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F2D8u;
label_73f2d8:
    // 0x73f2d8: 0xc17819c  jal         func_5E0670
label_73f2dc:
    if (ctx->pc == 0x73F2DCu) {
        ctx->pc = 0x73F2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F2D8u;
        // 0x73f2dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F2E0u;
        goto label_73f2e0;
    }
    ctx->pc = 0x73F2D8u;
    SET_GPR_U32(ctx, 31, 0x73F2E0u);
    ctx->pc = 0x73F2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F2D8u;
    // 0x73f2dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73F2D8u, 0x73F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F2E0u;
label_73f2e0:
    // 0x73f2e0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73f2e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73f2e4:
    // 0x73f2e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73f2e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73f2e8:
    // 0x73f2e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73f2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73f2ec:
    // 0x73f2ec: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x73f2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
label_73f2f0:
    // 0x73f2f0: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x73f2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
label_73f2f4:
    // 0x73f2f4: 0xc1cf814  jal         func_73E050
label_73f2f8:
    if (ctx->pc == 0x73F2F8u) {
        ctx->pc = 0x73F2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F2F4u;
        // 0x73f2f8: 0xc7ac0094  lwc1        $f12, 0x94($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F2FCu;
        goto label_73f2fc;
    }
    ctx->pc = 0x73F2F4u;
    SET_GPR_U32(ctx, 31, 0x73F2FCu);
    ctx->pc = 0x73F2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F2F4u;
    // 0x73f2f8: 0xc7ac0094  lwc1        $f12, 0x94($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E050u, 0x73F2F4u, 0x73F2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F2FCu;
label_73f2fc:
    // 0x73f2fc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x73f2fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_73f300:
    // 0x73f300: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x73f300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73f304:
    // 0x73f304: 0xc1cfdc8  jal         func_73F720
label_73f308:
    if (ctx->pc == 0x73F308u) {
        ctx->pc = 0x73F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F304u;
        // 0x73f308: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F30Cu;
        goto label_73f30c;
    }
    ctx->pc = 0x73F304u;
    SET_GPR_U32(ctx, 31, 0x73F30Cu);
    ctx->pc = 0x73F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F304u;
    // 0x73f308: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F720u, 0x73F304u, 0x73F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F30Cu;
label_73f30c:
    // 0x73f30c: 0xc1782b0  jal         func_5E0AC0
label_73f310:
    if (ctx->pc == 0x73F310u) {
        ctx->pc = 0x73F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F30Cu;
        // 0x73f310: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F314u;
        goto label_73f314;
    }
    ctx->pc = 0x73F30Cu;
    SET_GPR_U32(ctx, 31, 0x73F314u);
    ctx->pc = 0x73F310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F30Cu;
    // 0x73f310: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73F30Cu, 0x73F314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F314u;
label_73f314:
    // 0x73f314: 0xc16a4b4  jal         func_5A92D0
label_73f318:
    if (ctx->pc == 0x73F318u) {
        ctx->pc = 0x73F318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F314u;
        // 0x73f318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F31Cu;
        goto label_73f31c;
    }
    ctx->pc = 0x73F314u;
    SET_GPR_U32(ctx, 31, 0x73F31Cu);
    ctx->pc = 0x73F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F314u;
    // 0x73f318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x73F314u, 0x73F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F31Cu;
label_73f31c:
    // 0x73f31c: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x73f31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_73f320:
    // 0x73f320: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x73f320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_73f324:
    // 0x73f324: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
label_73f328:
    if (ctx->pc == 0x73F328u) {
        ctx->pc = 0x73F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F324u;
        // 0x73f328: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F32Cu;
        goto label_73f32c;
    }
    ctx->pc = 0x73F324u;
    {
        const bool branch_taken_0x73f324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F324u;
        // 0x73f328: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f324) {
            ctx->pc = 0x73F3A0u;
            goto label_73f3a0;
        }
    }
    ctx->pc = 0x73F32Cu;
label_73f32c:
    // 0x73f32c: 0xc1782b6  jal         func_5E0AD8
label_73f330:
    if (ctx->pc == 0x73F330u) {
        ctx->pc = 0x73F334u;
        goto label_73f334;
    }
    ctx->pc = 0x73F32Cu;
    SET_GPR_U32(ctx, 31, 0x73F334u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x73F32Cu, 0x73F334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F334u;
label_73f334:
    // 0x73f334: 0xc16a4b4  jal         func_5A92D0
label_73f338:
    if (ctx->pc == 0x73F338u) {
        ctx->pc = 0x73F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F334u;
        // 0x73f338: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F33Cu;
        goto label_73f33c;
    }
    ctx->pc = 0x73F334u;
    SET_GPR_U32(ctx, 31, 0x73F33Cu);
    ctx->pc = 0x73F338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F334u;
    // 0x73f338: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x73F334u, 0x73F33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F33Cu;
label_73f33c:
    // 0x73f33c: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x73f33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
label_73f340:
    // 0x73f340: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x73f340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_73f344:
    // 0x73f344: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_73f348:
    if (ctx->pc == 0x73F348u) {
        ctx->pc = 0x73F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F344u;
        // 0x73f348: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F34Cu;
        goto label_73f34c;
    }
    ctx->pc = 0x73F344u;
    {
        const bool branch_taken_0x73f344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F344u;
        // 0x73f348: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f344) {
            ctx->pc = 0x73F364u;
            goto label_73f364;
        }
    }
    ctx->pc = 0x73F34Cu;
label_73f34c:
    // 0x73f34c: 0xc187750  jal         func_61DD40
label_73f350:
    if (ctx->pc == 0x73F350u) {
        ctx->pc = 0x73F354u;
        goto label_73f354;
    }
    ctx->pc = 0x73F34Cu;
    SET_GPR_U32(ctx, 31, 0x73F354u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x73F34Cu, 0x73F354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F354u;
label_73f354:
    // 0x73f354: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x73f354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73f358:
    // 0x73f358: 0x5443001f  bnel        $v0, $v1, . + 4 + (0x1F << 2)
label_73f35c:
    if (ctx->pc == 0x73F35Cu) {
        ctx->pc = 0x73F35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F358u;
        // 0x73f35c: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F360u;
        goto label_73f360;
    }
    ctx->pc = 0x73F358u;
    {
        const bool branch_taken_0x73f358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x73f358) {
            ctx->pc = 0x73F35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73F358u;
            // 0x73f35c: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73F3D8u;
            goto label_73f3d8;
        }
    }
    ctx->pc = 0x73F360u;
label_73f360:
    // 0x73f360: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x73f360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73f364:
    // 0x73f364: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73f364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73f368:
    // 0x73f368: 0xc1e84ae  jal         func_7A12B8
label_73f36c:
    if (ctx->pc == 0x73F36Cu) {
        ctx->pc = 0x73F36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F368u;
        // 0x73f36c: 0x24064036  addiu       $a2, $zero, 0x4036 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16438));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F370u;
        goto label_73f370;
    }
    ctx->pc = 0x73F368u;
    SET_GPR_U32(ctx, 31, 0x73F370u);
    ctx->pc = 0x73F36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F368u;
    // 0x73f36c: 0x24064036  addiu       $a2, $zero, 0x4036 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16438));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73F368u, 0x73F370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F370u;
label_73f370:
    // 0x73f370: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73f370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73f374:
    // 0x73f374: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73f374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73f378:
    // 0x73f378: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73f378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73f37c:
    // 0x73f37c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x73f37cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_73f380:
    // 0x73f380: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x73f380u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73f384:
    // 0x73f384: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x73f384u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73f388:
    // 0x73f388: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x73f388u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73f38c:
    // 0x73f38c: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x73f38cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73f390:
    // 0x73f390: 0x60f809  jalr        $v1
label_73f394:
    if (ctx->pc == 0x73F394u) {
        ctx->pc = 0x73F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F390u;
        // 0x73f394: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F398u;
        goto label_73f398;
    }
    ctx->pc = 0x73F390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73F398u);
        ctx->pc = 0x73F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F390u;
        // 0x73f394: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73F390u, 0x73F398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73F398u;
label_73f398:
    // 0x73f398: 0x1000000f  b           . + 4 + (0xF << 2)
label_73f39c:
    if (ctx->pc == 0x73F39Cu) {
        ctx->pc = 0x73F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F398u;
        // 0x73f39c: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F3A0u;
        goto label_73f3a0;
    }
    ctx->pc = 0x73F398u;
    {
        const bool branch_taken_0x73f398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F398u;
        // 0x73f39c: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f398) {
            ctx->pc = 0x73F3D8u;
            goto label_73f3d8;
        }
    }
    ctx->pc = 0x73F3A0u;
label_73f3a0:
    // 0x73f3a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73f3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73f3a4:
    // 0x73f3a4: 0xc1e84ae  jal         func_7A12B8
label_73f3a8:
    if (ctx->pc == 0x73F3A8u) {
        ctx->pc = 0x73F3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F3A4u;
        // 0x73f3a8: 0x24064036  addiu       $a2, $zero, 0x4036 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16438));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F3ACu;
        goto label_73f3ac;
    }
    ctx->pc = 0x73F3A4u;
    SET_GPR_U32(ctx, 31, 0x73F3ACu);
    ctx->pc = 0x73F3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F3A4u;
    // 0x73f3a8: 0x24064036  addiu       $a2, $zero, 0x4036 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16438));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73F3A4u, 0x73F3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F3ACu;
label_73f3ac:
    // 0x73f3ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73f3acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73f3b0:
    // 0x73f3b0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73f3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73f3b4:
    // 0x73f3b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73f3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73f3b8:
    // 0x73f3b8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x73f3b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_73f3bc:
    // 0x73f3bc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x73f3bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73f3c0:
    // 0x73f3c0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x73f3c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73f3c4:
    // 0x73f3c4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x73f3c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73f3c8:
    // 0x73f3c8: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x73f3c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73f3cc:
    // 0x73f3cc: 0x60f809  jalr        $v1
label_73f3d0:
    if (ctx->pc == 0x73F3D0u) {
        ctx->pc = 0x73F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F3CCu;
        // 0x73f3d0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F3D4u;
        goto label_73f3d4;
    }
    ctx->pc = 0x73F3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73F3D4u);
        ctx->pc = 0x73F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F3CCu;
        // 0x73f3d0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73F3CCu, 0x73F3D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73F3D4u;
label_73f3d4:
    // 0x73f3d4: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x73f3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_73f3d8:
    // 0x73f3d8: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x73f3d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_73f3dc:
    // 0x73f3dc: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x73f3dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_73f3e0:
    // 0x73f3e0: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x73f3e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_73f3e4:
    // 0x73f3e4: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x73f3e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_73f3e8:
    // 0x73f3e8: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x73f3e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_73f3ec:
    // 0x73f3ec: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x73f3ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_73f3f0:
    // 0x73f3f0: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x73f3f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_73f3f4:
    // 0x73f3f4: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x73f3f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_73f3f8:
    // 0x73f3f8: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x73f3f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_73f3fc:
    // 0x73f3fc: 0x3e00008  jr          $ra
label_73f400:
    if (ctx->pc == 0x73F400u) {
        ctx->pc = 0x73F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F3FCu;
        // 0x73f400: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73F404u;
        goto label_73f404;
    }
    ctx->pc = 0x73F3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F3FCu;
        // 0x73f400: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73F3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73F404u;
label_73f404:
    // 0x73f404: 0x0  nop
    ctx->pc = 0x73f404u;
    // NOP
}
