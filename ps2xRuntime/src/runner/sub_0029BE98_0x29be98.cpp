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

// Function: sub_0029BE98
// Address: 0x29be98 - 0x29c388
void sub_0029BE98_0x29be98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029BE98_0x29be98");
#endif

    switch (ctx->pc) {
        case 0x29be98u: goto label_29be98;
        case 0x29be9cu: goto label_29be9c;
        case 0x29bea0u: goto label_29bea0;
        case 0x29bea4u: goto label_29bea4;
        case 0x29bea8u: goto label_29bea8;
        case 0x29beacu: goto label_29beac;
        case 0x29beb0u: goto label_29beb0;
        case 0x29beb4u: goto label_29beb4;
        case 0x29beb8u: goto label_29beb8;
        case 0x29bebcu: goto label_29bebc;
        case 0x29bec0u: goto label_29bec0;
        case 0x29bec4u: goto label_29bec4;
        case 0x29bec8u: goto label_29bec8;
        case 0x29beccu: goto label_29becc;
        case 0x29bed0u: goto label_29bed0;
        case 0x29bed4u: goto label_29bed4;
        case 0x29bed8u: goto label_29bed8;
        case 0x29bedcu: goto label_29bedc;
        case 0x29bee0u: goto label_29bee0;
        case 0x29bee4u: goto label_29bee4;
        case 0x29bee8u: goto label_29bee8;
        case 0x29beecu: goto label_29beec;
        case 0x29bef0u: goto label_29bef0;
        case 0x29bef4u: goto label_29bef4;
        case 0x29bef8u: goto label_29bef8;
        case 0x29befcu: goto label_29befc;
        case 0x29bf00u: goto label_29bf00;
        case 0x29bf04u: goto label_29bf04;
        case 0x29bf08u: goto label_29bf08;
        case 0x29bf0cu: goto label_29bf0c;
        case 0x29bf10u: goto label_29bf10;
        case 0x29bf14u: goto label_29bf14;
        case 0x29bf18u: goto label_29bf18;
        case 0x29bf1cu: goto label_29bf1c;
        case 0x29bf20u: goto label_29bf20;
        case 0x29bf24u: goto label_29bf24;
        case 0x29bf28u: goto label_29bf28;
        case 0x29bf2cu: goto label_29bf2c;
        case 0x29bf30u: goto label_29bf30;
        case 0x29bf34u: goto label_29bf34;
        case 0x29bf38u: goto label_29bf38;
        case 0x29bf3cu: goto label_29bf3c;
        case 0x29bf40u: goto label_29bf40;
        case 0x29bf44u: goto label_29bf44;
        case 0x29bf48u: goto label_29bf48;
        case 0x29bf4cu: goto label_29bf4c;
        case 0x29bf50u: goto label_29bf50;
        case 0x29bf54u: goto label_29bf54;
        case 0x29bf58u: goto label_29bf58;
        case 0x29bf5cu: goto label_29bf5c;
        case 0x29bf60u: goto label_29bf60;
        case 0x29bf64u: goto label_29bf64;
        case 0x29bf68u: goto label_29bf68;
        case 0x29bf6cu: goto label_29bf6c;
        case 0x29bf70u: goto label_29bf70;
        case 0x29bf74u: goto label_29bf74;
        case 0x29bf78u: goto label_29bf78;
        case 0x29bf7cu: goto label_29bf7c;
        case 0x29bf80u: goto label_29bf80;
        case 0x29bf84u: goto label_29bf84;
        case 0x29bf88u: goto label_29bf88;
        case 0x29bf8cu: goto label_29bf8c;
        case 0x29bf90u: goto label_29bf90;
        case 0x29bf94u: goto label_29bf94;
        case 0x29bf98u: goto label_29bf98;
        case 0x29bf9cu: goto label_29bf9c;
        case 0x29bfa0u: goto label_29bfa0;
        case 0x29bfa4u: goto label_29bfa4;
        case 0x29bfa8u: goto label_29bfa8;
        case 0x29bfacu: goto label_29bfac;
        case 0x29bfb0u: goto label_29bfb0;
        case 0x29bfb4u: goto label_29bfb4;
        case 0x29bfb8u: goto label_29bfb8;
        case 0x29bfbcu: goto label_29bfbc;
        case 0x29bfc0u: goto label_29bfc0;
        case 0x29bfc4u: goto label_29bfc4;
        case 0x29bfc8u: goto label_29bfc8;
        case 0x29bfccu: goto label_29bfcc;
        case 0x29bfd0u: goto label_29bfd0;
        case 0x29bfd4u: goto label_29bfd4;
        case 0x29bfd8u: goto label_29bfd8;
        case 0x29bfdcu: goto label_29bfdc;
        case 0x29bfe0u: goto label_29bfe0;
        case 0x29bfe4u: goto label_29bfe4;
        case 0x29bfe8u: goto label_29bfe8;
        case 0x29bfecu: goto label_29bfec;
        case 0x29bff0u: goto label_29bff0;
        case 0x29bff4u: goto label_29bff4;
        case 0x29bff8u: goto label_29bff8;
        case 0x29bffcu: goto label_29bffc;
        case 0x29c000u: goto label_29c000;
        case 0x29c004u: goto label_29c004;
        case 0x29c008u: goto label_29c008;
        case 0x29c00cu: goto label_29c00c;
        case 0x29c010u: goto label_29c010;
        case 0x29c014u: goto label_29c014;
        case 0x29c018u: goto label_29c018;
        case 0x29c01cu: goto label_29c01c;
        case 0x29c020u: goto label_29c020;
        case 0x29c024u: goto label_29c024;
        case 0x29c028u: goto label_29c028;
        case 0x29c02cu: goto label_29c02c;
        case 0x29c030u: goto label_29c030;
        case 0x29c034u: goto label_29c034;
        case 0x29c038u: goto label_29c038;
        case 0x29c03cu: goto label_29c03c;
        case 0x29c040u: goto label_29c040;
        case 0x29c044u: goto label_29c044;
        case 0x29c048u: goto label_29c048;
        case 0x29c04cu: goto label_29c04c;
        case 0x29c050u: goto label_29c050;
        case 0x29c054u: goto label_29c054;
        case 0x29c058u: goto label_29c058;
        case 0x29c05cu: goto label_29c05c;
        case 0x29c060u: goto label_29c060;
        case 0x29c064u: goto label_29c064;
        case 0x29c068u: goto label_29c068;
        case 0x29c06cu: goto label_29c06c;
        case 0x29c070u: goto label_29c070;
        case 0x29c074u: goto label_29c074;
        case 0x29c078u: goto label_29c078;
        case 0x29c07cu: goto label_29c07c;
        case 0x29c080u: goto label_29c080;
        case 0x29c084u: goto label_29c084;
        case 0x29c088u: goto label_29c088;
        case 0x29c08cu: goto label_29c08c;
        case 0x29c090u: goto label_29c090;
        case 0x29c094u: goto label_29c094;
        case 0x29c098u: goto label_29c098;
        case 0x29c09cu: goto label_29c09c;
        case 0x29c0a0u: goto label_29c0a0;
        case 0x29c0a4u: goto label_29c0a4;
        case 0x29c0a8u: goto label_29c0a8;
        case 0x29c0acu: goto label_29c0ac;
        case 0x29c0b0u: goto label_29c0b0;
        case 0x29c0b4u: goto label_29c0b4;
        case 0x29c0b8u: goto label_29c0b8;
        case 0x29c0bcu: goto label_29c0bc;
        case 0x29c0c0u: goto label_29c0c0;
        case 0x29c0c4u: goto label_29c0c4;
        case 0x29c0c8u: goto label_29c0c8;
        case 0x29c0ccu: goto label_29c0cc;
        case 0x29c0d0u: goto label_29c0d0;
        case 0x29c0d4u: goto label_29c0d4;
        case 0x29c0d8u: goto label_29c0d8;
        case 0x29c0dcu: goto label_29c0dc;
        case 0x29c0e0u: goto label_29c0e0;
        case 0x29c0e4u: goto label_29c0e4;
        case 0x29c0e8u: goto label_29c0e8;
        case 0x29c0ecu: goto label_29c0ec;
        case 0x29c0f0u: goto label_29c0f0;
        case 0x29c0f4u: goto label_29c0f4;
        case 0x29c0f8u: goto label_29c0f8;
        case 0x29c0fcu: goto label_29c0fc;
        case 0x29c100u: goto label_29c100;
        case 0x29c104u: goto label_29c104;
        case 0x29c108u: goto label_29c108;
        case 0x29c10cu: goto label_29c10c;
        case 0x29c110u: goto label_29c110;
        case 0x29c114u: goto label_29c114;
        case 0x29c118u: goto label_29c118;
        case 0x29c11cu: goto label_29c11c;
        case 0x29c120u: goto label_29c120;
        case 0x29c124u: goto label_29c124;
        case 0x29c128u: goto label_29c128;
        case 0x29c12cu: goto label_29c12c;
        case 0x29c130u: goto label_29c130;
        case 0x29c134u: goto label_29c134;
        case 0x29c138u: goto label_29c138;
        case 0x29c13cu: goto label_29c13c;
        case 0x29c140u: goto label_29c140;
        case 0x29c144u: goto label_29c144;
        case 0x29c148u: goto label_29c148;
        case 0x29c14cu: goto label_29c14c;
        case 0x29c150u: goto label_29c150;
        case 0x29c154u: goto label_29c154;
        case 0x29c158u: goto label_29c158;
        case 0x29c15cu: goto label_29c15c;
        case 0x29c160u: goto label_29c160;
        case 0x29c164u: goto label_29c164;
        case 0x29c168u: goto label_29c168;
        case 0x29c16cu: goto label_29c16c;
        case 0x29c170u: goto label_29c170;
        case 0x29c174u: goto label_29c174;
        case 0x29c178u: goto label_29c178;
        case 0x29c17cu: goto label_29c17c;
        case 0x29c180u: goto label_29c180;
        case 0x29c184u: goto label_29c184;
        case 0x29c188u: goto label_29c188;
        case 0x29c18cu: goto label_29c18c;
        case 0x29c190u: goto label_29c190;
        case 0x29c194u: goto label_29c194;
        case 0x29c198u: goto label_29c198;
        case 0x29c19cu: goto label_29c19c;
        case 0x29c1a0u: goto label_29c1a0;
        case 0x29c1a4u: goto label_29c1a4;
        case 0x29c1a8u: goto label_29c1a8;
        case 0x29c1acu: goto label_29c1ac;
        case 0x29c1b0u: goto label_29c1b0;
        case 0x29c1b4u: goto label_29c1b4;
        case 0x29c1b8u: goto label_29c1b8;
        case 0x29c1bcu: goto label_29c1bc;
        case 0x29c1c0u: goto label_29c1c0;
        case 0x29c1c4u: goto label_29c1c4;
        case 0x29c1c8u: goto label_29c1c8;
        case 0x29c1ccu: goto label_29c1cc;
        case 0x29c1d0u: goto label_29c1d0;
        case 0x29c1d4u: goto label_29c1d4;
        case 0x29c1d8u: goto label_29c1d8;
        case 0x29c1dcu: goto label_29c1dc;
        case 0x29c1e0u: goto label_29c1e0;
        case 0x29c1e4u: goto label_29c1e4;
        case 0x29c1e8u: goto label_29c1e8;
        case 0x29c1ecu: goto label_29c1ec;
        case 0x29c1f0u: goto label_29c1f0;
        case 0x29c1f4u: goto label_29c1f4;
        case 0x29c1f8u: goto label_29c1f8;
        case 0x29c1fcu: goto label_29c1fc;
        case 0x29c200u: goto label_29c200;
        case 0x29c204u: goto label_29c204;
        case 0x29c208u: goto label_29c208;
        case 0x29c20cu: goto label_29c20c;
        case 0x29c210u: goto label_29c210;
        case 0x29c214u: goto label_29c214;
        case 0x29c218u: goto label_29c218;
        case 0x29c21cu: goto label_29c21c;
        case 0x29c220u: goto label_29c220;
        case 0x29c224u: goto label_29c224;
        case 0x29c228u: goto label_29c228;
        case 0x29c22cu: goto label_29c22c;
        case 0x29c230u: goto label_29c230;
        case 0x29c234u: goto label_29c234;
        case 0x29c238u: goto label_29c238;
        case 0x29c23cu: goto label_29c23c;
        case 0x29c240u: goto label_29c240;
        case 0x29c244u: goto label_29c244;
        case 0x29c248u: goto label_29c248;
        case 0x29c24cu: goto label_29c24c;
        case 0x29c250u: goto label_29c250;
        case 0x29c254u: goto label_29c254;
        case 0x29c258u: goto label_29c258;
        case 0x29c25cu: goto label_29c25c;
        case 0x29c260u: goto label_29c260;
        case 0x29c264u: goto label_29c264;
        case 0x29c268u: goto label_29c268;
        case 0x29c26cu: goto label_29c26c;
        case 0x29c270u: goto label_29c270;
        case 0x29c274u: goto label_29c274;
        case 0x29c278u: goto label_29c278;
        case 0x29c27cu: goto label_29c27c;
        case 0x29c280u: goto label_29c280;
        case 0x29c284u: goto label_29c284;
        case 0x29c288u: goto label_29c288;
        case 0x29c28cu: goto label_29c28c;
        case 0x29c290u: goto label_29c290;
        case 0x29c294u: goto label_29c294;
        case 0x29c298u: goto label_29c298;
        case 0x29c29cu: goto label_29c29c;
        case 0x29c2a0u: goto label_29c2a0;
        case 0x29c2a4u: goto label_29c2a4;
        case 0x29c2a8u: goto label_29c2a8;
        case 0x29c2acu: goto label_29c2ac;
        case 0x29c2b0u: goto label_29c2b0;
        case 0x29c2b4u: goto label_29c2b4;
        case 0x29c2b8u: goto label_29c2b8;
        case 0x29c2bcu: goto label_29c2bc;
        case 0x29c2c0u: goto label_29c2c0;
        case 0x29c2c4u: goto label_29c2c4;
        case 0x29c2c8u: goto label_29c2c8;
        case 0x29c2ccu: goto label_29c2cc;
        case 0x29c2d0u: goto label_29c2d0;
        case 0x29c2d4u: goto label_29c2d4;
        case 0x29c2d8u: goto label_29c2d8;
        case 0x29c2dcu: goto label_29c2dc;
        case 0x29c2e0u: goto label_29c2e0;
        case 0x29c2e4u: goto label_29c2e4;
        case 0x29c2e8u: goto label_29c2e8;
        case 0x29c2ecu: goto label_29c2ec;
        case 0x29c2f0u: goto label_29c2f0;
        case 0x29c2f4u: goto label_29c2f4;
        case 0x29c2f8u: goto label_29c2f8;
        case 0x29c2fcu: goto label_29c2fc;
        case 0x29c300u: goto label_29c300;
        case 0x29c304u: goto label_29c304;
        case 0x29c308u: goto label_29c308;
        case 0x29c30cu: goto label_29c30c;
        case 0x29c310u: goto label_29c310;
        case 0x29c314u: goto label_29c314;
        case 0x29c318u: goto label_29c318;
        case 0x29c31cu: goto label_29c31c;
        case 0x29c320u: goto label_29c320;
        case 0x29c324u: goto label_29c324;
        case 0x29c328u: goto label_29c328;
        case 0x29c32cu: goto label_29c32c;
        case 0x29c330u: goto label_29c330;
        case 0x29c334u: goto label_29c334;
        case 0x29c338u: goto label_29c338;
        case 0x29c33cu: goto label_29c33c;
        case 0x29c340u: goto label_29c340;
        case 0x29c344u: goto label_29c344;
        case 0x29c348u: goto label_29c348;
        case 0x29c34cu: goto label_29c34c;
        case 0x29c350u: goto label_29c350;
        case 0x29c354u: goto label_29c354;
        case 0x29c358u: goto label_29c358;
        case 0x29c35cu: goto label_29c35c;
        case 0x29c360u: goto label_29c360;
        case 0x29c364u: goto label_29c364;
        case 0x29c368u: goto label_29c368;
        case 0x29c36cu: goto label_29c36c;
        case 0x29c370u: goto label_29c370;
        case 0x29c374u: goto label_29c374;
        case 0x29c378u: goto label_29c378;
        case 0x29c37cu: goto label_29c37c;
        case 0x29c380u: goto label_29c380;
        case 0x29c384u: goto label_29c384;
        default: break;
    }

    ctx->pc = 0x29be98u;

