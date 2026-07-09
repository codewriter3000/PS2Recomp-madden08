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

// Function: FUN_0071e1e0
// Address: 0x71e1e0 - 0x71e5c0
void FUN_0071e1e0_0x71e1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071e1e0_0x71e1e0");
#endif

    switch (ctx->pc) {
        case 0x71e1e0u: goto label_71e1e0;
        case 0x71e1e4u: goto label_71e1e4;
        case 0x71e1e8u: goto label_71e1e8;
        case 0x71e1ecu: goto label_71e1ec;
        case 0x71e1f0u: goto label_71e1f0;
        case 0x71e1f4u: goto label_71e1f4;
        case 0x71e1f8u: goto label_71e1f8;
        case 0x71e1fcu: goto label_71e1fc;
        case 0x71e200u: goto label_71e200;
        case 0x71e204u: goto label_71e204;
        case 0x71e208u: goto label_71e208;
        case 0x71e20cu: goto label_71e20c;
        case 0x71e210u: goto label_71e210;
        case 0x71e214u: goto label_71e214;
        case 0x71e218u: goto label_71e218;
        case 0x71e21cu: goto label_71e21c;
        case 0x71e220u: goto label_71e220;
        case 0x71e224u: goto label_71e224;
        case 0x71e228u: goto label_71e228;
        case 0x71e22cu: goto label_71e22c;
        case 0x71e230u: goto label_71e230;
        case 0x71e234u: goto label_71e234;
        case 0x71e238u: goto label_71e238;
        case 0x71e23cu: goto label_71e23c;
        case 0x71e240u: goto label_71e240;
        case 0x71e244u: goto label_71e244;
        case 0x71e248u: goto label_71e248;
        case 0x71e24cu: goto label_71e24c;
        case 0x71e250u: goto label_71e250;
        case 0x71e254u: goto label_71e254;
        case 0x71e258u: goto label_71e258;
        case 0x71e25cu: goto label_71e25c;
        case 0x71e260u: goto label_71e260;
        case 0x71e264u: goto label_71e264;
        case 0x71e268u: goto label_71e268;
        case 0x71e26cu: goto label_71e26c;
        case 0x71e270u: goto label_71e270;
        case 0x71e274u: goto label_71e274;
        case 0x71e278u: goto label_71e278;
        case 0x71e27cu: goto label_71e27c;
        case 0x71e280u: goto label_71e280;
        case 0x71e284u: goto label_71e284;
        case 0x71e288u: goto label_71e288;
        case 0x71e28cu: goto label_71e28c;
        case 0x71e290u: goto label_71e290;
        case 0x71e294u: goto label_71e294;
        case 0x71e298u: goto label_71e298;
        case 0x71e29cu: goto label_71e29c;
        case 0x71e2a0u: goto label_71e2a0;
        case 0x71e2a4u: goto label_71e2a4;
        case 0x71e2a8u: goto label_71e2a8;
        case 0x71e2acu: goto label_71e2ac;
        case 0x71e2b0u: goto label_71e2b0;
        case 0x71e2b4u: goto label_71e2b4;
        case 0x71e2b8u: goto label_71e2b8;
        case 0x71e2bcu: goto label_71e2bc;
        case 0x71e2c0u: goto label_71e2c0;
        case 0x71e2c4u: goto label_71e2c4;
        case 0x71e2c8u: goto label_71e2c8;
        case 0x71e2ccu: goto label_71e2cc;
        case 0x71e2d0u: goto label_71e2d0;
        case 0x71e2d4u: goto label_71e2d4;
        case 0x71e2d8u: goto label_71e2d8;
        case 0x71e2dcu: goto label_71e2dc;
        case 0x71e2e0u: goto label_71e2e0;
        case 0x71e2e4u: goto label_71e2e4;
        case 0x71e2e8u: goto label_71e2e8;
        case 0x71e2ecu: goto label_71e2ec;
        case 0x71e2f0u: goto label_71e2f0;
        case 0x71e2f4u: goto label_71e2f4;
        case 0x71e2f8u: goto label_71e2f8;
        case 0x71e2fcu: goto label_71e2fc;
        case 0x71e300u: goto label_71e300;
        case 0x71e304u: goto label_71e304;
        case 0x71e308u: goto label_71e308;
        case 0x71e30cu: goto label_71e30c;
        case 0x71e310u: goto label_71e310;
        case 0x71e314u: goto label_71e314;
        case 0x71e318u: goto label_71e318;
        case 0x71e31cu: goto label_71e31c;
        case 0x71e320u: goto label_71e320;
        case 0x71e324u: goto label_71e324;
        case 0x71e328u: goto label_71e328;
        case 0x71e32cu: goto label_71e32c;
        case 0x71e330u: goto label_71e330;
        case 0x71e334u: goto label_71e334;
        case 0x71e338u: goto label_71e338;
        case 0x71e33cu: goto label_71e33c;
        case 0x71e340u: goto label_71e340;
        case 0x71e344u: goto label_71e344;
        case 0x71e348u: goto label_71e348;
        case 0x71e34cu: goto label_71e34c;
        case 0x71e350u: goto label_71e350;
        case 0x71e354u: goto label_71e354;
        case 0x71e358u: goto label_71e358;
        case 0x71e35cu: goto label_71e35c;
        case 0x71e360u: goto label_71e360;
        case 0x71e364u: goto label_71e364;
        case 0x71e368u: goto label_71e368;
        case 0x71e36cu: goto label_71e36c;
        case 0x71e370u: goto label_71e370;
        case 0x71e374u: goto label_71e374;
        case 0x71e378u: goto label_71e378;
        case 0x71e37cu: goto label_71e37c;
        case 0x71e380u: goto label_71e380;
        case 0x71e384u: goto label_71e384;
        case 0x71e388u: goto label_71e388;
        case 0x71e38cu: goto label_71e38c;
        case 0x71e390u: goto label_71e390;
        case 0x71e394u: goto label_71e394;
        case 0x71e398u: goto label_71e398;
        case 0x71e39cu: goto label_71e39c;
        case 0x71e3a0u: goto label_71e3a0;
        case 0x71e3a4u: goto label_71e3a4;
        case 0x71e3a8u: goto label_71e3a8;
        case 0x71e3acu: goto label_71e3ac;
        case 0x71e3b0u: goto label_71e3b0;
        case 0x71e3b4u: goto label_71e3b4;
        case 0x71e3b8u: goto label_71e3b8;
        case 0x71e3bcu: goto label_71e3bc;
        case 0x71e3c0u: goto label_71e3c0;
        case 0x71e3c4u: goto label_71e3c4;
        case 0x71e3c8u: goto label_71e3c8;
        case 0x71e3ccu: goto label_71e3cc;
        case 0x71e3d0u: goto label_71e3d0;
        case 0x71e3d4u: goto label_71e3d4;
        case 0x71e3d8u: goto label_71e3d8;
        case 0x71e3dcu: goto label_71e3dc;
        case 0x71e3e0u: goto label_71e3e0;
        case 0x71e3e4u: goto label_71e3e4;
        case 0x71e3e8u: goto label_71e3e8;
        case 0x71e3ecu: goto label_71e3ec;
        case 0x71e3f0u: goto label_71e3f0;
        case 0x71e3f4u: goto label_71e3f4;
        case 0x71e3f8u: goto label_71e3f8;
        case 0x71e3fcu: goto label_71e3fc;
        case 0x71e400u: goto label_71e400;
        case 0x71e404u: goto label_71e404;
        case 0x71e408u: goto label_71e408;
        case 0x71e40cu: goto label_71e40c;
        case 0x71e410u: goto label_71e410;
        case 0x71e414u: goto label_71e414;
        case 0x71e418u: goto label_71e418;
        case 0x71e41cu: goto label_71e41c;
        case 0x71e420u: goto label_71e420;
        case 0x71e424u: goto label_71e424;
        case 0x71e428u: goto label_71e428;
        case 0x71e42cu: goto label_71e42c;
        case 0x71e430u: goto label_71e430;
        case 0x71e434u: goto label_71e434;
        case 0x71e438u: goto label_71e438;
        case 0x71e43cu: goto label_71e43c;
        case 0x71e440u: goto label_71e440;
        case 0x71e444u: goto label_71e444;
        case 0x71e448u: goto label_71e448;
        case 0x71e44cu: goto label_71e44c;
        case 0x71e450u: goto label_71e450;
        case 0x71e454u: goto label_71e454;
        case 0x71e458u: goto label_71e458;
        case 0x71e45cu: goto label_71e45c;
        case 0x71e460u: goto label_71e460;
        case 0x71e464u: goto label_71e464;
        case 0x71e468u: goto label_71e468;
        case 0x71e46cu: goto label_71e46c;
        case 0x71e470u: goto label_71e470;
        case 0x71e474u: goto label_71e474;
        case 0x71e478u: goto label_71e478;
        case 0x71e47cu: goto label_71e47c;
        case 0x71e480u: goto label_71e480;
        case 0x71e484u: goto label_71e484;
        case 0x71e488u: goto label_71e488;
        case 0x71e48cu: goto label_71e48c;
        case 0x71e490u: goto label_71e490;
        case 0x71e494u: goto label_71e494;
        case 0x71e498u: goto label_71e498;
        case 0x71e49cu: goto label_71e49c;
        case 0x71e4a0u: goto label_71e4a0;
        case 0x71e4a4u: goto label_71e4a4;
        case 0x71e4a8u: goto label_71e4a8;
        case 0x71e4acu: goto label_71e4ac;
        case 0x71e4b0u: goto label_71e4b0;
        case 0x71e4b4u: goto label_71e4b4;
        case 0x71e4b8u: goto label_71e4b8;
        case 0x71e4bcu: goto label_71e4bc;
        case 0x71e4c0u: goto label_71e4c0;
        case 0x71e4c4u: goto label_71e4c4;
        case 0x71e4c8u: goto label_71e4c8;
        case 0x71e4ccu: goto label_71e4cc;
        case 0x71e4d0u: goto label_71e4d0;
        case 0x71e4d4u: goto label_71e4d4;
        case 0x71e4d8u: goto label_71e4d8;
        case 0x71e4dcu: goto label_71e4dc;
        case 0x71e4e0u: goto label_71e4e0;
        case 0x71e4e4u: goto label_71e4e4;
        case 0x71e4e8u: goto label_71e4e8;
        case 0x71e4ecu: goto label_71e4ec;
        case 0x71e4f0u: goto label_71e4f0;
        case 0x71e4f4u: goto label_71e4f4;
        case 0x71e4f8u: goto label_71e4f8;
        case 0x71e4fcu: goto label_71e4fc;
        case 0x71e500u: goto label_71e500;
        case 0x71e504u: goto label_71e504;
        case 0x71e508u: goto label_71e508;
        case 0x71e50cu: goto label_71e50c;
        case 0x71e510u: goto label_71e510;
        case 0x71e514u: goto label_71e514;
        case 0x71e518u: goto label_71e518;
        case 0x71e51cu: goto label_71e51c;
        case 0x71e520u: goto label_71e520;
        case 0x71e524u: goto label_71e524;
        case 0x71e528u: goto label_71e528;
        case 0x71e52cu: goto label_71e52c;
        case 0x71e530u: goto label_71e530;
        case 0x71e534u: goto label_71e534;
        case 0x71e538u: goto label_71e538;
        case 0x71e53cu: goto label_71e53c;
        case 0x71e540u: goto label_71e540;
        case 0x71e544u: goto label_71e544;
        case 0x71e548u: goto label_71e548;
        case 0x71e54cu: goto label_71e54c;
        case 0x71e550u: goto label_71e550;
        case 0x71e554u: goto label_71e554;
        case 0x71e558u: goto label_71e558;
        case 0x71e55cu: goto label_71e55c;
        case 0x71e560u: goto label_71e560;
        case 0x71e564u: goto label_71e564;
        case 0x71e568u: goto label_71e568;
        case 0x71e56cu: goto label_71e56c;
        case 0x71e570u: goto label_71e570;
        case 0x71e574u: goto label_71e574;
        case 0x71e578u: goto label_71e578;
        case 0x71e57cu: goto label_71e57c;
        case 0x71e580u: goto label_71e580;
        case 0x71e584u: goto label_71e584;
        case 0x71e588u: goto label_71e588;
        case 0x71e58cu: goto label_71e58c;
        case 0x71e590u: goto label_71e590;
        case 0x71e594u: goto label_71e594;
        case 0x71e598u: goto label_71e598;
        case 0x71e59cu: goto label_71e59c;
        case 0x71e5a0u: goto label_71e5a0;
        case 0x71e5a4u: goto label_71e5a4;
        case 0x71e5a8u: goto label_71e5a8;
        case 0x71e5acu: goto label_71e5ac;
        case 0x71e5b0u: goto label_71e5b0;
        case 0x71e5b4u: goto label_71e5b4;
        case 0x71e5b8u: goto label_71e5b8;
        case 0x71e5bcu: goto label_71e5bc;
        default: break;
    }

    ctx->pc = 0x71e1e0u;

