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

// Function: sub_0036EEA0
// Address: 0x36eea0 - 0x36f2f0
void sub_0036EEA0_0x36eea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036EEA0_0x36eea0");
#endif

    switch (ctx->pc) {
        case 0x36eea0u: goto label_36eea0;
        case 0x36eea4u: goto label_36eea4;
        case 0x36eea8u: goto label_36eea8;
        case 0x36eeacu: goto label_36eeac;
        case 0x36eeb0u: goto label_36eeb0;
        case 0x36eeb4u: goto label_36eeb4;
        case 0x36eeb8u: goto label_36eeb8;
        case 0x36eebcu: goto label_36eebc;
        case 0x36eec0u: goto label_36eec0;
        case 0x36eec4u: goto label_36eec4;
        case 0x36eec8u: goto label_36eec8;
        case 0x36eeccu: goto label_36eecc;
        case 0x36eed0u: goto label_36eed0;
        case 0x36eed4u: goto label_36eed4;
        case 0x36eed8u: goto label_36eed8;
        case 0x36eedcu: goto label_36eedc;
        case 0x36eee0u: goto label_36eee0;
        case 0x36eee4u: goto label_36eee4;
        case 0x36eee8u: goto label_36eee8;
        case 0x36eeecu: goto label_36eeec;
        case 0x36eef0u: goto label_36eef0;
        case 0x36eef4u: goto label_36eef4;
        case 0x36eef8u: goto label_36eef8;
        case 0x36eefcu: goto label_36eefc;
        case 0x36ef00u: goto label_36ef00;
        case 0x36ef04u: goto label_36ef04;
        case 0x36ef08u: goto label_36ef08;
        case 0x36ef0cu: goto label_36ef0c;
        case 0x36ef10u: goto label_36ef10;
        case 0x36ef14u: goto label_36ef14;
        case 0x36ef18u: goto label_36ef18;
        case 0x36ef1cu: goto label_36ef1c;
        case 0x36ef20u: goto label_36ef20;
        case 0x36ef24u: goto label_36ef24;
        case 0x36ef28u: goto label_36ef28;
        case 0x36ef2cu: goto label_36ef2c;
        case 0x36ef30u: goto label_36ef30;
        case 0x36ef34u: goto label_36ef34;
        case 0x36ef38u: goto label_36ef38;
        case 0x36ef3cu: goto label_36ef3c;
        case 0x36ef40u: goto label_36ef40;
        case 0x36ef44u: goto label_36ef44;
        case 0x36ef48u: goto label_36ef48;
        case 0x36ef4cu: goto label_36ef4c;
        case 0x36ef50u: goto label_36ef50;
        case 0x36ef54u: goto label_36ef54;
        case 0x36ef58u: goto label_36ef58;
        case 0x36ef5cu: goto label_36ef5c;
        case 0x36ef60u: goto label_36ef60;
        case 0x36ef64u: goto label_36ef64;
        case 0x36ef68u: goto label_36ef68;
        case 0x36ef6cu: goto label_36ef6c;
        case 0x36ef70u: goto label_36ef70;
        case 0x36ef74u: goto label_36ef74;
        case 0x36ef78u: goto label_36ef78;
        case 0x36ef7cu: goto label_36ef7c;
        case 0x36ef80u: goto label_36ef80;
        case 0x36ef84u: goto label_36ef84;
        case 0x36ef88u: goto label_36ef88;
        case 0x36ef8cu: goto label_36ef8c;
        case 0x36ef90u: goto label_36ef90;
        case 0x36ef94u: goto label_36ef94;
        case 0x36ef98u: goto label_36ef98;
        case 0x36ef9cu: goto label_36ef9c;
        case 0x36efa0u: goto label_36efa0;
        case 0x36efa4u: goto label_36efa4;
        case 0x36efa8u: goto label_36efa8;
        case 0x36efacu: goto label_36efac;
        case 0x36efb0u: goto label_36efb0;
        case 0x36efb4u: goto label_36efb4;
        case 0x36efb8u: goto label_36efb8;
        case 0x36efbcu: goto label_36efbc;
        case 0x36efc0u: goto label_36efc0;
        case 0x36efc4u: goto label_36efc4;
        case 0x36efc8u: goto label_36efc8;
        case 0x36efccu: goto label_36efcc;
        case 0x36efd0u: goto label_36efd0;
        case 0x36efd4u: goto label_36efd4;
        case 0x36efd8u: goto label_36efd8;
        case 0x36efdcu: goto label_36efdc;
        case 0x36efe0u: goto label_36efe0;
        case 0x36efe4u: goto label_36efe4;
        case 0x36efe8u: goto label_36efe8;
        case 0x36efecu: goto label_36efec;
        case 0x36eff0u: goto label_36eff0;
        case 0x36eff4u: goto label_36eff4;
        case 0x36eff8u: goto label_36eff8;
        case 0x36effcu: goto label_36effc;
        case 0x36f000u: goto label_36f000;
        case 0x36f004u: goto label_36f004;
        case 0x36f008u: goto label_36f008;
        case 0x36f00cu: goto label_36f00c;
        case 0x36f010u: goto label_36f010;
        case 0x36f014u: goto label_36f014;
        case 0x36f018u: goto label_36f018;
        case 0x36f01cu: goto label_36f01c;
        case 0x36f020u: goto label_36f020;
        case 0x36f024u: goto label_36f024;
        case 0x36f028u: goto label_36f028;
        case 0x36f02cu: goto label_36f02c;
        case 0x36f030u: goto label_36f030;
        case 0x36f034u: goto label_36f034;
        case 0x36f038u: goto label_36f038;
        case 0x36f03cu: goto label_36f03c;
        case 0x36f040u: goto label_36f040;
        case 0x36f044u: goto label_36f044;
        case 0x36f048u: goto label_36f048;
        case 0x36f04cu: goto label_36f04c;
        case 0x36f050u: goto label_36f050;
        case 0x36f054u: goto label_36f054;
        case 0x36f058u: goto label_36f058;
        case 0x36f05cu: goto label_36f05c;
        case 0x36f060u: goto label_36f060;
        case 0x36f064u: goto label_36f064;
        case 0x36f068u: goto label_36f068;
        case 0x36f06cu: goto label_36f06c;
        case 0x36f070u: goto label_36f070;
        case 0x36f074u: goto label_36f074;
        case 0x36f078u: goto label_36f078;
        case 0x36f07cu: goto label_36f07c;
        case 0x36f080u: goto label_36f080;
        case 0x36f084u: goto label_36f084;
        case 0x36f088u: goto label_36f088;
        case 0x36f08cu: goto label_36f08c;
        case 0x36f090u: goto label_36f090;
        case 0x36f094u: goto label_36f094;
        case 0x36f098u: goto label_36f098;
        case 0x36f09cu: goto label_36f09c;
        case 0x36f0a0u: goto label_36f0a0;
        case 0x36f0a4u: goto label_36f0a4;
        case 0x36f0a8u: goto label_36f0a8;
        case 0x36f0acu: goto label_36f0ac;
        case 0x36f0b0u: goto label_36f0b0;
        case 0x36f0b4u: goto label_36f0b4;
        case 0x36f0b8u: goto label_36f0b8;
        case 0x36f0bcu: goto label_36f0bc;
        case 0x36f0c0u: goto label_36f0c0;
        case 0x36f0c4u: goto label_36f0c4;
        case 0x36f0c8u: goto label_36f0c8;
        case 0x36f0ccu: goto label_36f0cc;
        case 0x36f0d0u: goto label_36f0d0;
        case 0x36f0d4u: goto label_36f0d4;
        case 0x36f0d8u: goto label_36f0d8;
        case 0x36f0dcu: goto label_36f0dc;
        case 0x36f0e0u: goto label_36f0e0;
        case 0x36f0e4u: goto label_36f0e4;
        case 0x36f0e8u: goto label_36f0e8;
        case 0x36f0ecu: goto label_36f0ec;
        case 0x36f0f0u: goto label_36f0f0;
        case 0x36f0f4u: goto label_36f0f4;
        case 0x36f0f8u: goto label_36f0f8;
        case 0x36f0fcu: goto label_36f0fc;
        case 0x36f100u: goto label_36f100;
        case 0x36f104u: goto label_36f104;
        case 0x36f108u: goto label_36f108;
        case 0x36f10cu: goto label_36f10c;
        case 0x36f110u: goto label_36f110;
        case 0x36f114u: goto label_36f114;
        case 0x36f118u: goto label_36f118;
        case 0x36f11cu: goto label_36f11c;
        case 0x36f120u: goto label_36f120;
        case 0x36f124u: goto label_36f124;
        case 0x36f128u: goto label_36f128;
        case 0x36f12cu: goto label_36f12c;
        case 0x36f130u: goto label_36f130;
        case 0x36f134u: goto label_36f134;
        case 0x36f138u: goto label_36f138;
        case 0x36f13cu: goto label_36f13c;
        case 0x36f140u: goto label_36f140;
        case 0x36f144u: goto label_36f144;
        case 0x36f148u: goto label_36f148;
        case 0x36f14cu: goto label_36f14c;
        case 0x36f150u: goto label_36f150;
        case 0x36f154u: goto label_36f154;
        case 0x36f158u: goto label_36f158;
        case 0x36f15cu: goto label_36f15c;
        case 0x36f160u: goto label_36f160;
        case 0x36f164u: goto label_36f164;
        case 0x36f168u: goto label_36f168;
        case 0x36f16cu: goto label_36f16c;
        case 0x36f170u: goto label_36f170;
        case 0x36f174u: goto label_36f174;
        case 0x36f178u: goto label_36f178;
        case 0x36f17cu: goto label_36f17c;
        case 0x36f180u: goto label_36f180;
        case 0x36f184u: goto label_36f184;
        case 0x36f188u: goto label_36f188;
        case 0x36f18cu: goto label_36f18c;
        case 0x36f190u: goto label_36f190;
        case 0x36f194u: goto label_36f194;
        case 0x36f198u: goto label_36f198;
        case 0x36f19cu: goto label_36f19c;
        case 0x36f1a0u: goto label_36f1a0;
        case 0x36f1a4u: goto label_36f1a4;
        case 0x36f1a8u: goto label_36f1a8;
        case 0x36f1acu: goto label_36f1ac;
        case 0x36f1b0u: goto label_36f1b0;
        case 0x36f1b4u: goto label_36f1b4;
        case 0x36f1b8u: goto label_36f1b8;
        case 0x36f1bcu: goto label_36f1bc;
        case 0x36f1c0u: goto label_36f1c0;
        case 0x36f1c4u: goto label_36f1c4;
        case 0x36f1c8u: goto label_36f1c8;
        case 0x36f1ccu: goto label_36f1cc;
        case 0x36f1d0u: goto label_36f1d0;
        case 0x36f1d4u: goto label_36f1d4;
        case 0x36f1d8u: goto label_36f1d8;
        case 0x36f1dcu: goto label_36f1dc;
        case 0x36f1e0u: goto label_36f1e0;
        case 0x36f1e4u: goto label_36f1e4;
        case 0x36f1e8u: goto label_36f1e8;
        case 0x36f1ecu: goto label_36f1ec;
        case 0x36f1f0u: goto label_36f1f0;
        case 0x36f1f4u: goto label_36f1f4;
        case 0x36f1f8u: goto label_36f1f8;
        case 0x36f1fcu: goto label_36f1fc;
        case 0x36f200u: goto label_36f200;
        case 0x36f204u: goto label_36f204;
        case 0x36f208u: goto label_36f208;
        case 0x36f20cu: goto label_36f20c;
        case 0x36f210u: goto label_36f210;
        case 0x36f214u: goto label_36f214;
        case 0x36f218u: goto label_36f218;
        case 0x36f21cu: goto label_36f21c;
        case 0x36f220u: goto label_36f220;
        case 0x36f224u: goto label_36f224;
        case 0x36f228u: goto label_36f228;
        case 0x36f22cu: goto label_36f22c;
        case 0x36f230u: goto label_36f230;
        case 0x36f234u: goto label_36f234;
        case 0x36f238u: goto label_36f238;
        case 0x36f23cu: goto label_36f23c;
        case 0x36f240u: goto label_36f240;
        case 0x36f244u: goto label_36f244;
        case 0x36f248u: goto label_36f248;
        case 0x36f24cu: goto label_36f24c;
        case 0x36f250u: goto label_36f250;
        case 0x36f254u: goto label_36f254;
        case 0x36f258u: goto label_36f258;
        case 0x36f25cu: goto label_36f25c;
        case 0x36f260u: goto label_36f260;
        case 0x36f264u: goto label_36f264;
        case 0x36f268u: goto label_36f268;
        case 0x36f26cu: goto label_36f26c;
        case 0x36f270u: goto label_36f270;
        case 0x36f274u: goto label_36f274;
        case 0x36f278u: goto label_36f278;
        case 0x36f27cu: goto label_36f27c;
        case 0x36f280u: goto label_36f280;
        case 0x36f284u: goto label_36f284;
        case 0x36f288u: goto label_36f288;
        case 0x36f28cu: goto label_36f28c;
        case 0x36f290u: goto label_36f290;
        case 0x36f294u: goto label_36f294;
        case 0x36f298u: goto label_36f298;
        case 0x36f29cu: goto label_36f29c;
        case 0x36f2a0u: goto label_36f2a0;
        case 0x36f2a4u: goto label_36f2a4;
        case 0x36f2a8u: goto label_36f2a8;
        case 0x36f2acu: goto label_36f2ac;
        case 0x36f2b0u: goto label_36f2b0;
        case 0x36f2b4u: goto label_36f2b4;
        case 0x36f2b8u: goto label_36f2b8;
        case 0x36f2bcu: goto label_36f2bc;
        case 0x36f2c0u: goto label_36f2c0;
        case 0x36f2c4u: goto label_36f2c4;
        case 0x36f2c8u: goto label_36f2c8;
        case 0x36f2ccu: goto label_36f2cc;
        case 0x36f2d0u: goto label_36f2d0;
        case 0x36f2d4u: goto label_36f2d4;
        case 0x36f2d8u: goto label_36f2d8;
        case 0x36f2dcu: goto label_36f2dc;
        case 0x36f2e0u: goto label_36f2e0;
        case 0x36f2e4u: goto label_36f2e4;
        case 0x36f2e8u: goto label_36f2e8;
        case 0x36f2ecu: goto label_36f2ec;
        default: break;
    }

    ctx->pc = 0x36eea0u;

