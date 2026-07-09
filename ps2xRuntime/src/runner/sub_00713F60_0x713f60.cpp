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

// Function: sub_00713F60
// Address: 0x713f60 - 0x7143a0
void sub_00713F60_0x713f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00713F60_0x713f60");
#endif

    switch (ctx->pc) {
        case 0x713f60u: goto label_713f60;
        case 0x713f64u: goto label_713f64;
        case 0x713f68u: goto label_713f68;
        case 0x713f6cu: goto label_713f6c;
        case 0x713f70u: goto label_713f70;
        case 0x713f74u: goto label_713f74;
        case 0x713f78u: goto label_713f78;
        case 0x713f7cu: goto label_713f7c;
        case 0x713f80u: goto label_713f80;
        case 0x713f84u: goto label_713f84;
        case 0x713f88u: goto label_713f88;
        case 0x713f8cu: goto label_713f8c;
        case 0x713f90u: goto label_713f90;
        case 0x713f94u: goto label_713f94;
        case 0x713f98u: goto label_713f98;
        case 0x713f9cu: goto label_713f9c;
        case 0x713fa0u: goto label_713fa0;
        case 0x713fa4u: goto label_713fa4;
        case 0x713fa8u: goto label_713fa8;
        case 0x713facu: goto label_713fac;
        case 0x713fb0u: goto label_713fb0;
        case 0x713fb4u: goto label_713fb4;
        case 0x713fb8u: goto label_713fb8;
        case 0x713fbcu: goto label_713fbc;
        case 0x713fc0u: goto label_713fc0;
        case 0x713fc4u: goto label_713fc4;
        case 0x713fc8u: goto label_713fc8;
        case 0x713fccu: goto label_713fcc;
        case 0x713fd0u: goto label_713fd0;
        case 0x713fd4u: goto label_713fd4;
        case 0x713fd8u: goto label_713fd8;
        case 0x713fdcu: goto label_713fdc;
        case 0x713fe0u: goto label_713fe0;
        case 0x713fe4u: goto label_713fe4;
        case 0x713fe8u: goto label_713fe8;
        case 0x713fecu: goto label_713fec;
        case 0x713ff0u: goto label_713ff0;
        case 0x713ff4u: goto label_713ff4;
        case 0x713ff8u: goto label_713ff8;
        case 0x713ffcu: goto label_713ffc;
        case 0x714000u: goto label_714000;
        case 0x714004u: goto label_714004;
        case 0x714008u: goto label_714008;
        case 0x71400cu: goto label_71400c;
        case 0x714010u: goto label_714010;
        case 0x714014u: goto label_714014;
        case 0x714018u: goto label_714018;
        case 0x71401cu: goto label_71401c;
        case 0x714020u: goto label_714020;
        case 0x714024u: goto label_714024;
        case 0x714028u: goto label_714028;
        case 0x71402cu: goto label_71402c;
        case 0x714030u: goto label_714030;
        case 0x714034u: goto label_714034;
        case 0x714038u: goto label_714038;
        case 0x71403cu: goto label_71403c;
        case 0x714040u: goto label_714040;
        case 0x714044u: goto label_714044;
        case 0x714048u: goto label_714048;
        case 0x71404cu: goto label_71404c;
        case 0x714050u: goto label_714050;
        case 0x714054u: goto label_714054;
        case 0x714058u: goto label_714058;
        case 0x71405cu: goto label_71405c;
        case 0x714060u: goto label_714060;
        case 0x714064u: goto label_714064;
        case 0x714068u: goto label_714068;
        case 0x71406cu: goto label_71406c;
        case 0x714070u: goto label_714070;
        case 0x714074u: goto label_714074;
        case 0x714078u: goto label_714078;
        case 0x71407cu: goto label_71407c;
        case 0x714080u: goto label_714080;
        case 0x714084u: goto label_714084;
        case 0x714088u: goto label_714088;
        case 0x71408cu: goto label_71408c;
        case 0x714090u: goto label_714090;
        case 0x714094u: goto label_714094;
        case 0x714098u: goto label_714098;
        case 0x71409cu: goto label_71409c;
        case 0x7140a0u: goto label_7140a0;
        case 0x7140a4u: goto label_7140a4;
        case 0x7140a8u: goto label_7140a8;
        case 0x7140acu: goto label_7140ac;
        case 0x7140b0u: goto label_7140b0;
        case 0x7140b4u: goto label_7140b4;
        case 0x7140b8u: goto label_7140b8;
        case 0x7140bcu: goto label_7140bc;
        case 0x7140c0u: goto label_7140c0;
        case 0x7140c4u: goto label_7140c4;
        case 0x7140c8u: goto label_7140c8;
        case 0x7140ccu: goto label_7140cc;
        case 0x7140d0u: goto label_7140d0;
        case 0x7140d4u: goto label_7140d4;
        case 0x7140d8u: goto label_7140d8;
        case 0x7140dcu: goto label_7140dc;
        case 0x7140e0u: goto label_7140e0;
        case 0x7140e4u: goto label_7140e4;
        case 0x7140e8u: goto label_7140e8;
        case 0x7140ecu: goto label_7140ec;
        case 0x7140f0u: goto label_7140f0;
        case 0x7140f4u: goto label_7140f4;
        case 0x7140f8u: goto label_7140f8;
        case 0x7140fcu: goto label_7140fc;
        case 0x714100u: goto label_714100;
        case 0x714104u: goto label_714104;
        case 0x714108u: goto label_714108;
        case 0x71410cu: goto label_71410c;
        case 0x714110u: goto label_714110;
        case 0x714114u: goto label_714114;
        case 0x714118u: goto label_714118;
        case 0x71411cu: goto label_71411c;
        case 0x714120u: goto label_714120;
        case 0x714124u: goto label_714124;
        case 0x714128u: goto label_714128;
        case 0x71412cu: goto label_71412c;
        case 0x714130u: goto label_714130;
        case 0x714134u: goto label_714134;
        case 0x714138u: goto label_714138;
        case 0x71413cu: goto label_71413c;
        case 0x714140u: goto label_714140;
        case 0x714144u: goto label_714144;
        case 0x714148u: goto label_714148;
        case 0x71414cu: goto label_71414c;
        case 0x714150u: goto label_714150;
        case 0x714154u: goto label_714154;
        case 0x714158u: goto label_714158;
        case 0x71415cu: goto label_71415c;
        case 0x714160u: goto label_714160;
        case 0x714164u: goto label_714164;
        case 0x714168u: goto label_714168;
        case 0x71416cu: goto label_71416c;
        case 0x714170u: goto label_714170;
        case 0x714174u: goto label_714174;
        case 0x714178u: goto label_714178;
        case 0x71417cu: goto label_71417c;
        case 0x714180u: goto label_714180;
        case 0x714184u: goto label_714184;
        case 0x714188u: goto label_714188;
        case 0x71418cu: goto label_71418c;
        case 0x714190u: goto label_714190;
        case 0x714194u: goto label_714194;
        case 0x714198u: goto label_714198;
        case 0x71419cu: goto label_71419c;
        case 0x7141a0u: goto label_7141a0;
        case 0x7141a4u: goto label_7141a4;
        case 0x7141a8u: goto label_7141a8;
        case 0x7141acu: goto label_7141ac;
        case 0x7141b0u: goto label_7141b0;
        case 0x7141b4u: goto label_7141b4;
        case 0x7141b8u: goto label_7141b8;
        case 0x7141bcu: goto label_7141bc;
        case 0x7141c0u: goto label_7141c0;
        case 0x7141c4u: goto label_7141c4;
        case 0x7141c8u: goto label_7141c8;
        case 0x7141ccu: goto label_7141cc;
        case 0x7141d0u: goto label_7141d0;
        case 0x7141d4u: goto label_7141d4;
        case 0x7141d8u: goto label_7141d8;
        case 0x7141dcu: goto label_7141dc;
        case 0x7141e0u: goto label_7141e0;
        case 0x7141e4u: goto label_7141e4;
        case 0x7141e8u: goto label_7141e8;
        case 0x7141ecu: goto label_7141ec;
        case 0x7141f0u: goto label_7141f0;
        case 0x7141f4u: goto label_7141f4;
        case 0x7141f8u: goto label_7141f8;
        case 0x7141fcu: goto label_7141fc;
        case 0x714200u: goto label_714200;
        case 0x714204u: goto label_714204;
        case 0x714208u: goto label_714208;
        case 0x71420cu: goto label_71420c;
        case 0x714210u: goto label_714210;
        case 0x714214u: goto label_714214;
        case 0x714218u: goto label_714218;
        case 0x71421cu: goto label_71421c;
        case 0x714220u: goto label_714220;
        case 0x714224u: goto label_714224;
        case 0x714228u: goto label_714228;
        case 0x71422cu: goto label_71422c;
        case 0x714230u: goto label_714230;
        case 0x714234u: goto label_714234;
        case 0x714238u: goto label_714238;
        case 0x71423cu: goto label_71423c;
        case 0x714240u: goto label_714240;
        case 0x714244u: goto label_714244;
        case 0x714248u: goto label_714248;
        case 0x71424cu: goto label_71424c;
        case 0x714250u: goto label_714250;
        case 0x714254u: goto label_714254;
        case 0x714258u: goto label_714258;
        case 0x71425cu: goto label_71425c;
        case 0x714260u: goto label_714260;
        case 0x714264u: goto label_714264;
        case 0x714268u: goto label_714268;
        case 0x71426cu: goto label_71426c;
        case 0x714270u: goto label_714270;
        case 0x714274u: goto label_714274;
        case 0x714278u: goto label_714278;
        case 0x71427cu: goto label_71427c;
        case 0x714280u: goto label_714280;
        case 0x714284u: goto label_714284;
        case 0x714288u: goto label_714288;
        case 0x71428cu: goto label_71428c;
        case 0x714290u: goto label_714290;
        case 0x714294u: goto label_714294;
        case 0x714298u: goto label_714298;
        case 0x71429cu: goto label_71429c;
        case 0x7142a0u: goto label_7142a0;
        case 0x7142a4u: goto label_7142a4;
        case 0x7142a8u: goto label_7142a8;
        case 0x7142acu: goto label_7142ac;
        case 0x7142b0u: goto label_7142b0;
        case 0x7142b4u: goto label_7142b4;
        case 0x7142b8u: goto label_7142b8;
        case 0x7142bcu: goto label_7142bc;
        case 0x7142c0u: goto label_7142c0;
        case 0x7142c4u: goto label_7142c4;
        case 0x7142c8u: goto label_7142c8;
        case 0x7142ccu: goto label_7142cc;
        case 0x7142d0u: goto label_7142d0;
        case 0x7142d4u: goto label_7142d4;
        case 0x7142d8u: goto label_7142d8;
        case 0x7142dcu: goto label_7142dc;
        case 0x7142e0u: goto label_7142e0;
        case 0x7142e4u: goto label_7142e4;
        case 0x7142e8u: goto label_7142e8;
        case 0x7142ecu: goto label_7142ec;
        case 0x7142f0u: goto label_7142f0;
        case 0x7142f4u: goto label_7142f4;
        case 0x7142f8u: goto label_7142f8;
        case 0x7142fcu: goto label_7142fc;
        case 0x714300u: goto label_714300;
        case 0x714304u: goto label_714304;
        case 0x714308u: goto label_714308;
        case 0x71430cu: goto label_71430c;
        case 0x714310u: goto label_714310;
        case 0x714314u: goto label_714314;
        case 0x714318u: goto label_714318;
        case 0x71431cu: goto label_71431c;
        case 0x714320u: goto label_714320;
        case 0x714324u: goto label_714324;
        case 0x714328u: goto label_714328;
        case 0x71432cu: goto label_71432c;
        case 0x714330u: goto label_714330;
        case 0x714334u: goto label_714334;
        case 0x714338u: goto label_714338;
        case 0x71433cu: goto label_71433c;
        case 0x714340u: goto label_714340;
        case 0x714344u: goto label_714344;
        case 0x714348u: goto label_714348;
        case 0x71434cu: goto label_71434c;
        case 0x714350u: goto label_714350;
        case 0x714354u: goto label_714354;
        case 0x714358u: goto label_714358;
        case 0x71435cu: goto label_71435c;
        case 0x714360u: goto label_714360;
        case 0x714364u: goto label_714364;
        case 0x714368u: goto label_714368;
        case 0x71436cu: goto label_71436c;
        case 0x714370u: goto label_714370;
        case 0x714374u: goto label_714374;
        case 0x714378u: goto label_714378;
        case 0x71437cu: goto label_71437c;
        case 0x714380u: goto label_714380;
        case 0x714384u: goto label_714384;
        case 0x714388u: goto label_714388;
        case 0x71438cu: goto label_71438c;
        case 0x714390u: goto label_714390;
        case 0x714394u: goto label_714394;
        case 0x714398u: goto label_714398;
        case 0x71439cu: goto label_71439c;
        default: break;
    }

    ctx->pc = 0x713f60u;

