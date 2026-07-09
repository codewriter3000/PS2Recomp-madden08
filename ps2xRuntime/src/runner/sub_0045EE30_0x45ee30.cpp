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

// Function: sub_0045EE30
// Address: 0x45ee30 - 0x45f298
void sub_0045EE30_0x45ee30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045EE30_0x45ee30");
#endif

    switch (ctx->pc) {
        case 0x45ee30u: goto label_45ee30;
        case 0x45ee34u: goto label_45ee34;
        case 0x45ee38u: goto label_45ee38;
        case 0x45ee3cu: goto label_45ee3c;
        case 0x45ee40u: goto label_45ee40;
        case 0x45ee44u: goto label_45ee44;
        case 0x45ee48u: goto label_45ee48;
        case 0x45ee4cu: goto label_45ee4c;
        case 0x45ee50u: goto label_45ee50;
        case 0x45ee54u: goto label_45ee54;
        case 0x45ee58u: goto label_45ee58;
        case 0x45ee5cu: goto label_45ee5c;
        case 0x45ee60u: goto label_45ee60;
        case 0x45ee64u: goto label_45ee64;
        case 0x45ee68u: goto label_45ee68;
        case 0x45ee6cu: goto label_45ee6c;
        case 0x45ee70u: goto label_45ee70;
        case 0x45ee74u: goto label_45ee74;
        case 0x45ee78u: goto label_45ee78;
        case 0x45ee7cu: goto label_45ee7c;
        case 0x45ee80u: goto label_45ee80;
        case 0x45ee84u: goto label_45ee84;
        case 0x45ee88u: goto label_45ee88;
        case 0x45ee8cu: goto label_45ee8c;
        case 0x45ee90u: goto label_45ee90;
        case 0x45ee94u: goto label_45ee94;
        case 0x45ee98u: goto label_45ee98;
        case 0x45ee9cu: goto label_45ee9c;
        case 0x45eea0u: goto label_45eea0;
        case 0x45eea4u: goto label_45eea4;
        case 0x45eea8u: goto label_45eea8;
        case 0x45eeacu: goto label_45eeac;
        case 0x45eeb0u: goto label_45eeb0;
        case 0x45eeb4u: goto label_45eeb4;
        case 0x45eeb8u: goto label_45eeb8;
        case 0x45eebcu: goto label_45eebc;
        case 0x45eec0u: goto label_45eec0;
        case 0x45eec4u: goto label_45eec4;
        case 0x45eec8u: goto label_45eec8;
        case 0x45eeccu: goto label_45eecc;
        case 0x45eed0u: goto label_45eed0;
        case 0x45eed4u: goto label_45eed4;
        case 0x45eed8u: goto label_45eed8;
        case 0x45eedcu: goto label_45eedc;
        case 0x45eee0u: goto label_45eee0;
        case 0x45eee4u: goto label_45eee4;
        case 0x45eee8u: goto label_45eee8;
        case 0x45eeecu: goto label_45eeec;
        case 0x45eef0u: goto label_45eef0;
        case 0x45eef4u: goto label_45eef4;
        case 0x45eef8u: goto label_45eef8;
        case 0x45eefcu: goto label_45eefc;
        case 0x45ef00u: goto label_45ef00;
        case 0x45ef04u: goto label_45ef04;
        case 0x45ef08u: goto label_45ef08;
        case 0x45ef0cu: goto label_45ef0c;
        case 0x45ef10u: goto label_45ef10;
        case 0x45ef14u: goto label_45ef14;
        case 0x45ef18u: goto label_45ef18;
        case 0x45ef1cu: goto label_45ef1c;
        case 0x45ef20u: goto label_45ef20;
        case 0x45ef24u: goto label_45ef24;
        case 0x45ef28u: goto label_45ef28;
        case 0x45ef2cu: goto label_45ef2c;
        case 0x45ef30u: goto label_45ef30;
        case 0x45ef34u: goto label_45ef34;
        case 0x45ef38u: goto label_45ef38;
        case 0x45ef3cu: goto label_45ef3c;
        case 0x45ef40u: goto label_45ef40;
        case 0x45ef44u: goto label_45ef44;
        case 0x45ef48u: goto label_45ef48;
        case 0x45ef4cu: goto label_45ef4c;
        case 0x45ef50u: goto label_45ef50;
        case 0x45ef54u: goto label_45ef54;
        case 0x45ef58u: goto label_45ef58;
        case 0x45ef5cu: goto label_45ef5c;
        case 0x45ef60u: goto label_45ef60;
        case 0x45ef64u: goto label_45ef64;
        case 0x45ef68u: goto label_45ef68;
        case 0x45ef6cu: goto label_45ef6c;
        case 0x45ef70u: goto label_45ef70;
        case 0x45ef74u: goto label_45ef74;
        case 0x45ef78u: goto label_45ef78;
        case 0x45ef7cu: goto label_45ef7c;
        case 0x45ef80u: goto label_45ef80;
        case 0x45ef84u: goto label_45ef84;
        case 0x45ef88u: goto label_45ef88;
        case 0x45ef8cu: goto label_45ef8c;
        case 0x45ef90u: goto label_45ef90;
        case 0x45ef94u: goto label_45ef94;
        case 0x45ef98u: goto label_45ef98;
        case 0x45ef9cu: goto label_45ef9c;
        case 0x45efa0u: goto label_45efa0;
        case 0x45efa4u: goto label_45efa4;
        case 0x45efa8u: goto label_45efa8;
        case 0x45efacu: goto label_45efac;
        case 0x45efb0u: goto label_45efb0;
        case 0x45efb4u: goto label_45efb4;
        case 0x45efb8u: goto label_45efb8;
        case 0x45efbcu: goto label_45efbc;
        case 0x45efc0u: goto label_45efc0;
        case 0x45efc4u: goto label_45efc4;
        case 0x45efc8u: goto label_45efc8;
        case 0x45efccu: goto label_45efcc;
        case 0x45efd0u: goto label_45efd0;
        case 0x45efd4u: goto label_45efd4;
        case 0x45efd8u: goto label_45efd8;
        case 0x45efdcu: goto label_45efdc;
        case 0x45efe0u: goto label_45efe0;
        case 0x45efe4u: goto label_45efe4;
        case 0x45efe8u: goto label_45efe8;
        case 0x45efecu: goto label_45efec;
        case 0x45eff0u: goto label_45eff0;
        case 0x45eff4u: goto label_45eff4;
        case 0x45eff8u: goto label_45eff8;
        case 0x45effcu: goto label_45effc;
        case 0x45f000u: goto label_45f000;
        case 0x45f004u: goto label_45f004;
        case 0x45f008u: goto label_45f008;
        case 0x45f00cu: goto label_45f00c;
        case 0x45f010u: goto label_45f010;
        case 0x45f014u: goto label_45f014;
        case 0x45f018u: goto label_45f018;
        case 0x45f01cu: goto label_45f01c;
        case 0x45f020u: goto label_45f020;
        case 0x45f024u: goto label_45f024;
        case 0x45f028u: goto label_45f028;
        case 0x45f02cu: goto label_45f02c;
        case 0x45f030u: goto label_45f030;
        case 0x45f034u: goto label_45f034;
        case 0x45f038u: goto label_45f038;
        case 0x45f03cu: goto label_45f03c;
        case 0x45f040u: goto label_45f040;
        case 0x45f044u: goto label_45f044;
        case 0x45f048u: goto label_45f048;
        case 0x45f04cu: goto label_45f04c;
        case 0x45f050u: goto label_45f050;
        case 0x45f054u: goto label_45f054;
        case 0x45f058u: goto label_45f058;
        case 0x45f05cu: goto label_45f05c;
        case 0x45f060u: goto label_45f060;
        case 0x45f064u: goto label_45f064;
        case 0x45f068u: goto label_45f068;
        case 0x45f06cu: goto label_45f06c;
        case 0x45f070u: goto label_45f070;
        case 0x45f074u: goto label_45f074;
        case 0x45f078u: goto label_45f078;
        case 0x45f07cu: goto label_45f07c;
        case 0x45f080u: goto label_45f080;
        case 0x45f084u: goto label_45f084;
        case 0x45f088u: goto label_45f088;
        case 0x45f08cu: goto label_45f08c;
        case 0x45f090u: goto label_45f090;
        case 0x45f094u: goto label_45f094;
        case 0x45f098u: goto label_45f098;
        case 0x45f09cu: goto label_45f09c;
        case 0x45f0a0u: goto label_45f0a0;
        case 0x45f0a4u: goto label_45f0a4;
        case 0x45f0a8u: goto label_45f0a8;
        case 0x45f0acu: goto label_45f0ac;
        case 0x45f0b0u: goto label_45f0b0;
        case 0x45f0b4u: goto label_45f0b4;
        case 0x45f0b8u: goto label_45f0b8;
        case 0x45f0bcu: goto label_45f0bc;
        case 0x45f0c0u: goto label_45f0c0;
        case 0x45f0c4u: goto label_45f0c4;
        case 0x45f0c8u: goto label_45f0c8;
        case 0x45f0ccu: goto label_45f0cc;
        case 0x45f0d0u: goto label_45f0d0;
        case 0x45f0d4u: goto label_45f0d4;
        case 0x45f0d8u: goto label_45f0d8;
        case 0x45f0dcu: goto label_45f0dc;
        case 0x45f0e0u: goto label_45f0e0;
        case 0x45f0e4u: goto label_45f0e4;
        case 0x45f0e8u: goto label_45f0e8;
        case 0x45f0ecu: goto label_45f0ec;
        case 0x45f0f0u: goto label_45f0f0;
        case 0x45f0f4u: goto label_45f0f4;
        case 0x45f0f8u: goto label_45f0f8;
        case 0x45f0fcu: goto label_45f0fc;
        case 0x45f100u: goto label_45f100;
        case 0x45f104u: goto label_45f104;
        case 0x45f108u: goto label_45f108;
        case 0x45f10cu: goto label_45f10c;
        case 0x45f110u: goto label_45f110;
        case 0x45f114u: goto label_45f114;
        case 0x45f118u: goto label_45f118;
        case 0x45f11cu: goto label_45f11c;
        case 0x45f120u: goto label_45f120;
        case 0x45f124u: goto label_45f124;
        case 0x45f128u: goto label_45f128;
        case 0x45f12cu: goto label_45f12c;
        case 0x45f130u: goto label_45f130;
        case 0x45f134u: goto label_45f134;
        case 0x45f138u: goto label_45f138;
        case 0x45f13cu: goto label_45f13c;
        case 0x45f140u: goto label_45f140;
        case 0x45f144u: goto label_45f144;
        case 0x45f148u: goto label_45f148;
        case 0x45f14cu: goto label_45f14c;
        case 0x45f150u: goto label_45f150;
        case 0x45f154u: goto label_45f154;
        case 0x45f158u: goto label_45f158;
        case 0x45f15cu: goto label_45f15c;
        case 0x45f160u: goto label_45f160;
        case 0x45f164u: goto label_45f164;
        case 0x45f168u: goto label_45f168;
        case 0x45f16cu: goto label_45f16c;
        case 0x45f170u: goto label_45f170;
        case 0x45f174u: goto label_45f174;
        case 0x45f178u: goto label_45f178;
        case 0x45f17cu: goto label_45f17c;
        case 0x45f180u: goto label_45f180;
        case 0x45f184u: goto label_45f184;
        case 0x45f188u: goto label_45f188;
        case 0x45f18cu: goto label_45f18c;
        case 0x45f190u: goto label_45f190;
        case 0x45f194u: goto label_45f194;
        case 0x45f198u: goto label_45f198;
        case 0x45f19cu: goto label_45f19c;
        case 0x45f1a0u: goto label_45f1a0;
        case 0x45f1a4u: goto label_45f1a4;
        case 0x45f1a8u: goto label_45f1a8;
        case 0x45f1acu: goto label_45f1ac;
        case 0x45f1b0u: goto label_45f1b0;
        case 0x45f1b4u: goto label_45f1b4;
        case 0x45f1b8u: goto label_45f1b8;
        case 0x45f1bcu: goto label_45f1bc;
        case 0x45f1c0u: goto label_45f1c0;
        case 0x45f1c4u: goto label_45f1c4;
        case 0x45f1c8u: goto label_45f1c8;
        case 0x45f1ccu: goto label_45f1cc;
        case 0x45f1d0u: goto label_45f1d0;
        case 0x45f1d4u: goto label_45f1d4;
        case 0x45f1d8u: goto label_45f1d8;
        case 0x45f1dcu: goto label_45f1dc;
        case 0x45f1e0u: goto label_45f1e0;
        case 0x45f1e4u: goto label_45f1e4;
        case 0x45f1e8u: goto label_45f1e8;
        case 0x45f1ecu: goto label_45f1ec;
        case 0x45f1f0u: goto label_45f1f0;
        case 0x45f1f4u: goto label_45f1f4;
        case 0x45f1f8u: goto label_45f1f8;
        case 0x45f1fcu: goto label_45f1fc;
        case 0x45f200u: goto label_45f200;
        case 0x45f204u: goto label_45f204;
        case 0x45f208u: goto label_45f208;
        case 0x45f20cu: goto label_45f20c;
        case 0x45f210u: goto label_45f210;
        case 0x45f214u: goto label_45f214;
        case 0x45f218u: goto label_45f218;
        case 0x45f21cu: goto label_45f21c;
        case 0x45f220u: goto label_45f220;
        case 0x45f224u: goto label_45f224;
        case 0x45f228u: goto label_45f228;
        case 0x45f22cu: goto label_45f22c;
        case 0x45f230u: goto label_45f230;
        case 0x45f234u: goto label_45f234;
        case 0x45f238u: goto label_45f238;
        case 0x45f23cu: goto label_45f23c;
        case 0x45f240u: goto label_45f240;
        case 0x45f244u: goto label_45f244;
        case 0x45f248u: goto label_45f248;
        case 0x45f24cu: goto label_45f24c;
        case 0x45f250u: goto label_45f250;
        case 0x45f254u: goto label_45f254;
        case 0x45f258u: goto label_45f258;
        case 0x45f25cu: goto label_45f25c;
        case 0x45f260u: goto label_45f260;
        case 0x45f264u: goto label_45f264;
        case 0x45f268u: goto label_45f268;
        case 0x45f26cu: goto label_45f26c;
        case 0x45f270u: goto label_45f270;
        case 0x45f274u: goto label_45f274;
        case 0x45f278u: goto label_45f278;
        case 0x45f27cu: goto label_45f27c;
        case 0x45f280u: goto label_45f280;
        case 0x45f284u: goto label_45f284;
        case 0x45f288u: goto label_45f288;
        case 0x45f28cu: goto label_45f28c;
        case 0x45f290u: goto label_45f290;
        case 0x45f294u: goto label_45f294;
        default: break;
    }

    ctx->pc = 0x45ee30u;