label_71e1e0:
    // 0x71e1e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x71e1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_71e1e4:
    // 0x71e1e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x71e1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_71e1e8:
    // 0x71e1e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x71e1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_71e1ec:
    // 0x71e1ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x71e1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_71e1f0:
    // 0x71e1f0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x71e1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_71e1f4:
    // 0x71e1f4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x71e1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_71e1f8:
    // 0x71e1f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71e1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_71e1fc:
    // 0x71e1fc: 0xc1c778c  jal         func_71DE30
label_71e200:
    if (ctx->pc == 0x71E200u) {
        ctx->pc = 0x71E204u;
        goto label_71e204;
    }
    ctx->pc = 0x71E1FCu;
    SET_GPR_U32(ctx, 31, 0x71E204u);
    ctx->pc = 0x71DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71DE30u, 0x71E1FCu, 0x71E204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E204u;
label_71e204:
    // 0x71e204: 0x104000e7  beqz        $v0, . + 4 + (0xE7 << 2)
label_71e208:
    if (ctx->pc == 0x71E208u) {
        ctx->pc = 0x71E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E204u;
        // 0x71e208: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E20Cu;
        goto label_71e20c;
    }
    ctx->pc = 0x71E204u;
    {
        const bool branch_taken_0x71e204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E204u;
        // 0x71e208: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e204) {
            ctx->pc = 0x71E5A4u;
            goto label_71e5a4;
        }
    }
    ctx->pc = 0x71E20Cu;
