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

// Function: FUN_002e3080
// Address: 0x2e3080 - 0x2e3450
void FUN_002e3080_0x2e3080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e3080_0x2e3080");
#endif

    switch (ctx->pc) {
        case 0x2e3080u: goto label_2e3080;
        case 0x2e3084u: goto label_2e3084;
        case 0x2e3088u: goto label_2e3088;
        case 0x2e308cu: goto label_2e308c;
        case 0x2e3090u: goto label_2e3090;
        case 0x2e3094u: goto label_2e3094;
        case 0x2e3098u: goto label_2e3098;
        case 0x2e309cu: goto label_2e309c;
        case 0x2e30a0u: goto label_2e30a0;
        case 0x2e30a4u: goto label_2e30a4;
        case 0x2e30a8u: goto label_2e30a8;
        case 0x2e30acu: goto label_2e30ac;
        case 0x2e30b0u: goto label_2e30b0;
        case 0x2e30b4u: goto label_2e30b4;
        case 0x2e30b8u: goto label_2e30b8;
        case 0x2e30bcu: goto label_2e30bc;
        case 0x2e30c0u: goto label_2e30c0;
        case 0x2e30c4u: goto label_2e30c4;
        case 0x2e30c8u: goto label_2e30c8;
        case 0x2e30ccu: goto label_2e30cc;
        case 0x2e30d0u: goto label_2e30d0;
        case 0x2e30d4u: goto label_2e30d4;
        case 0x2e30d8u: goto label_2e30d8;
        case 0x2e30dcu: goto label_2e30dc;
        case 0x2e30e0u: goto label_2e30e0;
        case 0x2e30e4u: goto label_2e30e4;
        case 0x2e30e8u: goto label_2e30e8;
        case 0x2e30ecu: goto label_2e30ec;
        case 0x2e30f0u: goto label_2e30f0;
        case 0x2e30f4u: goto label_2e30f4;
        case 0x2e30f8u: goto label_2e30f8;
        case 0x2e30fcu: goto label_2e30fc;
        case 0x2e3100u: goto label_2e3100;
        case 0x2e3104u: goto label_2e3104;
        case 0x2e3108u: goto label_2e3108;
        case 0x2e310cu: goto label_2e310c;
        case 0x2e3110u: goto label_2e3110;
        case 0x2e3114u: goto label_2e3114;
        case 0x2e3118u: goto label_2e3118;
        case 0x2e311cu: goto label_2e311c;
        case 0x2e3120u: goto label_2e3120;
        case 0x2e3124u: goto label_2e3124;
        case 0x2e3128u: goto label_2e3128;
        case 0x2e312cu: goto label_2e312c;
        case 0x2e3130u: goto label_2e3130;
        case 0x2e3134u: goto label_2e3134;
        case 0x2e3138u: goto label_2e3138;
        case 0x2e313cu: goto label_2e313c;
        case 0x2e3140u: goto label_2e3140;
        case 0x2e3144u: goto label_2e3144;
        case 0x2e3148u: goto label_2e3148;
        case 0x2e314cu: goto label_2e314c;
        case 0x2e3150u: goto label_2e3150;
        case 0x2e3154u: goto label_2e3154;
        case 0x2e3158u: goto label_2e3158;
        case 0x2e315cu: goto label_2e315c;
        case 0x2e3160u: goto label_2e3160;
        case 0x2e3164u: goto label_2e3164;
        case 0x2e3168u: goto label_2e3168;
        case 0x2e316cu: goto label_2e316c;
        case 0x2e3170u: goto label_2e3170;
        case 0x2e3174u: goto label_2e3174;
        case 0x2e3178u: goto label_2e3178;
        case 0x2e317cu: goto label_2e317c;
        case 0x2e3180u: goto label_2e3180;
        case 0x2e3184u: goto label_2e3184;
        case 0x2e3188u: goto label_2e3188;
        case 0x2e318cu: goto label_2e318c;
        case 0x2e3190u: goto label_2e3190;
        case 0x2e3194u: goto label_2e3194;
        case 0x2e3198u: goto label_2e3198;
        case 0x2e319cu: goto label_2e319c;
        case 0x2e31a0u: goto label_2e31a0;
        case 0x2e31a4u: goto label_2e31a4;
        case 0x2e31a8u: goto label_2e31a8;
        case 0x2e31acu: goto label_2e31ac;
        case 0x2e31b0u: goto label_2e31b0;
        case 0x2e31b4u: goto label_2e31b4;
        case 0x2e31b8u: goto label_2e31b8;
        case 0x2e31bcu: goto label_2e31bc;
        case 0x2e31c0u: goto label_2e31c0;
        case 0x2e31c4u: goto label_2e31c4;
        case 0x2e31c8u: goto label_2e31c8;
        case 0x2e31ccu: goto label_2e31cc;
        case 0x2e31d0u: goto label_2e31d0;
        case 0x2e31d4u: goto label_2e31d4;
        case 0x2e31d8u: goto label_2e31d8;
        case 0x2e31dcu: goto label_2e31dc;
        case 0x2e31e0u: goto label_2e31e0;
        case 0x2e31e4u: goto label_2e31e4;
        case 0x2e31e8u: goto label_2e31e8;
        case 0x2e31ecu: goto label_2e31ec;
        case 0x2e31f0u: goto label_2e31f0;
        case 0x2e31f4u: goto label_2e31f4;
        case 0x2e31f8u: goto label_2e31f8;
        case 0x2e31fcu: goto label_2e31fc;
        case 0x2e3200u: goto label_2e3200;
        case 0x2e3204u: goto label_2e3204;
        case 0x2e3208u: goto label_2e3208;
        case 0x2e320cu: goto label_2e320c;
        case 0x2e3210u: goto label_2e3210;
        case 0x2e3214u: goto label_2e3214;
        case 0x2e3218u: goto label_2e3218;
        case 0x2e321cu: goto label_2e321c;
        case 0x2e3220u: goto label_2e3220;
        case 0x2e3224u: goto label_2e3224;
        case 0x2e3228u: goto label_2e3228;
        case 0x2e322cu: goto label_2e322c;
        case 0x2e3230u: goto label_2e3230;
        case 0x2e3234u: goto label_2e3234;
        case 0x2e3238u: goto label_2e3238;
        case 0x2e323cu: goto label_2e323c;
        case 0x2e3240u: goto label_2e3240;
        case 0x2e3244u: goto label_2e3244;
        case 0x2e3248u: goto label_2e3248;
        case 0x2e324cu: goto label_2e324c;
        case 0x2e3250u: goto label_2e3250;
        case 0x2e3254u: goto label_2e3254;
        case 0x2e3258u: goto label_2e3258;
        case 0x2e325cu: goto label_2e325c;
        case 0x2e3260u: goto label_2e3260;
        case 0x2e3264u: goto label_2e3264;
        case 0x2e3268u: goto label_2e3268;
        case 0x2e326cu: goto label_2e326c;
        case 0x2e3270u: goto label_2e3270;
        case 0x2e3274u: goto label_2e3274;
        case 0x2e3278u: goto label_2e3278;
        case 0x2e327cu: goto label_2e327c;
        case 0x2e3280u: goto label_2e3280;
        case 0x2e3284u: goto label_2e3284;
        case 0x2e3288u: goto label_2e3288;
        case 0x2e328cu: goto label_2e328c;
        case 0x2e3290u: goto label_2e3290;
        case 0x2e3294u: goto label_2e3294;
        case 0x2e3298u: goto label_2e3298;
        case 0x2e329cu: goto label_2e329c;
        case 0x2e32a0u: goto label_2e32a0;
        case 0x2e32a4u: goto label_2e32a4;
        case 0x2e32a8u: goto label_2e32a8;
        case 0x2e32acu: goto label_2e32ac;
        case 0x2e32b0u: goto label_2e32b0;
        case 0x2e32b4u: goto label_2e32b4;
        case 0x2e32b8u: goto label_2e32b8;
        case 0x2e32bcu: goto label_2e32bc;
        case 0x2e32c0u: goto label_2e32c0;
        case 0x2e32c4u: goto label_2e32c4;
        case 0x2e32c8u: goto label_2e32c8;
        case 0x2e32ccu: goto label_2e32cc;
        case 0x2e32d0u: goto label_2e32d0;
        case 0x2e32d4u: goto label_2e32d4;
        case 0x2e32d8u: goto label_2e32d8;
        case 0x2e32dcu: goto label_2e32dc;
        case 0x2e32e0u: goto label_2e32e0;
        case 0x2e32e4u: goto label_2e32e4;
        case 0x2e32e8u: goto label_2e32e8;
        case 0x2e32ecu: goto label_2e32ec;
        case 0x2e32f0u: goto label_2e32f0;
        case 0x2e32f4u: goto label_2e32f4;
        case 0x2e32f8u: goto label_2e32f8;
        case 0x2e32fcu: goto label_2e32fc;
        case 0x2e3300u: goto label_2e3300;
        case 0x2e3304u: goto label_2e3304;
        case 0x2e3308u: goto label_2e3308;
        case 0x2e330cu: goto label_2e330c;
        case 0x2e3310u: goto label_2e3310;
        case 0x2e3314u: goto label_2e3314;
        case 0x2e3318u: goto label_2e3318;
        case 0x2e331cu: goto label_2e331c;
        case 0x2e3320u: goto label_2e3320;
        case 0x2e3324u: goto label_2e3324;
        case 0x2e3328u: goto label_2e3328;
        case 0x2e332cu: goto label_2e332c;
        case 0x2e3330u: goto label_2e3330;
        case 0x2e3334u: goto label_2e3334;
        case 0x2e3338u: goto label_2e3338;
        case 0x2e333cu: goto label_2e333c;
        case 0x2e3340u: goto label_2e3340;
        case 0x2e3344u: goto label_2e3344;
        case 0x2e3348u: goto label_2e3348;
        case 0x2e334cu: goto label_2e334c;
        case 0x2e3350u: goto label_2e3350;
        case 0x2e3354u: goto label_2e3354;
        case 0x2e3358u: goto label_2e3358;
        case 0x2e335cu: goto label_2e335c;
        case 0x2e3360u: goto label_2e3360;
        case 0x2e3364u: goto label_2e3364;
        case 0x2e3368u: goto label_2e3368;
        case 0x2e336cu: goto label_2e336c;
        case 0x2e3370u: goto label_2e3370;
        case 0x2e3374u: goto label_2e3374;
        case 0x2e3378u: goto label_2e3378;
        case 0x2e337cu: goto label_2e337c;
        case 0x2e3380u: goto label_2e3380;
        case 0x2e3384u: goto label_2e3384;
        case 0x2e3388u: goto label_2e3388;
        case 0x2e338cu: goto label_2e338c;
        case 0x2e3390u: goto label_2e3390;
        case 0x2e3394u: goto label_2e3394;
        case 0x2e3398u: goto label_2e3398;
        case 0x2e339cu: goto label_2e339c;
        case 0x2e33a0u: goto label_2e33a0;
        case 0x2e33a4u: goto label_2e33a4;
        case 0x2e33a8u: goto label_2e33a8;
        case 0x2e33acu: goto label_2e33ac;
        case 0x2e33b0u: goto label_2e33b0;
        case 0x2e33b4u: goto label_2e33b4;
        case 0x2e33b8u: goto label_2e33b8;
        case 0x2e33bcu: goto label_2e33bc;
        case 0x2e33c0u: goto label_2e33c0;
        case 0x2e33c4u: goto label_2e33c4;
        case 0x2e33c8u: goto label_2e33c8;
        case 0x2e33ccu: goto label_2e33cc;
        case 0x2e33d0u: goto label_2e33d0;
        case 0x2e33d4u: goto label_2e33d4;
        case 0x2e33d8u: goto label_2e33d8;
        case 0x2e33dcu: goto label_2e33dc;
        case 0x2e33e0u: goto label_2e33e0;
        case 0x2e33e4u: goto label_2e33e4;
        case 0x2e33e8u: goto label_2e33e8;
        case 0x2e33ecu: goto label_2e33ec;
        case 0x2e33f0u: goto label_2e33f0;
        case 0x2e33f4u: goto label_2e33f4;
        case 0x2e33f8u: goto label_2e33f8;
        case 0x2e33fcu: goto label_2e33fc;
        case 0x2e3400u: goto label_2e3400;
        case 0x2e3404u: goto label_2e3404;
        case 0x2e3408u: goto label_2e3408;
        case 0x2e340cu: goto label_2e340c;
        case 0x2e3410u: goto label_2e3410;
        case 0x2e3414u: goto label_2e3414;
        case 0x2e3418u: goto label_2e3418;
        case 0x2e341cu: goto label_2e341c;
        case 0x2e3420u: goto label_2e3420;
        case 0x2e3424u: goto label_2e3424;
        case 0x2e3428u: goto label_2e3428;
        case 0x2e342cu: goto label_2e342c;
        case 0x2e3430u: goto label_2e3430;
        case 0x2e3434u: goto label_2e3434;
        case 0x2e3438u: goto label_2e3438;
        case 0x2e343cu: goto label_2e343c;
        case 0x2e3440u: goto label_2e3440;
        case 0x2e3444u: goto label_2e3444;
        case 0x2e3448u: goto label_2e3448;
        case 0x2e344cu: goto label_2e344c;
        default: break;
    }

    ctx->pc = 0x2e3080u;

