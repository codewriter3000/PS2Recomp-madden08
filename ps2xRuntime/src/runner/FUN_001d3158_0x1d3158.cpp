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

// Function: FUN_001d3158
// Address: 0x1d3158 - 0x1d3578
void FUN_001d3158_0x1d3158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d3158_0x1d3158");
#endif

    switch (ctx->pc) {
        case 0x1d3158u: goto label_1d3158;
        case 0x1d315cu: goto label_1d315c;
        case 0x1d3160u: goto label_1d3160;
        case 0x1d3164u: goto label_1d3164;
        case 0x1d3168u: goto label_1d3168;
        case 0x1d316cu: goto label_1d316c;
        case 0x1d3170u: goto label_1d3170;
        case 0x1d3174u: goto label_1d3174;
        case 0x1d3178u: goto label_1d3178;
        case 0x1d317cu: goto label_1d317c;
        case 0x1d3180u: goto label_1d3180;
        case 0x1d3184u: goto label_1d3184;
        case 0x1d3188u: goto label_1d3188;
        case 0x1d318cu: goto label_1d318c;
        case 0x1d3190u: goto label_1d3190;
        case 0x1d3194u: goto label_1d3194;
        case 0x1d3198u: goto label_1d3198;
        case 0x1d319cu: goto label_1d319c;
        case 0x1d31a0u: goto label_1d31a0;
        case 0x1d31a4u: goto label_1d31a4;
        case 0x1d31a8u: goto label_1d31a8;
        case 0x1d31acu: goto label_1d31ac;
        case 0x1d31b0u: goto label_1d31b0;
        case 0x1d31b4u: goto label_1d31b4;
        case 0x1d31b8u: goto label_1d31b8;
        case 0x1d31bcu: goto label_1d31bc;
        case 0x1d31c0u: goto label_1d31c0;
        case 0x1d31c4u: goto label_1d31c4;
        case 0x1d31c8u: goto label_1d31c8;
        case 0x1d31ccu: goto label_1d31cc;
        case 0x1d31d0u: goto label_1d31d0;
        case 0x1d31d4u: goto label_1d31d4;
        case 0x1d31d8u: goto label_1d31d8;
        case 0x1d31dcu: goto label_1d31dc;
        case 0x1d31e0u: goto label_1d31e0;
        case 0x1d31e4u: goto label_1d31e4;
        case 0x1d31e8u: goto label_1d31e8;
        case 0x1d31ecu: goto label_1d31ec;
        case 0x1d31f0u: goto label_1d31f0;
        case 0x1d31f4u: goto label_1d31f4;
        case 0x1d31f8u: goto label_1d31f8;
        case 0x1d31fcu: goto label_1d31fc;
        case 0x1d3200u: goto label_1d3200;
        case 0x1d3204u: goto label_1d3204;
        case 0x1d3208u: goto label_1d3208;
        case 0x1d320cu: goto label_1d320c;
        case 0x1d3210u: goto label_1d3210;
        case 0x1d3214u: goto label_1d3214;
        case 0x1d3218u: goto label_1d3218;
        case 0x1d321cu: goto label_1d321c;
        case 0x1d3220u: goto label_1d3220;
        case 0x1d3224u: goto label_1d3224;
        case 0x1d3228u: goto label_1d3228;
        case 0x1d322cu: goto label_1d322c;
        case 0x1d3230u: goto label_1d3230;
        case 0x1d3234u: goto label_1d3234;
        case 0x1d3238u: goto label_1d3238;
        case 0x1d323cu: goto label_1d323c;
        case 0x1d3240u: goto label_1d3240;
        case 0x1d3244u: goto label_1d3244;
        case 0x1d3248u: goto label_1d3248;
        case 0x1d324cu: goto label_1d324c;
        case 0x1d3250u: goto label_1d3250;
        case 0x1d3254u: goto label_1d3254;
        case 0x1d3258u: goto label_1d3258;
        case 0x1d325cu: goto label_1d325c;
        case 0x1d3260u: goto label_1d3260;
        case 0x1d3264u: goto label_1d3264;
        case 0x1d3268u: goto label_1d3268;
        case 0x1d326cu: goto label_1d326c;
        case 0x1d3270u: goto label_1d3270;
        case 0x1d3274u: goto label_1d3274;
        case 0x1d3278u: goto label_1d3278;
        case 0x1d327cu: goto label_1d327c;
        case 0x1d3280u: goto label_1d3280;
        case 0x1d3284u: goto label_1d3284;
        case 0x1d3288u: goto label_1d3288;
        case 0x1d328cu: goto label_1d328c;
        case 0x1d3290u: goto label_1d3290;
        case 0x1d3294u: goto label_1d3294;
        case 0x1d3298u: goto label_1d3298;
        case 0x1d329cu: goto label_1d329c;
        case 0x1d32a0u: goto label_1d32a0;
        case 0x1d32a4u: goto label_1d32a4;
        case 0x1d32a8u: goto label_1d32a8;
        case 0x1d32acu: goto label_1d32ac;
        case 0x1d32b0u: goto label_1d32b0;
        case 0x1d32b4u: goto label_1d32b4;
        case 0x1d32b8u: goto label_1d32b8;
        case 0x1d32bcu: goto label_1d32bc;
        case 0x1d32c0u: goto label_1d32c0;
        case 0x1d32c4u: goto label_1d32c4;
        case 0x1d32c8u: goto label_1d32c8;
        case 0x1d32ccu: goto label_1d32cc;
        case 0x1d32d0u: goto label_1d32d0;
        case 0x1d32d4u: goto label_1d32d4;
        case 0x1d32d8u: goto label_1d32d8;
        case 0x1d32dcu: goto label_1d32dc;
        case 0x1d32e0u: goto label_1d32e0;
        case 0x1d32e4u: goto label_1d32e4;
        case 0x1d32e8u: goto label_1d32e8;
        case 0x1d32ecu: goto label_1d32ec;
        case 0x1d32f0u: goto label_1d32f0;
        case 0x1d32f4u: goto label_1d32f4;
        case 0x1d32f8u: goto label_1d32f8;
        case 0x1d32fcu: goto label_1d32fc;
        case 0x1d3300u: goto label_1d3300;
        case 0x1d3304u: goto label_1d3304;
        case 0x1d3308u: goto label_1d3308;
        case 0x1d330cu: goto label_1d330c;
        case 0x1d3310u: goto label_1d3310;
        case 0x1d3314u: goto label_1d3314;
        case 0x1d3318u: goto label_1d3318;
        case 0x1d331cu: goto label_1d331c;
        case 0x1d3320u: goto label_1d3320;
        case 0x1d3324u: goto label_1d3324;
        case 0x1d3328u: goto label_1d3328;
        case 0x1d332cu: goto label_1d332c;
        case 0x1d3330u: goto label_1d3330;
        case 0x1d3334u: goto label_1d3334;
        case 0x1d3338u: goto label_1d3338;
        case 0x1d333cu: goto label_1d333c;
        case 0x1d3340u: goto label_1d3340;
        case 0x1d3344u: goto label_1d3344;
        case 0x1d3348u: goto label_1d3348;
        case 0x1d334cu: goto label_1d334c;
        case 0x1d3350u: goto label_1d3350;
        case 0x1d3354u: goto label_1d3354;
        case 0x1d3358u: goto label_1d3358;
        case 0x1d335cu: goto label_1d335c;
        case 0x1d3360u: goto label_1d3360;
        case 0x1d3364u: goto label_1d3364;
        case 0x1d3368u: goto label_1d3368;
        case 0x1d336cu: goto label_1d336c;
        case 0x1d3370u: goto label_1d3370;
        case 0x1d3374u: goto label_1d3374;
        case 0x1d3378u: goto label_1d3378;
        case 0x1d337cu: goto label_1d337c;
        case 0x1d3380u: goto label_1d3380;
        case 0x1d3384u: goto label_1d3384;
        case 0x1d3388u: goto label_1d3388;
        case 0x1d338cu: goto label_1d338c;
        case 0x1d3390u: goto label_1d3390;
        case 0x1d3394u: goto label_1d3394;
        case 0x1d3398u: goto label_1d3398;
        case 0x1d339cu: goto label_1d339c;
        case 0x1d33a0u: goto label_1d33a0;
        case 0x1d33a4u: goto label_1d33a4;
        case 0x1d33a8u: goto label_1d33a8;
        case 0x1d33acu: goto label_1d33ac;
        case 0x1d33b0u: goto label_1d33b0;
        case 0x1d33b4u: goto label_1d33b4;
        case 0x1d33b8u: goto label_1d33b8;
        case 0x1d33bcu: goto label_1d33bc;
        case 0x1d33c0u: goto label_1d33c0;
        case 0x1d33c4u: goto label_1d33c4;
        case 0x1d33c8u: goto label_1d33c8;
        case 0x1d33ccu: goto label_1d33cc;
        case 0x1d33d0u: goto label_1d33d0;
        case 0x1d33d4u: goto label_1d33d4;
        case 0x1d33d8u: goto label_1d33d8;
        case 0x1d33dcu: goto label_1d33dc;
        case 0x1d33e0u: goto label_1d33e0;
        case 0x1d33e4u: goto label_1d33e4;
        case 0x1d33e8u: goto label_1d33e8;
        case 0x1d33ecu: goto label_1d33ec;
        case 0x1d33f0u: goto label_1d33f0;
        case 0x1d33f4u: goto label_1d33f4;
        case 0x1d33f8u: goto label_1d33f8;
        case 0x1d33fcu: goto label_1d33fc;
        case 0x1d3400u: goto label_1d3400;
        case 0x1d3404u: goto label_1d3404;
        case 0x1d3408u: goto label_1d3408;
        case 0x1d340cu: goto label_1d340c;
        case 0x1d3410u: goto label_1d3410;
        case 0x1d3414u: goto label_1d3414;
        case 0x1d3418u: goto label_1d3418;
        case 0x1d341cu: goto label_1d341c;
        case 0x1d3420u: goto label_1d3420;
        case 0x1d3424u: goto label_1d3424;
        case 0x1d3428u: goto label_1d3428;
        case 0x1d342cu: goto label_1d342c;
        case 0x1d3430u: goto label_1d3430;
        case 0x1d3434u: goto label_1d3434;
        case 0x1d3438u: goto label_1d3438;
        case 0x1d343cu: goto label_1d343c;
        case 0x1d3440u: goto label_1d3440;
        case 0x1d3444u: goto label_1d3444;
        case 0x1d3448u: goto label_1d3448;
        case 0x1d344cu: goto label_1d344c;
        case 0x1d3450u: goto label_1d3450;
        case 0x1d3454u: goto label_1d3454;
        case 0x1d3458u: goto label_1d3458;
        case 0x1d345cu: goto label_1d345c;
        case 0x1d3460u: goto label_1d3460;
        case 0x1d3464u: goto label_1d3464;
        case 0x1d3468u: goto label_1d3468;
        case 0x1d346cu: goto label_1d346c;
        case 0x1d3470u: goto label_1d3470;
        case 0x1d3474u: goto label_1d3474;
        case 0x1d3478u: goto label_1d3478;
        case 0x1d347cu: goto label_1d347c;
        case 0x1d3480u: goto label_1d3480;
        case 0x1d3484u: goto label_1d3484;
        case 0x1d3488u: goto label_1d3488;
        case 0x1d348cu: goto label_1d348c;
        case 0x1d3490u: goto label_1d3490;
        case 0x1d3494u: goto label_1d3494;
        case 0x1d3498u: goto label_1d3498;
        case 0x1d349cu: goto label_1d349c;
        case 0x1d34a0u: goto label_1d34a0;
        case 0x1d34a4u: goto label_1d34a4;
        case 0x1d34a8u: goto label_1d34a8;
        case 0x1d34acu: goto label_1d34ac;
        case 0x1d34b0u: goto label_1d34b0;
        case 0x1d34b4u: goto label_1d34b4;
        case 0x1d34b8u: goto label_1d34b8;
        case 0x1d34bcu: goto label_1d34bc;
        case 0x1d34c0u: goto label_1d34c0;
        case 0x1d34c4u: goto label_1d34c4;
        case 0x1d34c8u: goto label_1d34c8;
        case 0x1d34ccu: goto label_1d34cc;
        case 0x1d34d0u: goto label_1d34d0;
        case 0x1d34d4u: goto label_1d34d4;
        case 0x1d34d8u: goto label_1d34d8;
        case 0x1d34dcu: goto label_1d34dc;
        case 0x1d34e0u: goto label_1d34e0;
        case 0x1d34e4u: goto label_1d34e4;
        case 0x1d34e8u: goto label_1d34e8;
        case 0x1d34ecu: goto label_1d34ec;
        case 0x1d34f0u: goto label_1d34f0;
        case 0x1d34f4u: goto label_1d34f4;
        case 0x1d34f8u: goto label_1d34f8;
        case 0x1d34fcu: goto label_1d34fc;
        case 0x1d3500u: goto label_1d3500;
        case 0x1d3504u: goto label_1d3504;
        case 0x1d3508u: goto label_1d3508;
        case 0x1d350cu: goto label_1d350c;
        case 0x1d3510u: goto label_1d3510;
        case 0x1d3514u: goto label_1d3514;
        case 0x1d3518u: goto label_1d3518;
        case 0x1d351cu: goto label_1d351c;
        case 0x1d3520u: goto label_1d3520;
        case 0x1d3524u: goto label_1d3524;
        case 0x1d3528u: goto label_1d3528;
        case 0x1d352cu: goto label_1d352c;
        case 0x1d3530u: goto label_1d3530;
        case 0x1d3534u: goto label_1d3534;
        case 0x1d3538u: goto label_1d3538;
        case 0x1d353cu: goto label_1d353c;
        case 0x1d3540u: goto label_1d3540;
        case 0x1d3544u: goto label_1d3544;
        case 0x1d3548u: goto label_1d3548;
        case 0x1d354cu: goto label_1d354c;
        case 0x1d3550u: goto label_1d3550;
        case 0x1d3554u: goto label_1d3554;
        case 0x1d3558u: goto label_1d3558;
        case 0x1d355cu: goto label_1d355c;
        case 0x1d3560u: goto label_1d3560;
        case 0x1d3564u: goto label_1d3564;
        case 0x1d3568u: goto label_1d3568;
        case 0x1d356cu: goto label_1d356c;
        case 0x1d3570u: goto label_1d3570;
        case 0x1d3574u: goto label_1d3574;
        default: break;
    }

    ctx->pc = 0x1d3158u;