label_71e20c:
    // 0x71e20c: 0xc1c74ee  jal         func_71D3B8
label_71e210:
    if (ctx->pc == 0x71E210u) {
        ctx->pc = 0x71E214u;
        goto label_71e214;
    }
    ctx->pc = 0x71E20Cu;
    SET_GPR_U32(ctx, 31, 0x71E214u);
    ctx->pc = 0x71D3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D3B8u, 0x71E20Cu, 0x71E214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E214u;
label_71e214:
    // 0x71e214: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x71e214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
label_71e218:
    // 0x71e218: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_71e21c:
    if (ctx->pc == 0x71E21Cu) {
        ctx->pc = 0x71E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E218u;
        // 0x71e21c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E220u;
        goto label_71e220;
    }
    ctx->pc = 0x71E218u;
    {
        const bool branch_taken_0x71e218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x71E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E218u;
        // 0x71e21c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e218) {
            ctx->pc = 0x71E230u;
            goto label_71e230;
        }
    }
    ctx->pc = 0x71E220u;
label_71e220:
    // 0x71e220: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71e220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_71e224:
    // 0x71e224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71e224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e228:
    // 0x71e228: 0x100000dd  b           . + 4 + (0xDD << 2)
label_71e22c:
    if (ctx->pc == 0x71E22Cu) {
        ctx->pc = 0x71E22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E228u;
        // 0x71e22c: 0xa0628bc0  sb          $v0, -0x7440($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294937536), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E230u;
        goto label_71e230;
    }
    ctx->pc = 0x71E228u;
    {
        const bool branch_taken_0x71e228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E228u;
        // 0x71e22c: 0xa0628bc0  sb          $v0, -0x7440($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294937536), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e228) {
            ctx->pc = 0x71E5A0u;
            goto label_71e5a0;
        }
    }
    ctx->pc = 0x71E230u;
label_71e230:
    // 0x71e230: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x71e230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_71e234:
    // 0x71e234: 0x24508bc0  addiu       $s0, $v0, -0x7440
    ctx->pc = 0x71e234u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937536));
label_71e238:
    // 0x71e238: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x71e238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_71e23c:
    // 0x71e23c: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
label_71e240:
    if (ctx->pc == 0x71E240u) {
        ctx->pc = 0x71E240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E23Cu;
        // 0x71e240: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E244u;
        goto label_71e244;
    }
    ctx->pc = 0x71E23Cu;
    {
        const bool branch_taken_0x71e23c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x71E240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E23Cu;
        // 0x71e240: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e23c) {
            ctx->pc = 0x71E258u;
            goto label_71e258;
        }
    }
    ctx->pc = 0x71E244u;
label_71e244:
    // 0x71e244: 0xc1782b0  jal         func_5E0AC0
label_71e248:
    if (ctx->pc == 0x71E248u) {
        ctx->pc = 0x71E24Cu;
        goto label_71e24c;
    }
    ctx->pc = 0x71E244u;
    SET_GPR_U32(ctx, 31, 0x71E24Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71E244u, 0x71E24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E24Cu;
label_71e24c:
    // 0x71e24c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x71e24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_71e250:
    // 0x71e250: 0x546200d4  bnel        $v1, $v0, . + 4 + (0xD4 << 2)
label_71e254:
    if (ctx->pc == 0x71E254u) {
        ctx->pc = 0x71E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E250u;
        // 0x71e254: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E258u;
        goto label_71e258;
    }
    ctx->pc = 0x71E250u;
    {
        const bool branch_taken_0x71e250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x71e250) {
            ctx->pc = 0x71E254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71E250u;
            // 0x71e254: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71E5A4u;
            goto label_71e5a4;
        }
    }
    ctx->pc = 0x71E258u;
label_71e258:
    // 0x71e258: 0xc1caf66  jal         func_72BD98
label_71e25c:
    if (ctx->pc == 0x71E25Cu) {
        ctx->pc = 0x71E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E258u;
        // 0x71e25c: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E260u;
        goto label_71e260;
    }
    ctx->pc = 0x71E258u;
    SET_GPR_U32(ctx, 31, 0x71E260u);
    ctx->pc = 0x71E25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E258u;
    // 0x71e25c: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x71E258u, 0x71E260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E260u;
label_71e260:
    // 0x71e260: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x71e260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_71e264:
    // 0x71e264: 0xc1caf84  jal         func_72BE10
label_71e268:
    if (ctx->pc == 0x71E268u) {
        ctx->pc = 0x71E268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E264u;
        // 0x71e268: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E26Cu;
        goto label_71e26c;
    }
    ctx->pc = 0x71E264u;
    SET_GPR_U32(ctx, 31, 0x71E26Cu);
    ctx->pc = 0x71E268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E264u;
    // 0x71e268: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x71E264u, 0x71E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E26Cu;
label_71e26c:
    // 0x71e26c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x71e26cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_71e270:
    // 0x71e270: 0xc1c8b24  jal         func_722C90
label_71e274:
    if (ctx->pc == 0x71E274u) {
        ctx->pc = 0x71E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E270u;
        // 0x71e274: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E278u;
        goto label_71e278;
    }
    ctx->pc = 0x71E270u;
    SET_GPR_U32(ctx, 31, 0x71E278u);
    ctx->pc = 0x71E274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E270u;
    // 0x71e274: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71E270u, 0x71E278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E278u;
label_71e278:
    // 0x71e278: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x71e278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_71e27c:
    // 0x71e27c: 0xc1c8b24  jal         func_722C90
label_71e280:
    if (ctx->pc == 0x71E280u) {
        ctx->pc = 0x71E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E27Cu;
        // 0x71e280: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E284u;
        goto label_71e284;
    }
    ctx->pc = 0x71E27Cu;
    SET_GPR_U32(ctx, 31, 0x71E284u);
    ctx->pc = 0x71E280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E27Cu;
    // 0x71e280: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71E27Cu, 0x71E284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E284u;
