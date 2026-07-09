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

// Function: sub_00342FC8
// Address: 0x342fc8 - 0x343560
void sub_00342FC8_0x342fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00342FC8_0x342fc8");
#endif

    switch (ctx->pc) {
        case 0x342fc8u: goto label_342fc8;
        case 0x342fccu: goto label_342fcc;
        case 0x342fd0u: goto label_342fd0;
        case 0x342fd4u: goto label_342fd4;
        case 0x342fd8u: goto label_342fd8;
        case 0x342fdcu: goto label_342fdc;
        case 0x342fe0u: goto label_342fe0;
        case 0x342fe4u: goto label_342fe4;
        case 0x342fe8u: goto label_342fe8;
        case 0x342fecu: goto label_342fec;
        case 0x342ff0u: goto label_342ff0;
        case 0x342ff4u: goto label_342ff4;
        case 0x342ff8u: goto label_342ff8;
        case 0x342ffcu: goto label_342ffc;
        case 0x343000u: goto label_343000;
        case 0x343004u: goto label_343004;
        case 0x343008u: goto label_343008;
        case 0x34300cu: goto label_34300c;
        case 0x343010u: goto label_343010;
        case 0x343014u: goto label_343014;
        case 0x343018u: goto label_343018;
        case 0x34301cu: goto label_34301c;
        case 0x343020u: goto label_343020;
        case 0x343024u: goto label_343024;
        case 0x343028u: goto label_343028;
        case 0x34302cu: goto label_34302c;
        case 0x343030u: goto label_343030;
        case 0x343034u: goto label_343034;
        case 0x343038u: goto label_343038;
        case 0x34303cu: goto label_34303c;
        case 0x343040u: goto label_343040;
        case 0x343044u: goto label_343044;
        case 0x343048u: goto label_343048;
        case 0x34304cu: goto label_34304c;
        case 0x343050u: goto label_343050;
        case 0x343054u: goto label_343054;
        case 0x343058u: goto label_343058;
        case 0x34305cu: goto label_34305c;
        case 0x343060u: goto label_343060;
        case 0x343064u: goto label_343064;
        case 0x343068u: goto label_343068;
        case 0x34306cu: goto label_34306c;
        case 0x343070u: goto label_343070;
        case 0x343074u: goto label_343074;
        case 0x343078u: goto label_343078;
        case 0x34307cu: goto label_34307c;
        case 0x343080u: goto label_343080;
        case 0x343084u: goto label_343084;
        case 0x343088u: goto label_343088;
        case 0x34308cu: goto label_34308c;
        case 0x343090u: goto label_343090;
        case 0x343094u: goto label_343094;
        case 0x343098u: goto label_343098;
        case 0x34309cu: goto label_34309c;
        case 0x3430a0u: goto label_3430a0;
        case 0x3430a4u: goto label_3430a4;
        case 0x3430a8u: goto label_3430a8;
        case 0x3430acu: goto label_3430ac;
        case 0x3430b0u: goto label_3430b0;
        case 0x3430b4u: goto label_3430b4;
        case 0x3430b8u: goto label_3430b8;
        case 0x3430bcu: goto label_3430bc;
        case 0x3430c0u: goto label_3430c0;
        case 0x3430c4u: goto label_3430c4;
        case 0x3430c8u: goto label_3430c8;
        case 0x3430ccu: goto label_3430cc;
        case 0x3430d0u: goto label_3430d0;
        case 0x3430d4u: goto label_3430d4;
        case 0x3430d8u: goto label_3430d8;
        case 0x3430dcu: goto label_3430dc;
        case 0x3430e0u: goto label_3430e0;
        case 0x3430e4u: goto label_3430e4;
        case 0x3430e8u: goto label_3430e8;
        case 0x3430ecu: goto label_3430ec;
        case 0x3430f0u: goto label_3430f0;
        case 0x3430f4u: goto label_3430f4;
        case 0x3430f8u: goto label_3430f8;
        case 0x3430fcu: goto label_3430fc;
        case 0x343100u: goto label_343100;
        case 0x343104u: goto label_343104;
        case 0x343108u: goto label_343108;
        case 0x34310cu: goto label_34310c;
        case 0x343110u: goto label_343110;
        case 0x343114u: goto label_343114;
        case 0x343118u: goto label_343118;
        case 0x34311cu: goto label_34311c;
        case 0x343120u: goto label_343120;
        case 0x343124u: goto label_343124;
        case 0x343128u: goto label_343128;
        case 0x34312cu: goto label_34312c;
        case 0x343130u: goto label_343130;
        case 0x343134u: goto label_343134;
        case 0x343138u: goto label_343138;
        case 0x34313cu: goto label_34313c;
        case 0x343140u: goto label_343140;
        case 0x343144u: goto label_343144;
        case 0x343148u: goto label_343148;
        case 0x34314cu: goto label_34314c;
        case 0x343150u: goto label_343150;
        case 0x343154u: goto label_343154;
        case 0x343158u: goto label_343158;
        case 0x34315cu: goto label_34315c;
        case 0x343160u: goto label_343160;
        case 0x343164u: goto label_343164;
        case 0x343168u: goto label_343168;
        case 0x34316cu: goto label_34316c;
        case 0x343170u: goto label_343170;
        case 0x343174u: goto label_343174;
        case 0x343178u: goto label_343178;
        case 0x34317cu: goto label_34317c;
        case 0x343180u: goto label_343180;
        case 0x343184u: goto label_343184;
        case 0x343188u: goto label_343188;
        case 0x34318cu: goto label_34318c;
        case 0x343190u: goto label_343190;
        case 0x343194u: goto label_343194;
        case 0x343198u: goto label_343198;
        case 0x34319cu: goto label_34319c;
        case 0x3431a0u: goto label_3431a0;
        case 0x3431a4u: goto label_3431a4;
        case 0x3431a8u: goto label_3431a8;
        case 0x3431acu: goto label_3431ac;
        case 0x3431b0u: goto label_3431b0;
        case 0x3431b4u: goto label_3431b4;
        case 0x3431b8u: goto label_3431b8;
        case 0x3431bcu: goto label_3431bc;
        case 0x3431c0u: goto label_3431c0;
        case 0x3431c4u: goto label_3431c4;
        case 0x3431c8u: goto label_3431c8;
        case 0x3431ccu: goto label_3431cc;
        case 0x3431d0u: goto label_3431d0;
        case 0x3431d4u: goto label_3431d4;
        case 0x3431d8u: goto label_3431d8;
        case 0x3431dcu: goto label_3431dc;
        case 0x3431e0u: goto label_3431e0;
        case 0x3431e4u: goto label_3431e4;
        case 0x3431e8u: goto label_3431e8;
        case 0x3431ecu: goto label_3431ec;
        case 0x3431f0u: goto label_3431f0;
        case 0x3431f4u: goto label_3431f4;
        case 0x3431f8u: goto label_3431f8;
        case 0x3431fcu: goto label_3431fc;
        case 0x343200u: goto label_343200;
        case 0x343204u: goto label_343204;
        case 0x343208u: goto label_343208;
        case 0x34320cu: goto label_34320c;
        case 0x343210u: goto label_343210;
        case 0x343214u: goto label_343214;
        case 0x343218u: goto label_343218;
        case 0x34321cu: goto label_34321c;
        case 0x343220u: goto label_343220;
        case 0x343224u: goto label_343224;
        case 0x343228u: goto label_343228;
        case 0x34322cu: goto label_34322c;
        case 0x343230u: goto label_343230;
        case 0x343234u: goto label_343234;
        case 0x343238u: goto label_343238;
        case 0x34323cu: goto label_34323c;
        case 0x343240u: goto label_343240;
        case 0x343244u: goto label_343244;
        case 0x343248u: goto label_343248;
        case 0x34324cu: goto label_34324c;
        case 0x343250u: goto label_343250;
        case 0x343254u: goto label_343254;
        case 0x343258u: goto label_343258;
        case 0x34325cu: goto label_34325c;
        case 0x343260u: goto label_343260;
        case 0x343264u: goto label_343264;
        case 0x343268u: goto label_343268;
        case 0x34326cu: goto label_34326c;
        case 0x343270u: goto label_343270;
        case 0x343274u: goto label_343274;
        case 0x343278u: goto label_343278;
        case 0x34327cu: goto label_34327c;
        case 0x343280u: goto label_343280;
        case 0x343284u: goto label_343284;
        case 0x343288u: goto label_343288;
        case 0x34328cu: goto label_34328c;
        case 0x343290u: goto label_343290;
        case 0x343294u: goto label_343294;
        case 0x343298u: goto label_343298;
        case 0x34329cu: goto label_34329c;
        case 0x3432a0u: goto label_3432a0;
        case 0x3432a4u: goto label_3432a4;
        case 0x3432a8u: goto label_3432a8;
        case 0x3432acu: goto label_3432ac;
        case 0x3432b0u: goto label_3432b0;
        case 0x3432b4u: goto label_3432b4;
        case 0x3432b8u: goto label_3432b8;
        case 0x3432bcu: goto label_3432bc;
        case 0x3432c0u: goto label_3432c0;
        case 0x3432c4u: goto label_3432c4;
        case 0x3432c8u: goto label_3432c8;
        case 0x3432ccu: goto label_3432cc;
        case 0x3432d0u: goto label_3432d0;
        case 0x3432d4u: goto label_3432d4;
        case 0x3432d8u: goto label_3432d8;
        case 0x3432dcu: goto label_3432dc;
        case 0x3432e0u: goto label_3432e0;
        case 0x3432e4u: goto label_3432e4;
        case 0x3432e8u: goto label_3432e8;
        case 0x3432ecu: goto label_3432ec;
        case 0x3432f0u: goto label_3432f0;
        case 0x3432f4u: goto label_3432f4;
        case 0x3432f8u: goto label_3432f8;
        case 0x3432fcu: goto label_3432fc;
        case 0x343300u: goto label_343300;
        case 0x343304u: goto label_343304;
        case 0x343308u: goto label_343308;
        case 0x34330cu: goto label_34330c;
        case 0x343310u: goto label_343310;
        case 0x343314u: goto label_343314;
        case 0x343318u: goto label_343318;
        case 0x34331cu: goto label_34331c;
        case 0x343320u: goto label_343320;
        case 0x343324u: goto label_343324;
        case 0x343328u: goto label_343328;
        case 0x34332cu: goto label_34332c;
        case 0x343330u: goto label_343330;
        case 0x343334u: goto label_343334;
        case 0x343338u: goto label_343338;
        case 0x34333cu: goto label_34333c;
        case 0x343340u: goto label_343340;
        case 0x343344u: goto label_343344;
        case 0x343348u: goto label_343348;
        case 0x34334cu: goto label_34334c;
        case 0x343350u: goto label_343350;
        case 0x343354u: goto label_343354;
        case 0x343358u: goto label_343358;
        case 0x34335cu: goto label_34335c;
        case 0x343360u: goto label_343360;
        case 0x343364u: goto label_343364;
        case 0x343368u: goto label_343368;
        case 0x34336cu: goto label_34336c;
        case 0x343370u: goto label_343370;
        case 0x343374u: goto label_343374;
        case 0x343378u: goto label_343378;
        case 0x34337cu: goto label_34337c;
        case 0x343380u: goto label_343380;
        case 0x343384u: goto label_343384;
        case 0x343388u: goto label_343388;
        case 0x34338cu: goto label_34338c;
        case 0x343390u: goto label_343390;
        case 0x343394u: goto label_343394;
        case 0x343398u: goto label_343398;
        case 0x34339cu: goto label_34339c;
        case 0x3433a0u: goto label_3433a0;
        case 0x3433a4u: goto label_3433a4;
        case 0x3433a8u: goto label_3433a8;
        case 0x3433acu: goto label_3433ac;
        case 0x3433b0u: goto label_3433b0;
        case 0x3433b4u: goto label_3433b4;
        case 0x3433b8u: goto label_3433b8;
        case 0x3433bcu: goto label_3433bc;
        case 0x3433c0u: goto label_3433c0;
        case 0x3433c4u: goto label_3433c4;
        case 0x3433c8u: goto label_3433c8;
        case 0x3433ccu: goto label_3433cc;
        case 0x3433d0u: goto label_3433d0;
        case 0x3433d4u: goto label_3433d4;
        case 0x3433d8u: goto label_3433d8;
        case 0x3433dcu: goto label_3433dc;
        case 0x3433e0u: goto label_3433e0;
        case 0x3433e4u: goto label_3433e4;
        case 0x3433e8u: goto label_3433e8;
        case 0x3433ecu: goto label_3433ec;
        case 0x3433f0u: goto label_3433f0;
        case 0x3433f4u: goto label_3433f4;
        case 0x3433f8u: goto label_3433f8;
        case 0x3433fcu: goto label_3433fc;
        case 0x343400u: goto label_343400;
        case 0x343404u: goto label_343404;
        case 0x343408u: goto label_343408;
        case 0x34340cu: goto label_34340c;
        case 0x343410u: goto label_343410;
        case 0x343414u: goto label_343414;
        case 0x343418u: goto label_343418;
        case 0x34341cu: goto label_34341c;
        case 0x343420u: goto label_343420;
        case 0x343424u: goto label_343424;
        case 0x343428u: goto label_343428;
        case 0x34342cu: goto label_34342c;
        case 0x343430u: goto label_343430;
        case 0x343434u: goto label_343434;
        case 0x343438u: goto label_343438;
        case 0x34343cu: goto label_34343c;
        case 0x343440u: goto label_343440;
        case 0x343444u: goto label_343444;
        case 0x343448u: goto label_343448;
        case 0x34344cu: goto label_34344c;
        case 0x343450u: goto label_343450;
        case 0x343454u: goto label_343454;
        case 0x343458u: goto label_343458;
        case 0x34345cu: goto label_34345c;
        case 0x343460u: goto label_343460;
        case 0x343464u: goto label_343464;
        case 0x343468u: goto label_343468;
        case 0x34346cu: goto label_34346c;
        case 0x343470u: goto label_343470;
        case 0x343474u: goto label_343474;
        case 0x343478u: goto label_343478;
        case 0x34347cu: goto label_34347c;
        case 0x343480u: goto label_343480;
        case 0x343484u: goto label_343484;
        case 0x343488u: goto label_343488;
        case 0x34348cu: goto label_34348c;
        case 0x343490u: goto label_343490;
        case 0x343494u: goto label_343494;
        case 0x343498u: goto label_343498;
        case 0x34349cu: goto label_34349c;
        case 0x3434a0u: goto label_3434a0;
        case 0x3434a4u: goto label_3434a4;
        case 0x3434a8u: goto label_3434a8;
        case 0x3434acu: goto label_3434ac;
        case 0x3434b0u: goto label_3434b0;
        case 0x3434b4u: goto label_3434b4;
        case 0x3434b8u: goto label_3434b8;
        case 0x3434bcu: goto label_3434bc;
        case 0x3434c0u: goto label_3434c0;
        case 0x3434c4u: goto label_3434c4;
        case 0x3434c8u: goto label_3434c8;
        case 0x3434ccu: goto label_3434cc;
        case 0x3434d0u: goto label_3434d0;
        case 0x3434d4u: goto label_3434d4;
        case 0x3434d8u: goto label_3434d8;
        case 0x3434dcu: goto label_3434dc;
        case 0x3434e0u: goto label_3434e0;
        case 0x3434e4u: goto label_3434e4;
        case 0x3434e8u: goto label_3434e8;
        case 0x3434ecu: goto label_3434ec;
        case 0x3434f0u: goto label_3434f0;
        case 0x3434f4u: goto label_3434f4;
        case 0x3434f8u: goto label_3434f8;
        case 0x3434fcu: goto label_3434fc;
        case 0x343500u: goto label_343500;
        case 0x343504u: goto label_343504;
        case 0x343508u: goto label_343508;
        case 0x34350cu: goto label_34350c;
        case 0x343510u: goto label_343510;
        case 0x343514u: goto label_343514;
        case 0x343518u: goto label_343518;
        case 0x34351cu: goto label_34351c;
        case 0x343520u: goto label_343520;
        case 0x343524u: goto label_343524;
        case 0x343528u: goto label_343528;
        case 0x34352cu: goto label_34352c;
        case 0x343530u: goto label_343530;
        case 0x343534u: goto label_343534;
        case 0x343538u: goto label_343538;
        case 0x34353cu: goto label_34353c;
        case 0x343540u: goto label_343540;
        case 0x343544u: goto label_343544;
        case 0x343548u: goto label_343548;
        case 0x34354cu: goto label_34354c;
        case 0x343550u: goto label_343550;
        case 0x343554u: goto label_343554;
        case 0x343558u: goto label_343558;
        case 0x34355cu: goto label_34355c;
        default: break;
    }

    ctx->pc = 0x342fc8u;