label_29be98:
    // 0x29be98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29be98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_29be9c:
    // 0x29be9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29be9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_29bea0:
    // 0x29bea0: 0x8c842f08  lw          $a0, 0x2F08($a0)
    ctx->pc = 0x29bea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12040)));
label_29bea4:
    // 0x29bea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29bea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_29bea8:
    // 0x29bea8: 0xc1f1cd8  jal         func_7C7360
label_29beac:
    if (ctx->pc == 0x29BEACu) {
        ctx->pc = 0x29BEB0u;
        goto label_29beb0;
    }
    ctx->pc = 0x29BEA8u;
    SET_GPR_U32(ctx, 31, 0x29BEB0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x29BEA8u, 0x29BEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BEB0u;
label_29beb0:
    // 0x29beb0: 0xc1a8018  jal         func_6A0060
label_29beb4:
    if (ctx->pc == 0x29BEB4u) {
        ctx->pc = 0x29BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BEB0u;
        // 0x29beb4: 0xaf805798  sw          $zero, 0x5798($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22424), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BEB8u;
        goto label_29beb8;
    }
    ctx->pc = 0x29BEB0u;
    SET_GPR_U32(ctx, 31, 0x29BEB8u);
    ctx->pc = 0x29BEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BEB0u;
    // 0x29beb4: 0xaf805798  sw          $zero, 0x5798($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22424), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0060u, 0x29BEB0u, 0x29BEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BEB8u;
label_29beb8:
    // 0x29beb8: 0xc1f29d0  jal         func_7CA740
label_29bebc:
    if (ctx->pc == 0x29BEBCu) {
        ctx->pc = 0x29BEC0u;
        goto label_29bec0;
    }
    ctx->pc = 0x29BEB8u;
    SET_GPR_U32(ctx, 31, 0x29BEC0u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x29BEB8u, 0x29BEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BEC0u;
label_29bec0:
    // 0x29bec0: 0x440000a  bltz        $v0, . + 4 + (0xA << 2)
label_29bec4:
    if (ctx->pc == 0x29BEC4u) {
        ctx->pc = 0x29BEC8u;
        goto label_29bec8;
    }
    ctx->pc = 0x29BEC0u;
    {
        const bool branch_taken_0x29bec0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x29bec0) {
            ctx->pc = 0x29BEECu;
            goto label_29beec;
        }
    }
    ctx->pc = 0x29BEC8u;
label_29bec8:
    // 0x29bec8: 0xc1f29d0  jal         func_7CA740
label_29becc:
    if (ctx->pc == 0x29BECCu) {
        ctx->pc = 0x29BED0u;
        goto label_29bed0;
    }
    ctx->pc = 0x29BEC8u;
    SET_GPR_U32(ctx, 31, 0x29BED0u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x29BEC8u, 0x29BED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BED0u;
label_29bed0:
    // 0x29bed0: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x29bed0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
label_29bed4:
    // 0x29bed4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_29bed8:
    if (ctx->pc == 0x29BED8u) {
        ctx->pc = 0x29BEDCu;
        goto label_29bedc;
    }
    ctx->pc = 0x29BED4u;
    {
        const bool branch_taken_0x29bed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29bed4) {
            ctx->pc = 0x29BEECu;
            goto label_29beec;
        }
    }
    ctx->pc = 0x29BEDCu;
label_29bedc:
    // 0x29bedc: 0xc1f29d0  jal         func_7CA740
label_29bee0:
    if (ctx->pc == 0x29BEE0u) {
        ctx->pc = 0x29BEE4u;
        goto label_29bee4;
    }
    ctx->pc = 0x29BEDCu;
    SET_GPR_U32(ctx, 31, 0x29BEE4u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x29BEDCu, 0x29BEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BEE4u;
label_29bee4:
    // 0x29bee4: 0xc1f29a8  jal         func_7CA6A0
label_29bee8:
    if (ctx->pc == 0x29BEE8u) {
        ctx->pc = 0x29BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BEE4u;
        // 0x29bee8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BEECu;
        goto label_29beec;
    }
    ctx->pc = 0x29BEE4u;
    SET_GPR_U32(ctx, 31, 0x29BEECu);
    ctx->pc = 0x29BEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BEE4u;
    // 0x29bee8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x29BEE4u, 0x29BEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BEECu;
label_29beec:
    // 0x29beec: 0xc1f29ce  jal         func_7CA738
label_29bef0:
    if (ctx->pc == 0x29BEF0u) {
        ctx->pc = 0x29BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BEECu;
        // 0x29bef0: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BEF4u;
        goto label_29bef4;
    }
    ctx->pc = 0x29BEECu;
    SET_GPR_U32(ctx, 31, 0x29BEF4u);
    ctx->pc = 0x29BEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BEECu;
    // 0x29bef0: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x29BEECu, 0x29BEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BEF4u;
label_29bef4:
    // 0x29bef4: 0xc1f2960  jal         func_7CA580
label_29bef8:
    if (ctx->pc == 0x29BEF8u) {
        ctx->pc = 0x29BEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BEF4u;
        // 0x29bef8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BEFCu;
        goto label_29befc;
    }
    ctx->pc = 0x29BEF4u;
    SET_GPR_U32(ctx, 31, 0x29BEFCu);
    ctx->pc = 0x29BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BEF4u;
    // 0x29bef8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x29BEF4u, 0x29BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BEFCu;
label_29befc:
    // 0x29befc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29befcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_29bf00:
    // 0x29bf00: 0x3e00008  jr          $ra
label_29bf04:
    if (ctx->pc == 0x29BF04u) {
        ctx->pc = 0x29BF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BF00u;
        // 0x29bf04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BF08u;
        goto label_29bf08;
    }
    ctx->pc = 0x29BF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29BF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BF00u;
        // 0x29bf04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29BF08u;
label_29bf08:
    // 0x29bf08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x29bf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_29bf0c:
    // 0x29bf0c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x29bf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_29bf10:
    // 0x29bf10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x29bf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_29bf14:
    // 0x29bf14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x29bf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_29bf18:
    // 0x29bf18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29bf18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_29bf1c:
    // 0x29bf1c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x29bf1cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
label_29bf20:
    // 0x29bf20: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x29bf20u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_29bf24:
    // 0x29bf24: 0x26301fc8  addiu       $s0, $s1, 0x1FC8
    ctx->pc = 0x29bf24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8136));