label_45ee30:
    // 0x45ee30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45ee30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45ee34:
    // 0x45ee34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45ee34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_45ee38:
    // 0x45ee38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45ee38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45ee3c:
    // 0x45ee3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45ee3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_45ee40:
    // 0x45ee40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45ee40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_45ee44:
    // 0x45ee44: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x45ee44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_45ee48:
    // 0x45ee48: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45ee48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_45ee4c:
    // 0x45ee4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ee4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45ee50:
    // 0x45ee50: 0xc117d0c  jal         func_45F430
label_45ee54:
    if (ctx->pc == 0x45EE54u) {
        ctx->pc = 0x45EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EE50u;
        // 0x45ee54: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EE58u;
        goto label_45ee58;
    }
    ctx->pc = 0x45EE50u;
    SET_GPR_U32(ctx, 31, 0x45EE58u);
    ctx->pc = 0x45EE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EE50u;
    // 0x45ee54: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F430u, 0x45EE50u, 0x45EE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EE58u;
label_45ee58:
    // 0x45ee58: 0x26130008  addiu       $s3, $s0, 0x8
    ctx->pc = 0x45ee58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_45ee5c:
    // 0x45ee5c: 0xc11714a  jal         func_45C528
label_45ee60:
    if (ctx->pc == 0x45EE60u) {
        ctx->pc = 0x45EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EE5Cu;
        // 0x45ee60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EE64u;
        goto label_45ee64;
    }
    ctx->pc = 0x45EE5Cu;
    SET_GPR_U32(ctx, 31, 0x45EE64u);
    ctx->pc = 0x45EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EE5Cu;
    // 0x45ee60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C528u, 0x45EE5Cu, 0x45EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EE64u;
