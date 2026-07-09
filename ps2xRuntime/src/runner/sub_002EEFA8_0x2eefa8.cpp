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

// Function: sub_002EEFA8
// Address: 0x2eefa8 - 0x2ef328
void sub_002EEFA8_0x2eefa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EEFA8_0x2eefa8");
#endif

    switch (ctx->pc) {
        case 0x2eefa8u: goto label_2eefa8;
        case 0x2eefacu: goto label_2eefac;
        case 0x2eefb0u: goto label_2eefb0;
        case 0x2eefb4u: goto label_2eefb4;
        case 0x2eefb8u: goto label_2eefb8;
        case 0x2eefbcu: goto label_2eefbc;
        case 0x2eefc0u: goto label_2eefc0;
        case 0x2eefc4u: goto label_2eefc4;
        case 0x2eefc8u: goto label_2eefc8;
        case 0x2eefccu: goto label_2eefcc;
        case 0x2eefd0u: goto label_2eefd0;
        case 0x2eefd4u: goto label_2eefd4;
        case 0x2eefd8u: goto label_2eefd8;
        case 0x2eefdcu: goto label_2eefdc;
        case 0x2eefe0u: goto label_2eefe0;
        case 0x2eefe4u: goto label_2eefe4;
        case 0x2eefe8u: goto label_2eefe8;
        case 0x2eefecu: goto label_2eefec;
        case 0x2eeff0u: goto label_2eeff0;
        case 0x2eeff4u: goto label_2eeff4;
        case 0x2eeff8u: goto label_2eeff8;
        case 0x2eeffcu: goto label_2eeffc;
        case 0x2ef000u: goto label_2ef000;
        case 0x2ef004u: goto label_2ef004;
        case 0x2ef008u: goto label_2ef008;
        case 0x2ef00cu: goto label_2ef00c;
        case 0x2ef010u: goto label_2ef010;
        case 0x2ef014u: goto label_2ef014;
        case 0x2ef018u: goto label_2ef018;
        case 0x2ef01cu: goto label_2ef01c;
        case 0x2ef020u: goto label_2ef020;
        case 0x2ef024u: goto label_2ef024;
        case 0x2ef028u: goto label_2ef028;
        case 0x2ef02cu: goto label_2ef02c;
        case 0x2ef030u: goto label_2ef030;
        case 0x2ef034u: goto label_2ef034;
        case 0x2ef038u: goto label_2ef038;
        case 0x2ef03cu: goto label_2ef03c;
        case 0x2ef040u: goto label_2ef040;
        case 0x2ef044u: goto label_2ef044;
        case 0x2ef048u: goto label_2ef048;
        case 0x2ef04cu: goto label_2ef04c;
        case 0x2ef050u: goto label_2ef050;
        case 0x2ef054u: goto label_2ef054;
        case 0x2ef058u: goto label_2ef058;
        case 0x2ef05cu: goto label_2ef05c;
        case 0x2ef060u: goto label_2ef060;
        case 0x2ef064u: goto label_2ef064;
        case 0x2ef068u: goto label_2ef068;
        case 0x2ef06cu: goto label_2ef06c;
        case 0x2ef070u: goto label_2ef070;
        case 0x2ef074u: goto label_2ef074;
        case 0x2ef078u: goto label_2ef078;
        case 0x2ef07cu: goto label_2ef07c;
        case 0x2ef080u: goto label_2ef080;
        case 0x2ef084u: goto label_2ef084;
        case 0x2ef088u: goto label_2ef088;
        case 0x2ef08cu: goto label_2ef08c;
        case 0x2ef090u: goto label_2ef090;
        case 0x2ef094u: goto label_2ef094;
        case 0x2ef098u: goto label_2ef098;
        case 0x2ef09cu: goto label_2ef09c;
        case 0x2ef0a0u: goto label_2ef0a0;
        case 0x2ef0a4u: goto label_2ef0a4;
        case 0x2ef0a8u: goto label_2ef0a8;
        case 0x2ef0acu: goto label_2ef0ac;
        case 0x2ef0b0u: goto label_2ef0b0;
        case 0x2ef0b4u: goto label_2ef0b4;
        case 0x2ef0b8u: goto label_2ef0b8;
        case 0x2ef0bcu: goto label_2ef0bc;
        case 0x2ef0c0u: goto label_2ef0c0;
        case 0x2ef0c4u: goto label_2ef0c4;
        case 0x2ef0c8u: goto label_2ef0c8;
        case 0x2ef0ccu: goto label_2ef0cc;
        case 0x2ef0d0u: goto label_2ef0d0;
        case 0x2ef0d4u: goto label_2ef0d4;
        case 0x2ef0d8u: goto label_2ef0d8;
        case 0x2ef0dcu: goto label_2ef0dc;
        case 0x2ef0e0u: goto label_2ef0e0;
        case 0x2ef0e4u: goto label_2ef0e4;
        case 0x2ef0e8u: goto label_2ef0e8;
        case 0x2ef0ecu: goto label_2ef0ec;
        case 0x2ef0f0u: goto label_2ef0f0;
        case 0x2ef0f4u: goto label_2ef0f4;
        case 0x2ef0f8u: goto label_2ef0f8;
        case 0x2ef0fcu: goto label_2ef0fc;
        case 0x2ef100u: goto label_2ef100;
        case 0x2ef104u: goto label_2ef104;
        case 0x2ef108u: goto label_2ef108;
        case 0x2ef10cu: goto label_2ef10c;
        case 0x2ef110u: goto label_2ef110;
        case 0x2ef114u: goto label_2ef114;
        case 0x2ef118u: goto label_2ef118;
        case 0x2ef11cu: goto label_2ef11c;
        case 0x2ef120u: goto label_2ef120;
        case 0x2ef124u: goto label_2ef124;
        case 0x2ef128u: goto label_2ef128;
        case 0x2ef12cu: goto label_2ef12c;
        case 0x2ef130u: goto label_2ef130;
        case 0x2ef134u: goto label_2ef134;
        case 0x2ef138u: goto label_2ef138;
        case 0x2ef13cu: goto label_2ef13c;
        case 0x2ef140u: goto label_2ef140;
        case 0x2ef144u: goto label_2ef144;
        case 0x2ef148u: goto label_2ef148;
        case 0x2ef14cu: goto label_2ef14c;
        case 0x2ef150u: goto label_2ef150;
        case 0x2ef154u: goto label_2ef154;
        case 0x2ef158u: goto label_2ef158;
        case 0x2ef15cu: goto label_2ef15c;
        case 0x2ef160u: goto label_2ef160;
        case 0x2ef164u: goto label_2ef164;
        case 0x2ef168u: goto label_2ef168;
        case 0x2ef16cu: goto label_2ef16c;
        case 0x2ef170u: goto label_2ef170;
        case 0x2ef174u: goto label_2ef174;
        case 0x2ef178u: goto label_2ef178;
        case 0x2ef17cu: goto label_2ef17c;
        case 0x2ef180u: goto label_2ef180;
        case 0x2ef184u: goto label_2ef184;
        case 0x2ef188u: goto label_2ef188;
        case 0x2ef18cu: goto label_2ef18c;
        case 0x2ef190u: goto label_2ef190;
        case 0x2ef194u: goto label_2ef194;
        case 0x2ef198u: goto label_2ef198;
        case 0x2ef19cu: goto label_2ef19c;
        case 0x2ef1a0u: goto label_2ef1a0;
        case 0x2ef1a4u: goto label_2ef1a4;
        case 0x2ef1a8u: goto label_2ef1a8;
        case 0x2ef1acu: goto label_2ef1ac;
        case 0x2ef1b0u: goto label_2ef1b0;
        case 0x2ef1b4u: goto label_2ef1b4;
        case 0x2ef1b8u: goto label_2ef1b8;
        case 0x2ef1bcu: goto label_2ef1bc;
        case 0x2ef1c0u: goto label_2ef1c0;
        case 0x2ef1c4u: goto label_2ef1c4;
        case 0x2ef1c8u: goto label_2ef1c8;
        case 0x2ef1ccu: goto label_2ef1cc;
        case 0x2ef1d0u: goto label_2ef1d0;
        case 0x2ef1d4u: goto label_2ef1d4;
        case 0x2ef1d8u: goto label_2ef1d8;
        case 0x2ef1dcu: goto label_2ef1dc;
        case 0x2ef1e0u: goto label_2ef1e0;
        case 0x2ef1e4u: goto label_2ef1e4;
        case 0x2ef1e8u: goto label_2ef1e8;
        case 0x2ef1ecu: goto label_2ef1ec;
        case 0x2ef1f0u: goto label_2ef1f0;
        case 0x2ef1f4u: goto label_2ef1f4;
        case 0x2ef1f8u: goto label_2ef1f8;
        case 0x2ef1fcu: goto label_2ef1fc;
        case 0x2ef200u: goto label_2ef200;
        case 0x2ef204u: goto label_2ef204;
        case 0x2ef208u: goto label_2ef208;
        case 0x2ef20cu: goto label_2ef20c;
        case 0x2ef210u: goto label_2ef210;
        case 0x2ef214u: goto label_2ef214;
        case 0x2ef218u: goto label_2ef218;
        case 0x2ef21cu: goto label_2ef21c;
        case 0x2ef220u: goto label_2ef220;
        case 0x2ef224u: goto label_2ef224;
        case 0x2ef228u: goto label_2ef228;
        case 0x2ef22cu: goto label_2ef22c;
        case 0x2ef230u: goto label_2ef230;
        case 0x2ef234u: goto label_2ef234;
        case 0x2ef238u: goto label_2ef238;
        case 0x2ef23cu: goto label_2ef23c;
        case 0x2ef240u: goto label_2ef240;
        case 0x2ef244u: goto label_2ef244;
        case 0x2ef248u: goto label_2ef248;
        case 0x2ef24cu: goto label_2ef24c;
        case 0x2ef250u: goto label_2ef250;
        case 0x2ef254u: goto label_2ef254;
        case 0x2ef258u: goto label_2ef258;
        case 0x2ef25cu: goto label_2ef25c;
        case 0x2ef260u: goto label_2ef260;
        case 0x2ef264u: goto label_2ef264;
        case 0x2ef268u: goto label_2ef268;
        case 0x2ef26cu: goto label_2ef26c;
        case 0x2ef270u: goto label_2ef270;
        case 0x2ef274u: goto label_2ef274;
        case 0x2ef278u: goto label_2ef278;
        case 0x2ef27cu: goto label_2ef27c;
        case 0x2ef280u: goto label_2ef280;
        case 0x2ef284u: goto label_2ef284;
        case 0x2ef288u: goto label_2ef288;
        case 0x2ef28cu: goto label_2ef28c;
        case 0x2ef290u: goto label_2ef290;
        case 0x2ef294u: goto label_2ef294;
        case 0x2ef298u: goto label_2ef298;
        case 0x2ef29cu: goto label_2ef29c;
        case 0x2ef2a0u: goto label_2ef2a0;
        case 0x2ef2a4u: goto label_2ef2a4;
        case 0x2ef2a8u: goto label_2ef2a8;
        case 0x2ef2acu: goto label_2ef2ac;
        case 0x2ef2b0u: goto label_2ef2b0;
        case 0x2ef2b4u: goto label_2ef2b4;
        case 0x2ef2b8u: goto label_2ef2b8;
        case 0x2ef2bcu: goto label_2ef2bc;
        case 0x2ef2c0u: goto label_2ef2c0;
        case 0x2ef2c4u: goto label_2ef2c4;
        case 0x2ef2c8u: goto label_2ef2c8;
        case 0x2ef2ccu: goto label_2ef2cc;
        case 0x2ef2d0u: goto label_2ef2d0;
        case 0x2ef2d4u: goto label_2ef2d4;
        case 0x2ef2d8u: goto label_2ef2d8;
        case 0x2ef2dcu: goto label_2ef2dc;
        case 0x2ef2e0u: goto label_2ef2e0;
        case 0x2ef2e4u: goto label_2ef2e4;
        case 0x2ef2e8u: goto label_2ef2e8;
        case 0x2ef2ecu: goto label_2ef2ec;
        case 0x2ef2f0u: goto label_2ef2f0;
        case 0x2ef2f4u: goto label_2ef2f4;
        case 0x2ef2f8u: goto label_2ef2f8;
        case 0x2ef2fcu: goto label_2ef2fc;
        case 0x2ef300u: goto label_2ef300;
        case 0x2ef304u: goto label_2ef304;
        case 0x2ef308u: goto label_2ef308;
        case 0x2ef30cu: goto label_2ef30c;
        case 0x2ef310u: goto label_2ef310;
        case 0x2ef314u: goto label_2ef314;
        case 0x2ef318u: goto label_2ef318;
        case 0x2ef31cu: goto label_2ef31c;
        case 0x2ef320u: goto label_2ef320;
        case 0x2ef324u: goto label_2ef324;
        default: break;
    }

    ctx->pc = 0x2eefa8u;

