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

// Function: sub_00366EA0
// Address: 0x366ea0 - 0x367338
void sub_00366EA0_0x366ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00366EA0_0x366ea0");
#endif

    switch (ctx->pc) {
        case 0x366ea0u: goto label_366ea0;
        case 0x366ea4u: goto label_366ea4;
        case 0x366ea8u: goto label_366ea8;
        case 0x366eacu: goto label_366eac;
        case 0x366eb0u: goto label_366eb0;
        case 0x366eb4u: goto label_366eb4;
        case 0x366eb8u: goto label_366eb8;
        case 0x366ebcu: goto label_366ebc;
        case 0x366ec0u: goto label_366ec0;
        case 0x366ec4u: goto label_366ec4;
        case 0x366ec8u: goto label_366ec8;
        case 0x366eccu: goto label_366ecc;
        case 0x366ed0u: goto label_366ed0;
        case 0x366ed4u: goto label_366ed4;
        case 0x366ed8u: goto label_366ed8;
        case 0x366edcu: goto label_366edc;
        case 0x366ee0u: goto label_366ee0;
        case 0x366ee4u: goto label_366ee4;
        case 0x366ee8u: goto label_366ee8;
        case 0x366eecu: goto label_366eec;
        case 0x366ef0u: goto label_366ef0;
        case 0x366ef4u: goto label_366ef4;
        case 0x366ef8u: goto label_366ef8;
        case 0x366efcu: goto label_366efc;
        case 0x366f00u: goto label_366f00;
        case 0x366f04u: goto label_366f04;
        case 0x366f08u: goto label_366f08;
        case 0x366f0cu: goto label_366f0c;
        case 0x366f10u: goto label_366f10;
        case 0x366f14u: goto label_366f14;
        case 0x366f18u: goto label_366f18;
        case 0x366f1cu: goto label_366f1c;
        case 0x366f20u: goto label_366f20;
        case 0x366f24u: goto label_366f24;
        case 0x366f28u: goto label_366f28;
        case 0x366f2cu: goto label_366f2c;
        case 0x366f30u: goto label_366f30;
        case 0x366f34u: goto label_366f34;
        case 0x366f38u: goto label_366f38;
        case 0x366f3cu: goto label_366f3c;
        case 0x366f40u: goto label_366f40;
        case 0x366f44u: goto label_366f44;
        case 0x366f48u: goto label_366f48;
        case 0x366f4cu: goto label_366f4c;
        case 0x366f50u: goto label_366f50;
        case 0x366f54u: goto label_366f54;
        case 0x366f58u: goto label_366f58;
        case 0x366f5cu: goto label_366f5c;
        case 0x366f60u: goto label_366f60;
        case 0x366f64u: goto label_366f64;
        case 0x366f68u: goto label_366f68;
        case 0x366f6cu: goto label_366f6c;
        case 0x366f70u: goto label_366f70;
        case 0x366f74u: goto label_366f74;
        case 0x366f78u: goto label_366f78;
        case 0x366f7cu: goto label_366f7c;
        case 0x366f80u: goto label_366f80;
        case 0x366f84u: goto label_366f84;
        case 0x366f88u: goto label_366f88;
        case 0x366f8cu: goto label_366f8c;
        case 0x366f90u: goto label_366f90;
        case 0x366f94u: goto label_366f94;
        case 0x366f98u: goto label_366f98;
        case 0x366f9cu: goto label_366f9c;
        case 0x366fa0u: goto label_366fa0;
        case 0x366fa4u: goto label_366fa4;
        case 0x366fa8u: goto label_366fa8;
        case 0x366facu: goto label_366fac;
        case 0x366fb0u: goto label_366fb0;
        case 0x366fb4u: goto label_366fb4;
        case 0x366fb8u: goto label_366fb8;
        case 0x366fbcu: goto label_366fbc;
        case 0x366fc0u: goto label_366fc0;
        case 0x366fc4u: goto label_366fc4;
        case 0x366fc8u: goto label_366fc8;
        case 0x366fccu: goto label_366fcc;
        case 0x366fd0u: goto label_366fd0;
        case 0x366fd4u: goto label_366fd4;
        case 0x366fd8u: goto label_366fd8;
        case 0x366fdcu: goto label_366fdc;
        case 0x366fe0u: goto label_366fe0;
        case 0x366fe4u: goto label_366fe4;
        case 0x366fe8u: goto label_366fe8;
        case 0x366fecu: goto label_366fec;
        case 0x366ff0u: goto label_366ff0;
        case 0x366ff4u: goto label_366ff4;
        case 0x366ff8u: goto label_366ff8;
        case 0x366ffcu: goto label_366ffc;
        case 0x367000u: goto label_367000;
        case 0x367004u: goto label_367004;
        case 0x367008u: goto label_367008;
        case 0x36700cu: goto label_36700c;
        case 0x367010u: goto label_367010;
        case 0x367014u: goto label_367014;
        case 0x367018u: goto label_367018;
        case 0x36701cu: goto label_36701c;
        case 0x367020u: goto label_367020;
        case 0x367024u: goto label_367024;
        case 0x367028u: goto label_367028;
        case 0x36702cu: goto label_36702c;
        case 0x367030u: goto label_367030;
        case 0x367034u: goto label_367034;
        case 0x367038u: goto label_367038;
        case 0x36703cu: goto label_36703c;
        case 0x367040u: goto label_367040;
        case 0x367044u: goto label_367044;
        case 0x367048u: goto label_367048;
        case 0x36704cu: goto label_36704c;
        case 0x367050u: goto label_367050;
        case 0x367054u: goto label_367054;
        case 0x367058u: goto label_367058;
        case 0x36705cu: goto label_36705c;
        case 0x367060u: goto label_367060;
        case 0x367064u: goto label_367064;
        case 0x367068u: goto label_367068;
        case 0x36706cu: goto label_36706c;
        case 0x367070u: goto label_367070;
        case 0x367074u: goto label_367074;
        case 0x367078u: goto label_367078;
        case 0x36707cu: goto label_36707c;
        case 0x367080u: goto label_367080;
        case 0x367084u: goto label_367084;
        case 0x367088u: goto label_367088;
        case 0x36708cu: goto label_36708c;
        case 0x367090u: goto label_367090;
        case 0x367094u: goto label_367094;
        case 0x367098u: goto label_367098;
        case 0x36709cu: goto label_36709c;
        case 0x3670a0u: goto label_3670a0;
        case 0x3670a4u: goto label_3670a4;
        case 0x3670a8u: goto label_3670a8;
        case 0x3670acu: goto label_3670ac;
        case 0x3670b0u: goto label_3670b0;
        case 0x3670b4u: goto label_3670b4;
        case 0x3670b8u: goto label_3670b8;
        case 0x3670bcu: goto label_3670bc;
        case 0x3670c0u: goto label_3670c0;
        case 0x3670c4u: goto label_3670c4;
        case 0x3670c8u: goto label_3670c8;
        case 0x3670ccu: goto label_3670cc;
        case 0x3670d0u: goto label_3670d0;
        case 0x3670d4u: goto label_3670d4;
        case 0x3670d8u: goto label_3670d8;
        case 0x3670dcu: goto label_3670dc;
        case 0x3670e0u: goto label_3670e0;
        case 0x3670e4u: goto label_3670e4;
        case 0x3670e8u: goto label_3670e8;
        case 0x3670ecu: goto label_3670ec;
        case 0x3670f0u: goto label_3670f0;
        case 0x3670f4u: goto label_3670f4;
        case 0x3670f8u: goto label_3670f8;
        case 0x3670fcu: goto label_3670fc;
        case 0x367100u: goto label_367100;
        case 0x367104u: goto label_367104;
        case 0x367108u: goto label_367108;
        case 0x36710cu: goto label_36710c;
        case 0x367110u: goto label_367110;
        case 0x367114u: goto label_367114;
        case 0x367118u: goto label_367118;
        case 0x36711cu: goto label_36711c;
        case 0x367120u: goto label_367120;
        case 0x367124u: goto label_367124;
        case 0x367128u: goto label_367128;
        case 0x36712cu: goto label_36712c;
        case 0x367130u: goto label_367130;
        case 0x367134u: goto label_367134;
        case 0x367138u: goto label_367138;
        case 0x36713cu: goto label_36713c;
        case 0x367140u: goto label_367140;
        case 0x367144u: goto label_367144;
        case 0x367148u: goto label_367148;
        case 0x36714cu: goto label_36714c;
        case 0x367150u: goto label_367150;
        case 0x367154u: goto label_367154;
        case 0x367158u: goto label_367158;
        case 0x36715cu: goto label_36715c;
        case 0x367160u: goto label_367160;
        case 0x367164u: goto label_367164;
        case 0x367168u: goto label_367168;
        case 0x36716cu: goto label_36716c;
        case 0x367170u: goto label_367170;
        case 0x367174u: goto label_367174;
        case 0x367178u: goto label_367178;
        case 0x36717cu: goto label_36717c;
        case 0x367180u: goto label_367180;
        case 0x367184u: goto label_367184;
        case 0x367188u: goto label_367188;
        case 0x36718cu: goto label_36718c;
        case 0x367190u: goto label_367190;
        case 0x367194u: goto label_367194;
        case 0x367198u: goto label_367198;
        case 0x36719cu: goto label_36719c;
        case 0x3671a0u: goto label_3671a0;
        case 0x3671a4u: goto label_3671a4;
        case 0x3671a8u: goto label_3671a8;
        case 0x3671acu: goto label_3671ac;
        case 0x3671b0u: goto label_3671b0;
        case 0x3671b4u: goto label_3671b4;
        case 0x3671b8u: goto label_3671b8;
        case 0x3671bcu: goto label_3671bc;
        case 0x3671c0u: goto label_3671c0;
        case 0x3671c4u: goto label_3671c4;
        case 0x3671c8u: goto label_3671c8;
        case 0x3671ccu: goto label_3671cc;
        case 0x3671d0u: goto label_3671d0;
        case 0x3671d4u: goto label_3671d4;
        case 0x3671d8u: goto label_3671d8;
        case 0x3671dcu: goto label_3671dc;
        case 0x3671e0u: goto label_3671e0;
        case 0x3671e4u: goto label_3671e4;
        case 0x3671e8u: goto label_3671e8;
        case 0x3671ecu: goto label_3671ec;
        case 0x3671f0u: goto label_3671f0;
        case 0x3671f4u: goto label_3671f4;
        case 0x3671f8u: goto label_3671f8;
        case 0x3671fcu: goto label_3671fc;
        case 0x367200u: goto label_367200;
        case 0x367204u: goto label_367204;
        case 0x367208u: goto label_367208;
        case 0x36720cu: goto label_36720c;
        case 0x367210u: goto label_367210;
        case 0x367214u: goto label_367214;
        case 0x367218u: goto label_367218;
        case 0x36721cu: goto label_36721c;
        case 0x367220u: goto label_367220;
        case 0x367224u: goto label_367224;
        case 0x367228u: goto label_367228;
        case 0x36722cu: goto label_36722c;
        case 0x367230u: goto label_367230;
        case 0x367234u: goto label_367234;
        case 0x367238u: goto label_367238;
        case 0x36723cu: goto label_36723c;
        case 0x367240u: goto label_367240;
        case 0x367244u: goto label_367244;
        case 0x367248u: goto label_367248;
        case 0x36724cu: goto label_36724c;
        case 0x367250u: goto label_367250;
        case 0x367254u: goto label_367254;
        case 0x367258u: goto label_367258;
        case 0x36725cu: goto label_36725c;
        case 0x367260u: goto label_367260;
        case 0x367264u: goto label_367264;
        case 0x367268u: goto label_367268;
        case 0x36726cu: goto label_36726c;
        case 0x367270u: goto label_367270;
        case 0x367274u: goto label_367274;
        case 0x367278u: goto label_367278;
        case 0x36727cu: goto label_36727c;
        case 0x367280u: goto label_367280;
        case 0x367284u: goto label_367284;
        case 0x367288u: goto label_367288;
        case 0x36728cu: goto label_36728c;
        case 0x367290u: goto label_367290;
        case 0x367294u: goto label_367294;
        case 0x367298u: goto label_367298;
        case 0x36729cu: goto label_36729c;
        case 0x3672a0u: goto label_3672a0;
        case 0x3672a4u: goto label_3672a4;
        case 0x3672a8u: goto label_3672a8;
        case 0x3672acu: goto label_3672ac;
        case 0x3672b0u: goto label_3672b0;
        case 0x3672b4u: goto label_3672b4;
        case 0x3672b8u: goto label_3672b8;
        case 0x3672bcu: goto label_3672bc;
        case 0x3672c0u: goto label_3672c0;
        case 0x3672c4u: goto label_3672c4;
        case 0x3672c8u: goto label_3672c8;
        case 0x3672ccu: goto label_3672cc;
        case 0x3672d0u: goto label_3672d0;
        case 0x3672d4u: goto label_3672d4;
        case 0x3672d8u: goto label_3672d8;
        case 0x3672dcu: goto label_3672dc;
        case 0x3672e0u: goto label_3672e0;
        case 0x3672e4u: goto label_3672e4;
        case 0x3672e8u: goto label_3672e8;
        case 0x3672ecu: goto label_3672ec;
        case 0x3672f0u: goto label_3672f0;
        case 0x3672f4u: goto label_3672f4;
        case 0x3672f8u: goto label_3672f8;
        case 0x3672fcu: goto label_3672fc;
        case 0x367300u: goto label_367300;
        case 0x367304u: goto label_367304;
        case 0x367308u: goto label_367308;
        case 0x36730cu: goto label_36730c;
        case 0x367310u: goto label_367310;
        case 0x367314u: goto label_367314;
        case 0x367318u: goto label_367318;
        case 0x36731cu: goto label_36731c;
        case 0x367320u: goto label_367320;
        case 0x367324u: goto label_367324;
        case 0x367328u: goto label_367328;
        case 0x36732cu: goto label_36732c;
        case 0x367330u: goto label_367330;
        case 0x367334u: goto label_367334;
        default: break;
    }

    ctx->pc = 0x366ea0u;