label_713f60:
    // 0x713f60: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x713f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_713f64:
    // 0x713f64: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x713f64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_713f68:
    // 0x713f68: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x713f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_713f6c:
    // 0x713f6c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x713f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_713f70:
    // 0x713f70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x713f70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_713f74:
    // 0x713f74: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x713f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_713f78:
    // 0x713f78: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x713f78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_713f7c:
    // 0x713f7c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x713f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_713f80:
    // 0x713f80: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x713f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_713f84:
    // 0x713f84: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x713f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_713f88:
    // 0x713f88: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
label_713f8c:
    if (ctx->pc == 0x713F8Cu) {
        ctx->pc = 0x713F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713F88u;
        // 0x713f8c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x713F90u;
        goto label_713f90;
    }
    ctx->pc = 0x713F88u;
    {
        const bool branch_taken_0x713f88 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x713F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713F88u;
        // 0x713f8c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713f88) {
            ctx->pc = 0x713FA8u;
            goto label_713fa8;
        }
    }
    ctx->pc = 0x713F90u;
label_713f90:
    // 0x713f90: 0x86630000  lh          $v1, 0x0($s3)
    ctx->pc = 0x713f90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_713f94:
    // 0x713f94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x713f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_713f98:
    // 0x713f98: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
label_713f9c:
    if (ctx->pc == 0x713F9Cu) {
        ctx->pc = 0x713F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713F98u;
        // 0x713f9c: 0xa380548c  sb          $zero, 0x548C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21644), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x713FA0u;
        goto label_713fa0;
    }
    ctx->pc = 0x713F98u;
    {
        const bool branch_taken_0x713f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x713f98) {
            ctx->pc = 0x713F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x713F98u;
            // 0x713f9c: 0xa380548c  sb          $zero, 0x548C($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 21644), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x713FA8u;
            goto label_713fa8;
        }
    }
    ctx->pc = 0x713FA0u;