label_342fc8:
    // 0x342fc8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x342fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_342fcc:
    // 0x342fcc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x342fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_342fd0:
    // 0x342fd0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x342fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_342fd4:
    // 0x342fd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x342fd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_342fd8:
    // 0x342fd8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x342fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_342fdc:
    // 0x342fdc: 0x263005a0  addiu       $s0, $s1, 0x5A0
    ctx->pc = 0x342fdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1440));
label_342fe0:
    // 0x342fe0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x342fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_342fe4:
    // 0x342fe4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x342fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_342fe8:
    // 0x342fe8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x342fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_342fec:
    // 0x342fec: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x342fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_342ff0:
    // 0x342ff0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x342ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_342ff4:
    // 0x342ff4: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x342ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_342ff8:
    // 0x342ff8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x342ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_342ffc:
    // 0x342ffc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x342ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_343000:
    // 0x343000: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x343000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_343004:
    // 0x343004: 0x10640014  beq         $v1, $a0, . + 4 + (0x14 << 2)
label_343008:
    if (ctx->pc == 0x343008u) {
        ctx->pc = 0x343008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343004u;
        // 0x343008: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34300Cu;
        goto label_34300c;
    }
    ctx->pc = 0x343004u;
    {
        const bool branch_taken_0x343004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x343008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343004u;
        // 0x343008: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x343004) {
            ctx->pc = 0x343058u;
            goto label_343058;
        }
    }
    ctx->pc = 0x34300Cu;
