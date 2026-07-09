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

// Function: FUN_002ed1f8
// Address: 0x2ed1f8 - 0x2ed4c0
void FUN_002ed1f8_0x2ed1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ed1f8_0x2ed1f8");
#endif

    switch (ctx->pc) {
        case 0x2ed1f8u: goto label_2ed1f8;
        case 0x2ed1fcu: goto label_2ed1fc;
        case 0x2ed200u: goto label_2ed200;
        case 0x2ed204u: goto label_2ed204;
        case 0x2ed208u: goto label_2ed208;
        case 0x2ed20cu: goto label_2ed20c;
        case 0x2ed210u: goto label_2ed210;
        case 0x2ed214u: goto label_2ed214;
        case 0x2ed218u: goto label_2ed218;
        case 0x2ed21cu: goto label_2ed21c;
        case 0x2ed220u: goto label_2ed220;
        case 0x2ed224u: goto label_2ed224;
        case 0x2ed228u: goto label_2ed228;
        case 0x2ed22cu: goto label_2ed22c;
        case 0x2ed230u: goto label_2ed230;
        case 0x2ed234u: goto label_2ed234;
        case 0x2ed238u: goto label_2ed238;
        case 0x2ed23cu: goto label_2ed23c;
        case 0x2ed240u: goto label_2ed240;
        case 0x2ed244u: goto label_2ed244;
        case 0x2ed248u: goto label_2ed248;
        case 0x2ed24cu: goto label_2ed24c;
        case 0x2ed250u: goto label_2ed250;
        case 0x2ed254u: goto label_2ed254;
        case 0x2ed258u: goto label_2ed258;
        case 0x2ed25cu: goto label_2ed25c;
        case 0x2ed260u: goto label_2ed260;
        case 0x2ed264u: goto label_2ed264;
        case 0x2ed268u: goto label_2ed268;
        case 0x2ed26cu: goto label_2ed26c;
        case 0x2ed270u: goto label_2ed270;
        case 0x2ed274u: goto label_2ed274;
        case 0x2ed278u: goto label_2ed278;
        case 0x2ed27cu: goto label_2ed27c;
        case 0x2ed280u: goto label_2ed280;
        case 0x2ed284u: goto label_2ed284;
        case 0x2ed288u: goto label_2ed288;
        case 0x2ed28cu: goto label_2ed28c;
        case 0x2ed290u: goto label_2ed290;
        case 0x2ed294u: goto label_2ed294;
        case 0x2ed298u: goto label_2ed298;
        case 0x2ed29cu: goto label_2ed29c;
        case 0x2ed2a0u: goto label_2ed2a0;
        case 0x2ed2a4u: goto label_2ed2a4;
        case 0x2ed2a8u: goto label_2ed2a8;
        case 0x2ed2acu: goto label_2ed2ac;
        case 0x2ed2b0u: goto label_2ed2b0;
        case 0x2ed2b4u: goto label_2ed2b4;
        case 0x2ed2b8u: goto label_2ed2b8;
        case 0x2ed2bcu: goto label_2ed2bc;
        case 0x2ed2c0u: goto label_2ed2c0;
        case 0x2ed2c4u: goto label_2ed2c4;
        case 0x2ed2c8u: goto label_2ed2c8;
        case 0x2ed2ccu: goto label_2ed2cc;
        case 0x2ed2d0u: goto label_2ed2d0;
        case 0x2ed2d4u: goto label_2ed2d4;
        case 0x2ed2d8u: goto label_2ed2d8;
        case 0x2ed2dcu: goto label_2ed2dc;
        case 0x2ed2e0u: goto label_2ed2e0;
        case 0x2ed2e4u: goto label_2ed2e4;
        case 0x2ed2e8u: goto label_2ed2e8;
        case 0x2ed2ecu: goto label_2ed2ec;
        case 0x2ed2f0u: goto label_2ed2f0;
        case 0x2ed2f4u: goto label_2ed2f4;
        case 0x2ed2f8u: goto label_2ed2f8;
        case 0x2ed2fcu: goto label_2ed2fc;
        case 0x2ed300u: goto label_2ed300;
        case 0x2ed304u: goto label_2ed304;
        case 0x2ed308u: goto label_2ed308;
        case 0x2ed30cu: goto label_2ed30c;
        case 0x2ed310u: goto label_2ed310;
        case 0x2ed314u: goto label_2ed314;
        case 0x2ed318u: goto label_2ed318;
        case 0x2ed31cu: goto label_2ed31c;
        case 0x2ed320u: goto label_2ed320;
        case 0x2ed324u: goto label_2ed324;
        case 0x2ed328u: goto label_2ed328;
        case 0x2ed32cu: goto label_2ed32c;
        case 0x2ed330u: goto label_2ed330;
        case 0x2ed334u: goto label_2ed334;
        case 0x2ed338u: goto label_2ed338;
        case 0x2ed33cu: goto label_2ed33c;
        case 0x2ed340u: goto label_2ed340;
        case 0x2ed344u: goto label_2ed344;
        case 0x2ed348u: goto label_2ed348;
        case 0x2ed34cu: goto label_2ed34c;
        case 0x2ed350u: goto label_2ed350;
        case 0x2ed354u: goto label_2ed354;
        case 0x2ed358u: goto label_2ed358;
        case 0x2ed35cu: goto label_2ed35c;
        case 0x2ed360u: goto label_2ed360;
        case 0x2ed364u: goto label_2ed364;
        case 0x2ed368u: goto label_2ed368;
        case 0x2ed36cu: goto label_2ed36c;
        case 0x2ed370u: goto label_2ed370;
        case 0x2ed374u: goto label_2ed374;
        case 0x2ed378u: goto label_2ed378;
        case 0x2ed37cu: goto label_2ed37c;
        case 0x2ed380u: goto label_2ed380;
        case 0x2ed384u: goto label_2ed384;
        case 0x2ed388u: goto label_2ed388;
        case 0x2ed38cu: goto label_2ed38c;
        case 0x2ed390u: goto label_2ed390;
        case 0x2ed394u: goto label_2ed394;
        case 0x2ed398u: goto label_2ed398;
        case 0x2ed39cu: goto label_2ed39c;
        case 0x2ed3a0u: goto label_2ed3a0;
        case 0x2ed3a4u: goto label_2ed3a4;
        case 0x2ed3a8u: goto label_2ed3a8;
        case 0x2ed3acu: goto label_2ed3ac;
        case 0x2ed3b0u: goto label_2ed3b0;
        case 0x2ed3b4u: goto label_2ed3b4;
        case 0x2ed3b8u: goto label_2ed3b8;
        case 0x2ed3bcu: goto label_2ed3bc;
        case 0x2ed3c0u: goto label_2ed3c0;
        case 0x2ed3c4u: goto label_2ed3c4;
        case 0x2ed3c8u: goto label_2ed3c8;
        case 0x2ed3ccu: goto label_2ed3cc;
        case 0x2ed3d0u: goto label_2ed3d0;
        case 0x2ed3d4u: goto label_2ed3d4;
        case 0x2ed3d8u: goto label_2ed3d8;
        case 0x2ed3dcu: goto label_2ed3dc;
        case 0x2ed3e0u: goto label_2ed3e0;
        case 0x2ed3e4u: goto label_2ed3e4;
        case 0x2ed3e8u: goto label_2ed3e8;
        case 0x2ed3ecu: goto label_2ed3ec;
        case 0x2ed3f0u: goto label_2ed3f0;
        case 0x2ed3f4u: goto label_2ed3f4;
        case 0x2ed3f8u: goto label_2ed3f8;
        case 0x2ed3fcu: goto label_2ed3fc;
        case 0x2ed400u: goto label_2ed400;
        case 0x2ed404u: goto label_2ed404;
        case 0x2ed408u: goto label_2ed408;
        case 0x2ed40cu: goto label_2ed40c;
        case 0x2ed410u: goto label_2ed410;
        case 0x2ed414u: goto label_2ed414;
        case 0x2ed418u: goto label_2ed418;
        case 0x2ed41cu: goto label_2ed41c;
        case 0x2ed420u: goto label_2ed420;
        case 0x2ed424u: goto label_2ed424;
        case 0x2ed428u: goto label_2ed428;
        case 0x2ed42cu: goto label_2ed42c;
        case 0x2ed430u: goto label_2ed430;
        case 0x2ed434u: goto label_2ed434;
        case 0x2ed438u: goto label_2ed438;
        case 0x2ed43cu: goto label_2ed43c;
        case 0x2ed440u: goto label_2ed440;
        case 0x2ed444u: goto label_2ed444;
        case 0x2ed448u: goto label_2ed448;
        case 0x2ed44cu: goto label_2ed44c;
        case 0x2ed450u: goto label_2ed450;
        case 0x2ed454u: goto label_2ed454;
        case 0x2ed458u: goto label_2ed458;
        case 0x2ed45cu: goto label_2ed45c;
        case 0x2ed460u: goto label_2ed460;
        case 0x2ed464u: goto label_2ed464;
        case 0x2ed468u: goto label_2ed468;
        case 0x2ed46cu: goto label_2ed46c;
        case 0x2ed470u: goto label_2ed470;
        case 0x2ed474u: goto label_2ed474;
        case 0x2ed478u: goto label_2ed478;
        case 0x2ed47cu: goto label_2ed47c;
        case 0x2ed480u: goto label_2ed480;
        case 0x2ed484u: goto label_2ed484;
        case 0x2ed488u: goto label_2ed488;
        case 0x2ed48cu: goto label_2ed48c;
        case 0x2ed490u: goto label_2ed490;
        case 0x2ed494u: goto label_2ed494;
        case 0x2ed498u: goto label_2ed498;
        case 0x2ed49cu: goto label_2ed49c;
        case 0x2ed4a0u: goto label_2ed4a0;
        case 0x2ed4a4u: goto label_2ed4a4;
        case 0x2ed4a8u: goto label_2ed4a8;
        case 0x2ed4acu: goto label_2ed4ac;
        case 0x2ed4b0u: goto label_2ed4b0;
        case 0x2ed4b4u: goto label_2ed4b4;
        case 0x2ed4b8u: goto label_2ed4b8;
        case 0x2ed4bcu: goto label_2ed4bc;
        default: break;
    }

    ctx->pc = 0x2ed1f8u;