label_71e284:
    // 0x71e284: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x71e284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_71e288:
    // 0x71e288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71e288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e28c:
    // 0x71e28c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71e28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e290:
    // 0x71e290: 0x2c83001b  sltiu       $v1, $a0, 0x1B
    ctx->pc = 0x71e290u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
label_71e294:
    // 0x71e294: 0x106000c2  beqz        $v1, . + 4 + (0xC2 << 2)
label_71e298:
    if (ctx->pc == 0x71E298u) {
        ctx->pc = 0x71E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E294u;
        // 0x71e298: 0xa2828bc0  sb          $v0, -0x7440($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 4294937536), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E29Cu;
        goto label_71e29c;
    }
    ctx->pc = 0x71E294u;
    {
        const bool branch_taken_0x71e294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E294u;
        // 0x71e298: 0xa2828bc0  sb          $v0, -0x7440($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 4294937536), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e294) {
            ctx->pc = 0x71E5A0u;
            goto label_71e5a0;
        }
    }
    ctx->pc = 0x71E29Cu;
label_71e29c:
    // 0x71e29c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71e29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_71e2a0:
    // 0x71e2a0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x71e2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_71e2a4:
    // 0x71e2a4: 0x244270a0  addiu       $v0, $v0, 0x70A0
    ctx->pc = 0x71e2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28832));
label_71e2a8:
    // 0x71e2a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71e2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71e2ac:
    // 0x71e2ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71e2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71e2b0:
    // 0x71e2b0: 0x800008  jr          $a0
label_71e2b4:
    if (ctx->pc == 0x71E2B4u) {
        ctx->pc = 0x71E2B8u;
        goto label_71e2b8;
    }
    ctx->pc = 0x71E2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71E2B8u: goto label_71e2b8;
            case 0x71E2E8u: goto label_71e2e8;
            case 0x71E2F8u: goto label_71e2f8;
            case 0x71E308u: goto label_71e308;
            case 0x71E33Cu: goto label_71e33c;
            case 0x71E34Cu: goto label_71e34c;
            case 0x71E35Cu: goto label_71e35c;
            case 0x71E36Cu: goto label_71e36c;
            case 0x71E37Cu: goto label_71e37c;
            case 0x71E38Cu: goto label_71e38c;
            case 0x71E39Cu: goto label_71e39c;
            case 0x71E3ACu: goto label_71e3ac;
            case 0x71E424u: goto label_71e424;
            case 0x71E460u: goto label_71e460;
            case 0x71E470u: goto label_71e470;
            case 0x71E480u: goto label_71e480;
            case 0x71E490u: goto label_71e490;
            case 0x71E4A0u: goto label_71e4a0;
            case 0x71E4B0u: goto label_71e4b0;
            case 0x71E4C0u: goto label_71e4c0;
            case 0x71E4D0u: goto label_71e4d0;
            case 0x71E50Cu: goto label_71e50c;
            case 0x71E534u: goto label_71e534;
            case 0x71E570u: goto label_71e570;
            case 0x71E5A0u: goto label_71e5a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E2B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71E2B8u;
label_71e2b8:
    // 0x71e2b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e2bc:
    // 0x71e2bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e2bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e2c0:
    // 0x71e2c0: 0xc1e84ae  jal         func_7A12B8
label_71e2c4:
    if (ctx->pc == 0x71E2C4u) {
        ctx->pc = 0x71E2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E2C0u;
        // 0x71e2c4: 0x240600eb  addiu       $a2, $zero, 0xEB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 235));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E2C8u;
        goto label_71e2c8;
    }
    ctx->pc = 0x71E2C0u;
    SET_GPR_U32(ctx, 31, 0x71E2C8u);
    ctx->pc = 0x71E2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E2C0u;
    // 0x71e2c4: 0x240600eb  addiu       $a2, $zero, 0xEB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 235));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71E2C0u, 0x71E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E2C8u;
label_71e2c8:
    // 0x71e2c8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71e2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71e2cc:
    // 0x71e2cc: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71e2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71e2d0:
    // 0x71e2d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71e2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e2d4:
    // 0x71e2d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71e2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e2d8:
    // 0x71e2d8: 0x60f809  jalr        $v1
label_71e2dc:
    if (ctx->pc == 0x71E2DCu) {
        ctx->pc = 0x71E2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E2D8u;
        // 0x71e2dc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E2E0u;
        goto label_71e2e0;
    }
    ctx->pc = 0x71E2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71E2E0u);
        ctx->pc = 0x71E2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E2D8u;
        // 0x71e2dc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E2D8u, 0x71E2E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71E2E0u;
label_71e2e0:
    // 0x71e2e0: 0x100000b0  b           . + 4 + (0xB0 << 2)
label_71e2e4:
    if (ctx->pc == 0x71E2E4u) {
        ctx->pc = 0x71E2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E2E0u;
        // 0x71e2e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E2E8u;
        goto label_71e2e8;
    }
    ctx->pc = 0x71E2E0u;
    {
        const bool branch_taken_0x71e2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E2E0u;
        // 0x71e2e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e2e0) {
            ctx->pc = 0x71E5A4u;
            goto label_71e5a4;
        }
    }
    ctx->pc = 0x71E2E8u;
label_71e2e8:
    // 0x71e2e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e2ec:
    // 0x71e2ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e2f0:
    // 0x71e2f0: 0x10000008  b           . + 4 + (0x8 << 2)
label_71e2f4:
    if (ctx->pc == 0x71E2F4u) {
        ctx->pc = 0x71E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E2F0u;
        // 0x71e2f4: 0x240600ec  addiu       $a2, $zero, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E2F8u;
        goto label_71e2f8;
    }
    ctx->pc = 0x71E2F0u;
    {
        const bool branch_taken_0x71e2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E2F0u;
        // 0x71e2f4: 0x240600ec  addiu       $a2, $zero, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e2f0) {
            ctx->pc = 0x71E314u;
            goto label_71e314;
        }
    }
    ctx->pc = 0x71E2F8u;
label_71e2f8:
    // 0x71e2f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e2fc:
    // 0x71e2fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e2fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e300:
    // 0x71e300: 0x10000004  b           . + 4 + (0x4 << 2)
label_71e304:
    if (ctx->pc == 0x71E304u) {
        ctx->pc = 0x71E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E300u;
        // 0x71e304: 0x240600ed  addiu       $a2, $zero, 0xED (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E308u;
        goto label_71e308;
    }
    ctx->pc = 0x71E300u;
    {
        const bool branch_taken_0x71e300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E300u;
        // 0x71e304: 0x240600ed  addiu       $a2, $zero, 0xED (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e300) {
            ctx->pc = 0x71E314u;
            goto label_71e314;
        }
    }
    ctx->pc = 0x71E308u;