label_29bf28:
    // 0x29bf28: 0xa380fd2c  sb          $zero, -0x2D4($gp)
    ctx->pc = 0x29bf28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294966572), (uint8_t)GPR_U32(ctx, 0));
label_29bf2c:
    // 0x29bf2c: 0x8e221fc8  lw          $v0, 0x1FC8($s1)
    ctx->pc = 0x29bf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8136)));
label_29bf30:
    // 0x29bf30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_29bf34:
    if (ctx->pc == 0x29BF34u) {
        ctx->pc = 0x29BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BF30u;
        // 0x29bf34: 0xaf8057a0  sw          $zero, 0x57A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22432), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BF38u;
        goto label_29bf38;
    }
    ctx->pc = 0x29BF30u;
    {
        const bool branch_taken_0x29bf30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BF30u;
        // 0x29bf34: 0xaf8057a0  sw          $zero, 0x57A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22432), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bf30) {
            ctx->pc = 0x29BF40u;
            goto label_29bf40;
        }
    }
    ctx->pc = 0x29BF38u;
label_29bf38:
    // 0x29bf38: 0xc1ff972  jal         func_7FE5C8
label_29bf3c:
    if (ctx->pc == 0x29BF3Cu) {
        ctx->pc = 0x29BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BF38u;
        // 0x29bf3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BF40u;
        goto label_29bf40;
    }
    ctx->pc = 0x29BF38u;
    SET_GPR_U32(ctx, 31, 0x29BF40u);
    ctx->pc = 0x29BF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BF38u;
    // 0x29bf3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x29BF38u, 0x29BF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BF40u;
label_29bf40:
    // 0x29bf40: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_29bf44:
    // 0x29bf44: 0xae201fc8  sw          $zero, 0x1FC8($s1)
    ctx->pc = 0x29bf44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8136), GPR_U32(ctx, 0));
label_29bf48:
    // 0x29bf48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29bf48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_29bf4c:
    // 0x29bf4c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29bf4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_29bf50:
    // 0x29bf50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x29bf50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29bf54:
    // 0x29bf54: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x29bf54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_29bf58:
    // 0x29bf58: 0x24a5ad58  addiu       $a1, $a1, -0x52A8
    ctx->pc = 0x29bf58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946136));