label_34300c:
    // 0x34300c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_343010:
    if (ctx->pc == 0x343010u) {
        ctx->pc = 0x343010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34300Cu;
        // 0x343010: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343014u;
        goto label_343014;
    }
    ctx->pc = 0x34300Cu;
    {
        const bool branch_taken_0x34300c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34300c) {
            ctx->pc = 0x343010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34300Cu;
            // 0x343010: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343024u;
            goto label_343024;
        }
    }
    ctx->pc = 0x343014u;
label_343014:
    // 0x343014: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
label_343018:
    if (ctx->pc == 0x343018u) {
        ctx->pc = 0x343018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343014u;
        // 0x343018: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34301Cu;
        goto label_34301c;
    }
    ctx->pc = 0x343014u;
    {
        const bool branch_taken_0x343014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x343014) {
            ctx->pc = 0x343018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343014u;
            // 0x343018: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34303Cu;
            goto label_34303c;
        }
    }
    ctx->pc = 0x34301Cu;
label_34301c:
    // 0x34301c: 0x10000144  b           . + 4 + (0x144 << 2)
label_343020:
    if (ctx->pc == 0x343020u) {
        ctx->pc = 0x343020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34301Cu;
        // 0x343020: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343024u;
        goto label_343024;
    }
    ctx->pc = 0x34301Cu;
    {
        const bool branch_taken_0x34301c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34301Cu;
        // 0x343020: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34301c) {
            ctx->pc = 0x343530u;
            goto label_343530;
        }
    }
    ctx->pc = 0x343024u;
label_343024:
    // 0x343024: 0x10620062  beq         $v1, $v0, . + 4 + (0x62 << 2)
label_343028:
    if (ctx->pc == 0x343028u) {
        ctx->pc = 0x343028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343024u;
        // 0x343028: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34302Cu;
        goto label_34302c;
    }
    ctx->pc = 0x343024u;
    {
        const bool branch_taken_0x343024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x343028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343024u;
        // 0x343028: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343024) {
            ctx->pc = 0x3431B0u;
            goto label_3431b0;
        }
    }
    ctx->pc = 0x34302Cu;
label_34302c:
    // 0x34302c: 0x5062012e  beql        $v1, $v0, . + 4 + (0x12E << 2)
label_343030:
    if (ctx->pc == 0x343030u) {
        ctx->pc = 0x343030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34302Cu;
        // 0x343030: 0x8e25059c  lw          $a1, 0x59C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1436)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343034u;
        goto label_343034;
    }
    ctx->pc = 0x34302Cu;
    {
        const bool branch_taken_0x34302c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34302c) {
            ctx->pc = 0x343030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34302Cu;
            // 0x343030: 0x8e25059c  lw          $a1, 0x59C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3434E8u;
            goto label_3434e8;
        }
    }
    ctx->pc = 0x343034u;
label_343034:
    // 0x343034: 0x1000013e  b           . + 4 + (0x13E << 2)
label_343038:
    if (ctx->pc == 0x343038u) {
        ctx->pc = 0x343038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343034u;
        // 0x343038: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34303Cu;
        goto label_34303c;
    }
    ctx->pc = 0x343034u;
    {
        const bool branch_taken_0x343034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343034u;
        // 0x343038: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343034) {
            ctx->pc = 0x343530u;
            goto label_343530;
        }
    }
    ctx->pc = 0x34303Cu;
label_34303c:
    // 0x34303c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x34303cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_343040:
    // 0x343040: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x343040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_343044:
    // 0x343044: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x343044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_343048:
    // 0x343048: 0x8c4634f0  lw          $a2, 0x34F0($v0)
    ctx->pc = 0x343048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13552)));
label_34304c:
    // 0x34304c: 0x96240570  lhu         $a0, 0x570($s1)
    ctx->pc = 0x34304cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1392)));
label_343050:
    // 0x343050: 0x10000119  b           . + 4 + (0x119 << 2)
label_343054:
    if (ctx->pc == 0x343054u) {
        ctx->pc = 0x343054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343050u;
        // 0x343054: 0x96250572  lhu         $a1, 0x572($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1394)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343058u;
        goto label_343058;
    }
    ctx->pc = 0x343050u;
    {
        const bool branch_taken_0x343050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343050u;
        // 0x343054: 0x96250572  lhu         $a1, 0x572($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1394)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343050) {
            ctx->pc = 0x3434B8u;
            goto label_3434b8;
        }
    }
    ctx->pc = 0x343058u;
label_343058:
    // 0x343058: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x343058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_34305c:
    // 0x34305c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_343060:
    if (ctx->pc == 0x343060u) {
        ctx->pc = 0x343060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34305Cu;
        // 0x343060: 0x24020076  addiu       $v0, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343064u;
        goto label_343064;
    }
    ctx->pc = 0x34305Cu;
    {
        const bool branch_taken_0x34305c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x343060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34305Cu;
        // 0x343060: 0x24020076  addiu       $v0, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34305c) {
            ctx->pc = 0x343074u;
            goto label_343074;
        }
    }
    ctx->pc = 0x343064u;
label_343064:
    // 0x343064: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
label_343068:
    if (ctx->pc == 0x343068u) {
        ctx->pc = 0x343068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343064u;
        // 0x343068: 0x8e230f3c  lw          $v1, 0xF3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34306Cu;
        goto label_34306c;
    }
    ctx->pc = 0x343064u;
    {
        const bool branch_taken_0x343064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x343064) {
            ctx->pc = 0x343068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343064u;
            // 0x343068: 0x8e230f3c  lw          $v1, 0xF3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3430ACu;
            goto label_3430ac;
        }
    }
    ctx->pc = 0x34306Cu;
label_34306c:
    // 0x34306c: 0x10000130  b           . + 4 + (0x130 << 2)
label_343070:
    if (ctx->pc == 0x343070u) {
        ctx->pc = 0x343070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34306Cu;
        // 0x343070: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343074u;
        goto label_343074;
    }
    ctx->pc = 0x34306Cu;
    {
        const bool branch_taken_0x34306c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34306Cu;
        // 0x343070: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34306c) {
            ctx->pc = 0x343530u;
            goto label_343530;
        }
    }
    ctx->pc = 0x343074u;
label_343074:
    // 0x343074: 0x8e220588  lw          $v0, 0x588($s1)
    ctx->pc = 0x343074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1416)));
label_343078:
    // 0x343078: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x343078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34307c:
    // 0x34307c: 0x96240570  lhu         $a0, 0x570($s1)
    ctx->pc = 0x34307cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1392)));
label_343080:
    // 0x343080: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x343080u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_343084:
    // 0x343084: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x343084u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_343088:
    // 0x343088: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x343088u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34308c:
    // 0x34308c: 0xc209d98  jal         func_827660
label_343090:
    if (ctx->pc == 0x343090u) {
        ctx->pc = 0x343090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34308Cu;
        // 0x343090: 0x96250572  lhu         $a1, 0x572($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1394)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343094u;
        goto label_343094;
    }
    ctx->pc = 0x34308Cu;
    SET_GPR_U32(ctx, 31, 0x343094u);
    ctx->pc = 0x343090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34308Cu;
    // 0x343090: 0x96250572  lhu         $a1, 0x572($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1394)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x34308Cu, 0x343094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343094u;
label_343094:
    // 0x343094: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x343094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_343098:
    // 0x343098: 0xc0ce8fc  jal         func_33A3F0
label_34309c:
    if (ctx->pc == 0x34309Cu) {
        ctx->pc = 0x34309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343098u;
        // 0x34309c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3430A0u;
        goto label_3430a0;
    }
    ctx->pc = 0x343098u;
    SET_GPR_U32(ctx, 31, 0x3430A0u);
    ctx->pc = 0x34309Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343098u;
    // 0x34309c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x343098u, 0x3430A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3430A0u;
label_3430a0:
    // 0x3430a0: 0x24020076  addiu       $v0, $zero, 0x76
    ctx->pc = 0x3430a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
label_3430a4:
    // 0x3430a4: 0x10000121  b           . + 4 + (0x121 << 2)
label_3430a8:
    if (ctx->pc == 0x3430A8u) {
        ctx->pc = 0x3430A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3430A4u;
        // 0x3430a8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3430ACu;
        goto label_3430ac;
    }
    ctx->pc = 0x3430A4u;
    {
        const bool branch_taken_0x3430a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3430A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3430A4u;
        // 0x3430a8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3430a4) {
            ctx->pc = 0x34352Cu;
            goto label_34352c;
        }
    }
    ctx->pc = 0x3430ACu;
label_3430ac:
    // 0x3430ac: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x3430acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3430b0:
    // 0x3430b0: 0x506b003a  beql        $v1, $t3, . + 4 + (0x3A << 2)
label_3430b4:
    if (ctx->pc == 0x3430B4u) {
        ctx->pc = 0x3430B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3430B0u;
        // 0x3430b4: 0x8e240f3c  lw          $a0, 0xF3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3430B8u;
        goto label_3430b8;
    }
    ctx->pc = 0x3430B0u;
    {
        const bool branch_taken_0x3430b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        if (branch_taken_0x3430b0) {
            ctx->pc = 0x3430B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3430B0u;
            // 0x3430b4: 0x8e240f3c  lw          $a0, 0xF3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34319Cu;
            goto label_34319c;
        }
    }
    ctx->pc = 0x3430B8u;