label_2e3080:
    // 0x2e3080: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e3080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e3084:
    // 0x2e3084: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e3084u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e3088:
    // 0x2e3088: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e3088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e308c:
    // 0x2e308c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e308cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e3090:
    // 0x2e3090: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e3090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e3094:
    // 0x2e3094: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e3094u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e3098:
    // 0x2e3098: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e3098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e309c:
    // 0x2e309c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e309cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e30a0:
    // 0x2e30a0: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2e30a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2e30a4:
    // 0x2e30a4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e30a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e30a8:
    // 0x2e30a8: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2e30a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e30ac:
    // 0x2e30ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e30acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e30b0:
    // 0x2e30b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e30b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e30b4:
    // 0x2e30b4: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2e30b8:
    if (ctx->pc == 0x2E30B8u) {
        ctx->pc = 0x2E30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E30B4u;
        // 0x2e30b8: 0x8c52fffc  lw          $s2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E30BCu;
        goto label_2e30bc;
    }
    ctx->pc = 0x2E30B4u;
    {
        const bool branch_taken_0x2e30b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E30B4u;
        // 0x2e30b8: 0x8c52fffc  lw          $s2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e30b4) {
            ctx->pc = 0x2E3140u;
            goto label_2e3140;
        }
    }
    ctx->pc = 0x2E30BCu;