label_45ee64:
    // 0x45ee64: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45ee64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45ee68:
    // 0x45ee68: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45ee68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45ee6c:
    // 0x45ee6c: 0x24635fa8  addiu       $v1, $v1, 0x5FA8
    ctx->pc = 0x45ee6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24488));
label_45ee70:
    // 0x45ee70: 0x24425fd0  addiu       $v0, $v0, 0x5FD0
    ctx->pc = 0x45ee70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24528));
label_45ee74:
    // 0x45ee74: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x45ee74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_45ee78:
    // 0x45ee78: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x45ee78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_45ee7c:
    // 0x45ee7c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45ee7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_45ee80:
    // 0x45ee80: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x45ee80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_45ee84:
    // 0x45ee84: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x45ee84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_45ee88:
    // 0x45ee88: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x45ee88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_45ee8c:
    // 0x45ee8c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x45ee8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_45ee90:
    // 0x45ee90: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45ee90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45ee94:
    // 0x45ee94: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x45ee94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45ee98:
    // 0x45ee98: 0x40f809  jalr        $v0
label_45ee9c:
    if (ctx->pc == 0x45EE9Cu) {
        ctx->pc = 0x45EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EE98u;
        // 0x45ee9c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EEA0u;
        goto label_45eea0;
    }
    ctx->pc = 0x45EE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45EEA0u);
        ctx->pc = 0x45EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EE98u;
        // 0x45ee9c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EE98u, 0x45EEA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45EEA0u;
label_45eea0:
    // 0x45eea0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x45eea0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45eea4:
    // 0x45eea4: 0xc1eb99e  jal         func_7AE678
label_45eea8:
    if (ctx->pc == 0x45EEA8u) {
        ctx->pc = 0x45EEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EEA4u;
        // 0x45eea8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EEACu;
        goto label_45eeac;
    }
    ctx->pc = 0x45EEA4u;
    SET_GPR_U32(ctx, 31, 0x45EEACu);
    ctx->pc = 0x45EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EEA4u;
    // 0x45eea8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x45EEA4u, 0x45EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EEACu;
label_45eeac:
    // 0x45eeac: 0xc117188  jal         func_45C620
label_45eeb0:
    if (ctx->pc == 0x45EEB0u) {
        ctx->pc = 0x45EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EEACu;
        // 0x45eeb0: 0x24510001  addiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EEB4u;
        goto label_45eeb4;
    }
    ctx->pc = 0x45EEACu;
    SET_GPR_U32(ctx, 31, 0x45EEB4u);
    ctx->pc = 0x45EEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EEACu;
    // 0x45eeb0: 0x24510001  addiu       $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45EEACu, 0x45EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EEB4u;
label_45eeb4:
    // 0x45eeb4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45eeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45eeb8:
    // 0x45eeb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45eeb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45eebc:
    // 0x45eebc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x45eebcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45eec0:
    // 0x45eec0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45eec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45eec4:
    // 0x45eec4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x45eec4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_45eec8:
    // 0x45eec8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45eec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45eecc:
    // 0x45eecc: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x45eeccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45eed0:
    // 0x45eed0: 0x120f809  jalr        $t1
label_45eed4:
    if (ctx->pc == 0x45EED4u) {
        ctx->pc = 0x45EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EED0u;
        // 0x45eed4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EED8u;
        goto label_45eed8;
    }
    ctx->pc = 0x45EED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x45EED8u);
        ctx->pc = 0x45EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EED0u;
        // 0x45eed4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EED0u, 0x45EED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45EED8u;
label_45eed8:
    // 0x45eed8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x45eed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45eedc:
    // 0x45eedc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45eedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45eee0:
    // 0x45eee0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x45eee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45eee4:
    // 0x45eee4: 0xc117104  jal         func_45C410
label_45eee8:
    if (ctx->pc == 0x45EEE8u) {
        ctx->pc = 0x45EEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EEE4u;
        // 0x45eee8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EEECu;
        goto label_45eeec;
    }
    ctx->pc = 0x45EEE4u;
    SET_GPR_U32(ctx, 31, 0x45EEECu);
    ctx->pc = 0x45EEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EEE4u;
    // 0x45eee8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45EEE4u, 0x45EEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EEECu;