label_3430b8:
    // 0x3430b8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3430bc:
    if (ctx->pc == 0x3430BCu) {
        ctx->pc = 0x3430BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3430B8u;
        // 0x3430bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3430C0u;
        goto label_3430c0;
    }
    ctx->pc = 0x3430B8u;
    {
        const bool branch_taken_0x3430b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3430BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3430B8u;
        // 0x3430bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3430b8) {
            ctx->pc = 0x3430C8u;
            goto label_3430c8;
        }
    }
    ctx->pc = 0x3430C0u;
label_3430c0:
    // 0x3430c0: 0x54620036  bnel        $v1, $v0, . + 4 + (0x36 << 2)
label_3430c4:
    if (ctx->pc == 0x3430C4u) {
        ctx->pc = 0x3430C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3430C0u;
        // 0x3430c4: 0x8e240f3c  lw          $a0, 0xF3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3430C8u;
        goto label_3430c8;
    }
    ctx->pc = 0x3430C0u;
    {
        const bool branch_taken_0x3430c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3430c0) {
            ctx->pc = 0x3430C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3430C0u;
            // 0x3430c4: 0x8e240f3c  lw          $a0, 0xF3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34319Cu;
            goto label_34319c;
        }
    }
    ctx->pc = 0x3430C8u;
label_3430c8:
    // 0x3430c8: 0x8e250f40  lw          $a1, 0xF40($s1)
    ctx->pc = 0x3430c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3904)));
label_3430cc:
    // 0x3430cc: 0x18a0002d  blez        $a1, . + 4 + (0x2D << 2)
label_3430d0:
    if (ctx->pc == 0x3430D0u) {
        ctx->pc = 0x3430D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3430CCu;
        // 0x3430d0: 0xae200574  sw          $zero, 0x574($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1396), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3430D4u;
        goto label_3430d4;
    }
    ctx->pc = 0x3430CCu;
    {
        const bool branch_taken_0x3430cc = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x3430D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3430CCu;
        // 0x3430d0: 0xae200574  sw          $zero, 0x574($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1396), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3430cc) {
            ctx->pc = 0x343184u;
            goto label_343184;
        }
    }
    ctx->pc = 0x3430D4u;
label_3430d4:
    // 0x3430d4: 0xae2b0590  sw          $t3, 0x590($s1)
    ctx->pc = 0x3430d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1424), GPR_U32(ctx, 11));
label_3430d8:
    // 0x3430d8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3430d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3430dc:
    // 0x3430dc: 0xae250598  sw          $a1, 0x598($s1)
    ctx->pc = 0x3430dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1432), GPR_U32(ctx, 5));
label_3430e0:
    // 0x3430e0: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x3430e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3430e4:
    // 0x3430e4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3430e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3430e8:
    // 0x3430e8: 0x2442e228  addiu       $v0, $v0, -0x1DD8
    ctx->pc = 0x3430e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959656));
label_3430ec:
    // 0x3430ec: 0xae200578  sw          $zero, 0x578($s1)
    ctx->pc = 0x3430ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1400), GPR_U32(ctx, 0));
label_3430f0:
    // 0x3430f0: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x3430f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3430f4:
    // 0x3430f4: 0xae200594  sw          $zero, 0x594($s1)
    ctx->pc = 0x3430f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1428), GPR_U32(ctx, 0));
label_3430f8:
    // 0x3430f8: 0x24090040  addiu       $t1, $zero, 0x40
    ctx->pc = 0x3430f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3430fc:
    // 0x3430fc: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x3430fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_343100:
    // 0x343100: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x343100u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
label_343104:
    // 0x343104: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x343104u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_343108:
    // 0x343108: 0x84e40008  lh          $a0, 0x8($a3)
    ctx->pc = 0x343108u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
label_34310c:
    // 0x34310c: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x34310cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
label_343110:
    // 0x343110: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x343110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_343114:
    // 0x343114: 0xafaa0010  sw          $t2, 0x10($sp)
    ctx->pc = 0x343114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
label_343118:
    // 0x343118: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x343118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_34311c:
    // 0x34311c: 0xad090004  sw          $t1, 0x4($t0)
    ctx->pc = 0x34311cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 9));
label_343120:
    // 0x343120: 0xafbd0018  sw          $sp, 0x18($sp)
    ctx->pc = 0x343120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 29));
label_343124:
    // 0x343124: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x343124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_343128:
    // 0x343128: 0x40f809  jalr        $v0
label_34312c:
    if (ctx->pc == 0x34312Cu) {
        ctx->pc = 0x34312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343128u;
        // 0x34312c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343130u;
        goto label_343130;
    }
    ctx->pc = 0x343128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x343130u);
        ctx->pc = 0x34312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343128u;
        // 0x34312c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343128u, 0x343130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343130u;
label_343130:
    // 0x343130: 0x8e260598  lw          $a2, 0x598($s1)
    ctx->pc = 0x343130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1432)));
label_343134:
    // 0x343134: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x343134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_343138:
    // 0x343138: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x343138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34313c:
    // 0x34313c: 0xae22059c  sw          $v0, 0x59C($s1)
    ctx->pc = 0x34313cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1436), GPR_U32(ctx, 2));
label_343140:
    // 0x343140: 0xc1eb53a  jal         func_7AD4E8
label_343144:
    if (ctx->pc == 0x343144u) {
        ctx->pc = 0x343144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343140u;
        // 0x343144: 0x63180  sll         $a2, $a2, 6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343148u;
        goto label_343148;
    }
    ctx->pc = 0x343140u;
    SET_GPR_U32(ctx, 31, 0x343148u);
    ctx->pc = 0x343144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343140u;
    // 0x343144: 0x63180  sll         $a2, $a2, 6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x343140u, 0x343148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343148u;
label_343148:
    // 0x343148: 0x8e230588  lw          $v1, 0x588($s1)
    ctx->pc = 0x343148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1416)));
label_34314c:
    // 0x34314c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34314cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_343150:
    // 0x343150: 0x96240570  lhu         $a0, 0x570($s1)
    ctx->pc = 0x343150u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1392)));
label_343154:
    // 0x343154: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x343154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_343158:
    // 0x343158: 0x96250572  lhu         $a1, 0x572($s1)
    ctx->pc = 0x343158u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1394)));
label_34315c:
    // 0x34315c: 0x8e280598  lw          $t0, 0x598($s1)
    ctx->pc = 0x34315cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1432)));
label_343160:
    // 0x343160: 0xc209d98  jal         func_827660
label_343164:
    if (ctx->pc == 0x343164u) {
        ctx->pc = 0x343164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343160u;
        // 0x343164: 0x8e29059c  lw          $t1, 0x59C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1436)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343168u;
        goto label_343168;
    }
    ctx->pc = 0x343160u;
    SET_GPR_U32(ctx, 31, 0x343168u);
    ctx->pc = 0x343164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343160u;
    // 0x343164: 0x8e29059c  lw          $t1, 0x59C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x343160u, 0x343168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343168u;
label_343168:
    // 0x343168: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x343168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34316c:
    // 0x34316c: 0xc0ce8fc  jal         func_33A3F0
label_343170:
    if (ctx->pc == 0x343170u) {
        ctx->pc = 0x343170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34316Cu;
        // 0x343170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343174u;
        goto label_343174;
    }
    ctx->pc = 0x34316Cu;
    SET_GPR_U32(ctx, 31, 0x343174u);
    ctx->pc = 0x343170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34316Cu;
    // 0x343170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x34316Cu, 0x343174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343174u;
label_343174:
    // 0x343174: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x343174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_343178:
    // 0x343178: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x343178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_34317c:
    // 0x34317c: 0x100000eb  b           . + 4 + (0xEB << 2)
label_343180:
    if (ctx->pc == 0x343180u) {
        ctx->pc = 0x343180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34317Cu;
        // 0x343180: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343184u;
        goto label_343184;
    }
    ctx->pc = 0x34317Cu;
    {
        const bool branch_taken_0x34317c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34317Cu;
        // 0x343180: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34317c) {
            ctx->pc = 0x34352Cu;
            goto label_34352c;
        }
    }
    ctx->pc = 0x343184u;
label_343184:
    // 0x343184: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x343184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_343188:
    // 0x343188: 0x2403007b  addiu       $v1, $zero, 0x7B
    ctx->pc = 0x343188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_34318c:
    // 0x34318c: 0xae220578  sw          $v0, 0x578($s1)
    ctx->pc = 0x34318cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1400), GPR_U32(ctx, 2));
label_343190:
    // 0x343190: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x343190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_343194:
    // 0x343194: 0x100000e5  b           . + 4 + (0xE5 << 2)
label_343198:
    if (ctx->pc == 0x343198u) {
        ctx->pc = 0x343198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343194u;
        // 0x343198: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34319Cu;
        goto label_34319c;
    }
    ctx->pc = 0x343194u;
    {
        const bool branch_taken_0x343194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343194u;
        // 0x343198: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343194) {
            ctx->pc = 0x34352Cu;
            goto label_34352c;
        }
    }
    ctx->pc = 0x34319Cu;