label_29bf5c:
    // 0x29bf5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29bf5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_29bf60:
    // 0x29bf60: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x29bf60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
label_29bf64:
    // 0x29bf64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x29bf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_29bf68:
    // 0x29bf68: 0xc1ff91c  jal         func_7FE470
label_29bf6c:
    if (ctx->pc == 0x29BF6Cu) {
        ctx->pc = 0x29BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BF68u;
        // 0x29bf6c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BF70u;
        goto label_29bf70;
    }
    ctx->pc = 0x29BF68u;
    SET_GPR_U32(ctx, 31, 0x29BF70u);
    ctx->pc = 0x29BF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BF68u;
    // 0x29bf6c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29BF68u, 0x29BF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BF70u;
label_29bf70:
    // 0x29bf70: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x29bf70u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_29bf74:
    // 0x29bf74: 0x240b090c  addiu       $t3, $zero, 0x90C
    ctx->pc = 0x29bf74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
label_29bf78:
    // 0x29bf78: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x29bf78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_29bf7c:
    // 0x29bf7c: 0x240cfffe  addiu       $t4, $zero, -0x2
    ctx->pc = 0x29bf7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_29bf80:
    // 0x29bf80: 0xaf82fd1c  sw          $v0, -0x2E4($gp)
    ctx->pc = 0x29bf80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966556), GPR_U32(ctx, 2));
label_29bf84:
    // 0x29bf84: 0x3c0f0091  lui         $t7, 0x91
    ctx->pc = 0x29bf84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)145 << 16));
label_29bf88:
    // 0x29bf88: 0x240e090c  addiu       $t6, $zero, 0x90C
    ctx->pc = 0x29bf88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
label_29bf8c:
    // 0x29bf8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x29bf8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29bf90:
    // 0x29bf90: 0xeb4818  mult        $t1, $a3, $t3
    ctx->pc = 0x29bf90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
label_29bf94:
    // 0x29bf94: 0x0  nop
    ctx->pc = 0x29bf94u;
    // NOP
label_29bf98:
    // 0x29bf98: 0xee5018  mult        $t2, $a3, $t6
    ctx->pc = 0x29bf98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
label_29bf9c:
    // 0x29bf9c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29bf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_29bfa0:
    // 0x29bfa0: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29bfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12040)));
label_29bfa4:
    // 0x29bfa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29bfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29bfa8:
    // 0x29bfa8: 0x24e50001  addiu       $a1, $a3, 0x1
    ctx->pc = 0x29bfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_29bfac:
    // 0x29bfac: 0x246200d0  addiu       $v0, $v1, 0xD0
    ctx->pc = 0x29bfacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 208));
label_29bfb0:
    // 0x29bfb0: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x29bfb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
label_29bfb4:
    // 0x29bfb4: 0x1425021  addu        $t2, $t2, $v0
    ctx->pc = 0x29bfb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
label_29bfb8:
    // 0x29bfb8: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
label_29bfbc:
    if (ctx->pc == 0x29BFBCu) {
        ctx->pc = 0x29BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BFB8u;
        // 0x29bfbc: 0xad4c0000  sw          $t4, 0x0($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BFC0u;
        goto label_29bfc0;
    }
    ctx->pc = 0x29BFB8u;
    {
        const bool branch_taken_0x29bfb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x29bfb8) {
            ctx->pc = 0x29BFBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BFB8u;
            // 0x29bfbc: 0xad4c0000  sw          $t4, 0x0($t2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BFC4u;
            goto label_29bfc4;
        }
    }
    ctx->pc = 0x29BFC0u;
label_29bfc0:
    // 0x29bfc0: 0xad2d00d0  sw          $t5, 0xD0($t1)
    ctx->pc = 0x29bfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 208), GPR_U32(ctx, 13));
label_29bfc4:
    // 0x29bfc4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x29bfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_29bfc8:
    // 0x29bfc8: 0x28820100  slti        $v0, $a0, 0x100
    ctx->pc = 0x29bfc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
label_29bfcc:
    // 0x29bfcc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_29bfd0:
    if (ctx->pc == 0x29BFD0u) {
        ctx->pc = 0x29BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BFCCu;
        // 0x29bfd0: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29BFD4u;
        goto label_29bfd4;
    }
    ctx->pc = 0x29BFCCu;
    {
        const bool branch_taken_0x29bfcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BFCCu;
        // 0x29bfd0: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bfcc) {
            ctx->pc = 0x29BFB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29bfb8;
        }
    }
    ctx->pc = 0x29BFD4u;
label_29bfd4:
    // 0x29bfd4: 0xeb2018  mult        $a0, $a3, $t3
    ctx->pc = 0x29bfd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_29bfd8:
    // 0x29bfd8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29bfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_29bfdc:
    // 0x29bfdc: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29bfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12040)));
label_29bfe0:
    // 0x29bfe0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x29bfe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_29bfe4:
    // 0x29bfe4: 0x28e50100  slti        $a1, $a3, 0x100
    ctx->pc = 0x29bfe4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)256) ? 1 : 0);
label_29bfe8:
    // 0x29bfe8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x29bfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_29bfec:
    // 0x29bfec: 0xa0600908  sb          $zero, 0x908($v1)
    ctx->pc = 0x29bfecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2312), (uint8_t)GPR_U32(ctx, 0));
label_29bff0:
    // 0x29bff0: 0xac6000cc  sw          $zero, 0xCC($v1)
    ctx->pc = 0x29bff0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 204), GPR_U32(ctx, 0));
label_29bff4:
    // 0x29bff4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29bff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_29bff8:
    // 0x29bff8: 0x8c422f08  lw          $v0, 0x2F08($v0)
    ctx->pc = 0x29bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12040)));
label_29bffc:
    // 0x29bffc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x29bffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_29c000:
    // 0x29c000: 0x25e8d4a8  addiu       $t0, $t7, -0x2B58
    ctx->pc = 0x29c000u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 4294956200));
label_29c004:
    // 0x29c004: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x29c004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_29c008:
    // 0x29c008: 0x81030004  lb          $v1, 0x4($t0)
    ctx->pc = 0x29c008u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
label_29c00c:
    // 0x29c00c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x29c00cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_29c010:
    // 0x29c010: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x29c010u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
label_29c014:
    // 0x29c014: 0x54a0ffe0  bnel        $a1, $zero, . + 4 + (-0x20 << 2)
label_29c018:
    if (ctx->pc == 0x29C018u) {
        ctx->pc = 0x29C018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C014u;
        // 0x29c018: 0xeb4818  mult        $t1, $a3, $t3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C01Cu;
        goto label_29c01c;
    }
    ctx->pc = 0x29C014u;
    {
        const bool branch_taken_0x29c014 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x29c014) {
            ctx->pc = 0x29C018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C014u;
            // 0x29c018: 0xeb4818  mult        $t1, $a3, $t3 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29bf98;
        }
    }
    ctx->pc = 0x29C01Cu;
label_29c01c:
    // 0x29c01c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x29c01cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_29c020:
    // 0x29c020: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x29c020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_29c024:
    // 0x29c024: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29c024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_29c028:
    // 0x29c028: 0xaf80fd18  sw          $zero, -0x2E8($gp)
    ctx->pc = 0x29c028u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966552), GPR_U32(ctx, 0));
label_29c02c:
    // 0x29c02c: 0xaf80fd20  sw          $zero, -0x2E0($gp)
    ctx->pc = 0x29c02cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966560), GPR_U32(ctx, 0));
label_29c030:
    // 0x29c030: 0x3e00008  jr          $ra
label_29c034:
    if (ctx->pc == 0x29C034u) {
        ctx->pc = 0x29C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C030u;
        // 0x29c034: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C038u;
        goto label_29c038;
    }
    ctx->pc = 0x29C030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C030u;
        // 0x29c034: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C038u;
label_29c038:
    // 0x29c038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29c038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29c03c:
    // 0x29c03c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x29c03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_29c040:
    // 0x29c040: 0xac202f18  sw          $zero, 0x2F18($at)
    ctx->pc = 0x29c040u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 12056), GPR_U32(ctx, 0));
label_29c044:
    // 0x29c044: 0x3e00008  jr          $ra