label_2ed1f8:
    // 0x2ed1f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2ed1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2ed1fc:
    // 0x2ed1fc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2ed1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2ed200:
    // 0x2ed200: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2ed200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2ed204:
    // 0x2ed204: 0x3463fffc  ori         $v1, $v1, 0xFFFC
    ctx->pc = 0x2ed204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65532);
label_2ed208:
    // 0x2ed208: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2ed208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2ed20c:
    // 0x2ed20c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2ed20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2ed210:
    // 0x2ed210: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2ed210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2ed214:
    // 0x2ed214: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ed214u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ed218:
    // 0x2ed218: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2ed218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_2ed21c:
    // 0x2ed21c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2ed21cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ed220:
    // 0x2ed220: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2ed220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_2ed224:
    // 0x2ed224: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ed224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2ed228:
    // 0x2ed228: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2ed228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2ed22c:
    // 0x2ed22c: 0x8e550000  lw          $s5, 0x0($s2)
    ctx->pc = 0x2ed22cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ed230:
    // 0x2ed230: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2ed230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_2ed234:
    // 0x2ed234: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x2ed234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2ed238:
    // 0x2ed238: 0x438824  and         $s1, $v0, $v1
    ctx->pc = 0x2ed238u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2ed23c:
    // 0x2ed23c: 0x26220014  addiu       $v0, $s1, 0x14
    ctx->pc = 0x2ed23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_2ed240:
    // 0x2ed240: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2ed240u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2ed244:
    // 0x2ed244: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2ed244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ed248:
    // 0x2ed248: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2ed248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ed24c:
    // 0x2ed24c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed250:
    // 0x2ed250: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2ed250u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2ed254:
    // 0x2ed254: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2ed254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ed258:
    // 0x2ed258: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed25c:
    // 0x2ed25c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2ed25cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2ed260:
    // 0x2ed260: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ed260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ed264:
    // 0x2ed264: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed268:
    // 0x2ed268: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2ed268u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2ed26c:
    // 0x2ed26c: 0xc0b77c4  jal         func_2DDF10