label_34319c:
    // 0x34319c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34319cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3431a0:
    // 0x3431a0: 0xae220574  sw          $v0, 0x574($s1)
    ctx->pc = 0x3431a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1396), GPR_U32(ctx, 2));
label_3431a4:
    // 0x3431a4: 0x262305a0  addiu       $v1, $s1, 0x5A0
    ctx->pc = 0x3431a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1440));
label_3431a8:
    // 0x3431a8: 0x100000cb  b           . + 4 + (0xCB << 2)
label_3431ac:
    if (ctx->pc == 0x3431ACu) {
        ctx->pc = 0x3431ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3431A8u;
        // 0x3431ac: 0xae240578  sw          $a0, 0x578($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3431B0u;
        goto label_3431b0;
    }
    ctx->pc = 0x3431A8u;
    {
        const bool branch_taken_0x3431a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3431ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3431A8u;
        // 0x3431ac: 0xae240578  sw          $a0, 0x578($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3431a8) {
            ctx->pc = 0x3434D8u;
            goto label_3434d8;
        }
    }
    ctx->pc = 0x3431B0u;
label_3431b0:
    // 0x3431b0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x3431b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3431b4:
    // 0x3431b4: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x3431b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
label_3431b8:
    // 0x3431b8: 0x104000dc  beqz        $v0, . + 4 + (0xDC << 2)
label_3431bc:
    if (ctx->pc == 0x3431BCu) {
        ctx->pc = 0x3431BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3431B8u;
        // 0x3431bc: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3431C0u;
        goto label_3431c0;
    }
    ctx->pc = 0x3431B8u;
    {
        const bool branch_taken_0x3431b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3431BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3431B8u;
        // 0x3431bc: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3431b8) {
            ctx->pc = 0x34352Cu;
            goto label_34352c;
        }
    }
    ctx->pc = 0x3431C0u;
label_3431c0:
    // 0x3431c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3431c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3431c4:
    // 0x3431c4: 0x2442e250  addiu       $v0, $v0, -0x1DB0
    ctx->pc = 0x3431c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959696));
label_3431c8:
    // 0x3431c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3431c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3431cc:
    // 0x3431cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3431ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3431d0:
    // 0x3431d0: 0x800008  jr          $a0
label_3431d4:
    if (ctx->pc == 0x3431D4u) {
        ctx->pc = 0x3431D8u;
        goto label_3431d8;
    }
    ctx->pc = 0x3431D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3431D8u: goto label_3431d8;
            case 0x3431E8u: goto label_3431e8;
            case 0x343224u: goto label_343224;
            case 0x343260u: goto label_343260;
            case 0x343488u: goto label_343488;
            case 0x34352Cu: goto label_34352c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3431D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3431D8u;
label_3431d8:
    // 0x3431d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3431d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3431dc:
    // 0x3431dc: 0xae200f40  sw          $zero, 0xF40($s1)
    ctx->pc = 0x3431dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3904), GPR_U32(ctx, 0));
label_3431e0:
    // 0x3431e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3431e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3431e4:
    // 0x3431e4: 0xae220f3c  sw          $v0, 0xF3C($s1)
    ctx->pc = 0x3431e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3900), GPR_U32(ctx, 2));
label_3431e8:
    // 0x3431e8: 0x8e220594  lw          $v0, 0x594($s1)
    ctx->pc = 0x3431e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1428)));
label_3431ec:
    // 0x3431ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3431ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3431f0:
    // 0x3431f0: 0x8e26059c  lw          $a2, 0x59C($s1)
    ctx->pc = 0x3431f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1436)));
label_3431f4:
    // 0x3431f4: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x3431f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_3431f8:
    // 0x3431f8: 0x96240570  lhu         $a0, 0x570($s1)
    ctx->pc = 0x3431f8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1392)));
label_3431fc:
    // 0x3431fc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x3431fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_343200:
    // 0x343200: 0x96250572  lhu         $a1, 0x572($s1)
    ctx->pc = 0x343200u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1394)));
label_343204:
    // 0x343204: 0xc209e10  jal         func_827840
label_343208:
    if (ctx->pc == 0x343208u) {
        ctx->pc = 0x343208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343204u;
        // 0x343208: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34320Cu;
        goto label_34320c;
    }
    ctx->pc = 0x343204u;
    SET_GPR_U32(ctx, 31, 0x34320Cu);
    ctx->pc = 0x343208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343204u;
    // 0x343208: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827840u, 0x343204u, 0x34320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34320Cu;
label_34320c:
    // 0x34320c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34320cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_343210:
    // 0x343210: 0xc0ce8fc  jal         func_33A3F0
label_343214:
    if (ctx->pc == 0x343214u) {
        ctx->pc = 0x343214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343210u;
        // 0x343214: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343218u;
        goto label_343218;
    }
    ctx->pc = 0x343210u;
    SET_GPR_U32(ctx, 31, 0x343218u);
    ctx->pc = 0x343214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343210u;
    // 0x343214: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x343210u, 0x343218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343218u;
label_343218:
    // 0x343218: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x343218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_34321c:
    // 0x34321c: 0x100000c3  b           . + 4 + (0xC3 << 2)
label_343220:
    if (ctx->pc == 0x343220u) {
        ctx->pc = 0x343220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34321Cu;
        // 0x343220: 0xae2205ac  sw          $v0, 0x5AC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1452), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343224u;
        goto label_343224;
    }
    ctx->pc = 0x34321Cu;
    {
        const bool branch_taken_0x34321c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34321Cu;
        // 0x343220: 0xae2205ac  sw          $v0, 0x5AC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1452), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34321c) {
            ctx->pc = 0x34352Cu;
            goto label_34352c;
        }
    }
    ctx->pc = 0x343224u;
label_343224:
    // 0x343224: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x343224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_343228:
    // 0x343228: 0x96240570  lhu         $a0, 0x570($s1)
    ctx->pc = 0x343228u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1392)));
label_34322c:
    // 0x34322c: 0x8c4634f4  lw          $a2, 0x34F4($v0)
    ctx->pc = 0x34322cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13556)));
label_343230:
    // 0x343230: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x343230u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
label_343234:
    // 0x343234: 0x96250572  lhu         $a1, 0x572($s1)
    ctx->pc = 0x343234u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1394)));
label_343238:
    // 0x343238: 0x25293400  addiu       $t1, $t1, 0x3400
    ctx->pc = 0x343238u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 13312));
label_34323c:
    // 0x34323c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34323cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_343240:
    // 0x343240: 0xc209d98  jal         func_827660
label_343244:
    if (ctx->pc == 0x343244u) {
        ctx->pc = 0x343244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343240u;
        // 0x343244: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343248u;
        goto label_343248;
    }
    ctx->pc = 0x343240u;
    SET_GPR_U32(ctx, 31, 0x343248u);
    ctx->pc = 0x343244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343240u;
    // 0x343244: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x343240u, 0x343248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343248u;
label_343248:
    // 0x343248: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x343248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34324c:
    // 0x34324c: 0xc0ce8fc  jal         func_33A3F0
label_343250:
    if (ctx->pc == 0x343250u) {
        ctx->pc = 0x343250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34324Cu;
        // 0x343250: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343254u;
        goto label_343254;
    }
    ctx->pc = 0x34324Cu;
    SET_GPR_U32(ctx, 31, 0x343254u);
    ctx->pc = 0x343250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34324Cu;
    // 0x343250: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x34324Cu, 0x343254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343254u;
label_343254:
    // 0x343254: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x343254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_343258:
    // 0x343258: 0x100000b4  b           . + 4 + (0xB4 << 2)
label_34325c:
    if (ctx->pc == 0x34325Cu) {
        ctx->pc = 0x34325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343258u;
        // 0x34325c: 0xae2205ac  sw          $v0, 0x5AC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1452), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343260u;
        goto label_343260;
    }
    ctx->pc = 0x343258u;
    {
        const bool branch_taken_0x343258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343258u;
        // 0x34325c: 0xae2205ac  sw          $v0, 0x5AC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1452), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343258) {
            ctx->pc = 0x34352Cu;
            goto label_34352c;
        }
    }
    ctx->pc = 0x343260u;
label_343260:
    // 0x343260: 0x8e230f3c  lw          $v1, 0xF3C($s1)
    ctx->pc = 0x343260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
label_343264:
    // 0x343264: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x343264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_343268:
    // 0x343268: 0x50620083  beql        $v1, $v0, . + 4 + (0x83 << 2)
label_34326c:
    if (ctx->pc == 0x34326Cu) {
        ctx->pc = 0x34326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343268u;
        // 0x34326c: 0x8e240f3c  lw          $a0, 0xF3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343270u;
        goto label_343270;
    }
    ctx->pc = 0x343268u;
    {
        const bool branch_taken_0x343268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x343268) {
            ctx->pc = 0x34326Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343268u;
            // 0x34326c: 0x8e240f3c  lw          $a0, 0xF3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343478u;
            goto label_343478;
        }
    }
    ctx->pc = 0x343270u;