label_45eeec:
    // 0x45eeec: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x45eeecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45eef0:
    // 0x45eef0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x45eef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45eef4:
    // 0x45eef4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45eef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45eef8:
    // 0x45eef8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x45eef8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45eefc:
    // 0x45eefc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45eefcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45ef00:
    // 0x45ef00: 0x60f809  jalr        $v1
label_45ef04:
    if (ctx->pc == 0x45EF04u) {
        ctx->pc = 0x45EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EF00u;
        // 0x45ef04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EF08u;
        goto label_45ef08;
    }
    ctx->pc = 0x45EF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45EF08u);
        ctx->pc = 0x45EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EF00u;
        // 0x45ef04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EF00u, 0x45EF08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45EF08u;
label_45ef08:
    // 0x45ef08: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x45ef08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45ef0c:
    // 0x45ef0c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45ef0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45ef10:
    // 0x45ef10: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x45ef10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_45ef14:
    // 0x45ef14: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x45ef14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_45ef18:
    // 0x45ef18: 0x40f809  jalr        $v0
label_45ef1c:
    if (ctx->pc == 0x45EF1Cu) {
        ctx->pc = 0x45EF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EF18u;
        // 0x45ef1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EF20u;
        goto label_45ef20;
    }
    ctx->pc = 0x45EF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45EF20u);
        ctx->pc = 0x45EF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EF18u;
        // 0x45ef1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EF18u, 0x45EF20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45EF20u;
label_45ef20:
    // 0x45ef20: 0x28430006  slti        $v1, $v0, 0x6
    ctx->pc = 0x45ef20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_45ef24:
    // 0x45ef24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45ef24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45ef28:
    // 0x45ef28: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x45ef28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_45ef2c:
    // 0x45ef2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45ef2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45ef30:
    // 0x45ef30: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x45ef30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_45ef34:
    // 0x45ef34: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45ef34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45ef38:
    // 0x45ef38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45ef38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45ef3c:
    // 0x45ef3c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x45ef3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45ef40:
    // 0x45ef40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ef40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45ef44:
    // 0x45ef44: 0x3e00008  jr          $ra
label_45ef48:
    if (ctx->pc == 0x45EF48u) {
        ctx->pc = 0x45EF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EF44u;
        // 0x45ef48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EF4Cu;
        goto label_45ef4c;
    }
    ctx->pc = 0x45EF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45EF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EF44u;
        // 0x45ef48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45EF4Cu;
label_45ef4c:
    // 0x45ef4c: 0x0  nop
    ctx->pc = 0x45ef4cu;
    // NOP
label_45ef50:
    // 0x45ef50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45ef50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45ef54:
    // 0x45ef54: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45ef54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45ef58:
    // 0x45ef58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45ef58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_45ef5c:
    // 0x45ef5c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45ef5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45ef60:
    // 0x45ef60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45ef60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45ef64:
    // 0x45ef64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x45ef64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45ef68:
    // 0x45ef68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45ef68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45ef6c:
    // 0x45ef6c: 0x24635fd0  addiu       $v1, $v1, 0x5FD0
    ctx->pc = 0x45ef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24528));
label_45ef70:
    // 0x45ef70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ef70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45ef74:
    // 0x45ef74: 0x24425fa8  addiu       $v0, $v0, 0x5FA8
    ctx->pc = 0x45ef74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24488));
label_45ef78:
    // 0x45ef78: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45ef78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45ef7c:
    // 0x45ef7c: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x45ef7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_45ef80:
    // 0x45ef80: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x45ef80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_45ef84:
    // 0x45ef84: 0xc117188  jal         func_45C620
label_45ef88:
    if (ctx->pc == 0x45EF88u) {
        ctx->pc = 0x45EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EF84u;
        // 0x45ef88: 0x26510008  addiu       $s1, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EF8Cu;
        goto label_45ef8c;
    }
    ctx->pc = 0x45EF84u;
    SET_GPR_U32(ctx, 31, 0x45EF8Cu);
    ctx->pc = 0x45EF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EF84u;
    // 0x45ef88: 0x26510008  addiu       $s1, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45EF84u, 0x45EF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EF8Cu;
label_45ef8c:
    // 0x45ef8c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45ef8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45ef90:
    // 0x45ef90: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x45ef90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_45ef94:
    // 0x45ef94: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45ef94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45ef98:
    // 0x45ef98: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x45ef98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45ef9c:
    // 0x45ef9c: 0xc0f809  jalr        $a2
label_45efa0:
    if (ctx->pc == 0x45EFA0u) {
        ctx->pc = 0x45EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EF9Cu;
        // 0x45efa0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EFA4u;
        goto label_45efa4;
    }
    ctx->pc = 0x45EF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x45EFA4u);
        ctx->pc = 0x45EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EF9Cu;
        // 0x45efa0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EF9Cu, 0x45EFA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45EFA4u;
label_45efa4:
    // 0x45efa4: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x45efa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45efa8:
    // 0x45efa8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45efa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45efac:
    // 0x45efac: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x45efacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_45efb0:
    // 0x45efb0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45efb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_45efb4:
    // 0x45efb4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45efb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45efb8:
    // 0x45efb8: 0x60f809  jalr        $v1
label_45efbc:
    if (ctx->pc == 0x45EFBCu) {
        ctx->pc = 0x45EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFB8u;
        // 0x45efbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EFC0u;
        goto label_45efc0;
    }
    ctx->pc = 0x45EFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45EFC0u);
        ctx->pc = 0x45EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFB8u;
        // 0x45efbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EFB8u, 0x45EFC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45EFC0u;
label_45efc0:
    // 0x45efc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45efc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45efc4:
    // 0x45efc4: 0xc117150  jal         func_45C540
label_45efc8:
    if (ctx->pc == 0x45EFC8u) {
        ctx->pc = 0x45EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFC4u;
        // 0x45efc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EFCCu;
        goto label_45efcc;
    }
    ctx->pc = 0x45EFC4u;
    SET_GPR_U32(ctx, 31, 0x45EFCCu);
    ctx->pc = 0x45EFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EFC4u;
    // 0x45efc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x45EFC4u, 0x45EFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EFCCu;
label_45efcc:
    // 0x45efcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x45efccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45efd0:
    // 0x45efd0: 0xc117d1a  jal         func_45F468
label_45efd4:
    if (ctx->pc == 0x45EFD4u) {
        ctx->pc = 0x45EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFD0u;
        // 0x45efd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EFD8u;
        goto label_45efd8;
    }
    ctx->pc = 0x45EFD0u;
    SET_GPR_U32(ctx, 31, 0x45EFD8u);
    ctx->pc = 0x45EFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EFD0u;
    // 0x45efd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F468u, 0x45EFD0u, 0x45EFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EFD8u;