label_36eea0:
    // 0x36eea0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36eea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36eea4:
    // 0x36eea4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36eea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36eea8:
    // 0x36eea8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36eea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36eeac:
    // 0x36eeac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36eeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36eeb0:
    // 0x36eeb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36eeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36eeb4:
    // 0x36eeb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36eeb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36eeb8:
    // 0x36eeb8: 0xc0ddb94  jal         func_376E50
label_36eebc:
    if (ctx->pc == 0x36EEBCu) {
        ctx->pc = 0x36EEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EEB8u;
        // 0x36eebc: 0x26110054  addiu       $s1, $s0, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EEC0u;
        goto label_36eec0;
    }
    ctx->pc = 0x36EEB8u;
    SET_GPR_U32(ctx, 31, 0x36EEC0u);
    ctx->pc = 0x36EEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EEB8u;
    // 0x36eebc: 0x26110054  addiu       $s1, $s0, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376E50u, 0x36EEB8u, 0x36EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EEC0u;
label_36eec0:
    // 0x36eec0: 0x2612005c  addiu       $s2, $s0, 0x5C
    ctx->pc = 0x36eec0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
label_36eec4:
    // 0x36eec4: 0xc0dbea2  jal         func_36FA88
label_36eec8:
    if (ctx->pc == 0x36EEC8u) {
        ctx->pc = 0x36EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EEC4u;
        // 0x36eec8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EECCu;
        goto label_36eecc;
    }
    ctx->pc = 0x36EEC4u;
    SET_GPR_U32(ctx, 31, 0x36EECCu);
    ctx->pc = 0x36EEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EEC4u;
    // 0x36eec8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FA88u, 0x36EEC4u, 0x36EECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EECCu;