label_366ea0:
    // 0x366ea0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x366ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_366ea4:
    // 0x366ea4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x366ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_366ea8:
    // 0x366ea8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x366ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_366eac:
    // 0x366eac: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x366eacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_366eb0:
    // 0x366eb0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x366eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_366eb4:
    // 0x366eb4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x366eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_366eb8:
    // 0x366eb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x366eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_366ebc:
    // 0x366ebc: 0x8e47000c  lw          $a3, 0xC($s2)
    ctx->pc = 0x366ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_366ec0:
    // 0x366ec0: 0x10e00056  beqz        $a3, . + 4 + (0x56 << 2)
label_366ec4:
    if (ctx->pc == 0x366EC4u) {
        ctx->pc = 0x366EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366EC0u;
        // 0x366ec4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366EC8u;
        goto label_366ec8;
    }
    ctx->pc = 0x366EC0u;
    {
        const bool branch_taken_0x366ec0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x366EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366EC0u;
        // 0x366ec4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366ec0) {
            ctx->pc = 0x36701Cu;
            goto label_36701c;
        }
    }
    ctx->pc = 0x366EC8u;
label_366ec8:
    // 0x366ec8: 0x2402ff95  addiu       $v0, $zero, -0x6B
    ctx->pc = 0x366ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
label_366ecc:
    // 0x366ecc: 0x10c2003c  beq         $a2, $v0, . + 4 + (0x3C << 2)