label_45efd8:
    // 0x45efd8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45efd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_45efdc:
    // 0x45efdc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_45efe0:
    if (ctx->pc == 0x45EFE0u) {
        ctx->pc = 0x45EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFDCu;
        // 0x45efe0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EFE4u;
        goto label_45efe4;
    }
    ctx->pc = 0x45EFDCu;
    {
        const bool branch_taken_0x45efdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFDCu;
        // 0x45efe0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45efdc) {
            ctx->pc = 0x45EFF0u;
            goto label_45eff0;
        }
    }
    ctx->pc = 0x45EFE4u;
label_45efe4:
    // 0x45efe4: 0xc115cfa  jal         func_4573E8
label_45efe8:
    if (ctx->pc == 0x45EFE8u) {
        ctx->pc = 0x45EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFE4u;
        // 0x45efe8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EFECu;
        goto label_45efec;
    }
    ctx->pc = 0x45EFE4u;
    SET_GPR_U32(ctx, 31, 0x45EFECu);
    ctx->pc = 0x45EFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EFE4u;
    // 0x45efe8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45EFE4u, 0x45EFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EFECu;
label_45efec:
    // 0x45efec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45efecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45eff0:
    // 0x45eff0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45eff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45eff4:
    // 0x45eff4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45eff4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45eff8:
    // 0x45eff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45eff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45effc:
    // 0x45effc: 0x3e00008  jr          $ra
label_45f000:
    if (ctx->pc == 0x45F000u) {
        ctx->pc = 0x45F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFFCu;
        // 0x45f000: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F004u;
        goto label_45f004;
    }
    ctx->pc = 0x45EFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EFFCu;
        // 0x45f000: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F004u;
label_45f004:
    // 0x45f004: 0x0  nop
    ctx->pc = 0x45f004u;
    // NOP
label_45f008:
    // 0x45f008: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45f008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45f00c:
    // 0x45f00c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45f00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_45f010:
    // 0x45f010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f014:
    // 0x45f014: 0xc0fef80  jal         func_3FBE00
label_45f018:
    if (ctx->pc == 0x45F018u) {
        ctx->pc = 0x45F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F014u;
        // 0x45f018: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F01Cu;
        goto label_45f01c;
    }
    ctx->pc = 0x45F014u;
    SET_GPR_U32(ctx, 31, 0x45F01Cu);
    ctx->pc = 0x45F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F014u;
    // 0x45f018: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x45F014u, 0x45F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F01Cu;
label_45f01c:
    // 0x45f01c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45f01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f020:
    // 0x45f020: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x45f020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45f024:
    // 0x45f024: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x45f024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_45f028:
    // 0x45f028: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
label_45f02c:
    if (ctx->pc == 0x45F02Cu) {
        ctx->pc = 0x45F02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F028u;
        // 0x45f02c: 0x3c057370  lui         $a1, 0x7370 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F030u;
        goto label_45f030;
    }
    ctx->pc = 0x45F028u;
    {
        const bool branch_taken_0x45f028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x45f028) {
            ctx->pc = 0x45F02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F028u;
            // 0x45f02c: 0x3c057370  lui         $a1, 0x7370 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F048u;
            goto label_45f048;
        }
    }
    ctx->pc = 0x45F030u;
label_45f030:
    // 0x45f030: 0x3c056d69  lui         $a1, 0x6D69
    ctx->pc = 0x45f030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28009 << 16));
label_45f034:
    // 0x45f034: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45f034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45f038:
    // 0x45f038: 0xc0ff054  jal         func_3FC150
label_45f03c:
    if (ctx->pc == 0x45F03Cu) {
        ctx->pc = 0x45F03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F038u;
        // 0x45f03c: 0x34a56372  ori         $a1, $a1, 0x6372 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25458);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F040u;
        goto label_45f040;
    }
    ctx->pc = 0x45F038u;
    SET_GPR_U32(ctx, 31, 0x45F040u);
    ctx->pc = 0x45F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F038u;
    // 0x45f03c: 0x34a56372  ori         $a1, $a1, 0x6372 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25458);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F038u, 0x45F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F040u;
label_45f040:
    // 0x45f040: 0x10000008  b           . + 4 + (0x8 << 2)
label_45f044:
    if (ctx->pc == 0x45F044u) {
        ctx->pc = 0x45F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F040u;
        // 0x45f044: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F048u;
        goto label_45f048;
    }
    ctx->pc = 0x45F040u;
    {
        const bool branch_taken_0x45f040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F040u;
        // 0x45f044: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f040) {
            ctx->pc = 0x45F064u;
            goto label_45f064;
        }
    }
    ctx->pc = 0x45F048u;
label_45f048:
    // 0x45f048: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45f048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45f04c:
    // 0x45f04c: 0xc0ff054  jal         func_3FC150
label_45f050:
    if (ctx->pc == 0x45F050u) {
        ctx->pc = 0x45F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F04Cu;
        // 0x45f050: 0x34a56b72  ori         $a1, $a1, 0x6B72 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F054u;
        goto label_45f054;
    }
    ctx->pc = 0x45F04Cu;
    SET_GPR_U32(ctx, 31, 0x45F054u);
    ctx->pc = 0x45F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F04Cu;
    // 0x45f050: 0x34a56b72  ori         $a1, $a1, 0x6B72 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F04Cu, 0x45F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F054u;
label_45f054:
    // 0x45f054: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x45f054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45f058:
    // 0x45f058: 0x621007  srav        $v0, $v0, $v1
    ctx->pc = 0x45f058u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
label_45f05c:
    // 0x45f05c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x45f05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_45f060:
    // 0x45f060: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x45f060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_45f064:
    // 0x45f064: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45f064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45f068:
    // 0x45f068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f06c:
    // 0x45f06c: 0x3e00008  jr          $ra
label_45f070:
    if (ctx->pc == 0x45F070u) {
        ctx->pc = 0x45F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F06Cu;
        // 0x45f070: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F074u;
        goto label_45f074;
    }
    ctx->pc = 0x45F06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F06Cu;
        // 0x45f070: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F074u;
label_45f074:
    // 0x45f074: 0x0  nop
    ctx->pc = 0x45f074u;
    // NOP
label_45f078:
    // 0x45f078: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45f078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45f07c:
    // 0x45f07c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45f07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_45f080:
    // 0x45f080: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45f080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_45f084:
    // 0x45f084: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45f084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_45f088:
    // 0x45f088: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45f088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_45f08c:
    // 0x45f08c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f090:
    // 0x45f090: 0xc0fef80  jal         func_3FBE00
label_45f094:
    if (ctx->pc == 0x45F094u) {
        ctx->pc = 0x45F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F090u;
        // 0x45f094: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F098u;
        goto label_45f098;
    }
    ctx->pc = 0x45F090u;
    SET_GPR_U32(ctx, 31, 0x45F098u);
    ctx->pc = 0x45F094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F090u;
    // 0x45f094: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x45F090u, 0x45F098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F098u;
label_45f098:
    // 0x45f098: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x45f098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_45f09c:
    // 0x45f09c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45f09cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f0a0:
    // 0x45f0a0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x45f0a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_45f0a4:
    // 0x45f0a4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x45f0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_45f0a8:
    // 0x45f0a8: 0x40f809  jalr        $v0