label_2eefa8:
    // 0x2eefa8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2eefa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_2eefac:
    // 0x2eefac: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2eefacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2eefb0:
    // 0x2eefb0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2eefb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_2eefb4:
    // 0x2eefb4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2eefb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_2eefb8:
    // 0x2eefb8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2eefb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eefbc:
    // 0x2eefbc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2eefbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_2eefc0:
    // 0x2eefc0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2eefc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_2eefc4:
    // 0x2eefc4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2eefc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_2eefc8:
    // 0x2eefc8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2eefc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_2eefcc:
    // 0x2eefcc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2eefccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_2eefd0:
    // 0x2eefd0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2eefd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_2eefd4:
    // 0x2eefd4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2eefd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_2eefd8:
    // 0x2eefd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2eefd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2eefdc:
    // 0x2eefdc: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x2eefdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_2eefe0:
    // 0x2eefe0: 0x8c433128  lw          $v1, 0x3128($v0)
    ctx->pc = 0x2eefe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_2eefe4:
    // 0x2eefe4: 0x8e741130  lw          $s4, 0x1130($s3)
    ctx->pc = 0x2eefe4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4400)));
label_2eefe8:
    // 0x2eefe8: 0x8c62119c  lw          $v0, 0x119C($v1)
    ctx->pc = 0x2eefe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4508)));
