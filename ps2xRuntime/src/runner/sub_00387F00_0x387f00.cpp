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

// Function: sub_00387F00
// Address: 0x387f00 - 0x388440
void sub_00387F00_0x387f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00387F00_0x387f00");
#endif

    switch (ctx->pc) {
        case 0x387f00u: goto label_387f00;
        case 0x387f04u: goto label_387f04;
        case 0x387f08u: goto label_387f08;
        case 0x387f0cu: goto label_387f0c;
        case 0x387f10u: goto label_387f10;
        case 0x387f14u: goto label_387f14;
        case 0x387f18u: goto label_387f18;
        case 0x387f1cu: goto label_387f1c;
        case 0x387f20u: goto label_387f20;
        case 0x387f24u: goto label_387f24;
        case 0x387f28u: goto label_387f28;
        case 0x387f2cu: goto label_387f2c;
        case 0x387f30u: goto label_387f30;
        case 0x387f34u: goto label_387f34;
        case 0x387f38u: goto label_387f38;
        case 0x387f3cu: goto label_387f3c;
        case 0x387f40u: goto label_387f40;
        case 0x387f44u: goto label_387f44;
        case 0x387f48u: goto label_387f48;
        case 0x387f4cu: goto label_387f4c;
        case 0x387f50u: goto label_387f50;
        case 0x387f54u: goto label_387f54;
        case 0x387f58u: goto label_387f58;
        case 0x387f5cu: goto label_387f5c;
        case 0x387f60u: goto label_387f60;
        case 0x387f64u: goto label_387f64;
        case 0x387f68u: goto label_387f68;
        case 0x387f6cu: goto label_387f6c;
        case 0x387f70u: goto label_387f70;
        case 0x387f74u: goto label_387f74;
        case 0x387f78u: goto label_387f78;
        case 0x387f7cu: goto label_387f7c;
        case 0x387f80u: goto label_387f80;
        case 0x387f84u: goto label_387f84;
        case 0x387f88u: goto label_387f88;
        case 0x387f8cu: goto label_387f8c;
        case 0x387f90u: goto label_387f90;
        case 0x387f94u: goto label_387f94;
        case 0x387f98u: goto label_387f98;
        case 0x387f9cu: goto label_387f9c;
        case 0x387fa0u: goto label_387fa0;
        case 0x387fa4u: goto label_387fa4;
        case 0x387fa8u: goto label_387fa8;
        case 0x387facu: goto label_387fac;
        case 0x387fb0u: goto label_387fb0;
        case 0x387fb4u: goto label_387fb4;
        case 0x387fb8u: goto label_387fb8;
        case 0x387fbcu: goto label_387fbc;
        case 0x387fc0u: goto label_387fc0;
        case 0x387fc4u: goto label_387fc4;
        case 0x387fc8u: goto label_387fc8;
        case 0x387fccu: goto label_387fcc;
        case 0x387fd0u: goto label_387fd0;
        case 0x387fd4u: goto label_387fd4;
        case 0x387fd8u: goto label_387fd8;
        case 0x387fdcu: goto label_387fdc;
        case 0x387fe0u: goto label_387fe0;
        case 0x387fe4u: goto label_387fe4;
        case 0x387fe8u: goto label_387fe8;
        case 0x387fecu: goto label_387fec;
        case 0x387ff0u: goto label_387ff0;
        case 0x387ff4u: goto label_387ff4;
        case 0x387ff8u: goto label_387ff8;
        case 0x387ffcu: goto label_387ffc;
        case 0x388000u: goto label_388000;
        case 0x388004u: goto label_388004;
        case 0x388008u: goto label_388008;
        case 0x38800cu: goto label_38800c;
        case 0x388010u: goto label_388010;
        case 0x388014u: goto label_388014;
        case 0x388018u: goto label_388018;
        case 0x38801cu: goto label_38801c;
        case 0x388020u: goto label_388020;
        case 0x388024u: goto label_388024;
        case 0x388028u: goto label_388028;
        case 0x38802cu: goto label_38802c;
        case 0x388030u: goto label_388030;
        case 0x388034u: goto label_388034;
        case 0x388038u: goto label_388038;
        case 0x38803cu: goto label_38803c;
        case 0x388040u: goto label_388040;
        case 0x388044u: goto label_388044;
        case 0x388048u: goto label_388048;
        case 0x38804cu: goto label_38804c;
        case 0x388050u: goto label_388050;
        case 0x388054u: goto label_388054;
        case 0x388058u: goto label_388058;
        case 0x38805cu: goto label_38805c;
        case 0x388060u: goto label_388060;
        case 0x388064u: goto label_388064;
        case 0x388068u: goto label_388068;
        case 0x38806cu: goto label_38806c;
        case 0x388070u: goto label_388070;
        case 0x388074u: goto label_388074;
        case 0x388078u: goto label_388078;
        case 0x38807cu: goto label_38807c;
        case 0x388080u: goto label_388080;
        case 0x388084u: goto label_388084;
        case 0x388088u: goto label_388088;
        case 0x38808cu: goto label_38808c;
        case 0x388090u: goto label_388090;
        case 0x388094u: goto label_388094;
        case 0x388098u: goto label_388098;
        case 0x38809cu: goto label_38809c;
        case 0x3880a0u: goto label_3880a0;
        case 0x3880a4u: goto label_3880a4;
        case 0x3880a8u: goto label_3880a8;
        case 0x3880acu: goto label_3880ac;
        case 0x3880b0u: goto label_3880b0;
        case 0x3880b4u: goto label_3880b4;
        case 0x3880b8u: goto label_3880b8;
        case 0x3880bcu: goto label_3880bc;
        case 0x3880c0u: goto label_3880c0;
        case 0x3880c4u: goto label_3880c4;
        case 0x3880c8u: goto label_3880c8;
        case 0x3880ccu: goto label_3880cc;
        case 0x3880d0u: goto label_3880d0;
        case 0x3880d4u: goto label_3880d4;
        case 0x3880d8u: goto label_3880d8;
        case 0x3880dcu: goto label_3880dc;
        case 0x3880e0u: goto label_3880e0;
        case 0x3880e4u: goto label_3880e4;
        case 0x3880e8u: goto label_3880e8;
        case 0x3880ecu: goto label_3880ec;
        case 0x3880f0u: goto label_3880f0;
        case 0x3880f4u: goto label_3880f4;
        case 0x3880f8u: goto label_3880f8;
        case 0x3880fcu: goto label_3880fc;
        case 0x388100u: goto label_388100;
        case 0x388104u: goto label_388104;
        case 0x388108u: goto label_388108;
        case 0x38810cu: goto label_38810c;
        case 0x388110u: goto label_388110;
        case 0x388114u: goto label_388114;
        case 0x388118u: goto label_388118;
        case 0x38811cu: goto label_38811c;
        case 0x388120u: goto label_388120;
        case 0x388124u: goto label_388124;
        case 0x388128u: goto label_388128;
        case 0x38812cu: goto label_38812c;
        case 0x388130u: goto label_388130;
        case 0x388134u: goto label_388134;
        case 0x388138u: goto label_388138;
        case 0x38813cu: goto label_38813c;
        case 0x388140u: goto label_388140;
        case 0x388144u: goto label_388144;
        case 0x388148u: goto label_388148;
        case 0x38814cu: goto label_38814c;
        case 0x388150u: goto label_388150;
        case 0x388154u: goto label_388154;
        case 0x388158u: goto label_388158;
        case 0x38815cu: goto label_38815c;
        case 0x388160u: goto label_388160;
        case 0x388164u: goto label_388164;
        case 0x388168u: goto label_388168;
        case 0x38816cu: goto label_38816c;
        case 0x388170u: goto label_388170;
        case 0x388174u: goto label_388174;
        case 0x388178u: goto label_388178;
        case 0x38817cu: goto label_38817c;
        case 0x388180u: goto label_388180;
        case 0x388184u: goto label_388184;
        case 0x388188u: goto label_388188;
        case 0x38818cu: goto label_38818c;
        case 0x388190u: goto label_388190;
        case 0x388194u: goto label_388194;
        case 0x388198u: goto label_388198;
        case 0x38819cu: goto label_38819c;
        case 0x3881a0u: goto label_3881a0;
        case 0x3881a4u: goto label_3881a4;
        case 0x3881a8u: goto label_3881a8;
        case 0x3881acu: goto label_3881ac;
        case 0x3881b0u: goto label_3881b0;
        case 0x3881b4u: goto label_3881b4;
        case 0x3881b8u: goto label_3881b8;
        case 0x3881bcu: goto label_3881bc;
        case 0x3881c0u: goto label_3881c0;
        case 0x3881c4u: goto label_3881c4;
        case 0x3881c8u: goto label_3881c8;
        case 0x3881ccu: goto label_3881cc;
        case 0x3881d0u: goto label_3881d0;
        case 0x3881d4u: goto label_3881d4;
        case 0x3881d8u: goto label_3881d8;
        case 0x3881dcu: goto label_3881dc;
        case 0x3881e0u: goto label_3881e0;
        case 0x3881e4u: goto label_3881e4;
        case 0x3881e8u: goto label_3881e8;
        case 0x3881ecu: goto label_3881ec;
        case 0x3881f0u: goto label_3881f0;
        case 0x3881f4u: goto label_3881f4;
        case 0x3881f8u: goto label_3881f8;
        case 0x3881fcu: goto label_3881fc;
        case 0x388200u: goto label_388200;
        case 0x388204u: goto label_388204;
        case 0x388208u: goto label_388208;
        case 0x38820cu: goto label_38820c;
        case 0x388210u: goto label_388210;
        case 0x388214u: goto label_388214;
        case 0x388218u: goto label_388218;
        case 0x38821cu: goto label_38821c;
        case 0x388220u: goto label_388220;
        case 0x388224u: goto label_388224;
        case 0x388228u: goto label_388228;
        case 0x38822cu: goto label_38822c;
        case 0x388230u: goto label_388230;
        case 0x388234u: goto label_388234;
        case 0x388238u: goto label_388238;
        case 0x38823cu: goto label_38823c;
        case 0x388240u: goto label_388240;
        case 0x388244u: goto label_388244;
        case 0x388248u: goto label_388248;
        case 0x38824cu: goto label_38824c;
        case 0x388250u: goto label_388250;
        case 0x388254u: goto label_388254;
        case 0x388258u: goto label_388258;
        case 0x38825cu: goto label_38825c;
        case 0x388260u: goto label_388260;
        case 0x388264u: goto label_388264;
        case 0x388268u: goto label_388268;
        case 0x38826cu: goto label_38826c;
        case 0x388270u: goto label_388270;
        case 0x388274u: goto label_388274;
        case 0x388278u: goto label_388278;
        case 0x38827cu: goto label_38827c;
        case 0x388280u: goto label_388280;
        case 0x388284u: goto label_388284;
        case 0x388288u: goto label_388288;
        case 0x38828cu: goto label_38828c;
        case 0x388290u: goto label_388290;
        case 0x388294u: goto label_388294;
        case 0x388298u: goto label_388298;
        case 0x38829cu: goto label_38829c;
        case 0x3882a0u: goto label_3882a0;
        case 0x3882a4u: goto label_3882a4;
        case 0x3882a8u: goto label_3882a8;
        case 0x3882acu: goto label_3882ac;
        case 0x3882b0u: goto label_3882b0;
        case 0x3882b4u: goto label_3882b4;
        case 0x3882b8u: goto label_3882b8;
        case 0x3882bcu: goto label_3882bc;
        case 0x3882c0u: goto label_3882c0;
        case 0x3882c4u: goto label_3882c4;
        case 0x3882c8u: goto label_3882c8;
        case 0x3882ccu: goto label_3882cc;
        case 0x3882d0u: goto label_3882d0;
        case 0x3882d4u: goto label_3882d4;
        case 0x3882d8u: goto label_3882d8;
        case 0x3882dcu: goto label_3882dc;
        case 0x3882e0u: goto label_3882e0;
        case 0x3882e4u: goto label_3882e4;
        case 0x3882e8u: goto label_3882e8;
        case 0x3882ecu: goto label_3882ec;
        case 0x3882f0u: goto label_3882f0;
        case 0x3882f4u: goto label_3882f4;
        case 0x3882f8u: goto label_3882f8;
        case 0x3882fcu: goto label_3882fc;
        case 0x388300u: goto label_388300;
        case 0x388304u: goto label_388304;
        case 0x388308u: goto label_388308;
        case 0x38830cu: goto label_38830c;
        case 0x388310u: goto label_388310;
        case 0x388314u: goto label_388314;
        case 0x388318u: goto label_388318;
        case 0x38831cu: goto label_38831c;
        case 0x388320u: goto label_388320;
        case 0x388324u: goto label_388324;
        case 0x388328u: goto label_388328;
        case 0x38832cu: goto label_38832c;
        case 0x388330u: goto label_388330;
        case 0x388334u: goto label_388334;
        case 0x388338u: goto label_388338;
        case 0x38833cu: goto label_38833c;
        case 0x388340u: goto label_388340;
        case 0x388344u: goto label_388344;
        case 0x388348u: goto label_388348;
        case 0x38834cu: goto label_38834c;
        case 0x388350u: goto label_388350;
        case 0x388354u: goto label_388354;
        case 0x388358u: goto label_388358;
        case 0x38835cu: goto label_38835c;
        case 0x388360u: goto label_388360;
        case 0x388364u: goto label_388364;
        case 0x388368u: goto label_388368;
        case 0x38836cu: goto label_38836c;
        case 0x388370u: goto label_388370;
        case 0x388374u: goto label_388374;
        case 0x388378u: goto label_388378;
        case 0x38837cu: goto label_38837c;
        case 0x388380u: goto label_388380;
        case 0x388384u: goto label_388384;
        case 0x388388u: goto label_388388;
        case 0x38838cu: goto label_38838c;
        case 0x388390u: goto label_388390;
        case 0x388394u: goto label_388394;
        case 0x388398u: goto label_388398;
        case 0x38839cu: goto label_38839c;
        case 0x3883a0u: goto label_3883a0;
        case 0x3883a4u: goto label_3883a4;
        case 0x3883a8u: goto label_3883a8;
        case 0x3883acu: goto label_3883ac;
        case 0x3883b0u: goto label_3883b0;
        case 0x3883b4u: goto label_3883b4;
        case 0x3883b8u: goto label_3883b8;
        case 0x3883bcu: goto label_3883bc;
        case 0x3883c0u: goto label_3883c0;
        case 0x3883c4u: goto label_3883c4;
        case 0x3883c8u: goto label_3883c8;
        case 0x3883ccu: goto label_3883cc;
        case 0x3883d0u: goto label_3883d0;
        case 0x3883d4u: goto label_3883d4;
        case 0x3883d8u: goto label_3883d8;
        case 0x3883dcu: goto label_3883dc;
        case 0x3883e0u: goto label_3883e0;
        case 0x3883e4u: goto label_3883e4;
        case 0x3883e8u: goto label_3883e8;
        case 0x3883ecu: goto label_3883ec;
        case 0x3883f0u: goto label_3883f0;
        case 0x3883f4u: goto label_3883f4;
        case 0x3883f8u: goto label_3883f8;
        case 0x3883fcu: goto label_3883fc;
        case 0x388400u: goto label_388400;
        case 0x388404u: goto label_388404;
        case 0x388408u: goto label_388408;
        case 0x38840cu: goto label_38840c;
        case 0x388410u: goto label_388410;
        case 0x388414u: goto label_388414;
        case 0x388418u: goto label_388418;
        case 0x38841cu: goto label_38841c;
        case 0x388420u: goto label_388420;
        case 0x388424u: goto label_388424;
        case 0x388428u: goto label_388428;
        case 0x38842cu: goto label_38842c;
        case 0x388430u: goto label_388430;
        case 0x388434u: goto label_388434;
        case 0x388438u: goto label_388438;
        case 0x38843cu: goto label_38843c;
        default: break;
    }

    ctx->pc = 0x387f00u;