label_366ed0:
    if (ctx->pc == 0x366ED0u) {
        ctx->pc = 0x366ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366ECCu;
        // 0x366ed0: 0x28c2ff96  slti        $v0, $a2, -0x6A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967190) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x366ED4u;
        goto label_366ed4;
    }
    ctx->pc = 0x366ECCu;
    {
        const bool branch_taken_0x366ecc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x366ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366ECCu;
        // 0x366ed0: 0x28c2ff96  slti        $v0, $a2, -0x6A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967190) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x366ecc) {
            ctx->pc = 0x366FC0u;
            goto label_366fc0;
        }
    }
    ctx->pc = 0x366ED4u;
label_366ed4:
    // 0x366ed4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_366ed8:
    if (ctx->pc == 0x366ED8u) {
        ctx->pc = 0x366ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366ED4u;
        // 0x366ed8: 0x2402ff94  addiu       $v0, $zero, -0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967188));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366EDCu;
        goto label_366edc;
    }
    ctx->pc = 0x366ED4u;
    {
        const bool branch_taken_0x366ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x366ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366ED4u;
        // 0x366ed8: 0x2402ff94  addiu       $v0, $zero, -0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366ed4) {
            ctx->pc = 0x366EECu;
            goto label_366eec;
        }
    }
    ctx->pc = 0x366EDCu;
label_366edc:
    // 0x366edc: 0x50c20040  beql        $a2, $v0, . + 4 + (0x40 << 2)
label_366ee0:
    if (ctx->pc == 0x366EE0u) {
        ctx->pc = 0x366EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366EDCu;
        // 0x366ee0: 0x8e42001c  lw          $v0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366EE4u;
        goto label_366ee4;
    }
    ctx->pc = 0x366EDCu;
    {
        const bool branch_taken_0x366edc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x366edc) {
            ctx->pc = 0x366EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x366EDCu;
            // 0x366ee0: 0x8e42001c  lw          $v0, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x366FE0u;
            goto label_366fe0;
        }
    }
    ctx->pc = 0x366EE4u;
label_366ee4:
    // 0x366ee4: 0x10000047  b           . + 4 + (0x47 << 2)
label_366ee8:
    if (ctx->pc == 0x366EE8u) {
        ctx->pc = 0x366EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366EE4u;
        // 0x366ee8: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366EECu;
        goto label_366eec;
    }
    ctx->pc = 0x366EE4u;
    {
        const bool branch_taken_0x366ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366EE4u;
        // 0x366ee8: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366ee4) {
            ctx->pc = 0x367004u;
            goto label_367004;
        }
    }
    ctx->pc = 0x366EECu;
label_366eec:
    // 0x366eec: 0x54c00045  bnel        $a2, $zero, . + 4 + (0x45 << 2)
label_366ef0:
    if (ctx->pc == 0x366EF0u) {
        ctx->pc = 0x366EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366EECu;
        // 0x366ef0: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366EF4u;
        goto label_366ef4;
    }
    ctx->pc = 0x366EECu;
    {
        const bool branch_taken_0x366eec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x366eec) {
            ctx->pc = 0x366EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x366EECu;
            // 0x366ef0: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367004u;
            goto label_367004;
        }
    }
    ctx->pc = 0x366EF4u;
label_366ef4:
    // 0x366ef4: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x366ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_366ef8:
    // 0x366ef8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x366ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_366efc:
    // 0x366efc: 0x84640100  lh          $a0, 0x100($v1)
    ctx->pc = 0x366efcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 256)));
label_366f00:
    // 0x366f00: 0x8c620104  lw          $v0, 0x104($v1)
    ctx->pc = 0x366f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
label_366f04:
    // 0x366f04: 0x40f809  jalr        $v0
label_366f08:
    if (ctx->pc == 0x366F08u) {
        ctx->pc = 0x366F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F04u;
        // 0x366f08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366F0Cu;
        goto label_366f0c;
    }
    ctx->pc = 0x366F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366F0Cu);
        ctx->pc = 0x366F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F04u;
        // 0x366f08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366F04u, 0x366F0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366F0Cu;
label_366f0c:
    // 0x366f0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x366f0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366f10:
    // 0x366f10: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_366f14:
    if (ctx->pc == 0x366F14u) {
        ctx->pc = 0x366F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F10u;
        // 0x366f14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366F18u;
        goto label_366f18;
    }
    ctx->pc = 0x366F10u;
    {
        const bool branch_taken_0x366f10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x366F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F10u;
        // 0x366f14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366f10) {
            ctx->pc = 0x366F2Cu;
            goto label_366f2c;
        }
    }
    ctx->pc = 0x366F18u;
label_366f18:
    // 0x366f18: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x366f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_366f1c:
    // 0x366f1c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x366f1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_366f20:
    // 0x366f20: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x366f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_366f24:
    // 0x366f24: 0x40f809  jalr        $v0
label_366f28:
    if (ctx->pc == 0x366F28u) {
        ctx->pc = 0x366F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F24u;
        // 0x366f28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366F2Cu;
        goto label_366f2c;
    }
    ctx->pc = 0x366F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366F2Cu);
        ctx->pc = 0x366F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F24u;
        // 0x366f28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366F24u, 0x366F2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366F2Cu;
label_366f2c:
    // 0x366f2c: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x366f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_366f30:
    // 0x366f30: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x366f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_366f34:
    // 0x366f34: 0x846400f8  lh          $a0, 0xF8($v1)
    ctx->pc = 0x366f34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 248)));
label_366f38:
    // 0x366f38: 0x8c6200fc  lw          $v0, 0xFC($v1)
    ctx->pc = 0x366f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 252)));
label_366f3c:
    // 0x366f3c: 0x40f809  jalr        $v0
label_366f40:
    if (ctx->pc == 0x366F40u) {
        ctx->pc = 0x366F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F3Cu;
        // 0x366f40: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366F44u;
        goto label_366f44;
    }
    ctx->pc = 0x366F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366F44u);
        ctx->pc = 0x366F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F3Cu;
        // 0x366f40: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366F3Cu, 0x366F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366F44u;
label_366f44:
    // 0x366f44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x366f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366f48:
    // 0x366f48: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_366f4c:
    if (ctx->pc == 0x366F4Cu) {
        ctx->pc = 0x366F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F48u;
        // 0x366f4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366F50u;
        goto label_366f50;
    }
    ctx->pc = 0x366F48u;
    {
        const bool branch_taken_0x366f48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x366F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F48u;
        // 0x366f4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366f48) {
            ctx->pc = 0x366F64u;
            goto label_366f64;
        }
    }
    ctx->pc = 0x366F50u;