label_2e30bc:
    // 0x2e30bc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e30bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e30c0:
    // 0x2e30c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e30c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e30c4:
    // 0x2e30c4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2e30c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2e30c8:
    // 0x2e30c8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e30c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e30cc:
    // 0x2e30cc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e30ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e30d0:
    // 0x2e30d0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e30d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e30d4:
    // 0x2e30d4: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2e30d4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2e30d8:
    // 0x2e30d8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e30d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e30dc:
    // 0x2e30dc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e30dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e30e0:
    // 0x2e30e0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e30e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e30e4:
    // 0x2e30e4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e30e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e30e8:
    // 0x2e30e8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e30ec:
    if (ctx->pc == 0x2E30ECu) {
        ctx->pc = 0x2E30ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E30E8u;
        // 0x2e30ec: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E30F0u;
        goto label_2e30f0;
    }
    ctx->pc = 0x2E30E8u;
    {
        const bool branch_taken_0x2e30e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e30e8) {
            ctx->pc = 0x2E30ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E30E8u;
            // 0x2e30ec: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E3104u;
            goto label_2e3104;
        }
    }
    ctx->pc = 0x2E30F0u;
label_2e30f0:
    // 0x2e30f0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e30f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e30f4:
    // 0x2e30f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e30f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e30f8:
    // 0x2e30f8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e30f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e30fc:
    // 0x2e30fc: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e3100:
    if (ctx->pc == 0x2E3100u) {
        ctx->pc = 0x2E3100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E30FCu;
        // 0x2e3100: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3104u;
        goto label_2e3104;
    }
    ctx->pc = 0x2E30FCu;
    {
        const bool branch_taken_0x2e30fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E30FCu;
        // 0x2e3100: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e30fc) {
            ctx->pc = 0x2E3118u;
            goto label_2e3118;
        }
    }
    ctx->pc = 0x2E3104u;
label_2e3104:
    // 0x2e3104: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e3104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e3108:
    // 0x2e3108: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e3108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e310c:
    // 0x2e310c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e310cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e3110:
    // 0x2e3110: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e3110u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e3114:
    // 0x2e3114: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e3114u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e3118:
    // 0x2e3118: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2e3118u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2e311c:
    // 0x2e311c: 0xc0c9d22  jal         func_327488
label_2e3120:
    if (ctx->pc == 0x2E3120u) {
        ctx->pc = 0x2E3120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E311Cu;
        // 0x2e3120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3124u;
        goto label_2e3124;
    }
    ctx->pc = 0x2E311Cu;
    SET_GPR_U32(ctx, 31, 0x2E3124u);
    ctx->pc = 0x2E3120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E311Cu;
    // 0x2e3120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2E311Cu, 0x2E3124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3124u;
label_2e3124:
    // 0x2e3124: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_2e3128:
    if (ctx->pc == 0x2E3128u) {
        ctx->pc = 0x2E3128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3124u;
        // 0x2e3128: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E312Cu;
        goto label_2e312c;
    }
    ctx->pc = 0x2E3124u;
    {
        const bool branch_taken_0x2e3124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e3124) {
            ctx->pc = 0x2E3128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3124u;
            // 0x2e3128: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E315Cu;
            goto label_2e315c;
        }
    }
    ctx->pc = 0x2E312Cu;
label_2e312c:
    // 0x2e312c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e312cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e3130:
    // 0x2e3130: 0xc0c7c90  jal         func_31F240
label_2e3134:
    if (ctx->pc == 0x2E3134u) {
        ctx->pc = 0x2E3134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3130u;
        // 0x2e3134: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3138u;
        goto label_2e3138;
    }
    ctx->pc = 0x2E3130u;
    SET_GPR_U32(ctx, 31, 0x2E3138u);
    ctx->pc = 0x2E3134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3130u;
    // 0x2e3134: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2E3130u, 0x2E3138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3138u;
label_2e3138:
    // 0x2e3138: 0x10000008  b           . + 4 + (0x8 << 2)
label_2e313c:
    if (ctx->pc == 0x2E313Cu) {
        ctx->pc = 0x2E313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3138u;
        // 0x2e313c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3140u;
        goto label_2e3140;
    }
    ctx->pc = 0x2E3138u;
    {
        const bool branch_taken_0x2e3138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3138u;
        // 0x2e313c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3138) {
            ctx->pc = 0x2E315Cu;
            goto label_2e315c;
        }
    }
    ctx->pc = 0x2E3140u;
label_2e3140:
    // 0x2e3140: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e3140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e3144:
    // 0x2e3144: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e3144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e3148:
    // 0x2e3148: 0x40f809  jalr        $v0
label_2e314c:
    if (ctx->pc == 0x2E314Cu) {
        ctx->pc = 0x2E314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3148u;
        // 0x2e314c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3150u;
        goto label_2e3150;
    }
    ctx->pc = 0x2E3148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E3150u);
        ctx->pc = 0x2E314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3148u;
        // 0x2e314c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3148u, 0x2E3150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3150u;
label_2e3150:
    // 0x2e3150: 0xc0c4dba  jal         func_3136E8
label_2e3154:
    if (ctx->pc == 0x2E3154u) {
        ctx->pc = 0x2E3154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3150u;
        // 0x2e3154: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3158u;
        goto label_2e3158;
    }
    ctx->pc = 0x2E3150u;
    SET_GPR_U32(ctx, 31, 0x2E3158u);
    ctx->pc = 0x2E3154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3150u;
    // 0x2e3154: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2E3150u, 0x2E3158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3158u;
label_2e3158:
    // 0x2e3158: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e3158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e315c:
    // 0x2e315c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e315cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e3160:
    // 0x2e3160: 0x30448000  andi        $a0, $v0, 0x8000
    ctx->pc = 0x2e3160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e3164:
    // 0x2e3164: 0x1080008d  beqz        $a0, . + 4 + (0x8D << 2)
label_2e3168:
    if (ctx->pc == 0x2E3168u) {
        ctx->pc = 0x2E3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3164u;
        // 0x2e3168: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E316Cu;
        goto label_2e316c;
    }
    ctx->pc = 0x2E3164u;
    {
        const bool branch_taken_0x2e3164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3164u;
        // 0x2e3168: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3164) {
            ctx->pc = 0x2E339Cu;
            goto label_2e339c;
        }
    }
    ctx->pc = 0x2E316Cu;