label_2ed270:
    if (ctx->pc == 0x2ED270u) {
        ctx->pc = 0x2ED270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED26Cu;
        // 0x2ed270: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED274u;
        goto label_2ed274;
    }
    ctx->pc = 0x2ED26Cu;
    SET_GPR_U32(ctx, 31, 0x2ED274u);
    ctx->pc = 0x2ED270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED26Cu;
    // 0x2ed270: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF10u, 0x2ED26Cu, 0x2ED274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED274u;
label_2ed274:
    // 0x2ed274: 0x8e500054  lw          $s0, 0x54($s2)
    ctx->pc = 0x2ed274u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_2ed278:
    // 0x2ed278: 0x52000041  beql        $s0, $zero, . + 4 + (0x41 << 2)
label_2ed27c:
    if (ctx->pc == 0x2ED27Cu) {
        ctx->pc = 0x2ED27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED278u;
        // 0x2ed27c: 0x9222000c  lbu         $v0, 0xC($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED280u;
        goto label_2ed280;
    }
    ctx->pc = 0x2ED278u;
    {
        const bool branch_taken_0x2ed278 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed278) {
            ctx->pc = 0x2ED27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED278u;
            // 0x2ed27c: 0x9222000c  lbu         $v0, 0xC($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED380u;
            goto label_2ed380;
        }
    }
    ctx->pc = 0x2ED280u;
label_2ed280:
    // 0x2ed280: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x2ed280u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