label_36eecc:
    // 0x36eecc: 0xc0dbeb4  jal         func_36FAD0
label_36eed0:
    if (ctx->pc == 0x36EED0u) {
        ctx->pc = 0x36EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EECCu;
        // 0x36eed0: 0x26040058  addiu       $a0, $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EED4u;
        goto label_36eed4;
    }
    ctx->pc = 0x36EECCu;
    SET_GPR_U32(ctx, 31, 0x36EED4u);
    ctx->pc = 0x36EED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EECCu;
    // 0x36eed0: 0x26040058  addiu       $a0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FAD0u, 0x36EECCu, 0x36EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EED4u;
label_36eed4:
    // 0x36eed4: 0xc11715c  jal         func_45C570
label_36eed8:
    if (ctx->pc == 0x36EED8u) {
        ctx->pc = 0x36EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EED4u;
        // 0x36eed8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EEDCu;
        goto label_36eedc;
    }
    ctx->pc = 0x36EED4u;
    SET_GPR_U32(ctx, 31, 0x36EEDCu);
    ctx->pc = 0x36EED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EED4u;
    // 0x36eed8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C570u, 0x36EED4u, 0x36EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EEDCu;
label_36eedc:
    // 0x36eedc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36eedcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36eee0:
    // 0x36eee0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36eee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36eee4:
    // 0x36eee4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x36eee4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_36eee8:
    // 0x36eee8: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x36eee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_36eeec:
    // 0x36eeec: 0x2463b710  addiu       $v1, $v1, -0x48F0
    ctx->pc = 0x36eeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948624));
label_36eef0:
    // 0x36eef0: 0x2484b698  addiu       $a0, $a0, -0x4968
    ctx->pc = 0x36eef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948504));
label_36eef4:
    // 0x36eef4: 0x24a5b770  addiu       $a1, $a1, -0x4890
    ctx->pc = 0x36eef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948720));
label_36eef8:
    // 0x36eef8: 0x2442b6e8  addiu       $v0, $v0, -0x4918
    ctx->pc = 0x36eef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948584));
label_36eefc:
    // 0x36eefc: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x36eefcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
label_36ef00:
    // 0x36ef00: 0xae04005c  sw          $a0, 0x5C($s0)
    ctx->pc = 0x36ef00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 4));
label_36ef04:
    // 0x36ef04: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x36ef04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_36ef08:
    // 0x36ef08: 0xc115ad6  jal         func_456B58