label_45f0ac:
    if (ctx->pc == 0x45F0ACu) {
        ctx->pc = 0x45F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0A8u;
        // 0x45f0ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F0B0u;
        goto label_45f0b0;
    }
    ctx->pc = 0x45F0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F0B0u);
        ctx->pc = 0x45F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0A8u;
        // 0x45f0ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F0A8u, 0x45F0B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F0B0u;
label_45f0b0:
    // 0x45f0b0: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
label_45f0b4:
    if (ctx->pc == 0x45F0B4u) {
        ctx->pc = 0x45F0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0B0u;
        // 0x45f0b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F0B8u;
        goto label_45f0b8;
    }
    ctx->pc = 0x45F0B0u;
    {
        const bool branch_taken_0x45f0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45F0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0B0u;
        // 0x45f0b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f0b0) {
            ctx->pc = 0x45F15Cu;
            goto label_45f15c;
        }
    }
    ctx->pc = 0x45F0B8u;
label_45f0b8:
    // 0x45f0b8: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x45f0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_45f0bc:
    // 0x45f0bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x45f0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_45f0c0:
    // 0x45f0c0: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
label_45f0c4:
    if (ctx->pc == 0x45F0C4u) {
        ctx->pc = 0x45F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0C0u;
        // 0x45f0c4: 0x3c057370  lui         $a1, 0x7370 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F0C8u;
        goto label_45f0c8;
    }
    ctx->pc = 0x45F0C0u;
    {
        const bool branch_taken_0x45f0c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x45F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0C0u;
        // 0x45f0c4: 0x3c057370  lui         $a1, 0x7370 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f0c0) {
            ctx->pc = 0x45F134u;
            goto label_45f134;
        }
    }
    ctx->pc = 0x45F0C8u;
label_45f0c8:
    // 0x45f0c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f0cc:
    // 0x45f0cc: 0x34a56b72  ori         $a1, $a1, 0x6B72
    ctx->pc = 0x45f0ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
label_45f0d0:
    // 0x45f0d0: 0xc0ff054  jal         func_3FC150
label_45f0d4:
    if (ctx->pc == 0x45F0D4u) {
        ctx->pc = 0x45F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0D0u;
        // 0x45f0d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F0D8u;
        goto label_45f0d8;
    }
    ctx->pc = 0x45F0D0u;
    SET_GPR_U32(ctx, 31, 0x45F0D8u);
    ctx->pc = 0x45F0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F0D0u;
    // 0x45f0d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F0D0u, 0x45F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F0D8u;
label_45f0d8:
    // 0x45f0d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x45f0d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45f0dc:
    // 0x45f0dc: 0x3c056d69  lui         $a1, 0x6D69
    ctx->pc = 0x45f0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28009 << 16));
label_45f0e0:
    // 0x45f0e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45f0e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f0e4:
    // 0x45f0e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f0e8:
    // 0x45f0e8: 0x34a56372  ori         $a1, $a1, 0x6372
    ctx->pc = 0x45f0e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25458);
label_45f0ec:
    // 0x45f0ec: 0xc0ff054  jal         func_3FC150
label_45f0f0:
    if (ctx->pc == 0x45F0F0u) {
        ctx->pc = 0x45F0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0ECu;
        // 0x45f0f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F0F4u;
        goto label_45f0f4;
    }
    ctx->pc = 0x45F0ECu;
    SET_GPR_U32(ctx, 31, 0x45F0F4u);
    ctx->pc = 0x45F0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F0ECu;
    // 0x45f0f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F0ECu, 0x45F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F0F4u;
label_45f0f4:
    // 0x45f0f4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_45f0f8:
    if (ctx->pc == 0x45F0F8u) {
        ctx->pc = 0x45F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0F4u;
        // 0x45f0f8: 0x10982b  sltu        $s3, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F0FCu;
        goto label_45f0fc;
    }
    ctx->pc = 0x45F0F4u;
    {
        const bool branch_taken_0x45f0f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f0f4) {
            ctx->pc = 0x45F0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F0F4u;
            // 0x45f0f8: 0x10982b  sltu        $s3, $zero, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F0FCu;
            goto label_45f0fc;
        }
    }
    ctx->pc = 0x45F0FCu;
label_45f0fc:
    // 0x45f0fc: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x45f0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_45f100:
    // 0x45f100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x45f100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_45f104:
    // 0x45f104: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f108:
    // 0x45f108: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x45f108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
label_45f10c:
    // 0x45f10c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x45f10cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_45f110:
    // 0x45f110: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x45f110u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_45f114:
    // 0x45f114: 0xc0ff042  jal         func_3FC108
label_45f118:
    if (ctx->pc == 0x45F118u) {
        ctx->pc = 0x45F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F114u;
        // 0x45f118: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F11Cu;
        goto label_45f11c;
    }
    ctx->pc = 0x45F114u;
    SET_GPR_U32(ctx, 31, 0x45F11Cu);
    ctx->pc = 0x45F118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F114u;
    // 0x45f118: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC108u, 0x45F114u, 0x45F11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F11Cu;
label_45f11c:
    // 0x45f11c: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
label_45f120:
    if (ctx->pc == 0x45F120u) {
        ctx->pc = 0x45F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F11Cu;
        // 0x45f120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F124u;
        goto label_45f124;
    }
    ctx->pc = 0x45F11Cu;
    {
        const bool branch_taken_0x45f11c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x45F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F11Cu;
        // 0x45f120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f11c) {
            ctx->pc = 0x45F140u;
            goto label_45f140;
        }
    }
    ctx->pc = 0x45F124u;
label_45f124:
    // 0x45f124: 0xc0ff030  jal         func_3FC0C0
label_45f128:
    if (ctx->pc == 0x45F128u) {
        ctx->pc = 0x45F128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F124u;
        // 0x45f128: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F12Cu;
        goto label_45f12c;
    }
    ctx->pc = 0x45F124u;
    SET_GPR_U32(ctx, 31, 0x45F12Cu);
    ctx->pc = 0x45F128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F124u;
    // 0x45f128: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0C0u, 0x45F124u, 0x45F12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F12Cu;
label_45f12c:
    // 0x45f12c: 0x10000004  b           . + 4 + (0x4 << 2)
label_45f130:
    if (ctx->pc == 0x45F130u) {
        ctx->pc = 0x45F134u;
        goto label_45f134;
    }
    ctx->pc = 0x45F12Cu;
    {
        const bool branch_taken_0x45f12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f12c) {
            ctx->pc = 0x45F140u;
            goto label_45f140;
        }
    }
    ctx->pc = 0x45F134u;
label_45f134:
    // 0x45f134: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f138:
    // 0x45f138: 0xc0ff030  jal         func_3FC0C0
label_45f13c:
    if (ctx->pc == 0x45F13Cu) {
        ctx->pc = 0x45F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F138u;
        // 0x45f13c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F140u;
        goto label_45f140;
    }
    ctx->pc = 0x45F138u;
    SET_GPR_U32(ctx, 31, 0x45F140u);
    ctx->pc = 0x45F13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F138u;
    // 0x45f13c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0C0u, 0x45F138u, 0x45F140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F140u;