label_1d3158:
    // 0x1d3158: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1d3158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_1d315c:
    // 0x1d315c: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x1d315cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_1d3160:
    // 0x1d3160: 0x27a700bc  addiu       $a3, $sp, 0xBC
    ctx->pc = 0x1d3160u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
label_1d3164:
    // 0x1d3164: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x1d3164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_1d3168:
    // 0x1d3168: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1d3168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d316c:
    // 0x1d316c: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x1d316cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
label_1d3170:
    // 0x1d3170: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d3170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d3174:
    // 0x1d3174: 0x30d400ff  andi        $s4, $a2, 0xFF
    ctx->pc = 0x1d3174u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1d3178:
    // 0x1d3178: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d3178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d317c:
    // 0x1d317c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d317cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3180:
    // 0x1d3180: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x1d3180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_1d3184:
    // 0x1d3184: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x1d3184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
label_1d3188:
    // 0x1d3188: 0x24a567a8  addiu       $a1, $a1, 0x67A8
    ctx->pc = 0x1d3188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26536));
label_1d318c:
    // 0x1d318c: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x1d318cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
label_1d3190:
    // 0x1d3190: 0x27a600b8  addiu       $a2, $sp, 0xB8
    ctx->pc = 0x1d3190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
label_1d3194:
    // 0x1d3194: 0x27a800c0  addiu       $t0, $sp, 0xC0
    ctx->pc = 0x1d3194u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_1d3198:
    // 0x1d3198: 0x27a900b0  addiu       $t1, $sp, 0xB0
    ctx->pc = 0x1d3198u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_1d319c:
    // 0x1d319c: 0xc1ff91c  jal         func_7FE470