label_2eefec:
    // 0x2eefec: 0x184000c1  blez        $v0, . + 4 + (0xC1 << 2)
label_2eeff0:
    if (ctx->pc == 0x2EEFF0u) {
        ctx->pc = 0x2EEFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEFECu;
        // 0x2eeff0: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EEFF4u;
        goto label_2eeff4;
    }
    ctx->pc = 0x2EEFECu;
    {
        const bool branch_taken_0x2eefec = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EEFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEFECu;
        // 0x2eeff0: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eefec) {
            ctx->pc = 0x2EF2F4u;
            goto label_2ef2f4;
        }
    }
    ctx->pc = 0x2EEFF4u;
label_2eeff4:
    // 0x2eeff4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2eeff4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eeff8:
    // 0x2eeff8: 0x8e62112c  lw          $v0, 0x112C($s3)
    ctx->pc = 0x2eeff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
label_2eeffc:
    // 0x2eeffc: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x2eeffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_2ef000:
    // 0x2ef000: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ef000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ef004:
    // 0x2ef004: 0x506000b2  beql        $v1, $zero, . + 4 + (0xB2 << 2)
label_2ef008:
    if (ctx->pc == 0x2EF008u) {
        ctx->pc = 0x2EF008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF004u;
        // 0x2ef008: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF00Cu;
        goto label_2ef00c;
    }
    ctx->pc = 0x2EF004u;
    {
        const bool branch_taken_0x2ef004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef004) {
            ctx->pc = 0x2EF008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF004u;
            // 0x2ef008: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF2D0u;
            goto label_2ef2d0;
        }
    }
    ctx->pc = 0x2EF00Cu;
label_2ef00c:
    // 0x2ef00c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x2ef00cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2ef010:
    // 0x2ef010: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2ef010u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2ef014:
    // 0x2ef014: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x2ef014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2ef018:
    // 0x2ef018: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2ef018u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2ef01c:
    // 0x2ef01c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2ef01cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2ef020:
    // 0x2ef020: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x2ef020u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_2ef024:
    // 0x2ef024: 0x8e62112c  lw          $v0, 0x112C($s3)
    ctx->pc = 0x2ef024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
label_2ef028:
    // 0x2ef028: 0x2c23021  addu        $a2, $s6, $v0
    ctx->pc = 0x2ef028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_2ef02c:
    // 0x2ef02c: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x2ef02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2ef030:
    // 0x2ef030: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x2ef030u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2ef034:
    // 0x2ef034: 0x0  nop
    ctx->pc = 0x2ef034u;
    // NOP
label_2ef038:
    // 0x2ef038: 0x450000a2  bc1f        . + 4 + (0xA2 << 2)