label_387f00:
    // 0x387f00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x387f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_387f04:
    // 0x387f04: 0x8f882fa0  lw          $t0, 0x2FA0($gp)
    ctx->pc = 0x387f04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_387f08:
    // 0x387f08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x387f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_387f0c:
    // 0x387f0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x387f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_387f10:
    // 0x387f10: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x387f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_387f14:
    // 0x387f14: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x387f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_387f18:
    // 0x387f18: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x387f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_387f1c:
    // 0x387f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387f20:
    // 0x387f20: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x387f20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_387f24:
    // 0x387f24: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x387f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_387f28:
    // 0x387f28: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x387f28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_387f2c:
    // 0x387f2c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x387f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_387f30:
    // 0x387f30: 0x40f809  jalr        $v0
label_387f34:
    if (ctx->pc == 0x387F34u) {
        ctx->pc = 0x387F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387F30u;
        // 0x387f34: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387F38u;
        goto label_387f38;
    }
    ctx->pc = 0x387F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387F38u);
        ctx->pc = 0x387F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387F30u;
        // 0x387f34: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387F30u, 0x387F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387F38u;
label_387f38:
    // 0x387f38: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x387f38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_387f3c:
    // 0x387f3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x387f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_387f40:
    // 0x387f40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x387f40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_387f44:
    // 0x387f44: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x387f44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_387f48:
    // 0x387f48: 0x85040040  lh          $a0, 0x40($t0)
    ctx->pc = 0x387f48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 64)));