label_1d31a0:
    if (ctx->pc == 0x1D31A0u) {
        ctx->pc = 0x1D31A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D319Cu;
        // 0x1d31a0: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D31A4u;
        goto label_1d31a4;
    }
    ctx->pc = 0x1D319Cu;
    SET_GPR_U32(ctx, 31, 0x1D31A4u);
    ctx->pc = 0x1D31A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D319Cu;
    // 0x1d31a0: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D319Cu, 0x1D31A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D31A4u;
label_1d31a4:
    // 0x1d31a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d31a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d31a8:
    // 0x1d31a8: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_1d31ac:
    if (ctx->pc == 0x1D31ACu) {
        ctx->pc = 0x1D31ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D31A8u;
        // 0x1d31ac: 0xa3a000b1  sb          $zero, 0xB1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 177), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D31B0u;
        goto label_1d31b0;
    }
    ctx->pc = 0x1D31A8u;
    {
        const bool branch_taken_0x1d31a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D31ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D31A8u;
        // 0x1d31ac: 0xa3a000b1  sb          $zero, 0xB1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 177), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d31a8) {
            ctx->pc = 0x1D31C8u;
            goto label_1d31c8;
        }
    }
    ctx->pc = 0x1D31B0u;
label_1d31b0:
    // 0x1d31b0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d31b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d31b4:
    // 0x1d31b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d31b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d31b8:
    // 0x1d31b8: 0x24a52960  addiu       $a1, $a1, 0x2960
    ctx->pc = 0x1d31b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10592));
label_1d31bc:
    // 0x1d31bc: 0xc1ff91c  jal         func_7FE470
label_1d31c0:
    if (ctx->pc == 0x1D31C0u) {
        ctx->pc = 0x1D31C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D31BCu;
        // 0x1d31c0: 0x27a600b1  addiu       $a2, $sp, 0xB1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 177));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D31C4u;
        goto label_1d31c4;
    }
    ctx->pc = 0x1D31BCu;
    SET_GPR_U32(ctx, 31, 0x1D31C4u);
    ctx->pc = 0x1D31C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D31BCu;
    // 0x1d31c0: 0x27a600b1  addiu       $a2, $sp, 0xB1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 177));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D31BCu, 0x1D31C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D31C4u;
label_1d31c4:
    // 0x1d31c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d31c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d31c8:
    // 0x1d31c8: 0xa3a000b2  sb          $zero, 0xB2($sp)
    ctx->pc = 0x1d31c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 178), (uint8_t)GPR_U32(ctx, 0));
label_1d31cc:
    // 0x1d31cc: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_1d31d0:
    if (ctx->pc == 0x1D31D0u) {
        ctx->pc = 0x1D31D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D31CCu;
        // 0x1d31d0: 0xa3a000b3  sb          $zero, 0xB3($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 179), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D31D4u;
        goto label_1d31d4;
    }
    ctx->pc = 0x1D31CCu;
    {
        const bool branch_taken_0x1d31cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D31D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D31CCu;
        // 0x1d31d0: 0xa3a000b3  sb          $zero, 0xB3($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 179), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d31cc) {
            ctx->pc = 0x1D31F0u;
            goto label_1d31f0;
        }
    }
    ctx->pc = 0x1D31D4u;
label_1d31d4:
    // 0x1d31d4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d31d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d31d8:
    // 0x1d31d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d31d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d31dc:
    // 0x1d31dc: 0x24a56818  addiu       $a1, $a1, 0x6818
    ctx->pc = 0x1d31dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26648));
label_1d31e0:
    // 0x1d31e0: 0x27a600b2  addiu       $a2, $sp, 0xB2
    ctx->pc = 0x1d31e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 178));
label_1d31e4:
    // 0x1d31e4: 0xc1ff91c  jal         func_7FE470
label_1d31e8:
    if (ctx->pc == 0x1D31E8u) {
        ctx->pc = 0x1D31E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D31E4u;
        // 0x1d31e8: 0x27a700b3  addiu       $a3, $sp, 0xB3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 179));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D31ECu;
        goto label_1d31ec;
    }
    ctx->pc = 0x1D31E4u;
    SET_GPR_U32(ctx, 31, 0x1D31ECu);
    ctx->pc = 0x1D31E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D31E4u;
    // 0x1d31e8: 0x27a700b3  addiu       $a3, $sp, 0xB3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 179));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D31E4u, 0x1D31ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D31ECu;
label_1d31ec:
    // 0x1d31ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d31ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d31f0:
    // 0x1d31f0: 0x14800017  bnez        $a0, . + 4 + (0x17 << 2)
label_1d31f4:
    if (ctx->pc == 0x1D31F4u) {
        ctx->pc = 0x1D31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D31F0u;
        // 0x1d31f4: 0xa3a000b4  sb          $zero, 0xB4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 180), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D31F8u;
        goto label_1d31f8;
    }
    ctx->pc = 0x1D31F0u;
    {
        const bool branch_taken_0x1d31f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D31F0u;
        // 0x1d31f4: 0xa3a000b4  sb          $zero, 0xB4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 180), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d31f0) {
            ctx->pc = 0x1D3250u;
            goto label_1d3250;
        }
    }
    ctx->pc = 0x1D31F8u;
label_1d31f8:
    // 0x1d31f8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d31f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d31fc:
    // 0x1d31fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d31fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3200:
    // 0x1d3200: 0x24a5b770  addiu       $a1, $a1, -0x4890
    ctx->pc = 0x1d3200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948720));
label_1d3204:
    // 0x1d3204: 0xc1ff91c  jal         func_7FE470
label_1d3208:
    if (ctx->pc == 0x1D3208u) {
        ctx->pc = 0x1D3208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3204u;
        // 0x1d3208: 0x27a600b4  addiu       $a2, $sp, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D320Cu;
        goto label_1d320c;
    }
    ctx->pc = 0x1D3204u;
    SET_GPR_U32(ctx, 31, 0x1D320Cu);
    ctx->pc = 0x1D3208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3204u;
    // 0x1d3208: 0x27a600b4  addiu       $a2, $sp, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3204u, 0x1D320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D320Cu;