label_29c048:
    if (ctx->pc == 0x29C048u) {
        ctx->pc = 0x29C048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C044u;
        // 0x29c048: 0xa382fd2c  sb          $v0, -0x2D4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294966572), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C04Cu;
        goto label_29c04c;
    }
    ctx->pc = 0x29C044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C044u;
        // 0x29c048: 0xa382fd2c  sb          $v0, -0x2D4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294966572), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C04Cu;
label_29c04c:
    // 0x29c04c: 0x0  nop
    ctx->pc = 0x29c04cu;
    // NOP
label_29c050:
    // 0x29c050: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x29c050u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_29c054:
    // 0x29c054: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x29c054u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c058:
    // 0x29c058: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x29c058u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c05c:
    // 0x29c05c: 0x10000003  b           . + 4 + (0x3 << 2)
label_29c060:
    if (ctx->pc == 0x29C060u) {
        ctx->pc = 0x29C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C05Cu;
        // 0x29c060: 0x8f89fd18  lw          $t1, -0x2E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C064u;
        goto label_29c064;
    }
    ctx->pc = 0x29C05Cu;
    {
        const bool branch_taken_0x29c05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C05Cu;
        // 0x29c060: 0x8f89fd18  lw          $t1, -0x2E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c05c) {
            ctx->pc = 0x29C06Cu;
            goto label_29c06c;
        }
    }
    ctx->pc = 0x29C064u;
label_29c064:
    // 0x29c064: 0x0  nop
    ctx->pc = 0x29c064u;
    // NOP
label_29c068:
    // 0x29c068: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x29c068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_29c06c:
    // 0x29c06c: 0x109102a  slt         $v0, $t0, $t1
    ctx->pc = 0x29c06cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_29c070:
    // 0x29c070: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_29c074:
    if (ctx->pc == 0x29C074u) {
        ctx->pc = 0x29C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C070u;
        // 0x29c074: 0x8f845798  lw          $a0, 0x5798($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22424)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C078u;
        goto label_29c078;
    }
    ctx->pc = 0x29C070u;
    {
        const bool branch_taken_0x29c070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C070u;
        // 0x29c074: 0x8f845798  lw          $a0, 0x5798($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c070) {
            ctx->pc = 0x29C0CCu;
            goto label_29c0cc;
        }
    }
    ctx->pc = 0x29C078u;
label_29c078:
    // 0x29c078: 0x2402090c  addiu       $v0, $zero, 0x90C
    ctx->pc = 0x29c078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
label_29c07c:
    // 0x29c07c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x29c07cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_29c080:
    // 0x29c080: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x29c080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_29c084:
    // 0x29c084: 0x8c8300cc  lw          $v1, 0xCC($a0)
    ctx->pc = 0x29c084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 204)));
label_29c088:
    // 0x29c088: 0x1060fff7  beqz        $v1, . + 4 + (-0x9 << 2)
label_29c08c:
    if (ctx->pc == 0x29C08Cu) {
        ctx->pc = 0x29C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C088u;
        // 0x29c08c: 0x8f8257a8  lw          $v0, 0x57A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22440)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C090u;
        goto label_29c090;
    }
    ctx->pc = 0x29C088u;
    {
        const bool branch_taken_0x29c088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C088u;
        // 0x29c08c: 0x8f8257a8  lw          $v0, 0x57A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c088) {
            ctx->pc = 0x29C068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29c068;
        }
    }
    ctx->pc = 0x29C090u;
label_29c090:
    // 0x29c090: 0x1542fff5  bne         $t2, $v0, . + 4 + (-0xB << 2)
label_29c094:
    if (ctx->pc == 0x29C094u) {
        ctx->pc = 0x29C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C090u;
        // 0x29c094: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C098u;
        goto label_29c098;
    }
    ctx->pc = 0x29C090u;
    {
        const bool branch_taken_0x29c090 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x29C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C090u;
        // 0x29c094: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c090) {
            ctx->pc = 0x29C068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29c068;
        }
    }
    ctx->pc = 0x29C098u;
label_29c098:
    // 0x29c098: 0x8c8308fc  lw          $v1, 0x8FC($a0)
    ctx->pc = 0x29c098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2300)));
label_29c09c:
    // 0x29c09c: 0xaf88fd30  sw          $t0, -0x2D0($gp)
    ctx->pc = 0x29c09cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966576), GPR_U32(ctx, 8));
label_29c0a0:
    // 0x29c0a0: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x29c0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
label_29c0a4:
    // 0x29c0a4: 0x8c820900  lw          $v0, 0x900($a0)
    ctx->pc = 0x29c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2304)));
label_29c0a8:
    // 0x29c0a8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x29c0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_29c0ac:
    // 0x29c0ac: 0x8c830904  lw          $v1, 0x904($a0)
    ctx->pc = 0x29c0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2308)));
label_29c0b0:
    // 0x29c0b0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x29c0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_29c0b4:
    // 0x29c0b4: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x29c0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_29c0b8:
    // 0x29c0b8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29c0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_29c0bc:
    // 0x29c0bc: 0x8c422f18  lw          $v0, 0x2F18($v0)
    ctx->pc = 0x29c0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12056)));
label_29c0c0:
    // 0x29c0c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x29c0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_29c0c4:
    // 0x29c0c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x29c0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_29c0c8:
    // 0x29c0c8: 0xac222f18  sw          $v0, 0x2F18($at)
    ctx->pc = 0x29c0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 12056), GPR_U32(ctx, 2));
label_29c0cc:
    // 0x29c0cc: 0x8f82fd18  lw          $v0, -0x2E8($gp)
    ctx->pc = 0x29c0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
label_29c0d0:
    // 0x29c0d0: 0x3e00008  jr          $ra
label_29c0d4:
    if (ctx->pc == 0x29C0D4u) {
        ctx->pc = 0x29C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C0D0u;
        // 0x29c0d4: 0x102102a  slt         $v0, $t0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C0D8u;
        goto label_29c0d8;
    }
    ctx->pc = 0x29C0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C0D0u;
        // 0x29c0d4: 0x102102a  slt         $v0, $t0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C0D8u;
label_29c0d8:
    // 0x29c0d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x29c0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_29c0dc:
    // 0x29c0dc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x29c0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_29c0e0:
    // 0x29c0e0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x29c0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_29c0e4:
    // 0x29c0e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x29c0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_29c0e8:
    // 0x29c0e8: 0xc1a0d20  jal         func_683480
label_29c0ec:
    if (ctx->pc == 0x29C0ECu) {
        ctx->pc = 0x29C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C0E8u;
        // 0x29c0ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C0F0u;
        goto label_29c0f0;
    }
    ctx->pc = 0x29C0E8u;
    SET_GPR_U32(ctx, 31, 0x29C0F0u);
    ctx->pc = 0x29C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C0E8u;
    // 0x29c0ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x29C0E8u, 0x29C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C0F0u;
label_29c0f0:
    // 0x29c0f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29c0f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_29c0f4:
    // 0x29c0f4: 0x1600006e  bnez        $s0, . + 4 + (0x6E << 2)
label_29c0f8:
    if (ctx->pc == 0x29C0F8u) {
        ctx->pc = 0x29C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C0F4u;
        // 0x29c0f8: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C0FCu;
        goto label_29c0fc;
    }
    ctx->pc = 0x29C0F4u;
    {
        const bool branch_taken_0x29c0f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x29C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C0F4u;
        // 0x29c0f8: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c0f4) {
            ctx->pc = 0x29C2B0u;
            goto label_29c2b0;
        }
    }
    ctx->pc = 0x29C0FCu;
label_29c0fc:
    // 0x29c0fc: 0x9382fd2c  lbu         $v0, -0x2D4($gp)
    ctx->pc = 0x29c0fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966572)));
label_29c100:
    // 0x29c100: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_29c104:
    if (ctx->pc == 0x29C104u) {
        ctx->pc = 0x29C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C100u;
        // 0x29c104: 0x8f85fd30  lw          $a1, -0x2D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C108u;
        goto label_29c108;
    }
    ctx->pc = 0x29C100u;
    {
        const bool branch_taken_0x29c100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C100u;
        // 0x29c104: 0x8f85fd30  lw          $a1, -0x2D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c100) {
            ctx->pc = 0x29C1A4u;
            goto label_29c1a4;
        }
    }
    ctx->pc = 0x29C108u;
label_29c108:
    // 0x29c108: 0x2410090c  addiu       $s0, $zero, 0x90C
    ctx->pc = 0x29c108u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
label_29c10c:
    // 0x29c10c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29c10cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_29c110:
    // 0x29c110: 0x8c842f08  lw          $a0, 0x2F08($a0)
    ctx->pc = 0x29c110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12040)));