label_387f4c:
    // 0x387f4c: 0x8d030044  lw          $v1, 0x44($t0)
    ctx->pc = 0x387f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
label_387f50:
    // 0x387f50: 0x60f809  jalr        $v1
label_387f54:
    if (ctx->pc == 0x387F54u) {
        ctx->pc = 0x387F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387F50u;
        // 0x387f54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387F58u;
        goto label_387f58;
    }
    ctx->pc = 0x387F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x387F58u);
        ctx->pc = 0x387F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387F50u;
        // 0x387f54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387F50u, 0x387F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387F58u;
label_387f58:
    // 0x387f58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x387f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_387f5c:
    // 0x387f5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x387f5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_387f60:
    // 0x387f60: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x387f60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_387f64:
    // 0x387f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387f68:
    // 0x387f68: 0x3e00008  jr          $ra
label_387f6c:
    if (ctx->pc == 0x387F6Cu) {
        ctx->pc = 0x387F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387F68u;
        // 0x387f6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387F70u;
        goto label_387f70;
    }
    ctx->pc = 0x387F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387F68u;
        // 0x387f6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387F70u;
label_387f70:
    // 0x387f70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x387f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_387f74:
    // 0x387f74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x387f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_387f78:
    // 0x387f78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x387f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_387f7c:
    // 0x387f7c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x387f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_387f80:
    // 0x387f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387f84:
    // 0x387f84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x387f84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387f88:
    // 0x387f88: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x387f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_387f8c:
    // 0x387f8c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x387f8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_387f90:
    // 0x387f90: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x387f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_387f94:
    // 0x387f94: 0x40f809  jalr        $v0
label_387f98:
    if (ctx->pc == 0x387F98u) {
        ctx->pc = 0x387F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387F94u;
        // 0x387f98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387F9Cu;
        goto label_387f9c;
    }
    ctx->pc = 0x387F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387F9Cu);
        ctx->pc = 0x387F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387F94u;
        // 0x387f98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387F94u, 0x387F9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387F9Cu;
label_387f9c:
    // 0x387f9c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x387f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_387fa0:
    // 0x387fa0: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x387fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_387fa4:
    // 0x387fa4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x387fa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_387fa8:
    // 0x387fa8: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x387fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_387fac:
    // 0x387fac: 0xc0f809  jalr        $a2
label_387fb0:
    if (ctx->pc == 0x387FB0u) {
        ctx->pc = 0x387FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FACu;
        // 0x387fb0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FB4u;
        goto label_387fb4;
    }
    ctx->pc = 0x387FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x387FB4u);
        ctx->pc = 0x387FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FACu;
        // 0x387fb0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387FACu, 0x387FB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387FB4u;
label_387fb4:
    // 0x387fb4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_387fb8:
    if (ctx->pc == 0x387FB8u) {
        ctx->pc = 0x387FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FB4u;
        // 0x387fb8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FBCu;
        goto label_387fbc;
    }
    ctx->pc = 0x387FB4u;
    {
        const bool branch_taken_0x387fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x387FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FB4u;
        // 0x387fb8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387fb4) {
            ctx->pc = 0x388000u;
            goto label_388000;
        }
    }
    ctx->pc = 0x387FBCu;
label_387fbc:
    // 0x387fbc: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
label_387fc0:
    if (ctx->pc == 0x387FC0u) {
        ctx->pc = 0x387FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FBCu;
        // 0x387fc0: 0x2a020007  slti        $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FC4u;
        goto label_387fc4;
    }
    ctx->pc = 0x387FBCu;
    {
        const bool branch_taken_0x387fbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x387FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FBCu;
        // 0x387fc0: 0x2a020007  slti        $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x387fbc) {
            ctx->pc = 0x388000u;
            goto label_388000;
        }
    }
    ctx->pc = 0x387FC4u;
label_387fc4:
    // 0x387fc4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_387fc8:
    if (ctx->pc == 0x387FC8u) {
        ctx->pc = 0x387FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FC4u;
        // 0x387fc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FCCu;
        goto label_387fcc;
    }
    ctx->pc = 0x387FC4u;
    {
        const bool branch_taken_0x387fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x387FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FC4u;
        // 0x387fc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387fc4) {
            ctx->pc = 0x387FDCu;
            goto label_387fdc;
        }
    }
    ctx->pc = 0x387FCCu;
label_387fcc:
    // 0x387fcc: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
label_387fd0:
    if (ctx->pc == 0x387FD0u) {
        ctx->pc = 0x387FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FCCu;
        // 0x387fd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FD4u;
        goto label_387fd4;
    }
    ctx->pc = 0x387FCCu;
    {
        const bool branch_taken_0x387fcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x387FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FCCu;
        // 0x387fd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387fcc) {
            ctx->pc = 0x387FE8u;
            goto label_387fe8;
        }
    }
    ctx->pc = 0x387FD4u;