label_36ef0c:
    if (ctx->pc == 0x36EF0Cu) {
        ctx->pc = 0x36EF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EF08u;
        // 0x36ef0c: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EF10u;
        goto label_36ef10;
    }
    ctx->pc = 0x36EF08u;
    SET_GPR_U32(ctx, 31, 0x36EF10u);
    ctx->pc = 0x36EF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EF08u;
    // 0x36ef0c: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36EF08u, 0x36EF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EF10u;
label_36ef10:
    // 0x36ef10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36ef10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36ef14:
    // 0x36ef14: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x36ef14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_36ef18:
    // 0x36ef18: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x36ef18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_36ef1c:
    // 0x36ef1c: 0xa0f809  jalr        $a1
label_36ef20:
    if (ctx->pc == 0x36EF20u) {
        ctx->pc = 0x36EF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EF1Cu;
        // 0x36ef20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EF24u;
        goto label_36ef24;
    }
    ctx->pc = 0x36EF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36EF24u);
        ctx->pc = 0x36EF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EF1Cu;
        // 0x36ef20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EF1Cu, 0x36EF24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EF24u;
label_36ef24:
    // 0x36ef24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36ef24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36ef28:
    // 0x36ef28: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x36ef28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_36ef2c:
    // 0x36ef2c: 0xc117028  jal         func_45C0A0
label_36ef30:
    if (ctx->pc == 0x36EF30u) {
        ctx->pc = 0x36EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EF2Cu;
        // 0x36ef30: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EF34u;
        goto label_36ef34;
    }
    ctx->pc = 0x36EF2Cu;
    SET_GPR_U32(ctx, 31, 0x36EF34u);
    ctx->pc = 0x36EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EF2Cu;
    // 0x36ef30: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x36EF2Cu, 0x36EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EF34u;
label_36ef34:
    // 0x36ef34: 0xc115ad6  jal         func_456B58
label_36ef38:
    if (ctx->pc == 0x36EF38u) {
        ctx->pc = 0x36EF3Cu;
        goto label_36ef3c;
    }
    ctx->pc = 0x36EF34u;
    SET_GPR_U32(ctx, 31, 0x36EF3Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36EF34u, 0x36EF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EF3Cu;
label_36ef3c:
    // 0x36ef3c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36ef3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36ef40:
    // 0x36ef40: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x36ef40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_36ef44:
    // 0x36ef44: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x36ef44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_36ef48:
    // 0x36ef48: 0xa0f809  jalr        $a1
label_36ef4c:
    if (ctx->pc == 0x36EF4Cu) {
        ctx->pc = 0x36EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EF48u;
        // 0x36ef4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EF50u;
        goto label_36ef50;
    }
    ctx->pc = 0x36EF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36EF50u);
        ctx->pc = 0x36EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EF48u;
        // 0x36ef4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EF48u, 0x36EF50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EF50u;
label_36ef50:
    // 0x36ef50: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36ef50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36ef54:
    // 0x36ef54: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36ef54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36ef58:
    // 0x36ef58: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x36ef58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_36ef5c:
    // 0x36ef5c: 0x8c6600bc  lw          $a2, 0xBC($v1)
    ctx->pc = 0x36ef5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_36ef60:
    // 0x36ef60: 0xc0f809  jalr        $a2
label_36ef64:
    if (ctx->pc == 0x36EF64u) {
        ctx->pc = 0x36EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EF60u;
        // 0x36ef64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EF68u;
        goto label_36ef68;
    }
    ctx->pc = 0x36EF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x36EF68u);
        ctx->pc = 0x36EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EF60u;
        // 0x36ef64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EF60u, 0x36EF68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EF68u;
label_36ef68:
    // 0x36ef68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36ef68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36ef6c:
    // 0x36ef6c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36ef6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36ef70:
    // 0x36ef70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36ef70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36ef74:
    // 0x36ef74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36ef74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36ef78:
    // 0x36ef78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36ef78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36ef7c:
    // 0x36ef7c: 0x3e00008  jr          $ra
label_36ef80:
    if (ctx->pc == 0x36EF80u) {
        ctx->pc = 0x36EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EF7Cu;
        // 0x36ef80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EF84u;
        goto label_36ef84;
    }
    ctx->pc = 0x36EF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EF7Cu;
        // 0x36ef80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36EF84u;
label_36ef84:
    // 0x36ef84: 0x0  nop
    ctx->pc = 0x36ef84u;
    // NOP
label_36ef88:
    // 0x36ef88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x36ef88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_36ef8c:
    // 0x36ef8c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36ef8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36ef90:
    // 0x36ef90: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x36ef90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_36ef94:
    // 0x36ef94: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36ef94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36ef98:
    // 0x36ef98: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x36ef98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_36ef9c:
    // 0x36ef9c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x36ef9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_36efa0:
    // 0x36efa0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x36efa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_36efa4:
    // 0x36efa4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36efa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36efa8:
    // 0x36efa8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x36efa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_36efac:
    // 0x36efac: 0x24e7b770  addiu       $a3, $a3, -0x4890
    ctx->pc = 0x36efacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948720));
label_36efb0:
    // 0x36efb0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x36efb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_36efb4:
    // 0x36efb4: 0x24c6b698  addiu       $a2, $a2, -0x4968
    ctx->pc = 0x36efb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948504));
label_36efb8:
    // 0x36efb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36efb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36efbc:
    // 0x36efbc: 0x2463b6e8  addiu       $v1, $v1, -0x4918
    ctx->pc = 0x36efbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948584));
label_36efc0:
    // 0x36efc0: 0x2442b710  addiu       $v0, $v0, -0x48F0
    ctx->pc = 0x36efc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948624));
label_36efc4:
    // 0x36efc4: 0xae670004  sw          $a3, 0x4($s3)
    ctx->pc = 0x36efc4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 7));
label_36efc8:
    // 0x36efc8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36efc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36efcc:
    // 0x36efcc: 0xae66005c  sw          $a2, 0x5C($s3)
    ctx->pc = 0x36efccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 6));
label_36efd0:
    // 0x36efd0: 0xae630058  sw          $v1, 0x58($s3)
    ctx->pc = 0x36efd0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 3));
label_36efd4:
    // 0x36efd4: 0x2671005c  addiu       $s1, $s3, 0x5C
    ctx->pc = 0x36efd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 92));
label_36efd8:
    // 0x36efd8: 0xae620054  sw          $v0, 0x54($s3)
    ctx->pc = 0x36efd8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 2));