label_29c114:
    // 0x29c114: 0xb01018  mult        $v0, $a1, $s0
    ctx->pc = 0x29c114u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_29c118:
    // 0x29c118: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x29c118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_29c11c:
    // 0x29c11c: 0x90430908  lbu         $v1, 0x908($v0)
    ctx->pc = 0x29c11cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2312)));
label_29c120:
    // 0x29c120: 0x54600064  bnel        $v1, $zero, . + 4 + (0x64 << 2)
label_29c124:
    if (ctx->pc == 0x29C124u) {
        ctx->pc = 0x29C124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C120u;
        // 0x29c124: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C128u;
        goto label_29c128;
    }
    ctx->pc = 0x29C120u;
    {
        const bool branch_taken_0x29c120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29c120) {
            ctx->pc = 0x29C124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C120u;
            // 0x29c124: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29C2B4u;
            goto label_29c2b4;
        }
    }
    ctx->pc = 0x29C128u;
label_29c128:
    // 0x29c128: 0xc0a6d8a  jal         func_29B628
label_29c12c:
    if (ctx->pc == 0x29C12Cu) {
        ctx->pc = 0x29C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C128u;
        // 0x29c12c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C130u;
        goto label_29c130;
    }
    ctx->pc = 0x29C128u;
    SET_GPR_U32(ctx, 31, 0x29C130u);
    ctx->pc = 0x29C12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C128u;
    // 0x29c12c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B628u, 0x29C128u, 0x29C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C130u;
label_29c130:
    // 0x29c130: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29c130u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_29c134:
    // 0x29c134: 0x8ca52f10  lw          $a1, 0x2F10($a1)
    ctx->pc = 0x29c134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12048)));
label_29c138:
    // 0x29c138: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x29c138u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_29c13c:
    // 0x29c13c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x29c13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_29c140:
    // 0x29c140: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x29c140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_29c144:
    // 0x29c144: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x29c144u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_29c148:
    // 0x29c148: 0x246323d8  addiu       $v1, $v1, 0x23D8
    ctx->pc = 0x29c148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9176));
label_29c14c:
    // 0x29c14c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29c14cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_29c150:
    // 0x29c150: 0x8cc62f14  lw          $a2, 0x2F14($a2)
    ctx->pc = 0x29c150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12052)));
label_29c154:
    // 0x29c154: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x29c154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_29c158:
    // 0x29c158: 0x24841fd8  addiu       $a0, $a0, 0x1FD8
    ctx->pc = 0x29c158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8152));
label_29c15c:
    // 0x29c15c: 0x8f87fd28  lw          $a3, -0x2D8($gp)
    ctx->pc = 0x29c15cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966568)));
label_29c160:
    // 0x29c160: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x29c160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_29c164:
    // 0x29c164: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x29c164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_29c168:
    // 0x29c168: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x29c168u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_29c16c:
    // 0x29c16c: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x29c16cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
label_29c170:
    // 0x29c170: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
label_29c174:
    if (ctx->pc == 0x29C174u) {
        ctx->pc = 0x29C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C170u;
        // 0x29c174: 0xaf8557a0  sw          $a1, 0x57A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22432), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C178u;
        goto label_29c178;
    }
    ctx->pc = 0x29C170u;
    {
        const bool branch_taken_0x29c170 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C170u;
        // 0x29c174: 0xaf8557a0  sw          $a1, 0x57A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22432), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c170) {
            ctx->pc = 0x29C184u;
            goto label_29c184;
        }
    }
    ctx->pc = 0x29C178u;
label_29c178:
    // 0x29c178: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x29c178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_29c17c:
    // 0x29c17c: 0xe0f809  jalr        $a3
label_29c180:
    if (ctx->pc == 0x29C180u) {
        ctx->pc = 0x29C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C17Cu;
        // 0x29c180: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C184u;
        goto label_29c184;
    }
    ctx->pc = 0x29C17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x29C184u);
        ctx->pc = 0x29C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C17Cu;
        // 0x29c180: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C17Cu, 0x29C184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x29C184u;
label_29c184:
    // 0x29c184: 0x8f82fd30  lw          $v0, -0x2D0($gp)
    ctx->pc = 0x29c184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966576)));
label_29c188:
    // 0x29c188: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x29c188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29c18c:
    // 0x29c18c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29c18cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_29c190:
    // 0x29c190: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29c190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12040)));
label_29c194:
    // 0x29c194: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x29c194u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_29c198:
    // 0x29c198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29c198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_29c19c:
    // 0x29c19c: 0x10000044  b           . + 4 + (0x44 << 2)
label_29c1a0:
    if (ctx->pc == 0x29C1A0u) {
        ctx->pc = 0x29C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C19Cu;
        // 0x29c1a0: 0xa0440908  sb          $a0, 0x908($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2312), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C1A4u;
        goto label_29c1a4;
    }
    ctx->pc = 0x29C19Cu;
    {
        const bool branch_taken_0x29c19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C19Cu;
        // 0x29c1a0: 0xa0440908  sb          $a0, 0x908($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2312), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c19c) {
            ctx->pc = 0x29C2B0u;
            goto label_29c2b0;
        }
    }
    ctx->pc = 0x29C1A4u;
label_29c1a4:
    // 0x29c1a4: 0xc1f29d0  jal         func_7CA740
label_29c1a8:
    if (ctx->pc == 0x29C1A8u) {
        ctx->pc = 0x29C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C1A4u;
        // 0x29c1a8: 0x2410090c  addiu       $s0, $zero, 0x90C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C1ACu;
        goto label_29c1ac;
    }
    ctx->pc = 0x29C1A4u;
    SET_GPR_U32(ctx, 31, 0x29C1ACu);
    ctx->pc = 0x29C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C1A4u;
    // 0x29c1a8: 0x2410090c  addiu       $s0, $zero, 0x90C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x29C1A4u, 0x29C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C1ACu;
label_29c1ac:
    // 0x29c1ac: 0x8f83fd18  lw          $v1, -0x2E8($gp)
    ctx->pc = 0x29c1acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
label_29c1b0:
    // 0x29c1b0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29c1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_29c1b4:
    // 0x29c1b4: 0x8c842f08  lw          $a0, 0x2F08($a0)
    ctx->pc = 0x29c1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12040)));
label_29c1b8:
    // 0x29c1b8: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x29c1b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_29c1bc:
    // 0x29c1bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29c1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_29c1c0:
    // 0x29c1c0: 0xc1f2a0a  jal         func_7CA828
label_29c1c4:
    if (ctx->pc == 0x29C1C4u) {
        ctx->pc = 0x29C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C1C0u;
        // 0x29c1c4: 0xac6208fc  sw          $v0, 0x8FC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C1C8u;
        goto label_29c1c8;
    }
    ctx->pc = 0x29C1C0u;
    SET_GPR_U32(ctx, 31, 0x29C1C8u);
    ctx->pc = 0x29C1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C1C0u;
    // 0x29c1c4: 0xac6208fc  sw          $v0, 0x8FC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 2300), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x29C1C0u, 0x29C1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C1C8u;
label_29c1c8:
    // 0x29c1c8: 0x8f83fd18  lw          $v1, -0x2E8($gp)
    ctx->pc = 0x29c1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
label_29c1cc:
    // 0x29c1cc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29c1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_29c1d0:
    // 0x29c1d0: 0x8c842f08  lw          $a0, 0x2F08($a0)
    ctx->pc = 0x29c1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12040)));
label_29c1d4:
    // 0x29c1d4: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x29c1d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_29c1d8:
    // 0x29c1d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29c1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_29c1dc:
    // 0x29c1dc: 0xc1f2a06  jal         func_7CA818
label_29c1e0:
    if (ctx->pc == 0x29C1E0u) {
        ctx->pc = 0x29C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C1DCu;
        // 0x29c1e0: 0xac620900  sw          $v0, 0x900($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2304), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C1E4u;
        goto label_29c1e4;
    }
    ctx->pc = 0x29C1DCu;
    SET_GPR_U32(ctx, 31, 0x29C1E4u);
    ctx->pc = 0x29C1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C1DCu;
    // 0x29c1e0: 0xac620900  sw          $v0, 0x900($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 2304), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x29C1DCu, 0x29C1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C1E4u;
label_29c1e4:
    // 0x29c1e4: 0x8f83fd18  lw          $v1, -0x2E8($gp)
    ctx->pc = 0x29c1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