label_387fd4:
    // 0x387fd4: 0x1000000c  b           . + 4 + (0xC << 2)
label_387fd8:
    if (ctx->pc == 0x387FD8u) {
        ctx->pc = 0x387FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FD4u;
        // 0x387fd8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FDCu;
        goto label_387fdc;
    }
    ctx->pc = 0x387FD4u;
    {
        const bool branch_taken_0x387fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x387FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FD4u;
        // 0x387fd8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387fd4) {
            ctx->pc = 0x388008u;
            goto label_388008;
        }
    }
    ctx->pc = 0x387FDCu;
label_387fdc:
    // 0x387fdc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x387fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_387fe0:
    // 0x387fe0: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
label_387fe4:
    if (ctx->pc == 0x387FE4u) {
        ctx->pc = 0x387FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FE0u;
        // 0x387fe4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FE8u;
        goto label_387fe8;
    }
    ctx->pc = 0x387FE0u;
    {
        const bool branch_taken_0x387fe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x387FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FE0u;
        // 0x387fe4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387fe0) {
            ctx->pc = 0x388004u;
            goto label_388004;
        }
    }
    ctx->pc = 0x387FE8u;
label_387fe8:
    // 0x387fe8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x387fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_387fec:
    // 0x387fec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x387fecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_387ff0:
    // 0x387ff0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x387ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_387ff4:
    // 0x387ff4: 0x24a50610  addiu       $a1, $a1, 0x610
    ctx->pc = 0x387ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
label_387ff8:
    // 0x387ff8: 0xc0e3cea  jal         func_38F3A8
label_387ffc:
    if (ctx->pc == 0x387FFCu) {
        ctx->pc = 0x387FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FF8u;
        // 0x387ffc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388000u;
        goto label_388000;
    }
    ctx->pc = 0x387FF8u;
    SET_GPR_U32(ctx, 31, 0x388000u);
    ctx->pc = 0x387FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387FF8u;
    // 0x387ffc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x387FF8u, 0x388000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388000u;
label_388000:
    // 0x388000: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388004:
    // 0x388004: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388008:
    // 0x388008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38800c:
    // 0x38800c: 0x3e00008  jr          $ra
label_388010:
    if (ctx->pc == 0x388010u) {
        ctx->pc = 0x388010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38800Cu;
        // 0x388010: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388014u;
        goto label_388014;
    }
    ctx->pc = 0x38800Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38800Cu;
        // 0x388010: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38800Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388014u;
label_388014:
    // 0x388014: 0x0  nop
    ctx->pc = 0x388014u;
    // NOP
label_388018:
    // 0x388018: 0x3e00008  jr          $ra
label_38801c:
    if (ctx->pc == 0x38801Cu) {
        ctx->pc = 0x388020u;
        goto label_388020;
    }
    ctx->pc = 0x388018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388020u;
label_388020:
    // 0x388020: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388024:
    // 0x388024: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388028:
    // 0x388028: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38802c:
    // 0x38802c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38802cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_388030:
    // 0x388030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388034:
    // 0x388034: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388038:
    // 0x388038: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38803c:
    // 0x38803c: 0xc115d5a  jal         func_457568
label_388040:
    if (ctx->pc == 0x388040u) {
        ctx->pc = 0x388040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38803Cu;
        // 0x388040: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388044u;
        goto label_388044;
    }
    ctx->pc = 0x38803Cu;
    SET_GPR_U32(ctx, 31, 0x388044u);
    ctx->pc = 0x388040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38803Cu;
    // 0x388040: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38803Cu, 0x388044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388044u;
label_388044:
    // 0x388044: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x388044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_388048:
    // 0x388048: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_38804c:
    if (ctx->pc == 0x38804Cu) {
        ctx->pc = 0x38804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388048u;
        // 0x38804c: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388050u;
        goto label_388050;
    }
    ctx->pc = 0x388048u;
    {
        const bool branch_taken_0x388048 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388048u;
        // 0x38804c: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388048) {
            ctx->pc = 0x388070u;
            goto label_388070;
        }
    }
    ctx->pc = 0x388050u;
label_388050:
    // 0x388050: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_388054:
    // 0x388054: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388054u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388058:
    // 0x388058: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38805c:
    // 0x38805c: 0x24a50590  addiu       $a1, $a1, 0x590
    ctx->pc = 0x38805cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1424));
label_388060:
    // 0x388060: 0xc0e3cea  jal         func_38F3A8
label_388064:
    if (ctx->pc == 0x388064u) {
        ctx->pc = 0x388064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388060u;
        // 0x388064: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388068u;
        goto label_388068;
    }
    ctx->pc = 0x388060u;
    SET_GPR_U32(ctx, 31, 0x388068u);
    ctx->pc = 0x388064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388060u;
    // 0x388064: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388060u, 0x388068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388068u;
label_388068:
    // 0x388068: 0x10000008  b           . + 4 + (0x8 << 2)
label_38806c:
    if (ctx->pc == 0x38806Cu) {
        ctx->pc = 0x38806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388068u;
        // 0x38806c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388070u;
        goto label_388070;
    }
    ctx->pc = 0x388068u;
    {
        const bool branch_taken_0x388068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388068u;
        // 0x38806c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388068) {
            ctx->pc = 0x38808Cu;
            goto label_38808c;
        }
    }
    ctx->pc = 0x388070u;
label_388070:
    // 0x388070: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_388074:
    // 0x388074: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388074u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388078:
    // 0x388078: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38807c:
    // 0x38807c: 0x24a50580  addiu       $a1, $a1, 0x580
    ctx->pc = 0x38807cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
label_388080:
    // 0x388080: 0xc0e3cea  jal         func_38F3A8
label_388084:
    if (ctx->pc == 0x388084u) {
        ctx->pc = 0x388084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388080u;
        // 0x388084: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388088u;
        goto label_388088;
    }
    ctx->pc = 0x388080u;
    SET_GPR_U32(ctx, 31, 0x388088u);
    ctx->pc = 0x388084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388080u;
    // 0x388084: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388080u, 0x388088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388088u;
label_388088:
    // 0x388088: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38808c:
    // 0x38808c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38808cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388090:
    // 0x388090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388094:
    // 0x388094: 0x3e00008  jr          $ra
label_388098:
    if (ctx->pc == 0x388098u) {
        ctx->pc = 0x388098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388094u;
        // 0x388098: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38809Cu;
        goto label_38809c;
    }
    ctx->pc = 0x388094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388094u;
        // 0x388098: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38809Cu;
label_38809c:
    // 0x38809c: 0x0  nop
    ctx->pc = 0x38809cu;
    // NOP
label_3880a0:
    // 0x3880a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3880a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3880a4:
    // 0x3880a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3880a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3880a8:
    // 0x3880a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3880a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3880ac:
    // 0x3880ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3880acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3880b0:
    // 0x3880b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3880b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3880b4:
    // 0x3880b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3880b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3880b8:
    // 0x3880b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3880b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3880bc:
    // 0x3880bc: 0xc115d5a  jal         func_457568