label_713fa0:
    // 0x713fa0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x713fa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_713fa4:
    // 0x713fa4: 0xa0232bfc  sb          $v1, 0x2BFC($at)
    ctx->pc = 0x713fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 11260), (uint8_t)GPR_U32(ctx, 3));
label_713fa8:
    // 0x713fa8: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
label_713fac:
    if (ctx->pc == 0x713FACu) {
        ctx->pc = 0x713FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713FA8u;
        // 0x713fac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x713FB0u;
        goto label_713fb0;
    }
    ctx->pc = 0x713FA8u;
    {
        const bool branch_taken_0x713fa8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x713FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713FA8u;
        // 0x713fac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713fa8) {
            ctx->pc = 0x713FC0u;
            goto label_713fc0;
        }
    }
    ctx->pc = 0x713FB0u;
label_713fb0:
    // 0x713fb0: 0xc1c4f72  jal         func_713DC8
label_713fb4:
    if (ctx->pc == 0x713FB4u) {
        ctx->pc = 0x713FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713FB0u;
        // 0x713fb4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x713FB8u;
        goto label_713fb8;
    }
    ctx->pc = 0x713FB0u;
    SET_GPR_U32(ctx, 31, 0x713FB8u);
    ctx->pc = 0x713FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713FB0u;
    // 0x713fb4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x713DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x713DC8u, 0x713FB0u, 0x713FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713FB8u;
label_713fb8:
    // 0x713fb8: 0x104000f0  beqz        $v0, . + 4 + (0xF0 << 2)
label_713fbc:
    if (ctx->pc == 0x713FBCu) {
        ctx->pc = 0x713FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713FB8u;
        // 0x713fbc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x713FC0u;
        goto label_713fc0;
    }
    ctx->pc = 0x713FB8u;
    {
        const bool branch_taken_0x713fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713FB8u;
        // 0x713fbc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713fb8) {
            ctx->pc = 0x71437Cu;
            goto label_71437c;
        }
    }
    ctx->pc = 0x713FC0u;
label_713fc0:
    // 0x713fc0: 0x8f82cbe4  lw          $v0, -0x341C($gp)
    ctx->pc = 0x713fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953956)));
label_713fc4:
    // 0x713fc4: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x713fc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_713fc8:
    // 0x713fc8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x713fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_713fcc:
    // 0x713fcc: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x713fccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_713fd0:
    // 0x713fd0: 0x247287b8  addiu       $s2, $v1, -0x7848
    ctx->pc = 0x713fd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936504));
label_713fd4:
    // 0x713fd4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x713fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_713fd8:
    // 0x713fd8: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x713fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_713fdc:
    // 0x713fdc: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
label_713fe0:
    if (ctx->pc == 0x713FE0u) {
        ctx->pc = 0x713FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713FDCu;
        // 0x713fe0: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x713FE4u;
        goto label_713fe4;
    }
    ctx->pc = 0x713FDCu;
    {
        const bool branch_taken_0x713fdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x713FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713FDCu;
        // 0x713fe0: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713fdc) {
            ctx->pc = 0x714040u;
            goto label_714040;
        }
    }
    ctx->pc = 0x713FE4u;
label_713fe4:
    // 0x713fe4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x713fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_713fe8:
    // 0x713fe8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_713fec:
    if (ctx->pc == 0x713FECu) {
        ctx->pc = 0x713FF0u;
        goto label_713ff0;
    }
    ctx->pc = 0x713FE8u;
    {
        const bool branch_taken_0x713fe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x713fe8) {
            ctx->pc = 0x713FF8u;
            goto label_713ff8;
        }
    }
    ctx->pc = 0x713FF0u;
label_713ff0:
    // 0x713ff0: 0xc1e2786  jal         func_789E18
label_713ff4:
    if (ctx->pc == 0x713FF4u) {
        ctx->pc = 0x713FF8u;
        goto label_713ff8;
    }
    ctx->pc = 0x713FF0u;
    SET_GPR_U32(ctx, 31, 0x713FF8u);
    ctx->pc = 0x789E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789E18u, 0x713FF0u, 0x713FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713FF8u;
label_713ff8:
    // 0x713ff8: 0xc1e25ca  jal         func_789728
label_713ffc:
    if (ctx->pc == 0x713FFCu) {
        ctx->pc = 0x713FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713FF8u;
        // 0x713ffc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714000u;
        goto label_714000;
    }
    ctx->pc = 0x713FF8u;
    SET_GPR_U32(ctx, 31, 0x714000u);
    ctx->pc = 0x713FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713FF8u;
    // 0x713ffc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789728u, 0x713FF8u, 0x714000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714000u;
label_714000:
    // 0x714000: 0xc1e25f8  jal         func_7897E0
label_714004:
    if (ctx->pc == 0x714004u) {
        ctx->pc = 0x714008u;
        goto label_714008;
    }
    ctx->pc = 0x714000u;
    SET_GPR_U32(ctx, 31, 0x714008u);
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x714000u, 0x714008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714008u;
label_714008:
    // 0x714008: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x714008u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_71400c:
    // 0x71400c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x71400cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_714010:
    // 0x714010: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x714010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_714014:
    // 0x714014: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x714014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_714018:
    // 0x714018: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x714018u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_71401c:
    // 0x71401c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x71401cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_714020:
    // 0x714020: 0x60f809  jalr        $v1
label_714024:
    if (ctx->pc == 0x714024u) {
        ctx->pc = 0x714024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714020u;
        // 0x714024: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714028u;
        goto label_714028;
    }
    ctx->pc = 0x714020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x714028u);
        ctx->pc = 0x714024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714020u;
        // 0x714024: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714020u, 0x714028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x714028u;
label_714028:
    // 0x714028: 0xc1e2610  jal         func_789840