label_29c1e8:
    // 0x29c1e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29c1e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_29c1ec:
    // 0x29c1ec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29c1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_29c1f0:
    // 0x29c1f0: 0x8c842f08  lw          $a0, 0x2F08($a0)
    ctx->pc = 0x29c1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12040)));
label_29c1f4:
    // 0x29c1f4: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x29c1f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_29c1f8:
    // 0x29c1f8: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x29c1f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_29c1fc:
    // 0x29c1fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x29c1fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c200:
    // 0x29c200: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x29c200u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c204:
    // 0x29c204: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x29c204u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_29c208:
    // 0x29c208: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29c208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_29c20c:
    // 0x29c20c: 0xac620904  sw          $v0, 0x904($v1)
    ctx->pc = 0x29c20cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2308), GPR_U32(ctx, 2));
label_29c210:
    // 0x29c210: 0x8c650900  lw          $a1, 0x900($v1)
    ctx->pc = 0x29c210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2304)));
label_29c214:
    // 0x29c214: 0x84640904  lh          $a0, 0x904($v1)
    ctx->pc = 0x29c214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2308)));
label_29c218:
    // 0x29c218: 0xc1f2ade  jal         func_7CAB78
label_29c21c:
    if (ctx->pc == 0x29C21Cu) {
        ctx->pc = 0x29C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C218u;
        // 0x29c21c: 0xac6000cc  sw          $zero, 0xCC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 204), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C220u;
        goto label_29c220;
    }
    ctx->pc = 0x29C218u;
    SET_GPR_U32(ctx, 31, 0x29C220u);
    ctx->pc = 0x29C21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C218u;
    // 0x29c21c: 0xac6000cc  sw          $zero, 0xCC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 204), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x29C218u, 0x29C220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C220u;
label_29c220:
    // 0x29c220: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x29c220u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_29c224:
    // 0x29c224: 0x54600023  bnel        $v1, $zero, . + 4 + (0x23 << 2)
label_29c228:
    if (ctx->pc == 0x29C228u) {
        ctx->pc = 0x29C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C224u;
        // 0x29c228: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C22Cu;
        goto label_29c22c;
    }
    ctx->pc = 0x29C224u;
    {
        const bool branch_taken_0x29c224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29c224) {
            ctx->pc = 0x29C228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29C224u;
            // 0x29c228: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29C2B4u;
            goto label_29c2b4;
        }
    }
    ctx->pc = 0x29C22Cu;
label_29c22c:
    // 0x29c22c: 0x8f82fd18  lw          $v0, -0x2E8($gp)
    ctx->pc = 0x29c22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
label_29c230:
    // 0x29c230: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29c230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_29c234:
    // 0x29c234: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29c234u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_29c238:
    // 0x29c238: 0x8cc62f08  lw          $a2, 0x2F08($a2)
    ctx->pc = 0x29c238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12040)));
label_29c23c:
    // 0x29c23c: 0x24a5af18  addiu       $a1, $a1, -0x50E8
    ctx->pc = 0x29c23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946584));
label_29c240:
    // 0x29c240: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x29c240u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_29c244:
    // 0x29c244: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x29c244u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_29c248:
    // 0x29c248: 0x8d082f14  lw          $t0, 0x2F14($t0)
    ctx->pc = 0x29c248u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12052)));
label_29c24c:
    // 0x29c24c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29c24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29c250:
    // 0x29c250: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x29c250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_29c254:
    // 0x29c254: 0x24c700c8  addiu       $a3, $a2, 0xC8
    ctx->pc = 0x29c254u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 200));
label_29c258:
    // 0x29c258: 0xc1ff91c  jal         func_7FE470
label_29c25c:
    if (ctx->pc == 0x29C25Cu) {
        ctx->pc = 0x29C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C258u;
        // 0x29c25c: 0x24c60064  addiu       $a2, $a2, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C260u;
        goto label_29c260;
    }
    ctx->pc = 0x29C258u;
    SET_GPR_U32(ctx, 31, 0x29C260u);
    ctx->pc = 0x29C25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C258u;
    // 0x29c25c: 0x24c60064  addiu       $a2, $a2, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29C258u, 0x29C260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C260u;
label_29c260:
    // 0x29c260: 0x8f83fd18  lw          $v1, -0x2E8($gp)
    ctx->pc = 0x29c260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
label_29c264:
    // 0x29c264: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29c264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_29c268:
    // 0x29c268: 0x8c842f14  lw          $a0, 0x2F14($a0)
    ctx->pc = 0x29c268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12052)));
label_29c26c:
    // 0x29c26c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_29c270:
    // 0x29c270: 0xc070cd0  jal         func_1C3340
label_29c274:
    if (ctx->pc == 0x29C274u) {
        ctx->pc = 0x29C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C270u;
        // 0x29c274: 0xaf83fd18  sw          $v1, -0x2E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294966552), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C278u;
        goto label_29c278;
    }
    ctx->pc = 0x29C270u;
    SET_GPR_U32(ctx, 31, 0x29C278u);
    ctx->pc = 0x29C274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C270u;
    // 0x29c274: 0xaf83fd18  sw          $v1, -0x2E8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966552), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3340u, 0x29C270u, 0x29C278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C278u;
label_29c278:
    // 0x29c278: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x29c278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_29c27c:
    // 0x29c27c: 0x12230005  beq         $s1, $v1, . + 4 + (0x5 << 2)
label_29c280:
    if (ctx->pc == 0x29C280u) {
        ctx->pc = 0x29C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C27Cu;
        // 0x29c280: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C284u;
        goto label_29c284;
    }
    ctx->pc = 0x29C27Cu;
    {
        const bool branch_taken_0x29c27c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x29C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C27Cu;
        // 0x29c280: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c27c) {
            ctx->pc = 0x29C294u;
            goto label_29c294;
        }
    }
    ctx->pc = 0x29C284u;
label_29c284:
    // 0x29c284: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_29c288:
    if (ctx->pc == 0x29C288u) {
        ctx->pc = 0x29C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C284u;
        // 0x29c288: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C28Cu;
        goto label_29c28c;
    }
    ctx->pc = 0x29C284u;
    {
        const bool branch_taken_0x29c284 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x29C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C284u;
        // 0x29c288: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c284) {
            ctx->pc = 0x29C294u;
            goto label_29c294;
        }
    }
    ctx->pc = 0x29C28Cu;
label_29c28c:
    // 0x29c28c: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
label_29c290:
    if (ctx->pc == 0x29C290u) {
        ctx->pc = 0x29C294u;
        goto label_29c294;
    }
    ctx->pc = 0x29C28Cu;
    {
        const bool branch_taken_0x29c28c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x29c28c) {
            ctx->pc = 0x29C2A8u;
            goto label_29c2a8;
        }
    }
    ctx->pc = 0x29C294u;
label_29c294:
    // 0x29c294: 0xc1f2a0a  jal         func_7CA828
label_29c298:
    if (ctx->pc == 0x29C298u) {
        ctx->pc = 0x29C29Cu;
        goto label_29c29c;
    }
    ctx->pc = 0x29C294u;
    SET_GPR_U32(ctx, 31, 0x29C29Cu);
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x29C294u, 0x29C29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C29Cu;
label_29c29c:
    // 0x29c29c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x29c29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_29c2a0:
    // 0x29c2a0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_29c2a4:
    if (ctx->pc == 0x29C2A4u) {
        ctx->pc = 0x29C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2A0u;
        // 0x29c2a4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C2A8u;
        goto label_29c2a8;
    }
    ctx->pc = 0x29C2A0u;
    {
        const bool branch_taken_0x29c2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x29C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2A0u;
        // 0x29c2a4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c2a0) {
            ctx->pc = 0x29C2B4u;
            goto label_29c2b4;
        }
    }
    ctx->pc = 0x29C2A8u;
label_29c2a8:
    // 0x29c2a8: 0xc0a6e70  jal         func_29B9C0
label_29c2ac:
    if (ctx->pc == 0x29C2ACu) {
        ctx->pc = 0x29C2B0u;
        goto label_29c2b0;
    }
    ctx->pc = 0x29C2A8u;
    SET_GPR_U32(ctx, 31, 0x29C2B0u);
    ctx->pc = 0x29B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B9C0u, 0x29C2A8u, 0x29C2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C2B0u;