label_343270:
    // 0x343270: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_343274:
    if (ctx->pc == 0x343274u) {
        ctx->pc = 0x343274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343270u;
        // 0x343274: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343278u;
        goto label_343278;
    }
    ctx->pc = 0x343270u;
    {
        const bool branch_taken_0x343270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x343274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343270u;
        // 0x343274: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343270) {
            ctx->pc = 0x343280u;
            goto label_343280;
        }
    }
    ctx->pc = 0x343278u;
label_343278:
    // 0x343278: 0x5462007e  bnel        $v1, $v0, . + 4 + (0x7E << 2)
label_34327c:
    if (ctx->pc == 0x34327Cu) {
        ctx->pc = 0x34327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343278u;
        // 0x34327c: 0x8e240f3c  lw          $a0, 0xF3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343280u;
        goto label_343280;
    }
    ctx->pc = 0x343278u;
    {
        const bool branch_taken_0x343278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x343278) {
            ctx->pc = 0x34327Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343278u;
            // 0x34327c: 0x8e240f3c  lw          $a0, 0xF3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343474u;
            goto label_343474;
        }
    }
    ctx->pc = 0x343280u;
label_343280:
    // 0x343280: 0x8e230f40  lw          $v1, 0xF40($s1)
    ctx->pc = 0x343280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3904)));
label_343284:
    // 0x343284: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x343284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_343288:
    // 0x343288: 0x18600058  blez        $v1, . + 4 + (0x58 << 2)
label_34328c:
    if (ctx->pc == 0x34328Cu) {
        ctx->pc = 0x34328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343288u;
        // 0x34328c: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343290u;
        goto label_343290;
    }
    ctx->pc = 0x343288u;
    {
        const bool branch_taken_0x343288 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x34328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343288u;
        // 0x34328c: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343288) {
            ctx->pc = 0x3433ECu;
            goto label_3433ec;
        }
    }
    ctx->pc = 0x343290u;
label_343290:
    // 0x343290: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x343290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_343294:
    // 0x343294: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x343294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_343298:
    // 0x343298: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x343298u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_34329c:
    // 0x34329c: 0x8ca6d74c  lw          $a2, -0x28B4($a1)
    ctx->pc = 0x34329cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294956876)));
label_3432a0:
    // 0x3432a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3432a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3432a4:
    // 0x3432a4: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x3432a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_3432a8:
    // 0x3432a8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3432a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3432ac:
    // 0x3432ac: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x3432acu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_3432b0:
    // 0x3432b0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x3432b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_3432b4:
    // 0x3432b4: 0x8c54d748  lw          $s4, -0x28B8($v0)
    ctx->pc = 0x3432b4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294956872)));
label_3432b8:
    // 0x3432b8: 0x262205a0  addiu       $v0, $s1, 0x5A0
    ctx->pc = 0x3432b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1440));
label_3432bc:
    // 0x3432bc: 0x26230df4  addiu       $v1, $s1, 0xDF4
    ctx->pc = 0x3432bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3572));
label_3432c0:
    // 0x3432c0: 0x24843420  addiu       $a0, $a0, 0x3420
    ctx->pc = 0x3432c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13344));
label_3432c4:
    // 0x3432c4: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x3432c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
label_3432c8:
    // 0x3432c8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x3432c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_3432cc:
    // 0x3432cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3432ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3432d0:
    // 0x3432d0: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x3432d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_3432d4:
    // 0x3432d4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x3432d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3432d8:
    // 0x3432d8: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x3432d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
label_3432dc:
    // 0x3432dc: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x3432dcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3432e0:
    // 0x3432e0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x3432e0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3432e4:
    // 0x3432e4: 0x2492ffe0  addiu       $s2, $a0, -0x20
    ctx->pc = 0x3432e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967264));
label_3432e8:
    // 0x3432e8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3432e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3432ec:
    // 0x3432ec: 0x0  nop
    ctx->pc = 0x3432ecu;
    // NOP
label_3432f0:
    // 0x3432f0: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3432f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3432f4:
    // 0x3432f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3432f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3432f8:
    // 0x3432f8: 0xc1eb932  jal         func_7AE4C8
label_3432fc:
    if (ctx->pc == 0x3432FCu) {
        ctx->pc = 0x3432FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3432F8u;
        // 0x3432fc: 0x24c5e240  addiu       $a1, $a2, -0x1DC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959680));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343300u;
        goto label_343300;
    }
    ctx->pc = 0x3432F8u;
    SET_GPR_U32(ctx, 31, 0x343300u);
    ctx->pc = 0x3432FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3432F8u;
    // 0x3432fc: 0x24c5e240  addiu       $a1, $a2, -0x1DC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3432F8u, 0x343300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343300u;
label_343300:
    // 0x343300: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_343304:
    if (ctx->pc == 0x343304u) {
        ctx->pc = 0x343304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343300u;
        // 0x343304: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343308u;
        goto label_343308;
    }
    ctx->pc = 0x343300u;
    {
        const bool branch_taken_0x343300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x343304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343300u;
        // 0x343304: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343300) {
            ctx->pc = 0x343340u;
            goto label_343340;
        }
    }
    ctx->pc = 0x343308u;
label_343308:
    // 0x343308: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x343308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34330c:
    // 0x34330c: 0xc1eb932  jal         func_7AE4C8
label_343310:
    if (ctx->pc == 0x343310u) {
        ctx->pc = 0x343310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34330Cu;
        // 0x343310: 0x2445e248  addiu       $a1, $v0, -0x1DB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343314u;
        goto label_343314;
    }
    ctx->pc = 0x34330Cu;
    SET_GPR_U32(ctx, 31, 0x343314u);
    ctx->pc = 0x343310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34330Cu;
    // 0x343310: 0x2445e248  addiu       $a1, $v0, -0x1DB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x34330Cu, 0x343314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343314u;
label_343314:
    // 0x343314: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_343318:
    if (ctx->pc == 0x343318u) {
        ctx->pc = 0x343318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343314u;
        // 0x343318: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34331Cu;
        goto label_34331c;
    }
    ctx->pc = 0x343314u;
    {
        const bool branch_taken_0x343314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x343318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343314u;
        // 0x343318: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343314) {
            ctx->pc = 0x343344u;
            goto label_343344;
        }
    }
    ctx->pc = 0x34331Cu;
label_34331c:
    // 0x34331c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x34331cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_343320:
    // 0x343320: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
label_343324:
    if (ctx->pc == 0x343324u) {
        ctx->pc = 0x343324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343320u;
        // 0x343324: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x343328u;
        goto label_343328;
    }
    ctx->pc = 0x343320u;
    {
        const bool branch_taken_0x343320 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x343320) {
            ctx->pc = 0x343324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343320u;
            // 0x343324: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x343328u;
            goto label_343328;
        }
    }
    ctx->pc = 0x343328u;
label_343328:
    // 0x343328: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x343328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_34332c:
    // 0x34332c: 0x54001b  divu        $zero, $v0, $s4
    ctx->pc = 0x34332cu;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_343330:
    // 0x343330: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x343330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_343334:
    // 0x343334: 0x1012  mflo        $v0
    ctx->pc = 0x343334u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_343338:
    // 0x343338: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x343338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_34333c:
    // 0x34333c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x34333cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_343340:
    // 0x343340: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x343340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_343344:
    // 0x343344: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x343344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_343348:
    // 0x343348: 0x24423420  addiu       $v0, $v0, 0x3420
    ctx->pc = 0x343348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13344));
label_34334c:
    // 0x34334c: 0x2465dc70  addiu       $a1, $v1, -0x2390
    ctx->pc = 0x34334cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958192));
label_343350:
    // 0x343350: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x343350u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_343354:
    // 0x343354: 0xc1eba04  jal         func_7AE810
label_343358:
    if (ctx->pc == 0x343358u) {
        ctx->pc = 0x343358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343354u;
        // 0x343358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34335Cu;
        goto label_34335c;
    }
    ctx->pc = 0x343354u;
    SET_GPR_U32(ctx, 31, 0x34335Cu);
    ctx->pc = 0x343358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343354u;
    // 0x343358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x343354u, 0x34335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34335Cu;
label_34335c:
    // 0x34335c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_343360:
    if (ctx->pc == 0x343360u) {
        ctx->pc = 0x343360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34335Cu;
        // 0x343360: 0x8e220594  lw          $v0, 0x594($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1428)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343364u;
        goto label_343364;
    }
    ctx->pc = 0x34335Cu;
    {
        const bool branch_taken_0x34335c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34335c) {
            ctx->pc = 0x343360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34335Cu;
            // 0x343360: 0x8e220594  lw          $v0, 0x594($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1428)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343370u;
            goto label_343370;
        }
    }
    ctx->pc = 0x343364u;
label_343364:
    // 0x343364: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x343364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_343368:
    // 0x343368: 0x10000012  b           . + 4 + (0x12 << 2)
label_34336c:
    if (ctx->pc == 0x34336Cu) {
        ctx->pc = 0x34336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343368u;
        // 0x34336c: 0xafa40028  sw          $a0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343370u;
        goto label_343370;
    }
    ctx->pc = 0x343368u;
    {
        const bool branch_taken_0x343368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343368u;
        // 0x34336c: 0xafa40028  sw          $a0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343368) {
            ctx->pc = 0x3433B4u;
            goto label_3433b4;
        }
    }
    ctx->pc = 0x343370u;