label_71402c:
    if (ctx->pc == 0x71402Cu) {
        ctx->pc = 0x714030u;
        goto label_714030;
    }
    ctx->pc = 0x714028u;
    SET_GPR_U32(ctx, 31, 0x714030u);
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x714028u, 0x714030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714030u;
label_714030:
    // 0x714030: 0x8f83cbe4  lw          $v1, -0x341C($gp)
    ctx->pc = 0x714030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953956)));
label_714034:
    // 0x714034: 0x741018  mult        $v0, $v1, $s4
    ctx->pc = 0x714034u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_714038:
    // 0x714038: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x714038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_71403c:
    // 0x71403c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x71403cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_714040:
    // 0x714040: 0x12600015  beqz        $s3, . + 4 + (0x15 << 2)
label_714044:
    if (ctx->pc == 0x714044u) {
        ctx->pc = 0x714044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714040u;
        // 0x714044: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714048u;
        goto label_714048;
    }
    ctx->pc = 0x714040u;
    {
        const bool branch_taken_0x714040 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x714044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714040u;
        // 0x714044: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714040) {
            ctx->pc = 0x714098u;
            goto label_714098;
        }
    }
    ctx->pc = 0x714048u;
label_714048:
    // 0x714048: 0x86630000  lh          $v1, 0x0($s3)
    ctx->pc = 0x714048u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_71404c:
    // 0x71404c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_714050:
    if (ctx->pc == 0x714050u) {
        ctx->pc = 0x714054u;
        goto label_714054;
    }
    ctx->pc = 0x71404Cu;
    {
        const bool branch_taken_0x71404c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x71404c) {
            ctx->pc = 0x714098u;
            goto label_714098;
        }
    }
    ctx->pc = 0x714054u;
label_714054:
    // 0x714054: 0xc178176  jal         func_5E05D8
label_714058:
    if (ctx->pc == 0x714058u) {
        ctx->pc = 0x71405Cu;
        goto label_71405c;
    }
    ctx->pc = 0x714054u;
    SET_GPR_U32(ctx, 31, 0x71405Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x714054u, 0x71405Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71405Cu;
label_71405c:
    // 0x71405c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_714060:
    if (ctx->pc == 0x714060u) {
        ctx->pc = 0x714060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71405Cu;
        // 0x714060: 0x8f83cbe8  lw          $v1, -0x3418($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953960)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714064u;
        goto label_714064;
    }
    ctx->pc = 0x71405Cu;
    {
        const bool branch_taken_0x71405c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71405Cu;
        // 0x714060: 0x8f83cbe8  lw          $v1, -0x3418($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71405c) {
            ctx->pc = 0x714098u;
            goto label_714098;
        }
    }
    ctx->pc = 0x714064u;
label_714064:
    // 0x714064: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x714064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_714068:
    // 0x714068: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x714068u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71406c:
    // 0x71406c: 0x1860000a  blez        $v1, . + 4 + (0xA << 2)
label_714070:
    if (ctx->pc == 0x714070u) {
        ctx->pc = 0x714074u;
        goto label_714074;
    }
    ctx->pc = 0x71406Cu;
    {
        const bool branch_taken_0x71406c = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x71406c) {
            ctx->pc = 0x714098u;
            goto label_714098;
        }
    }
    ctx->pc = 0x714074u;
label_714074:
    // 0x714074: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x714074u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_714078:
    // 0x714078: 0x0  nop
    ctx->pc = 0x714078u;
    // NOP
label_71407c:
    // 0x71407c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x71407cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_714080:
    // 0x714080: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x714080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_714084:
    // 0x714084: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x714084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_714088:
    // 0x714088: 0x0  nop
    ctx->pc = 0x714088u;
    // NOP
label_71408c:
    // 0x71408c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x71408cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_714090:
    // 0x714090: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x714090u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_714094:
    // 0x714094: 0xe6210014  swc1        $f1, 0x14($s1)
    ctx->pc = 0x714094u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
label_714098:
    // 0x714098: 0xc1e25ca  jal         func_789728
label_71409c:
    if (ctx->pc == 0x71409Cu) {
        ctx->pc = 0x71409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714098u;
        // 0x71409c: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7140A0u;
        goto label_7140a0;
    }
    ctx->pc = 0x714098u;
    SET_GPR_U32(ctx, 31, 0x7140A0u);
    ctx->pc = 0x71409Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714098u;
    // 0x71409c: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789728u, 0x714098u, 0x7140A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7140A0u;
label_7140a0:
    // 0x7140a0: 0xc1e25f8  jal         func_7897E0
label_7140a4:
    if (ctx->pc == 0x7140A4u) {
        ctx->pc = 0x7140A8u;
        goto label_7140a8;
    }
    ctx->pc = 0x7140A0u;
    SET_GPR_U32(ctx, 31, 0x7140A8u);
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x7140A0u, 0x7140A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7140A8u;
label_7140a8:
    // 0x7140a8: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x7140a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7140ac:
    // 0x7140ac: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x7140acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_7140b0:
    // 0x7140b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7140b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7140b4:
    // 0x7140b4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x7140b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_7140b8:
    // 0x7140b8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x7140b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_7140bc:
    // 0x7140bc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7140bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7140c0:
    // 0x7140c0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x7140c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_7140c4:
    // 0x7140c4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7140c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_7140c8:
    // 0x7140c8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7140c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7140cc:
    // 0x7140cc: 0x40f809  jalr        $v0
label_7140d0:
    if (ctx->pc == 0x7140D0u) {
        ctx->pc = 0x7140D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7140CCu;
        // 0x7140d0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7140D4u;
        goto label_7140d4;
    }
    ctx->pc = 0x7140CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7140D4u);
        ctx->pc = 0x7140D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7140CCu;
        // 0x7140d0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7140CCu, 0x7140D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7140D4u;
label_7140d4:
    // 0x7140d4: 0xc1e2610  jal         func_789840
label_7140d8:
    if (ctx->pc == 0x7140D8u) {
        ctx->pc = 0x7140D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7140D4u;
        // 0x7140d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7140DCu;
        goto label_7140dc;
    }
    ctx->pc = 0x7140D4u;
    SET_GPR_U32(ctx, 31, 0x7140DCu);
    ctx->pc = 0x7140D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7140D4u;
    // 0x7140d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x7140D4u, 0x7140DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7140DCu;