label_366f50:
    // 0x366f50: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x366f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_366f54:
    // 0x366f54: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x366f54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_366f58:
    // 0x366f58: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x366f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_366f5c:
    // 0x366f5c: 0x40f809  jalr        $v0
label_366f60:
    if (ctx->pc == 0x366F60u) {
        ctx->pc = 0x366F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F5Cu;
        // 0x366f60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366F64u;
        goto label_366f64;
    }
    ctx->pc = 0x366F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366F64u);
        ctx->pc = 0x366F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F5Cu;
        // 0x366f60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366F5Cu, 0x366F64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366F64u;
label_366f64:
    // 0x366f64: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x366f64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_366f68:
    // 0x366f68: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x366f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_366f6c:
    // 0x366f6c: 0x84640110  lh          $a0, 0x110($v1)
    ctx->pc = 0x366f6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 272)));
label_366f70:
    // 0x366f70: 0x8c620114  lw          $v0, 0x114($v1)
    ctx->pc = 0x366f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 276)));
label_366f74:
    // 0x366f74: 0x40f809  jalr        $v0
label_366f78:
    if (ctx->pc == 0x366F78u) {
        ctx->pc = 0x366F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F74u;
        // 0x366f78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366F7Cu;
        goto label_366f7c;
    }
    ctx->pc = 0x366F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366F7Cu);
        ctx->pc = 0x366F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F74u;
        // 0x366f78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366F74u, 0x366F7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366F7Cu;
label_366f7c:
    // 0x366f7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x366f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366f80:
    // 0x366f80: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_366f84:
    if (ctx->pc == 0x366F84u) {
        ctx->pc = 0x366F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F80u;
        // 0x366f84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366F88u;
        goto label_366f88;
    }
    ctx->pc = 0x366F80u;
    {
        const bool branch_taken_0x366f80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x366F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F80u;
        // 0x366f84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366f80) {
            ctx->pc = 0x366F9Cu;
            goto label_366f9c;
        }
    }
    ctx->pc = 0x366F88u;
label_366f88:
    // 0x366f88: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x366f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_366f8c:
    // 0x366f8c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x366f8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_366f90:
    // 0x366f90: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x366f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_366f94:
    // 0x366f94: 0x40f809  jalr        $v0
label_366f98:
    if (ctx->pc == 0x366F98u) {
        ctx->pc = 0x366F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F94u;
        // 0x366f98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366F9Cu;
        goto label_366f9c;
    }
    ctx->pc = 0x366F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366F9Cu);
        ctx->pc = 0x366F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366F94u;
        // 0x366f98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366F94u, 0x366F9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366F9Cu;
label_366f9c:
    // 0x366f9c: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x366f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_366fa0:
    // 0x366fa0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x366fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_366fa4:
    // 0x366fa4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x366fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_366fa8:
    // 0x366fa8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x366fa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_366fac:
    // 0x366fac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x366facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_366fb0:
    // 0x366fb0: 0x60f809  jalr        $v1
label_366fb4:
    if (ctx->pc == 0x366FB4u) {
        ctx->pc = 0x366FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366FB0u;
        // 0x366fb4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366FB8u;
        goto label_366fb8;
    }
    ctx->pc = 0x366FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366FB8u);
        ctx->pc = 0x366FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366FB0u;
        // 0x366fb4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366FB0u, 0x366FB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366FB8u;
label_366fb8:
    // 0x366fb8: 0x10000019  b           . + 4 + (0x19 << 2)
label_366fbc:
    if (ctx->pc == 0x366FBCu) {
        ctx->pc = 0x366FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366FB8u;
        // 0x366fbc: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366FC0u;
        goto label_366fc0;
    }
    ctx->pc = 0x366FB8u;
    {
        const bool branch_taken_0x366fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366FB8u;
        // 0x366fbc: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366fb8) {
            ctx->pc = 0x367020u;
            goto label_367020;
        }
    }
    ctx->pc = 0x366FC0u;
label_366fc0:
    // 0x366fc0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x366fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_366fc4:
    // 0x366fc4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x366fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_366fc8:
    // 0x366fc8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x366fc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_366fcc:
    // 0x366fcc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x366fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_366fd0:
    // 0x366fd0: 0x60f809  jalr        $v1
label_366fd4:
    if (ctx->pc == 0x366FD4u) {
        ctx->pc = 0x366FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366FD0u;
        // 0x366fd4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366FD8u;
        goto label_366fd8;
    }
    ctx->pc = 0x366FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366FD8u);
        ctx->pc = 0x366FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366FD0u;
        // 0x366fd4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366FD0u, 0x366FD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366FD8u;
label_366fd8:
    // 0x366fd8: 0x10000011  b           . + 4 + (0x11 << 2)
label_366fdc:
    if (ctx->pc == 0x366FDCu) {
        ctx->pc = 0x366FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366FD8u;
        // 0x366fdc: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366FE0u;
        goto label_366fe0;
    }
    ctx->pc = 0x366FD8u;
    {
        const bool branch_taken_0x366fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366FD8u;
        // 0x366fdc: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366fd8) {
            ctx->pc = 0x367020u;
            goto label_367020;
        }
    }
    ctx->pc = 0x366FE0u;
label_366fe0:
    // 0x366fe0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_366fe4:
    if (ctx->pc == 0x366FE4u) {
        ctx->pc = 0x366FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366FE0u;
        // 0x366fe4: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366FE8u;
        goto label_366fe8;
    }
    ctx->pc = 0x366FE0u;
    {
        const bool branch_taken_0x366fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x366fe0) {
            ctx->pc = 0x366FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x366FE0u;
            // 0x366fe4: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367004u;
            goto label_367004;
        }
    }
    ctx->pc = 0x366FE8u;
label_366fe8:
    // 0x366fe8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x366fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_366fec:
    // 0x366fec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x366fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_366ff0:
    // 0x366ff0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x366ff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_366ff4:
    // 0x366ff4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x366ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_366ff8:
    // 0x366ff8: 0x60f809  jalr        $v1
label_366ffc:
    if (ctx->pc == 0x366FFCu) {
        ctx->pc = 0x366FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366FF8u;
        // 0x366ffc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367000u;
        goto label_367000;
    }
    ctx->pc = 0x366FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x367000u);
        ctx->pc = 0x366FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366FF8u;
        // 0x366ffc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366FF8u, 0x367000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367000u;
label_367000:
    // 0x367000: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x367000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_367004:
    // 0x367004: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x367004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367008:
    // 0x367008: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x367008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36700c:
    // 0x36700c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36700cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_367010:
    // 0x367010: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x367010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_367014:
    // 0x367014: 0x60f809  jalr        $v1
label_367018:
    if (ctx->pc == 0x367018u) {
        ctx->pc = 0x367018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367014u;
        // 0x367018: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36701Cu;
        goto label_36701c;
    }
    ctx->pc = 0x367014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36701Cu);
        ctx->pc = 0x367018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367014u;
        // 0x367018: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367014u, 0x36701Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36701Cu;
label_36701c:
    // 0x36701c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36701cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_367020:
    // 0x367020: 0x3c066761  lui         $a2, 0x6761
    ctx->pc = 0x367020u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
label_367024:
    // 0x367024: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x367024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_367028:
    // 0x367028: 0x34c66d65  ori         $a2, $a2, 0x6D65
    ctx->pc = 0x367028u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