label_71e308:
    // 0x71e308: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e30c:
    // 0x71e30c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e310:
    // 0x71e310: 0x240600ee  addiu       $a2, $zero, 0xEE
    ctx->pc = 0x71e310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
label_71e314:
    // 0x71e314: 0xc1e84ae  jal         func_7A12B8
label_71e318:
    if (ctx->pc == 0x71E318u) {
        ctx->pc = 0x71E31Cu;
        goto label_71e31c;
    }
    ctx->pc = 0x71E314u;
    SET_GPR_U32(ctx, 31, 0x71E31Cu);
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71E314u, 0x71E31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E31Cu;
label_71e31c:
    // 0x71e31c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71e31cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71e320:
    // 0x71e320: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71e320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71e324:
    // 0x71e324: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71e324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e328:
    // 0x71e328: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71e328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e32c:
    // 0x71e32c: 0x60f809  jalr        $v1
label_71e330:
    if (ctx->pc == 0x71E330u) {
        ctx->pc = 0x71E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E32Cu;
        // 0x71e330: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E334u;
        goto label_71e334;
    }
    ctx->pc = 0x71E32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71E334u);
        ctx->pc = 0x71E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E32Cu;
        // 0x71e330: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E32Cu, 0x71E334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71E334u;
label_71e334:
    // 0x71e334: 0x1000009b  b           . + 4 + (0x9B << 2)
label_71e338:
    if (ctx->pc == 0x71E338u) {
        ctx->pc = 0x71E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E334u;
        // 0x71e338: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E33Cu;
        goto label_71e33c;
    }
    ctx->pc = 0x71E334u;
    {
        const bool branch_taken_0x71e334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E334u;
        // 0x71e338: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e334) {
            ctx->pc = 0x71E5A4u;
            goto label_71e5a4;
        }
    }
    ctx->pc = 0x71E33Cu;
label_71e33c:
    // 0x71e33c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e340:
    // 0x71e340: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e344:
    // 0x71e344: 0x1000003a  b           . + 4 + (0x3A << 2)
label_71e348:
    if (ctx->pc == 0x71E348u) {
        ctx->pc = 0x71E348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E344u;
        // 0x71e348: 0x240600ef  addiu       $a2, $zero, 0xEF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E34Cu;
        goto label_71e34c;
    }
    ctx->pc = 0x71E344u;
    {
        const bool branch_taken_0x71e344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E344u;
        // 0x71e348: 0x240600ef  addiu       $a2, $zero, 0xEF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e344) {
            ctx->pc = 0x71E430u;
            goto label_71e430;
        }
    }
    ctx->pc = 0x71E34Cu;
label_71e34c:
    // 0x71e34c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e350:
    // 0x71e350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e354:
    // 0x71e354: 0x10000036  b           . + 4 + (0x36 << 2)
label_71e358:
    if (ctx->pc == 0x71E358u) {
        ctx->pc = 0x71E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E354u;
        // 0x71e358: 0x240600f0  addiu       $a2, $zero, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E35Cu;
        goto label_71e35c;
    }
    ctx->pc = 0x71E354u;
    {
        const bool branch_taken_0x71e354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E354u;
        // 0x71e358: 0x240600f0  addiu       $a2, $zero, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e354) {
            ctx->pc = 0x71E430u;
            goto label_71e430;
        }
    }
    ctx->pc = 0x71E35Cu;
label_71e35c:
    // 0x71e35c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e360:
    // 0x71e360: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e364:
    // 0x71e364: 0x10000022  b           . + 4 + (0x22 << 2)
label_71e368:
    if (ctx->pc == 0x71E368u) {
        ctx->pc = 0x71E368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E364u;
        // 0x71e368: 0x240600f1  addiu       $a2, $zero, 0xF1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E36Cu;
        goto label_71e36c;
    }
    ctx->pc = 0x71E364u;
    {
        const bool branch_taken_0x71e364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E364u;
        // 0x71e368: 0x240600f1  addiu       $a2, $zero, 0xF1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e364) {
            ctx->pc = 0x71E3F0u;
            goto label_71e3f0;
        }
    }
    ctx->pc = 0x71E36Cu;
label_71e36c:
    // 0x71e36c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e370:
    // 0x71e370: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e374:
    // 0x71e374: 0x1000002e  b           . + 4 + (0x2E << 2)
label_71e378:
    if (ctx->pc == 0x71E378u) {
        ctx->pc = 0x71E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E374u;
        // 0x71e378: 0x240600f3  addiu       $a2, $zero, 0xF3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E37Cu;
        goto label_71e37c;
    }
    ctx->pc = 0x71E374u;
    {
        const bool branch_taken_0x71e374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E374u;
        // 0x71e378: 0x240600f3  addiu       $a2, $zero, 0xF3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e374) {
            ctx->pc = 0x71E430u;
            goto label_71e430;
        }
    }
    ctx->pc = 0x71E37Cu;
label_71e37c:
    // 0x71e37c: 0xc1c7478  jal         func_71D1E0
label_71e380:
    if (ctx->pc == 0x71E380u) {
        ctx->pc = 0x71E384u;
        goto label_71e384;
    }
    ctx->pc = 0x71E37Cu;
    SET_GPR_U32(ctx, 31, 0x71E384u);
    ctx->pc = 0x71D1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1E0u, 0x71E37Cu, 0x71E384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E384u;
label_71e384:
    // 0x71e384: 0x10000087  b           . + 4 + (0x87 << 2)
label_71e388:
    if (ctx->pc == 0x71E388u) {
        ctx->pc = 0x71E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E384u;
        // 0x71e388: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E38Cu;
        goto label_71e38c;
    }
    ctx->pc = 0x71E384u;
    {
        const bool branch_taken_0x71e384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E384u;
        // 0x71e388: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e384) {
            ctx->pc = 0x71E5A4u;
            goto label_71e5a4;
        }
    }
    ctx->pc = 0x71E38Cu;
label_71e38c:
    // 0x71e38c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e390:
    // 0x71e390: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e394:
    // 0x71e394: 0x1000006a  b           . + 4 + (0x6A << 2)
label_71e398:
    if (ctx->pc == 0x71E398u) {
        ctx->pc = 0x71E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E394u;
        // 0x71e398: 0x240600f6  addiu       $a2, $zero, 0xF6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E39Cu;
        goto label_71e39c;
    }
    ctx->pc = 0x71E394u;
    {
        const bool branch_taken_0x71e394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E394u;
        // 0x71e398: 0x240600f6  addiu       $a2, $zero, 0xF6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e394) {
            ctx->pc = 0x71E540u;
            goto label_71e540;
        }
    }
    ctx->pc = 0x71E39Cu;
label_71e39c:
    // 0x71e39c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e3a0:
    // 0x71e3a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e3a4:
    // 0x71e3a4: 0x10000066  b           . + 4 + (0x66 << 2)