label_7140dc:
    // 0x7140dc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7140dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7140e0:
    // 0x7140e0: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x7140e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7140e4:
    // 0x7140e4: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x7140e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7140e8:
    // 0x7140e8: 0x8e27000c  lw          $a3, 0xC($s1)
    ctx->pc = 0x7140e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7140ec:
    // 0x7140ec: 0x8e280010  lw          $t0, 0x10($s1)
    ctx->pc = 0x7140ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7140f0:
    // 0x7140f0: 0x8e290014  lw          $t1, 0x14($s1)
    ctx->pc = 0x7140f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7140f4:
    // 0x7140f4: 0x8e2a0018  lw          $t2, 0x18($s1)
    ctx->pc = 0x7140f4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7140f8:
    // 0x7140f8: 0x8e2b001c  lw          $t3, 0x1C($s1)
    ctx->pc = 0x7140f8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_7140fc:
    // 0x7140fc: 0x8e2c0020  lw          $t4, 0x20($s1)
    ctx->pc = 0x7140fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_714100:
    // 0x714100: 0x8e2d0024  lw          $t5, 0x24($s1)
    ctx->pc = 0x714100u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_714104:
    // 0x714104: 0x8e2e0028  lw          $t6, 0x28($s1)
    ctx->pc = 0x714104u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_714108:
    // 0x714108: 0x8e2f002c  lw          $t7, 0x2C($s1)
    ctx->pc = 0x714108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_71410c:
    // 0x71410c: 0x8e320030  lw          $s2, 0x30($s1)
    ctx->pc = 0x71410cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_714110:
    // 0x714110: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_714114:
    if (ctx->pc == 0x714114u) {
        ctx->pc = 0x714114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714110u;
        // 0x714114: 0x8e340034  lw          $s4, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714118u;
        goto label_714118;
    }
    ctx->pc = 0x714110u;
    {
        const bool branch_taken_0x714110 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x714114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714110u;
        // 0x714114: 0x8e340034  lw          $s4, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714110) {
            ctx->pc = 0x714120u;
            goto label_714120;
        }
    }
    ctx->pc = 0x714118u;
label_714118:
    // 0x714118: 0x10000004  b           . + 4 + (0x4 << 2)
label_71411c:
    if (ctx->pc == 0x71411Cu) {
        ctx->pc = 0x71411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714118u;
        // 0x71411c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714120u;
        goto label_714120;
    }
    ctx->pc = 0x714118u;
    {
        const bool branch_taken_0x714118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714118u;
        // 0x71411c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714118) {
            ctx->pc = 0x71412Cu;
            goto label_71412c;
        }
    }
    ctx->pc = 0x714120u;
label_714120:
    // 0x714120: 0x28830003  slti        $v1, $a0, 0x3
    ctx->pc = 0x714120u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
label_714124:
    // 0x714124: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x714124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_714128:
    // 0x714128: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x714128u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_71412c:
    // 0x71412c: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x71412cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_714130:
    // 0x714130: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x714130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_714134:
    // 0x714134: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_714138:
    if (ctx->pc == 0x714138u) {
        ctx->pc = 0x714138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714134u;
        // 0x714138: 0x28830003  slti        $v1, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71413Cu;
        goto label_71413c;
    }
    ctx->pc = 0x714134u;
    {
        const bool branch_taken_0x714134 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x714138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714134u;
        // 0x714138: 0x28830003  slti        $v1, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x714134) {
            ctx->pc = 0x714144u;
            goto label_714144;
        }
    }
    ctx->pc = 0x71413Cu;
label_71413c:
    // 0x71413c: 0x10000003  b           . + 4 + (0x3 << 2)
label_714140:
    if (ctx->pc == 0x714140u) {
        ctx->pc = 0x714140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71413Cu;
        // 0x714140: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714144u;
        goto label_714144;
    }
    ctx->pc = 0x71413Cu;
    {
        const bool branch_taken_0x71413c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71413Cu;
        // 0x714140: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71413c) {
            ctx->pc = 0x71414Cu;
            goto label_71414c;
        }
    }
    ctx->pc = 0x714144u;
label_714144:
    // 0x714144: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x714144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_714148:
    // 0x714148: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x714148u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_71414c:
    // 0x71414c: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x71414cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
label_714150:
    // 0x714150: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x714150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_714154:
    // 0x714154: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_714158:
    if (ctx->pc == 0x714158u) {
        ctx->pc = 0x714158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714154u;
        // 0x714158: 0x288301f5  slti        $v1, $a0, 0x1F5 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)501) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71415Cu;
        goto label_71415c;
    }
    ctx->pc = 0x714154u;
    {
        const bool branch_taken_0x714154 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x714158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714154u;
        // 0x714158: 0x288301f5  slti        $v1, $a0, 0x1F5 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)501) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x714154) {
            ctx->pc = 0x714164u;
            goto label_714164;
        }
    }
    ctx->pc = 0x71415Cu;
label_71415c:
    // 0x71415c: 0x10000003  b           . + 4 + (0x3 << 2)
label_714160:
    if (ctx->pc == 0x714160u) {
        ctx->pc = 0x714160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71415Cu;
        // 0x714160: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714164u;
        goto label_714164;
    }
    ctx->pc = 0x71415Cu;
    {
        const bool branch_taken_0x71415c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71415Cu;
        // 0x714160: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71415c) {
            ctx->pc = 0x71416Cu;
            goto label_71416c;
        }
    }
    ctx->pc = 0x714164u;
label_714164:
    // 0x714164: 0x240201f4  addiu       $v0, $zero, 0x1F4
    ctx->pc = 0x714164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
label_714168:
    // 0x714168: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x714168u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_71416c:
    // 0x71416c: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x71416cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_714170:
    // 0x714170: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x714170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_714174:
    // 0x714174: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_714178:
    if (ctx->pc == 0x714178u) {
        ctx->pc = 0x714178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714174u;
        // 0x714178: 0x28830002  slti        $v1, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71417Cu;
        goto label_71417c;
    }
    ctx->pc = 0x714174u;
    {
        const bool branch_taken_0x714174 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x714178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714174u;
        // 0x714178: 0x28830002  slti        $v1, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x714174) {
            ctx->pc = 0x714184u;
            goto label_714184;
        }
    }
    ctx->pc = 0x71417Cu;
label_71417c:
    // 0x71417c: 0x10000003  b           . + 4 + (0x3 << 2)
label_714180:
    if (ctx->pc == 0x714180u) {
        ctx->pc = 0x714180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71417Cu;
        // 0x714180: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714184u;
        goto label_714184;
    }
    ctx->pc = 0x71417Cu;
    {
        const bool branch_taken_0x71417c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71417Cu;
        // 0x714180: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71417c) {
            ctx->pc = 0x71418Cu;
            goto label_71418c;
        }
    }
    ctx->pc = 0x714184u;
label_714184:
    // 0x714184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x714184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_714188:
    // 0x714188: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x714188u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_71418c:
    // 0x71418c: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x71418cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
label_714190:
    // 0x714190: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x714190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_714194:
    // 0x714194: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_714198:
    if (ctx->pc == 0x714198u) {
        ctx->pc = 0x714198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714194u;
        // 0x714198: 0x28830002  slti        $v1, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71419Cu;
        goto label_71419c;
    }
    ctx->pc = 0x714194u;
    {
        const bool branch_taken_0x714194 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x714198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714194u;
        // 0x714198: 0x28830002  slti        $v1, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x714194) {
            ctx->pc = 0x7141A4u;
            goto label_7141a4;
        }
    }
    ctx->pc = 0x71419Cu;
label_71419c:
    // 0x71419c: 0x10000003  b           . + 4 + (0x3 << 2)