label_45f140:
    // 0x45f140: 0xc117cd4  jal         func_45F350
label_45f144:
    if (ctx->pc == 0x45F144u) {
        ctx->pc = 0x45F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F140u;
        // 0x45f144: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F148u;
        goto label_45f148;
    }
    ctx->pc = 0x45F140u;
    SET_GPR_U32(ctx, 31, 0x45F148u);
    ctx->pc = 0x45F144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F140u;
    // 0x45f144: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F350u, 0x45F140u, 0x45F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F148u;
label_45f148:
    // 0x45f148: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x45f148u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f14c:
    // 0x45f14c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_45f150:
    if (ctx->pc == 0x45F150u) {
        ctx->pc = 0x45F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F14Cu;
        // 0x45f150: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F154u;
        goto label_45f154;
    }
    ctx->pc = 0x45F14Cu;
    {
        const bool branch_taken_0x45f14c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F14Cu;
        // 0x45f150: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f14c) {
            ctx->pc = 0x45F158u;
            goto label_45f158;
        }
    }
    ctx->pc = 0x45F154u;
label_45f154:
    // 0x45f154: 0xac620200  sw          $v0, 0x200($v1)
    ctx->pc = 0x45f154u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 512), GPR_U32(ctx, 2));
label_45f158:
    // 0x45f158: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45f158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45f15c:
    // 0x45f15c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45f15cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45f160:
    // 0x45f160: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45f160u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45f164:
    // 0x45f164: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x45f164u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45f168:
    // 0x45f168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f16c:
    // 0x45f16c: 0x3e00008  jr          $ra
label_45f170:
    if (ctx->pc == 0x45F170u) {
        ctx->pc = 0x45F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F16Cu;
        // 0x45f170: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F174u;
        goto label_45f174;
    }
    ctx->pc = 0x45F16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F16Cu;
        // 0x45f170: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F174u;
label_45f174:
    // 0x45f174: 0x0  nop
    ctx->pc = 0x45f174u;
    // NOP
label_45f178:
    // 0x45f178: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45f178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45f17c:
    // 0x45f17c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45f17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_45f180:
    // 0x45f180: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45f180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_45f184:
    // 0x45f184: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45f184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_45f188:
    // 0x45f188: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45f188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_45f18c:
    // 0x45f18c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f190:
    // 0x45f190: 0xc0fef80  jal         func_3FBE00
label_45f194:
    if (ctx->pc == 0x45F194u) {
        ctx->pc = 0x45F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F190u;
        // 0x45f194: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F198u;
        goto label_45f198;
    }
    ctx->pc = 0x45F190u;
    SET_GPR_U32(ctx, 31, 0x45F198u);
    ctx->pc = 0x45F194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F190u;
    // 0x45f194: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x45F190u, 0x45F198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F198u;
label_45f198:
    // 0x45f198: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x45f198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_45f19c:
    // 0x45f19c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45f19cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f1a0:
    // 0x45f1a0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x45f1a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_45f1a4:
    // 0x45f1a4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x45f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_45f1a8:
    // 0x45f1a8: 0x40f809  jalr        $v0
label_45f1ac:
    if (ctx->pc == 0x45F1ACu) {
        ctx->pc = 0x45F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1A8u;
        // 0x45f1ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F1B0u;
        goto label_45f1b0;
    }
    ctx->pc = 0x45F1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F1B0u);
        ctx->pc = 0x45F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1A8u;
        // 0x45f1ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F1A8u, 0x45F1B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F1B0u;
label_45f1b0:
    // 0x45f1b0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
label_45f1b4:
    if (ctx->pc == 0x45F1B4u) {
        ctx->pc = 0x45F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1B0u;
        // 0x45f1b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F1B8u;
        goto label_45f1b8;
    }
    ctx->pc = 0x45F1B0u;
    {
        const bool branch_taken_0x45f1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1B0u;
        // 0x45f1b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f1b0) {
            ctx->pc = 0x45F274u;
            goto label_45f274;
        }
    }
    ctx->pc = 0x45F1B8u;
label_45f1b8:
    // 0x45f1b8: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x45f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_45f1bc:
    // 0x45f1bc: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
label_45f1c0:
    if (ctx->pc == 0x45F1C0u) {
        ctx->pc = 0x45F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1BCu;
        // 0x45f1c0: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F1C4u;
        goto label_45f1c4;
    }
    ctx->pc = 0x45F1BCu;
    {
        const bool branch_taken_0x45f1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45f1bc) {
            ctx->pc = 0x45F1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F1BCu;
            // 0x45f1c0: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F278u;
            goto label_45f278;
        }
    }
    ctx->pc = 0x45F1C4u;
label_45f1c4:
    // 0x45f1c4: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x45f1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_45f1c8:
    // 0x45f1c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x45f1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_45f1cc:
    // 0x45f1cc: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
label_45f1d0:
    if (ctx->pc == 0x45F1D0u) {
        ctx->pc = 0x45F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1CCu;
        // 0x45f1d0: 0x3c057370  lui         $a1, 0x7370 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F1D4u;
        goto label_45f1d4;
    }
    ctx->pc = 0x45F1CCu;
    {
        const bool branch_taken_0x45f1cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x45F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1CCu;
        // 0x45f1d0: 0x3c057370  lui         $a1, 0x7370 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f1cc) {
            ctx->pc = 0x45F23Cu;
            goto label_45f23c;
        }
    }
    ctx->pc = 0x45F1D4u;
label_45f1d4:
    // 0x45f1d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f1d8:
    // 0x45f1d8: 0x34a56b72  ori         $a1, $a1, 0x6B72
    ctx->pc = 0x45f1d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
label_45f1dc:
    // 0x45f1dc: 0xc0ff054  jal         func_3FC150
label_45f1e0:
    if (ctx->pc == 0x45F1E0u) {
        ctx->pc = 0x45F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1DCu;
        // 0x45f1e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F1E4u;
        goto label_45f1e4;
    }
    ctx->pc = 0x45F1DCu;
    SET_GPR_U32(ctx, 31, 0x45F1E4u);
    ctx->pc = 0x45F1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F1DCu;
    // 0x45f1e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F1DCu, 0x45F1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F1E4u;
label_45f1e4:
    // 0x45f1e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x45f1e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45f1e8:
    // 0x45f1e8: 0x3c056d69  lui         $a1, 0x6D69
    ctx->pc = 0x45f1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28009 << 16));
label_45f1ec:
    // 0x45f1ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45f1ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f1f0:
    // 0x45f1f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f1f4:
    // 0x45f1f4: 0x34a56372  ori         $a1, $a1, 0x6372
    ctx->pc = 0x45f1f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25458);
label_45f1f8:
    // 0x45f1f8: 0xc0ff054  jal         func_3FC150