label_36efdc:
    // 0x36efdc: 0xc115ad6  jal         func_456B58
label_36efe0:
    if (ctx->pc == 0x36EFE0u) {
        ctx->pc = 0x36EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EFDCu;
        // 0x36efe0: 0x26720054  addiu       $s2, $s3, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EFE4u;
        goto label_36efe4;
    }
    ctx->pc = 0x36EFDCu;
    SET_GPR_U32(ctx, 31, 0x36EFE4u);
    ctx->pc = 0x36EFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EFDCu;
    // 0x36efe0: 0x26720054  addiu       $s2, $s3, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36EFDCu, 0x36EFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EFE4u;
label_36efe4:
    // 0x36efe4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36efe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36efe8:
    // 0x36efe8: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x36efe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_36efec:
    // 0x36efec: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x36efecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_36eff0:
    // 0x36eff0: 0xa0f809  jalr        $a1
label_36eff4:
    if (ctx->pc == 0x36EFF4u) {
        ctx->pc = 0x36EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EFF0u;
        // 0x36eff4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EFF8u;
        goto label_36eff8;
    }
    ctx->pc = 0x36EFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36EFF8u);
        ctx->pc = 0x36EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EFF0u;
        // 0x36eff4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EFF0u, 0x36EFF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EFF8u;
label_36eff8:
    // 0x36eff8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36eff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36effc:
    // 0x36effc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36effcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36f000:
    // 0x36f000: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x36f000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_36f004:
    // 0x36f004: 0x8c6600c4  lw          $a2, 0xC4($v1)
    ctx->pc = 0x36f004u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_36f008:
    // 0x36f008: 0xc0f809  jalr        $a2
label_36f00c:
    if (ctx->pc == 0x36F00Cu) {
        ctx->pc = 0x36F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F008u;
        // 0x36f00c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F010u;
        goto label_36f010;
    }
    ctx->pc = 0x36F008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x36F010u);
        ctx->pc = 0x36F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F008u;
        // 0x36f00c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F008u, 0x36F010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F010u;
label_36f010:
    // 0x36f010: 0xc115ad6  jal         func_456B58
label_36f014:
    if (ctx->pc == 0x36F014u) {
        ctx->pc = 0x36F014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F010u;
        // 0x36f014: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F018u;
        goto label_36f018;
    }
    ctx->pc = 0x36F010u;
    SET_GPR_U32(ctx, 31, 0x36F018u);
    ctx->pc = 0x36F014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F010u;
    // 0x36f014: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36F010u, 0x36F018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F018u;
label_36f018:
    // 0x36f018: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36f018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36f01c:
    // 0x36f01c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x36f01cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_36f020:
    // 0x36f020: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x36f020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_36f024:
    // 0x36f024: 0xa0f809  jalr        $a1
label_36f028:
    if (ctx->pc == 0x36F028u) {
        ctx->pc = 0x36F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F024u;
        // 0x36f028: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F02Cu;
        goto label_36f02c;
    }
    ctx->pc = 0x36F024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F02Cu);
        ctx->pc = 0x36F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F024u;
        // 0x36f028: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F024u, 0x36F02Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F02Cu;
label_36f02c:
    // 0x36f02c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x36f02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_36f030:
    // 0x36f030: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36f030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36f034:
    // 0x36f034: 0xc11703a  jal         func_45C0E8
label_36f038:
    if (ctx->pc == 0x36F038u) {
        ctx->pc = 0x36F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F034u;
        // 0x36f038: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F03Cu;
        goto label_36f03c;
    }
    ctx->pc = 0x36F034u;
    SET_GPR_U32(ctx, 31, 0x36F03Cu);
    ctx->pc = 0x36F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F034u;
    // 0x36f038: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x36F034u, 0x36F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F03Cu;
label_36f03c:
    // 0x36f03c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36f03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36f040:
    // 0x36f040: 0xc117162  jal         func_45C588
label_36f044:
    if (ctx->pc == 0x36F044u) {
        ctx->pc = 0x36F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F040u;
        // 0x36f044: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F048u;
        goto label_36f048;
    }
    ctx->pc = 0x36F040u;
    SET_GPR_U32(ctx, 31, 0x36F048u);
    ctx->pc = 0x36F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F040u;
    // 0x36f044: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C588u, 0x36F040u, 0x36F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F048u;
label_36f048:
    // 0x36f048: 0x26640058  addiu       $a0, $s3, 0x58
    ctx->pc = 0x36f048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
label_36f04c:
    // 0x36f04c: 0xc0dbeba  jal         func_36FAE8
label_36f050:
    if (ctx->pc == 0x36F050u) {
        ctx->pc = 0x36F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F04Cu;
        // 0x36f050: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F054u;
        goto label_36f054;
    }
    ctx->pc = 0x36F04Cu;
    SET_GPR_U32(ctx, 31, 0x36F054u);
    ctx->pc = 0x36F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F04Cu;
    // 0x36f050: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FAE8u, 0x36F04Cu, 0x36F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F054u;
label_36f054:
    // 0x36f054: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36f054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36f058:
    // 0x36f058: 0xc0dbea8  jal         func_36FAA0
label_36f05c:
    if (ctx->pc == 0x36F05Cu) {
        ctx->pc = 0x36F05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F058u;
        // 0x36f05c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F060u;
        goto label_36f060;
    }
    ctx->pc = 0x36F058u;
    SET_GPR_U32(ctx, 31, 0x36F060u);
    ctx->pc = 0x36F05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F058u;
    // 0x36f05c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FAA0u, 0x36F058u, 0x36F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F060u;
label_36f060:
    // 0x36f060: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x36f060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36f064:
    // 0x36f064: 0xc0ddbba  jal         func_376EE8
label_36f068:
    if (ctx->pc == 0x36F068u) {
        ctx->pc = 0x36F068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F064u;
        // 0x36f068: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F06Cu;
        goto label_36f06c;
    }
    ctx->pc = 0x36F064u;
    SET_GPR_U32(ctx, 31, 0x36F06Cu);
    ctx->pc = 0x36F068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F064u;
    // 0x36f068: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376EE8u, 0x36F064u, 0x36F06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F06Cu;