label_2e316c:
    // 0x2e316c: 0x30c3003f  andi        $v1, $a2, 0x3F
    ctx->pc = 0x2e316cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
label_2e3170:
    // 0x2e3170: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2e3170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e3174:
    // 0x2e3174: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_2e3178:
    if (ctx->pc == 0x2E3178u) {
        ctx->pc = 0x2E3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3174u;
        // 0x2e3178: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E317Cu;
        goto label_2e317c;
    }
    ctx->pc = 0x2E3174u;
    {
        const bool branch_taken_0x2e3174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3174u;
        // 0x2e3178: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3174) {
            ctx->pc = 0x2E3180u;
            goto label_2e3180;
        }
    }
    ctx->pc = 0x2E317Cu;
label_2e317c:
    // 0x2e317c: 0x4282b  sltu        $a1, $zero, $a0
    ctx->pc = 0x2e317cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_2e3180:
    // 0x2e3180: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
label_2e3184:
    if (ctx->pc == 0x2E3184u) {
        ctx->pc = 0x2E3184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3180u;
        // 0x2e3184: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3188u;
        goto label_2e3188;
    }
    ctx->pc = 0x2E3180u;
    {
        const bool branch_taken_0x2e3180 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3180u;
        // 0x2e3184: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3180) {
            ctx->pc = 0x2E31A0u;
            goto label_2e31a0;
        }
    }
    ctx->pc = 0x2E3188u;
label_2e3188:
    // 0x2e3188: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e3188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e318c:
    // 0x2e318c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_2e3190:
    if (ctx->pc == 0x2E3190u) {
        ctx->pc = 0x2E3190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E318Cu;
        // 0x2e3190: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3194u;
        goto label_2e3194;
    }
    ctx->pc = 0x2E318Cu;
    {
        const bool branch_taken_0x2e318c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E3190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E318Cu;
        // 0x2e3190: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e318c) {
            ctx->pc = 0x2E3198u;
            goto label_2e3198;
        }
    }
    ctx->pc = 0x2E3194u;
label_2e3194:
    // 0x2e3194: 0x4282b  sltu        $a1, $zero, $a0
    ctx->pc = 0x2e3194u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_2e3198:
    // 0x2e3198: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_2e319c:
    if (ctx->pc == 0x2E319Cu) {
        ctx->pc = 0x2E319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3198u;
        // 0x2e319c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E31A0u;
        goto label_2e31a0;
    }
    ctx->pc = 0x2E3198u;
    {
        const bool branch_taken_0x2e3198 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3198u;
        // 0x2e319c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3198) {
            ctx->pc = 0x2E31ACu;
            goto label_2e31ac;
        }
    }
    ctx->pc = 0x2E31A0u;
label_2e31a0:
    // 0x2e31a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e31a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e31a4:
    // 0x2e31a4: 0x10000072  b           . + 4 + (0x72 << 2)
label_2e31a8:
    if (ctx->pc == 0x2E31A8u) {
        ctx->pc = 0x2E31A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31A4u;
        // 0x2e31a8: 0x8c454594  lw          $a1, 0x4594($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17812)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E31ACu;
        goto label_2e31ac;
    }
    ctx->pc = 0x2E31A4u;
    {
        const bool branch_taken_0x2e31a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E31A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31A4u;
        // 0x2e31a8: 0x8c454594  lw          $a1, 0x4594($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e31a4) {
            ctx->pc = 0x2E3370u;
            goto label_2e3370;
        }
    }
    ctx->pc = 0x2E31ACu;
label_2e31ac:
    // 0x2e31ac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2e31acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e31b0:
    // 0x2e31b0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_2e31b4:
    if (ctx->pc == 0x2E31B4u) {
        ctx->pc = 0x2E31B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31B0u;
        // 0x2e31b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E31B8u;
        goto label_2e31b8;
    }
    ctx->pc = 0x2E31B0u;
    {
        const bool branch_taken_0x2e31b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E31B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31B0u;
        // 0x2e31b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e31b0) {
            ctx->pc = 0x2E31BCu;
            goto label_2e31bc;
        }
    }
    ctx->pc = 0x2E31B8u;
label_2e31b8:
    // 0x2e31b8: 0x4282b  sltu        $a1, $zero, $a0
    ctx->pc = 0x2e31b8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_2e31bc:
    // 0x2e31bc: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_2e31c0:
    if (ctx->pc == 0x2E31C0u) {
        ctx->pc = 0x2E31C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31BCu;
        // 0x2e31c0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E31C4u;
        goto label_2e31c4;
    }
    ctx->pc = 0x2E31BCu;
    {
        const bool branch_taken_0x2e31bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E31C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31BCu;
        // 0x2e31c0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e31bc) {
            ctx->pc = 0x2E31D0u;
            goto label_2e31d0;
        }
    }
    ctx->pc = 0x2E31C4u;
label_2e31c4:
    // 0x2e31c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e31c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e31c8:
    // 0x2e31c8: 0x10000069  b           . + 4 + (0x69 << 2)
label_2e31cc:
    if (ctx->pc == 0x2E31CCu) {
        ctx->pc = 0x2E31CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31C8u;
        // 0x2e31cc: 0x8c4544a4  lw          $a1, 0x44A4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E31D0u;
        goto label_2e31d0;
    }
    ctx->pc = 0x2E31C8u;
    {
        const bool branch_taken_0x2e31c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E31CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31C8u;
        // 0x2e31cc: 0x8c4544a4  lw          $a1, 0x44A4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e31c8) {
            ctx->pc = 0x2E3370u;
            goto label_2e3370;
        }
    }
    ctx->pc = 0x2E31D0u;
label_2e31d0:
    // 0x2e31d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e31d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e31d4:
    // 0x2e31d4: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2e31d8:
    if (ctx->pc == 0x2E31D8u) {
        ctx->pc = 0x2E31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31D4u;
        // 0x2e31d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E31DCu;
        goto label_2e31dc;
    }
    ctx->pc = 0x2E31D4u;
    {
        const bool branch_taken_0x2e31d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2E31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31D4u;
        // 0x2e31d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e31d4) {
            ctx->pc = 0x2E31E8u;
            goto label_2e31e8;
        }
    }
    ctx->pc = 0x2E31DCu;
label_2e31dc:
    // 0x2e31dc: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e31dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e31e0:
    // 0x2e31e0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2e31e4:
    if (ctx->pc == 0x2E31E4u) {
        ctx->pc = 0x2E31E8u;
        goto label_2e31e8;
    }
    ctx->pc = 0x2E31E0u;
    {
        const bool branch_taken_0x2e31e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e31e0) {
            ctx->pc = 0x2E31F0u;
            goto label_2e31f0;
        }
    }
    ctx->pc = 0x2E31E8u;
label_2e31e8:
    // 0x2e31e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2e31e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e31ec:
    // 0x2e31ec: 0xa4380b  movn        $a3, $a1, $a0
    ctx->pc = 0x2e31ecu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