label_1d320c:
    // 0x1d320c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d320cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3210:
    // 0x1d3210: 0x548000d0  bnel        $a0, $zero, . + 4 + (0xD0 << 2)
label_1d3214:
    if (ctx->pc == 0x1D3214u) {
        ctx->pc = 0x1D3214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3210u;
        // 0x1d3214: 0xafa000c8  sw          $zero, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3218u;
        goto label_1d3218;
    }
    ctx->pc = 0x1D3210u;
    {
        const bool branch_taken_0x1d3210 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3210) {
            ctx->pc = 0x1D3214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3210u;
            // 0x1d3214: 0xafa000c8  sw          $zero, 0xC8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3554u;
            goto label_1d3554;
        }
    }
    ctx->pc = 0x1D3218u;
label_1d3218:
    // 0x1d3218: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d3218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d321c:
    // 0x1d321c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d321cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d3220:
    // 0x1d3220: 0xc06a7ae  jal         func_1A9EB8
label_1d3224:
    if (ctx->pc == 0x1D3224u) {
        ctx->pc = 0x1D3224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3220u;
        // 0x1d3224: 0x240603f1  addiu       $a2, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3228u;
        goto label_1d3228;
    }
    ctx->pc = 0x1D3220u;
    SET_GPR_U32(ctx, 31, 0x1D3228u);
    ctx->pc = 0x1D3224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3220u;
    // 0x1d3224: 0x240603f1  addiu       $a2, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9EB8u, 0x1D3220u, 0x1D3228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3228u;
label_1d3228:
    // 0x1d3228: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d3228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d322c:
    // 0x1d322c: 0x548000c9  bnel        $a0, $zero, . + 4 + (0xC9 << 2)
label_1d3230:
    if (ctx->pc == 0x1D3230u) {
        ctx->pc = 0x1D3230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D322Cu;
        // 0x1d3230: 0xafa000c8  sw          $zero, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3234u;
        goto label_1d3234;
    }
    ctx->pc = 0x1D322Cu;
    {
        const bool branch_taken_0x1d322c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d322c) {
            ctx->pc = 0x1D3230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D322Cu;
            // 0x1d3230: 0xafa000c8  sw          $zero, 0xC8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3554u;
            goto label_1d3554;
        }
    }
    ctx->pc = 0x1D3234u;
label_1d3234:
    // 0x1d3234: 0x8f82d7e8  lw          $v0, -0x2818($gp)
    ctx->pc = 0x1d3234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957032)));
label_1d3238:
    // 0x1d3238: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1d323c:
    if (ctx->pc == 0x1D323Cu) {
        ctx->pc = 0x1D323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3238u;
        // 0x1d323c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3240u;
        goto label_1d3240;
    }
    ctx->pc = 0x1D3238u;
    {
        const bool branch_taken_0x1d3238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3238u;
        // 0x1d323c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3238) {
            ctx->pc = 0x1D3250u;
            goto label_1d3250;
        }
    }
    ctx->pc = 0x1D3240u;
label_1d3240:
    // 0x1d3240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d3240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d3244:
    // 0x1d3244: 0x40f809  jalr        $v0
label_1d3248:
    if (ctx->pc == 0x1D3248u) {
        ctx->pc = 0x1D3248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3244u;
        // 0x1d3248: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D324Cu;
        goto label_1d324c;
    }
    ctx->pc = 0x1D3244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D324Cu);
        ctx->pc = 0x1D3248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3244u;
        // 0x1d3248: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3244u, 0x1D324Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D324Cu;
label_1d324c:
    // 0x1d324c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d324cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3250:
    // 0x1d3250: 0x148000c0  bnez        $a0, . + 4 + (0xC0 << 2)
label_1d3254:
    if (ctx->pc == 0x1D3254u) {
        ctx->pc = 0x1D3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3250u;
        // 0x1d3254: 0xafa000c8  sw          $zero, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3258u;
        goto label_1d3258;
    }
    ctx->pc = 0x1D3250u;
    {
        const bool branch_taken_0x1d3250 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3250u;
        // 0x1d3254: 0xafa000c8  sw          $zero, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3250) {
            ctx->pc = 0x1D3554u;
            goto label_1d3554;
        }
    }
    ctx->pc = 0x1D3258u;
label_1d3258:
    // 0x1d3258: 0x93a300b4  lbu         $v1, 0xB4($sp)
    ctx->pc = 0x1d3258u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 180)));
label_1d325c:
    // 0x1d325c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d325cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3260:
    // 0x1d3260: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
label_1d3264:
    if (ctx->pc == 0x1D3264u) {
        ctx->pc = 0x1D3264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3260u;
        // 0x1d3264: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3268u;
        goto label_1d3268;
    }
    ctx->pc = 0x1D3260u;
    {
        const bool branch_taken_0x1d3260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D3264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3260u;
        // 0x1d3264: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3260) {
            ctx->pc = 0x1D32E0u;
            goto label_1d32e0;
        }
    }
    ctx->pc = 0x1D3268u;
label_1d3268:
    // 0x1d3268: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_1d326c:
    if (ctx->pc == 0x1D326Cu) {
        ctx->pc = 0x1D326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3268u;
        // 0x1d326c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3270u;
        goto label_1d3270;
    }
    ctx->pc = 0x1D3268u;
    {
        const bool branch_taken_0x1d3268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3268u;
        // 0x1d326c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3268) {
            ctx->pc = 0x1D32E0u;
            goto label_1d32e0;
        }
    }
    ctx->pc = 0x1D3270u;
label_1d3270:
    // 0x1d3270: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d3270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d3274:
    // 0x1d3274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3278:
    // 0x1d3278: 0x27a600c4  addiu       $a2, $sp, 0xC4
    ctx->pc = 0x1d3278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
label_1d327c:
    // 0x1d327c: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x1d327cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
label_1d3280:
    // 0x1d3280: 0xc1ff91c  jal         func_7FE470
label_1d3284:
    if (ctx->pc == 0x1D3284u) {
        ctx->pc = 0x1D3284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3280u;
        // 0x1d3284: 0x24a5cc78  addiu       $a1, $a1, -0x3388 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3288u;
        goto label_1d3288;
    }
    ctx->pc = 0x1D3280u;
    SET_GPR_U32(ctx, 31, 0x1D3288u);
    ctx->pc = 0x1D3284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3280u;
    // 0x1d3284: 0x24a5cc78  addiu       $a1, $a1, -0x3388 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3280u, 0x1D3288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3288u;
label_1d3288:
    // 0x1d3288: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x1d3288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_1d328c:
    // 0x1d328c: 0x3c063150  lui         $a2, 0x3150
    ctx->pc = 0x1d328cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)12624 << 16));
label_1d3290:
    // 0x1d3290: 0x3c034359  lui         $v1, 0x4359
    ctx->pc = 0x1d3290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17241 << 16));
label_1d3294:
    // 0x1d3294: 0x34c64354  ori         $a2, $a2, 0x4354
    ctx->pc = 0x1d3294u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17236);
label_1d3298:
    // 0x1d3298: 0x38840016  xori        $a0, $a0, 0x16
    ctx->pc = 0x1d3298u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)22);
label_1d329c:
    // 0x1d329c: 0x34633254  ori         $v1, $v1, 0x3254
    ctx->pc = 0x1d329cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12884);