label_36f06c:
    // 0x36f06c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_36f070:
    if (ctx->pc == 0x36F070u) {
        ctx->pc = 0x36F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F06Cu;
        // 0x36f070: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F074u;
        goto label_36f074;
    }
    ctx->pc = 0x36F06Cu;
    {
        const bool branch_taken_0x36f06c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F06Cu;
        // 0x36f070: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f06c) {
            ctx->pc = 0x36F080u;
            goto label_36f080;
        }
    }
    ctx->pc = 0x36F074u;
label_36f074:
    // 0x36f074: 0xc115cfa  jal         func_4573E8
label_36f078:
    if (ctx->pc == 0x36F078u) {
        ctx->pc = 0x36F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F074u;
        // 0x36f078: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F07Cu;
        goto label_36f07c;
    }
    ctx->pc = 0x36F074u;
    SET_GPR_U32(ctx, 31, 0x36F07Cu);
    ctx->pc = 0x36F078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F074u;
    // 0x36f078: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36F074u, 0x36F07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F07Cu;
label_36f07c:
    // 0x36f07c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x36f07cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36f080:
    // 0x36f080: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36f080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36f084:
    // 0x36f084: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x36f084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36f088:
    // 0x36f088: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x36f088u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f08c:
    // 0x36f08c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36f08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36f090:
    // 0x36f090: 0x3e00008  jr          $ra
label_36f094:
    if (ctx->pc == 0x36F094u) {
        ctx->pc = 0x36F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F090u;
        // 0x36f094: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F098u;
        goto label_36f098;
    }
    ctx->pc = 0x36F090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F090u;
        // 0x36f094: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F098u;
label_36f098:
    // 0x36f098: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x36f098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_36f09c:
    // 0x36f09c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x36f09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_36f0a0:
    // 0x36f0a0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x36f0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_36f0a4:
    // 0x36f0a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36f0a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f0a8:
    // 0x36f0a8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x36f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_36f0ac:
    // 0x36f0ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x36f0acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36f0b0:
    // 0x36f0b0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x36f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_36f0b4:
    // 0x36f0b4: 0x26750008  addiu       $s5, $s3, 0x8
    ctx->pc = 0x36f0b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_36f0b8:
    // 0x36f0b8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x36f0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_36f0bc:
    // 0x36f0bc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x36f0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_36f0c0:
    // 0x36f0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f0c4:
    // 0x36f0c4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x36f0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_36f0c8:
    // 0x36f0c8: 0x8eb4000c  lw          $s4, 0xC($s5)
    ctx->pc = 0x36f0c8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_36f0cc:
    // 0x36f0cc: 0x12800017  beqz        $s4, . + 4 + (0x17 << 2)
label_36f0d0:
    if (ctx->pc == 0x36F0D0u) {
        ctx->pc = 0x36F0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F0CCu;
        // 0x36f0d0: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F0D4u;
        goto label_36f0d4;
    }
    ctx->pc = 0x36F0CCu;
    {
        const bool branch_taken_0x36f0cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F0CCu;
        // 0x36f0d0: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f0cc) {
            ctx->pc = 0x36F12Cu;
            goto label_36f12c;
        }
    }
    ctx->pc = 0x36F0D4u;
label_36f0d4:
    // 0x36f0d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36f0d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36f0d8:
    // 0x36f0d8: 0xc117016  jal         func_45C058
label_36f0dc:
    if (ctx->pc == 0x36F0DCu) {
        ctx->pc = 0x36F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F0D8u;
        // 0x36f0dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F0E0u;
        goto label_36f0e0;
    }
    ctx->pc = 0x36F0D8u;
    SET_GPR_U32(ctx, 31, 0x36F0E0u);
    ctx->pc = 0x36F0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F0D8u;
    // 0x36f0dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x36F0D8u, 0x36F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F0E0u;
label_36f0e0:
    // 0x36f0e0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x36f0e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_36f0e4:
    // 0x36f0e4: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x36f0e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36f0e8:
    // 0x36f0e8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36f0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36f0ec:
    // 0x36f0ec: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x36f0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36f0f0:
    // 0x36f0f0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36f0f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36f0f4:
    // 0x36f0f4: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x36f0f4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_36f0f8:
    // 0x36f0f8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36f0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36f0fc:
    // 0x36f0fc: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x36f0fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_36f100:
    // 0x36f100: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x36f100u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_36f104:
    // 0x36f104: 0x40f809  jalr        $v0
label_36f108:
    if (ctx->pc == 0x36F108u) {
        ctx->pc = 0x36F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F104u;
        // 0x36f108: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F10Cu;
        goto label_36f10c;
    }
    ctx->pc = 0x36F104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36F10Cu);
        ctx->pc = 0x36F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F104u;
        // 0x36f108: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F104u, 0x36F10Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F10Cu;
label_36f10c:
    // 0x36f10c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36f10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36f110:
    // 0x36f110: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36f110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36f114:
    // 0x36f114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36f114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36f118:
    // 0x36f118: 0x60f809  jalr        $v1
label_36f11c:
    if (ctx->pc == 0x36F11Cu) {
        ctx->pc = 0x36F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F118u;
        // 0x36f11c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F120u;
        goto label_36f120;
    }
    ctx->pc = 0x36F118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36F120u);
        ctx->pc = 0x36F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F118u;
        // 0x36f11c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F118u, 0x36F120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F120u;
label_36f120:
    // 0x36f120: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x36f120u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_36f124:
    // 0x36f124: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_36f128:
    if (ctx->pc == 0x36F128u) {
        ctx->pc = 0x36F128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F124u;
        // 0x36f128: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F12Cu;
        goto label_36f12c;
    }
    ctx->pc = 0x36F124u;
    {
        const bool branch_taken_0x36f124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36F128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F124u;
        // 0x36f128: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f124) {
            ctx->pc = 0x36F0D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36f0d8;
        }
    }
    ctx->pc = 0x36F12Cu;
label_36f12c:
    // 0x36f12c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x36f12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36f130:
    // 0x36f130: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x36f130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36f134:
    // 0x36f134: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x36f134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36f138:
    // 0x36f138: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x36f138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36f13c:
    // 0x36f13c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x36f13cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36f140:
    // 0x36f140: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x36f140u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f144:
    // 0x36f144: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x36f144u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f148:
    // 0x36f148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f14c:
    // 0x36f14c: 0x3e00008  jr          $ra