label_7141a0:
    if (ctx->pc == 0x7141A0u) {
        ctx->pc = 0x7141A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71419Cu;
        // 0x7141a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7141A4u;
        goto label_7141a4;
    }
    ctx->pc = 0x71419Cu;
    {
        const bool branch_taken_0x71419c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7141A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71419Cu;
        // 0x7141a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71419c) {
            ctx->pc = 0x7141ACu;
            goto label_7141ac;
        }
    }
    ctx->pc = 0x7141A4u;
label_7141a4:
    // 0x7141a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7141a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7141a8:
    // 0x7141a8: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x7141a8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_7141ac:
    // 0x7141ac: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x7141acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
label_7141b0:
    // 0x7141b0: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x7141b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7141b4:
    // 0x7141b4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_7141b8:
    if (ctx->pc == 0x7141B8u) {
        ctx->pc = 0x7141B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7141B4u;
        // 0x7141b8: 0x28834e21  slti        $v1, $a0, 0x4E21 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20001) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7141BCu;
        goto label_7141bc;
    }
    ctx->pc = 0x7141B4u;
    {
        const bool branch_taken_0x7141b4 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7141B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7141B4u;
        // 0x7141b8: 0x28834e21  slti        $v1, $a0, 0x4E21 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20001) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7141b4) {
            ctx->pc = 0x7141C4u;
            goto label_7141c4;
        }
    }
    ctx->pc = 0x7141BCu;
label_7141bc:
    // 0x7141bc: 0x10000003  b           . + 4 + (0x3 << 2)
label_7141c0:
    if (ctx->pc == 0x7141C0u) {
        ctx->pc = 0x7141C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7141BCu;
        // 0x7141c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7141C4u;
        goto label_7141c4;
    }
    ctx->pc = 0x7141BCu;
    {
        const bool branch_taken_0x7141bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7141C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7141BCu;
        // 0x7141c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7141bc) {
            ctx->pc = 0x7141CCu;
            goto label_7141cc;
        }
    }
    ctx->pc = 0x7141C4u;
label_7141c4:
    // 0x7141c4: 0x24024e20  addiu       $v0, $zero, 0x4E20
    ctx->pc = 0x7141c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_7141c8:
    // 0x7141c8: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x7141c8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_7141cc:
    // 0x7141cc: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x7141ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
label_7141d0:
    // 0x7141d0: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x7141d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_7141d4:
    // 0x7141d4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_7141d8:
    if (ctx->pc == 0x7141D8u) {
        ctx->pc = 0x7141D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7141D4u;
        // 0x7141d8: 0x28830065  slti        $v1, $a0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7141DCu;
        goto label_7141dc;
    }
    ctx->pc = 0x7141D4u;
    {
        const bool branch_taken_0x7141d4 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7141D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7141D4u;
        // 0x7141d8: 0x28830065  slti        $v1, $a0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7141d4) {
            ctx->pc = 0x7141E4u;
            goto label_7141e4;
        }
    }
    ctx->pc = 0x7141DCu;
label_7141dc:
    // 0x7141dc: 0x10000003  b           . + 4 + (0x3 << 2)
label_7141e0:
    if (ctx->pc == 0x7141E0u) {
        ctx->pc = 0x7141E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7141DCu;
        // 0x7141e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7141E4u;
        goto label_7141e4;
    }
    ctx->pc = 0x7141DCu;
    {
        const bool branch_taken_0x7141dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7141E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7141DCu;
        // 0x7141e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7141dc) {
            ctx->pc = 0x7141ECu;
            goto label_7141ec;
        }
    }
    ctx->pc = 0x7141E4u;
label_7141e4:
    // 0x7141e4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x7141e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_7141e8:
    // 0x7141e8: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x7141e8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_7141ec:
    // 0x7141ec: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x7141ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
label_7141f0:
    // 0x7141f0: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x7141f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_7141f4:
    // 0x7141f4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_7141f8:
    if (ctx->pc == 0x7141F8u) {
        ctx->pc = 0x7141F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7141F4u;
        // 0x7141f8: 0x28834e21  slti        $v1, $a0, 0x4E21 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20001) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7141FCu;
        goto label_7141fc;
    }
    ctx->pc = 0x7141F4u;
    {
        const bool branch_taken_0x7141f4 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7141F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7141F4u;
        // 0x7141f8: 0x28834e21  slti        $v1, $a0, 0x4E21 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20001) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7141f4) {
            ctx->pc = 0x714204u;
            goto label_714204;
        }
    }
    ctx->pc = 0x7141FCu;
label_7141fc:
    // 0x7141fc: 0x10000003  b           . + 4 + (0x3 << 2)
label_714200:
    if (ctx->pc == 0x714200u) {
        ctx->pc = 0x714200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7141FCu;
        // 0x714200: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714204u;
        goto label_714204;
    }
    ctx->pc = 0x7141FCu;
    {
        const bool branch_taken_0x7141fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7141FCu;
        // 0x714200: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7141fc) {
            ctx->pc = 0x71420Cu;
            goto label_71420c;
        }
    }
    ctx->pc = 0x714204u;
label_714204:
    // 0x714204: 0x24024e20  addiu       $v0, $zero, 0x4E20
    ctx->pc = 0x714204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_714208:
    // 0x714208: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x714208u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_71420c:
    // 0x71420c: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x71420cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_714210:
    // 0x714210: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x714210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_714214:
    // 0x714214: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_714218:
    if (ctx->pc == 0x714218u) {
        ctx->pc = 0x714218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714214u;
        // 0x714218: 0x28830065  slti        $v1, $a0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71421Cu;
        goto label_71421c;
    }
    ctx->pc = 0x714214u;
    {
        const bool branch_taken_0x714214 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x714218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714214u;
        // 0x714218: 0x28830065  slti        $v1, $a0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x714214) {
            ctx->pc = 0x714224u;
            goto label_714224;
        }
    }
    ctx->pc = 0x71421Cu;
label_71421c:
    // 0x71421c: 0x10000003  b           . + 4 + (0x3 << 2)
label_714220:
    if (ctx->pc == 0x714220u) {
        ctx->pc = 0x714220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71421Cu;
        // 0x714220: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714224u;
        goto label_714224;
    }
    ctx->pc = 0x71421Cu;
    {
        const bool branch_taken_0x71421c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71421Cu;
        // 0x714220: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71421c) {
            ctx->pc = 0x71422Cu;
            goto label_71422c;
        }
    }
    ctx->pc = 0x714224u;
label_714224:
    // 0x714224: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x714224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_714228:
    // 0x714228: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x714228u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_71422c:
    // 0x71422c: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x71422cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