label_1d32a0:
    // 0x1d32a0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1d32a4:
    if (ctx->pc == 0x1D32A4u) {
        ctx->pc = 0x1D32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D32A0u;
        // 0x1d32a4: 0x64300a  movz        $a2, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D32A8u;
        goto label_1d32a8;
    }
    ctx->pc = 0x1D32A0u;
    {
        const bool branch_taken_0x1d32a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D32A0u;
        // 0x1d32a4: 0x64300a  movz        $a2, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d32a0) {
            ctx->pc = 0x1D32C0u;
            goto label_1d32c0;
        }
    }
    ctx->pc = 0x1D32A8u;
label_1d32a8:
    // 0x1d32a8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d32a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d32ac:
    // 0x1d32ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d32acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d32b0:
    // 0x1d32b0: 0x24a56850  addiu       $a1, $a1, 0x6850
    ctx->pc = 0x1d32b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26704));
label_1d32b4:
    // 0x1d32b4: 0x27a700c8  addiu       $a3, $sp, 0xC8
    ctx->pc = 0x1d32b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
label_1d32b8:
    // 0x1d32b8: 0xc1ff91c  jal         func_7FE470
label_1d32bc:
    if (ctx->pc == 0x1D32BCu) {
        ctx->pc = 0x1D32BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D32B8u;
        // 0x1d32bc: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D32C0u;
        goto label_1d32c0;
    }
    ctx->pc = 0x1D32B8u;
    SET_GPR_U32(ctx, 31, 0x1D32C0u);
    ctx->pc = 0x1D32BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D32B8u;
    // 0x1d32bc: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D32B8u, 0x1D32C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D32C0u;
label_1d32c0:
    // 0x1d32c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d32c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d32c4:
    // 0x1d32c4: 0xc0682d8  jal         func_1A0B60
label_1d32c8:
    if (ctx->pc == 0x1D32C8u) {
        ctx->pc = 0x1D32C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D32C4u;
        // 0x1d32c8: 0x27a500cc  addiu       $a1, $sp, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D32CCu;
        goto label_1d32cc;
    }
    ctx->pc = 0x1D32C4u;
    SET_GPR_U32(ctx, 31, 0x1D32CCu);
    ctx->pc = 0x1D32C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D32C4u;
    // 0x1d32c8: 0x27a500cc  addiu       $a1, $sp, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B60u, 0x1D32C4u, 0x1D32CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D32CCu;
label_1d32cc:
    // 0x1d32cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d32ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d32d0:
    // 0x1d32d0: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x1d32d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_1d32d4:
    // 0x1d32d4: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x1d32d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_1d32d8:
    // 0x1d32d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1d32d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1d32dc:
    // 0x1d32dc: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x1d32dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
label_1d32e0:
    // 0x1d32e0: 0x5480009d  bnel        $a0, $zero, . + 4 + (0x9D << 2)
label_1d32e4:
    if (ctx->pc == 0x1D32E4u) {
        ctx->pc = 0x1D32E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D32E0u;
        // 0x1d32e4: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D32E8u;
        goto label_1d32e8;
    }
    ctx->pc = 0x1D32E0u;
    {
        const bool branch_taken_0x1d32e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d32e0) {
            ctx->pc = 0x1D32E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D32E0u;
            // 0x1d32e4: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3558u;
            goto label_1d3558;
        }
    }
    ctx->pc = 0x1D32E8u;
label_1d32e8:
    // 0x1d32e8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d32e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d32ec:
    // 0x1d32ec: 0x8fa600c8  lw          $a2, 0xC8($sp)
    ctx->pc = 0x1d32ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_1d32f0:
    // 0x1d32f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d32f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d32f4:
    // 0x1d32f4: 0x24a56880  addiu       $a1, $a1, 0x6880
    ctx->pc = 0x1d32f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26752));
label_1d32f8:
    // 0x1d32f8: 0xc1ff91c  jal         func_7FE470
label_1d32fc:
    if (ctx->pc == 0x1D32FCu) {
        ctx->pc = 0x1D32FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D32F8u;
        // 0x1d32fc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3300u;
        goto label_1d3300;
    }
    ctx->pc = 0x1D32F8u;
    SET_GPR_U32(ctx, 31, 0x1D3300u);
    ctx->pc = 0x1D32FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D32F8u;
    // 0x1d32fc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D32F8u, 0x1D3300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3300u;
label_1d3300:
    // 0x1d3300: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d3300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3304:
    // 0x1d3304: 0x54800094  bnel        $a0, $zero, . + 4 + (0x94 << 2)
label_1d3308:
    if (ctx->pc == 0x1D3308u) {
        ctx->pc = 0x1D3308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3304u;
        // 0x1d3308: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D330Cu;
        goto label_1d330c;
    }
    ctx->pc = 0x1D3304u;
    {
        const bool branch_taken_0x1d3304 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3304) {
            ctx->pc = 0x1D3308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3304u;
            // 0x1d3308: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3558u;
            goto label_1d3558;
        }
    }
    ctx->pc = 0x1D330Cu;
label_1d330c:
    // 0x1d330c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1d330cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1d3310:
    // 0x1d3310: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d3310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d3314:
    // 0x1d3314: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3318:
    // 0x1d3318: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x1d3318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
label_1d331c:
    // 0x1d331c: 0x24a568b8  addiu       $a1, $a1, 0x68B8
    ctx->pc = 0x1d331cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26808));
label_1d3320:
    // 0x1d3320: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1d3320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1d3324:
    // 0x1d3324: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1d3324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_1d3328:
    // 0x1d3328: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d3328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d332c:
    // 0x1d332c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1d332cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_1d3330:
    // 0x1d3330: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d3330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3334:
    // 0x1d3334: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1d3334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_1d3338:
    // 0x1d3338: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d3338u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d333c:
    // 0x1d333c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1d333cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_1d3340:
    // 0x1d3340: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1d3340u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3344:
    // 0x1d3344: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1d3344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_1d3348:
    // 0x1d3348: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1d3348u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d334c:
    // 0x1d334c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1d334cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_1d3350:
    // 0x1d3350: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1d3350u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3354:
    // 0x1d3354: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1d3354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_1d3358:
    // 0x1d3358: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1d3358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_1d335c:
    // 0x1d335c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1d335cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
label_1d3360:
    // 0x1d3360: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1d3360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
label_1d3364:
    // 0x1d3364: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x1d3364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
label_1d3368:
    // 0x1d3368: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1d3368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_1d336c:
    // 0x1d336c: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x1d336cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
label_1d3370:
    // 0x1d3370: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x1d3370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
label_1d3374:
    // 0x1d3374: 0xc1ff91c  jal         func_7FE470
label_1d3378:
    if (ctx->pc == 0x1D3378u) {
        ctx->pc = 0x1D3378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3374u;
        // 0x1d3378: 0xafb10080  sw          $s1, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D337Cu;
        goto label_1d337c;
    }
    ctx->pc = 0x1D3374u;
    SET_GPR_U32(ctx, 31, 0x1D337Cu);
    ctx->pc = 0x1D3378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3374u;
    // 0x1d3378: 0xafb10080  sw          $s1, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3374u, 0x1D337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D337Cu;
label_1d337c:
    // 0x1d337c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d337cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3380:
    // 0x1d3380: 0x54800075  bnel        $a0, $zero, . + 4 + (0x75 << 2)