label_3880c0:
    if (ctx->pc == 0x3880C0u) {
        ctx->pc = 0x3880C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3880BCu;
        // 0x3880c0: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3880C4u;
        goto label_3880c4;
    }
    ctx->pc = 0x3880BCu;
    SET_GPR_U32(ctx, 31, 0x3880C4u);
    ctx->pc = 0x3880C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3880BCu;
    // 0x3880c0: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3880BCu, 0x3880C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3880C4u;
label_3880c4:
    // 0x3880c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3880c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3880c8:
    // 0x3880c8: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_3880cc:
    if (ctx->pc == 0x3880CCu) {
        ctx->pc = 0x3880CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3880C8u;
        // 0x3880cc: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3880D0u;
        goto label_3880d0;
    }
    ctx->pc = 0x3880C8u;
    {
        const bool branch_taken_0x3880c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3880CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3880C8u;
        // 0x3880cc: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3880c8) {
            ctx->pc = 0x3880F0u;
            goto label_3880f0;
        }
    }
    ctx->pc = 0x3880D0u;
label_3880d0:
    // 0x3880d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3880d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3880d4:
    // 0x3880d4: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
label_3880d8:
    if (ctx->pc == 0x3880D8u) {
        ctx->pc = 0x3880D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3880D4u;
        // 0x3880d8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3880DCu;
        goto label_3880dc;
    }
    ctx->pc = 0x3880D4u;
    {
        const bool branch_taken_0x3880d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3880d4) {
            ctx->pc = 0x3880D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3880D4u;
            // 0x3880d8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388110u;
            goto label_388110;
        }
    }
    ctx->pc = 0x3880DCu;
label_3880dc:
    // 0x3880dc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3880dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3880e0:
    // 0x3880e0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3880e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3880e4:
    // 0x3880e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3880e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3880e8:
    // 0x3880e8: 0x10000005  b           . + 4 + (0x5 << 2)
label_3880ec:
    if (ctx->pc == 0x3880ECu) {
        ctx->pc = 0x3880ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3880E8u;
        // 0x3880ec: 0x24a505a0  addiu       $a1, $a1, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3880F0u;
        goto label_3880f0;
    }
    ctx->pc = 0x3880E8u;
    {
        const bool branch_taken_0x3880e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3880ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3880E8u;
        // 0x3880ec: 0x24a505a0  addiu       $a1, $a1, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3880e8) {
            ctx->pc = 0x388100u;
            goto label_388100;
        }
    }
    ctx->pc = 0x3880F0u;
label_3880f0:
    // 0x3880f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3880f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3880f4:
    // 0x3880f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3880f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3880f8:
    // 0x3880f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3880f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3880fc:
    // 0x3880fc: 0x24a505b0  addiu       $a1, $a1, 0x5B0
    ctx->pc = 0x3880fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1456));
label_388100:
    // 0x388100: 0xc0e3cea  jal         func_38F3A8
label_388104:
    if (ctx->pc == 0x388104u) {
        ctx->pc = 0x388104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388100u;
        // 0x388104: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388108u;
        goto label_388108;
    }
    ctx->pc = 0x388100u;
    SET_GPR_U32(ctx, 31, 0x388108u);
    ctx->pc = 0x388104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388100u;
    // 0x388104: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388100u, 0x388108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388108u;
label_388108:
    // 0x388108: 0x10000007  b           . + 4 + (0x7 << 2)
label_38810c:
    if (ctx->pc == 0x38810Cu) {
        ctx->pc = 0x38810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388108u;
        // 0x38810c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388110u;
        goto label_388110;
    }
    ctx->pc = 0x388108u;
    {
        const bool branch_taken_0x388108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388108u;
        // 0x38810c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388108) {
            ctx->pc = 0x388128u;
            goto label_388128;
        }
    }
    ctx->pc = 0x388110u;
label_388110:
    // 0x388110: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388110u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388114:
    // 0x388114: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x388114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388118:
    // 0x388118: 0x24a505c0  addiu       $a1, $a1, 0x5C0
    ctx->pc = 0x388118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1472));
label_38811c:
    // 0x38811c: 0xc0e3cea  jal         func_38F3A8
label_388120:
    if (ctx->pc == 0x388120u) {
        ctx->pc = 0x388120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38811Cu;
        // 0x388120: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388124u;
        goto label_388124;
    }
    ctx->pc = 0x38811Cu;
    SET_GPR_U32(ctx, 31, 0x388124u);
    ctx->pc = 0x388120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38811Cu;
    // 0x388120: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38811Cu, 0x388124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388124u;
label_388124:
    // 0x388124: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388128:
    // 0x388128: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388128u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38812c:
    // 0x38812c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38812cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388130:
    // 0x388130: 0x3e00008  jr          $ra
label_388134:
    if (ctx->pc == 0x388134u) {
        ctx->pc = 0x388134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388130u;
        // 0x388134: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388138u;
        goto label_388138;
    }
    ctx->pc = 0x388130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388130u;
        // 0x388134: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388138u;
label_388138:
    // 0x388138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38813c:
    // 0x38813c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38813cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388140:
    // 0x388140: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388144:
    // 0x388144: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x388144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_388148:
    // 0x388148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38814c:
    // 0x38814c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38814cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388150:
    // 0x388150: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_388154:
    // 0x388154: 0xc115d5a  jal         func_457568
label_388158:
    if (ctx->pc == 0x388158u) {
        ctx->pc = 0x388158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388154u;
        // 0x388158: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38815Cu;
        goto label_38815c;
    }
    ctx->pc = 0x388154u;
    SET_GPR_U32(ctx, 31, 0x38815Cu);
    ctx->pc = 0x388158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388154u;
    // 0x388158: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388154u, 0x38815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38815Cu;
label_38815c:
    // 0x38815c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x38815cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_388160:
    // 0x388160: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_388164:
    if (ctx->pc == 0x388164u) {
        ctx->pc = 0x388164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388160u;
        // 0x388164: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388168u;
        goto label_388168;
    }
    ctx->pc = 0x388160u;
    {
        const bool branch_taken_0x388160 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x388164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388160u;
        // 0x388164: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388160) {
            ctx->pc = 0x388188u;
            goto label_388188;
        }
    }
    ctx->pc = 0x388168u;
label_388168:
    // 0x388168: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38816c:
    // 0x38816c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38816cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388170:
    // 0x388170: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388174:
    // 0x388174: 0x24a508b0  addiu       $a1, $a1, 0x8B0
    ctx->pc = 0x388174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2224));
label_388178:
    // 0x388178: 0xc0e3cea  jal         func_38F3A8
label_38817c:
    if (ctx->pc == 0x38817Cu) {
        ctx->pc = 0x38817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388178u;
        // 0x38817c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388180u;
        goto label_388180;
    }
    ctx->pc = 0x388178u;
    SET_GPR_U32(ctx, 31, 0x388180u);
    ctx->pc = 0x38817Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388178u;
    // 0x38817c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388178u, 0x388180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388180u;
label_388180:
    // 0x388180: 0x10000008  b           . + 4 + (0x8 << 2)
label_388184:
    if (ctx->pc == 0x388184u) {
        ctx->pc = 0x388184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388180u;
        // 0x388184: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388188u;
        goto label_388188;
    }
    ctx->pc = 0x388180u;
    {
        const bool branch_taken_0x388180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388180u;
        // 0x388184: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388180) {
            ctx->pc = 0x3881A4u;
            goto label_3881a4;
        }
    }
    ctx->pc = 0x388188u;