label_71e3a8:
    if (ctx->pc == 0x71E3A8u) {
        ctx->pc = 0x71E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E3A4u;
        // 0x71e3a8: 0x240600f7  addiu       $a2, $zero, 0xF7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E3ACu;
        goto label_71e3ac;
    }
    ctx->pc = 0x71E3A4u;
    {
        const bool branch_taken_0x71e3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E3A4u;
        // 0x71e3a8: 0x240600f7  addiu       $a2, $zero, 0xF7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e3a4) {
            ctx->pc = 0x71E540u;
            goto label_71e540;
        }
    }
    ctx->pc = 0x71E3ACu;
label_71e3ac:
    // 0x71e3ac: 0xc1c3d58  jal         func_70F560
label_71e3b0:
    if (ctx->pc == 0x71E3B0u) {
        ctx->pc = 0x71E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E3ACu;
        // 0x71e3b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E3B4u;
        goto label_71e3b4;
    }
    ctx->pc = 0x71E3ACu;
    SET_GPR_U32(ctx, 31, 0x71E3B4u);
    ctx->pc = 0x71E3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E3ACu;
    // 0x71e3b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x71E3ACu, 0x71E3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E3B4u;
label_71e3b4:
    // 0x71e3b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x71e3b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e3b8:
    // 0x71e3b8: 0xc1c3d58  jal         func_70F560
label_71e3bc:
    if (ctx->pc == 0x71E3BCu) {
        ctx->pc = 0x71E3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E3B8u;
        // 0x71e3bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E3C0u;
        goto label_71e3c0;
    }
    ctx->pc = 0x71E3B8u;
    SET_GPR_U32(ctx, 31, 0x71E3C0u);
    ctx->pc = 0x71E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E3B8u;
    // 0x71e3bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x71E3B8u, 0x71E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E3C0u;
label_71e3c0:
    // 0x71e3c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x71e3c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e3c4:
    // 0x71e3c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x71e3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71e3c8:
    // 0x71e3c8: 0xc1cb8da  jal         func_72E368
label_71e3cc:
    if (ctx->pc == 0x71E3CCu) {
        ctx->pc = 0x71E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E3C8u;
        // 0x71e3cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E3D0u;
        goto label_71e3d0;
    }
    ctx->pc = 0x71E3C8u;
    SET_GPR_U32(ctx, 31, 0x71E3D0u);
    ctx->pc = 0x71E3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E3C8u;
    // 0x71e3cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E368u, 0x71E3C8u, 0x71E3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E3D0u;
label_71e3d0:
    // 0x71e3d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71e3d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e3d4:
    // 0x71e3d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x71e3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71e3d8:
    // 0x71e3d8: 0xc1cb8da  jal         func_72E368
label_71e3dc:
    if (ctx->pc == 0x71E3DCu) {
        ctx->pc = 0x71E3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E3D8u;
        // 0x71e3dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E3E0u;
        goto label_71e3e0;
    }
    ctx->pc = 0x71E3D8u;
    SET_GPR_U32(ctx, 31, 0x71E3E0u);
    ctx->pc = 0x71E3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E3D8u;
    // 0x71e3dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E368u, 0x71E3D8u, 0x71E3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E3E0u;
label_71e3e0:
    // 0x71e3e0: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x71e3e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_71e3e4:
    // 0x71e3e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e3e8:
    // 0x71e3e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e3e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e3ec:
    // 0x71e3ec: 0x240600f8  addiu       $a2, $zero, 0xF8
    ctx->pc = 0x71e3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
label_71e3f0:
    // 0x71e3f0: 0xc1e84ae  jal         func_7A12B8
label_71e3f4:
    if (ctx->pc == 0x71E3F4u) {
        ctx->pc = 0x71E3F8u;
        goto label_71e3f8;
    }
    ctx->pc = 0x71E3F0u;
    SET_GPR_U32(ctx, 31, 0x71E3F8u);
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71E3F0u, 0x71E3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E3F8u;
label_71e3f8:
    // 0x71e3f8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71e3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71e3fc:
    // 0x71e3fc: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71e3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71e400:
    // 0x71e400: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71e400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e404:
    // 0x71e404: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x71e404u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_71e408:
    // 0x71e408: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x71e408u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71e40c:
    // 0x71e40c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x71e40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_71e410:
    // 0x71e410: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x71e410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e414:
    // 0x71e414: 0x60f809  jalr        $v1
label_71e418:
    if (ctx->pc == 0x71E418u) {
        ctx->pc = 0x71E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E414u;
        // 0x71e418: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E41Cu;
        goto label_71e41c;
    }
    ctx->pc = 0x71E414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71E41Cu);
        ctx->pc = 0x71E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E414u;
        // 0x71e418: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E414u, 0x71E41Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71E41Cu;
label_71e41c:
    // 0x71e41c: 0x10000061  b           . + 4 + (0x61 << 2)
label_71e420:
    if (ctx->pc == 0x71E420u) {
        ctx->pc = 0x71E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E41Cu;
        // 0x71e420: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E424u;
        goto label_71e424;
    }
    ctx->pc = 0x71E41Cu;
    {
        const bool branch_taken_0x71e41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E41Cu;
        // 0x71e420: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e41c) {
            ctx->pc = 0x71E5A4u;
            goto label_71e5a4;
        }
    }
    ctx->pc = 0x71E424u;
label_71e424:
    // 0x71e424: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e428:
    // 0x71e428: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e42c:
    // 0x71e42c: 0x240600f9  addiu       $a2, $zero, 0xF9
    ctx->pc = 0x71e42cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
label_71e430:
    // 0x71e430: 0xc1e84ae  jal         func_7A12B8
label_71e434:
    if (ctx->pc == 0x71E434u) {
        ctx->pc = 0x71E438u;
        goto label_71e438;
    }
    ctx->pc = 0x71E430u;
    SET_GPR_U32(ctx, 31, 0x71E438u);
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71E430u, 0x71E438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E438u;
label_71e438:
    // 0x71e438: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71e438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71e43c:
    // 0x71e43c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71e43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71e440:
    // 0x71e440: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71e440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e444:
    // 0x71e444: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x71e444u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_71e448:
    // 0x71e448: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x71e448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71e44c:
    // 0x71e44c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x71e44cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e450:
    // 0x71e450: 0x60f809  jalr        $v1
label_71e454:
    if (ctx->pc == 0x71E454u) {
        ctx->pc = 0x71E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E450u;
        // 0x71e454: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E458u;
        goto label_71e458;
    }
    ctx->pc = 0x71E450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71E458u);
        ctx->pc = 0x71E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E450u;
        // 0x71e454: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E450u, 0x71E458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71E458u;
label_71e458:
    // 0x71e458: 0x10000052  b           . + 4 + (0x52 << 2)