label_36702c:
    // 0x36702c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36702cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_367030:
    // 0x367030: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x367030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_367034:
    // 0x367034: 0x8c91002c  lw          $s1, 0x2C($a0)
    ctx->pc = 0x367034u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_367038:
    // 0x367038: 0xc0d441c  jal         func_351070
label_36703c:
    if (ctx->pc == 0x36703Cu) {
        ctx->pc = 0x36703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367038u;
        // 0x36703c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367040u;
        goto label_367040;
    }
    ctx->pc = 0x367038u;
    SET_GPR_U32(ctx, 31, 0x367040u);
    ctx->pc = 0x36703Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367038u;
    // 0x36703c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x367038u, 0x367040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367040u;
label_367040:
    // 0x367040: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367044:
    // 0x367044: 0x5200001d  beql        $s0, $zero, . + 4 + (0x1D << 2)
label_367048:
    if (ctx->pc == 0x367048u) {
        ctx->pc = 0x367048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367044u;
        // 0x367048: 0x8e470014  lw          $a3, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36704Cu;
        goto label_36704c;
    }
    ctx->pc = 0x367044u;
    {
        const bool branch_taken_0x367044 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x367044) {
            ctx->pc = 0x367048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367044u;
            // 0x367048: 0x8e470014  lw          $a3, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3670BCu;
            goto label_3670bc;
        }
    }
    ctx->pc = 0x36704Cu;
label_36704c:
    // 0x36704c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x36704cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_367050:
    // 0x367050: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x367050u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_367054:
    // 0x367054: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x367054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_367058:
    // 0x367058: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_36705c:
    if (ctx->pc == 0x36705Cu) {
        ctx->pc = 0x36705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367058u;
        // 0x36705c: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367060u;
        goto label_367060;
    }
    ctx->pc = 0x367058u;
    {
        const bool branch_taken_0x367058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x367058) {
            ctx->pc = 0x36705Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367058u;
            // 0x36705c: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367090u;
            goto label_367090;
        }
    }
    ctx->pc = 0x367060u;
label_367060:
    // 0x367060: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x367060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_367064:
    // 0x367064: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x367064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_367068:
    // 0x367068: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x367068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36706c:
    // 0x36706c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36706cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_367070:
    // 0x367070: 0x40f809  jalr        $v0
label_367074:
    if (ctx->pc == 0x367074u) {
        ctx->pc = 0x367074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367070u;
        // 0x367074: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367078u;
        goto label_367078;
    }
    ctx->pc = 0x367070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367078u);
        ctx->pc = 0x367074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367070u;
        // 0x367074: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367070u, 0x367078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367078u;
label_367078:
    // 0x367078: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x367078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36707c:
    // 0x36707c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x36707cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_367080:
    // 0x367080: 0xc0fa90c  jal         func_3EA430
label_367084:
    if (ctx->pc == 0x367084u) {
        ctx->pc = 0x367084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367080u;
        // 0x367084: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367088u;
        goto label_367088;
    }
    ctx->pc = 0x367080u;
    SET_GPR_U32(ctx, 31, 0x367088u);
    ctx->pc = 0x367084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367080u;
    // 0x367084: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA430u, 0x367080u, 0x367088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367088u;
label_367088:
    // 0x367088: 0x1000000c  b           . + 4 + (0xC << 2)
label_36708c:
    if (ctx->pc == 0x36708Cu) {
        ctx->pc = 0x36708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367088u;
        // 0x36708c: 0x8e470014  lw          $a3, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367090u;
        goto label_367090;
    }
    ctx->pc = 0x367088u;
    {
        const bool branch_taken_0x367088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367088u;
        // 0x36708c: 0x8e470014  lw          $a3, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367088) {
            ctx->pc = 0x3670BCu;
            goto label_3670bc;
        }
    }
    ctx->pc = 0x367090u;
label_367090:
    // 0x367090: 0xc115d28  jal         func_4574A0
label_367094:
    if (ctx->pc == 0x367094u) {
        ctx->pc = 0x367094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367090u;
        // 0x367094: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367098u;
        goto label_367098;
    }
    ctx->pc = 0x367090u;
    SET_GPR_U32(ctx, 31, 0x367098u);
    ctx->pc = 0x367094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367090u;
    // 0x367094: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x367090u, 0x367098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367098u;
label_367098:
    // 0x367098: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36709c:
    // 0x36709c: 0xc0d3e58  jal         func_34F960
label_3670a0:
    if (ctx->pc == 0x3670A0u) {
        ctx->pc = 0x3670A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36709Cu;
        // 0x3670a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3670A4u;
        goto label_3670a4;
    }
    ctx->pc = 0x36709Cu;
    SET_GPR_U32(ctx, 31, 0x3670A4u);
    ctx->pc = 0x3670A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36709Cu;
    // 0x3670a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F960u, 0x36709Cu, 0x3670A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3670A4u;
label_3670a4:
    // 0x3670a4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3670a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3670a8:
    // 0x3670a8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3670ac:
    if (ctx->pc == 0x3670ACu) {
        ctx->pc = 0x3670ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3670A8u;
        // 0x3670ac: 0x8e470014  lw          $a3, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3670B0u;
        goto label_3670b0;
    }
    ctx->pc = 0x3670A8u;
    {
        const bool branch_taken_0x3670a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3670a8) {
            ctx->pc = 0x3670ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3670A8u;
            // 0x3670ac: 0x8e470014  lw          $a3, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3670BCu;
            goto label_3670bc;
        }
    }
    ctx->pc = 0x3670B0u;
label_3670b0:
    // 0x3670b0: 0xc115d3c  jal         func_4574F0
label_3670b4:
    if (ctx->pc == 0x3670B4u) {
        ctx->pc = 0x3670B8u;
        goto label_3670b8;
    }
    ctx->pc = 0x3670B0u;
    SET_GPR_U32(ctx, 31, 0x3670B8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3670B0u, 0x3670B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3670B8u;
label_3670b8:
    // 0x3670b8: 0x8e470014  lw          $a3, 0x14($s2)
    ctx->pc = 0x3670b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3670bc:
    // 0x3670bc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3670bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3670c0:
    // 0x3670c0: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x3670c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3670c4:
    // 0x3670c4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3670c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3670c8:
    // 0x3670c8: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x3670c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_3670cc:
    // 0x3670cc: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x3670ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3670d0:
    // 0x3670d0: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x3670d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3670d4:
    // 0x3670d4: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x3670d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_3670d8:
    // 0x3670d8: 0x40f809  jalr        $v0
label_3670dc:
    if (ctx->pc == 0x3670DCu) {
        ctx->pc = 0x3670DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3670D8u;
        // 0x3670dc: 0x8cd00010  lw          $s0, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3670E0u;
        goto label_3670e0;
    }
    ctx->pc = 0x3670D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3670E0u);
        ctx->pc = 0x3670DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3670D8u;
        // 0x3670dc: 0x8cd00010  lw          $s0, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3670D8u, 0x3670E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3670E0u;
label_3670e0:
    // 0x3670e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3670e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3670e4:
    // 0x3670e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3670e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3670e8:
    // 0x3670e8: 0xc0d75aa  jal         func_35D6A8
label_3670ec:
    if (ctx->pc == 0x3670ECu) {
        ctx->pc = 0x3670ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3670E8u;
        // 0x3670ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3670F0u;
        goto label_3670f0;
    }
    ctx->pc = 0x3670E8u;
    SET_GPR_U32(ctx, 31, 0x3670F0u);
    ctx->pc = 0x3670ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3670E8u;
    // 0x3670ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D6A8u, 0x3670E8u, 0x3670F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3670F0u;