label_2ef03c:
    if (ctx->pc == 0x2EF03Cu) {
        ctx->pc = 0x2EF03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF038u;
        // 0x2ef03c: 0x269effff  addiu       $fp, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF040u;
        goto label_2ef040;
    }
    ctx->pc = 0x2EF038u;
    {
        const bool branch_taken_0x2ef038 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2EF03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF038u;
        // 0x2ef03c: 0x269effff  addiu       $fp, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef038) {
            ctx->pc = 0x2EF2C4u;
            goto label_2ef2c4;
        }
    }
    ctx->pc = 0x2EF040u;
label_2ef040:
    // 0x2ef040: 0x8cd50004  lw          $s5, 0x4($a2)
    ctx->pc = 0x2ef040u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ef044:
    // 0x2ef044: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2ef044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2ef048:
    // 0x2ef048: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x2ef048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_2ef04c:
    // 0x2ef04c: 0x3065003f  andi        $a1, $v1, 0x3F
    ctx->pc = 0x2ef04cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2ef050:
    // 0x2ef050: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
label_2ef054:
    if (ctx->pc == 0x2EF054u) {
        ctx->pc = 0x2EF054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF050u;
        // 0x2ef054: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF058u;
        goto label_2ef058;
    }
    ctx->pc = 0x2EF050u;
    {
        const bool branch_taken_0x2ef050 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2EF054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF050u;
        // 0x2ef054: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef050) {
            ctx->pc = 0x2EF064u;
            goto label_2ef064;
        }
    }
    ctx->pc = 0x2EF058u;
label_2ef058:
    // 0x2ef058: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2ef058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ef05c:
    // 0x2ef05c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ef05cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ef060:
    // 0x2ef060: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x2ef060u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_2ef064:
    // 0x2ef064: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
label_2ef068:
    if (ctx->pc == 0x2EF068u) {
        ctx->pc = 0x2EF068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF064u;
        // 0x2ef068: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF06Cu;
        goto label_2ef06c;
    }
    ctx->pc = 0x2EF064u;
    {
        const bool branch_taken_0x2ef064 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF064u;
        // 0x2ef068: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef064) {
            ctx->pc = 0x2EF070u;
            goto label_2ef070;
        }
    }
    ctx->pc = 0x2EF06Cu;
label_2ef06c:
    // 0x2ef06c: 0x8eb1001c  lw          $s1, 0x1C($s5)
    ctx->pc = 0x2ef06cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_2ef070:
    // 0x2ef070: 0x12a0006e  beqz        $s5, . + 4 + (0x6E << 2)
label_2ef074:
    if (ctx->pc == 0x2EF074u) {
        ctx->pc = 0x2EF074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF070u;
        // 0x2ef074: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF078u;
        goto label_2ef078;
    }
    ctx->pc = 0x2EF070u;
    {
        const bool branch_taken_0x2ef070 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF070u;
        // 0x2ef074: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef070) {
            ctx->pc = 0x2EF22Cu;
            goto label_2ef22c;
        }
    }
    ctx->pc = 0x2EF078u;
label_2ef078:
    // 0x2ef078: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
label_2ef07c:
    if (ctx->pc == 0x2EF07Cu) {
        ctx->pc = 0x2EF07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF078u;
        // 0x2ef07c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF080u;
        goto label_2ef080;
    }
    ctx->pc = 0x2EF078u;
    {
        const bool branch_taken_0x2ef078 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2EF07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF078u;
        // 0x2ef07c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef078) {
            ctx->pc = 0x2EF08Cu;
            goto label_2ef08c;
        }
    }
    ctx->pc = 0x2EF080u;
label_2ef080:
    // 0x2ef080: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2ef080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ef084:
    // 0x2ef084: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ef084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ef088:
    // 0x2ef088: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x2ef088u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_2ef08c:
    // 0x2ef08c: 0x14800013  bnez        $a0, . + 4 + (0x13 << 2)
label_2ef090:
    if (ctx->pc == 0x2EF090u) {
        ctx->pc = 0x2EF090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF08Cu;
        // 0x2ef090: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF094u;
        goto label_2ef094;
    }
    ctx->pc = 0x2EF08Cu;
    {
        const bool branch_taken_0x2ef08c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EF090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF08Cu;
        // 0x2ef090: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef08c) {
            ctx->pc = 0x2EF0DCu;
            goto label_2ef0dc;
        }
    }
    ctx->pc = 0x2EF094u;
label_2ef094:
    // 0x2ef094: 0x52200066  beql        $s1, $zero, . + 4 + (0x66 << 2)
label_2ef098:
    if (ctx->pc == 0x2EF098u) {
        ctx->pc = 0x2EF098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF094u;
        // 0x2ef098: 0x8e62112c  lw          $v0, 0x112C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF09Cu;
        goto label_2ef09c;
    }
    ctx->pc = 0x2EF094u;
    {
        const bool branch_taken_0x2ef094 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef094) {
            ctx->pc = 0x2EF098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF094u;
            // 0x2ef098: 0x8e62112c  lw          $v0, 0x112C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF230u;
            goto label_2ef230;
        }
    }
    ctx->pc = 0x2EF09Cu;
label_2ef09c:
    // 0x2ef09c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ef09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ef0a0:
    // 0x2ef0a0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2ef0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2ef0a4:
    // 0x2ef0a4: 0x50400062  beql        $v0, $zero, . + 4 + (0x62 << 2)
label_2ef0a8:
    if (ctx->pc == 0x2EF0A8u) {
        ctx->pc = 0x2EF0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF0A4u;
        // 0x2ef0a8: 0x8e62112c  lw          $v0, 0x112C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF0ACu;
        goto label_2ef0ac;
    }
    ctx->pc = 0x2EF0A4u;
    {
        const bool branch_taken_0x2ef0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef0a4) {
            ctx->pc = 0x2EF0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF0A4u;
            // 0x2ef0a8: 0x8e62112c  lw          $v0, 0x112C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF230u;
            goto label_2ef230;
        }
    }
    ctx->pc = 0x2EF0ACu;