label_2ed284:
    // 0x2ed284: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x2ed284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_2ed288:
    // 0x2ed288: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
label_2ed28c:
    if (ctx->pc == 0x2ED28Cu) {
        ctx->pc = 0x2ED28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED288u;
        // 0x2ed28c: 0x31082  srl         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED290u;
        goto label_2ed290;
    }
    ctx->pc = 0x2ED288u;
    {
        const bool branch_taken_0x2ed288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED288u;
        // 0x2ed28c: 0x31082  srl         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed288) {
            ctx->pc = 0x2ED37Cu;
            goto label_2ed37c;
        }
    }
    ctx->pc = 0x2ED290u;
label_2ed290:
    // 0x2ed290: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2ed290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2ed294:
    // 0x2ed294: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_2ed298:
    if (ctx->pc == 0x2ED298u) {
        ctx->pc = 0x2ED298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED294u;
        // 0x2ed298: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED29Cu;
        goto label_2ed29c;
    }
    ctx->pc = 0x2ED294u;
    {
        const bool branch_taken_0x2ed294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed294) {
            ctx->pc = 0x2ED298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED294u;
            // 0x2ed298: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED2B0u;
            goto label_2ed2b0;
        }
    }
    ctx->pc = 0x2ED29Cu;
label_2ed29c:
    // 0x2ed29c: 0x9224000f  lbu         $a0, 0xF($s1)
    ctx->pc = 0x2ed29cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
label_2ed2a0:
    // 0x2ed2a0: 0xc0c714e  jal         func_31C538
label_2ed2a4:
    if (ctx->pc == 0x2ED2A4u) {
        ctx->pc = 0x2ED2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2A0u;
        // 0x2ed2a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2A8u;
        goto label_2ed2a8;
    }
    ctx->pc = 0x2ED2A0u;
    SET_GPR_U32(ctx, 31, 0x2ED2A8u);
    ctx->pc = 0x2ED2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED2A0u;
    // 0x2ed2a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C538u, 0x2ED2A0u, 0x2ED2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED2A8u;
label_2ed2a8:
    // 0x2ed2a8: 0x10000027  b           . + 4 + (0x27 << 2)
label_2ed2ac:
    if (ctx->pc == 0x2ED2ACu) {
        ctx->pc = 0x2ED2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2A8u;
        // 0x2ed2ac: 0x8e450054  lw          $a1, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2B0u;
        goto label_2ed2b0;
    }
    ctx->pc = 0x2ED2A8u;
    {
        const bool branch_taken_0x2ed2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2A8u;
        // 0x2ed2ac: 0x8e450054  lw          $a1, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed2a8) {
            ctx->pc = 0x2ED348u;
            goto label_2ed348;
        }
    }
    ctx->pc = 0x2ED2B0u;
label_2ed2b0:
    // 0x2ed2b0: 0xc0c81fc  jal         func_3207F0
label_2ed2b4:
    if (ctx->pc == 0x2ED2B4u) {
        ctx->pc = 0x2ED2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2B0u;
        // 0x2ed2b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2B8u;
        goto label_2ed2b8;
    }
    ctx->pc = 0x2ED2B0u;
    SET_GPR_U32(ctx, 31, 0x2ED2B8u);
    ctx->pc = 0x2ED2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED2B0u;
    // 0x2ed2b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2ED2B0u, 0x2ED2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED2B8u;
label_2ed2b8:
    // 0x2ed2b8: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x2ed2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2ed2bc:
    // 0x2ed2bc: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
label_2ed2c0:
    if (ctx->pc == 0x2ED2C0u) {
        ctx->pc = 0x2ED2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2BCu;
        // 0x2ed2c0: 0x3c140089  lui         $s4, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2C4u;
        goto label_2ed2c4;
    }
    ctx->pc = 0x2ED2BCu;
    {
        const bool branch_taken_0x2ed2bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2BCu;
        // 0x2ed2c0: 0x3c140089  lui         $s4, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed2bc) {
            ctx->pc = 0x2ED2F4u;
            goto label_2ed2f4;
        }
    }
    ctx->pc = 0x2ED2C4u;
label_2ed2c4:
    // 0x2ed2c4: 0x8e822c90  lw          $v0, 0x2C90($s4)
    ctx->pc = 0x2ed2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_2ed2c8:
    // 0x2ed2c8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2ed2cc:
    if (ctx->pc == 0x2ED2CCu) {
        ctx->pc = 0x2ED2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2C8u;
        // 0x2ed2cc: 0x8e842c90  lw          $a0, 0x2C90($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2D0u;
        goto label_2ed2d0;
    }
    ctx->pc = 0x2ED2C8u;
    {
        const bool branch_taken_0x2ed2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed2c8) {
            ctx->pc = 0x2ED2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED2C8u;
            // 0x2ed2cc: 0x8e842c90  lw          $a0, 0x2C90($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED2DCu;
            goto label_2ed2dc;
        }
    }
    ctx->pc = 0x2ED2D0u;