label_1d3384:
    if (ctx->pc == 0x1D3384u) {
        ctx->pc = 0x1D3384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3380u;
        // 0x1d3384: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3388u;
        goto label_1d3388;
    }
    ctx->pc = 0x1D3380u;
    {
        const bool branch_taken_0x1d3380 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3380) {
            ctx->pc = 0x1D3384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3380u;
            // 0x1d3384: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3558u;
            goto label_1d3558;
        }
    }
    ctx->pc = 0x1D3388u;
label_1d3388:
    // 0x1d3388: 0x93a200b2  lbu         $v0, 0xB2($sp)
    ctx->pc = 0x1d3388u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 178)));
label_1d338c:
    // 0x1d338c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1d338cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3390:
    // 0x1d3390: 0x14530005  bne         $v0, $s3, . + 4 + (0x5 << 2)
label_1d3394:
    if (ctx->pc == 0x1D3394u) {
        ctx->pc = 0x1D3394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3390u;
        // 0x1d3394: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3398u;
        goto label_1d3398;
    }
    ctx->pc = 0x1D3390u;
    {
        const bool branch_taken_0x1d3390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1D3394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3390u;
        // 0x1d3394: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3390) {
            ctx->pc = 0x1D33A8u;
            goto label_1d33a8;
        }
    }
    ctx->pc = 0x1D3398u;
label_1d3398:
    // 0x1d3398: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d3398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d339c:
    // 0x1d339c: 0xc083be2  jal         func_20EF88
label_1d33a0:
    if (ctx->pc == 0x1D33A0u) {
        ctx->pc = 0x1D33A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D339Cu;
        // 0x1d33a0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D33A4u;
        goto label_1d33a4;
    }
    ctx->pc = 0x1D339Cu;
    SET_GPR_U32(ctx, 31, 0x1D33A4u);
    ctx->pc = 0x1D33A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D339Cu;
    // 0x1d33a0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF88u, 0x1D339Cu, 0x1D33A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D33A4u;
label_1d33a4:
    // 0x1d33a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d33a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d33a8:
    // 0x1d33a8: 0x5480006b  bnel        $a0, $zero, . + 4 + (0x6B << 2)
label_1d33ac:
    if (ctx->pc == 0x1D33ACu) {
        ctx->pc = 0x1D33ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D33A8u;
        // 0x1d33ac: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D33B0u;
        goto label_1d33b0;
    }
    ctx->pc = 0x1D33A8u;
    {
        const bool branch_taken_0x1d33a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d33a8) {
            ctx->pc = 0x1D33ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D33A8u;
            // 0x1d33ac: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3558u;
            goto label_1d3558;
        }
    }
    ctx->pc = 0x1D33B0u;
label_1d33b0:
    // 0x1d33b0: 0x93b200b3  lbu         $s2, 0xB3($sp)
    ctx->pc = 0x1d33b0u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 179)));
label_1d33b4:
    // 0x1d33b4: 0x1653002f  bne         $s2, $s3, . + 4 + (0x2F << 2)
label_1d33b8:
    if (ctx->pc == 0x1D33B8u) {
        ctx->pc = 0x1D33B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D33B4u;
        // 0x1d33b8: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D33BCu;
        goto label_1d33bc;
    }
    ctx->pc = 0x1D33B4u;
    {
        const bool branch_taken_0x1d33b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x1D33B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D33B4u;
        // 0x1d33b8: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d33b4) {
            ctx->pc = 0x1D3474u;
            goto label_1d3474;
        }
    }
    ctx->pc = 0x1D33BCu;
label_1d33bc:
    // 0x1d33bc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d33bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1d33c0:
    // 0x1d33c0: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x1d33c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_1d33c4:
    // 0x1d33c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d33c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d33c8:
    // 0x1d33c8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d33c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1d33cc:
    // 0x1d33cc: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1d33ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_1d33d0:
    // 0x1d33d0: 0xc19471a  jal         func_651C68
label_1d33d4:
    if (ctx->pc == 0x1D33D4u) {
        ctx->pc = 0x1D33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D33D0u;
        // 0x1d33d4: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D33D8u;
        goto label_1d33d8;
    }
    ctx->pc = 0x1D33D0u;
    SET_GPR_U32(ctx, 31, 0x1D33D8u);
    ctx->pc = 0x1D33D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D33D0u;
    // 0x1d33d4: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1D33D0u, 0x1D33D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D33D8u;
label_1d33d8:
    // 0x1d33d8: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x1d33d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_1d33dc:
    // 0x1d33dc: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x1d33dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
label_1d33e0:
    // 0x1d33e0: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1d33e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
label_1d33e4:
    // 0x1d33e4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d33e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1d33e8:
    // 0x1d33e8: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1d33e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1d33ec:
    // 0x1d33ec: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1d33ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_1d33f0:
    // 0x1d33f0: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x1d33f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_1d33f4:
    // 0x1d33f4: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x1d33f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
label_1d33f8:
    // 0x1d33f8: 0x16920002  bne         $s4, $s2, . + 4 + (0x2 << 2)
label_1d33fc:
    if (ctx->pc == 0x1D33FCu) {
        ctx->pc = 0x1D33FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D33F8u;
        // 0x1d33fc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3400u;
        goto label_1d3400;
    }
    ctx->pc = 0x1D33F8u;
    {
        const bool branch_taken_0x1d33f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 18));
        ctx->pc = 0x1D33FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D33F8u;
        // 0x1d33fc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d33f8) {
            ctx->pc = 0x1D3404u;
            goto label_1d3404;
        }
    }
    ctx->pc = 0x1D3400u;
label_1d3400:
    // 0x1d3400: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1d3400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1d3404:
    // 0x1d3404: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d3404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d3408:
    // 0x1d3408: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1d3408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_1d340c:
    // 0x1d340c: 0xc19a944  jal         func_66A510
label_1d3410:
    if (ctx->pc == 0x1D3410u) {
        ctx->pc = 0x1D3410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D340Cu;
        // 0x1d3410: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3414u;
        goto label_1d3414;
    }
    ctx->pc = 0x1D340Cu;
    SET_GPR_U32(ctx, 31, 0x1D3414u);
    ctx->pc = 0x1D3410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D340Cu;
    // 0x1d3410: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A510u, 0x1D340Cu, 0x1D3414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3414u;
label_1d3414:
    // 0x1d3414: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d3414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3418:
    // 0x1d3418: 0x5480004f  bnel        $a0, $zero, . + 4 + (0x4F << 2)
label_1d341c:
    if (ctx->pc == 0x1D341Cu) {
        ctx->pc = 0x1D341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3418u;
        // 0x1d341c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3420u;
        goto label_1d3420;
    }
    ctx->pc = 0x1D3418u;
    {
        const bool branch_taken_0x1d3418 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3418) {
            ctx->pc = 0x1D341Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3418u;
            // 0x1d341c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3558u;
            goto label_1d3558;
        }
    }
    ctx->pc = 0x1D3420u;
label_1d3420:
    // 0x1d3420: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3424:
    // 0x1d3424: 0x16820009  bne         $s4, $v0, . + 4 + (0x9 << 2)
label_1d3428:
    if (ctx->pc == 0x1D3428u) {
        ctx->pc = 0x1D3428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3424u;
        // 0x1d3428: 0x8fa300b8  lw          $v1, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D342Cu;
        goto label_1d342c;
    }
    ctx->pc = 0x1D3424u;
    {
        const bool branch_taken_0x1d3424 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D3428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3424u;
        // 0x1d3428: 0x8fa300b8  lw          $v1, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3424) {
            ctx->pc = 0x1D344Cu;
            goto label_1d344c;
        }
    }
    ctx->pc = 0x1D342Cu;