label_2ef0ac:
    // 0x2ef0ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ef0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ef0b0:
    // 0x2ef0b0: 0xc0ca38c  jal         func_328E30
label_2ef0b4:
    if (ctx->pc == 0x2EF0B4u) {
        ctx->pc = 0x2EF0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF0B0u;
        // 0x2ef0b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF0B8u;
        goto label_2ef0b8;
    }
    ctx->pc = 0x2EF0B0u;
    SET_GPR_U32(ctx, 31, 0x2EF0B8u);
    ctx->pc = 0x2EF0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF0B0u;
    // 0x2ef0b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2EF0B0u, 0x2EF0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF0B8u;
label_2ef0b8:
    // 0x2ef0b8: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2ef0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2ef0bc:
    // 0x2ef0bc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2ef0c0:
    if (ctx->pc == 0x2EF0C0u) {
        ctx->pc = 0x2EF0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF0BCu;
        // 0x2ef0c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF0C4u;
        goto label_2ef0c4;
    }
    ctx->pc = 0x2EF0BCu;
    {
        const bool branch_taken_0x2ef0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2EF0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF0BCu;
        // 0x2ef0c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef0bc) {
            ctx->pc = 0x2EF0D0u;
            goto label_2ef0d0;
        }
    }
    ctx->pc = 0x2EF0C4u;
label_2ef0c4:
    // 0x2ef0c4: 0xc0ca3f4  jal         func_328FD0
label_2ef0c8:
    if (ctx->pc == 0x2EF0C8u) {
        ctx->pc = 0x2EF0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF0C4u;
        // 0x2ef0c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF0CCu;
        goto label_2ef0cc;
    }
    ctx->pc = 0x2EF0C4u;
    SET_GPR_U32(ctx, 31, 0x2EF0CCu);
    ctx->pc = 0x2EF0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF0C4u;
    // 0x2ef0c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2EF0C4u, 0x2EF0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF0CCu;
label_2ef0cc:
    // 0x2ef0cc: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x2ef0ccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2ef0d0:
    // 0x2ef0d0: 0x56000057  bnel        $s0, $zero, . + 4 + (0x57 << 2)
label_2ef0d4:
    if (ctx->pc == 0x2EF0D4u) {
        ctx->pc = 0x2EF0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF0D0u;
        // 0x2ef0d4: 0x8e62112c  lw          $v0, 0x112C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF0D8u;
        goto label_2ef0d8;
    }
    ctx->pc = 0x2EF0D0u;
    {
        const bool branch_taken_0x2ef0d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ef0d0) {
            ctx->pc = 0x2EF0D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF0D0u;
            // 0x2ef0d4: 0x8e62112c  lw          $v0, 0x112C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF230u;
            goto label_2ef230;
        }
    }
    ctx->pc = 0x2EF0D8u;
label_2ef0d8:
    // 0x2ef0d8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ef0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ef0dc:
    // 0x2ef0dc: 0x8e63112c  lw          $v1, 0x112C($s3)
    ctx->pc = 0x2ef0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
label_2ef0e0:
    // 0x2ef0e0: 0x8c4643dc  lw          $a2, 0x43DC($v0)
    ctx->pc = 0x2ef0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2ef0e4:
    // 0x2ef0e4: 0x269effff  addiu       $fp, $s4, -0x1
    ctx->pc = 0x2ef0e4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_2ef0e8:
    // 0x2ef0e8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ef0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ef0ec:
    // 0x2ef0ec: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x2ef0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
label_2ef0f0:
    // 0x2ef0f0: 0x24443148  addiu       $a0, $v0, 0x3148
    ctx->pc = 0x2ef0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2ef0f4:
    // 0x2ef0f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2ef0f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2ef0f8:
    // 0x2ef0f8: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x2ef0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_2ef0fc:
    // 0x2ef0fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ef0fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ef100:
    // 0x2ef100: 0x8c720014  lw          $s2, 0x14($v1)
    ctx->pc = 0x2ef100u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ef104:
    // 0x2ef104: 0x463026  xor         $a2, $v0, $a2
    ctx->pc = 0x2ef104u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 6));
label_2ef108:
    // 0x2ef108: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2ef108u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ef10c:
    // 0x2ef10c: 0xc0b71a8  jal         func_2DC6A0
label_2ef110:
    if (ctx->pc == 0x2EF110u) {
        ctx->pc = 0x2EF110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF10Cu;
        // 0x2ef110: 0x226a00a  movz        $s4, $s1, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF114u;
        goto label_2ef114;
    }
    ctx->pc = 0x2EF10Cu;
    SET_GPR_U32(ctx, 31, 0x2EF114u);
    ctx->pc = 0x2EF110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF10Cu;
    // 0x2ef110: 0x226a00a  movz        $s4, $s1, $a2 (Delay Slot)
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6A0u, 0x2EF10Cu, 0x2EF114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF114u;
label_2ef114:
    // 0x2ef114: 0x1a40001e  blez        $s2, . + 4 + (0x1E << 2)
label_2ef118:
    if (ctx->pc == 0x2EF118u) {
        ctx->pc = 0x2EF118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF114u;
        // 0x2ef118: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF11Cu;
        goto label_2ef11c;
    }
    ctx->pc = 0x2EF114u;
    {
        const bool branch_taken_0x2ef114 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2EF118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF114u;
        // 0x2ef118: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef114) {
            ctx->pc = 0x2EF190u;
            goto label_2ef190;
        }
    }
    ctx->pc = 0x2EF11Cu;