label_2ed2d0:
    // 0x2ed2d0: 0xc0ca514  jal         func_329450
label_2ed2d4:
    if (ctx->pc == 0x2ED2D4u) {
        ctx->pc = 0x2ED2D8u;
        goto label_2ed2d8;
    }
    ctx->pc = 0x2ED2D0u;
    SET_GPR_U32(ctx, 31, 0x2ED2D8u);
    ctx->pc = 0x329450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329450u, 0x2ED2D0u, 0x2ED2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED2D8u;
label_2ed2d8:
    // 0x2ed2d8: 0x8e842c90  lw          $a0, 0x2C90($s4)
    ctx->pc = 0x2ed2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_2ed2dc:
    // 0x2ed2dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ed2dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ed2e0:
    // 0x2ed2e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2ed2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2ed2e4:
    // 0x2ed2e4: 0xc0c450e  jal         func_311438
label_2ed2e8:
    if (ctx->pc == 0x2ED2E8u) {
        ctx->pc = 0x2ED2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2E4u;
        // 0x2ed2e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2ECu;
        goto label_2ed2ec;
    }
    ctx->pc = 0x2ED2E4u;
    SET_GPR_U32(ctx, 31, 0x2ED2ECu);
    ctx->pc = 0x2ED2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED2E4u;
    // 0x2ed2e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2ED2E4u, 0x2ED2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED2ECu;
label_2ed2ec:
    // 0x2ed2ec: 0x1000000b  b           . + 4 + (0xB << 2)
label_2ed2f0:
    if (ctx->pc == 0x2ED2F0u) {
        ctx->pc = 0x2ED2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2ECu;
        // 0x2ed2f0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2F4u;
        goto label_2ed2f4;
    }
    ctx->pc = 0x2ED2ECu;
    {
        const bool branch_taken_0x2ed2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2ECu;
        // 0x2ed2f0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed2ec) {
            ctx->pc = 0x2ED31Cu;
            goto label_2ed31c;
        }
    }
    ctx->pc = 0x2ED2F4u;
label_2ed2f4:
    // 0x2ed2f4: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x2ed2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2ed2f8:
    // 0x2ed2f8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2ed2f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ed2fc:
    // 0x2ed2fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ed2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ed300:
    // 0x2ed300: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ed300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ed304:
    // 0x2ed304: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2ed304u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2ed308:
    // 0x2ed308: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2ed308u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ed30c:
    // 0x2ed30c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2ed30cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ed310:
    // 0x2ed310: 0xc0b6668  jal         func_2D99A0
label_2ed314:
    if (ctx->pc == 0x2ED314u) {
        ctx->pc = 0x2ED314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED310u;
        // 0x2ed314: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED318u;
        goto label_2ed318;
    }
    ctx->pc = 0x2ED310u;
    SET_GPR_U32(ctx, 31, 0x2ED318u);
    ctx->pc = 0x2ED314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED310u;
    // 0x2ed314: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2ED310u, 0x2ED318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED318u;
label_2ed318:
    // 0x2ed318: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ed318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2ed31c:
    // 0x2ed31c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ed31cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ed320:
    // 0x2ed320: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ed320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ed324:
    // 0x2ed324: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ed324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ed328:
    // 0x2ed328: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2ed32c:
    if (ctx->pc == 0x2ED32Cu) {
        ctx->pc = 0x2ED32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED328u;
        // 0x2ed32c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED330u;
        goto label_2ed330;
    }
    ctx->pc = 0x2ED328u;
    {
        const bool branch_taken_0x2ed328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED328u;
        // 0x2ed32c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed328) {
            ctx->pc = 0x2ED344u;
            goto label_2ed344;
        }
    }
    ctx->pc = 0x2ED330u;
label_2ed330:
    // 0x2ed330: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ed330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ed334:
    // 0x2ed334: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ed334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ed338:
    // 0x2ed338: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ed338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ed33c:
    // 0x2ed33c: 0xa0f809  jalr        $a1
label_2ed340:
    if (ctx->pc == 0x2ED340u) {
        ctx->pc = 0x2ED344u;
        goto label_2ed344;
    }
    ctx->pc = 0x2ED33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ED344u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED33Cu, 0x2ED344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED344u;