label_3670f0:
    // 0x3670f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3670f4:
    if (ctx->pc == 0x3670F4u) {
        ctx->pc = 0x3670F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3670F0u;
        // 0x3670f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3670F8u;
        goto label_3670f8;
    }
    ctx->pc = 0x3670F0u;
    {
        const bool branch_taken_0x3670f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3670F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3670F0u;
        // 0x3670f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3670f0) {
            ctx->pc = 0x367104u;
            goto label_367104;
        }
    }
    ctx->pc = 0x3670F8u;
label_3670f8:
    // 0x3670f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3670f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3670fc:
    // 0x3670fc: 0xc0fa90c  jal         func_3EA430
label_367100:
    if (ctx->pc == 0x367100u) {
        ctx->pc = 0x367100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3670FCu;
        // 0x367100: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367104u;
        goto label_367104;
    }
    ctx->pc = 0x3670FCu;
    SET_GPR_U32(ctx, 31, 0x367104u);
    ctx->pc = 0x367100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3670FCu;
    // 0x367100: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA430u, 0x3670FCu, 0x367104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367104u;
label_367104:
    // 0x367104: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x367104u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_367108:
    // 0x367108: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x367108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36710c:
    // 0x36710c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36710cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_367110:
    // 0x367110: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x367110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_367114:
    // 0x367114: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x367114u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_367118:
    // 0x367118: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x367118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36711c:
    // 0x36711c: 0x3e00008  jr          $ra
label_367120:
    if (ctx->pc == 0x367120u) {
        ctx->pc = 0x367120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36711Cu;
        // 0x367120: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367124u;
        goto label_367124;
    }
    ctx->pc = 0x36711Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36711Cu;
        // 0x367120: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36711Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367124u;
label_367124:
    // 0x367124: 0x0  nop
    ctx->pc = 0x367124u;
    // NOP
label_367128:
    // 0x367128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x367128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36712c:
    // 0x36712c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36712cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_367130:
    // 0x367130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x367130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_367134:
    // 0x367134: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x367134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_367138:
    // 0x367138: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x367138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36713c:
    // 0x36713c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36713cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367140:
    // 0x367140: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x367140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_367144:
    // 0x367144: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x367144u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_367148:
    // 0x367148: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x367148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_36714c:
    // 0x36714c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_367150:
    if (ctx->pc == 0x367150u) {
        ctx->pc = 0x367150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36714Cu;
        // 0x367150: 0x8c9000ac  lw          $s0, 0xAC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367154u;
        goto label_367154;
    }
    ctx->pc = 0x36714Cu;
    {
        const bool branch_taken_0x36714c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x367150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36714Cu;
        // 0x367150: 0x8c9000ac  lw          $s0, 0xAC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36714c) {
            ctx->pc = 0x36716Cu;
            goto label_36716c;
        }
    }
    ctx->pc = 0x367154u;
label_367154:
    // 0x367154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x367154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367158:
    // 0x367158: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x367158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_36715c:
    // 0x36715c: 0xc0d9ba8  jal         func_366EA0
label_367160:
    if (ctx->pc == 0x367160u) {
        ctx->pc = 0x367160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36715Cu;
        // 0x367160: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367164u;
        goto label_367164;
    }
    ctx->pc = 0x36715Cu;
    SET_GPR_U32(ctx, 31, 0x367164u);
    ctx->pc = 0x367160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36715Cu;
    // 0x367160: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366EA0u;
    goto label_366ea0;
    ctx->pc = 0x367164u;
label_367164:
    // 0x367164: 0x1000000c  b           . + 4 + (0xC << 2)
label_367168:
    if (ctx->pc == 0x367168u) {
        ctx->pc = 0x367168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367164u;
        // 0x367168: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36716Cu;
        goto label_36716c;
    }
    ctx->pc = 0x367164u;
    {
        const bool branch_taken_0x367164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x367168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367164u;
        // 0x367168: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367164) {
            ctx->pc = 0x367198u;
            goto label_367198;
        }
    }
    ctx->pc = 0x36716Cu;
label_36716c:
    // 0x36716c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x36716cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_367170:
    // 0x367170: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_367174:
    if (ctx->pc == 0x367174u) {
        ctx->pc = 0x367174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367170u;
        // 0x367174: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367178u;
        goto label_367178;
    }
    ctx->pc = 0x367170u;
    {
        const bool branch_taken_0x367170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x367170) {
            ctx->pc = 0x367174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367170u;
            // 0x367174: 0x8e300010  lw          $s0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367198u;
            goto label_367198;
        }
    }
    ctx->pc = 0x367178u;
label_367178:
    // 0x367178: 0xc0fa544  jal         func_3E9510
label_36717c:
    if (ctx->pc == 0x36717Cu) {
        ctx->pc = 0x36717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367178u;
        // 0x36717c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367180u;
        goto label_367180;
    }
    ctx->pc = 0x367178u;
    SET_GPR_U32(ctx, 31, 0x367180u);
    ctx->pc = 0x36717Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367178u;
    // 0x36717c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x367178u, 0x367180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367180u;
label_367180:
    // 0x367180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x367180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367184:
    // 0x367184: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x367184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_367188:
    // 0x367188: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x367188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36718c:
    // 0x36718c: 0xc0d9ba8  jal         func_366EA0
label_367190:
    if (ctx->pc == 0x367190u) {
        ctx->pc = 0x367190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36718Cu;
        // 0x367190: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367194u;
        goto label_367194;
    }
    ctx->pc = 0x36718Cu;
    SET_GPR_U32(ctx, 31, 0x367194u);
    ctx->pc = 0x367190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36718Cu;
    // 0x367190: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366EA0u;
    goto label_366ea0;
    ctx->pc = 0x367194u;
label_367194:
    // 0x367194: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x367194u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_367198:
    // 0x367198: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_36719c:
    if (ctx->pc == 0x36719Cu) {
        ctx->pc = 0x36719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367198u;
        // 0x36719c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3671A0u;
        goto label_3671a0;
    }
    ctx->pc = 0x367198u;
    {
        const bool branch_taken_0x367198 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x36719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367198u;
        // 0x36719c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367198) {
            ctx->pc = 0x3671ACu;
            goto label_3671ac;
        }
    }
    ctx->pc = 0x3671A0u;
label_3671a0:
    // 0x3671a0: 0xc115d3c  jal         func_4574F0
label_3671a4:
    if (ctx->pc == 0x3671A4u) {
        ctx->pc = 0x3671A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3671A0u;
        // 0x3671a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3671A8u;
        goto label_3671a8;
    }
    ctx->pc = 0x3671A0u;
    SET_GPR_U32(ctx, 31, 0x3671A8u);
    ctx->pc = 0x3671A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3671A0u;
    // 0x3671a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3671A0u, 0x3671A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3671A8u;
label_3671a8:
    // 0x3671a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3671a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3671ac:
    // 0x3671ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3671acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3671b0:
    // 0x3671b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3671b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3671b4:
    // 0x3671b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3671b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3671b8:
    // 0x3671b8: 0x3e00008  jr          $ra