label_71e45c:
    if (ctx->pc == 0x71E45Cu) {
        ctx->pc = 0x71E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E458u;
        // 0x71e45c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E460u;
        goto label_71e460;
    }
    ctx->pc = 0x71E458u;
    {
        const bool branch_taken_0x71e458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E458u;
        // 0x71e45c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e458) {
            ctx->pc = 0x71E5A4u;
            goto label_71e5a4;
        }
    }
    ctx->pc = 0x71E460u;
label_71e460:
    // 0x71e460: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e464:
    // 0x71e464: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e468:
    // 0x71e468: 0x10000035  b           . + 4 + (0x35 << 2)
label_71e46c:
    if (ctx->pc == 0x71E46Cu) {
        ctx->pc = 0x71E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E468u;
        // 0x71e46c: 0x240600fa  addiu       $a2, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E470u;
        goto label_71e470;
    }
    ctx->pc = 0x71E468u;
    {
        const bool branch_taken_0x71e468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E468u;
        // 0x71e46c: 0x240600fa  addiu       $a2, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e468) {
            ctx->pc = 0x71E540u;
            goto label_71e540;
        }
    }
    ctx->pc = 0x71E470u;
label_71e470:
    // 0x71e470: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e474:
    // 0x71e474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e478:
    // 0x71e478: 0x10000031  b           . + 4 + (0x31 << 2)
label_71e47c:
    if (ctx->pc == 0x71E47Cu) {
        ctx->pc = 0x71E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E478u;
        // 0x71e47c: 0x240600fb  addiu       $a2, $zero, 0xFB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E480u;
        goto label_71e480;
    }
    ctx->pc = 0x71E478u;
    {
        const bool branch_taken_0x71e478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E478u;
        // 0x71e47c: 0x240600fb  addiu       $a2, $zero, 0xFB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e478) {
            ctx->pc = 0x71E540u;
            goto label_71e540;
        }
    }
    ctx->pc = 0x71E480u;
label_71e480:
    // 0x71e480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e484:
    // 0x71e484: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e488:
    // 0x71e488: 0x1000002d  b           . + 4 + (0x2D << 2)
label_71e48c:
    if (ctx->pc == 0x71E48Cu) {
        ctx->pc = 0x71E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E488u;
        // 0x71e48c: 0x240600fc  addiu       $a2, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E490u;
        goto label_71e490;
    }
    ctx->pc = 0x71E488u;
    {
        const bool branch_taken_0x71e488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E488u;
        // 0x71e48c: 0x240600fc  addiu       $a2, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e488) {
            ctx->pc = 0x71E540u;
            goto label_71e540;
        }
    }
    ctx->pc = 0x71E490u;
label_71e490:
    // 0x71e490: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e494:
    // 0x71e494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e498:
    // 0x71e498: 0x10000029  b           . + 4 + (0x29 << 2)
label_71e49c:
    if (ctx->pc == 0x71E49Cu) {
        ctx->pc = 0x71E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E498u;
        // 0x71e49c: 0x240600fd  addiu       $a2, $zero, 0xFD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E4A0u;
        goto label_71e4a0;
    }
    ctx->pc = 0x71E498u;
    {
        const bool branch_taken_0x71e498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E498u;
        // 0x71e49c: 0x240600fd  addiu       $a2, $zero, 0xFD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e498) {
            ctx->pc = 0x71E540u;
            goto label_71e540;
        }
    }
    ctx->pc = 0x71E4A0u;
label_71e4a0:
    // 0x71e4a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e4a4:
    // 0x71e4a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e4a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e4a8:
    // 0x71e4a8: 0x1000000c  b           . + 4 + (0xC << 2)
label_71e4ac:
    if (ctx->pc == 0x71E4ACu) {
        ctx->pc = 0x71E4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E4A8u;
        // 0x71e4ac: 0x240600fe  addiu       $a2, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E4B0u;
        goto label_71e4b0;
    }
    ctx->pc = 0x71E4A8u;
    {
        const bool branch_taken_0x71e4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E4A8u;
        // 0x71e4ac: 0x240600fe  addiu       $a2, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e4a8) {
            ctx->pc = 0x71E4DCu;
            goto label_71e4dc;
        }
    }
    ctx->pc = 0x71E4B0u;
label_71e4b0:
    // 0x71e4b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e4b4:
    // 0x71e4b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e4b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e4b8:
    // 0x71e4b8: 0x10000008  b           . + 4 + (0x8 << 2)
label_71e4bc:
    if (ctx->pc == 0x71E4BCu) {
        ctx->pc = 0x71E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E4B8u;
        // 0x71e4bc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E4C0u;
        goto label_71e4c0;
    }
    ctx->pc = 0x71E4B8u;
    {
        const bool branch_taken_0x71e4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E4B8u;
        // 0x71e4bc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e4b8) {
            ctx->pc = 0x71E4DCu;
            goto label_71e4dc;
        }
    }
    ctx->pc = 0x71E4C0u;
label_71e4c0:
    // 0x71e4c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e4c4:
    // 0x71e4c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e4c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e4c8:
    // 0x71e4c8: 0x10000004  b           . + 4 + (0x4 << 2)
label_71e4cc:
    if (ctx->pc == 0x71E4CCu) {
        ctx->pc = 0x71E4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E4C8u;
        // 0x71e4cc: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E4D0u;
        goto label_71e4d0;
    }
    ctx->pc = 0x71E4C8u;
    {
        const bool branch_taken_0x71e4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E4C8u;
        // 0x71e4cc: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e4c8) {
            ctx->pc = 0x71E4DCu;
            goto label_71e4dc;
        }
    }
    ctx->pc = 0x71E4D0u;
label_71e4d0:
    // 0x71e4d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e4d4:
    // 0x71e4d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e4d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e4d8:
    // 0x71e4d8: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x71e4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
label_71e4dc:
    // 0x71e4dc: 0xc1e84ae  jal         func_7A12B8
label_71e4e0:
    if (ctx->pc == 0x71E4E0u) {
        ctx->pc = 0x71E4E4u;
        goto label_71e4e4;
    }
    ctx->pc = 0x71E4DCu;
    SET_GPR_U32(ctx, 31, 0x71E4E4u);
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71E4DCu, 0x71E4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E4E4u;
label_71e4e4:
    // 0x71e4e4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x71e4e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_71e4e8:
    // 0x71e4e8: 0x8ce7c570  lw          $a3, -0x3A90($a3)
    ctx->pc = 0x71e4e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294952304)));
label_71e4ec:
    // 0x71e4ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71e4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e4f0:
    // 0x71e4f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71e4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e4f4:
    // 0x71e4f4: 0xe0f809  jalr        $a3