label_2ed344:
    // 0x2ed344: 0x8e450054  lw          $a1, 0x54($s2)
    ctx->pc = 0x2ed344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_2ed348:
    // 0x2ed348: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ed348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ed34c:
    // 0x2ed34c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ed34cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ed350:
    // 0x2ed350: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ed350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ed354:
    // 0x2ed354: 0x60f809  jalr        $v1
label_2ed358:
    if (ctx->pc == 0x2ED358u) {
        ctx->pc = 0x2ED358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED354u;
        // 0x2ed358: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED35Cu;
        goto label_2ed35c;
    }
    ctx->pc = 0x2ED354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED35Cu);
        ctx->pc = 0x2ED358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED354u;
        // 0x2ed358: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED354u, 0x2ED35Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED35Cu;
label_2ed35c:
    // 0x2ed35c: 0xae400054  sw          $zero, 0x54($s2)
    ctx->pc = 0x2ed35cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
label_2ed360:
    // 0x2ed360: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ed360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ed364:
    // 0x2ed364: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2ed364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ed368:
    // 0x2ed368: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x2ed368u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2ed36c:
    // 0x2ed36c: 0x24a50014  addiu       $a1, $a1, 0x14
    ctx->pc = 0x2ed36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
label_2ed370:
    // 0x2ed370: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x2ed370u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ed374:
    // 0x2ed374: 0xc0b77c4  jal         func_2DDF10
label_2ed378:
    if (ctx->pc == 0x2ED378u) {
        ctx->pc = 0x2ED378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED374u;
        // 0x2ed378: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED37Cu;
        goto label_2ed37c;
    }
    ctx->pc = 0x2ED374u;
    SET_GPR_U32(ctx, 31, 0x2ED37Cu);
    ctx->pc = 0x2ED378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED374u;
    // 0x2ed378: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF10u, 0x2ED374u, 0x2ED37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED37Cu;
label_2ed37c:
    // 0x2ed37c: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x2ed37cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
label_2ed380:
    // 0x2ed380: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x2ed380u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_2ed384:
    // 0x2ed384: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2ed384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2ed388:
    // 0x2ed388: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
label_2ed38c:
    if (ctx->pc == 0x2ED38Cu) {
        ctx->pc = 0x2ED38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED388u;
        // 0x2ed38c: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED390u;
        goto label_2ed390;
    }
    ctx->pc = 0x2ED388u;
    {
        const bool branch_taken_0x2ed388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed388) {
            ctx->pc = 0x2ED38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED388u;
            // 0x2ed38c: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED434u;
            goto label_2ed434;
        }
    }
    ctx->pc = 0x2ED390u;
label_2ed390:
    // 0x2ed390: 0x8e500054  lw          $s0, 0x54($s2)
    ctx->pc = 0x2ed390u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_2ed394:
    // 0x2ed394: 0x5200000e  beql        $s0, $zero, . + 4 + (0xE << 2)
label_2ed398:
    if (ctx->pc == 0x2ED398u) {
        ctx->pc = 0x2ED398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED394u;
        // 0x2ed398: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED39Cu;
        goto label_2ed39c;
    }
    ctx->pc = 0x2ED394u;
    {
        const bool branch_taken_0x2ed394 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed394) {
            ctx->pc = 0x2ED398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED394u;
            // 0x2ed398: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED3D0u;
            goto label_2ed3d0;
        }
    }
    ctx->pc = 0x2ED39Cu;
label_2ed39c:
    // 0x2ed39c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ed39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ed3a0:
    // 0x2ed3a0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ed3a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ed3a4:
    // 0x2ed3a4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ed3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ed3a8:
    // 0x2ed3a8: 0x60f809  jalr        $v1
label_2ed3ac:
    if (ctx->pc == 0x2ED3ACu) {
        ctx->pc = 0x2ED3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3A8u;
        // 0x2ed3ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED3B0u;
        goto label_2ed3b0;
    }
    ctx->pc = 0x2ED3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED3B0u);
        ctx->pc = 0x2ED3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3A8u;
        // 0x2ed3ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED3A8u, 0x2ED3B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED3B0u;
label_2ed3b0:
    // 0x2ed3b0: 0x8e450054  lw          $a1, 0x54($s2)
    ctx->pc = 0x2ed3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_2ed3b4:
    // 0x2ed3b4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ed3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ed3b8:
    // 0x2ed3b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ed3b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ed3bc:
    // 0x2ed3bc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ed3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ed3c0:
    // 0x2ed3c0: 0x60f809  jalr        $v1