label_714230:
    // 0x714230: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x714230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_714234:
    // 0x714234: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_714238:
    if (ctx->pc == 0x714238u) {
        ctx->pc = 0x714238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714234u;
        // 0x714238: 0x28834e21  slti        $v1, $a0, 0x4E21 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20001) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71423Cu;
        goto label_71423c;
    }
    ctx->pc = 0x714234u;
    {
        const bool branch_taken_0x714234 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x714238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714234u;
        // 0x714238: 0x28834e21  slti        $v1, $a0, 0x4E21 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20001) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x714234) {
            ctx->pc = 0x714244u;
            goto label_714244;
        }
    }
    ctx->pc = 0x71423Cu;
label_71423c:
    // 0x71423c: 0x10000003  b           . + 4 + (0x3 << 2)
label_714240:
    if (ctx->pc == 0x714240u) {
        ctx->pc = 0x714240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71423Cu;
        // 0x714240: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714244u;
        goto label_714244;
    }
    ctx->pc = 0x71423Cu;
    {
        const bool branch_taken_0x71423c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71423Cu;
        // 0x714240: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71423c) {
            ctx->pc = 0x71424Cu;
            goto label_71424c;
        }
    }
    ctx->pc = 0x714244u;
label_714244:
    // 0x714244: 0x24024e20  addiu       $v0, $zero, 0x4E20
    ctx->pc = 0x714244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_714248:
    // 0x714248: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x714248u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_71424c:
    // 0x71424c: 0xae040028  sw          $a0, 0x28($s0)
    ctx->pc = 0x71424cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 4));
label_714250:
    // 0x714250: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x714250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_714254:
    // 0x714254: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_714258:
    if (ctx->pc == 0x714258u) {
        ctx->pc = 0x714258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714254u;
        // 0x714258: 0x28830065  slti        $v1, $a0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71425Cu;
        goto label_71425c;
    }
    ctx->pc = 0x714254u;
    {
        const bool branch_taken_0x714254 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x714258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714254u;
        // 0x714258: 0x28830065  slti        $v1, $a0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x714254) {
            ctx->pc = 0x714264u;
            goto label_714264;
        }
    }
    ctx->pc = 0x71425Cu;
label_71425c:
    // 0x71425c: 0x10000003  b           . + 4 + (0x3 << 2)
label_714260:
    if (ctx->pc == 0x714260u) {
        ctx->pc = 0x714260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71425Cu;
        // 0x714260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714264u;
        goto label_714264;
    }
    ctx->pc = 0x71425Cu;
    {
        const bool branch_taken_0x71425c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71425Cu;
        // 0x714260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71425c) {
            ctx->pc = 0x71426Cu;
            goto label_71426c;
        }
    }
    ctx->pc = 0x714264u;
label_714264:
    // 0x714264: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x714264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_714268:
    // 0x714268: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x714268u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_71426c:
    // 0x71426c: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x71426cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
label_714270:
    // 0x714270: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x714270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_714274:
    // 0x714274: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_714278:
    if (ctx->pc == 0x714278u) {
        ctx->pc = 0x714278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714274u;
        // 0x714278: 0x28834e21  slti        $v1, $a0, 0x4E21 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20001) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71427Cu;
        goto label_71427c;
    }
    ctx->pc = 0x714274u;
    {
        const bool branch_taken_0x714274 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x714278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714274u;
        // 0x714278: 0x28834e21  slti        $v1, $a0, 0x4E21 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20001) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x714274) {
            ctx->pc = 0x714284u;
            goto label_714284;
        }
    }
    ctx->pc = 0x71427Cu;
label_71427c:
    // 0x71427c: 0x10000003  b           . + 4 + (0x3 << 2)
label_714280:
    if (ctx->pc == 0x714280u) {
        ctx->pc = 0x714280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71427Cu;
        // 0x714280: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714284u;
        goto label_714284;
    }
    ctx->pc = 0x71427Cu;
    {
        const bool branch_taken_0x71427c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71427Cu;
        // 0x714280: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71427c) {
            ctx->pc = 0x71428Cu;
            goto label_71428c;
        }
    }
    ctx->pc = 0x714284u;
label_714284:
    // 0x714284: 0x24024e20  addiu       $v0, $zero, 0x4E20
    ctx->pc = 0x714284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_714288:
    // 0x714288: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x714288u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_71428c:
    // 0x71428c: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x71428cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
label_714290:
    // 0x714290: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x714290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_714294:
    // 0x714294: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_714298:
    if (ctx->pc == 0x714298u) {
        ctx->pc = 0x714298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714294u;
        // 0x714298: 0x28830065  slti        $v1, $a0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71429Cu;
        goto label_71429c;
    }
    ctx->pc = 0x714294u;
    {
        const bool branch_taken_0x714294 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x714298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714294u;
        // 0x714298: 0x28830065  slti        $v1, $a0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x714294) {
            ctx->pc = 0x7142A4u;
            goto label_7142a4;
        }
    }
    ctx->pc = 0x71429Cu;
label_71429c:
    // 0x71429c: 0x10000003  b           . + 4 + (0x3 << 2)
label_7142a0:
    if (ctx->pc == 0x7142A0u) {
        ctx->pc = 0x7142A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71429Cu;
        // 0x7142a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7142A4u;
        goto label_7142a4;
    }
    ctx->pc = 0x71429Cu;
    {
        const bool branch_taken_0x71429c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7142A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71429Cu;
        // 0x7142a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71429c) {
            ctx->pc = 0x7142ACu;
            goto label_7142ac;
        }
    }
    ctx->pc = 0x7142A4u;
label_7142a4:
    // 0x7142a4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x7142a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_7142a8:
    // 0x7142a8: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x7142a8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_7142ac:
    // 0x7142ac: 0xae040034  sw          $a0, 0x34($s0)
    ctx->pc = 0x7142acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 4));
label_7142b0:
    // 0x7142b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7142b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7142b4:
    // 0x7142b4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_7142b8:
    if (ctx->pc == 0x7142B8u) {
        ctx->pc = 0x7142B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7142B4u;
        // 0x7142b8: 0x24037fff  addiu       $v1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7142BCu;
        goto label_7142bc;
    }
    ctx->pc = 0x7142B4u;
    {
        const bool branch_taken_0x7142b4 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7142B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7142B4u;
        // 0x7142b8: 0x24037fff  addiu       $v1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7142b4) {
            ctx->pc = 0x7142C4u;
            goto label_7142c4;
        }
    }
    ctx->pc = 0x7142BCu;
label_7142bc:
    // 0x7142bc: 0x10000003  b           . + 4 + (0x3 << 2)
label_7142c0:
    if (ctx->pc == 0x7142C0u) {
        ctx->pc = 0x7142C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7142BCu;
        // 0x7142c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7142C4u;
        goto label_7142c4;
    }
    ctx->pc = 0x7142BCu;
    {
        const bool branch_taken_0x7142bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7142C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7142BCu;
        // 0x7142c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7142bc) {
            ctx->pc = 0x7142CCu;
            goto label_7142cc;
        }
    }
    ctx->pc = 0x7142C4u;