label_71e4f8:
    if (ctx->pc == 0x71E4F8u) {
        ctx->pc = 0x71E4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E4F4u;
        // 0x71e4f8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E4FCu;
        goto label_71e4fc;
    }
    ctx->pc = 0x71E4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x71E4FCu);
        ctx->pc = 0x71E4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E4F4u;
        // 0x71e4f8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E4F4u, 0x71E4FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71E4FCu;
label_71e4fc:
    // 0x71e4fc: 0x26838bc0  addiu       $v1, $s4, -0x7440
    ctx->pc = 0x71e4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937536));
label_71e500:
    // 0x71e500: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x71e500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_71e504:
    // 0x71e504: 0x10000026  b           . + 4 + (0x26 << 2)
label_71e508:
    if (ctx->pc == 0x71E508u) {
        ctx->pc = 0x71E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E504u;
        // 0x71e508: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E50Cu;
        goto label_71e50c;
    }
    ctx->pc = 0x71E504u;
    {
        const bool branch_taken_0x71e504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E504u;
        // 0x71e508: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e504) {
            ctx->pc = 0x71E5A0u;
            goto label_71e5a0;
        }
    }
    ctx->pc = 0x71E50Cu;
label_71e50c:
    // 0x71e50c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e510:
    // 0x71e510: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e514:
    // 0x71e514: 0xc1e84ae  jal         func_7A12B8
label_71e518:
    if (ctx->pc == 0x71E518u) {
        ctx->pc = 0x71E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E514u;
        // 0x71e518: 0x24060102  addiu       $a2, $zero, 0x102 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E51Cu;
        goto label_71e51c;
    }
    ctx->pc = 0x71E514u;
    SET_GPR_U32(ctx, 31, 0x71E51Cu);
    ctx->pc = 0x71E518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E514u;
    // 0x71e518: 0x24060102  addiu       $a2, $zero, 0x102 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71E514u, 0x71E51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E51Cu;
label_71e51c:
    // 0x71e51c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71e51cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71e520:
    // 0x71e520: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71e520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71e524:
    // 0x71e524: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71e524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e528:
    // 0x71e528: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x71e528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71e52c:
    // 0x71e52c: 0x1000000b  b           . + 4 + (0xB << 2)
label_71e530:
    if (ctx->pc == 0x71E530u) {
        ctx->pc = 0x71E530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E52Cu;
        // 0x71e530: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E534u;
        goto label_71e534;
    }
    ctx->pc = 0x71E52Cu;
    {
        const bool branch_taken_0x71e52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E52Cu;
        // 0x71e530: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e52c) {
            ctx->pc = 0x71E55Cu;
            goto label_71e55c;
        }
    }
    ctx->pc = 0x71E534u;
label_71e534:
    // 0x71e534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e538:
    // 0x71e538: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e53c:
    // 0x71e53c: 0x24060103  addiu       $a2, $zero, 0x103
    ctx->pc = 0x71e53cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 259));
label_71e540:
    // 0x71e540: 0xc1e84ae  jal         func_7A12B8
label_71e544:
    if (ctx->pc == 0x71E544u) {
        ctx->pc = 0x71E548u;
        goto label_71e548;
    }
    ctx->pc = 0x71E540u;
    SET_GPR_U32(ctx, 31, 0x71E548u);
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71E540u, 0x71E548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E548u;
label_71e548:
    // 0x71e548: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71e548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71e54c:
    // 0x71e54c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71e54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71e550:
    // 0x71e550: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71e550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e554:
    // 0x71e554: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x71e554u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71e558:
    // 0x71e558: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x71e558u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71e55c:
    // 0x71e55c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x71e55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71e560:
    // 0x71e560: 0x60f809  jalr        $v1
label_71e564:
    if (ctx->pc == 0x71E564u) {
        ctx->pc = 0x71E564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E560u;
        // 0x71e564: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E568u;
        goto label_71e568;
    }
    ctx->pc = 0x71E560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71E568u);
        ctx->pc = 0x71E564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E560u;
        // 0x71e564: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E560u, 0x71E568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71E568u;
label_71e568:
    // 0x71e568: 0x1000000e  b           . + 4 + (0xE << 2)
label_71e56c:
    if (ctx->pc == 0x71E56Cu) {
        ctx->pc = 0x71E56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E568u;
        // 0x71e56c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E570u;
        goto label_71e570;
    }
    ctx->pc = 0x71E568u;
    {
        const bool branch_taken_0x71e568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71E56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E568u;
        // 0x71e56c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71e568) {
            ctx->pc = 0x71E5A4u;
            goto label_71e5a4;
        }
    }
    ctx->pc = 0x71E570u;
label_71e570:
    // 0x71e570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71e570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e574:
    // 0x71e574: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71e574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71e578:
    // 0x71e578: 0xc1e84ae  jal         func_7A12B8
label_71e57c:
    if (ctx->pc == 0x71E57Cu) {
        ctx->pc = 0x71E57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E578u;
        // 0x71e57c: 0x24060104  addiu       $a2, $zero, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E580u;
        goto label_71e580;
    }
    ctx->pc = 0x71E578u;
    SET_GPR_U32(ctx, 31, 0x71E580u);
    ctx->pc = 0x71E57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71E578u;
    // 0x71e57c: 0x24060104  addiu       $a2, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71E578u, 0x71E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71E580u;
label_71e580:
    // 0x71e580: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71e580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71e584:
    // 0x71e584: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71e584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71e588:
    // 0x71e588: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71e588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71e58c:
    // 0x71e58c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x71e58cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_71e590:
    // 0x71e590: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x71e590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71e594:
    // 0x71e594: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x71e594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71e598:
    // 0x71e598: 0x60f809  jalr        $v1
label_71e59c:
    if (ctx->pc == 0x71E59Cu) {
        ctx->pc = 0x71E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E598u;
        // 0x71e59c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E5A0u;
        goto label_71e5a0;
    }
    ctx->pc = 0x71E598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71E5A0u);
        ctx->pc = 0x71E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E598u;
        // 0x71e59c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E598u, 0x71E5A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71E5A0u;
label_71e5a0:
    // 0x71e5a0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x71e5a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_71e5a4:
    // 0x71e5a4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x71e5a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_71e5a8:
    // 0x71e5a8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x71e5a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_71e5ac:
    // 0x71e5ac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x71e5acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_71e5b0:
    // 0x71e5b0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x71e5b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_71e5b4:
    // 0x71e5b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71e5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_71e5b8:
    // 0x71e5b8: 0x3e00008  jr          $ra
label_71e5bc:
    if (ctx->pc == 0x71E5BCu) {
        ctx->pc = 0x71E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E5B8u;
        // 0x71e5bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71E5C0u;
        goto label_fallthrough_0x71e5b8;
    }
    ctx->pc = 0x71E5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71E5B8u;
        // 0x71e5bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71E5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x71e5b8:
    ctx->pc = 0x71E5C0u;
}