label_36f150:
    if (ctx->pc == 0x36F150u) {
        ctx->pc = 0x36F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F14Cu;
        // 0x36f150: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F154u;
        goto label_36f154;
    }
    ctx->pc = 0x36F14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F14Cu;
        // 0x36f150: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F154u;
label_36f154:
    // 0x36f154: 0x0  nop
    ctx->pc = 0x36f154u;
    // NOP
label_36f158:
    // 0x36f158: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x36f158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_36f15c:
    // 0x36f15c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x36f15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_36f160:
    // 0x36f160: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x36f160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_36f164:
    // 0x36f164: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x36f164u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f168:
    // 0x36f168: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x36f168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_36f16c:
    // 0x36f16c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x36f16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_36f170:
    // 0x36f170: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x36f170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_36f174:
    // 0x36f174: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x36f174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_36f178:
    // 0x36f178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f17c:
    // 0x36f17c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x36f17cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36f180:
    // 0x36f180: 0xc115ad6  jal         func_456B58
label_36f184:
    if (ctx->pc == 0x36F184u) {
        ctx->pc = 0x36F184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F180u;
        // 0x36f184: 0xae870028  sw          $a3, 0x28($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F188u;
        goto label_36f188;
    }
    ctx->pc = 0x36F180u;
    SET_GPR_U32(ctx, 31, 0x36F188u);
    ctx->pc = 0x36F184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F180u;
    // 0x36f184: 0xae870028  sw          $a3, 0x28($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36F180u, 0x36F188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F188u;
label_36f188:
    // 0x36f188: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36f188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36f18c:
    // 0x36f18c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x36f18cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_36f190:
    // 0x36f190: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x36f190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_36f194:
    // 0x36f194: 0xa0f809  jalr        $a1
label_36f198:
    if (ctx->pc == 0x36F198u) {
        ctx->pc = 0x36F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F194u;
        // 0x36f198: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F19Cu;
        goto label_36f19c;
    }
    ctx->pc = 0x36F194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F19Cu);
        ctx->pc = 0x36F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F194u;
        // 0x36f198: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F194u, 0x36F19Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F19Cu;
label_36f19c:
    // 0x36f19c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36f19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36f1a0:
    // 0x36f1a0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36f1a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_36f1a4:
    // 0x36f1a4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x36f1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36f1a8:
    // 0x36f1a8: 0xa0f809  jalr        $a1
label_36f1ac:
    if (ctx->pc == 0x36F1ACu) {
        ctx->pc = 0x36F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1A8u;
        // 0x36f1ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F1B0u;
        goto label_36f1b0;
    }
    ctx->pc = 0x36F1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F1B0u);
        ctx->pc = 0x36F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1A8u;
        // 0x36f1ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F1A8u, 0x36F1B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F1B0u;
label_36f1b0:
    // 0x36f1b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x36f1b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36f1b4:
    // 0x36f1b4: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x36f1b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_36f1b8:
    // 0x36f1b8: 0x86220038  lh          $v0, 0x38($s1)
    ctx->pc = 0x36f1b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 56)));
label_36f1bc:
    // 0x36f1bc: 0x26310038  addiu       $s1, $s1, 0x38
    ctx->pc = 0x36f1bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_36f1c0:
    // 0x36f1c0: 0xc117a02  jal         func_45E808
label_36f1c4:
    if (ctx->pc == 0x36F1C4u) {
        ctx->pc = 0x36F1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1C0u;
        // 0x36f1c4: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F1C8u;
        goto label_36f1c8;
    }
    ctx->pc = 0x36F1C0u;
    SET_GPR_U32(ctx, 31, 0x36F1C8u);
    ctx->pc = 0x36F1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F1C0u;
    // 0x36f1c4: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36F1C0u, 0x36F1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F1C8u;
label_36f1c8:
    // 0x36f1c8: 0xc117170  jal         func_45C5C0
label_36f1cc:
    if (ctx->pc == 0x36F1CCu) {
        ctx->pc = 0x36F1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1C8u;
        // 0x36f1cc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F1D0u;
        goto label_36f1d0;
    }
    ctx->pc = 0x36F1C8u;
    SET_GPR_U32(ctx, 31, 0x36F1D0u);
    ctx->pc = 0x36F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F1C8u;
    // 0x36f1cc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36F1C8u, 0x36F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F1D0u;
label_36f1d0:
    // 0x36f1d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36f1d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36f1d4:
    // 0x36f1d4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x36f1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_36f1d8:
    // 0x36f1d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36f1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36f1dc:
    // 0x36f1dc: 0xc115ce6  jal         func_457398
label_36f1e0:
    if (ctx->pc == 0x36F1E0u) {
        ctx->pc = 0x36F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1DCu;
        // 0x36f1e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F1E4u;
        goto label_36f1e4;
    }
    ctx->pc = 0x36F1DCu;
    SET_GPR_U32(ctx, 31, 0x36F1E4u);
    ctx->pc = 0x36F1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F1DCu;
    // 0x36f1e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36F1DCu, 0x36F1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F1E4u;
label_36f1e4:
    // 0x36f1e4: 0xc117194  jal         func_45C650
label_36f1e8:
    if (ctx->pc == 0x36F1E8u) {
        ctx->pc = 0x36F1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1E4u;
        // 0x36f1e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F1ECu;
        goto label_36f1ec;
    }
    ctx->pc = 0x36F1E4u;
    SET_GPR_U32(ctx, 31, 0x36F1ECu);
    ctx->pc = 0x36F1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F1E4u;
    // 0x36f1e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x36F1E4u, 0x36F1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F1ECu;
label_36f1ec:
    // 0x36f1ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36f1ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36f1f0:
    // 0x36f1f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36f1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36f1f4:
    // 0x36f1f4: 0xc117ac4  jal         func_45EB10
label_36f1f8:
    if (ctx->pc == 0x36F1F8u) {
        ctx->pc = 0x36F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F1F4u;
        // 0x36f1f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F1FCu;
        goto label_36f1fc;
    }
    ctx->pc = 0x36F1F4u;
    SET_GPR_U32(ctx, 31, 0x36F1FCu);
    ctx->pc = 0x36F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F1F4u;
    // 0x36f1f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x36F1F4u, 0x36F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F1FCu;
label_36f1fc:
    // 0x36f1fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x36f1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36f200:
    // 0x36f200: 0xc117a4c  jal         func_45E930