label_388188:
    // 0x388188: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38818c:
    // 0x38818c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38818cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388190:
    // 0x388190: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388194:
    // 0x388194: 0x24a508c0  addiu       $a1, $a1, 0x8C0
    ctx->pc = 0x388194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2240));
label_388198:
    // 0x388198: 0xc0e3cea  jal         func_38F3A8
label_38819c:
    if (ctx->pc == 0x38819Cu) {
        ctx->pc = 0x38819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388198u;
        // 0x38819c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3881A0u;
        goto label_3881a0;
    }
    ctx->pc = 0x388198u;
    SET_GPR_U32(ctx, 31, 0x3881A0u);
    ctx->pc = 0x38819Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388198u;
    // 0x38819c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388198u, 0x3881A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3881A0u;
label_3881a0:
    // 0x3881a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3881a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3881a4:
    // 0x3881a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3881a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3881a8:
    // 0x3881a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3881a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3881ac:
    // 0x3881ac: 0x3e00008  jr          $ra
label_3881b0:
    if (ctx->pc == 0x3881B0u) {
        ctx->pc = 0x3881B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3881ACu;
        // 0x3881b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3881B4u;
        goto label_3881b4;
    }
    ctx->pc = 0x3881ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3881B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3881ACu;
        // 0x3881b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3881ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3881B4u;
label_3881b4:
    // 0x3881b4: 0x0  nop
    ctx->pc = 0x3881b4u;
    // NOP
label_3881b8:
    // 0x3881b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3881b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3881bc:
    // 0x3881bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3881bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3881c0:
    // 0x3881c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3881c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3881c4:
    // 0x3881c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3881c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3881c8:
    // 0x3881c8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3881c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3881cc:
    // 0x3881cc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3881ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3881d0:
    // 0x3881d0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3881d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3881d4:
    // 0x3881d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3881d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3881d8:
    // 0x3881d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3881d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3881dc:
    // 0x3881dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3881dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3881e0:
    // 0x3881e0: 0xc115d5a  jal         func_457568
label_3881e4:
    if (ctx->pc == 0x3881E4u) {
        ctx->pc = 0x3881E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3881E0u;
        // 0x3881e4: 0x8e640040  lw          $a0, 0x40($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3881E8u;
        goto label_3881e8;
    }
    ctx->pc = 0x3881E0u;
    SET_GPR_U32(ctx, 31, 0x3881E8u);
    ctx->pc = 0x3881E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3881E0u;
    // 0x3881e4: 0x8e640040  lw          $a0, 0x40($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3881E0u, 0x3881E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3881E8u;
label_3881e8:
    // 0x3881e8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3881e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3881ec:
    // 0x3881ec: 0x16020040  bne         $s0, $v0, . + 4 + (0x40 << 2)
label_3881f0:
    if (ctx->pc == 0x3881F0u) {
        ctx->pc = 0x3881F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3881ECu;
        // 0x3881f0: 0xae600040  sw          $zero, 0x40($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3881F4u;
        goto label_3881f4;
    }
    ctx->pc = 0x3881ECu;
    {
        const bool branch_taken_0x3881ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3881F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3881ECu;
        // 0x3881f0: 0xae600040  sw          $zero, 0x40($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3881ec) {
            ctx->pc = 0x3882F0u;
            goto label_3882f0;
        }
    }
    ctx->pc = 0x3881F4u;
label_3881f4:
    // 0x3881f4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3881f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3881f8:
    // 0x3881f8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x3881f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3881fc:
    // 0x3881fc: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
label_388200:
    if (ctx->pc == 0x388200u) {
        ctx->pc = 0x388200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3881FCu;
        // 0x388200: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388204u;
        goto label_388204;
    }
    ctx->pc = 0x3881FCu;
    {
        const bool branch_taken_0x3881fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x388200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3881FCu;
        // 0x388200: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3881fc) {
            ctx->pc = 0x3882F4u;
            goto label_3882f4;
        }
    }
    ctx->pc = 0x388204u;
label_388204:
    // 0x388204: 0xc116efa  jal         func_45BBE8
label_388208:
    if (ctx->pc == 0x388208u) {
        ctx->pc = 0x388208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388204u;
        // 0x388208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38820Cu;
        goto label_38820c;
    }
    ctx->pc = 0x388204u;
    SET_GPR_U32(ctx, 31, 0x38820Cu);
    ctx->pc = 0x388208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388204u;
    // 0x388208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x388204u, 0x38820Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38820Cu;
label_38820c:
    // 0x38820c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38820cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388210:
    // 0x388210: 0x8e640044  lw          $a0, 0x44($s3)
    ctx->pc = 0x388210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_388214:
    // 0x388214: 0xc115d5a  jal         func_457568
label_388218:
    if (ctx->pc == 0x388218u) {
        ctx->pc = 0x388218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388214u;
        // 0x388218: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38821Cu;
        goto label_38821c;
    }
    ctx->pc = 0x388214u;
    SET_GPR_U32(ctx, 31, 0x38821Cu);
    ctx->pc = 0x388218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388214u;
    // 0x388218: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388214u, 0x38821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38821Cu;
label_38821c:
    // 0x38821c: 0xae700044  sw          $s0, 0x44($s3)
    ctx->pc = 0x38821cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 16));
label_388220:
    // 0x388220: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x388220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_388224:
    // 0x388224: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x388224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_388228:
    // 0x388228: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38822c:
    // 0x38822c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38822cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388230:
    // 0x388230: 0x40f809  jalr        $v0
label_388234:
    if (ctx->pc == 0x388234u) {
        ctx->pc = 0x388234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388230u;
        // 0x388234: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388238u;
        goto label_388238;
    }
    ctx->pc = 0x388230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388238u);
        ctx->pc = 0x388234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388230u;
        // 0x388234: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388230u, 0x388238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388238u;
label_388238:
    // 0x388238: 0x8e660044  lw          $a2, 0x44($s3)
    ctx->pc = 0x388238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_38823c:
    // 0x38823c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38823cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388240:
    // 0x388240: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x388240u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_388244:
    // 0x388244: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x388244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_388248:
    // 0x388248: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x388248u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_38824c:
    // 0x38824c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x38824cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_388250:
    // 0x388250: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x388250u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_388254:
    // 0x388254: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x388254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_388258:
    // 0x388258: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x388258u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_38825c:
    // 0x38825c: 0x40f809  jalr        $v0
label_388260:
    if (ctx->pc == 0x388260u) {
        ctx->pc = 0x388260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38825Cu;
        // 0x388260: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388264u;
        goto label_388264;
    }
    ctx->pc = 0x38825Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388264u);
        ctx->pc = 0x388260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38825Cu;
        // 0x388260: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38825Cu, 0x388264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388264u;
label_388264:
    // 0x388264: 0x8f86298c  lw          $a2, 0x298C($gp)
    ctx->pc = 0x388264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
label_388268:
    // 0x388268: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x388268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38826c:
    // 0x38826c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38826cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_388270:
    // 0x388270: 0x60f809  jalr        $v1
label_388274:
    if (ctx->pc == 0x388274u) {
        ctx->pc = 0x388274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388270u;
        // 0x388274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388278u;
        goto label_388278;
    }
    ctx->pc = 0x388270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x388278u);
        ctx->pc = 0x388274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388270u;
        // 0x388274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388270u, 0x388278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388278u;
label_388278:
    // 0x388278: 0x8e650044  lw          $a1, 0x44($s3)
    ctx->pc = 0x388278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_38827c:
    // 0x38827c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38827cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388280:
    // 0x388280: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x388280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_388284:
    // 0x388284: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x388284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_388288:
    // 0x388288: 0x40f809  jalr        $v0