label_2ed3c4:
    if (ctx->pc == 0x2ED3C4u) {
        ctx->pc = 0x2ED3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3C0u;
        // 0x2ed3c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED3C8u;
        goto label_2ed3c8;
    }
    ctx->pc = 0x2ED3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED3C8u);
        ctx->pc = 0x2ED3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3C0u;
        // 0x2ed3c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED3C0u, 0x2ED3C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED3C8u;
label_2ed3c8:
    // 0x2ed3c8: 0xae400054  sw          $zero, 0x54($s2)
    ctx->pc = 0x2ed3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
label_2ed3cc:
    // 0x2ed3cc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2ed3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ed3d0:
    // 0x2ed3d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ed3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ed3d4:
    // 0x2ed3d4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2ed3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ed3d8:
    // 0x2ed3d8: 0x24a50014  addiu       $a1, $a1, 0x14
    ctx->pc = 0x2ed3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
label_2ed3dc:
    // 0x2ed3dc: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x2ed3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2ed3e0:
    // 0x2ed3e0: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x2ed3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_2ed3e4:
    // 0x2ed3e4: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x2ed3e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ed3e8:
    // 0x2ed3e8: 0xc0b77c4  jal         func_2DDF10
label_2ed3ec:
    if (ctx->pc == 0x2ED3ECu) {
        ctx->pc = 0x2ED3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3E8u;
        // 0x2ed3ec: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED3F0u;
        goto label_2ed3f0;
    }
    ctx->pc = 0x2ED3E8u;
    SET_GPR_U32(ctx, 31, 0x2ED3F0u);
    ctx->pc = 0x2ED3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED3E8u;
    // 0x2ed3ec: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF10u, 0x2ED3E8u, 0x2ED3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED3F0u;
label_2ed3f0:
    // 0x2ed3f0: 0x52000010  beql        $s0, $zero, . + 4 + (0x10 << 2)
label_2ed3f4:
    if (ctx->pc == 0x2ED3F4u) {
        ctx->pc = 0x2ED3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3F0u;
        // 0x2ed3f4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED3F8u;
        goto label_2ed3f8;
    }
    ctx->pc = 0x2ED3F0u;
    {
        const bool branch_taken_0x2ed3f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed3f0) {
            ctx->pc = 0x2ED3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED3F0u;
            // 0x2ed3f4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED434u;
            goto label_2ed434;
        }
    }
    ctx->pc = 0x2ED3F8u;
label_2ed3f8:
    // 0x2ed3f8: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x2ed3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_2ed3fc:
    // 0x2ed3fc: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_2ed400:
    if (ctx->pc == 0x2ED400u) {
        ctx->pc = 0x2ED400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3FCu;
        // 0x2ed400: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED404u;
        goto label_2ed404;
    }
    ctx->pc = 0x2ED3FCu;
    {
        const bool branch_taken_0x2ed3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed3fc) {
            ctx->pc = 0x2ED400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED3FCu;
            // 0x2ed400: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED434u;
            goto label_2ed434;
        }
    }
    ctx->pc = 0x2ED404u;
label_2ed404:
    // 0x2ed404: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ed404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ed408:
    // 0x2ed408: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ed408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ed40c:
    // 0x2ed40c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ed40cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ed410:
    // 0x2ed410: 0x60f809  jalr        $v1
label_2ed414:
    if (ctx->pc == 0x2ED414u) {
        ctx->pc = 0x2ED414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED410u;
        // 0x2ed414: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED418u;
        goto label_2ed418;
    }
    ctx->pc = 0x2ED410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED418u);
        ctx->pc = 0x2ED414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED410u;
        // 0x2ed414: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED410u, 0x2ED418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED418u;
label_2ed418:
    // 0x2ed418: 0xae500054  sw          $s0, 0x54($s2)
    ctx->pc = 0x2ed418u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 16));
label_2ed41c:
    // 0x2ed41c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ed41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ed420:
    // 0x2ed420: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ed420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ed424:
    // 0x2ed424: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ed424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ed428:
    // 0x2ed428: 0x60f809  jalr        $v1
label_2ed42c:
    if (ctx->pc == 0x2ED42Cu) {
        ctx->pc = 0x2ED42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED428u;
        // 0x2ed42c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED430u;
        goto label_2ed430;
    }
    ctx->pc = 0x2ED428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED430u);
        ctx->pc = 0x2ED42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED428u;
        // 0x2ed42c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED428u, 0x2ED430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED430u;