label_343370:
    // 0x343370: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x343370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_343374:
    // 0x343374: 0x8e25059c  lw          $a1, 0x59C($s1)
    ctx->pc = 0x343374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1436)));
label_343378:
    // 0x343378: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x343378u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_34337c:
    // 0x34337c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x34337cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_343380:
    // 0x343380: 0xc1eba04  jal         func_7AE810
label_343384:
    if (ctx->pc == 0x343384u) {
        ctx->pc = 0x343384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343380u;
        // 0x343384: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343388u;
        goto label_343388;
    }
    ctx->pc = 0x343380u;
    SET_GPR_U32(ctx, 31, 0x343388u);
    ctx->pc = 0x343384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343380u;
    // 0x343384: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x343380u, 0x343388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343388u;
label_343388:
    // 0x343388: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_34338c:
    if (ctx->pc == 0x34338Cu) {
        ctx->pc = 0x34338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343388u;
        // 0x34338c: 0x8e220f40  lw          $v0, 0xF40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3904)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343390u;
        goto label_343390;
    }
    ctx->pc = 0x343388u;
    {
        const bool branch_taken_0x343388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x343388) {
            ctx->pc = 0x34338Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343388u;
            // 0x34338c: 0x8e220f40  lw          $v0, 0xF40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3433B8u;
            goto label_3433b8;
        }
    }
    ctx->pc = 0x343390u;
label_343390:
    // 0x343390: 0x8e450010  lw          $a1, 0x10($s2)
    ctx->pc = 0x343390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_343394:
    // 0x343394: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x343394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_343398:
    // 0x343398: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x343398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34339c:
    // 0x34339c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x34339cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3433a0:
    // 0x3433a0: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x3433a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
label_3433a4:
    // 0x3433a4: 0xc0cea2c  jal         func_33A8B0
label_3433a8:
    if (ctx->pc == 0x3433A8u) {
        ctx->pc = 0x3433A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3433A4u;
        // 0x3433a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3433ACu;
        goto label_3433ac;
    }
    ctx->pc = 0x3433A4u;
    SET_GPR_U32(ctx, 31, 0x3433ACu);
    ctx->pc = 0x3433A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3433A4u;
    // 0x3433a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A8B0u, 0x3433A4u, 0x3433ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3433ACu;
label_3433ac:
    // 0x3433ac: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3433acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3433b0:
    // 0x3433b0: 0x2e2f00b  movn        $fp, $s7, $v0
    ctx->pc = 0x3433b0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 23));
label_3433b4:
    // 0x3433b4: 0x8e220f40  lw          $v0, 0xF40($s1)
    ctx->pc = 0x3433b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3904)));
label_3433b8:
    // 0x3433b8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x3433b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_3433bc:
    // 0x3433bc: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x3433bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
label_3433c0:
    // 0x3433c0: 0x26b50040  addiu       $s5, $s5, 0x40
    ctx->pc = 0x3433c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
label_3433c4:
    // 0x3433c4: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x3433c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3433c8:
    // 0x3433c8: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
label_3433cc:
    if (ctx->pc == 0x3433CCu) {
        ctx->pc = 0x3433CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3433C8u;
        // 0x3433cc: 0x26730040  addiu       $s3, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3433D0u;
        goto label_3433d0;
    }
    ctx->pc = 0x3433C8u;
    {
        const bool branch_taken_0x3433c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3433CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3433C8u;
        // 0x3433cc: 0x26730040  addiu       $s3, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3433c8) {
            ctx->pc = 0x3432F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3432f0;
        }
    }
    ctx->pc = 0x3433D0u;
label_3433d0:
    // 0x3433d0: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x3433d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_3433d4:
    // 0x3433d4: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3433d8:
    if (ctx->pc == 0x3433D8u) {
        ctx->pc = 0x3433D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3433D4u;
        // 0x3433d8: 0x2412000d  addiu       $s2, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3433DCu;
        goto label_3433dc;
    }
    ctx->pc = 0x3433D4u;
    {
        const bool branch_taken_0x3433d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3433D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3433D4u;
        // 0x3433d8: 0x2412000d  addiu       $s2, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3433d4) {
            ctx->pc = 0x343400u;
            goto label_343400;
        }
    }
    ctx->pc = 0x3433DCu;
label_3433dc:
    // 0x3433dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3433dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3433e0:
    // 0x3433e0: 0x25e100a  movz        $v0, $s2, $fp
    ctx->pc = 0x3433e0u;
    if (GPR_U64(ctx, 30) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
label_3433e4:
    // 0x3433e4: 0x10000006  b           . + 4 + (0x6 << 2)
label_3433e8:
    if (ctx->pc == 0x3433E8u) {
        ctx->pc = 0x3433E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3433E4u;
        // 0x3433e8: 0x57900b  movn        $s2, $v0, $s7 (Delay Slot)
        if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3433ECu;
        goto label_3433ec;
    }
    ctx->pc = 0x3433E4u;
    {
        const bool branch_taken_0x3433e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3433E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3433E4u;
        // 0x3433e8: 0x57900b  movn        $s2, $v0, $s7 (Delay Slot)
        if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3433e4) {
            ctx->pc = 0x343400u;
            goto label_343400;
        }
    }
    ctx->pc = 0x3433ECu;
label_3433ec:
    // 0x3433ec: 0x262205a0  addiu       $v0, $s1, 0x5A0
    ctx->pc = 0x3433ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1440));
label_3433f0:
    // 0x3433f0: 0x26230df4  addiu       $v1, $s1, 0xDF4
    ctx->pc = 0x3433f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3572));
label_3433f4:
    // 0x3433f4: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x3433f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_3433f8:
    // 0x3433f8: 0x2412000d  addiu       $s2, $zero, 0xD
    ctx->pc = 0x3433f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_3433fc:
    // 0x3433fc: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x3433fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
label_343400:
    // 0x343400: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x343400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_343404:
    // 0x343404: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x343404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_343408:
    // 0x343408: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x343408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34340c:
    // 0x34340c: 0xc1eb53a  jal         func_7AD4E8
label_343410:
    if (ctx->pc == 0x343410u) {
        ctx->pc = 0x343410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34340Cu;
        // 0x343410: 0x2410001c  addiu       $s0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343414u;
        goto label_343414;
    }
    ctx->pc = 0x34340Cu;
    SET_GPR_U32(ctx, 31, 0x343414u);
    ctx->pc = 0x343410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34340Cu;
    // 0x343410: 0x2410001c  addiu       $s0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x34340Cu, 0x343414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343414u;
label_343414:
    // 0x343414: 0x8e230594  lw          $v1, 0x594($s1)
    ctx->pc = 0x343414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1428)));
label_343418:
    // 0x343418: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x343418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_34341c:
    // 0x34341c: 0xae300df4  sw          $s0, 0xDF4($s1)
    ctx->pc = 0x34341cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3572), GPR_U32(ctx, 16));
label_343420:
    // 0x343420: 0x8e22059c  lw          $v0, 0x59C($s1)
    ctx->pc = 0x343420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1436)));
label_343424:
    // 0x343424: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x343424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_343428:
    // 0x343428: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x343428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_34342c:
    // 0x34342c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34342cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_343430:
    // 0x343430: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x343430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_343434:
    // 0x343434: 0xae250e38  sw          $a1, 0xE38($s1)
    ctx->pc = 0x343434u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3640), GPR_U32(ctx, 5));
label_343438:
    // 0x343438: 0xae220e34  sw          $v0, 0xE34($s1)
    ctx->pc = 0x343438u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3636), GPR_U32(ctx, 2));
label_34343c:
    // 0x34343c: 0x6ba60007  ldl         $a2, 0x7($sp)
    ctx->pc = 0x34343cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_343440:
    // 0x343440: 0x6fa60000  ldr         $a2, 0x0($sp)
    ctx->pc = 0x343440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_343444:
    // 0x343444: 0x6ba2000f  ldl         $v0, 0xF($sp)
    ctx->pc = 0x343444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_343448:
    // 0x343448: 0x6fa20008  ldr         $v0, 0x8($sp)
    ctx->pc = 0x343448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_34344c:
    // 0x34344c: 0xb2260e43  sdl         $a2, 0xE43($s1)
    ctx->pc = 0x34344cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3651); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_343450:
    // 0x343450: 0xb6260e3c  sdr         $a2, 0xE3C($s1)
    ctx->pc = 0x343450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3644); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_343454:
    // 0x343454: 0xb2220e4b  sdl         $v0, 0xE4B($s1)
    ctx->pc = 0x343454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3659); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_343458:
    // 0x343458: 0xb6220e44  sdr         $v0, 0xE44($s1)
    ctx->pc = 0x343458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3652); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_34345c:
    // 0x34345c: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x34345cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_343460:
    // 0x343460: 0xae320dfc  sw          $s2, 0xDFC($s1)
    ctx->pc = 0x343460u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3580), GPR_U32(ctx, 18));
label_343464:
    // 0x343464: 0xae260df8  sw          $a2, 0xDF8($s1)
    ctx->pc = 0x343464u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3576), GPR_U32(ctx, 6));