label_2ef11c:
    // 0x2ef11c: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x2ef11cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_2ef120:
    // 0x2ef120: 0x26283148  addiu       $t0, $s1, 0x3148
    ctx->pc = 0x2ef120u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 12616));
label_2ef124:
    // 0x2ef124: 0x0  nop
    ctx->pc = 0x2ef124u;
    // NOP
label_2ef128:
    // 0x2ef128: 0x8e63112c  lw          $v1, 0x112C($s3)
    ctx->pc = 0x2ef128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
label_2ef12c:
    // 0x2ef12c: 0x8e263148  lw          $a2, 0x3148($s1)
    ctx->pc = 0x2ef12cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_2ef130:
    // 0x2ef130: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x2ef130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
label_2ef134:
    // 0x2ef134: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x2ef134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_2ef138:
    // 0x2ef138: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x2ef138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
label_2ef13c:
    // 0x2ef13c: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x2ef13cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2ef140:
    // 0x2ef140: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2ef140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ef144:
    // 0x2ef144: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2ef144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2ef148:
    // 0x2ef148: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x2ef148u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2ef14c:
    // 0x2ef14c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2ef14cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2ef150:
    // 0x2ef150: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2ef150u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ef154:
    // 0x2ef154: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ef154u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ef158:
    // 0x2ef158: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ef158u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2ef15c:
    // 0x2ef15c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2ef15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2ef160:
    // 0x2ef160: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2ef160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ef164:
    // 0x2ef164: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x2ef164u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_2ef168:
    // 0x2ef168: 0xae263148  sw          $a2, 0x3148($s1)
    ctx->pc = 0x2ef168u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12616), GPR_U32(ctx, 6));
label_2ef16c:
    // 0x2ef16c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2ef16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2ef170:
    // 0x2ef170: 0x84430008  lh          $v1, 0x8($v0)
    ctx->pc = 0x2ef170u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ef174:
    // 0x2ef174: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x2ef174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ef178:
    // 0x2ef178: 0x7fa80010  sq          $t0, 0x10($sp)
    ctx->pc = 0x2ef178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 8));
label_2ef17c:
    // 0x2ef17c: 0xa0f809  jalr        $a1
label_2ef180:
    if (ctx->pc == 0x2EF180u) {
        ctx->pc = 0x2EF180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF17Cu;
        // 0x2ef180: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF184u;
        goto label_2ef184;
    }
    ctx->pc = 0x2EF17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EF184u);
        ctx->pc = 0x2EF180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF17Cu;
        // 0x2ef180: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF17Cu, 0x2EF184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EF184u;
label_2ef184:
    // 0x2ef184: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2ef184u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2ef188:
    // 0x2ef188: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
label_2ef18c:
    if (ctx->pc == 0x2EF18Cu) {
        ctx->pc = 0x2EF18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF188u;
        // 0x2ef18c: 0x7ba80010  lq          $t0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF190u;
        goto label_2ef190;
    }
    ctx->pc = 0x2EF188u;
    {
        const bool branch_taken_0x2ef188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EF18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF188u;
        // 0x2ef18c: 0x7ba80010  lq          $t0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef188) {
            ctx->pc = 0x2EF128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ef128;
        }
    }
    ctx->pc = 0x2EF190u;
label_2ef190:
    // 0x2ef190: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ef190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ef194:
    // 0x2ef194: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2ef194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ef198:
    // 0x2ef198: 0x24713148  addiu       $s1, $v1, 0x3148
    ctx->pc = 0x2ef198u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 12616));
label_2ef19c:
    // 0x2ef19c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2ef19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2ef1a0:
    // 0x2ef1a0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2ef1a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2ef1a4:
    // 0x2ef1a4: 0xc0b7014  jal         func_2DC050
label_2ef1a8:
    if (ctx->pc == 0x2EF1A8u) {
        ctx->pc = 0x2EF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF1A4u;
        // 0x2ef1a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF1ACu;
        goto label_2ef1ac;
    }
    ctx->pc = 0x2EF1A4u;
    SET_GPR_U32(ctx, 31, 0x2EF1ACu);
    ctx->pc = 0x2EF1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF1A4u;
    // 0x2ef1a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC050u, 0x2EF1A4u, 0x2EF1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF1ACu;
label_2ef1ac:
    // 0x2ef1ac: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2ef1acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ef1b0:
    // 0x2ef1b0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2ef1b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2ef1b4:
    // 0x2ef1b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ef1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ef1b8:
    // 0x2ef1b8: 0xc0b71b2  jal         func_2DC6C8
label_2ef1bc:
    if (ctx->pc == 0x2EF1BCu) {
        ctx->pc = 0x2EF1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF1B8u;
        // 0x2ef1bc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF1C0u;
        goto label_2ef1c0;
    }
    ctx->pc = 0x2EF1B8u;
    SET_GPR_U32(ctx, 31, 0x2EF1C0u);
    ctx->pc = 0x2EF1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF1B8u;
    // 0x2ef1bc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6C8u, 0x2EF1B8u, 0x2EF1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF1C0u;
label_2ef1c0:
    // 0x2ef1c0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ef1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ef1c4:
    // 0x2ef1c4: 0x8c503148  lw          $s0, 0x3148($v0)
    ctx->pc = 0x2ef1c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2ef1c8:
    // 0x2ef1c8: 0x1a00000f  blez        $s0, . + 4 + (0xF << 2)