label_38828c:
    if (ctx->pc == 0x38828Cu) {
        ctx->pc = 0x38828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388288u;
        // 0x38828c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388290u;
        goto label_388290;
    }
    ctx->pc = 0x388288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388290u);
        ctx->pc = 0x38828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388288u;
        // 0x38828c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388288u, 0x388290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388290u;
label_388290:
    // 0x388290: 0x8e710044  lw          $s1, 0x44($s3)
    ctx->pc = 0x388290u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_388294:
    // 0x388294: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x388294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388298:
    // 0x388298: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x388298u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_38829c:
    // 0x38829c: 0x86020080  lh          $v0, 0x80($s0)
    ctx->pc = 0x38829cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 128)));
label_3882a0:
    // 0x3882a0: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x3882a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_3882a4:
    // 0x3882a4: 0xc1171ac  jal         func_45C6B0
label_3882a8:
    if (ctx->pc == 0x3882A8u) {
        ctx->pc = 0x3882A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882A4u;
        // 0x3882a8: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3882ACu;
        goto label_3882ac;
    }
    ctx->pc = 0x3882A4u;
    SET_GPR_U32(ctx, 31, 0x3882ACu);
    ctx->pc = 0x3882A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3882A4u;
    // 0x3882a8: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x3882A4u, 0x3882ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3882ACu;
label_3882ac:
    // 0x3882ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3882acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3882b0:
    // 0x3882b0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3882b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3882b4:
    // 0x3882b4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3882b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3882b8:
    // 0x3882b8: 0xa0f809  jalr        $a1
label_3882bc:
    if (ctx->pc == 0x3882BCu) {
        ctx->pc = 0x3882BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882B8u;
        // 0x3882bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3882C0u;
        goto label_3882c0;
    }
    ctx->pc = 0x3882B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3882C0u);
        ctx->pc = 0x3882BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882B8u;
        // 0x3882bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3882B8u, 0x3882C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3882C0u;
label_3882c0:
    // 0x3882c0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3882c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3882c4:
    // 0x3882c4: 0x2667002c  addiu       $a3, $s3, 0x2C
    ctx->pc = 0x3882c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
label_3882c8:
    // 0x3882c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3882c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3882cc:
    // 0x3882cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3882ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3882d0:
    // 0x3882d0: 0x60f809  jalr        $v1
label_3882d4:
    if (ctx->pc == 0x3882D4u) {
        ctx->pc = 0x3882D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882D0u;
        // 0x3882d4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3882D8u;
        goto label_3882d8;
    }
    ctx->pc = 0x3882D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3882D8u);
        ctx->pc = 0x3882D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882D0u;
        // 0x3882d4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3882D0u, 0x3882D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3882D8u;
label_3882d8:
    // 0x3882d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3882d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3882dc:
    // 0x3882dc: 0x8e64003c  lw          $a0, 0x3C($s3)
    ctx->pc = 0x3882dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_3882e0:
    // 0x3882e0: 0xc115d5a  jal         func_457568
label_3882e4:
    if (ctx->pc == 0x3882E4u) {
        ctx->pc = 0x3882E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882E0u;
        // 0x3882e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3882E8u;
        goto label_3882e8;
    }
    ctx->pc = 0x3882E0u;
    SET_GPR_U32(ctx, 31, 0x3882E8u);
    ctx->pc = 0x3882E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3882E0u;
    // 0x3882e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3882E0u, 0x3882E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3882E8u;
label_3882e8:
    // 0x3882e8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3882ec:
    if (ctx->pc == 0x3882ECu) {
        ctx->pc = 0x3882ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882E8u;
        // 0x3882ec: 0xae70003c  sw          $s0, 0x3C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3882F0u;
        goto label_3882f0;
    }
    ctx->pc = 0x3882E8u;
    {
        const bool branch_taken_0x3882e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3882ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882E8u;
        // 0x3882ec: 0xae70003c  sw          $s0, 0x3C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3882e8) {
            ctx->pc = 0x388308u;
            goto label_388308;
        }
    }
    ctx->pc = 0x3882F0u;
label_3882f0:
    // 0x3882f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3882f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3882f4:
    // 0x3882f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3882f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3882f8:
    // 0x3882f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3882f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3882fc:
    // 0x3882fc: 0x24a508d0  addiu       $a1, $a1, 0x8D0
    ctx->pc = 0x3882fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2256));
label_388300:
    // 0x388300: 0xc0e3cea  jal         func_38F3A8
label_388304:
    if (ctx->pc == 0x388304u) {
        ctx->pc = 0x388304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388300u;
        // 0x388304: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388308u;
        goto label_388308;
    }
    ctx->pc = 0x388300u;
    SET_GPR_U32(ctx, 31, 0x388308u);
    ctx->pc = 0x388304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388300u;
    // 0x388304: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388300u, 0x388308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388308u;
label_388308:
    // 0x388308: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x388308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38830c:
    // 0x38830c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38830cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_388310:
    // 0x388310: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x388310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388314:
    // 0x388314: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x388314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388318:
    // 0x388318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38831c:
    // 0x38831c: 0x3e00008  jr          $ra
label_388320:
    if (ctx->pc == 0x388320u) {
        ctx->pc = 0x388320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38831Cu;
        // 0x388320: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388324u;
        goto label_388324;
    }
    ctx->pc = 0x38831Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38831Cu;
        // 0x388320: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38831Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388324u;
label_388324:
    // 0x388324: 0x0  nop
    ctx->pc = 0x388324u;
    // NOP
label_388328:
    // 0x388328: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38832c:
    // 0x38832c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38832cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388330:
    // 0x388330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388334:
    // 0x388334: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x388334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_388338:
    // 0x388338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38833c:
    // 0x38833c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38833cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388340:
    // 0x388340: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_388344:
    // 0x388344: 0xc115d5a  jal         func_457568
label_388348:
    if (ctx->pc == 0x388348u) {
        ctx->pc = 0x388348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388344u;
        // 0x388348: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38834Cu;
        goto label_38834c;
    }
    ctx->pc = 0x388344u;
    SET_GPR_U32(ctx, 31, 0x38834Cu);
    ctx->pc = 0x388348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388344u;
    // 0x388348: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388344u, 0x38834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38834Cu;
label_38834c:
    // 0x38834c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x38834cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_388350:
    // 0x388350: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_388354:
    if (ctx->pc == 0x388354u) {
        ctx->pc = 0x388354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388350u;
        // 0x388354: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388358u;
        goto label_388358;
    }
    ctx->pc = 0x388350u;
    {
        const bool branch_taken_0x388350 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x388354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388350u;
        // 0x388354: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388350) {
            ctx->pc = 0x388378u;
            goto label_388378;
        }
    }
    ctx->pc = 0x388358u;
label_388358:
    // 0x388358: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38835c:
    // 0x38835c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38835cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388360:
    // 0x388360: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388364:
    // 0x388364: 0x24a508e0  addiu       $a1, $a1, 0x8E0
    ctx->pc = 0x388364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2272));
label_388368:
    // 0x388368: 0xc0e3cea  jal         func_38F3A8
label_38836c:
    if (ctx->pc == 0x38836Cu) {
        ctx->pc = 0x38836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388368u;
        // 0x38836c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388370u;
        goto label_388370;
    }
    ctx->pc = 0x388368u;
    SET_GPR_U32(ctx, 31, 0x388370u);
    ctx->pc = 0x38836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388368u;
    // 0x38836c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388368u, 0x388370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388370u;