label_343468:
    // 0x343468: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x343468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_34346c:
    // 0x34346c: 0x1000002f  b           . + 4 + (0x2F << 2)
label_343470:
    if (ctx->pc == 0x343470u) {
        ctx->pc = 0x343470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34346Cu;
        // 0x343470: 0xac44000c  sw          $a0, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343474u;
        goto label_343474;
    }
    ctx->pc = 0x34346Cu;
    {
        const bool branch_taken_0x34346c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34346Cu;
        // 0x343470: 0xac44000c  sw          $a0, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34346c) {
            ctx->pc = 0x34352Cu;
            goto label_34352c;
        }
    }
    ctx->pc = 0x343474u;
label_343474:
    // 0x343474: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x343474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_343478:
    // 0x343478: 0xae220574  sw          $v0, 0x574($s1)
    ctx->pc = 0x343478u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1396), GPR_U32(ctx, 2));
label_34347c:
    // 0x34347c: 0x262305a0  addiu       $v1, $s1, 0x5A0
    ctx->pc = 0x34347cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1440));
label_343480:
    // 0x343480: 0x10000015  b           . + 4 + (0x15 << 2)
label_343484:
    if (ctx->pc == 0x343484u) {
        ctx->pc = 0x343484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343480u;
        // 0x343484: 0xae240578  sw          $a0, 0x578($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343488u;
        goto label_343488;
    }
    ctx->pc = 0x343480u;
    {
        const bool branch_taken_0x343480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343480u;
        // 0x343484: 0xae240578  sw          $a0, 0x578($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343480) {
            ctx->pc = 0x3434D8u;
            goto label_3434d8;
        }
    }
    ctx->pc = 0x343488u;
label_343488:
    // 0x343488: 0x8e220594  lw          $v0, 0x594($s1)
    ctx->pc = 0x343488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1428)));
label_34348c:
    // 0x34348c: 0x8e230598  lw          $v1, 0x598($s1)
    ctx->pc = 0x34348cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1432)));
label_343490:
    // 0x343490: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_343494:
    // 0x343494: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x343494u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_343498:
    // 0x343498: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_34349c:
    if (ctx->pc == 0x34349Cu) {
        ctx->pc = 0x34349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343498u;
        // 0x34349c: 0xae220594  sw          $v0, 0x594($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1428), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3434A0u;
        goto label_3434a0;
    }
    ctx->pc = 0x343498u;
    {
        const bool branch_taken_0x343498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343498u;
        // 0x34349c: 0xae220594  sw          $v0, 0x594($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1428), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343498) {
            ctx->pc = 0x3434D4u;
            goto label_3434d4;
        }
    }
    ctx->pc = 0x3434A0u;
label_3434a0:
    // 0x3434a0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3434a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3434a4:
    // 0x3434a4: 0x96240570  lhu         $a0, 0x570($s1)
    ctx->pc = 0x3434a4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1392)));
label_3434a8:
    // 0x3434a8: 0x8c4634f0  lw          $a2, 0x34F0($v0)
    ctx->pc = 0x3434a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13552)));
label_3434ac:
    // 0x3434ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3434acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3434b0:
    // 0x3434b0: 0x96250572  lhu         $a1, 0x572($s1)
    ctx->pc = 0x3434b0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1394)));
label_3434b4:
    // 0x3434b4: 0xae2005ac  sw          $zero, 0x5AC($s1)
    ctx->pc = 0x3434b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1452), GPR_U32(ctx, 0));
label_3434b8:
    // 0x3434b8: 0xc209e10  jal         func_827840
label_3434bc:
    if (ctx->pc == 0x3434BCu) {
        ctx->pc = 0x3434C0u;
        goto label_3434c0;
    }
    ctx->pc = 0x3434B8u;
    SET_GPR_U32(ctx, 31, 0x3434C0u);
    ctx->pc = 0x827840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827840u, 0x3434B8u, 0x3434C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3434C0u;
label_3434c0:
    // 0x3434c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3434c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3434c4:
    // 0x3434c4: 0xc0ce8fc  jal         func_33A3F0
label_3434c8:
    if (ctx->pc == 0x3434C8u) {
        ctx->pc = 0x3434C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3434C4u;
        // 0x3434c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3434CCu;
        goto label_3434cc;
    }
    ctx->pc = 0x3434C4u;
    SET_GPR_U32(ctx, 31, 0x3434CCu);
    ctx->pc = 0x3434C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3434C4u;
    // 0x3434c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x3434C4u, 0x3434CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3434CCu;
label_3434cc:
    // 0x3434cc: 0x10000018  b           . + 4 + (0x18 << 2)
label_3434d0:
    if (ctx->pc == 0x3434D0u) {
        ctx->pc = 0x3434D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3434CCu;
        // 0x3434d0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3434D4u;
        goto label_3434d4;
    }
    ctx->pc = 0x3434CCu;
    {
        const bool branch_taken_0x3434cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3434D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3434CCu;
        // 0x3434d0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3434cc) {
            ctx->pc = 0x343530u;
            goto label_343530;
        }
    }
    ctx->pc = 0x3434D4u;
label_3434d4:
    // 0x3434d4: 0x262305a0  addiu       $v1, $s1, 0x5A0
    ctx->pc = 0x3434d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1440));
label_3434d8:
    // 0x3434d8: 0x2402007b  addiu       $v0, $zero, 0x7B
    ctx->pc = 0x3434d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_3434dc:
    // 0x3434dc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x3434dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_3434e0:
    // 0x3434e0: 0x10000012  b           . + 4 + (0x12 << 2)
label_3434e4:
    if (ctx->pc == 0x3434E4u) {
        ctx->pc = 0x3434E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3434E0u;
        // 0x3434e4: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3434E8u;
        goto label_3434e8;
    }
    ctx->pc = 0x3434E0u;
    {
        const bool branch_taken_0x3434e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3434E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3434E0u;
        // 0x3434e4: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3434e0) {
            ctx->pc = 0x34352Cu;
            goto label_34352c;
        }
    }
    ctx->pc = 0x3434E8u;
label_3434e8:
    // 0x3434e8: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_3434ec:
    if (ctx->pc == 0x3434ECu) {
        ctx->pc = 0x3434ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3434E8u;
        // 0x3434ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3434F0u;
        goto label_3434f0;
    }
    ctx->pc = 0x3434E8u;
    {
        const bool branch_taken_0x3434e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3434ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3434E8u;
        // 0x3434ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3434e8) {
            ctx->pc = 0x343510u;
            goto label_343510;
        }
    }
    ctx->pc = 0x3434F0u;
label_3434f0:
    // 0x3434f0: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x3434f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3434f4:
    // 0x3434f4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3434f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3434f8:
    // 0x3434f8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3434f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3434fc:
    // 0x3434fc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3434fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_343500:
    // 0x343500: 0x60f809  jalr        $v1
label_343504:
    if (ctx->pc == 0x343504u) {
        ctx->pc = 0x343504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343500u;
        // 0x343504: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343508u;
        goto label_343508;
    }
    ctx->pc = 0x343500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x343508u);
        ctx->pc = 0x343504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343500u;
        // 0x343504: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343500u, 0x343508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343508u;
label_343508:
    // 0x343508: 0xae20059c  sw          $zero, 0x59C($s1)
    ctx->pc = 0x343508u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1436), GPR_U32(ctx, 0));
label_34350c:
    // 0x34350c: 0xae200598  sw          $zero, 0x598($s1)
    ctx->pc = 0x34350cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1432), GPR_U32(ctx, 0));
label_343510:
    // 0x343510: 0x8e2605a0  lw          $a2, 0x5A0($s1)
    ctx->pc = 0x343510u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1440)));
label_343514:
    // 0x343514: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x343514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_343518:
    // 0x343518: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x343518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_34351c:
    // 0x34351c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34351cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_343520:
    // 0x343520: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x343520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_343524:
    // 0x343524: 0x60f809  jalr        $v1
label_343528:
    if (ctx->pc == 0x343528u) {
        ctx->pc = 0x343528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343524u;
        // 0x343528: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34352Cu;
        goto label_34352c;
    }
    ctx->pc = 0x343524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34352Cu);
        ctx->pc = 0x343528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343524u;
        // 0x343528: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343524u, 0x34352Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34352Cu;
label_34352c:
    // 0x34352c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x34352cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_343530:
    // 0x343530: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x343530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_343534:
    // 0x343534: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x343534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_343538:
    // 0x343538: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x343538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_34353c:
    // 0x34353c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x34353cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_343540:
    // 0x343540: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x343540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_343544:
    // 0x343544: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x343544u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_343548:
    // 0x343548: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x343548u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34354c:
    // 0x34354c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x34354cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_343550:
    // 0x343550: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x343550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_343554:
    // 0x343554: 0x3e00008  jr          $ra
label_343558:
    if (ctx->pc == 0x343558u) {
        ctx->pc = 0x343558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343554u;
        // 0x343558: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34355Cu;
        goto label_34355c;
    }
    ctx->pc = 0x343554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343554u;
        // 0x343558: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34355Cu;
label_34355c:
    // 0x34355c: 0x0  nop
    ctx->pc = 0x34355cu;
    // NOP
}