label_2ed430:
    // 0x2ed430: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2ed430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ed434:
    // 0x2ed434: 0x2a3102b  sltu        $v0, $s5, $v1
    ctx->pc = 0x2ed434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_2ed438:
    // 0x2ed438: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_2ed43c:
    if (ctx->pc == 0x2ED43Cu) {
        ctx->pc = 0x2ED43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED438u;
        // 0x2ed43c: 0x758823  subu        $s1, $v1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED440u;
        goto label_2ed440;
    }
    ctx->pc = 0x2ED438u;
    {
        const bool branch_taken_0x2ed438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED438u;
        // 0x2ed43c: 0x758823  subu        $s1, $v1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed438) {
            ctx->pc = 0x2ED49Cu;
            goto label_2ed49c;
        }
    }
    ctx->pc = 0x2ED440u;
label_2ed440:
    // 0x2ed440: 0x71102a  slt         $v0, $v1, $s1
    ctx->pc = 0x2ed440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2ed444:
    // 0x2ed444: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_2ed448:
    if (ctx->pc == 0x2ED448u) {
        ctx->pc = 0x2ED448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED444u;
        // 0x2ed448: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED44Cu;
        goto label_2ed44c;
    }
    ctx->pc = 0x2ED444u;
    {
        const bool branch_taken_0x2ed444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED444u;
        // 0x2ed448: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed444) {
            ctx->pc = 0x2ED4A0u;
            goto label_2ed4a0;
        }
    }
    ctx->pc = 0x2ED44Cu;
label_2ed44c:
    // 0x2ed44c: 0x1a200010  blez        $s1, . + 4 + (0x10 << 2)
label_2ed450:
    if (ctx->pc == 0x2ED450u) {
        ctx->pc = 0x2ED450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED44Cu;
        // 0x2ed450: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED454u;
        goto label_2ed454;
    }
    ctx->pc = 0x2ED44Cu;
    {
        const bool branch_taken_0x2ed44c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2ED450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED44Cu;
        // 0x2ed450: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed44c) {
            ctx->pc = 0x2ED490u;
            goto label_2ed490;
        }
    }
    ctx->pc = 0x2ED454u;
label_2ed454:
    // 0x2ed454: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ed454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ed458:
    // 0x2ed458: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2ed458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2ed45c:
    // 0x2ed45c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2ed45cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ed460:
    // 0x2ed460: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ed460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ed464:
    // 0x2ed464: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ed464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2ed468:
    // 0x2ed468: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed46c:
    // 0x2ed46c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ed46cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed470:
    // 0x2ed470: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ed470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ed474:
    // 0x2ed474: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ed474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ed478:
    // 0x2ed478: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ed478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ed47c:
    // 0x2ed47c: 0xa0f809  jalr        $a1
label_2ed480:
    if (ctx->pc == 0x2ED480u) {
        ctx->pc = 0x2ED480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED47Cu;
        // 0x2ed480: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED484u;
        goto label_2ed484;
    }
    ctx->pc = 0x2ED47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ED484u);
        ctx->pc = 0x2ED480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED47Cu;
        // 0x2ed480: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED47Cu, 0x2ED484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED484u;
label_2ed484:
    // 0x2ed484: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2ed484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2ed488:
    // 0x2ed488: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2ed48c:
    if (ctx->pc == 0x2ED48Cu) {
        ctx->pc = 0x2ED48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED488u;
        // 0x2ed48c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED490u;
        goto label_2ed490;
    }
    ctx->pc = 0x2ED488u;
    {
        const bool branch_taken_0x2ed488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed488) {
            ctx->pc = 0x2ED48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED488u;
            // 0x2ed48c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ed458;
        }
    }
    ctx->pc = 0x2ED490u;
label_2ed490:
    // 0x2ed490: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ed490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ed494:
    // 0x2ed494: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2ed494u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2ed498:
    // 0x2ed498: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2ed498u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2ed49c:
    // 0x2ed49c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2ed49cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2ed4a0:
    // 0x2ed4a0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2ed4a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2ed4a4:
    // 0x2ed4a4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2ed4a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ed4a8:
    // 0x2ed4a8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2ed4a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ed4ac:
    // 0x2ed4ac: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2ed4acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ed4b0:
    // 0x2ed4b0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2ed4b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ed4b4:
    // 0x2ed4b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ed4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2ed4b8:
    // 0x2ed4b8: 0x3e00008  jr          $ra
label_2ed4bc:
    if (ctx->pc == 0x2ED4BCu) {
        ctx->pc = 0x2ED4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED4B8u;
        // 0x2ed4bc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED4C0u;
        goto label_fallthrough_0x2ed4b8;
    }
    ctx->pc = 0x2ED4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED4B8u;
        // 0x2ed4bc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ed4b8:
    ctx->pc = 0x2ED4C0u;
}