label_2e31f0:
    // 0x2e31f0: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
label_2e31f4:
    if (ctx->pc == 0x2E31F4u) {
        ctx->pc = 0x2E31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31F0u;
        // 0x2e31f4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E31F8u;
        goto label_2e31f8;
    }
    ctx->pc = 0x2E31F0u;
    {
        const bool branch_taken_0x2e31f0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31F0u;
        // 0x2e31f4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e31f0) {
            ctx->pc = 0x2E3204u;
            goto label_2e3204;
        }
    }
    ctx->pc = 0x2E31F8u;
label_2e31f8:
    // 0x2e31f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e31f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e31fc:
    // 0x2e31fc: 0x1000005c  b           . + 4 + (0x5C << 2)
label_2e3200:
    if (ctx->pc == 0x2E3200u) {
        ctx->pc = 0x2E3200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31FCu;
        // 0x2e3200: 0x8c45467c  lw          $a1, 0x467C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18044)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3204u;
        goto label_2e3204;
    }
    ctx->pc = 0x2E31FCu;
    {
        const bool branch_taken_0x2e31fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31FCu;
        // 0x2e3200: 0x8c45467c  lw          $a1, 0x467C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e31fc) {
            ctx->pc = 0x2E3370u;
            goto label_2e3370;
        }
    }
    ctx->pc = 0x2E3204u;
label_2e3204:
    // 0x2e3204: 0x30c3003f  andi        $v1, $a2, 0x3F
    ctx->pc = 0x2e3204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
label_2e3208:
    // 0x2e3208: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2e3208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2e320c:
    // 0x2e320c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2e3210:
    if (ctx->pc == 0x2E3210u) {
        ctx->pc = 0x2E3210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E320Cu;
        // 0x2e3210: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3214u;
        goto label_2e3214;
    }
    ctx->pc = 0x2E320Cu;
    {
        const bool branch_taken_0x2e320c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E3210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E320Cu;
        // 0x2e3210: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e320c) {
            ctx->pc = 0x2E321Cu;
            goto label_2e321c;
        }
    }
    ctx->pc = 0x2E3214u;
label_2e3214:
    // 0x2e3214: 0x30c28000  andi        $v0, $a2, 0x8000
    ctx->pc = 0x2e3214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
label_2e3218:
    // 0x2e3218: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e3218u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e321c:
    // 0x2e321c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_2e3220:
    if (ctx->pc == 0x2E3220u) {
        ctx->pc = 0x2E3220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E321Cu;
        // 0x2e3220: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3224u;
        goto label_2e3224;
    }
    ctx->pc = 0x2E321Cu;
    {
        const bool branch_taken_0x2e321c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E321Cu;
        // 0x2e3220: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e321c) {
            ctx->pc = 0x2E3240u;
            goto label_2e3240;
        }
    }
    ctx->pc = 0x2E3224u;
label_2e3224:
    // 0x2e3224: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2e3224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2e3228:
    // 0x2e3228: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2e322c:
    if (ctx->pc == 0x2E322Cu) {
        ctx->pc = 0x2E322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3228u;
        // 0x2e322c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3230u;
        goto label_2e3230;
    }
    ctx->pc = 0x2E3228u;
    {
        const bool branch_taken_0x2e3228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3228u;
        // 0x2e322c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3228) {
            ctx->pc = 0x2E3238u;
            goto label_2e3238;
        }
    }
    ctx->pc = 0x2E3230u;
label_2e3230:
    // 0x2e3230: 0x30c28000  andi        $v0, $a2, 0x8000
    ctx->pc = 0x2e3230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
label_2e3234:
    // 0x2e3234: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e3234u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e3238:
    // 0x2e3238: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2e323c:
    if (ctx->pc == 0x2E323Cu) {
        ctx->pc = 0x2E323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3238u;
        // 0x2e323c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3240u;
        goto label_2e3240;
    }
    ctx->pc = 0x2E3238u;
    {
        const bool branch_taken_0x2e3238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3238u;
        // 0x2e323c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3238) {
            ctx->pc = 0x2E324Cu;
            goto label_2e324c;
        }
    }
    ctx->pc = 0x2E3240u;
label_2e3240:
    // 0x2e3240: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e3240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e3244:
    // 0x2e3244: 0x1000004a  b           . + 4 + (0x4A << 2)
label_2e3248:
    if (ctx->pc == 0x2E3248u) {
        ctx->pc = 0x2E3248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3244u;
        // 0x2e3248: 0x8c454598  lw          $a1, 0x4598($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E324Cu;
        goto label_2e324c;
    }
    ctx->pc = 0x2E3244u;
    {
        const bool branch_taken_0x2e3244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3244u;
        // 0x2e3248: 0x8c454598  lw          $a1, 0x4598($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3244) {
            ctx->pc = 0x2E3370u;
            goto label_2e3370;
        }
    }
    ctx->pc = 0x2E324Cu;
label_2e324c:
    // 0x2e324c: 0x2462fff4  addiu       $v0, $v1, -0xC
    ctx->pc = 0x2e324cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
label_2e3250:
    // 0x2e3250: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2e3250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2e3254:
    // 0x2e3254: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2e3258:
    if (ctx->pc == 0x2E3258u) {
        ctx->pc = 0x2E3258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3254u;
        // 0x2e3258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E325Cu;
        goto label_2e325c;
    }
    ctx->pc = 0x2E3254u;
    {
        const bool branch_taken_0x2e3254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3254u;
        // 0x2e3258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3254) {
            ctx->pc = 0x2E3264u;
            goto label_2e3264;
        }
    }
    ctx->pc = 0x2E325Cu;
label_2e325c:
    // 0x2e325c: 0x30c28000  andi        $v0, $a2, 0x8000
    ctx->pc = 0x2e325cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
label_2e3260:
    // 0x2e3260: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e3260u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e3264:
    // 0x2e3264: 0x1080002b  beqz        $a0, . + 4 + (0x2B << 2)
label_2e3268:
    if (ctx->pc == 0x2E3268u) {
        ctx->pc = 0x2E3268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3264u;
        // 0x2e3268: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E326Cu;
        goto label_2e326c;
    }
    ctx->pc = 0x2E3264u;
    {
        const bool branch_taken_0x2e3264 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3264u;
        // 0x2e3268: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3264) {
            ctx->pc = 0x2E3314u;
            goto label_2e3314;
        }
    }
    ctx->pc = 0x2E326Cu;
label_2e326c:
    // 0x2e326c: 0xc0ca38c  jal         func_328E30
label_2e3270:
    if (ctx->pc == 0x2E3270u) {
        ctx->pc = 0x2E3270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E326Cu;
        // 0x2e3270: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3274u;
        goto label_2e3274;
    }
    ctx->pc = 0x2E326Cu;
    SET_GPR_U32(ctx, 31, 0x2E3274u);
    ctx->pc = 0x2E3270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E326Cu;
    // 0x2e3270: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2E326Cu, 0x2E3274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3274u;