label_3671bc:
    if (ctx->pc == 0x3671BCu) {
        ctx->pc = 0x3671BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3671B8u;
        // 0x3671bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3671C0u;
        goto label_3671c0;
    }
    ctx->pc = 0x3671B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3671BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3671B8u;
        // 0x3671bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3671B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3671C0u;
label_3671c0:
    // 0x3671c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3671c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3671c4:
    // 0x3671c4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3671c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3671c8:
    // 0x3671c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3671c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3671cc:
    // 0x3671cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3671ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3671d0:
    // 0x3671d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3671d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3671d4:
    // 0x3671d4: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3671d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3671d8:
    // 0x3671d8: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x3671d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3671dc:
    // 0x3671dc: 0xc0fa544  jal         func_3E9510
label_3671e0:
    if (ctx->pc == 0x3671E0u) {
        ctx->pc = 0x3671E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3671DCu;
        // 0x3671e0: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3671E4u;
        goto label_3671e4;
    }
    ctx->pc = 0x3671DCu;
    SET_GPR_U32(ctx, 31, 0x3671E4u);
    ctx->pc = 0x3671E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3671DCu;
    // 0x3671e0: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x3671DCu, 0x3671E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3671E4u;
label_3671e4:
    // 0x3671e4: 0xc115d3c  jal         func_4574F0
label_3671e8:
    if (ctx->pc == 0x3671E8u) {
        ctx->pc = 0x3671E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3671E4u;
        // 0x3671e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3671ECu;
        goto label_3671ec;
    }
    ctx->pc = 0x3671E4u;
    SET_GPR_U32(ctx, 31, 0x3671ECu);
    ctx->pc = 0x3671E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3671E4u;
    // 0x3671e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3671E4u, 0x3671ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3671ECu;
label_3671ec:
    // 0x3671ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3671ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3671f0:
    // 0x3671f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3671f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3671f4:
    // 0x3671f4: 0x3e00008  jr          $ra
label_3671f8:
    if (ctx->pc == 0x3671F8u) {
        ctx->pc = 0x3671F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3671F4u;
        // 0x3671f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3671FCu;
        goto label_3671fc;
    }
    ctx->pc = 0x3671F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3671F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3671F4u;
        // 0x3671f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3671F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3671FCu;
label_3671fc:
    // 0x3671fc: 0x0  nop
    ctx->pc = 0x3671fcu;
    // NOP
label_367200:
    // 0x367200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x367200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_367204:
    // 0x367204: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x367204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_367208:
    // 0x367208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36720c:
    // 0x36720c: 0xc0da5d2  jal         func_369748
label_367210:
    if (ctx->pc == 0x367210u) {
        ctx->pc = 0x367210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36720Cu;
        // 0x367210: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367214u;
        goto label_367214;
    }
    ctx->pc = 0x36720Cu;
    SET_GPR_U32(ctx, 31, 0x367214u);
    ctx->pc = 0x367210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36720Cu;
    // 0x367210: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369748u, 0x36720Cu, 0x367214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367214u;
label_367214:
    // 0x367214: 0x8e0701fc  lw          $a3, 0x1FC($s0)
    ctx->pc = 0x367214u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
label_367218:
    // 0x367218: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x367218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36721c:
    // 0x36721c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x36721cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_367220:
    // 0x367220: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x367220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_367224:
    // 0x367224: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x367224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_367228:
    // 0x367228: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x367228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36722c:
    // 0x36722c: 0x60f809  jalr        $v1
label_367230:
    if (ctx->pc == 0x367230u) {
        ctx->pc = 0x367230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36722Cu;
        // 0x367230: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367234u;
        goto label_367234;
    }
    ctx->pc = 0x36722Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x367234u);
        ctx->pc = 0x367230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36722Cu;
        // 0x367230: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36722Cu, 0x367234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367234u;
label_367234:
    // 0x367234: 0xae0001fc  sw          $zero, 0x1FC($s0)
    ctx->pc = 0x367234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 508), GPR_U32(ctx, 0));
label_367238:
    // 0x367238: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x367238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36723c:
    // 0x36723c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36723cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367240:
    // 0x367240: 0x3e00008  jr          $ra
label_367244:
    if (ctx->pc == 0x367244u) {
        ctx->pc = 0x367244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367240u;
        // 0x367244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367248u;
        goto label_367248;
    }
    ctx->pc = 0x367240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367240u;
        // 0x367244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367248u;
label_367248:
    // 0x367248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x367248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36724c:
    // 0x36724c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x36724cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_367250:
    // 0x367250: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x367250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_367254:
    // 0x367254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367258:
    // 0x367258: 0x10c20012  beq         $a2, $v0, . + 4 + (0x12 << 2)
label_36725c:
    if (ctx->pc == 0x36725Cu) {
        ctx->pc = 0x36725Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367258u;
        // 0x36725c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367260u;
        goto label_367260;
    }
    ctx->pc = 0x367258u;
    {
        const bool branch_taken_0x367258 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x36725Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367258u;
        // 0x36725c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367258) {
            ctx->pc = 0x3672A4u;
            goto label_3672a4;
        }
    }
    ctx->pc = 0x367260u;
label_367260:
    // 0x367260: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x367260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
label_367264:
    // 0x367264: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_367268:
    if (ctx->pc == 0x367268u) {
        ctx->pc = 0x367268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367264u;
        // 0x367268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36726Cu;
        goto label_36726c;
    }
    ctx->pc = 0x367264u;
    {
        const bool branch_taken_0x367264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x367268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367264u;
        // 0x367268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367264) {
            ctx->pc = 0x36727Cu;
            goto label_36727c;
        }
    }
    ctx->pc = 0x36726Cu;
label_36726c:
    // 0x36726c: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
label_367270:
    if (ctx->pc == 0x367270u) {
        ctx->pc = 0x367270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36726Cu;
        // 0x367270: 0x8e0701fc  lw          $a3, 0x1FC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367274u;
        goto label_367274;
    }
    ctx->pc = 0x36726Cu;
    {
        const bool branch_taken_0x36726c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x367270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36726Cu;
        // 0x367270: 0x8e0701fc  lw          $a3, 0x1FC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36726c) {
            ctx->pc = 0x367298u;
            goto label_367298;
        }
    }
    ctx->pc = 0x367274u;
label_367274:
    // 0x367274: 0x1000001c  b           . + 4 + (0x1C << 2)
label_367278:
    if (ctx->pc == 0x367278u) {
        ctx->pc = 0x367278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367274u;
        // 0x367278: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36727Cu;
        goto label_36727c;
    }
    ctx->pc = 0x367274u;
    {
        const bool branch_taken_0x367274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x367278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367274u;
        // 0x367278: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367274) {
            ctx->pc = 0x3672E8u;
            goto label_3672e8;
        }
    }
    ctx->pc = 0x36727Cu;
label_36727c:
    // 0x36727c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x36727cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_367280:
    // 0x367280: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
label_367284:
    if (ctx->pc == 0x367284u) {
        ctx->pc = 0x367284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367280u;
        // 0x367284: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367288u;
        goto label_367288;
    }
    ctx->pc = 0x367280u;
    {
        const bool branch_taken_0x367280 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x367284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367280u;
        // 0x367284: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367280) {
            ctx->pc = 0x3672B4u;
            goto label_3672b4;
        }
    }
    ctx->pc = 0x367288u;
label_367288:
    // 0x367288: 0x10c2000e  beq         $a2, $v0, . + 4 + (0xE << 2)