label_1d342c:
    // 0x1d342c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1d342cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_1d3430:
    // 0x1d3430: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x1d3430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
label_1d3434:
    // 0x1d3434: 0xafb000a0  sw          $s0, 0xA0($sp)
    ctx->pc = 0x1d3434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 16));
label_1d3438:
    // 0x1d3438: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1d3438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_1d343c:
    // 0x1d343c: 0xa3b400a4  sb          $s4, 0xA4($sp)
    ctx->pc = 0x1d343cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 164), (uint8_t)GPR_U32(ctx, 20));
label_1d3440:
    // 0x1d3440: 0xafb100a8  sw          $s1, 0xA8($sp)
    ctx->pc = 0x1d3440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 17));
label_1d3444:
    // 0x1d3444: 0x10000008  b           . + 4 + (0x8 << 2)
label_1d3448:
    if (ctx->pc == 0x1D3448u) {
        ctx->pc = 0x1D3448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3444u;
        // 0x1d3448: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D344Cu;
        goto label_1d344c;
    }
    ctx->pc = 0x1D3444u;
    {
        const bool branch_taken_0x1d3444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3444u;
        // 0x1d3448: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3444) {
            ctx->pc = 0x1D3468u;
            goto label_1d3468;
        }
    }
    ctx->pc = 0x1D344Cu;
label_1d344c:
    // 0x1d344c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1d344cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1d3450:
    // 0x1d3450: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x1d3450u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_1d3454:
    // 0x1d3454: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1d3454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1d3458:
    // 0x1d3458: 0xafb00090  sw          $s0, 0x90($sp)
    ctx->pc = 0x1d3458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 16));
label_1d345c:
    // 0x1d345c: 0xafb10094  sw          $s1, 0x94($sp)
    ctx->pc = 0x1d345cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 17));
label_1d3460:
    // 0x1d3460: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x1d3460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
label_1d3464:
    // 0x1d3464: 0xa3a2009c  sb          $v0, 0x9C($sp)
    ctx->pc = 0x1d3464u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 156), (uint8_t)GPR_U32(ctx, 2));
label_1d3468:
    // 0x1d3468: 0xc197a10  jal         func_65E840
label_1d346c:
    if (ctx->pc == 0x1D346Cu) {
        ctx->pc = 0x1D3470u;
        goto label_1d3470;
    }
    ctx->pc = 0x1D3468u;
    SET_GPR_U32(ctx, 31, 0x1D3470u);
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1D3468u, 0x1D3470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3470u;
label_1d3470:
    // 0x1d3470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d3470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3474:
    // 0x1d3474: 0x14800038  bnez        $a0, . + 4 + (0x38 << 2)
label_1d3478:
    if (ctx->pc == 0x1D3478u) {
        ctx->pc = 0x1D3478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3474u;
        // 0x1d3478: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D347Cu;
        goto label_1d347c;
    }
    ctx->pc = 0x1D3474u;
    {
        const bool branch_taken_0x1d3474 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3474u;
        // 0x1d3478: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3474) {
            ctx->pc = 0x1D3558u;
            goto label_1d3558;
        }
    }
    ctx->pc = 0x1D347Cu;
label_1d347c:
    // 0x1d347c: 0x93a300b2  lbu         $v1, 0xB2($sp)
    ctx->pc = 0x1d347cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 178)));
label_1d3480:
    // 0x1d3480: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3484:
    // 0x1d3484: 0x14620035  bne         $v1, $v0, . + 4 + (0x35 << 2)
label_1d3488:
    if (ctx->pc == 0x1D3488u) {
        ctx->pc = 0x1D3488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3484u;
        // 0x1d3488: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D348Cu;
        goto label_1d348c;
    }
    ctx->pc = 0x1D3484u;
    {
        const bool branch_taken_0x1d3484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D3488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3484u;
        // 0x1d3488: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3484) {
            ctx->pc = 0x1D355Cu;
            goto label_1d355c;
        }
    }
    ctx->pc = 0x1D348Cu;
label_1d348c:
    // 0x1d348c: 0x93b000b1  lbu         $s0, 0xB1($sp)
    ctx->pc = 0x1d348cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 177)));
label_1d3490:
    // 0x1d3490: 0x56030032  bnel        $s0, $v1, . + 4 + (0x32 << 2)
label_1d3494:
    if (ctx->pc == 0x1D3494u) {
        ctx->pc = 0x1D3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3490u;
        // 0x1d3494: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3498u;
        goto label_1d3498;
    }
    ctx->pc = 0x1D3490u;
    {
        const bool branch_taken_0x1d3490 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d3490) {
            ctx->pc = 0x1D3494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3490u;
            // 0x1d3494: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D355Cu;
            goto label_1d355c;
        }
    }
    ctx->pc = 0x1D3498u;
label_1d3498:
    // 0x1d3498: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d3498u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d349c:
    // 0x1d349c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d349cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d34a0:
    // 0x1d34a0: 0x24a5ac08  addiu       $a1, $a1, -0x53F8
    ctx->pc = 0x1d34a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945800));
label_1d34a4:
    // 0x1d34a4: 0xc1ff91c  jal         func_7FE470
label_1d34a8:
    if (ctx->pc == 0x1D34A8u) {
        ctx->pc = 0x1D34A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34A4u;
        // 0x1d34a8: 0x27a600d4  addiu       $a2, $sp, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D34ACu;
        goto label_1d34ac;
    }
    ctx->pc = 0x1D34A4u;
    SET_GPR_U32(ctx, 31, 0x1D34ACu);
    ctx->pc = 0x1D34A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D34A4u;
    // 0x1d34a8: 0x27a600d4  addiu       $a2, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D34A4u, 0x1D34ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D34ACu;
label_1d34ac:
    // 0x1d34ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d34acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d34b0:
    // 0x1d34b0: 0x1480001c  bnez        $a0, . + 4 + (0x1C << 2)
label_1d34b4:
    if (ctx->pc == 0x1D34B4u) {
        ctx->pc = 0x1D34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34B0u;
        // 0x1d34b4: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D34B8u;
        goto label_1d34b8;
    }
    ctx->pc = 0x1D34B0u;
    {
        const bool branch_taken_0x1d34b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34B0u;
        // 0x1d34b4: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d34b0) {
            ctx->pc = 0x1D3524u;
            goto label_1d3524;
        }
    }
    ctx->pc = 0x1D34B8u;
label_1d34b8:
    // 0x1d34b8: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x1d34b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_1d34bc:
    // 0x1d34bc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_1d34c0:
    if (ctx->pc == 0x1D34C0u) {
        ctx->pc = 0x1D34C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34BCu;
        // 0x1d34c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D34C4u;
        goto label_1d34c4;
    }
    ctx->pc = 0x1D34BCu;
    {
        const bool branch_taken_0x1d34bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D34C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34BCu;
        // 0x1d34c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d34bc) {
            ctx->pc = 0x1D34D4u;
            goto label_1d34d4;
        }
    }
    ctx->pc = 0x1D34C4u;
label_1d34c4:
    // 0x1d34c4: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x1d34c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_1d34c8:
    // 0x1d34c8: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x1d34c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