label_2e3274:
    // 0x2e3274: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2e3274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2e3278:
    // 0x2e3278: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2e327c:
    if (ctx->pc == 0x2E327Cu) {
        ctx->pc = 0x2E3280u;
        goto label_2e3280;
    }
    ctx->pc = 0x2E3278u;
    {
        const bool branch_taken_0x2e3278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e3278) {
            ctx->pc = 0x2E328Cu;
            goto label_2e328c;
        }
    }
    ctx->pc = 0x2E3280u;
label_2e3280:
    // 0x2e3280: 0xc0ca3f4  jal         func_328FD0
label_2e3284:
    if (ctx->pc == 0x2E3284u) {
        ctx->pc = 0x2E3284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3280u;
        // 0x2e3284: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3288u;
        goto label_2e3288;
    }
    ctx->pc = 0x2E3280u;
    SET_GPR_U32(ctx, 31, 0x2E3288u);
    ctx->pc = 0x2E3284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3280u;
    // 0x2e3284: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2E3280u, 0x2E3288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3288u;
label_2e3288:
    // 0x2e3288: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2e3288u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2e328c:
    // 0x2e328c: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_2e3290:
    if (ctx->pc == 0x2E3290u) {
        ctx->pc = 0x2E3290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E328Cu;
        // 0x2e3290: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3294u;
        goto label_2e3294;
    }
    ctx->pc = 0x2E328Cu;
    {
        const bool branch_taken_0x2e328c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E328Cu;
        // 0x2e3290: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e328c) {
            ctx->pc = 0x2E32C0u;
            goto label_2e32c0;
        }
    }
    ctx->pc = 0x2E3294u;
label_2e3294:
    // 0x2e3294: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e3294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e3298:
    // 0x2e3298: 0xc0ca38c  jal         func_328E30
label_2e329c:
    if (ctx->pc == 0x2E329Cu) {
        ctx->pc = 0x2E329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3298u;
        // 0x2e329c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E32A0u;
        goto label_2e32a0;
    }
    ctx->pc = 0x2E3298u;
    SET_GPR_U32(ctx, 31, 0x2E32A0u);
    ctx->pc = 0x2E329Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3298u;
    // 0x2e329c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2E3298u, 0x2E32A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E32A0u;
label_2e32a0:
    // 0x2e32a0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2e32a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2e32a4:
    // 0x2e32a4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2e32a8:
    if (ctx->pc == 0x2E32A8u) {
        ctx->pc = 0x2E32ACu;
        goto label_2e32ac;
    }
    ctx->pc = 0x2E32A4u;
    {
        const bool branch_taken_0x2e32a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e32a4) {
            ctx->pc = 0x2E32B8u;
            goto label_2e32b8;
        }
    }
    ctx->pc = 0x2E32ACu;
label_2e32ac:
    // 0x2e32ac: 0xc0ca3f4  jal         func_328FD0
label_2e32b0:
    if (ctx->pc == 0x2E32B0u) {
        ctx->pc = 0x2E32B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32ACu;
        // 0x2e32b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E32B4u;
        goto label_2e32b4;
    }
    ctx->pc = 0x2E32ACu;
    SET_GPR_U32(ctx, 31, 0x2E32B4u);
    ctx->pc = 0x2E32B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E32ACu;
    // 0x2e32b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2E32ACu, 0x2E32B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E32B4u;
label_2e32b4:
    // 0x2e32b4: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2e32b4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2e32b8:
    // 0x2e32b8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_2e32bc:
    if (ctx->pc == 0x2E32BCu) {
        ctx->pc = 0x2E32BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32B8u;
        // 0x2e32bc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E32C0u;
        goto label_2e32c0;
    }
    ctx->pc = 0x2E32B8u;
    {
        const bool branch_taken_0x2e32b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E32BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32B8u;
        // 0x2e32bc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e32b8) {
            ctx->pc = 0x2E32CCu;
            goto label_2e32cc;
        }
    }
    ctx->pc = 0x2E32C0u;
label_2e32c0:
    // 0x2e32c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e32c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e32c4:
    // 0x2e32c4: 0x1000002a  b           . + 4 + (0x2A << 2)
label_2e32c8:
    if (ctx->pc == 0x2E32C8u) {
        ctx->pc = 0x2E32C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32C4u;
        // 0x2e32c8: 0x8c454580  lw          $a1, 0x4580($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17792)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E32CCu;
        goto label_2e32cc;
    }
    ctx->pc = 0x2E32C4u;
    {
        const bool branch_taken_0x2e32c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E32C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32C4u;
        // 0x2e32c8: 0x8c454580  lw          $a1, 0x4580($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e32c4) {
            ctx->pc = 0x2E3370u;
            goto label_2e3370;
        }
    }
    ctx->pc = 0x2E32CCu;
label_2e32cc:
    // 0x2e32cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e32ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e32d0:
    // 0x2e32d0: 0xc0ca38c  jal         func_328E30
label_2e32d4:
    if (ctx->pc == 0x2E32D4u) {
        ctx->pc = 0x2E32D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32D0u;
        // 0x2e32d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E32D8u;
        goto label_2e32d8;
    }
    ctx->pc = 0x2E32D0u;
    SET_GPR_U32(ctx, 31, 0x2E32D8u);
    ctx->pc = 0x2E32D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E32D0u;
    // 0x2e32d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2E32D0u, 0x2E32D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E32D8u;
label_2e32d8:
    // 0x2e32d8: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2e32d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2e32dc:
    // 0x2e32dc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2e32e0:
    if (ctx->pc == 0x2E32E0u) {
        ctx->pc = 0x2E32E4u;
        goto label_2e32e4;
    }
    ctx->pc = 0x2E32DCu;
    {
        const bool branch_taken_0x2e32dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e32dc) {
            ctx->pc = 0x2E32F0u;
            goto label_2e32f0;
        }
    }
    ctx->pc = 0x2E32E4u;
label_2e32e4:
    // 0x2e32e4: 0xc0ca3f4  jal         func_328FD0
label_2e32e8:
    if (ctx->pc == 0x2E32E8u) {
        ctx->pc = 0x2E32E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32E4u;
        // 0x2e32e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E32ECu;
        goto label_2e32ec;
    }
    ctx->pc = 0x2E32E4u;
    SET_GPR_U32(ctx, 31, 0x2E32ECu);
    ctx->pc = 0x2E32E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E32E4u;
    // 0x2e32e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2E32E4u, 0x2E32ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E32ECu;
label_2e32ec:
    // 0x2e32ec: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2e32ecu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2e32f0:
    // 0x2e32f0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_2e32f4:
    if (ctx->pc == 0x2E32F4u) {
        ctx->pc = 0x2E32F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32F0u;
        // 0x2e32f4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E32F8u;
        goto label_2e32f8;
    }
    ctx->pc = 0x2E32F0u;
    {
        const bool branch_taken_0x2e32f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E32F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32F0u;
        // 0x2e32f4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e32f0) {
            ctx->pc = 0x2E3304u;
            goto label_2e3304;
        }
    }
    ctx->pc = 0x2E32F8u;