label_7142c4:
    // 0x7142c4: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x7142c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_7142c8:
    // 0x7142c8: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x7142c8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_7142cc:
    // 0x7142cc: 0x26120004  addiu       $s2, $s0, 0x4
    ctx->pc = 0x7142ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_7142d0:
    // 0x7142d0: 0xae040038  sw          $a0, 0x38($s0)
    ctx->pc = 0x7142d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 4));
label_7142d4:
    // 0x7142d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7142d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_7142d8:
    // 0x7142d8: 0x24842b70  addiu       $a0, $a0, 0x2B70
    ctx->pc = 0x7142d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11120));
label_7142dc:
    // 0x7142dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7142dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7142e0:
    // 0x7142e0: 0xc1e2736  jal         func_789CD8
label_7142e4:
    if (ctx->pc == 0x7142E4u) {
        ctx->pc = 0x7142E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7142E0u;
        // 0x7142e4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7142E8u;
        goto label_7142e8;
    }
    ctx->pc = 0x7142E0u;
    SET_GPR_U32(ctx, 31, 0x7142E8u);
    ctx->pc = 0x7142E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7142E0u;
    // 0x7142e4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789CD8u, 0x7142E0u, 0x7142E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7142E8u;
label_7142e8:
    // 0x7142e8: 0x443000d  bgezl       $v0, . + 4 + (0xD << 2)
label_7142ec:
    if (ctx->pc == 0x7142ECu) {
        ctx->pc = 0x7142ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7142E8u;
        // 0x7142ec: 0x8f82cbe4  lw          $v0, -0x341C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953956)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7142F0u;
        goto label_7142f0;
    }
    ctx->pc = 0x7142E8u;
    {
        const bool branch_taken_0x7142e8 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7142e8) {
            ctx->pc = 0x7142ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7142E8u;
            // 0x7142ec: 0x8f82cbe4  lw          $v0, -0x341C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953956)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x714320u;
            goto label_714320;
        }
    }
    ctx->pc = 0x7142F0u;
label_7142f0:
    // 0x7142f0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7142f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_7142f4:
    // 0x7142f4: 0x24842b70  addiu       $a0, $a0, 0x2B70
    ctx->pc = 0x7142f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11120));
label_7142f8:
    // 0x7142f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7142f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_7142fc:
    // 0x7142fc: 0x24a5a2e0  addiu       $a1, $a1, -0x5D20
    ctx->pc = 0x7142fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943456));
label_714300:
    // 0x714300: 0xc1e24e2  jal         func_789388
label_714304:
    if (ctx->pc == 0x714304u) {
        ctx->pc = 0x714308u;
        goto label_714308;
    }
    ctx->pc = 0x714300u;
    SET_GPR_U32(ctx, 31, 0x714308u);
    ctx->pc = 0x789388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789388u, 0x714300u, 0x714308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714308u;
label_714308:
    // 0x714308: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x714308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71430c:
    // 0x71430c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x71430cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_714310:
    // 0x714310: 0x24842b70  addiu       $a0, $a0, 0x2B70
    ctx->pc = 0x714310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11120));
label_714314:
    // 0x714314: 0xc1e2736  jal         func_789CD8
label_714318:
    if (ctx->pc == 0x714318u) {
        ctx->pc = 0x714318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714314u;
        // 0x714318: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71431Cu;
        goto label_71431c;
    }
    ctx->pc = 0x714314u;
    SET_GPR_U32(ctx, 31, 0x71431Cu);
    ctx->pc = 0x714318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714314u;
    // 0x714318: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789CD8u, 0x714314u, 0x71431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71431Cu;
label_71431c:
    // 0x71431c: 0x8f82cbe4  lw          $v0, -0x341C($gp)
    ctx->pc = 0x71431cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953956)));
label_714320:
    // 0x714320: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x714320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_714324:
    // 0x714324: 0x26a487b8  addiu       $a0, $s5, -0x7848
    ctx->pc = 0x714324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936504));
label_714328:
    // 0x714328: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x714328u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_71432c:
    // 0x71432c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x71432cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_714330:
    // 0x714330: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x714330u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
label_714334:
    // 0x714334: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
label_714338:
    if (ctx->pc == 0x714338u) {
        ctx->pc = 0x714338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714334u;
        // 0x714338: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71433Cu;
        goto label_71433c;
    }
    ctx->pc = 0x714334u;
    {
        const bool branch_taken_0x714334 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x714338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714334u;
        // 0x714338: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714334) {
            ctx->pc = 0x714340u;
            goto label_714340;
        }
    }
    ctx->pc = 0x71433Cu;
label_71433c:
    // 0x71433c: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x71433cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_714340:
    // 0x714340: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x714340u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
label_714344:
    // 0x714344: 0x8f90cbe4  lw          $s0, -0x341C($gp)
    ctx->pc = 0x714344u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953956)));
label_714348:
    // 0x714348: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x714348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_71434c:
    // 0x71434c: 0x26a387b8  addiu       $v1, $s5, -0x7848
    ctx->pc = 0x71434cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936504));
label_714350:
    // 0x714350: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x714350u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_714354:
    // 0x714354: 0xc1f8016  jal         func_7E0058
label_714358:
    if (ctx->pc == 0x714358u) {
        ctx->pc = 0x714358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714354u;
        // 0x714358: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71435Cu;
        goto label_71435c;
    }
    ctx->pc = 0x714354u;
    SET_GPR_U32(ctx, 31, 0x71435Cu);
    ctx->pc = 0x714358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714354u;
    // 0x714358: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x714354u, 0x71435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71435Cu;
label_71435c:
    // 0x71435c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x71435cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_714360:
    // 0x714360: 0x8f82cbe4  lw          $v0, -0x341C($gp)
    ctx->pc = 0x714360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953956)));
label_714364:
    // 0x714364: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x714364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_714368:
    // 0x714368: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x714368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_71436c:
    // 0x71436c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x71436cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_714370:
    // 0x714370: 0xaf83cbe8  sw          $v1, -0x3418($gp)
    ctx->pc = 0x714370u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953960), GPR_U32(ctx, 3));
label_714374:
    // 0x714374: 0xaf82cbe4  sw          $v0, -0x341C($gp)
    ctx->pc = 0x714374u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953956), GPR_U32(ctx, 2));
label_714378:
    // 0x714378: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x714378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_71437c:
    // 0x71437c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x71437cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_714380:
    // 0x714380: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x714380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_714384:
    // 0x714384: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x714384u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_714388:
    // 0x714388: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x714388u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_71438c:
    // 0x71438c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x71438cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_714390:
    // 0x714390: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x714390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_714394:
    // 0x714394: 0x3e00008  jr          $ra
label_714398:
    if (ctx->pc == 0x714398u) {
        ctx->pc = 0x714398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714394u;
        // 0x714398: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71439Cu;
        goto label_71439c;
    }
    ctx->pc = 0x714394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x714398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714394u;
        // 0x714398: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71439Cu;
label_71439c:
    // 0x71439c: 0x0  nop
    ctx->pc = 0x71439cu;
    // NOP
}