label_45f1fc:
    if (ctx->pc == 0x45F1FCu) {
        ctx->pc = 0x45F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1F8u;
        // 0x45f1fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F200u;
        goto label_45f200;
    }
    ctx->pc = 0x45F1F8u;
    SET_GPR_U32(ctx, 31, 0x45F200u);
    ctx->pc = 0x45F1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F1F8u;
    // 0x45f1fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F1F8u, 0x45F200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F200u;
label_45f200:
    // 0x45f200: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_45f204:
    if (ctx->pc == 0x45F204u) {
        ctx->pc = 0x45F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F200u;
        // 0x45f204: 0x10982b  sltu        $s3, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F208u;
        goto label_45f208;
    }
    ctx->pc = 0x45F200u;
    {
        const bool branch_taken_0x45f200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f200) {
            ctx->pc = 0x45F204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F200u;
            // 0x45f204: 0x10982b  sltu        $s3, $zero, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F208u;
            goto label_45f208;
        }
    }
    ctx->pc = 0x45F208u;
label_45f208:
    // 0x45f208: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x45f208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_45f20c:
    // 0x45f20c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x45f20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_45f210:
    // 0x45f210: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f214:
    // 0x45f214: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x45f214u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
label_45f218:
    // 0x45f218: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x45f218u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_45f21c:
    // 0x45f21c: 0xc0ff042  jal         func_3FC108
label_45f220:
    if (ctx->pc == 0x45F220u) {
        ctx->pc = 0x45F220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F21Cu;
        // 0x45f220: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F224u;
        goto label_45f224;
    }
    ctx->pc = 0x45F21Cu;
    SET_GPR_U32(ctx, 31, 0x45F224u);
    ctx->pc = 0x45F220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F21Cu;
    // 0x45f220: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC108u, 0x45F21Cu, 0x45F224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F224u;
label_45f224:
    // 0x45f224: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
label_45f228:
    if (ctx->pc == 0x45F228u) {
        ctx->pc = 0x45F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F224u;
        // 0x45f228: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F22Cu;
        goto label_45f22c;
    }
    ctx->pc = 0x45F224u;
    {
        const bool branch_taken_0x45f224 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x45F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F224u;
        // 0x45f228: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f224) {
            ctx->pc = 0x45F258u;
            goto label_45f258;
        }
    }
    ctx->pc = 0x45F22Cu;
label_45f22c:
    // 0x45f22c: 0xc0ff030  jal         func_3FC0C0
label_45f230:
    if (ctx->pc == 0x45F230u) {
        ctx->pc = 0x45F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F22Cu;
        // 0x45f230: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F234u;
        goto label_45f234;
    }
    ctx->pc = 0x45F22Cu;
    SET_GPR_U32(ctx, 31, 0x45F234u);
    ctx->pc = 0x45F230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F22Cu;
    // 0x45f230: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0C0u, 0x45F22Cu, 0x45F234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F234u;
label_45f234:
    // 0x45f234: 0x10000008  b           . + 4 + (0x8 << 2)
label_45f238:
    if (ctx->pc == 0x45F238u) {
        ctx->pc = 0x45F23Cu;
        goto label_45f23c;
    }
    ctx->pc = 0x45F234u;
    {
        const bool branch_taken_0x45f234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f234) {
            ctx->pc = 0x45F258u;
            goto label_45f258;
        }
    }
    ctx->pc = 0x45F23Cu;
label_45f23c:
    // 0x45f23c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f240:
    // 0x45f240: 0x34a56b72  ori         $a1, $a1, 0x6B72
    ctx->pc = 0x45f240u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
label_45f244:
    // 0x45f244: 0xc0ff054  jal         func_3FC150
label_45f248:
    if (ctx->pc == 0x45F248u) {
        ctx->pc = 0x45F248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F244u;
        // 0x45f248: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F24Cu;
        goto label_45f24c;
    }
    ctx->pc = 0x45F244u;
    SET_GPR_U32(ctx, 31, 0x45F24Cu);
    ctx->pc = 0x45F248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F244u;
    // 0x45f248: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F244u, 0x45F24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F24Cu;
label_45f24c:
    // 0x45f24c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f250:
    // 0x45f250: 0xc0ff030  jal         func_3FC0C0
label_45f254:
    if (ctx->pc == 0x45F254u) {
        ctx->pc = 0x45F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F250u;
        // 0x45f254: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F258u;
        goto label_45f258;
    }
    ctx->pc = 0x45F250u;
    SET_GPR_U32(ctx, 31, 0x45F258u);
    ctx->pc = 0x45F254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F250u;
    // 0x45f254: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0C0u, 0x45F250u, 0x45F258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F258u;
label_45f258:
    // 0x45f258: 0xc117cd4  jal         func_45F350
label_45f25c:
    if (ctx->pc == 0x45F25Cu) {
        ctx->pc = 0x45F25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F258u;
        // 0x45f25c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F260u;
        goto label_45f260;
    }
    ctx->pc = 0x45F258u;
    SET_GPR_U32(ctx, 31, 0x45F260u);
    ctx->pc = 0x45F25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F258u;
    // 0x45f25c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F350u, 0x45F258u, 0x45F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F260u;
label_45f260:
    // 0x45f260: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x45f260u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f264:
    // 0x45f264: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_45f268:
    if (ctx->pc == 0x45F268u) {
        ctx->pc = 0x45F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F264u;
        // 0x45f268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F26Cu;
        goto label_45f26c;
    }
    ctx->pc = 0x45F264u;
    {
        const bool branch_taken_0x45f264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F264u;
        // 0x45f268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f264) {
            ctx->pc = 0x45F270u;
            goto label_45f270;
        }
    }
    ctx->pc = 0x45F26Cu;
label_45f26c:
    // 0x45f26c: 0xac620200  sw          $v0, 0x200($v1)
    ctx->pc = 0x45f26cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 512), GPR_U32(ctx, 2));
label_45f270:
    // 0x45f270: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45f270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45f274:
    // 0x45f274: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45f274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45f278:
    // 0x45f278: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45f278u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45f27c:
    // 0x45f27c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x45f27cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45f280:
    // 0x45f280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f284:
    // 0x45f284: 0x3e00008  jr          $ra
label_45f288:
    if (ctx->pc == 0x45F288u) {
        ctx->pc = 0x45F288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F284u;
        // 0x45f288: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F28Cu;
        goto label_45f28c;
    }
    ctx->pc = 0x45F284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F284u;
        // 0x45f288: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F28Cu;
label_45f28c:
    // 0x45f28c: 0x0  nop
    ctx->pc = 0x45f28cu;
    // NOP
label_45f290:
    // 0x45f290: 0x3e00008  jr          $ra
label_45f294:
    if (ctx->pc == 0x45F294u) {
        ctx->pc = 0x45F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F290u;
        // 0x45f294: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F298u;
        goto label_fallthrough_0x45f290;
    }
    ctx->pc = 0x45F290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F290u;
        // 0x45f294: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45f290:
    ctx->pc = 0x45F298u;
}