label_36f204:
    if (ctx->pc == 0x36F204u) {
        ctx->pc = 0x36F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F200u;
        // 0x36f204: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F208u;
        goto label_36f208;
    }
    ctx->pc = 0x36F200u;
    SET_GPR_U32(ctx, 31, 0x36F208u);
    ctx->pc = 0x36F204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F200u;
    // 0x36f204: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36F200u, 0x36F208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F208u;
label_36f208:
    // 0x36f208: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x36f208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_36f20c:
    // 0x36f20c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36f20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36f210:
    // 0x36f210: 0x26860058  addiu       $a2, $s4, 0x58
    ctx->pc = 0x36f210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 88));
label_36f214:
    // 0x36f214: 0x60f809  jalr        $v1
label_36f218:
    if (ctx->pc == 0x36F218u) {
        ctx->pc = 0x36F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F214u;
        // 0x36f218: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F21Cu;
        goto label_36f21c;
    }
    ctx->pc = 0x36F214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36F21Cu);
        ctx->pc = 0x36F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F214u;
        // 0x36f218: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F214u, 0x36F21Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F21Cu;
label_36f21c:
    // 0x36f21c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x36f21cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36f220:
    // 0x36f220: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x36f220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36f224:
    // 0x36f224: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x36f224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36f228:
    // 0x36f228: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x36f228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36f22c:
    // 0x36f22c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x36f22cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f230:
    // 0x36f230: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x36f230u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f234:
    // 0x36f234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f238:
    // 0x36f238: 0x3e00008  jr          $ra
label_36f23c:
    if (ctx->pc == 0x36F23Cu) {
        ctx->pc = 0x36F23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F238u;
        // 0x36f23c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F240u;
        goto label_36f240;
    }
    ctx->pc = 0x36F238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F238u;
        // 0x36f23c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F240u;
label_36f240:
    // 0x36f240: 0x3e00008  jr          $ra
label_36f244:
    if (ctx->pc == 0x36F244u) {
        ctx->pc = 0x36F248u;
        goto label_36f248;
    }
    ctx->pc = 0x36F240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F248u;
label_36f248:
    // 0x36f248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36f248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36f24c:
    // 0x36f24c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36f24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36f250:
    // 0x36f250: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36f250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36f254:
    // 0x36f254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f258:
    // 0x36f258: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36f258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f25c:
    // 0x36f25c: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x36f25cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36f260:
    // 0x36f260: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36f260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36f264:
    // 0x36f264: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36f264u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36f268:
    // 0x36f268: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36f268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36f26c:
    // 0x36f26c: 0x60f809  jalr        $v1
label_36f270:
    if (ctx->pc == 0x36F270u) {
        ctx->pc = 0x36F270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F26Cu;
        // 0x36f270: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F274u;
        goto label_36f274;
    }
    ctx->pc = 0x36F26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36F274u);
        ctx->pc = 0x36F270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F26Cu;
        // 0x36f270: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F26Cu, 0x36F274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F274u;
label_36f274:
    // 0x36f274: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36f274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36f278:
    // 0x36f278: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36f278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f27c:
    // 0x36f27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f280:
    // 0x36f280: 0x3e00008  jr          $ra
label_36f284:
    if (ctx->pc == 0x36F284u) {
        ctx->pc = 0x36F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F280u;
        // 0x36f284: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F288u;
        goto label_36f288;
    }
    ctx->pc = 0x36F280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F280u;
        // 0x36f284: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F288u;
label_36f288:
    // 0x36f288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36f288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36f28c:
    // 0x36f28c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x36f28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36f290:
    // 0x36f290: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36f290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36f294:
    // 0x36f294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f298:
    // 0x36f298: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36f298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f29c:
    // 0x36f29c: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x36f29cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36f2a0:
    // 0x36f2a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36f2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36f2a4:
    // 0x36f2a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36f2a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36f2a8:
    // 0x36f2a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36f2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36f2ac:
    // 0x36f2ac: 0x60f809  jalr        $v1
label_36f2b0:
    if (ctx->pc == 0x36F2B0u) {
        ctx->pc = 0x36F2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F2ACu;
        // 0x36f2b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F2B4u;
        goto label_36f2b4;
    }
    ctx->pc = 0x36F2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36F2B4u);
        ctx->pc = 0x36F2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F2ACu;
        // 0x36f2b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F2ACu, 0x36F2B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F2B4u;
label_36f2b4:
    // 0x36f2b4: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36f2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36f2b8:
    // 0x36f2b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36f2b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f2bc:
    // 0x36f2bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f2c0:
    // 0x36f2c0: 0x3e00008  jr          $ra
label_36f2c4:
    if (ctx->pc == 0x36F2C4u) {
        ctx->pc = 0x36F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F2C0u;
        // 0x36f2c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F2C8u;
        goto label_36f2c8;
    }
    ctx->pc = 0x36F2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F2C0u;
        // 0x36f2c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F2C8u;
label_36f2c8:
    // 0x36f2c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36f2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36f2cc:
    // 0x36f2cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f2d0:
    // 0x36f2d0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x36f2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_36f2d4:
    // 0x36f2d4: 0x84430030  lh          $v1, 0x30($v0)
    ctx->pc = 0x36f2d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_36f2d8:
    // 0x36f2d8: 0x8c450034  lw          $a1, 0x34($v0)
    ctx->pc = 0x36f2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36f2dc:
    // 0x36f2dc: 0xa0f809  jalr        $a1
label_36f2e0:
    if (ctx->pc == 0x36F2E0u) {
        ctx->pc = 0x36F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F2DCu;
        // 0x36f2e0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F2E4u;
        goto label_36f2e4;
    }
    ctx->pc = 0x36F2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F2E4u);
        ctx->pc = 0x36F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F2DCu;
        // 0x36f2e0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F2DCu, 0x36F2E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F2E4u;
label_36f2e4:
    // 0x36f2e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f2e8:
    // 0x36f2e8: 0x3e00008  jr          $ra
label_36f2ec:
    if (ctx->pc == 0x36F2ECu) {
        ctx->pc = 0x36F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F2E8u;
        // 0x36f2ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F2F0u;
        goto label_fallthrough_0x36f2e8;
    }
    ctx->pc = 0x36F2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F2E8u;
        // 0x36f2ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36f2e8:
    ctx->pc = 0x36F2F0u;
}