label_36728c:
    if (ctx->pc == 0x36728Cu) {
        ctx->pc = 0x36728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367288u;
        // 0x36728c: 0x8e0701fc  lw          $a3, 0x1FC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367290u;
        goto label_367290;
    }
    ctx->pc = 0x367288u;
    {
        const bool branch_taken_0x367288 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x36728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367288u;
        // 0x36728c: 0x8e0701fc  lw          $a3, 0x1FC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367288) {
            ctx->pc = 0x3672C4u;
            goto label_3672c4;
        }
    }
    ctx->pc = 0x367290u;
label_367290:
    // 0x367290: 0x10000015  b           . + 4 + (0x15 << 2)
label_367294:
    if (ctx->pc == 0x367294u) {
        ctx->pc = 0x367294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367290u;
        // 0x367294: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367298u;
        goto label_367298;
    }
    ctx->pc = 0x367290u;
    {
        const bool branch_taken_0x367290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x367294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367290u;
        // 0x367294: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367290) {
            ctx->pc = 0x3672E8u;
            goto label_3672e8;
        }
    }
    ctx->pc = 0x367298u;
label_367298:
    // 0x367298: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x367298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36729c:
    // 0x36729c: 0x1000000b  b           . + 4 + (0xB << 2)
label_3672a0:
    if (ctx->pc == 0x3672A0u) {
        ctx->pc = 0x3672A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36729Cu;
        // 0x3672a0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3672A4u;
        goto label_3672a4;
    }
    ctx->pc = 0x36729Cu;
    {
        const bool branch_taken_0x36729c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3672A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36729Cu;
        // 0x3672a0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36729c) {
            ctx->pc = 0x3672CCu;
            goto label_3672cc;
        }
    }
    ctx->pc = 0x3672A4u;
label_3672a4:
    // 0x3672a4: 0x8e0701fc  lw          $a3, 0x1FC($s0)
    ctx->pc = 0x3672a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
label_3672a8:
    // 0x3672a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3672a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3672ac:
    // 0x3672ac: 0x10000007  b           . + 4 + (0x7 << 2)
label_3672b0:
    if (ctx->pc == 0x3672B0u) {
        ctx->pc = 0x3672B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672ACu;
        // 0x3672b0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3672B4u;
        goto label_3672b4;
    }
    ctx->pc = 0x3672ACu;
    {
        const bool branch_taken_0x3672ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3672B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672ACu;
        // 0x3672b0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3672ac) {
            ctx->pc = 0x3672CCu;
            goto label_3672cc;
        }
    }
    ctx->pc = 0x3672B4u;
label_3672b4:
    // 0x3672b4: 0x8e0701fc  lw          $a3, 0x1FC($s0)
    ctx->pc = 0x3672b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
label_3672b8:
    // 0x3672b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3672b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3672bc:
    // 0x3672bc: 0x10000003  b           . + 4 + (0x3 << 2)
label_3672c0:
    if (ctx->pc == 0x3672C0u) {
        ctx->pc = 0x3672C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672BCu;
        // 0x3672c0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3672C4u;
        goto label_3672c4;
    }
    ctx->pc = 0x3672BCu;
    {
        const bool branch_taken_0x3672bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3672C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672BCu;
        // 0x3672c0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3672bc) {
            ctx->pc = 0x3672CCu;
            goto label_3672cc;
        }
    }
    ctx->pc = 0x3672C4u;
label_3672c4:
    // 0x3672c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3672c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3672c8:
    // 0x3672c8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x3672c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3672cc:
    // 0x3672cc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3672ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3672d0:
    // 0x3672d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3672d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3672d4:
    // 0x3672d4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3672d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3672d8:
    // 0x3672d8: 0x60f809  jalr        $v1
label_3672dc:
    if (ctx->pc == 0x3672DCu) {
        ctx->pc = 0x3672DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672D8u;
        // 0x3672dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3672E0u;
        goto label_3672e0;
    }
    ctx->pc = 0x3672D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3672E0u);
        ctx->pc = 0x3672DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672D8u;
        // 0x3672dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3672D8u, 0x3672E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3672E0u;
label_3672e0:
    // 0x3672e0: 0x10000008  b           . + 4 + (0x8 << 2)
label_3672e4:
    if (ctx->pc == 0x3672E4u) {
        ctx->pc = 0x3672E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672E0u;
        // 0x3672e4: 0xae0001fc  sw          $zero, 0x1FC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 508), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3672E8u;
        goto label_3672e8;
    }
    ctx->pc = 0x3672E0u;
    {
        const bool branch_taken_0x3672e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3672E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672E0u;
        // 0x3672e4: 0xae0001fc  sw          $zero, 0x1FC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 508), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3672e0) {
            ctx->pc = 0x367304u;
            goto label_367304;
        }
    }
    ctx->pc = 0x3672E8u;
label_3672e8:
    // 0x3672e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3672e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3672ec:
    // 0x3672ec: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3672ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3672f0:
    // 0x3672f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3672f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3672f4:
    // 0x3672f4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3672f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3672f8:
    // 0x3672f8: 0x60f809  jalr        $v1
label_3672fc:
    if (ctx->pc == 0x3672FCu) {
        ctx->pc = 0x3672FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672F8u;
        // 0x3672fc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367300u;
        goto label_367300;
    }
    ctx->pc = 0x3672F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x367300u);
        ctx->pc = 0x3672FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672F8u;
        // 0x3672fc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3672F8u, 0x367300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367300u;
label_367300:
    // 0x367300: 0xae0001fc  sw          $zero, 0x1FC($s0)
    ctx->pc = 0x367300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 508), GPR_U32(ctx, 0));
label_367304:
    // 0x367304: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x367304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367308:
    // 0x367308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36730c:
    // 0x36730c: 0x3e00008  jr          $ra
label_367310:
    if (ctx->pc == 0x367310u) {
        ctx->pc = 0x367310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36730Cu;
        // 0x367310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367314u;
        goto label_367314;
    }
    ctx->pc = 0x36730Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36730Cu;
        // 0x367310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36730Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367314u;
label_367314:
    // 0x367314: 0x0  nop
    ctx->pc = 0x367314u;
    // NOP
label_367318:
    // 0x367318: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x367318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36731c:
    // 0x36731c: 0xac800214  sw          $zero, 0x214($a0)
    ctx->pc = 0x36731cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 532), GPR_U32(ctx, 0));
label_367320:
    // 0x367320: 0x3e00008  jr          $ra
label_367324:
    if (ctx->pc == 0x367324u) {
        ctx->pc = 0x367324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367320u;
        // 0x367324: 0xac82020c  sw          $v0, 0x20C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367328u;
        goto label_367328;
    }
    ctx->pc = 0x367320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367320u;
        // 0x367324: 0xac82020c  sw          $v0, 0x20C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367328u;
label_367328:
    // 0x367328: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x367328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_36732c:
    // 0x36732c: 0xac800214  sw          $zero, 0x214($a0)
    ctx->pc = 0x36732cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 532), GPR_U32(ctx, 0));
label_367330:
    // 0x367330: 0x3e00008  jr          $ra
label_367334:
    if (ctx->pc == 0x367334u) {
        ctx->pc = 0x367334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367330u;
        // 0x367334: 0xac82020c  sw          $v0, 0x20C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367338u;
        goto label_fallthrough_0x367330;
    }
    ctx->pc = 0x367330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367330u;
        // 0x367334: 0xac82020c  sw          $v0, 0x20C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x367330:
    ctx->pc = 0x367338u;
}