label_29c2b0:
    // 0x29c2b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x29c2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_29c2b4:
    // 0x29c2b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29c2b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_29c2b8:
    // 0x29c2b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x29c2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_29c2bc:
    // 0x29c2bc: 0x3e00008  jr          $ra
label_29c2c0:
    if (ctx->pc == 0x29C2C0u) {
        ctx->pc = 0x29C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2BCu;
        // 0x29c2c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C2C4u;
        goto label_29c2c4;
    }
    ctx->pc = 0x29C2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2BCu;
        // 0x29c2c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C2C4u;
label_29c2c4:
    // 0x29c2c4: 0x0  nop
    ctx->pc = 0x29c2c4u;
    // NOP
label_29c2c8:
    // 0x29c2c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29c2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_29c2cc:
    // 0x29c2cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x29c2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_29c2d0:
    // 0x29c2d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29c2d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_29c2d4:
    // 0x29c2d4: 0x2602fffa  addiu       $v0, $s0, -0x6
    ctx->pc = 0x29c2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
label_29c2d8:
    // 0x29c2d8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x29c2d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_29c2dc:
    // 0x29c2dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_29c2e0:
    if (ctx->pc == 0x29C2E0u) {
        ctx->pc = 0x29C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2DCu;
        // 0x29c2e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C2E4u;
        goto label_29c2e4;
    }
    ctx->pc = 0x29C2DCu;
    {
        const bool branch_taken_0x29c2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2DCu;
        // 0x29c2e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c2dc) {
            ctx->pc = 0x29C304u;
            goto label_29c304;
        }
    }
    ctx->pc = 0x29C2E4u;
label_29c2e4:
    // 0x29c2e4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x29c2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_29c2e8:
    // 0x29c2e8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29c2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_29c2ec:
    // 0x29c2ec: 0x24842f14  addiu       $a0, $a0, 0x2F14
    ctx->pc = 0x29c2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12052));
label_29c2f0:
    // 0x29c2f0: 0xc1c1526  jal         func_705498
label_29c2f4:
    if (ctx->pc == 0x29C2F4u) {
        ctx->pc = 0x29C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2F0u;
        // 0x29c2f4: 0xaf8257a4  sw          $v0, 0x57A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22436), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C2F8u;
        goto label_29c2f8;
    }
    ctx->pc = 0x29C2F0u;
    SET_GPR_U32(ctx, 31, 0x29C2F8u);
    ctx->pc = 0x29C2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C2F0u;
    // 0x29c2f4: 0xaf8257a4  sw          $v0, 0x57A4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22436), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705498u, 0x29C2F0u, 0x29C2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C2F8u;
label_29c2f8:
    // 0x29c2f8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x29c2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_29c2fc:
    // 0x29c2fc: 0xc1c1528  jal         func_7054A0
label_29c300:
    if (ctx->pc == 0x29C300u) {
        ctx->pc = 0x29C300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C2FCu;
        // 0x29c300: 0x2484c0d8  addiu       $a0, $a0, -0x3F28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C304u;
        goto label_29c304;
    }
    ctx->pc = 0x29C2FCu;
    SET_GPR_U32(ctx, 31, 0x29C304u);
    ctx->pc = 0x29C300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C2FCu;
    // 0x29c300: 0x2484c0d8  addiu       $a0, $a0, -0x3F28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7054A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7054A0u, 0x29C2FCu, 0x29C304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C304u;
label_29c304:
    // 0x29c304: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29c304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_29c308:
    // 0x29c308: 0xc1c2506  jal         func_709418
label_29c30c:
    if (ctx->pc == 0x29C30Cu) {
        ctx->pc = 0x29C30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C308u;
        // 0x29c30c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C310u;
        goto label_29c310;
    }
    ctx->pc = 0x29C308u;
    SET_GPR_U32(ctx, 31, 0x29C310u);
    ctx->pc = 0x29C30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C308u;
    // 0x29c30c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x29C308u, 0x29C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C310u;
label_29c310:
    // 0x29c310: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29c310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_29c314:
    // 0x29c314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29c314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_29c318:
    // 0x29c318: 0x3e00008  jr          $ra
label_29c31c:
    if (ctx->pc == 0x29C31Cu) {
        ctx->pc = 0x29C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C318u;
        // 0x29c31c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C320u;
        goto label_29c320;
    }
    ctx->pc = 0x29C318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C318u;
        // 0x29c31c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C320u;
label_29c320:
    // 0x29c320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29c320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_29c324:
    // 0x29c324: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x29c324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_29c328:
    // 0x29c328: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29c328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_29c32c:
    // 0x29c32c: 0x2602fffa  addiu       $v0, $s0, -0x6
    ctx->pc = 0x29c32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
label_29c330:
    // 0x29c330: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x29c330u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_29c334:
    // 0x29c334: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_29c338:
    if (ctx->pc == 0x29C338u) {
        ctx->pc = 0x29C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C334u;
        // 0x29c338: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C33Cu;
        goto label_29c33c;
    }
    ctx->pc = 0x29C334u;
    {
        const bool branch_taken_0x29c334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C334u;
        // 0x29c338: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c334) {
            ctx->pc = 0x29C35Cu;
            goto label_29c35c;
        }
    }
    ctx->pc = 0x29C33Cu;
label_29c33c:
    // 0x29c33c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x29c33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_29c340:
    // 0x29c340: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29c340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_29c344:
    // 0x29c344: 0x24842f14  addiu       $a0, $a0, 0x2F14
    ctx->pc = 0x29c344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12052));
label_29c348:
    // 0x29c348: 0xc1c1526  jal         func_705498
label_29c34c:
    if (ctx->pc == 0x29C34Cu) {
        ctx->pc = 0x29C34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C348u;
        // 0x29c34c: 0xaf8257a4  sw          $v0, 0x57A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22436), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C350u;
        goto label_29c350;
    }
    ctx->pc = 0x29C348u;
    SET_GPR_U32(ctx, 31, 0x29C350u);
    ctx->pc = 0x29C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C348u;
    // 0x29c34c: 0xaf8257a4  sw          $v0, 0x57A4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22436), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705498u, 0x29C348u, 0x29C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C350u;
label_29c350:
    // 0x29c350: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x29c350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_29c354:
    // 0x29c354: 0xc1c1528  jal         func_7054A0
label_29c358:
    if (ctx->pc == 0x29C358u) {
        ctx->pc = 0x29C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C354u;
        // 0x29c358: 0x2484c0d8  addiu       $a0, $a0, -0x3F28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C35Cu;
        goto label_29c35c;
    }
    ctx->pc = 0x29C354u;
    SET_GPR_U32(ctx, 31, 0x29C35Cu);
    ctx->pc = 0x29C358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C354u;
    // 0x29c358: 0x2484c0d8  addiu       $a0, $a0, -0x3F28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7054A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7054A0u, 0x29C354u, 0x29C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C35Cu;
label_29c35c:
    // 0x29c35c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29c35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_29c360:
    // 0x29c360: 0xc1c2506  jal         func_709418
label_29c364:
    if (ctx->pc == 0x29C364u) {
        ctx->pc = 0x29C364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C360u;
        // 0x29c364: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C368u;
        goto label_29c368;
    }
    ctx->pc = 0x29C360u;
    SET_GPR_U32(ctx, 31, 0x29C368u);
    ctx->pc = 0x29C364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C360u;
    // 0x29c364: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x29C360u, 0x29C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C368u;
label_29c368:
    // 0x29c368: 0xc1c2518  jal         func_709460
label_29c36c:
    if (ctx->pc == 0x29C36Cu) {
        ctx->pc = 0x29C370u;
        goto label_29c370;
    }
    ctx->pc = 0x29C368u;
    SET_GPR_U32(ctx, 31, 0x29C370u);
    ctx->pc = 0x709460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709460u, 0x29C368u, 0x29C370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C370u;
label_29c370:
    // 0x29c370: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29c370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_29c374:
    // 0x29c374: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29c374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29c378:
    // 0x29c378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29c378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_29c37c:
    // 0x29c37c: 0x3e00008  jr          $ra
label_29c380:
    if (ctx->pc == 0x29C380u) {
        ctx->pc = 0x29C380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C37Cu;
        // 0x29c380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29C384u;
        goto label_29c384;
    }
    ctx->pc = 0x29C37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C37Cu;
        // 0x29c380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C384u;
label_29c384:
    // 0x29c384: 0x0  nop
    ctx->pc = 0x29c384u;
    // NOP
}