label_2ef1cc:
    if (ctx->pc == 0x2EF1CCu) {
        ctx->pc = 0x2EF1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF1C8u;
        // 0x2ef1cc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF1D0u;
        goto label_2ef1d0;
    }
    ctx->pc = 0x2EF1C8u;
    {
        const bool branch_taken_0x2ef1c8 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x2EF1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF1C8u;
        // 0x2ef1cc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef1c8) {
            ctx->pc = 0x2EF208u;
            goto label_2ef208;
        }
    }
    ctx->pc = 0x2EF1D0u;
label_2ef1d0:
    // 0x2ef1d0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ef1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ef1d4:
    // 0x2ef1d4: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x2ef1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2ef1d8:
    // 0x2ef1d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ef1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ef1dc:
    // 0x2ef1dc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ef1dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ef1e0:
    // 0x2ef1e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ef1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ef1e4:
    // 0x2ef1e4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2ef1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ef1e8:
    // 0x2ef1e8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2ef1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2ef1ec:
    // 0x2ef1ec: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x2ef1ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ef1f0:
    // 0x2ef1f0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ef1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ef1f4:
    // 0x2ef1f4: 0xa0f809  jalr        $a1
label_2ef1f8:
    if (ctx->pc == 0x2EF1F8u) {
        ctx->pc = 0x2EF1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF1F4u;
        // 0x2ef1f8: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF1FCu;
        goto label_2ef1fc;
    }
    ctx->pc = 0x2EF1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EF1FCu);
        ctx->pc = 0x2EF1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF1F4u;
        // 0x2ef1f8: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF1F4u, 0x2EF1FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EF1FCu;
label_2ef1fc:
    // 0x2ef1fc: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2ef1fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2ef200:
    // 0x2ef200: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2ef204:
    if (ctx->pc == 0x2EF204u) {
        ctx->pc = 0x2EF204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF200u;
        // 0x2ef204: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF208u;
        goto label_2ef208;
    }
    ctx->pc = 0x2EF200u;
    {
        const bool branch_taken_0x2ef200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF200u;
        // 0x2ef204: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef200) {
            ctx->pc = 0x2EF1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ef1d0;
        }
    }
    ctx->pc = 0x2EF208u;
label_2ef208:
    // 0x2ef208: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2ef208u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ef20c:
    // 0x2ef20c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2ef20cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2ef210:
    // 0x2ef210: 0x8e63112c  lw          $v1, 0x112C($s3)
    ctx->pc = 0x2ef210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
label_2ef214:
    // 0x2ef214: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x2ef214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
label_2ef218:
    // 0x2ef218: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x2ef218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2ef21c:
    // 0x2ef21c: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x2ef21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2ef220:
    // 0x2ef220: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2ef220u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2ef224:
    // 0x2ef224: 0x10000027  b           . + 4 + (0x27 << 2)
label_2ef228:
    if (ctx->pc == 0x2EF228u) {
        ctx->pc = 0x2EF228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF224u;
        // 0x2ef228: 0xe460000c  swc1        $f0, 0xC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF22Cu;
        goto label_2ef22c;
    }
    ctx->pc = 0x2EF224u;
    {
        const bool branch_taken_0x2ef224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF224u;
        // 0x2ef228: 0xe460000c  swc1        $f0, 0xC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef224) {
            ctx->pc = 0x2EF2C4u;
            goto label_2ef2c4;
        }
    }
    ctx->pc = 0x2EF22Cu;
label_2ef22c:
    // 0x2ef22c: 0x8e62112c  lw          $v0, 0x112C($s3)
    ctx->pc = 0x2ef22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
label_2ef230:
    // 0x2ef230: 0x269effff  addiu       $fp, $s4, -0x1
    ctx->pc = 0x2ef230u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_2ef234:
    // 0x2ef234: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x2ef234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_2ef238:
    // 0x2ef238: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2ef238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2ef23c:
    // 0x2ef23c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ef23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ef240:
    // 0x2ef240: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ef240u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ef244:
    // 0x2ef244: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ef244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ef248:
    // 0x2ef248: 0xa0f809  jalr        $a1
label_2ef24c:
    if (ctx->pc == 0x2EF24Cu) {
        ctx->pc = 0x2EF24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF248u;
        // 0x2ef24c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF250u;
        goto label_2ef250;
    }
    ctx->pc = 0x2EF248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EF250u);
        ctx->pc = 0x2EF24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF248u;
        // 0x2ef24c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF248u, 0x2EF250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EF250u;
label_2ef250:
    // 0x2ef250: 0x8e62112c  lw          $v0, 0x112C($s3)
    ctx->pc = 0x2ef250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
label_2ef254:
    // 0x2ef254: 0x2c28021  addu        $s0, $s6, $v0
    ctx->pc = 0x2ef254u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_2ef258:
    // 0x2ef258: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2ef258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2ef25c:
    // 0x2ef25c: 0x58400014  blezl       $v0, . + 4 + (0x14 << 2)
label_2ef260:
    if (ctx->pc == 0x2EF260u) {
        ctx->pc = 0x2EF260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF25Cu;
        // 0x2ef260: 0x8e62112c  lw          $v0, 0x112C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF264u;
        goto label_2ef264;
    }
    ctx->pc = 0x2EF25Cu;
    {
        const bool branch_taken_0x2ef25c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x2ef25c) {
            ctx->pc = 0x2EF260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF25Cu;
            // 0x2ef260: 0x8e62112c  lw          $v0, 0x112C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF2B0u;
            goto label_2ef2b0;
        }
    }
    ctx->pc = 0x2EF264u;
label_2ef264:
    // 0x2ef264: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ef264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ef268:
    // 0x2ef268: 0x26120014  addiu       $s2, $s0, 0x14
    ctx->pc = 0x2ef268u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_2ef26c:
    // 0x2ef26c: 0x0  nop
    ctx->pc = 0x2ef26cu;
    // NOP