label_388370:
    // 0x388370: 0x10000008  b           . + 4 + (0x8 << 2)
label_388374:
    if (ctx->pc == 0x388374u) {
        ctx->pc = 0x388374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388370u;
        // 0x388374: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388378u;
        goto label_388378;
    }
    ctx->pc = 0x388370u;
    {
        const bool branch_taken_0x388370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388370u;
        // 0x388374: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388370) {
            ctx->pc = 0x388394u;
            goto label_388394;
        }
    }
    ctx->pc = 0x388378u;
label_388378:
    // 0x388378: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38837c:
    // 0x38837c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38837cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388380:
    // 0x388380: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388384:
    // 0x388384: 0x24a508d0  addiu       $a1, $a1, 0x8D0
    ctx->pc = 0x388384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2256));
label_388388:
    // 0x388388: 0xc0e3cea  jal         func_38F3A8
label_38838c:
    if (ctx->pc == 0x38838Cu) {
        ctx->pc = 0x38838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388388u;
        // 0x38838c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388390u;
        goto label_388390;
    }
    ctx->pc = 0x388388u;
    SET_GPR_U32(ctx, 31, 0x388390u);
    ctx->pc = 0x38838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388388u;
    // 0x38838c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388388u, 0x388390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388390u;
label_388390:
    // 0x388390: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388394:
    // 0x388394: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388398:
    // 0x388398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38839c:
    // 0x38839c: 0x3e00008  jr          $ra
label_3883a0:
    if (ctx->pc == 0x3883A0u) {
        ctx->pc = 0x3883A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38839Cu;
        // 0x3883a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3883A4u;
        goto label_3883a4;
    }
    ctx->pc = 0x38839Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3883A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38839Cu;
        // 0x3883a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38839Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3883A4u;
label_3883a4:
    // 0x3883a4: 0x0  nop
    ctx->pc = 0x3883a4u;
    // NOP
label_3883a8:
    // 0x3883a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3883a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3883ac:
    // 0x3883ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3883acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3883b0:
    // 0x3883b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3883b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3883b4:
    // 0x3883b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3883b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3883b8:
    // 0x3883b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3883b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3883bc:
    // 0x3883bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3883bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3883c0:
    // 0x3883c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3883c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3883c4:
    // 0x3883c4: 0xc115d5a  jal         func_457568
label_3883c8:
    if (ctx->pc == 0x3883C8u) {
        ctx->pc = 0x3883C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3883C4u;
        // 0x3883c8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3883CCu;
        goto label_3883cc;
    }
    ctx->pc = 0x3883C4u;
    SET_GPR_U32(ctx, 31, 0x3883CCu);
    ctx->pc = 0x3883C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3883C4u;
    // 0x3883c8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3883C4u, 0x3883CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3883CCu;
label_3883cc:
    // 0x3883cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3883ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3883d0:
    // 0x3883d0: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_3883d4:
    if (ctx->pc == 0x3883D4u) {
        ctx->pc = 0x3883D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3883D0u;
        // 0x3883d4: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3883D8u;
        goto label_3883d8;
    }
    ctx->pc = 0x3883D0u;
    {
        const bool branch_taken_0x3883d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3883D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3883D0u;
        // 0x3883d4: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3883d0) {
            ctx->pc = 0x3883F8u;
            goto label_3883f8;
        }
    }
    ctx->pc = 0x3883D8u;
label_3883d8:
    // 0x3883d8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3883d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3883dc:
    // 0x3883dc: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
label_3883e0:
    if (ctx->pc == 0x3883E0u) {
        ctx->pc = 0x3883E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3883DCu;
        // 0x3883e0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3883E4u;
        goto label_3883e4;
    }
    ctx->pc = 0x3883DCu;
    {
        const bool branch_taken_0x3883dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3883dc) {
            ctx->pc = 0x3883E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3883DCu;
            // 0x3883e0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388418u;
            goto label_388418;
        }
    }
    ctx->pc = 0x3883E4u;
label_3883e4:
    // 0x3883e4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3883e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3883e8:
    // 0x3883e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3883e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3883ec:
    // 0x3883ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3883ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3883f0:
    // 0x3883f0: 0x10000005  b           . + 4 + (0x5 << 2)
label_3883f4:
    if (ctx->pc == 0x3883F4u) {
        ctx->pc = 0x3883F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3883F0u;
        // 0x3883f4: 0x24a505a0  addiu       $a1, $a1, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3883F8u;
        goto label_3883f8;
    }
    ctx->pc = 0x3883F0u;
    {
        const bool branch_taken_0x3883f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3883F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3883F0u;
        // 0x3883f4: 0x24a505a0  addiu       $a1, $a1, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3883f0) {
            ctx->pc = 0x388408u;
            goto label_388408;
        }
    }
    ctx->pc = 0x3883F8u;
label_3883f8:
    // 0x3883f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3883f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3883fc:
    // 0x3883fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3883fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388400:
    // 0x388400: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x388400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388404:
    // 0x388404: 0x24a505b0  addiu       $a1, $a1, 0x5B0
    ctx->pc = 0x388404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1456));
label_388408:
    // 0x388408: 0xc0e3cea  jal         func_38F3A8
label_38840c:
    if (ctx->pc == 0x38840Cu) {
        ctx->pc = 0x38840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388408u;
        // 0x38840c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388410u;
        goto label_388410;
    }
    ctx->pc = 0x388408u;
    SET_GPR_U32(ctx, 31, 0x388410u);
    ctx->pc = 0x38840Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388408u;
    // 0x38840c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388408u, 0x388410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388410u;
label_388410:
    // 0x388410: 0x10000007  b           . + 4 + (0x7 << 2)
label_388414:
    if (ctx->pc == 0x388414u) {
        ctx->pc = 0x388414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388410u;
        // 0x388414: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388418u;
        goto label_388418;
    }
    ctx->pc = 0x388410u;
    {
        const bool branch_taken_0x388410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388410u;
        // 0x388414: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388410) {
            ctx->pc = 0x388430u;
            goto label_388430;
        }
    }
    ctx->pc = 0x388418u;
label_388418:
    // 0x388418: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388418u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38841c:
    // 0x38841c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38841cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388420:
    // 0x388420: 0x24a505c0  addiu       $a1, $a1, 0x5C0
    ctx->pc = 0x388420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1472));
label_388424:
    // 0x388424: 0xc0e3cea  jal         func_38F3A8
label_388428:
    if (ctx->pc == 0x388428u) {
        ctx->pc = 0x388428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388424u;
        // 0x388428: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38842Cu;
        goto label_38842c;
    }
    ctx->pc = 0x388424u;
    SET_GPR_U32(ctx, 31, 0x38842Cu);
    ctx->pc = 0x388428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388424u;
    // 0x388428: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388424u, 0x38842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38842Cu;
label_38842c:
    // 0x38842c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38842cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388430:
    // 0x388430: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388434:
    // 0x388434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388438:
    // 0x388438: 0x3e00008  jr          $ra
label_38843c:
    if (ctx->pc == 0x38843Cu) {
        ctx->pc = 0x38843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388438u;
        // 0x38843c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388440u;
        goto label_fallthrough_0x388438;
    }
    ctx->pc = 0x388438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388438u;
        // 0x38843c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x388438:
    ctx->pc = 0x388440u;
}