label_2e32f8:
    // 0x2e32f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e32f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e32fc:
    // 0x2e32fc: 0x1000001c  b           . + 4 + (0x1C << 2)
label_2e3300:
    if (ctx->pc == 0x2E3300u) {
        ctx->pc = 0x2E3300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32FCu;
        // 0x2e3300: 0x8c4546ac  lw          $a1, 0x46AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18092)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3304u;
        goto label_2e3304;
    }
    ctx->pc = 0x2E32FCu;
    {
        const bool branch_taken_0x2e32fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E32FCu;
        // 0x2e3300: 0x8c4546ac  lw          $a1, 0x46AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18092)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e32fc) {
            ctx->pc = 0x2E3370u;
            goto label_2e3370;
        }
    }
    ctx->pc = 0x2E3304u;
label_2e3304:
    // 0x2e3304: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e3304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e3308:
    // 0x2e3308: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e3308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e330c:
    // 0x2e330c: 0x10000018  b           . + 4 + (0x18 << 2)
label_2e3310:
    if (ctx->pc == 0x2E3310u) {
        ctx->pc = 0x2E3310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E330Cu;
        // 0x2e3310: 0x8c454598  lw          $a1, 0x4598($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3314u;
        goto label_2e3314;
    }
    ctx->pc = 0x2E330Cu;
    {
        const bool branch_taken_0x2e330c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E330Cu;
        // 0x2e3310: 0x8c454598  lw          $a1, 0x4598($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e330c) {
            ctx->pc = 0x2E3370u;
            goto label_2e3370;
        }
    }
    ctx->pc = 0x2E3314u;
label_2e3314:
    // 0x2e3314: 0x38620003  xori        $v0, $v1, 0x3
    ctx->pc = 0x2e3314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
label_2e3318:
    // 0x2e3318: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2e331c:
    if (ctx->pc == 0x2E331Cu) {
        ctx->pc = 0x2E331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3318u;
        // 0x2e331c: 0x30c28000  andi        $v0, $a2, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3320u;
        goto label_2e3320;
    }
    ctx->pc = 0x2E3318u;
    {
        const bool branch_taken_0x2e3318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3318u;
        // 0x2e331c: 0x30c28000  andi        $v0, $a2, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3318) {
            ctx->pc = 0x2E3330u;
            goto label_2e3330;
        }
    }
    ctx->pc = 0x2E3320u;
label_2e3320:
    // 0x2e3320: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e3320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e3324:
    // 0x2e3324: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e3324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e3328:
    // 0x2e3328: 0x10000011  b           . + 4 + (0x11 << 2)
label_2e332c:
    if (ctx->pc == 0x2E332Cu) {
        ctx->pc = 0x2E332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3328u;
        // 0x2e332c: 0x8c454590  lw          $a1, 0x4590($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17808)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3330u;
        goto label_2e3330;
    }
    ctx->pc = 0x2E3328u;
    {
        const bool branch_taken_0x2e3328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3328u;
        // 0x2e332c: 0x8c454590  lw          $a1, 0x4590($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3328) {
            ctx->pc = 0x2E3370u;
            goto label_2e3370;
        }
    }
    ctx->pc = 0x2E3330u;
label_2e3330:
    // 0x2e3330: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2e3334:
    if (ctx->pc == 0x2E3334u) {
        ctx->pc = 0x2E3334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3330u;
        // 0x2e3334: 0x3862000a  xori        $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)10);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3338u;
        goto label_2e3338;
    }
    ctx->pc = 0x2E3330u;
    {
        const bool branch_taken_0x2e3330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3330u;
        // 0x2e3334: 0x3862000a  xori        $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3330) {
            ctx->pc = 0x2E3348u;
            goto label_2e3348;
        }
    }
    ctx->pc = 0x2E3338u;
label_2e3338:
    // 0x2e3338: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e3338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e333c:
    // 0x2e333c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e333cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e3340:
    // 0x2e3340: 0x1000000b  b           . + 4 + (0xB << 2)
label_2e3344:
    if (ctx->pc == 0x2E3344u) {
        ctx->pc = 0x2E3344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3340u;
        // 0x2e3344: 0x8c4546ac  lw          $a1, 0x46AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18092)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3348u;
        goto label_2e3348;
    }
    ctx->pc = 0x2E3340u;
    {
        const bool branch_taken_0x2e3340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3340u;
        // 0x2e3344: 0x8c4546ac  lw          $a1, 0x46AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18092)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3340) {
            ctx->pc = 0x2E3370u;
            goto label_2e3370;
        }
    }
    ctx->pc = 0x2E3348u;
label_2e3348:
    // 0x2e3348: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2e334c:
    if (ctx->pc == 0x2E334Cu) {
        ctx->pc = 0x2E334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3348u;
        // 0x2e334c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3350u;
        goto label_2e3350;
    }
    ctx->pc = 0x2E3348u;
    {
        const bool branch_taken_0x2e3348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3348u;
        // 0x2e334c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3348) {
            ctx->pc = 0x2E3364u;
            goto label_2e3364;
        }
    }
    ctx->pc = 0x2E3350u;
label_2e3350:
    // 0x2e3350: 0x38620009  xori        $v0, $v1, 0x9
    ctx->pc = 0x2e3350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
label_2e3354:
    // 0x2e3354: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2e3354u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e3358:
    // 0x2e3358: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x2e3358u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_2e335c:
    // 0x2e335c: 0x5060001c  beql        $v1, $zero, . + 4 + (0x1C << 2)
label_2e3360:
    if (ctx->pc == 0x2E3360u) {
        ctx->pc = 0x2E3360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E335Cu;
        // 0x2e3360: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3364u;
        goto label_2e3364;
    }
    ctx->pc = 0x2E335Cu;
    {
        const bool branch_taken_0x2e335c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e335c) {
            ctx->pc = 0x2E3360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E335Cu;
            // 0x2e3360: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E33D0u;
            goto label_2e33d0;
        }
    }
    ctx->pc = 0x2E3364u;
label_2e3364:
    // 0x2e3364: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e3364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e3368:
    // 0x2e3368: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e3368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e336c:
    // 0x2e336c: 0x8c4544e4  lw          $a1, 0x44E4($v0)
    ctx->pc = 0x2e336cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17636)));
label_2e3370:
    // 0x2e3370: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x2e3370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2e3374:
    // 0x2e3374: 0xc0c9d30  jal         func_3274C0
label_2e3378:
    if (ctx->pc == 0x2E3378u) {
        ctx->pc = 0x2E3378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3374u;
        // 0x2e3378: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E337Cu;
        goto label_2e337c;
    }
    ctx->pc = 0x2E3374u;
    SET_GPR_U32(ctx, 31, 0x2E337Cu);
    ctx->pc = 0x2E3378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3374u;
    // 0x2e3378: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x2E3374u, 0x2E337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E337Cu;
label_2e337c:
    // 0x2e337c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e337cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e3380:
    // 0x2e3380: 0xc0c9d5e  jal         func_327578