label_1d34cc:
    // 0x1d34cc: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_1d34d0:
    if (ctx->pc == 0x1D34D0u) {
        ctx->pc = 0x1D34D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34CCu;
        // 0x1d34d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D34D4u;
        goto label_1d34d4;
    }
    ctx->pc = 0x1D34CCu;
    {
        const bool branch_taken_0x1d34cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d34cc) {
            ctx->pc = 0x1D34D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D34CCu;
            // 0x1d34d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3508u;
            goto label_1d3508;
        }
    }
    ctx->pc = 0x1D34D4u;
label_1d34d4:
    // 0x1d34d4: 0x14700005  bne         $v1, $s0, . + 4 + (0x5 << 2)
label_1d34d8:
    if (ctx->pc == 0x1D34D8u) {
        ctx->pc = 0x1D34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34D4u;
        // 0x1d34d8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D34DCu;
        goto label_1d34dc;
    }
    ctx->pc = 0x1D34D4u;
    {
        const bool branch_taken_0x1d34d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x1D34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34D4u;
        // 0x1d34d8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d34d4) {
            ctx->pc = 0x1D34ECu;
            goto label_1d34ec;
        }
    }
    ctx->pc = 0x1D34DCu;
label_1d34dc:
    // 0x1d34dc: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x1d34dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_1d34e0:
    // 0x1d34e0: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x1d34e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
label_1d34e4:
    // 0x1d34e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1d34e8:
    if (ctx->pc == 0x1D34E8u) {
        ctx->pc = 0x1D34E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34E4u;
        // 0x1d34e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D34ECu;
        goto label_1d34ec;
    }
    ctx->pc = 0x1D34E4u;
    {
        const bool branch_taken_0x1d34e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D34E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34E4u;
        // 0x1d34e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d34e4) {
            ctx->pc = 0x1D3504u;
            goto label_1d3504;
        }
    }
    ctx->pc = 0x1D34ECu;
label_1d34ec:
    // 0x1d34ec: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1d34f0:
    if (ctx->pc == 0x1D34F0u) {
        ctx->pc = 0x1D34F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34ECu;
        // 0x1d34f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D34F4u;
        goto label_1d34f4;
    }
    ctx->pc = 0x1D34ECu;
    {
        const bool branch_taken_0x1d34ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D34F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34ECu;
        // 0x1d34f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d34ec) {
            ctx->pc = 0x1D350Cu;
            goto label_1d350c;
        }
    }
    ctx->pc = 0x1D34F4u;
label_1d34f4:
    // 0x1d34f4: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x1d34f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_1d34f8:
    // 0x1d34f8: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x1d34f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
label_1d34fc:
    // 0x1d34fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_1d3500:
    if (ctx->pc == 0x1D3500u) {
        ctx->pc = 0x1D3500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34FCu;
        // 0x1d3500: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3504u;
        goto label_1d3504;
    }
    ctx->pc = 0x1D34FCu;
    {
        const bool branch_taken_0x1d34fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34FCu;
        // 0x1d3500: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d34fc) {
            ctx->pc = 0x1D350Cu;
            goto label_1d350c;
        }
    }
    ctx->pc = 0x1D3504u;
label_1d3504:
    // 0x1d3504: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d3504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3508:
    // 0x1d3508: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d350c:
    // 0x1d350c: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
label_1d3510:
    if (ctx->pc == 0x1D3510u) {
        ctx->pc = 0x1D3510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D350Cu;
        // 0x1d3510: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3514u;
        goto label_1d3514;
    }
    ctx->pc = 0x1D350Cu;
    {
        const bool branch_taken_0x1d350c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D3510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D350Cu;
        // 0x1d3510: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d350c) {
            ctx->pc = 0x1D3524u;
            goto label_1d3524;
        }
    }
    ctx->pc = 0x1D3514u;
label_1d3514:
    // 0x1d3514: 0x384200c8  xori        $v0, $v0, 0xC8
    ctx->pc = 0x1d3514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)200);
label_1d3518:
    // 0x1d3518: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1d3518u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1d351c:
    // 0x1d351c: 0x10450007  beq         $v0, $a1, . + 4 + (0x7 << 2)
label_1d3520:
    if (ctx->pc == 0x1D3520u) {
        ctx->pc = 0x1D3520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D351Cu;
        // 0x1d3520: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3524u;
        goto label_1d3524;
    }
    ctx->pc = 0x1D351Cu;
    {
        const bool branch_taken_0x1d351c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D3520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D351Cu;
        // 0x1d3520: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d351c) {
            ctx->pc = 0x1D353Cu;
            goto label_1d353c;
        }
    }
    ctx->pc = 0x1D3524u;
label_1d3524:
    // 0x1d3524: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1d3528:
    if (ctx->pc == 0x1D3528u) {
        ctx->pc = 0x1D3528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3524u;
        // 0x1d3528: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D352Cu;
        goto label_1d352c;
    }
    ctx->pc = 0x1D3524u;
    {
        const bool branch_taken_0x1d3524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3524u;
        // 0x1d3528: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3524) {
            ctx->pc = 0x1D353Cu;
            goto label_1d353c;
        }
    }
    ctx->pc = 0x1D352Cu;
label_1d352c:
    // 0x1d352c: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x1d352cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
label_1d3530:
    // 0x1d3530: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1d3530u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1d3534:
    // 0x1d3534: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_1d3538:
    if (ctx->pc == 0x1D3538u) {
        ctx->pc = 0x1D3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3534u;
        // 0x1d3538: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D353Cu;
        goto label_1d353c;
    }
    ctx->pc = 0x1D3534u;
    {
        const bool branch_taken_0x1d3534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3534u;
        // 0x1d3538: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3534) {
            ctx->pc = 0x1D3558u;
            goto label_1d3558;
        }
    }
    ctx->pc = 0x1D353Cu;
label_1d353c:
    // 0x1d353c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d353cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d3540:
    // 0x1d3540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3544:
    // 0x1d3544: 0x24a56a28  addiu       $a1, $a1, 0x6A28
    ctx->pc = 0x1d3544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27176));
label_1d3548:
    // 0x1d3548: 0xc1ff91c  jal         func_7FE470
label_1d354c:
    if (ctx->pc == 0x1D354Cu) {
        ctx->pc = 0x1D354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3548u;
        // 0x1d354c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3550u;
        goto label_1d3550;
    }
    ctx->pc = 0x1D3548u;
    SET_GPR_U32(ctx, 31, 0x1D3550u);
    ctx->pc = 0x1D354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3548u;
    // 0x1d354c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3548u, 0x1D3550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3550u;
label_1d3550:
    // 0x1d3550: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d3550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3554:
    // 0x1d3554: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x1d3554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_1d3558:
    // 0x1d3558: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d3558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d355c:
    // 0x1d355c: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x1d355cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_1d3560:
    // 0x1d3560: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x1d3560u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_1d3564:
    // 0x1d3564: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x1d3564u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1d3568:
    // 0x1d3568: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x1d3568u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1d356c:
    // 0x1d356c: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x1d356cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_1d3570:
    // 0x1d3570: 0x3e00008  jr          $ra
label_1d3574:
    if (ctx->pc == 0x1D3574u) {
        ctx->pc = 0x1D3574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3570u;
        // 0x1d3574: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3578u;
        goto label_fallthrough_0x1d3570;
    }
    ctx->pc = 0x1D3570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3570u;
        // 0x1d3574: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1d3570:
    ctx->pc = 0x1D3578u;
}