label_2ef270:
    // 0x2ef270: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2ef270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2ef274:
    // 0x2ef274: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2ef274u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2ef278:
    // 0x2ef278: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2ef278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2ef27c:
    // 0x2ef27c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ef27cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ef280:
    // 0x2ef280: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ef280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ef284:
    // 0x2ef284: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2ef284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ef288:
    // 0x2ef288: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2ef288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2ef28c:
    // 0x2ef28c: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x2ef28cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ef290:
    // 0x2ef290: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ef290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ef294:
    // 0x2ef294: 0xa0f809  jalr        $a1
label_2ef298:
    if (ctx->pc == 0x2EF298u) {
        ctx->pc = 0x2EF298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF294u;
        // 0x2ef298: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF29Cu;
        goto label_2ef29c;
    }
    ctx->pc = 0x2EF294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EF29Cu);
        ctx->pc = 0x2EF298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF294u;
        // 0x2ef298: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF294u, 0x2EF29Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EF29Cu;
label_2ef29c:
    // 0x2ef29c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2ef29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2ef2a0:
    // 0x2ef2a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ef2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ef2a4:
    // 0x2ef2a4: 0x1620fff2  bnez        $s1, . + 4 + (-0xE << 2)
label_2ef2a8:
    if (ctx->pc == 0x2EF2A8u) {
        ctx->pc = 0x2EF2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF2A4u;
        // 0x2ef2a8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF2ACu;
        goto label_2ef2ac;
    }
    ctx->pc = 0x2EF2A4u;
    {
        const bool branch_taken_0x2ef2a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EF2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF2A4u;
        // 0x2ef2a8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef2a4) {
            ctx->pc = 0x2EF270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ef270;
        }
    }
    ctx->pc = 0x2EF2ACu;
label_2ef2ac:
    // 0x2ef2ac: 0x8e62112c  lw          $v0, 0x112C($s3)
    ctx->pc = 0x2ef2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
label_2ef2b0:
    // 0x2ef2b0: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x2ef2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_2ef2b4:
    // 0x2ef2b4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2ef2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2ef2b8:
    // 0x2ef2b8: 0x8e631130  lw          $v1, 0x1130($s3)
    ctx->pc = 0x2ef2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4400)));
label_2ef2bc:
    // 0x2ef2bc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2ef2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2ef2c0:
    // 0x2ef2c0: 0xae631130  sw          $v1, 0x1130($s3)
    ctx->pc = 0x2ef2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4400), GPR_U32(ctx, 3));
label_2ef2c4:
    // 0x2ef2c4: 0x3c0a02d  daddu       $s4, $fp, $zero
    ctx->pc = 0x2ef2c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2ef2c8:
    // 0x2ef2c8: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
label_2ef2cc:
    if (ctx->pc == 0x2EF2CCu) {
        ctx->pc = 0x2EF2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF2C8u;
        // 0x2ef2cc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF2D0u;
        goto label_2ef2d0;
    }
    ctx->pc = 0x2EF2C8u;
    {
        const bool branch_taken_0x2ef2c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF2C8u;
        // 0x2ef2cc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef2c8) {
            ctx->pc = 0x2EF2F4u;
            goto label_2ef2f4;
        }
    }
    ctx->pc = 0x2EF2D0u;
label_2ef2d0:
    // 0x2ef2d0: 0x8c433128  lw          $v1, 0x3128($v0)
    ctx->pc = 0x2ef2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_2ef2d4:
    // 0x2ef2d4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2ef2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_2ef2d8:
    // 0x2ef2d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ef2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ef2dc:
    // 0x2ef2dc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2ef2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_2ef2e0:
    // 0x2ef2e0: 0x8c62119c  lw          $v0, 0x119C($v1)
    ctx->pc = 0x2ef2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4508)));
label_2ef2e4:
    // 0x2ef2e4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2ef2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_2ef2e8:
    // 0x2ef2e8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2ef2e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ef2ec:
    // 0x2ef2ec: 0x1440ff42  bnez        $v0, . + 4 + (-0xBE << 2)
label_2ef2f0:
    if (ctx->pc == 0x2EF2F0u) {
        ctx->pc = 0x2EF2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF2ECu;
        // 0x2ef2f0: 0x26d60020  addiu       $s6, $s6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF2F4u;
        goto label_2ef2f4;
    }
    ctx->pc = 0x2EF2ECu;
    {
        const bool branch_taken_0x2ef2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EF2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF2ECu;
        // 0x2ef2f0: 0x26d60020  addiu       $s6, $s6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef2ec) {
            ctx->pc = 0x2EEFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eeff8;
        }
    }
    ctx->pc = 0x2EF2F4u;
label_2ef2f4:
    // 0x2ef2f4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2ef2f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2ef2f8:
    // 0x2ef2f8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2ef2f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2ef2fc:
    // 0x2ef2fc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2ef2fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2ef300:
    // 0x2ef300: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2ef300u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2ef304:
    // 0x2ef304: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2ef304u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2ef308:
    // 0x2ef308: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2ef308u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2ef30c:
    // 0x2ef30c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2ef30cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ef310:
    // 0x2ef310: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x2ef310u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ef314:
    // 0x2ef314: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x2ef314u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ef318:
    // 0x2ef318: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ef318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2ef31c:
    // 0x2ef31c: 0x3e00008  jr          $ra
label_2ef320:
    if (ctx->pc == 0x2EF320u) {
        ctx->pc = 0x2EF320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF31Cu;
        // 0x2ef320: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF324u;
        goto label_2ef324;
    }
    ctx->pc = 0x2EF31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EF320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF31Cu;
        // 0x2ef320: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EF324u;
label_2ef324:
    // 0x2ef324: 0x0  nop
    ctx->pc = 0x2ef324u;
    // NOP
}