label_2e3384:
    if (ctx->pc == 0x2E3384u) {
        ctx->pc = 0x2E3384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3380u;
        // 0x2e3384: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3388u;
        goto label_2e3388;
    }
    ctx->pc = 0x2E3380u;
    SET_GPR_U32(ctx, 31, 0x2E3388u);
    ctx->pc = 0x2E3384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3380u;
    // 0x2e3384: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2E3380u, 0x2E3388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3388u;
label_2e3388:
    // 0x2e3388: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e3388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e338c:
    // 0x2e338c: 0xc0c9d42  jal         func_327508
label_2e3390:
    if (ctx->pc == 0x2E3390u) {
        ctx->pc = 0x2E3390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E338Cu;
        // 0x2e3390: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3394u;
        goto label_2e3394;
    }
    ctx->pc = 0x2E338Cu;
    SET_GPR_U32(ctx, 31, 0x2E3394u);
    ctx->pc = 0x2E3390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E338Cu;
    // 0x2e3390: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2E338Cu, 0x2E3394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3394u;
label_2e3394:
    // 0x2e3394: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e3398:
    if (ctx->pc == 0x2E3398u) {
        ctx->pc = 0x2E3398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3394u;
        // 0x2e3398: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E339Cu;
        goto label_2e339c;
    }
    ctx->pc = 0x2E3394u;
    {
        const bool branch_taken_0x2e3394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3394u;
        // 0x2e3398: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3394) {
            ctx->pc = 0x2E33D0u;
            goto label_2e33d0;
        }
    }
    ctx->pc = 0x2E339Cu;
label_2e339c:
    // 0x2e339c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e339cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e33a0:
    // 0x2e33a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e33a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e33a4:
    // 0x2e33a4: 0x8c4546ac  lw          $a1, 0x46AC($v0)
    ctx->pc = 0x2e33a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18092)));
label_2e33a8:
    // 0x2e33a8: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x2e33a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2e33ac:
    // 0x2e33ac: 0xc0c9d30  jal         func_3274C0
label_2e33b0:
    if (ctx->pc == 0x2E33B0u) {
        ctx->pc = 0x2E33B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E33ACu;
        // 0x2e33b0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E33B4u;
        goto label_2e33b4;
    }
    ctx->pc = 0x2E33ACu;
    SET_GPR_U32(ctx, 31, 0x2E33B4u);
    ctx->pc = 0x2E33B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E33ACu;
    // 0x2e33b0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x2E33ACu, 0x2E33B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E33B4u;
label_2e33b4:
    // 0x2e33b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e33b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e33b8:
    // 0x2e33b8: 0xc0c9d5e  jal         func_327578
label_2e33bc:
    if (ctx->pc == 0x2E33BCu) {
        ctx->pc = 0x2E33BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E33B8u;
        // 0x2e33bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E33C0u;
        goto label_2e33c0;
    }
    ctx->pc = 0x2E33B8u;
    SET_GPR_U32(ctx, 31, 0x2E33C0u);
    ctx->pc = 0x2E33BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E33B8u;
    // 0x2e33bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2E33B8u, 0x2E33C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E33C0u;
label_2e33c0:
    // 0x2e33c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e33c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e33c4:
    // 0x2e33c4: 0xc0c9d42  jal         func_327508
label_2e33c8:
    if (ctx->pc == 0x2E33C8u) {
        ctx->pc = 0x2E33C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E33C4u;
        // 0x2e33c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E33CCu;
        goto label_2e33cc;
    }
    ctx->pc = 0x2E33C4u;
    SET_GPR_U32(ctx, 31, 0x2E33CCu);
    ctx->pc = 0x2E33C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E33C4u;
    // 0x2e33c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2E33C4u, 0x2E33CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E33CCu;
label_2e33cc:
    // 0x2e33cc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e33ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e33d0:
    // 0x2e33d0: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e33d4:
    if (ctx->pc == 0x2E33D4u) {
        ctx->pc = 0x2E33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E33D0u;
        // 0x2e33d4: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E33D8u;
        goto label_2e33d8;
    }
    ctx->pc = 0x2E33D0u;
    {
        const bool branch_taken_0x2e33d0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E33D0u;
        // 0x2e33d4: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e33d0) {
            ctx->pc = 0x2E3404u;
            goto label_2e3404;
        }
    }
    ctx->pc = 0x2E33D8u;
label_2e33d8:
    // 0x2e33d8: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2e33d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e33dc:
    // 0x2e33dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e33dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e33e0:
    // 0x2e33e0: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e33e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e33e4:
    // 0x2e33e4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e33e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e33e8:
    // 0x2e33e8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e33e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e33ec:
    // 0x2e33ec: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e33ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e33f0:
    // 0x2e33f0: 0xa0f809  jalr        $a1
label_2e33f4:
    if (ctx->pc == 0x2E33F4u) {
        ctx->pc = 0x2E33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E33F0u;
        // 0x2e33f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E33F8u;
        goto label_2e33f8;
    }
    ctx->pc = 0x2E33F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E33F8u);
        ctx->pc = 0x2E33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E33F0u;
        // 0x2e33f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E33F0u, 0x2E33F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E33F8u;
label_2e33f8:
    // 0x2e33f8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e33f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e33fc:
    // 0x2e33fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e33fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e3400:
    // 0x2e3400: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2e3400u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2e3404:
    // 0x2e3404: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2e3404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e3408:
    // 0x2e3408: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2e3408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e340c:
    // 0x2e340c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e340cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e3410:
    // 0x2e3410: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e3410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e3414:
    // 0x2e3414: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e3414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e3418:
    // 0x2e3418: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2e3418u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2e341c:
    // 0x2e341c: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x2e341cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_2e3420:
    // 0x2e3420: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e3420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e3424:
    // 0x2e3424: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e3424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e3428:
    // 0x2e3428: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e3428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e342c:
    // 0x2e342c: 0x60f809  jalr        $v1
label_2e3430:
    if (ctx->pc == 0x2E3430u) {
        ctx->pc = 0x2E3430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E342Cu;
        // 0x2e3430: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3434u;
        goto label_2e3434;
    }
    ctx->pc = 0x2E342Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E3434u);
        ctx->pc = 0x2E3430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E342Cu;
        // 0x2e3430: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E342Cu, 0x2E3434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3434u;
label_2e3434:
    // 0x2e3434: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e3434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e3438:
    // 0x2e3438: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e3438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e343c:
    // 0x2e343c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e343cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e3440:
    // 0x2e3440: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e3440u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e3444:
    // 0x2e3444: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e3444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e3448:
    // 0x2e3448: 0x3e00008  jr          $ra
label_2e344c:
    if (ctx->pc == 0x2E344Cu) {
        ctx->pc = 0x2E344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3448u;
        // 0x2e344c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3450u;
        goto label_fallthrough_0x2e3448;
    }
    ctx->pc = 0x2E3448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3448u;
        // 0x2e344c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e3448:
    ctx->pc = 0x2E3450u;
}
